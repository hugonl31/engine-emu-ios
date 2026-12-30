#include "game.hpp"
// stream 9501
Value f58(Value time_7402, double rate_7403, double j_7404, Value n3_7405, Value off3_7406) { Globals& G = *now_; if (missing(off3_7406)) off3_7406 = Value(0.0); 
double p_7407 = (num(time_7402) * rate_7403); double A3_7408 = Jmin((0.42 / num(n3_7405)), 0.15); double q2_7409 = ((j_7404 * 1.71) + (num(off3_7406) * 5.3));
return ({ const Value t550[] = {add(add(Value((p_7407 + (j_7404 / num(n3_7405)))), off3_7406), Value((A3_7408 * ((0.6 * std::sin(((p_7407 * 3.9) + (q2_7409 * 2.3)))) + (0.4 * std::sin((((p_7407 * 2.3) + (q2_7409 * 4.1)) + 1.0)))))))}; call(G.frac_332, undefined, t550, uint32_t(1)); });
}
// moveTo 10274
Value w109(const Call& c) { (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7832 = c[0]; Value y_7833 = c[1]; 
(void)(cur_7791->v = null);
(void)f105(self, x_7832, y_7833, undefined, cur_7791, subs_7790, M7_7789);
(void)({ const Value t1076 = get(own8_7788, NM(166), SITE(727)); ({ const Value t1077[] = {self, x_7832, y_7833}; invoke(t1076, NM(226), SITE(728), t1077, uint32_t(3)); }); });
return undefined;
}
// book 25730
Value w594(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value it_10987 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t7930 = (num(x_10985) - 0.02); f555(Value(t7930), Value((num(y_10986) - 0.04)), 0.14, 0.18, it_10987, undefined, area5_10980); });
}
// toe 26533
Value f666(Value l_11278, Value q2_11072, Box* c2_11066, Value suit2_11086, Value L42_11095, bool close3_11083, double down5_11112, Value o_11071, Value base10_11089) { Globals& G = *now_; 
const Value t8941 = listOf(element(get(l_11278, NM(221), SITE(5802)), 4.0)); Value fx2_11279 = element(t8941, 0.0); Value fy2_11280 = element(t8941, 1.0); Value w_11281 = element(get(l_11278, NM(4), SITE(5803)), 4.0);
if (truthy(get(q2_11072, NM(766), SITE(5804)))) {
{
(void)({ const Value t8942 = c2_11066->v; invoke(t8942, NM(159), SITE(5805), nullptr, uint32_t(0)); });
(void)({ const Value t8943 = c2_11066->v; ({ const Value t8944[] = {add(fx2_11279, Value(0.022)), add(fy2_11280, Value(0.004)), Value((num(w_11281) * 1.5)), Value((num(w_11281) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t8943, NM(160), SITE(5806), t8944, uint32_t(7)); }); });
(void)({ Value t8947 = c2_11066->v; ({ const Value t8946 = (truthy(suit2_11086) ? get(suit2_11086, NM(776), SITE(5807)) : (truthy(get(l_11278, NM(337), SITE(5808))) ? ({ const Value t8945[] = {L42_11095, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t8945, uint32_t(3)); }) : L42_11095)); set(t8947, NM(25), t8946, SITE(5809)); t8946; }); });
(void)({ const Value t8948 = c2_11066->v; invoke(t8948, NM(161), SITE(5810), nullptr, uint32_t(0)); });
if (((close3_11083 && !truthy(get(l_11278, NM(337), SITE(5811)))) && !truthy(suit2_11086))) {
{
(void)({ const Value t8949 = c2_11066->v; invoke(t8949, NM(159), SITE(5812), nullptr, uint32_t(0)); });
for (Walk t8950(listed({Value(0.0), Value(0.032)})); t8950.next();) { Value d_11283 = t8950.now();
{
(void)({ const Value t8951 = c2_11066->v; ({ const Value t8952[] = {add(add(fx2_11279, d_11283), Value(0.012)), add(fy2_11280, Value(0.012))}; invoke(t8951, NM(166), SITE(5813), t8952, uint32_t(2)); }); });
(void)({ const Value t8953 = c2_11066->v; ({ const Value t8954[] = {add(add(fx2_11279, d_11283), Value(0.022)), Value((num(fy2_11280) - 0.016))}; invoke(t8953, NM(165), SITE(5814), t8954, uint32_t(2)); }); });
}
}
(void)({ const Value t8955 = TX(485); set(c2_11066->v, NM(158), t8955, SITE(5815)); t8955; });
(void)({ const double t8956 = 0.008; set(c2_11066->v, NM(162), Value(t8956), SITE(5816)); t8956; });
(void)({ const Value t8957 = c2_11066->v; invoke(t8957, NM(163), SITE(5817), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_11282 = (less(fy2_11280, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t8958 = c2_11066->v; invoke(t8958, NM(31), SITE(5818), nullptr, uint32_t(0)); });
(void)({ const Value t8959 = c2_11066->v; ({ const Value t8960[] = {fx2_11279, fy2_11280}; invoke(t8959, NM(180), SITE(5819), t8960, uint32_t(2)); }); });
(void)({ const Value t8961 = c2_11066->v; ({ const Value t8962[] = {Value((truthy(down5_11112) ? (-1.2) : up6_11282))}; invoke(t8961, NM(556), SITE(5820), t8962, uint32_t(1)); }); });
(void)({ const Value t8963 = c2_11066->v; invoke(t8963, NM(159), SITE(5821), nullptr, uint32_t(0)); });
(void)({ const Value t8964 = c2_11066->v; ({ const Value t8965[] = {Value(((-num(w_11281)) * 0.85)), Value(0.035)}; invoke(t8964, NM(166), SITE(5822), t8965, uint32_t(2)); }); });
(void)({ const Value t8966 = c2_11066->v; ({ const Value t8967[] = {Value((num(w_11281) * 0.8)), Value(0.035)}; invoke(t8966, NM(165), SITE(5823), t8967, uint32_t(2)); }); });
(void)({ const Value t8968 = c2_11066->v; ({ const Value t8969[] = {Value((num(w_11281) * 1.55)), Value((-0.02))}; invoke(t8968, NM(165), SITE(5824), t8969, uint32_t(2)); }); });
(void)({ const Value t8970 = c2_11066->v; ({ const Value t8971[] = {Value(((-num(w_11281)) * 1.05)), Value((-0.02))}; invoke(t8970, NM(165), SITE(5825), t8971, uint32_t(2)); }); });
(void)({ const Value t8972 = c2_11066->v; invoke(t8972, NM(164), SITE(5826), nullptr, uint32_t(0)); });
(void)({ Value t8978 = c2_11066->v; ({ const Value t8977 = (truthy(suit2_11086) ? get(suit2_11086, NM(776), SITE(5827)) : (truthy(({ const Value t8976 = get(o_11071, NM(291), SITE(5830)); !truthy(t8976) ? t8976 : get(q2_11072, NM(796), SITE(5831)); })) ? ({ const Value t8973 = o_11071; ({ const Value t8974[] = {get(q2_11072, NM(796), SITE(5828))}; invoke(t8973, NM(291), SITE(5829), t8974, uint32_t(1)); }); }) : ({ const Value t8975[] = {base10_11089, TX(486), Value(0.75)}; call(G.blend3_880, undefined, t8975, uint32_t(3)); }))); set(t8978, NM(25), t8977, SITE(5832)); t8977; }); });
if (truthy(get(l_11278, NM(337), SITE(5833)))) {
(void)({ Value t8981 = c2_11066->v; ({ const Value t8980 = ({ const Value t8979[] = {get(c2_11066->v, NM(25), SITE(5834)), TX(456), Value(0.3)}; call(G.blend3_880, undefined, t8979, uint32_t(3)); }); set(t8981, NM(25), t8980, SITE(5835)); t8980; }); });
}
(void)({ const Value t8982 = c2_11066->v; invoke(t8982, NM(161), SITE(5836), nullptr, uint32_t(0)); });
(void)({ const Value t8983 = c2_11066->v; invoke(t8983, NM(38), SITE(5837), nullptr, uint32_t(0)); });
return undefined;
}
Value w666(const Call& c) { (void)c; const Value q2_11072 = c.fn->held_()[0]; Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_11086 = c.fn->held_()[2]; const Value L42_11095 = c.fn->held_()[3]; const bool close3_11083 = truthy(c.fn->held_()[4]); const double down5_11112 = num(c.fn->held_()[5]); const Value o_11071 = c.fn->held_()[6]; const Value base10_11089 = c.fn->held_()[7]; return Value(f666(c[0], q2_11072, c2_11066, suit2_11086, L42_11095, close3_11083, down5_11112, o_11071, base10_11089)); }
// eye 27940
Value w712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_11610 = num(c.fn->held_()[0]); Box* c2_11605 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_11620 = truthy(c.fn->held_()[2]);  Value X_11631 = c[0]; Value Y_11632 = c[1]; Value r_11633 = c[2]; Value iris_11634 = c[3]; 
if (((num(r_11633) * m3_11610) < 0.2)) {
return undefined;
}
Value R3_11635 = ({ const Value t10572[] = {Value((num(r_11633) * 1.5)), ({ const Value t10573[] = {r_11633, Value((0.5 / m3_11610))}; call(G.max4_920, undefined, t10573, uint32_t(2)); })}; call(G.min4_921, undefined, t10572, uint32_t(2)); });
(void)({ const Value t10574 = c2_11605->v; invoke(t10574, NM(159), SITE(6819), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(835), SITE(6820)))) {
{
(void)({ const Value t10575 = c2_11605->v; ({ const Value t10576[] = {Value((num(X_11631) - num(R3_11635))), Y_11632}; invoke(t10575, NM(166), SITE(6821), t10576, uint32_t(2)); }); });
(void)({ const Value t10577 = c2_11605->v; ({ const Value t10578[] = {X_11631, Value((num(Y_11632) - (num(R3_11635) * 0.7))), add(X_11631, R3_11635), Y_11632}; invoke(t10577, NM(212), SITE(6822), t10578, uint32_t(4)); }); });
(void)({ const Value t10579 = self; ({ const Value t10580[] = {TX(568), Value((num(R3_11635) * 0.5))}; invoke(t10579, NM(307), SITE(6823), t10580, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t10581 = c2_11605->v; ({ const Value t10582[] = {X_11631, Y_11632, R3_11635, Value(0.0), Value(G.TAU17_917)}; invoke(t10581, NM(175), SITE(6824), t10582, uint32_t(5)); }); });
if (truthy(({ const Value t10583 = iris_11634; !truthy(t10583) ? t10583 : Value(close3_11620); }))) {
{
(void)({ const Value t10584 = self; ({ const Value t10585[] = {iris_11634}; invoke(t10584, NM(161), SITE(6825), t10585, uint32_t(1)); }); });
(void)({ const Value t10586 = c2_11605->v; invoke(t10586, NM(159), SITE(6826), nullptr, uint32_t(0)); });
(void)({ const Value t10587 = c2_11605->v; ({ const Value t10588[] = {add(X_11631, Value((num(r_11633) * 0.12))), Y_11632, Value((num(r_11633) * 0.62)), Value(0.0), Value(G.TAU17_917)}; invoke(t10587, NM(175), SITE(6827), t10588, uint32_t(5)); }); });
}
}
(void)({ const Value t10589 = self; ({ const Value t10590[] = {TX(568)}; invoke(t10589, NM(161), SITE(6828), t10590, uint32_t(1)); }); });
if (((num(r_11633) * m3_11610) > 1.1)) {
{
(void)({ const Value t10591 = c2_11605->v; invoke(t10591, NM(159), SITE(6829), nullptr, uint32_t(0)); });
(void)({ const Value t10592 = c2_11605->v; ({ const Value t10593[] = {add(X_11631, Value((num(r_11633) * 0.3))), add(Y_11632, Value((num(r_11633) * 0.36))), Value((num(r_11633) * 0.28)), Value(0.0), Value(G.TAU17_917)}; invoke(t10592, NM(175), SITE(6830), t10593, uint32_t(5)); }); });
(void)({ const Value t10594 = self; ({ const Value t10595[] = {TX(569)}; invoke(t10594, NM(161), SITE(6831), t10595, uint32_t(1)); }); });
}
}
return undefined;
}
// function 31615
static Sleeper g924(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12923 = c[0]; 
Value v_12924 = (co_await Each{({ const Value t14344 = S37_12923; ({ const Value t14345[] = {made(SHAPE(192), {TX(932), TX(946), Value((num(({ const Value t14346 = get(get(S37_12923, NM(929), SITE(9117)), NM(861), SITE(9118)); !t14346.none() ? t14346 : Value(0.0); })) - 5.0)), TX(947), TX(948)})}; invoke(t14344, NM(930), SITE(9119), t14345, uint32_t(1)); }); })});
if (!truthy(v_12924)) {
co_return undefined;
}
(void)({ const Value t14347 = S37_12923; ({ const Value t14348[] = {TX(949), Value((-14.0)), v_12924}; invoke(t14347, NM(902), SITE(9120), t14348, uint32_t(3)); }); });
Value l_12925 = ({ const Value t14349[] = {S37_12923, listed({TX(944), TX(721), TX(944), TX(886)}), ({ const Value t14350 = S37_12923; ({ const Value t14351[] = {Value(3.0), Value(4.0)}; invoke(t14350, NM(919), SITE(9121), t14351, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group_1107, undefined, t14349, uint32_t(5)); });
(void)(co_await Each{({ const Value t14352 = S37_12923; ({ Arr* t14353 = array(1); spread(t14353, ({ const Value t14354 = l_12925; ({ const Value t14355[] = {Value(function(w925, "", 2, {v_12924, S37_12923}, 2))}; invoke(t14354, NM(16), SITE(9122), t14355, uint32_t(1)); }); })); const Value t14353r = invoke(t14352, NM(270), SITE(9123), t14353->a, uint32_t(t14353->n)); keep(t14353); t14353r; }); })});
(void)({ const Value t14356 = l_12925; ({ const Value t14357[] = {Value(function(w926, "", 1, {}, 2))}; invoke(t14356, NM(21), SITE(9124), t14357, uint32_t(1)); }); });
for (Walk t14358(l_12925); t14358.next();) { Value a2_12929 = t14358.now();
{
(void)(co_await Each{({ const Value t14359 = a2_12929; ({ const Value t14360[] = {({ const Value t14361 = S37_12923; ({ const Value t14362[] = {TX(950), TX(470), TX(60)}; invoke(t14361, NM(919), SITE(9125), t14362, uint32_t(3)); }); }), ({ const Value t14363 = S37_12923; ({ const Value t14364[] = {Value(2.0), Value(3.0)}; invoke(t14363, NM(115), SITE(9126), t14364, uint32_t(2)); }); })}; invoke(t14359, NM(922), SITE(9127), t14360, uint32_t(2)); }); })});
(void)({ const Value t14365 = S37_12923; ({ const Value t14366[] = {TX(951), Value((-24.0)), a2_12929}; invoke(t14365, NM(902), SITE(9128), t14366, uint32_t(3)); }); });
(void)({ const Value t14367 = TX(546); set(a2_12929, NM(57), t14367, SITE(9129)); t14367; });
(void)({ const Value t14370 = ({ const Value t14368 = S37_12923; ({ const Value t14369[] = {TX(351), TX(952), TX(953), TX(954)}; invoke(t14368, NM(919), SITE(9130), t14369, uint32_t(4)); }); }); set(a2_12929, NM(149), t14370, SITE(9131)); t14370; });
(void)({ const Value t14371 = S37_12923; ({ const Value t14372[] = {({ const Value t14373 = Value(function(w927, "", 0, {a2_12929, S37_12923}, 0)); call(t14373, undefined, nullptr, uint32_t(0)); })}; invoke(t14371, NM(317), SITE(9132), t14372, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t14374 = S37_12923; ({ const Value t14375[] = {Value(function(w928, "", 0, {S37_12923}, 2)), Value(40.0)}; invoke(t14374, NM(935), SITE(9133), t14375, uint32_t(2)); }); })});
(void)({ const Value t14376 = v_12924; invoke(t14376, NM(932), SITE(9134), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t14377 = S37_12923; ({ const Value t14378[] = {Value(1.0)}; invoke(t14377, NM(856), SITE(9135), t14378, uint32_t(1)); }); })});
(void)({ const Value t14379 = v_12924; invoke(t14379, NM(933), SITE(9136), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w924(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g924(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31912
static Sleeper g981(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13028 = c[0]; 
(void)(co_await Each{({ const Value t15009 = ({ const Value t15008[] = {TX(997), made(SHAPE(115), {(equal(get(get(S37_13028, NM(939), SITE(9559)), NM(78), SITE(9560)), TX(35)) ? listed({TX(999)}) : listed({TX(1000)}))})}; call(G.roofBird_1101, undefined, t15008, uint32_t(2)); }); ({ const Value t15010[] = {S37_13028}; call(t15009, undefined, t15010, uint32_t(1)); }); })});
co_return undefined;
}
Value w981(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g981(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32531
static Sleeper g1090(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13252 = c[0]; 
Value a2_13253 = ({ const Value t16397 = S37_13252; ({ const Value t16398[] = {TX(672)}; invoke(t16397, NM(920), SITE(10508), t16398, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16399 = a2_13253; ({ const Value t16400[] = {Value((num(get(S37_13252, NM(7), SITE(10509))) - 0.5)), get(S37_13252, NM(108), SITE(10510)), made(SHAPE(181), {Value(0.8)})}; invoke(t16399, NM(918), SITE(10511), t16400, uint32_t(3)); }); })});
(void)({ const Value t16401 = S37_13252; ({ const Value t16402[] = {TX(1060), get(S37_13252, NM(7), SITE(10512)), get(S37_13252, NM(108), SITE(10513)), Value(200.0), made(SHAPE(189), {({ const Value t16403 = S37_13252; ({ const Value t16404[] = {TX(838), TX(1061), TX(837)}; invoke(t16403, NM(919), SITE(10514), t16404, uint32_t(3)); }); })})}; invoke(t16401, NM(933), SITE(10515), t16402, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t16405 = a2_13253; ({ const Value t16406[] = {TX(682), Value(3.0)}; invoke(t16405, NM(922), SITE(10516), t16406, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16407 = a2_13253; ({ const Value t16408[] = {TX(620), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t16407, NM(922), SITE(10517), t16408, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16409 = a2_13253; ({ const Value t16410[] = {Value(0.0), made(SHAPE(181), {Value(0.8)})}; invoke(t16409, NM(924), SITE(10518), t16410, uint32_t(2)); }); })});
co_return undefined;
}
Value w1090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34031
static Sleeper g1257(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13641 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t19458 = S37_13641; ({ const Value t19459[] = {Value(0.1)}; invoke(t19458, NM(856), SITE(12576), t19459, uint32_t(1)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34262
Value w1293(const Call& c) { (void)c;   const Value b_13729 = c.fn->held_()[0];  Value a2_13735 = c[0]; Value i_13736 = c[1]; 
(void)({ Value t20015 = element(b_13729, i_13736); ({ const Value t20014 = ({ Value t20013 = get(a2_13735, NM(7), SITE(12923)); add(t20013, Value((num(get(a2_13735, NM(114), SITE(12924))) * 0.5))); }); set(t20015, NM(7), t20014, SITE(12925)); t20014; }); });
(void)({ Value t20017 = element(b_13729, i_13736); ({ const Value t20016 = get(a2_13735, NM(114), SITE(12926)); set(t20017, NM(114), t20016, SITE(12927)); t20016; }); });
return undefined;
}
// function 34538
static Sleeper g1322(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13814 = c[0]; 
Value a2_13815 = ({ const Value t20573 = S37_13814; ({ const Value t20574[] = {TX(684), ({ const Value t20575 = S37_13814; ({ const Value t20576[] = {TX(12), TX(9)}; invoke(t20575, NM(919), SITE(13310), t20576, uint32_t(2)); }); })}; invoke(t20573, NM(920), SITE(13311), t20574, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20577 = a2_13815; ({ const Value t20578[] = {get(S37_13814, NM(7), SITE(13312)), get(S37_13814, NM(108), SITE(13313))}; invoke(t20577, NM(918), SITE(13314), t20578, uint32_t(2)); }); })});
const Value t20580 = listOf(({ const Value t20579[] = {S37_13814}; call(G.snack_1131, undefined, t20579, uint32_t(1)); })); Value has9_13816 = element(t20580, 0.0); Value p_13817 = element(t20580, 1.0);
(void)(co_await Each{({ const Value t20581 = a2_13815; ({ const Value t20582[] = {p_13817, ({ const Value t20583 = S37_13814; ({ const Value t20584[] = {Value(8.0), Value(16.0)}; invoke(t20583, NM(115), SITE(13315), t20584, uint32_t(2)); }); }), made(SHAPE(107), {has9_13816, TX(1167)})}; invoke(t20581, NM(922), SITE(13316), t20582, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20585[] = {S37_13814, a2_13815, ({ const Value t20586 = S37_13814; ({ const Value t20587[] = {Value(10.0), Value(25.0)}; invoke(t20586, NM(115), SITE(13317), t20587, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t20585, uint32_t(3)); })});
if (truthy(({ const Value t20588 = S37_13814; ({ const Value t20589[] = {Value(0.3)}; invoke(t20588, NM(221), SITE(13318), t20589, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20590[] = {S37_13814, a2_13815, Value(14.0)}; call(G.smoker_6071, undefined, t20590, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t20591 = a2_13815; invoke(t20591, NM(924), SITE(13319), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 35068
static Sleeper g1377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13998 = c[0]; Value a2_13999 = c[1]; Value secs_14000 = c[2]; 
Value t_14001 = secs_14000;
while (less(t_14001, Value(0.0), 1)) {
{
Value s2_14002 = ({ const Value t21687 = S37_13998; ({ const Value t21688[] = {Value(2.5), Value(7.0)}; invoke(t21687, NM(115), SITE(14008), t21688, uint32_t(2)); }); }); Value k_14003 = ({ const Value t21689 = S37_13998; ({ const Value t21690[] = {TX(60), TX(60), TX(59), TX(59), TX(762), TX(941), TX(988), TX(1217), TX(730), TX(735), TX(682)}; invoke(t21689, NM(919), SITE(14009), t21690, uint32_t(11)); }); });
(void)(t_14001 = Value((num(t_14001) - num(s2_14002))));
if (truthy(({ const bool t21691 = less(get(get(S37_13998, NM(939), SITE(14010)), NM(947), SITE(14011)), Value(0.55), 1); !t21691 ? Value(t21691) : get(S37_13998, NM(846), SITE(14012)); }))) {
{
(void)({ const Value t21692 = a2_13999; ({ const Value t21693[] = {get(S37_13998, NM(846), SITE(14013))}; invoke(t21692, NM(91), SITE(14014), t21693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21694 = a2_13999; ({ const Value t21695[] = {({ const Value t21696 = S37_13998; ({ const Value t21697[] = {TX(816), TX(762), TX(926), TX(470)}; invoke(t21696, NM(919), SITE(14015), t21697, uint32_t(4)); }); }), Value(2.4)}; invoke(t21694, NM(922), SITE(14016), t21695, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_14003, TX(1217))) {
(void)({ const Value t21698 = a2_13999; ({ const Value t21699[] = {TX(1217), Value((-24.0))}; invoke(t21698, NM(967), SITE(14017), t21699, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t21700 = a2_13999; ({ const Value t21701[] = {k_14003, ((equal(k_14003, TX(1217)) || equal(k_14003, TX(730))) ? Value(3.3) : s2_14002), made(SHAPE(210), {((equal(k_14003, TX(59)) || equal(k_14003, TX(735))) ? TX(59) : get(a2_13999, NM(57), SITE(14018))), (truthy(({ const Value t21702 = S37_13998; ({ const Value t21703[] = {Value(0.3)}; invoke(t21702, NM(221), SITE(14021), t21703, uint32_t(1)); }); })) ? Value((-num(get(a2_13999, NM(114), SITE(14019))))) : get(a2_13999, NM(114), SITE(14020)))})}; invoke(t21700, NM(922), SITE(14022), t21701, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36416
Value w1403(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14118 = c.fn->held_()[0];  Value a2_14123 = c[0]; Value i_14124 = c[1]; 
return ({ const Value t22427 = a2_14123; ({ const Value t22428[] = {Value(({ double t22429 = (num(get(S37_14118, NM(7), SITE(14480))) - 2.4); (t22429 + (num(i_14124) * 0.6)); })), get(S37_14118, NM(108), SITE(14481)), G.slow3_1135}; invoke(t22427, NM(918), SITE(14482), t22428, uint32_t(3)); }); });
}
// function 36689
Value w1451(const Call& c) { (void)c;     Value a2_14233 = c[0]; 
return ({ const Value t23073 = a2_14233; ({ const Value t23074[] = {Value((-1.0))}; invoke(t23073, NM(924), SITE(14918), t23074, uint32_t(1)); }); });
}
// tone 38069
Value w1490(const Call& c) { (void)c;   const Value tint4_14423 = c.fn->held_()[0];  Value v_14430 = c[0]; 
return ({ const Value t23560[] = {add(TX(1341), ({ const Value t23563 = ({ const Value t23561 = v_14430; ({ const Value t23562[] = {Value(function(w1491, "", 1, {}, 2))}; invoke(t23561, NM(16), SITE(15304), t23562, uint32_t(1)); }); }); ({ const Value t23564[] = {TX(2)}; invoke(t23563, NM(17), SITE(15305), t23564, uint32_t(1)); }); }))}; call(tint4_14423, undefined, t23560, uint32_t(1)); });
}
// function 39369
Value w1501(const Call& c) { (void)c;   const Value c2_14489 = c.fn->held_()[0]; const Value q2_14495 = c.fn->held_()[1]; const double turn5_14514 = num(c.fn->held_()[2]); const Value f3_14546 = c.fn->held_()[3];   
(void)({ const Value t23834 = c2_14489; ({ Arr* t23835 = array(1); spread(t23835, get(q2_14495, NM(221), SITE(15567))); const Value t23835r = invoke(t23834, NM(180), SITE(15568), t23835->a, uint32_t(t23835->n)); keep(t23835); t23835r; }); });
(void)({ const Value t23836 = c2_14489; ({ const Value t23837[] = {Value(turn5_14514)}; invoke(t23836, NM(556), SITE(15569), t23837, uint32_t(1)); }); });
(void)call(f3_14546, undefined, nullptr, uint32_t(0));
return undefined;
}
// bow 44149
Value f1569(Value p_15146, Value a2_15147, Value b_15148) { 
double t_15149 = (4.0 * std::atan(num(get(b_15148, NM(96), SITE(16488))))); double d_15150 = ({ double t25152 = ({ Value t25150 = get(b_15148, NM(7), SITE(16489)); (num(t25150) - num(get(a2_15147, NM(7), SITE(16490)))); }); Jhypot(t25152, ({ Value t25151 = get(b_15148, NM(8), SITE(16491)); (num(t25151) - num(get(a2_15147, NM(8), SITE(16492)))); })); }); double R3_15151 = ((d_15150 / 2.0) / std::sin((t_15149 / 2.0))); double h4_15152 = ((({ double t25155 = ({ Value t25153 = get(b_15148, NM(8), SITE(16493)); (num(t25153) - num(get(a2_15147, NM(8), SITE(16494)))); }); std::atan2(t25155, ({ Value t25154 = get(b_15148, NM(7), SITE(16495)); (num(t25154) - num(get(a2_15147, NM(7), SITE(16496)))); })); }) + (M_PI / 2.0)) - (t_15149 / 2.0)); Value x_15153 = add(get(a2_15147, NM(7), SITE(16497)), Value((R3_15151 * std::cos(h4_15152)))); Value y_15154 = add(get(a2_15147, NM(8), SITE(16498)), Value((R3_15151 * std::sin(h4_15152)))); double s2_15155 = ({ double t25156 = (num(get(a2_15147, NM(8), SITE(16499))) - num(y_15154)); std::atan2(t25156, (num(get(a2_15147, NM(7), SITE(16500))) - num(x_15153))); });
(void)({ const Value t25157 = p_15146; ({ const Value t25158[] = {x_15153, y_15154, Value(std::fabs(R3_15151)), Value(s2_15155), Value((s2_15155 + t_15149)), Value((t_15149 < 0.0))}; invoke(t25157, NM(175), SITE(16501), t25158, uint32_t(6)); }); });
return undefined;
}
// function 44660
Value w1625(const Call& c) { (void)c;     Value p_15538 = c[0]; 
return element(p_15538, 1.0);
}
// f3 47323
Value w1710(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16244 = c.fn->held_()[0]; const double W8_16234 = num(c.fn->held_()[1]); const double e_16245 = num(c.fn->held_()[2]);  Value x_16246 = c[0]; Value y_16247 = c[1]; Value o_16248 = c[2]; 
(void)({ const Value t27921[] = {x_16246, y_16247, o_16248}; call(q2_16244, undefined, t27921, uint32_t(3)); });
(void)(G.A_1378 = Value(({ Value t27925 = G.A_1378; (num(t27925) * ({ Value t27924 = ({ const Value t27922[] = {Value(Jmin(num(x_16246), (W8_16234 - num(x_16246)))), Value(0.0), Value(e_16245)}; call(G.ease_223, undefined, t27922, uint32_t(3)); }); (num(t27924) * (1.0 - num(({ const Value t27923[] = {y_16247, Value(0.95), Value(0.998)}; call(G.ease_223, undefined, t27923, uint32_t(3)); })))); })); })));
return undefined;
}
// function 51940
Value w1773(const Call& c) { (void)c;     Value p2_17055 = c[0]; 
(void)({ const Value t29413 = p2_17055; ({ const Value t29414[] = {Value(0.0), Value(0.0), Value(0.06), TX(1657)}; invoke(t29413, NM(112), SITE(19201), t29414, uint32_t(4)); }); });
(void)({ const Value t29415 = p2_17055; ({ const Value t29416[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1661)}; invoke(t29415, NM(221), SITE(19202), t29416, uint32_t(2)); }); });
{ double e_17056 = 0.0;
for (; (e_17056 < 4.0); (e_17056 = (e_17056 + 1.0))) {
(void)({ const Value t29418 = p2_17055; ({ const Value t29419[] = {listed({listed({Value(((-0.01) + (e_17056 * 0.014))), Value(0.02)}), listed({Value((e_17056 * 0.014)), Value(0.1)})}), TX(1678), Value(0.004)}; invoke(t29418, NM(183), SITE(19203), t29419, uint32_t(3)); }); });
} }
return undefined;
}
// cyl2 51952
Value f1778(double a2_17064, Value p_17060, Value hot3_17062, Value s2_17061) { Globals& G = *now_; 
double c2_17065 = std::cos(a2_17064); double z_17066 = std::fabs(std::sin(a2_17064)); double y02_17067 = (0.2 * c2_17065); double y12_17068 = (0.62 * c2_17065); double w_17069 = 0.13; double lo_17070 = (Jmin(y02_17067, y12_17068) - ((w_17069 * z_17066) * 0.8)); double hi_17071 = (Jmax(y02_17067, y12_17068) + ((w_17069 * z_17066) * 0.8)); Value G16_17072 = ({ const Value t29447 = p_17060; ({ const Value t29448[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1658)}), listed({Value(0.45), TX(1680)}), listed({Value(1.0), TX(1679)})}; invoke(t29447, NM(236), SITE(19216), t29448, uint32_t(7)); }); });
(void)({ const Value t29449 = p_17060; ({ const Value t29450[] = {Value((-0.13)), Value(lo_17070), Value(0.26), Value((hi_17071 - lo_17070)), G16_17072, G.INK4_1558, Value(0.02)}; invoke(t29449, NM(126), SITE(19217), t29450, uint32_t(7)); }); });
{ double y_17073 = (lo_17070 + 0.02);
for (; (y_17073 < hi_17071); (void)(y_17073 = (y_17073 + 0.026))) {
(void)({ const Value t29452 = p_17060; ({ const Value t29453[] = {listed({listed({Value((-0.135)), Value(y_17073)}), listed({Value(0.135), Value(y_17073)})}), TX(1672), Value(0.007)}; invoke(t29452, NM(183), SITE(19218), t29453, uint32_t(3)); }); });
} }
if (less(hot3_17062, Value(0.02), 1)) {
(void)({ const Value t29454 = p_17060; ({ const Value t29455[] = {Value((num(hot3_17062) * 0.55)), Value(function(w1779, "", 1, {Value(lo_17070), Value(hi_17071)}, 2))}; invoke(t29454, NM(984), SITE(19219), t29455, uint32_t(2)); }); });
}
if ((z_17066 > 0.7)) {
{
(void)({ const Value t29456 = p_17060; ({ const Value t29457[] = {Value(0.0), Value(((lo_17070 + hi_17071) / 2.0)), Value(0.085), TX(1681)}; invoke(t29456, NM(112), SITE(19220), t29457, uint32_t(4)); }); });
for (Walk t29458(listed({Value((-1.0)), Value(1.0)})); t29458.next();) { Value d_17075 = t29458.now();
(void)({ const Value t29459 = p_17060; ({ const Value t29460[] = {Value(((num(d_17075) * 0.075) - 0.04)), Value((((lo_17070 + hi_17071) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1656), G.INK4_1558, Value(0.02)}; invoke(t29459, NM(126), SITE(19221), t29460, uint32_t(7)); }); });
}
}
} else {
{
double q2_17076 = ((c2_17065 > 0.0) ? hi_17071 : lo_17070);
(void)({ const Value t29461 = p_17060; ({ const Value t29462[] = {Value((-0.11)), Value((q2_17076 - ((c2_17065 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1656), G.INK4_1558, Value(0.015)}; invoke(t29461, NM(126), SITE(19222), t29462, uint32_t(7)); }); });
(void)({ const Value t29463 = p_17060; ({ const Value t29464[] = {Value(0.01), Value((q2_17076 - ((c2_17065 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1656), G.INK4_1558, Value(0.015)}; invoke(t29463, NM(126), SITE(19223), t29464, uint32_t(7)); }); });
(void)({ const Value t29465 = p_17060; ({ const Value t29466[] = {listed({listed({Value(0.12), Value(((c2_17065 > 0.0) ? lo_17070 : hi_17071))}), listed({Value(0.1), Value(q2_17076)})}), TX(1673), Value(0.014)}; invoke(t29465, NM(183), SITE(19224), t29466, uint32_t(3)); }); });
}
}
if (((c2_17065 < 0.0) && !equal(get(s2_17061, NM(1274), SITE(19225)), Value(0.0)))) {
{
(void)({ const Value t29467 = p_17060; ({ const Value t29468[] = {Value((-0.12)), Value((lo_17070 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1561, Value(0.0)}; invoke(t29467, NM(126), SITE(19226), t29468, uint32_t(6)); }); });
(void)({ const Value t29469 = p_17060; ({ const Value t29470[] = {Value((-0.04)), Value((lo_17070 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1562, Value(0.0)}; invoke(t29469, NM(126), SITE(19227), t29470, uint32_t(6)); }); });
(void)({ const Value t29471 = p_17060; ({ const Value t29472[] = {Value((-0.13)), Value((lo_17070 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1561, Value(0.0)}; invoke(t29471, NM(126), SITE(19228), t29472, uint32_t(6)); }); });
}
}
return undefined;
}
// kAt 52954
Value f1845(Value X_17560, Value parts4_17537) { 
return get(({ const Value t30423 = ({ const Value t30421 = parts4_17537; ({ const Value t30422[] = {Value(function(w1846, "", 1, {X_17560}, 2))}; invoke(t30421, NM(355), SITE(19792), t30422, uint32_t(1)); }); }); truthy(t30423) ? t30423 : element(parts4_17537, 0.0); }), NM(135), SITE(19793));
}
// lane3 53044
Value f1853(double l_17618, double n3_17614, Value world_17519) { 
return ((l_17618 < n3_17614) ? Value(function(w1854, "", 0, {Value(l_17618)}, 2)) : Value(function(w1855, "", 1, {world_17519, Value(l_17618), Value(n3_17614)}, 2)));
}
// strong 53140
double f1874(Value p_17759) { 
return (0.36 + (0.64 * num(p_17759)));
}
// function 55973
Value w2006(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34067 = c2_18567->v; invoke(t34067, NM(161), SITE(22006), nullptr, uint32_t(0)); });
}
// foam 56086
double f2015(double i_19178, Value world_18569, double n3_19153, double i0_19156, Box* time_18582, Value z_19154) { Globals& G = *now_; 
return ({ Value t34238 = ({ const Value t34234[] = {Value(({ double t34236 = (0.35 + (0.9 * num(({ const Value t34235[] = {get(world_18569, NM(106), SITE(22065)), Value((759.0 + n3_19153)), Value(((i0_19156 + i_19178) * 0.83))}; call(G.noise_225, undefined, t34235, uint32_t(3)); })))); (t34236 + (0.35 * std::sin(((num(time_18582->v) * 0.8) + ((i0_19156 + i_19178) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_220, undefined, t34234, uint32_t(3)); }); (num(t34238) * num(({ const Value t34237[] = {Value((1500.0 / num(z_19154))), Value(0.5), Value(1.5)}; call(G.clamp4_220, undefined, t34237, uint32_t(3)); }))); });
}
// function 56549
Value w2050(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35043 = c2_18567->v; invoke(t35043, NM(161), SITE(22552), nullptr, uint32_t(0)); });
}
// little_ 57227
Value f2088(Value q2_19766, Box* f3_18588, Box* dz_18580, Box* PX_18603, Box* PY_18604, Value world_18569, Box* land_18585, Box* line8_18662, Box* airy2_18664, Box* tone3_18666, Box* L3_18624, Box* c2_18567, Box* SOFT8_18627, Box* herd_18775, Box* time_18582, Box* here3_18595, Box* dust2_18776, Box* veh_18817, Box* turn5_18584, Box* white2_18618, Box* blinkOn_18777, Box* folk3_18771, Box* looks_18770, Box* RG_18581, Box* v_18577, Box* s2_18590, Box* frost_18656, Box* LEAFS2_18651, Box* stroll2_18772, Value st4_18570, Box* carX_18598, Box* yh_18600, Box* H0_18597, Box* keep4_18677, Box* big3_18670, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* lives_18767, Box* animal_18773, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673, Box* WX_18625, Box* note2_18671, Box* rests_18571, Box* gone__18583, Box* snowy7_18655, Box* mo_18574, Box* need3_18632, Box* facing_18611, Box* w_18572) { Globals& G = *now_; 
const Value t36005 = q2_19766; needObject(t36005); Value z_19767 = get(t36005, NM(108), SITE(23091)); Value r_19768 = get(t36005, NM(126), SITE(23092)); Value name_19769 = get(t36005, NM(64), SITE(23093)); double m3_19770 = (num(f3_18588->v) / num(add(z_19767, dz_18580->v))); Value X_19771 = get(q2_19766, NM(77), SITE(23094)); Value at14_19772 = Value(function(w2089, "at14", 1, {Value(reinterpret_cast<uint64_t>(PX_18603), 0), z_19767, Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2)); Value ink_19773 = ({ const Value t36006[] = {line8_18662->v, Value((0.66 * (1.0 - (f2234(z_19767, st4_18570, here3_18595) * 0.8))))}; call(G.css2_1625, undefined, t36006, uint32_t(2)); }); Value fill_19774 = Value(function(w2090, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_18666), 0), z_19767, Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)); const Value t36008 = listOf((truthy(({ const bool t36007 = less(z_19767, Value(52.0), 3); !t36007 ? Value(t36007) : element(G.SPAN2_1730, name_19769); })) ? listed({f2216(X_19771, z_19767, carX_18598, s2_18590, f3_18588, dz_18580), Value((f2217(f2064(name_19769, X_19771, z_19767, st4_18570, land_18585), z_19767, yh_18600, H0_18597, f3_18588, dz_18580) + 1.0))}) : f2089(X_19771, PX_18603, z_19767, PY_18604, world_18569, land_18585, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597))); Value x_19775 = element(t36008, 0.0); Value y_19776 = element(t36008, 1.0);
(void)({ const Value t36009 = c2_18567->v; invoke(t36009, NM(31), SITE(23095), nullptr, uint32_t(0)); });
Value shade8_19777 = Value(function(w2091, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(m3_19770)}, 2)); Value put6_19778 = Value(function(w2092, "put6", 4, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(m3_19770), ink_19773, fill_19774, Value(reinterpret_cast<uint64_t>(tone3_18666), 0), z_19767, Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)); Value field4_19779 = Value(function(w2093, "field4", 1, {z_19767, world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0)}, 2)); Value own9_19780 = ({ Value t36011; t36011 = ({ const Value t36012 = get(get(world_18569, NM(78), SITE(23096)), NM(1433), SITE(23097)); if (t36012.none()) goto L36010; element(t36012, name_19769); }); L36010: t36011; });
if (truthy(own9_19780)) {
(void)({ const Value t36013[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), q2_19766, made(SHAPE(392), {x_19775, y_19776, Value(m3_19770), X_19771, z_19767, r_19768, at14_19772, ink_19773, fill_19774, shade8_19777, put6_19778, field4_19779})}; call(own9_19780, undefined, t36013, uint32_t(3)); });
} else {
if (equal(name_19769, TX(1795))) {
{
double n3_19795 = double(i32((4.0 + (num(({ const Value t36014[] = {Value(1.0)}; call(r_19768, undefined, t36014, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_19796 = 0.0;
for (; (j_19796 < n3_19795); (j_19796 = (j_19796 + 1.0))) {
{
const Value t36018 = listOf(f2089(({ Value t36017 = add(X_19771, Value(((j_19796 - (n3_19795 / 2.0)) * 7.0))); add(t36017, Value((4.0 * num(({ const Value t36016[] = {Value(971.0), Value(j_19796), get(q2_19766, NM(110), SITE(23098))}; call(G.hash_224, undefined, t36016, uint32_t(3)); }))))); }), PX_18603, z_19767, PY_18604, world_18569, land_18585, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); Value x12_19797 = element(t36018, 0.0); Value y12_19798 = element(t36018, 1.0);
bool side7_19799 = less(({ const Value t36019[] = {Value(972.0), Value(j_19796), get(q2_19766, NM(110), SITE(23099))}; call(G.hash_224, undefined, t36019, uint32_t(3)); }), Value(0.45), 0); Value straw_19800 = ({ Value t36020 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t36020, double(i32(j_19796) & i32(1.0))); });
(void)f2091(x12_19797, y12_19798, Value((side7_19799 ? 0.75 : 0.7)), L3_18624, SOFT8_18627, c2_18567, m3_19770);
(void)f2092((side7_19799 ? TX(1796) : TX(1797)), x12_19797, y12_19798, straw_19800, undefined, c2_18567, m3_19770, ink_19773, fill_19774, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595);
}
} }
}
} else {
if (truthy(element(G.HERD_1740, name_19769))) {
(void)f2104(q2_19766, name_19769, undefined, L3_18624, c2_18567, WX_18625, here3_18595, time_18582, s2_18590, v_18577, land_18585, animal_18773, lampK_18634, glare_18641, PX_18603, PY_18604, f3_18588, dz_18580, note2_18671, box10_18568, right_18602, world_18569, tone3_18666, airy2_18664, line8_18662, carX_18598, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
} else {
if (equal(name_19769, TX(1798))) {
{
double T5_19801 = 66.0; double u_19802 = Jmod(num(({ double t36022 = (num(time_18582->v) / T5_19801); add(Value(t36022), ({ const Value t36021[] = {Value(1.0)}; call(r_19768, undefined, t36021, uint32_t(1)); })); })), 2.0); double on13_19803 = ((u_19802 < 1.0) ? u_19802 : (2.0 - u_19802)); double dir_19804 = ((u_19802 < 1.0) ? 1.0 : (-1.0)); double X13_19805 = ((num(X_19771) - 90.0) + (180.0 * on13_19803));
if (less(get(here3_18595->v, NM(488), SITE(23100)), Value(0.3), 0)) {
(void)f2106(Value((X13_19805 - (dir_19804 * 2.5))), field4_19779, z_19767, Value(dir_19804), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_18588, dz_18580, time_18582, c2_18567, PX_18603, PY_18604, tone3_18666, L3_18624, here3_18595, carX_18598, s2_18590, yh_18600, H0_18597, ground5_18659, airy2_18664, st4_18570);
}
(void)f2178(made(SHAPE(393), {(less(({ const Value t36023[] = {Value(3.0)}; call(r_19768, undefined, t36023, uint32_t(1)); }), Value(0.5), 0) ? TX(1799) : TX(1798)), (less(({ const Value t36024[] = {Value(3.0)}; call(r_19768, undefined, t36024, uint32_t(1)); }), Value(0.5), 0) ? TX(1800) : TX(2)), Value(X13_19805), Value(dir_19804), Value(2.7), Value(5.0), (less(({ const Value t36025[] = {Value(2.0)}; call(r_19768, undefined, t36025, uint32_t(1)); }), Value(0.5), 0) ? TX(1801) : TX(1802)), Value((180.0 * on13_19803)), Value(1.0)}), z_19767, field4_19779, undefined, note2_18671, c2_18567, rests_18571, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
}
} else {
if (equal(name_19769, TX(1794))) {
{
double u_19806 = Jmod(num(({ double t36027 = (num(time_18582->v) / 95.0); add(Value(t36027), ({ const Value t36026[] = {Value(1.0)}; call(r_19768, undefined, t36026, uint32_t(1)); })); })), 2.0); double dir_19807 = ((u_19806 < 1.0) ? 1.0 : (-1.0)); double X13_19808 = (num(add(X_19771, Value((((u_19806 < 1.0) ? u_19806 : (2.0 - u_19806)) * 640.0)))) - 320.0);
(void)f2106(Value((X13_19808 - (dir_19807 * 2.0))), field4_19779, z_19767, Value(dir_19807), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_18588, dz_18580, time_18582, c2_18567, PX_18603, PY_18604, tone3_18666, L3_18624, here3_18595, carX_18598, s2_18590, yh_18600, H0_18597, ground5_18659, airy2_18664, st4_18570);
(void)f2178(made(SHAPE(394), {TX(1284), Value(X13_19808), Value(dir_19807), Value(6.7), Value(5.2), TX(1803), Value((640.0 * ((u_19806 < 1.0) ? u_19806 : (2.0 - u_19806))))}), z_19767, field4_19779, undefined, note2_18671, c2_18567, rests_18571, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
}
} else {
if (equal(name_19769, TX(967))) {
{
double u_19809 = Jmod(num(({ Value t36029 = add(TX(967), Value(double(i32((num(({ const Value t36028[] = {Value(1.0)}; call(r_19768, undefined, t36028, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2215(t36029, Value((1.2 + (0.35 * num(get(here3_18595->v, NM(319), SITE(23101)))))), gone__18583); })), 340.0); const Value t36030 = listOf(f2089(Value((num(add(X_19771, Value(170.0))) - u_19809)), PX_18603, z_19767, PY_18604, world_18569, land_18585, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); Value x12_19810 = element(t36030, 0.0); Value y12_19811 = element(t36030, 1.0);
if (less(get(here3_18595->v, NM(488), SITE(23102)), Value(0.3), 0)) {
{
double hop2_19812 = (std::fabs(std::sin((u_19809 * 1.1))) * 0.45); double R3_19813 = (0.45 * m3_19770);
(void)f2091(x12_19810, y12_19811, Value((0.42 * (1.0 - (0.5 * hop2_19812)))), L3_18624, SOFT8_18627, c2_18567, m3_19770);
(void)({ const Value t36031 = c2_18567->v; ({ const Value t36032[] = {x12_19810, Value(((num(y12_19811) - (hop2_19812 * m3_19770)) - R3_19813))}; invoke(t36031, NM(180), SITE(23103), t36032, uint32_t(2)); }); });
(void)({ const Value t36033 = c2_18567->v; ({ const Value t36034[] = {Value(((-u_19809) / 0.45))}; invoke(t36033, NM(556), SITE(23104), t36034, uint32_t(1)); }); });
(void)({ Value t36036 = c2_18567->v; ({ const Value t36035 = f2090(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t36036, NM(158), t36035, SITE(23105)); t36035; }); });
(void)({ const double t36037 = 0.8; set(c2_18567->v, NM(162), Value(t36037), SITE(23106)); t36037; });
(void)({ const Value t36038 = c2_18567->v; invoke(t36038, NM(159), SITE(23107), nullptr, uint32_t(0)); });
{ double j_19814 = 0.0;
for (; (j_19814 < 7.0); (j_19814 = (j_19814 + 1.0))) {
{
double a2_19815 = (j_19814 * 0.9);
(void)({ const Value t36040 = c2_18567->v; ({ const Value t36041[] = {Value((std::cos(a2_19815) * R3_19813)), Value((std::sin(a2_19815) * R3_19813))}; invoke(t36040, NM(166), SITE(23108), t36041, uint32_t(2)); }); });
(void)({ const Value t36042 = c2_18567->v; ({ const Value t36043[] = {Value(((std::sin(j_19814) * R3_19813) * 0.7)), Value(((std::cos((j_19814 * 2.0)) * R3_19813) * 0.7)), Value((std::cos((a2_19815 + 2.4)) * R3_19813)), Value((std::sin((a2_19815 + 2.4)) * R3_19813))}; invoke(t36042, NM(212), SITE(23109), t36043, uint32_t(4)); }); });
}
} }
(void)({ const Value t36044 = c2_18567->v; ({ const Value t36045[] = {Value(0.0), Value(0.0), Value((R3_19813 * 0.9)), Value(0.0), Value(G.TAU33_1688)}; invoke(t36044, NM(175), SITE(23110), t36045, uint32_t(5)); }); });
(void)({ const Value t36046 = c2_18567->v; invoke(t36046, NM(163), SITE(23111), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_19769, TX(1804))) {
{
(void)f2091(x_19775, y_19776, Value(3.0), L3_18624, SOFT8_18627, c2_18567, m3_19770);
(void)f2092(TX(1804), x_19775, y_19776, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_18567, m3_19770, ink_19773, fill_19774, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595);
double a2_19816 = (std::sin(({ double t36048 = (num(time_18582->v) * 0.9); (t36048 + (num(({ const Value t36047[] = {Value(1.0)}; call(r_19768, undefined, t36047, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_19817 = std::sin(a2_19816); double K_19818 = std::cos(a2_19816);
(void)({ const Value t36049 = ink_19773; set(c2_18567->v, NM(158), t36049, SITE(23112)); t36049; });
(void)({ const double t36050 = Jmax(1.2, (0.28 * m3_19770)); set(c2_18567->v, NM(162), Value(t36050), SITE(23113)); t36050; });
(void)({ const Value t36051 = c2_18567->v; invoke(t36051, NM(159), SITE(23114), nullptr, uint32_t(0)); });
(void)({ const Value t36052 = c2_18567->v; ({ Arr* t36053 = array(1); spread(t36053, f2094((-1.9), 0.0, x_19775, K_19818, S37_19817, m3_19770, y_19776)); const Value t36053r = invoke(t36052, NM(166), SITE(23115), t36053->a, uint32_t(t36053->n)); keep(t36053); t36053r; }); });
(void)({ const Value t36054 = c2_18567->v; ({ Arr* t36055 = array(1); spread(t36055, f2094(2.3, 0.0, x_19775, K_19818, S37_19817, m3_19770, y_19776)); const Value t36055r = invoke(t36054, NM(165), SITE(23116), t36055->a, uint32_t(t36055->n)); keep(t36055); t36055r; }); });
(void)({ const Value t36056 = c2_18567->v; invoke(t36056, NM(163), SITE(23117), nullptr, uint32_t(0)); });
(void)({ const double t36057 = 1.0; set(c2_18567->v, NM(162), Value(t36057), SITE(23118)); t36057; });
(void)({ Value t36059 = c2_18567->v; ({ const Value t36058 = f2090(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t36059, NM(25), t36058, SITE(23119)); t36058; }); });
(void)({ const Value t36060 = c2_18567->v; invoke(t36060, NM(159), SITE(23120), nullptr, uint32_t(0)); });
(void)({ const Value t36061 = c2_18567->v; ({ Arr* t36062 = array(1); spread(t36062, f2094(2.2, 0.8, x_19775, K_19818, S37_19817, m3_19770, y_19776)); const Value t36062r = invoke(t36061, NM(166), SITE(23121), t36062->a, uint32_t(t36062->n)); keep(t36062); t36062r; }); });
(void)({ const Value t36063 = c2_18567->v; ({ Arr* t36064 = array(2); spread(t36064, f2094(3.1, 0.0, x_19775, K_19818, S37_19817, m3_19770, y_19776)); spread(t36064, f2094(2.2, (-1.1), x_19775, K_19818, S37_19817, m3_19770, y_19776)); const Value t36064r = invoke(t36063, NM(212), SITE(23122), t36064->a, uint32_t(t36064->n)); keep(t36064); t36064r; }); });
(void)({ const Value t36065 = c2_18567->v; invoke(t36065, NM(164), SITE(23123), nullptr, uint32_t(0)); });
(void)({ const Value t36066 = c2_18567->v; invoke(t36066, NM(161), SITE(23124), nullptr, uint32_t(0)); });
(void)({ const Value t36067 = c2_18567->v; invoke(t36067, NM(163), SITE(23125), nullptr, uint32_t(0)); });
Value e_19820 = f2094(2.65, (-0.4), x_19775, K_19818, S37_19817, m3_19770, y_19776);
(void)({ const Value t36068 = c2_18567->v; invoke(t36068, NM(159), SITE(23126), nullptr, uint32_t(0)); });
(void)({ const Value t36069 = c2_18567->v; ({ const Value t36070[] = {add(x_19775, Value((2.65 * m3_19770))), element(e_19820, 1.0)}; invoke(t36069, NM(166), SITE(23127), t36070, uint32_t(2)); }); });
(void)({ const Value t36071 = c2_18567->v; ({ const Value t36072[] = {add(x_19775, Value((2.65 * m3_19770))), y_19776}; invoke(t36071, NM(165), SITE(23128), t36072, uint32_t(2)); }); });
Value b_19821 = f2094((-1.8), 0.0, x_19775, K_19818, S37_19817, m3_19770, y_19776);
(void)({ const Value t36073 = c2_18567->v; ({ const Value t36074[] = {element(b_19821, 0.0), element(b_19821, 1.0)}; invoke(t36073, NM(166), SITE(23129), t36074, uint32_t(2)); }); });
(void)({ const Value t36075 = c2_18567->v; ({ const Value t36076[] = {Value((num(x_19775) - (1.65 * m3_19770))), Value((num(y_19776) - (1.5 * m3_19770)))}; invoke(t36075, NM(165), SITE(23130), t36076, uint32_t(2)); }); });
(void)({ const Value t36077 = c2_18567->v; invoke(t36077, NM(163), SITE(23131), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19769, TX(1805))) {
{
(void)f2092(TX(1805), x_19775, y_19776, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_18567, m3_19770, ink_19773, fill_19774, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595);
(void)({ const Value t36078 = ink_19773; set(c2_18567->v, NM(158), t36078, SITE(23132)); t36078; });
(void)({ const double t36079 = 0.8; set(c2_18567->v, NM(162), Value(t36079), SITE(23133)); t36079; });
(void)({ const Value t36080 = c2_18567->v; invoke(t36080, NM(159), SITE(23134), nullptr, uint32_t(0)); });
Value t_19824 = f2215(TX(1806), Value((num(({ const Value t36081[] = {get(here3_18595->v, NM(319), SITE(23135)), Value(1.0), Value(8.0)}; call(G.clamp4_220, undefined, t36081, uint32_t(3)); })) * 0.35)), gone__18583);
{ double j_19825 = 0.0;
for (; (j_19825 < 9.0); (j_19825 = (j_19825 + 1.0))) {
{
Value a2_19826 = add(t_19824, Value((({ double t36083 = j_19825; (t36083 * G.TAU33_1688); }) / 9.0)));
(void)({ const Value t36084 = c2_18567->v; ({ const Value t36085[] = {x_19775, Value((num(y_19776) - (8.2 * m3_19770)))}; invoke(t36084, NM(166), SITE(23136), t36085, uint32_t(2)); }); });
(void)({ const Value t36086 = c2_18567->v; ({ const Value t36087[] = {add(x_19775, Value(((std::cos(num(a2_19826)) * 1.5) * m3_19770))), Value((num(y_19776) - ((8.2 + (std::sin(num(a2_19826)) * 1.7)) * m3_19770)))}; invoke(t36086, NM(165), SITE(23137), t36087, uint32_t(2)); }); });
}
} }
(void)({ const Value t36088 = c2_18567->v; ({ const Value t36089[] = {x_19775, Value((num(y_19776) - (8.2 * m3_19770)))}; invoke(t36088, NM(166), SITE(23138), t36089, uint32_t(2)); }); });
(void)({ const Value t36090 = c2_18567->v; ({ const Value t36091[] = {Value((num(x_19775) - (2.2 * m3_19770))), Value((num(y_19776) - (8.2 * m3_19770)))}; invoke(t36090, NM(165), SITE(23139), t36091, uint32_t(2)); }); });
(void)({ const Value t36092 = c2_18567->v; ({ const Value t36093[] = {Value((num(x_19775) - (2.2 * m3_19770))), Value((num(y_19776) - (8.7 * m3_19770)))}; invoke(t36092, NM(166), SITE(23140), t36093, uint32_t(2)); }); });
(void)({ const Value t36094 = c2_18567->v; ({ const Value t36095[] = {Value((num(x_19775) - (3.0 * m3_19770))), Value((num(y_19776) - (8.9 * m3_19770)))}; invoke(t36094, NM(165), SITE(23141), t36095, uint32_t(2)); }); });
(void)({ const Value t36096 = c2_18567->v; ({ const Value t36097[] = {Value((num(x_19775) - (3.0 * m3_19770))), Value((num(y_19776) - (7.5 * m3_19770)))}; invoke(t36096, NM(165), SITE(23142), t36097, uint32_t(2)); }); });
(void)({ const Value t36098 = c2_18567->v; ({ const Value t36099[] = {Value((num(x_19775) - (2.2 * m3_19770))), Value((num(y_19776) - (7.7 * m3_19770)))}; invoke(t36098, NM(165), SITE(23143), t36099, uint32_t(2)); }); });
(void)({ const Value t36100 = c2_18567->v; invoke(t36100, NM(164), SITE(23144), nullptr, uint32_t(0)); });
(void)({ const Value t36101 = c2_18567->v; invoke(t36101, NM(163), SITE(23145), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19769, TX(1807))) {
{
Value B13_19827 = ({ const Value t36102 = get(get(world_18569, NM(78), SITE(23146)), NM(1435), SITE(23147)); truthy(t36102) ? t36102 : Value(object()); }); Value l_19828 = ({ const Value t36104 = ({ const Value t36103 = element(B13_19827, get(here3_18595->v, NM(376), SITE(23148))); truthy(t36103) ? t36103 : element(B13_19827, TX(2)); }); truthy(t36104) ? t36104 : listed({TX(1808)}); }); Value t_19829 = element(l_19828, double(i32(({ Value t36106 = ({ const Value t36105[] = {get(world_18569, NM(106), SITE(23149)), get(q2_19766, NM(110), SITE(23150)), Value(5.0)}; call(G.spread_1744, undefined, t36105, uint32_t(3)); }); (num(t36106) * num(lengthOf(l_19828, SITE(23151)))); })) | i32(0.0)));
(void)({ Value t36108 = c2_18567->v; ({ const Value t36107 = f2090(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t36108, NM(25), t36107, SITE(23152)); t36107; }); });
for (Walk t36109(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t36109.next();) { Value u_19830 = t36109.now();
(void)({ const Value t36110 = c2_18567->v; ({ const Value t36111[] = {add(x_19775, Value(((num(u_19830) - 0.13) * m3_19770))), Value((num(y_19776) - (2.5 * m3_19770))), Value((0.26 * m3_19770)), Value((2.55 * m3_19770))}; invoke(t36110, NM(44), SITE(23153), t36111, uint32_t(4)); }); });
}
(void)f2092(TX(1807), x_19775, y_19776, ({ Value t36113 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t36113, double(i32((num(({ const Value t36112[] = {Value(2.0)}; call(r_19768, undefined, t36112, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_18567, m3_19770, ink_19773, fill_19774, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595);
(void)({ Value t36116 = c2_18567->v; ({ const Value t36115 = ({ const Value t36114[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_19770)), ((8.4 * m3_19770) / (num(lengthOf(t_19829, SITE(23154))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t36114, uint32_t(2)); }); set(t36116, NM(24), t36115, SITE(23155)); t36115; }); });
(void)({ const Value t36117 = TX(11); set(c2_18567->v, NM(28), t36117, SITE(23156)); t36117; });
(void)({ Value t36120 = c2_18567->v; ({ const Value t36119 = ({ const Value t36118[] = {G.WHITE8_1699, Value((0.5 + (0.4 * num(get(L3_18624->v, NM(263), SITE(23157))))))}; call(G.css2_1625, undefined, t36118, uint32_t(2)); }); set(t36120, NM(25), t36119, SITE(23158)); t36119; }); });
(void)({ const Value t36121 = c2_18567->v; ({ const Value t36122[] = {t_19829, x_19775, Value((num(y_19776) - (3.45 * m3_19770)))}; invoke(t36121, NM(29), SITE(23159), t36122, uint32_t(3)); }); });
(void)({ const Value t36123 = TX(12); set(c2_18567->v, NM(28), t36123, SITE(23160)); t36123; });
}
} else {
if (equal(name_19769, TX(1809))) {
{
Value l_19831 = ({ const Value t36124 = get(get(get(world_18569, NM(78), SITE(23161)), NM(586), SITE(23162)), NM(1399), SITE(23163)); truthy(t36124) ? t36124 : G.PARK_1745; }); Value K_2_19832 = ({ Value t36127 = G.PARKED2_1746; element(t36127, double(i32(({ Value t36126 = ({ const Value t36125[] = {get(world_18569, NM(106), SITE(23164)), get(q2_19766, NM(110), SITE(23165)), Value(6.0)}; call(G.spread_1744, undefined, t36125, uint32_t(3)); }); (num(t36126) * num(lengthOf(G.PARKED2_1746, SITE(23166)))); })) | i32(0.0))); }); Value k2_19833 = (equal(l_19831, G.PARK_1745) ? K_2_19832 : element(element(l_19831, double(i32(({ Value t36129 = ({ const Value t36128[] = {get(world_18569, NM(106), SITE(23167)), get(q2_19766, NM(110), SITE(23168)), Value(6.0)}; call(G.spread_1744, undefined, t36128, uint32_t(3)); }); (num(t36129) * num(lengthOf(l_19831, SITE(23169)))); })) | i32(0.0))), 0.0)); Value len__19834 = get(f470(k2_19833, undefined), NM(58), SITE(23170)); Value P15_19835 = get(get(get(world_18569, NM(78), SITE(23171)), NM(586), SITE(23172)), NM(267), SITE(23173));
(void)({ Value t36146 = made(SHAPE(395), {k2_19833, X_19771, Value((less(({ const Value t36130[] = {Value(1.0)}; call(r_19768, undefined, t36130, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__19834, element(P15_19835, double(i32(({ Value t36132 = ({ const Value t36131[] = {Value(2.0)}; call(r_19768, undefined, t36131, uint32_t(1)); }); (num(t36132) * num(lengthOf(P15_19835, SITE(23174)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t36143 = less(({ const Value t36139[] = {Value(7.0)}; call(r_19768, undefined, t36139, uint32_t(1)); }), Value(0.3), 0); !t36143 ? Value(t36143) : ({ Value t36141; t36141 = ({ const Value t36142 = get(get(get(world_18569, NM(78), SITE(23184)), NM(586), SITE(23185)), NM(1436), SITE(23186)); if (t36142.none()) goto L36140; element(t36142, k2_19833); }); L36140: t36141; }); })) ? element(element(element(element(get(get(get(world_18569, NM(78), SITE(23175)), NM(586), SITE(23176)), NM(1436), SITE(23177)), k2_19833), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_18569, NM(78), SITE(23181)), NM(586), SITE(23182)), NM(1436), SITE(23183)))), TX(111)) && less(({ const Value t36138[] = {Value(7.0)}; call(r_19768, undefined, t36138, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t36134; t36134 = element(element(({ const Value t36137 = ({ const Value t36135 = get(get(world_18569, NM(78), SITE(23178)), NM(586), SITE(23179)); ({ const Value t36136[] = {k2_19833, made(SHAPE(396), {white2_18618->v})}; invoke(t36135, NM(1436), SITE(23180), t36136, uint32_t(2)); }); }); if (t36137.none()) goto L36133; element(t36137, 0.0); }), 0.0), 0.0); L36133: t36134; }) : null)), Value((({ Value t36145 = get(L3_18624->v, NM(352), SITE(23187)); less(t36145, Value((1.0 - (4.0 * num(({ const Value t36144[] = {Value(13.0)}; call(r_19768, undefined, t36144, uint32_t(1)); }))))), 0); }) && f2107(Value(1.1), time_18582))), Value(1.0)}); f2178(t36146, z_19767, get(world_18569, NM(40), SITE(23188)), undefined, note2_18671, c2_18567, rests_18571, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673); });
double out__19836 = (1.0 - num(({ const Value t36147[] = {get(L3_18624->v, NM(352), SITE(23189)), ({ const Value t36148[] = {Value(12.0)}; call(r_19768, undefined, t36148, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1661, undefined, t36147, uint32_t(5)); })));
if ((less(({ const Value t36149[] = {Value(4.0)}; call(r_19768, undefined, t36149, uint32_t(1)); }), Value(0.6), 0) && (out__19836 > 0.0))) {
{
(void)({ const double t36150 = out__19836; set(c2_18567->v, NM(45), Value(t36150), SITE(23190)); t36150; });
Value pose3_19837 = ({ Value t36152 = listed({TX(59), TX(61), TX(624), TX(623)}); element(t36152, double(i32((num(({ const Value t36151[] = {Value(5.0)}; call(r_19768, undefined, t36151, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t36157 = ({ Value t36154 = add(add(X_19771, Value((num(len__19834) / 2.0))), Value(1.2)); add(t36154, ({ const Value t36153[] = {Value(6.0)}; call(r_19768, undefined, t36153, uint32_t(1)); })); }); f2097(t36157, z_19767, ({ Obj* t36155 = object(4); copyInto(t36155, f2095(get(q2_19766, NM(110), SITE(23191)), world_18569)); t36155->put(NM(113), (equal(pose3_19837, TX(59)) ? TX(59) : TX(61))); t36155->put(NM(57), ((equal(pose3_19837, TX(624)) || equal(pose3_19837, TX(623))) ? pose3_19837 : ({ 0.0; undefined; }))); t36155->put(NM(114), Value((less(({ const Value t36156[] = {Value(6.0)}; call(r_19768, undefined, t36156, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t36155}; }), note2_18671, c2_18567, PX_18603, box10_18568, right_18602, WX_18625, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, line8_18662, airy2_18664, time_18582, carX_18598, s2_18590, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); });
if (less(({ const Value t36158[] = {Value(8.0)}; call(r_19768, undefined, t36158, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t36161 = ((num(X_19771) - (num(len__19834) / 2.0)) - 1.6); f2097(Value(t36161), z_19767, ({ Obj* t36159 = object(3); copyInto(t36159, f2095(add(get(q2_19766, NM(110), SITE(23192)), Value(7.0)), world_18569)); t36159->put(NM(135), Value((less(({ const Value t36160[] = {Value(9.0)}; call(r_19768, undefined, t36160, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t36159->put(NM(114), Value(1.0)); Value{t36159}; }), note2_18671, c2_18567, PX_18603, box10_18568, right_18602, WX_18625, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, line8_18662, airy2_18664, time_18582, carX_18598, s2_18590, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); });
}
}
}
}
} else {
if (equal(name_19769, TX(310))) {
{
Value arid_19838 = get(element(RG_18581->v, get(here3_18595->v, NM(376), SITE(23193))), NM(478), SITE(23194)); Value fast_19839 = ({ const Value t36164 = ({ const Value t36163 = get(here3_18595->v, NM(468), SITE(23195)); !truthy(t36163) ? t36163 : Value(({ double t36162 = (num(v_18577->v) * 3.6); (t36162 > (num(get(here3_18595->v, NM(468), SITE(23196))) * 1.12)); })); }); !truthy(t36164) ? t36164 : Value((std::fabs((num(s2_18590->v) - num(X_19771))) < 130.0)); });
(void)({ Value t36167 = ({ Obj* t36165 = object(8); copyInto(t36165, ({ const Value t36166[] = {get(get(land_18585->v, NM(586), SITE(23197)), NM(830), SITE(23198))}; call(G.cop_772, undefined, t36166, uint32_t(1)); })); t36165->put(NM(77), X_19771); t36165->put(NM(114), Value(1.0)); t36165->put(NM(167), Value(0.0)); t36165->put(NM(58), Value(4.7)); t36165->put(NM(544), Value(0.0)); t36165->put(NM(578), fast_19839); t36165->put(NM(854), Value(1.0)); Value{t36165}; }); f2178(t36167, z_19767, get(world_18569, NM(40), SITE(23199)), undefined, note2_18671, c2_18567, rests_18571, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673); });
if (truthy(fast_19839)) {
{
Value X__19842 = add(x_19775, Value((0.3 * m3_19770))); Value g_19843 = ({ const Value t36168 = c2_18567->v; ({ const Value t36169[] = {X__19842, Value((num(y_19776) - (1.5 * m3_19770))), Value(0.0), X__19842, Value((num(y_19776) - (1.5 * m3_19770))), Value((5.0 * m3_19770))}; invoke(t36168, NM(42), SITE(23200), t36169, uint32_t(6)); }); });
(void)({ const Value t36170 = g_19843; ({ const Value t36171[] = {Value(0.0), ({ const Value t36172[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_1625, undefined, t36172, uint32_t(2)); })}; invoke(t36170, NM(43), SITE(23201), t36171, uint32_t(2)); }); });
(void)({ const Value t36173 = g_19843; ({ const Value t36174[] = {Value(1.0), ({ const Value t36175[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_1625, undefined, t36175, uint32_t(2)); })}; invoke(t36173, NM(43), SITE(23202), t36174, uint32_t(2)); }); });
(void)({ const Value t36176 = g_19843; set(c2_18567->v, NM(25), t36176, SITE(23203)); t36176; });
(void)({ const Value t36177 = c2_18567->v; ({ const Value t36178[] = {Value((num(x_19775) - (5.0 * m3_19770))), Value((num(y_19776) - (7.0 * m3_19770))), Value((11.0 * m3_19770)), Value((8.0 * m3_19770))}; invoke(t36177, NM(44), SITE(23204), t36178, uint32_t(4)); }); });
}
}
Value n3_19840 = (truthy(arid_19838) ? TX(1810) : TX(88)); Value b_19841 = ({ Value t36180 = element(G.SHAPES2_1729, n3_19840); element(t36180, double(i32((num(({ const Value t36179[] = {Value(3.0)}; call(r_19768, undefined, t36179, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t36181 = c2_18567->v; invoke(t36181, NM(159), SITE(23205), nullptr, uint32_t(0)); });
(void)({ const Value t36182[] = {c2_18567->v, b_19841, Value((num(x_19775) - (2.6 * m3_19770))), add(y_19776, Value(1.5)), Value((2.3 * m3_19770)), Value(1.1)}; call(G.poly_1739, undefined, t36182, uint32_t(6)); });
(void)({ const Value t36183[] = {c2_18567->v, b_19841, Value((num(x_19775) - (0.9 * m3_19770))), add(y_19776, Value(1.5)), Value((1.2 * m3_19770)), Value(1.2)}; call(G.poly_1739, undefined, t36183, uint32_t(6)); });
(void)({ Value t36188 = c2_18567->v; ({ const Value t36187 = ({ const Value t36184[] = {f2232(({ const Value t36185 = L3_18624->v; ({ const Value t36186[] = {element(LEAFS2_18651->v, n3_19840)}; invoke(t36185, NM(267), SITE(23206), t36186, uint32_t(1)); }); }), Value(0.5), snowy7_18655, white2_18618)}; call(G.css2_1625, undefined, t36184, uint32_t(1)); }); set(t36188, NM(25), t36187, SITE(23207)); t36187; }); });
(void)({ const Value t36189 = c2_18567->v; invoke(t36189, NM(161), SITE(23208), nullptr, uint32_t(0)); });
(void)({ Value t36192 = c2_18567->v; ({ const Value t36191 = ({ const Value t36190[] = {line8_18662->v, Value(0.4)}; call(G.css2_1625, undefined, t36190, uint32_t(2)); }); set(t36192, NM(158), t36191, SITE(23209)); t36191; }); });
(void)({ const double t36193 = 0.8; set(c2_18567->v, NM(162), Value(t36193), SITE(23210)); t36193; });
(void)({ const Value t36194 = c2_18567->v; invoke(t36194, NM(163), SITE(23211), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19769, TX(1811))) {
{
double out__19844 = (1.0 - num(({ const Value t36195[] = {get(L3_18624->v, NM(352), SITE(23212)), ({ const Value t36196[] = {Value(12.0)}; call(r_19768, undefined, t36196, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1661, undefined, t36195, uint32_t(5)); })));
(void)({ const double t36197 = out__19844; set(c2_18567->v, NM(45), Value(t36197), SITE(23213)); t36197; });
if ((out__19844 > 0.0)) {
(void)({ Value t36204 = ({ Obj* t36198 = object(4); copyInto(t36198, f2095(get(q2_19766, NM(110), SITE(23214)), world_18569)); t36198->put(NM(57), ({ Value t36200 = listed({TX(72), TX(934), TX(619), ({ 0.0; undefined; })}); element(t36200, double(i32((num(({ const Value t36199[] = {Value(2.0)}; call(r_19768, undefined, t36199, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t36198->put(NM(143), Value((less(({ const Value t36201[] = {Value(5.0)}; call(r_19768, undefined, t36201, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t36198->put(NM(144), TX(924)); Value{t36198}; }); Value t36205 = (less(({ const Value t36202[] = {Value(3.0)}; call(r_19768, undefined, t36202, uint32_t(1)); }), Value(0.35), 0) ? TX(513) : null); f2099(q2_19766, Value(60.0), Value(1.3), t36204, t36205, (less(({ const Value t36203[] = {Value(4.0)}; call(r_19768, undefined, t36203, uint32_t(1)); }), Value(0.5), 0) ? f2095(add(get(q2_19766, NM(110), SITE(23215)), Value(3.0)), world_18569) : null), time_18582, folk3_18771, animal_18773, note2_18671, c2_18567, PX_18603, box10_18568, right_18602, WX_18625, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, line8_18662, airy2_18664, carX_18598, s2_18590, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, lives_18767, herd_18775, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); });
}
}
} else {
{
(void)f2091(x_19775, y_19776, Value((equal(name_19769, TX(1813)) ? 2.0 : (equal(name_19769, TX(1812)) ? 2.3 : 0.8))), L3_18624, SOFT8_18627, c2_18567, m3_19770);
(void)f2092(name_19769, x_19775, y_19776, ({ const Value t36206 = element(made(SHAPE(397), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_19769); truthy(t36206) ? t36206 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_18567, m3_19770, ink_19773, fill_19774, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595);
double out__19845 = (1.0 - num(({ const Value t36207[] = {get(L3_18624->v, NM(352), SITE(23216)), ({ const Value t36208[] = {Value(12.0)}; call(r_19768, undefined, t36208, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1661, undefined, t36207, uint32_t(5)); })));
if (((equal(name_19769, TX(1814)) && less(({ const Value t36209[] = {Value(1.0)}; call(r_19768, undefined, t36209, uint32_t(1)); }), Value(0.55), 0)) && (out__19845 > 0.0))) {
(void)({ const double t36210 = out__19845; set(c2_18567->v, NM(45), Value(t36210), SITE(23217)); t36210; });
(void)({ double t36212 = (num(X_19771) - 0.3); f2097(Value(t36212), z_19767, ({ Obj* t36211 = object(2); copyInto(t36211, f2095(get(q2_19766, NM(110), SITE(23218)), world_18569)); t36211->put(NM(113), TX(866)); Value{t36211}; }), note2_18671, c2_18567, PX_18603, box10_18568, right_18602, WX_18625, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, line8_18662, airy2_18664, time_18582, carX_18598, s2_18590, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); });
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
(void)({ const Value t36213 = c2_18567->v; invoke(t36213, NM(38), SITE(23219), nullptr, uint32_t(0)); });
return undefined;
}
// z 57882
double f2135(Value X_20085, Value world_18569) { 
return (num(f2259(X_20085, world_18569)) - 0.02);
}
// shadow3 58382
Value f2171(Value x_20346, double y_20347, double W8_20348, Value z_20349, Value dir_20350, Box* f3_18588, Box* dz_18580, Value world_18569, Box* L3_18624, Box* bore2_18631, Box* SOFT8_18627, Box* onGround_18630, Box* s2_18590, Box* carX_18598, Box* PX_18603, Box* PY_18604, Box* c2_18567, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; if (missing(dir_20350)) dir_20350 = Value(1.0); 
double m3_20351 = (num(f3_18588->v) / num(add(z_20349, dz_18580->v))); double bareAir_20352 = (truthy(get(get(world_18569, NM(78), SITE(24048)), NM(848), SITE(24049))) ? 1.0 : 0.0); double sun_20353 = ({ double t37620 = ({ Value t37618 = get(L3_18624->v, NM(282), SITE(24050)); (num(t37618) * (1.0 - num(bore2_18631->v))); }); (t37620 * (truthy(bareAir_20352) ? 0.8 : ({ double t37619 = (0.3 + (0.1 * num(get(L3_18624->v, NM(262), SITE(24051))))); (t37619 * (1.0 - (0.3 * num(get(L3_18624->v, NM(1326), SITE(24052)))))); }))); });
if ((sun_20353 > 0.01)) {
{
Value D__20354 = ({ const Value t37621 = f74(get(L3_18624->v, NM(1035), SITE(24053)), Value(6.0)); set(G.drawRoad_6183, NM(1455), t37621, SITE(24054)); t37621; }); double high4_20355 = (((W8_20348 / m3_20351) > 7.0) ? 3.4 : 1.3); double half5_20356 = (num(get(SOFT8_18627->v, NM(187), SITE(24055))) * 0.5); Value cells3_20357 = ({ const Value t37622[] = {Value(({ double t37625 = (truthy(get(get(world_18569, NM(78), SITE(24056)), NM(848), SITE(24057))) ? 1.0 : 4.0); Jmax(t37625, (num(({ Value t37624 = get(SOFT8_18627->v, NM(188), SITE(24058)); add(t37624, Value(({ double t37623 = (num(get(SOFT8_18627->v, NM(187), SITE(24059))) * high4_20355); (t37623 * Jhypot(1.0, num(get(D__20354, NM(183), SITE(24060))))); }))); })) * m3_20351)); }))}; call(G.rings_356, undefined, t37622, uint32_t(1)); });
for (Walk t37626(cells3_20357); t37626.next();) { Value e_20358 = t37626.now();
{
Value p_20359 = f80(({ const Value t37630 = ({ Value t37627 = add(s2_18590->v, Value(((num(x_20346) - num(carX_18598->v)) / m3_20351))); double t37628 = (7.0 - num(dz_18580->v)); double t37629 = (num(e_20358) * half5_20356); f84(D__20354, onGround_18630->v, t37627, z_20349, (W8_20348 / m3_20351), dir_20350, t37628, t37629, (num(e_20358) * num(get(SOFT8_18627->v, NM(188), SITE(24061))))); }); ({ const Value t37631[] = {Value(function(w2172, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t37630, NM(16), SITE(24062), t37631, uint32_t(1)); }); })); double dy_20360 = (num(({ const Value t37632 = p_20359; ({ const Value t37633[] = {Value(function(w2173, "", 2, {}, 2)), Value(y_20347)}; invoke(t37632, NM(498), SITE(24063), t37633, uint32_t(2)); }); })) - y_20347); Value A4_20361 = ({ const Value t37634[] = {Value(({ double t37638 = (sun_20353 * num(({ const Value t37635[] = {Value(0.6), Value(1.0), Value(({ Value t37637 = get(D__20354, NM(183), SITE(24064)); (num(t37637) / num(({ const Value t37636 = get(get(L3_18624->v, NM(1035), SITE(24065)), NM(58), SITE(24066)); truthy(t37636) ? t37636 : Value(1.0); }))); }))}; call(G.mix3_221, undefined, t37635, uint32_t(3)); }))); (t37638 * num(get(SOFT8_18627->v, NM(32), SITE(24067)))); })), lengthOf(cells3_20357, SITE(24068))}; call(G.each_357, undefined, t37634, uint32_t(2)); }); Value long5_20362 = ({ const Value t37639[] = {Value(dy_20360), Value(4.0), Value(22.0)}; call(G.ease_223, undefined, t37639, uint32_t(3)); }); Value col_20363 = ({ const Value t37640[] = {G.BLACK7_1702, get(L3_18624->v, NM(78), SITE(24069)), Value((0.35 * num(long5_20362)))}; call(G.mixc2_1626, undefined, t37640, uint32_t(3)); });
if (less(long5_20362, Value(0.0), 1)) {
{
Value g_20367 = ({ const Value t37641 = c2_18567->v; ({ const Value t37642[] = {Value(0.0), Value(y_20347), Value(0.0), Value((y_20347 + dy_20360))}; invoke(t37641, NM(265), SITE(24070), t37642, uint32_t(4)); }); });
(void)({ const Value t37643 = g_20367; ({ const Value t37644[] = {Value(0.0), ({ const Value t37645[] = {col_20363, A4_20361}; call(G.css2_1625, undefined, t37645, uint32_t(2)); })}; invoke(t37643, NM(43), SITE(24071), t37644, uint32_t(2)); }); });
(void)({ const Value t37646 = g_20367; ({ const Value t37647[] = {Value(0.55), ({ const Value t37648[] = {col_20363, Value((num(A4_20361) * (1.0 - (0.35 * num(long5_20362)))))}; call(G.css2_1625, undefined, t37648, uint32_t(2)); })}; invoke(t37646, NM(43), SITE(24072), t37647, uint32_t(2)); }); });
(void)({ const Value t37649 = g_20367; ({ const Value t37650[] = {Value(1.0), ({ const Value t37651[] = {col_20363, Value((num(A4_20361) * (1.0 - (0.8 * num(long5_20362)))))}; call(G.css2_1625, undefined, t37651, uint32_t(2)); })}; invoke(t37649, NM(43), SITE(24073), t37650, uint32_t(2)); }); });
(void)({ const Value t37652 = g_20367; set(c2_18567->v, NM(25), t37652, SITE(24074)); t37652; });
}
} else {
(void)({ Value t37655 = c2_18567->v; ({ const Value t37654 = ({ const Value t37653[] = {G.BLACK7_1702, A4_20361}; call(G.css2_1625, undefined, t37653, uint32_t(2)); }); set(t37655, NM(25), t37654, SITE(24075)); t37654; }); });
}
(void)({ const Value t37656 = c2_18567->v; invoke(t37656, NM(159), SITE(24076), nullptr, uint32_t(0)); });
(void)({ const Value t37657 = p_20359; ({ const Value t37658[] = {Value(function(w2174, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; invoke(t37657, NM(21), SITE(24077), t37658, uint32_t(1)); }); });
(void)({ const Value t37659 = c2_18567->v; invoke(t37659, NM(164), SITE(24078), nullptr, uint32_t(0)); });
(void)({ const Value t37660 = c2_18567->v; invoke(t37660, NM(161), SITE(24079), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t37664 = c2_18567->v; ({ const Value t37663 = ({ const Value t37661[] = {G.BLACK7_1702, ({ const Value t37662[] = {Value((0.3 + (0.16 * num(get(L3_18624->v, NM(262), SITE(24080)))))), Value(6.0)}; call(G.each_357, undefined, t37662, uint32_t(2)); })}; call(G.css2_1625, undefined, t37661, uint32_t(2)); }); set(t37664, NM(25), t37663, SITE(24081)); t37663; }); });
{ double e_20370 = 0.0;
for (; (e_20370 < 6.0); (e_20370 = (e_20370 + 1.0))) {
{
double k2_20371 = ({ double t37666 = ((e_20370 - 2.5) / 2.5); (t37666 * (1.0 - ((0.85 * bareAir_20352) * num(get(L3_18624->v, NM(282), SITE(24082)))))); });
(void)({ const Value t37667 = c2_18567->v; invoke(t37667, NM(159), SITE(24083), nullptr, uint32_t(0)); });
(void)({ const Value t37668 = c2_18567->v; ({ const Value t37669[] = {add(x_20346, Value((W8_20348 * 0.02))), Value((y_20347 + 1.0)), Value((W8_20348 * (0.49 + (0.055 * k2_20371)))), Value(((Jmax(1.6, (m3_20351 * 0.2)) * (1.0 + (0.75 * k2_20371))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t37668, NM(160), SITE(24084), t37669, uint32_t(7)); }); });
(void)({ const Value t37670 = c2_18567->v; invoke(t37670, NM(161), SITE(24085), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// own9 55693
Value f2290(Value k2_20980, Value R3_20940, Box* land_18585, Box* n3_20934, Box* f3_18588, double i0_20937) { 
return ({ Value t38871 = get(R3_20940, NM(459), SITE(24793)); element(t38871, ({ const Value t38869 = land_18585->v; ({ const Value t38870[] = {n3_20934->v, f3_18588->v, add(Value(i0_20937), k2_20980)}; invoke(t38869, NM(1380), SITE(24794), t38870, uint32_t(3)); }); })); });
}
// function 59147
Value w2353(const Call& c) { (void)c;   const Value marks5_21255 = c.fn->held_()[0]; const double per_21250 = num(c.fn->held_()[1]);  Value q2_21326 = c[0]; 
return ({ const Value t39356 = get(q2_21326, NM(1502), SITE(25207)); !truthy(t39356) ? t39356 : Value(f2343(q2_21326, marks5_21255, per_21250)); });
}
// piste 60241
Value f2359(Value K_21354, Value i_21355, Value T4_21356) { Globals& G = *now_; 
const Value t39363 = K_21354; needObject(t39363); Value c2_21357 = get(t39363, NM(128), SITE(25211)); Value css12_21358 = get(t39363, NM(233), SITE(25212)); Value L3_21359 = get(t39363, NM(171), SITE(25213)); Value R3_21360 = ({ const Value t39364[] = {i_21355}; call(G.runOf_1798, undefined, t39364, uint32_t(1)); }); Value white2_21361 = ({ const Value t39365[] = {K_21354}; call(G.snowy_1785, undefined, t39365, uint32_t(1)); }); Value zs_21362 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_21364 = f2360((-1.0), zs_21362, K_21354, R3_21360); Value r_21365 = f2360(1.0, zs_21362, K_21354, R3_21360);
if ((({ Value t39370 = ({ const Value t39366 = global(NM(14), SITE(25214)); ({ Arr* t39367 = array(1); spread(t39367, ({ const Value t39368 = l_21364; ({ const Value t39369[] = {Value(function(w2362, "", 1, {}, 2))}; invoke(t39368, NM(16), SITE(25215), t39369, uint32_t(1)); }); })); const Value t39367r = invoke(t39366, NM(287), SITE(25216), t39367->a, uint32_t(t39367->n)); keep(t39367); t39367r; }); }); less(t39370, add(get(K_21354, NM(300), SITE(25217)), Value(60.0)), 1); }) || ({ Value t39375 = ({ const Value t39371 = global(NM(14), SITE(25218)); ({ Arr* t39372 = array(1); spread(t39372, ({ const Value t39373 = r_21365; ({ const Value t39374[] = {Value(function(w2363, "", 1, {}, 2))}; invoke(t39373, NM(16), SITE(25219), t39374, uint32_t(1)); }); })); const Value t39372r = invoke(t39371, NM(288), SITE(25220), t39372->a, uint32_t(t39372->n)); keep(t39372); t39372r; }); }); less(t39375, Value((num(get(get(K_21354, NM(82), SITE(25221)), NM(7), SITE(25222))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t39376(listed({l_21364, r_21365})); t39376.next();) { Value q2_21375 = t39376.now();
{ double n3_21376 = 1.0;
for (; ({ double t39378 = n3_21376; less(Value(t39378), lengthOf(q2_21375, SITE(25223)), 0); }); (n3_21376 = (n3_21376 + 1.0))) {
(void)({ Value t39381 = element(q2_21375, n3_21376); ({ const double t39380 = ({ Value t39379 = element(element(q2_21375, n3_21376), 1.0); Jmin(num(t39379), (num(element(element(q2_21375, (n3_21376 - 1.0)), 1.0)) - 0.3)); }); put(t39381, Value(1.0), Value(t39380)); t39380; }); });
} }
}
(void)({ const Value t39382 = c2_21357; invoke(t39382, NM(159), SITE(25224), nullptr, uint32_t(0)); });
(void)({ const Value t39383 = l_21364; ({ const Value t39384[] = {Value(function(w2364, "", 2, {c2_21357}, 2))}; invoke(t39383, NM(21), SITE(25225), t39384, uint32_t(1)); }); });
(void)({ const Value t39387 = ({ const Value t39386 = ({ const Value t39385 = r_21365; invoke(t39385, NM(211), SITE(25226), nullptr, uint32_t(0)); }); invoke(t39386, NM(201), SITE(25227), nullptr, uint32_t(0)); }); ({ const Value t39388[] = {Value(function(w2365, "", 1, {c2_21357}, 2))}; invoke(t39387, NM(21), SITE(25228), t39388, uint32_t(1)); }); });
(void)({ const Value t39389 = c2_21357; invoke(t39389, NM(164), SITE(25229), nullptr, uint32_t(0)); });
Value g_21366 = ({ const Value t39390 = c2_21357; ({ const Value t39391[] = {Value(0.0), element(element(l_21364, 0.0), 1.0), Value(0.0), element(({ const Value t39392 = l_21364; ({ const Value t39393[] = {Value((-1.0))}; invoke(t39392, NM(53), SITE(25230), t39393, uint32_t(1)); }); }), 1.0)}; invoke(t39390, NM(265), SITE(25231), t39391, uint32_t(4)); }); }); Value a2_21367 = (truthy(white2_21361) ? ({ const Value t39394 = K_21354; ({ const Value t39395[] = {get(L3_21359, NM(78), SITE(25232)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L3_21359, NM(263), SITE(25233))))))}; invoke(t39394, NM(234), SITE(25234), t39395, uint32_t(3)); }); }) : ({ const Value t39396 = L3_21359; ({ const Value t39397[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t39396, NM(267), SITE(25235), t39397, uint32_t(1)); }); })); Value b_21368 = (truthy(white2_21361) ? ({ const Value t39398 = K_21354; ({ const Value t39399[] = {a2_21367, get(L3_21359, NM(274), SITE(25236)), Value(0.35)}; invoke(t39398, NM(234), SITE(25237), t39399, uint32_t(3)); }); }) : ({ const Value t39400 = K_21354; ({ const Value t39401[] = {({ const Value t39402 = L3_21359; ({ const Value t39403[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t39402, NM(267), SITE(25238), t39403, uint32_t(1)); }); }), get(L3_21359, NM(274), SITE(25239)), Value(0.3)}; invoke(t39400, NM(234), SITE(25240), t39401, uint32_t(3)); }); }));
(void)({ const Value t39404 = g_21366; ({ const Value t39405[] = {Value(0.0), ({ const Value t39406[] = {({ const Value t39407 = K_21354; ({ const Value t39408[] = {a2_21367, get(L3_21359, NM(78), SITE(25241)), Value((truthy(white2_21361) ? 0.0 : (0.3 * (1.0 - num(get(L3_21359, NM(263), SITE(25242)))))))}; invoke(t39407, NM(234), SITE(25243), t39408, uint32_t(3)); }); })}; call(css12_21358, undefined, t39406, uint32_t(1)); })}; invoke(t39404, NM(43), SITE(25244), t39405, uint32_t(2)); }); });
(void)({ const Value t39409 = g_21366; ({ const Value t39410[] = {Value(1.0), ({ const Value t39411[] = {({ const Value t39412 = K_21354; ({ const Value t39413[] = {b_21368, get(L3_21359, NM(78), SITE(25245)), Value((truthy(white2_21361) ? 0.0 : (0.3 * (1.0 - num(get(L3_21359, NM(263), SITE(25246)))))))}; invoke(t39412, NM(234), SITE(25247), t39413, uint32_t(3)); }); })}; call(css12_21358, undefined, t39411, uint32_t(1)); })}; invoke(t39409, NM(43), SITE(25248), t39410, uint32_t(2)); }); });
(void)({ const Value t39414 = g_21366; set(c2_21357, NM(25), t39414, SITE(25249)); t39414; });
(void)({ const Value t39415 = c2_21357; invoke(t39415, NM(161), SITE(25250), nullptr, uint32_t(0)); });
if (truthy(white2_21361)) {
{
(void)({ const Value t39416 = c2_21357; invoke(t39416, NM(159), SITE(25251), nullptr, uint32_t(0)); });
{ Box* u_21380 = box(Value((-3.0)));
for (bool t39417 = false;; t39417 = true) { if (t39417) { u_21380 = box(u_21380->v); (u_21380->v = Value((num(u_21380->v) + 1.0)));
 } if (!less(u_21380->v, Value(3.0), 2)) break;
(void)({ const Value t39420 = ({ const Value t39418 = zs_21362; ({ const Value t39419[] = {Value(0.0), Value(9.0)}; invoke(t39418, NM(211), SITE(25252), t39419, uint32_t(2)); }); }); ({ const Value t39421[] = {Value(function(w2366, "", 2, {R3_21360, Value(reinterpret_cast<uint64_t>(u_21380), 0), c2_21357, K_21354}, 2))}; invoke(t39420, NM(21), SITE(25253), t39421, uint32_t(1)); }); });
} }
(void)({ const Value t39425 = ({ const Value t39422[] = {({ const Value t39423 = K_21354; ({ const Value t39424[] = {get(L3_21359, NM(78), SITE(25254)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L3_21359, NM(263), SITE(25255))))))}; invoke(t39423, NM(234), SITE(25256), t39424, uint32_t(3)); }); }), Value(0.3)}; call(css12_21358, undefined, t39422, uint32_t(2)); }); set(c2_21357, NM(158), t39425, SITE(25257)); t39425; });
(void)({ const double t39426 = 0.8; set(c2_21357, NM(162), Value(t39426), SITE(25258)); t39426; });
(void)({ const Value t39427 = c2_21357; invoke(t39427, NM(163), SITE(25259), nullptr, uint32_t(0)); });
}
}
for (Walk t39428(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t39428.next();) { Value z_21384 = t39428.now();
for (Walk t39429(listed({Value((-1.0)), Value(1.0)})); t39429.next();) { Value d_21385 = t39429.now();
{
Value P14_21386 = ({ const Value t39430[] = {K_21354, ({ Value t39435 = ({ const Value t39431 = R3_21360; ({ const Value t39432[] = {z_21384}; invoke(t39431, NM(83), SITE(25260), t39432, uint32_t(1)); }); }); add(t39435, Value((num(d_21385) * ((num(({ const Value t39433 = R3_21360; ({ const Value t39434[] = {z_21384}; invoke(t39433, NM(4), SITE(25261), t39434, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_21384, get(i_21355, NM(106), SITE(25262))}; call(G.at3_1784, undefined, t39430, uint32_t(4)); });
(void)({ const Value t39436 = P14_21386; ({ const Value t39437[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_21361) ? (less(d_21385, Value(0.0), 1) ? G.RED8_1779 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P14_21386, NM(235), SITE(25263))))))}; invoke(t39436, NM(246), SITE(25264), t39437, uint32_t(3)); }); });
}
}
}
bool lateRun_21369 = (Jmod(Jmod(num(({ Value t39438 = get(get(K_21354, NM(119), SITE(25265)), NM(351), SITE(25266)); add(t39438, Value(double(i32((num(get(get(K_21354, NM(121), SITE(25267)), NM(122), SITE(25268))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_21370 = (((less(get(L3_21359, NM(203), SITE(25269)), Value(0.3), 1) && lateRun_21369) && less(get(K_21354, NM(102), SITE(25270)), Value(16.0), 1)) && less(get(K_21354, NM(102), SITE(25271)), Value(21.6), 0));
if (truthy(({ const Value t39439 = white2_21361; !truthy(t39439) ? t39439 : Value(night11_21370); }))) {
for (Walk t39440(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t39440.next();) { Value z_21387 = t39440.now();
{
Value P14_21388 = ({ const Value t39441[] = {K_21354, Value((({ Value t39446 = ({ const Value t39442 = R3_21360; ({ const Value t39443[] = {z_21387}; invoke(t39442, NM(83), SITE(25272), t39443, uint32_t(1)); }); }); (num(t39446) - (num(({ const Value t39444 = R3_21360; ({ const Value t39445[] = {z_21387}; invoke(t39444, NM(4), SITE(25273), t39445, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_21387, Value(3.0)}; call(G.at3_1784, undefined, t39441, uint32_t(4)); });
(void)({ const Value t39447 = P14_21388; ({ const Value t39448[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t39447, NM(246), SITE(25274), t39448, uint32_t(3)); }); });
(void)({ const Value t39449 = P14_21388; ({ const Value t39450[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t39449, NM(257), SITE(25275), t39450, uint32_t(5)); }); });
(void)({ const Value t39451 = P14_21388; ({ const Value t39452[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t39451, NM(259), SITE(25276), t39452, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t39454 = ({ const Value t39453 = white2_21361; !truthy(t39453) ? t39453 : Value(less(get(L3_21359, NM(203), SITE(25277)), Value(0.3), 1)); }); !truthy(t39454) ? t39454 : Value(!night11_21370); }))) {
{
Value a3_21389 = ({ const Value t39455[] = {K_21354, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_399, undefined, t39455, uint32_t(4)); }); double z_21390 = (150.0 + ((130.0 * num(add(get(a3_21389, NM(7), SITE(25278)), Value(1.0)))) / 2.0)); Value P14_21391 = ({ const Value t39456[] = {K_21354, add(({ const Value t39457 = R3_21360; ({ const Value t39458[] = {Value(z_21390)}; invoke(t39457, NM(83), SITE(25279), t39458, uint32_t(1)); }); }), Value(6.0)), Value(z_21390)}; call(G.at3_1784, undefined, t39456, uint32_t(3)); });
(void)({ const Value t39459 = P14_21391; ({ const Value t39460[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED8_1779}; invoke(t39459, NM(82), SITE(25280), t39460, uint32_t(5)); }); });
(void)({ const Value t39461 = P14_21391; ({ const Value t39462[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t39461, NM(82), SITE(25281), t39462, uint32_t(5)); }); });
(void)({ const Value t39463 = P14_21391; ({ const Value t39464[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t39463, NM(82), SITE(25282), t39464, uint32_t(5)); }); });
(void)({ const Value t39465 = P14_21391; ({ const Value t39466[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t39465, NM(257), SITE(25283), t39466, uint32_t(5)); }); });
(void)({ const Value t39467 = P14_21391; ({ const Value t39468[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t39467, NM(259), SITE(25284), t39468, uint32_t(5)); }); });
}
}
if (truthy(white2_21361)) {
{
if ((less(get(L3_21359, NM(352), SITE(25285)), Value(0.0), 1) || night11_21370)) {
{ Box* j_21392 = box(Value(15.0));
for (bool t39469 = false;; t39469 = true) { if (t39469) { j_21392 = box(j_21392->v); (j_21392->v = Value((num(j_21392->v) - 1.0)));
 } if (!less(j_21392->v, Value(0.0), 3)) break;
{
double u_21394 = Jmod(num(({ double t39471 = ({ Value t39470 = get(K_21354, NM(123), SITE(25286)); (num(t39470) / (40.0 + (26.0 * num(f2367(1.0, i_21355, j_21392))))); }); add(Value(t39471), f2367(2.0, i_21355, j_21392)); })), 1.0); double z_21395 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_21394)))); double f3_21396 = ({ double t39473 = ({ Value t39472 = get(K_21354, NM(123), SITE(25287)); (num(t39472) * (1.1 + (0.5 * num(f2367(3.0, i_21355, j_21392))))); }); (t39473 + (6.0 * num(f2367(4.0, i_21355, j_21392)))); }); Value w_21397 = ({ const Value t39474 = R3_21360; ({ const Value t39475[] = {Value(z_21395)}; invoke(t39474, NM(4), SITE(25288), t39475, uint32_t(1)); }); }); Value X_21398 = ({ Value t39478 = ({ const Value t39476 = R3_21360; ({ const Value t39477[] = {Value(z_21395)}; invoke(t39476, NM(83), SITE(25289), t39477, uint32_t(1)); }); }); add(t39478, Value((num(w_21397) * ((0.22 * std::sin(f3_21396)) + (0.22 * (num(f2367(5.0, i_21355, j_21392)) - 0.5)))))); }); double m3_21399 = ({ Value t39479 = get(K_21354, NM(181), SITE(25290)); (num(t39479) / num(add(Value(z_21395), get(K_21354, NM(285), SITE(25291))))); }); double s2_21400 = ((1.72 * m3_21399) * (less(f2367(6.0, i_21355, j_21392), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_21400 < 1.6)) {
continue;
}
Value x_21401 = ({ const Value t39480 = K_21354; ({ const Value t39481[] = {X_21398, Value(z_21395)}; invoke(t39480, NM(296), SITE(25292), t39481, uint32_t(2)); }); }); Value y_21402 = ({ const Value t39482 = K_21354; ({ const Value t39483[] = {({ const Value t39484 = get(K_21354, NM(78), SITE(25293)); ({ const Value t39485[] = {X_21398, Value(z_21395)}; invoke(t39484, NM(53), SITE(25294), t39485, uint32_t(2)); }); }), Value(z_21395)}; invoke(t39482, NM(297), SITE(25295), t39483, uint32_t(2)); }); }); double lean5_21403 = std::cos(f3_21396);
if (((s2_21400 > 5.0) && (std::fabs(lean5_21403) < 0.55))) {
(void)({ double t39486 = (num(x_21401) - ((Jsign(std::sin(f3_21396)) * s2_21400) * 0.3)); double t39487 = (num(y_21402) - (s2_21400 * 0.08)); Value t39488 = listed({Value(236.0), Value(240.0), Value(244.0)}); f66(c2_21357, Value(t39486), Value(t39487), (s2_21400 * 0.22), t39488, Value(0.4), j_21392->v); });
}
(void)({ const Value t39489[] = {K_21354, x_21401, y_21402, Value(s2_21400), Value(lean5_21403), ({ const Value t39490[] = {({ const Value t39491 = L3_21359; ({ const Value t39492[] = {({ const Value t39493[] = {({ Value t39495 = G.SUITS2_1782; element(t39495, Jmod(num(({ Value t39494 = j_21392->v; add(t39494, get(i_21355, NM(106), SITE(25296))); })), 9.0)); })}; call(G.hex4_1800, undefined, t39493, uint32_t(1)); })}; invoke(t39491, NM(267), SITE(25297), t39492, uint32_t(1)); }); })}; call(css12_21358, undefined, t39490, uint32_t(1)); }), Value(less(f2367(7.0, i_21355, j_21392), Value(0.3), 0))}; call(G.rider3_1799, undefined, t39489, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t39496 = c2_21357; invoke(t39496, NM(159), SITE(25298), nullptr, uint32_t(0)); });
{ double n3_21405 = 0.0;
for (; (n3_21405 <= 60.0); (n3_21405 = (n3_21405 + 1.0))) {
{
double z_21406 = (95.0 * std::exp(((std::log(5.0) * n3_21405) / 60.0))); Value X_21407 = ({ Value t39503 = ({ const Value t39498 = R3_21360; ({ const Value t39499[] = {Value(z_21406)}; invoke(t39498, NM(83), SITE(25299), t39499, uint32_t(1)); }); }); add(t39503, Value(({ double t39502 = (num(({ const Value t39500 = R3_21360; ({ const Value t39501[] = {Value(z_21406)}; invoke(t39500, NM(4), SITE(25300), t39501, uint32_t(1)); }); })) * 0.36); (t39502 * std::sin((n3_21405 * 0.62))); }))); });
(void)({ const Value t39504 = c2_21357; const Value t39505 = element(t39504, (truthy(n3_21405) ? TX(102) : TX(103))); ({ const Value t39506[] = {({ const Value t39507 = K_21354; ({ const Value t39508[] = {X_21407, Value(z_21406)}; invoke(t39507, NM(296), SITE(25301), t39508, uint32_t(2)); }); }), ({ const Value t39509 = K_21354; ({ const Value t39510[] = {({ const Value t39511 = get(K_21354, NM(78), SITE(25302)); ({ const Value t39512[] = {X_21407, Value(z_21406)}; invoke(t39511, NM(53), SITE(25303), t39512, uint32_t(2)); }); }), Value(z_21406)}; invoke(t39509, NM(297), SITE(25304), t39510, uint32_t(2)); }); })}; call(t39505, t39504, t39506, uint32_t(2)); }); });
}
} }
(void)({ const Value t39515 = ({ const Value t39513 = T4_21356; ({ const Value t39514[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t39513, NM(240), SITE(25305), t39514, uint32_t(1)); }); }); set(c2_21357, NM(158), t39515, SITE(25306)); t39515; });
(void)({ const double t39516 = 2.2; set(c2_21357, NM(162), Value(t39516), SITE(25307)); t39516; });
(void)({ const Value t39517 = TX(82); set(c2_21357, NM(156), t39517, SITE(25308)); t39517; });
(void)({ const Value t39518 = c2_21357; invoke(t39518, NM(163), SITE(25309), nullptr, uint32_t(0)); });
if (truthy(({ const Value t39520 = ({ const Value t39519[] = {K_21354}; call(G.out3_1786, undefined, t39519, uint32_t(1)); }); !truthy(t39520) ? t39520 : Value(less(get(L3_21359, NM(352), SITE(25310)), Value(0.0), 1)); }))) {
{ double j_21408 = 0.0;
for (; (j_21408 < 5.0); (j_21408 = (j_21408 + 1.0))) {
{
double u_21409 = Jmod(({ double t39524 = (num(get(K_21354, NM(123), SITE(25311))) / 48.0); (t39524 + (({ double t39523 = j_21408; (t39523 + (0.8 * num(({ const Value t39522[] = {Value(j_21408), get(i_21355, NM(106), SITE(25312))}; call(G.hash_224, undefined, t39522, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_21410 = (60.0 * (1.0 - u_21409)); double z_21411 = (95.0 * std::exp(((std::log(5.0) * n3_21410) / 60.0))); Value X_21412 = ({ Value t39529 = ({ const Value t39525 = R3_21360; ({ const Value t39526[] = {Value(z_21411)}; invoke(t39525, NM(83), SITE(25313), t39526, uint32_t(1)); }); }); add(t39529, Value(((num(({ const Value t39527 = R3_21360; ({ const Value t39528[] = {Value(z_21411)}; invoke(t39527, NM(4), SITE(25314), t39528, uint32_t(1)); }); })) * 0.36) * std::sin((n3_21410 * 0.62))))); }); Value P14_21413 = ({ const Value t39530[] = {K_21354, X_21412, Value(z_21411), Value(j_21408)}; call(G.at3_1784, undefined, t39530, uint32_t(4)); }); double dir_21414 = ((std::cos((n3_21410 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_21415 = ((std::fabs(std::sin((n3_21410 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P14_21413, NM(235), SITE(25315)), Value(1.1), 0)) {
continue;
}
for (Walk t39531(listed({Value((-0.55)), Value(0.55)})); t39531.next();) { Value b2_21416 = t39531.now();
(void)({ const Value t39532 = P14_21413; ({ const Value t39533[] = {b2_21416, Value((0.36 + f3_21415)), Value(0.34), null}; invoke(t39532, NM(231), SITE(25316), t39533, uint32_t(4)); }); });
}
(void)({ const Value t39534 = P14_21413; ({ const Value t39535[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_21415))}), listed({Value((-0.1)), Value((0.85 + f3_21415))}), listed({Value(0.4), Value((0.9 + f3_21415))}), listed({Value(0.55), Value((0.36 + f3_21415))})})}), ({ Value t39536 = G.SUITS__1797; element(t39536, Jmod(j_21408, 6.0)); }), Value(1.2)}; invoke(t39534, NM(246), SITE(25317), t39535, uint32_t(3)); }); });
(void)({ const Value t39537 = P14_21413; ({ const Value t39538[] = {Value((-0.2)), Value((0.95 + f3_21415)), Value((0.25 * dir_21414)), Value((1.5 + f3_21415)), Value(0.36), ({ Value t39539 = G.SUITS__1797; element(t39539, Jmod((j_21408 + 2.0), 6.0)); })}; invoke(t39537, NM(247), SITE(25318), t39538, uint32_t(6)); }); });
(void)({ const Value t39540 = P14_21413; ({ const Value t39541[] = {Value((0.34 * dir_21414)), Value((1.72 + f3_21415)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t39540, NM(231), SITE(25319), t39541, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2359(const Call& c) { (void)c;  return Value(f2359(c[0], c[1], c[2])); }
// function 71686
Value w2641(const Call& c) { (void)c;     Value q2_23229 = c[0]; 
return Value((truthy(get(q2_23229, NM(421), SITE(27738))) ? 1.0 : 0.0));
}
// function 73255
Value w2716(const Call& c) { (void)c;   const Value c2_23786 = c.fn->held_()[0];  Value p_23821 = c[0]; Value i_23822 = c[1]; 
return ({ const Value t44625 = c2_23786; const Value t44626 = element(t44625, (truthy(i_23822) ? TX(102) : TX(103))); ({ const Value t44627[] = {element(p_23821, 0.0), element(p_23821, 1.0)}; call(t44626, t44625, t44627, uint32_t(2)); }); });
}
// function 73405
Value w2733(const Call& c) { (void)c;   const Value c2_23935 = c.fn->held_()[0];  const Value t44921 = listOf(c[0]); Value x_23966 = element(t44921, 0.0); Value y_23967 = element(t44921, 1.0); Value e_23968 = c[1]; 
return ({ const Value t44922 = c2_23935; const Value t44923 = element(t44922, (truthy(e_23968) ? TX(102) : TX(103))); ({ const Value t44924[] = {x_23966, y_23967}; call(t44923, t44922, t44924, uint32_t(2)); }); });
}
// at14 75126
Value f2772(double e_24304, double id_24267, Value time_24266) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t45687[] = {Value(id_24267), Value(e_24304)}; call(G.hash_224, undefined, t45687, uint32_t(2)); })) - 0.5)))), Value(({ double t45689 = (num(add(Value(2.35), ({ const Value t45688[] = {Value(id_24267), Value(e_24304), Value(2.0)}; call(G.hash_224, undefined, t45688, uint32_t(3)); }))) - 0.3); (t45689 + (0.03 * std::sin(((num(time_24266) * 4.0) + e_24304)))); }))});
}
// function 75554
Value w2789(const Call& c) { (void)c;     Value q2_24502 = c[0]; 
return ({ const Value t46088 = get(q2_24502, NM(1565), SITE(29317)); truthy(t46088) ? t46088 : Value(0.0); });
}
// skyline3 75656
Value w2797(const Call& c) { Globals& G = *now_; (void)c;     Value K_24582 = c[0]; Value z_24583 = c[1]; Value i0_24584 = c[2]; Value N8_24585 = c[3]; Value x02_24586 = c[4]; Value dx_24587 = c[5]; Value SP_24588 = c[6]; Value Y_24589 = c[7]; 
const Value t46260 = K_24582; needObject(t46260); Value c2_24590 = get(t46260, NM(128), SITE(29423)); Value L3_24591 = get(t46260, NM(171), SITE(29424)); Value css12_24592 = get(t46260, NM(233), SITE(29425)); Value mixc16_24593 = get(t46260, NM(234), SITE(29426)); Value tone3_24594 = get(t46260, NM(284), SITE(29427)); Value sd_24595 = get(get(K_24582, NM(119), SITE(29428)), NM(106), SITE(29429)); double G16_24596 = (less(z_24583, Value(1500.0), 1) ? 46.0 : (less(z_24583, Value(600.0), 1) ? 44.0 : 40.0)); double m3_24597 = ({ Value t46261 = get(K_24582, NM(181), SITE(29430)); (num(t46261) / num(add(z_24583, get(K_24582, NM(285), SITE(29431))))); }); Value q0_24598 = ({ const Value t46262 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t46263[] = {Value(function(w2798, "", 1, {css12_24592, mixc16_24593, tone3_24594, z_24583, L3_24591}, 2))}; invoke(t46262, NM(16), SITE(29432), t46263, uint32_t(1)); }); }); Value ink_24599 = ({ const Value t46264[] = {get(K_24582, NM(48), SITE(29433)), Value((0.4 * (1.0 - num(({ const Value t46265 = K_24582; ({ const Value t46266[] = {z_24583}; invoke(t46265, NM(292), SITE(29434), t46266, uint32_t(1)); }); })))))}; call(css12_24592, undefined, t46264, uint32_t(2)); });
(void)({ const double t46267 = 0.7; set(c2_24590, NM(162), Value(t46267), SITE(29435)); t46267; });
{ Box* i_24601 = box(Value((std::floor(((num(i0_24584) * num(dx_24587)) / G16_24596)) - 1.0)));
for (bool t46268 = false;; t46268 = true) { if (t46268) { i_24601 = box(i_24601->v); (i_24601->v = Value((num(i_24601->v) + 1.0)));
 } if (!({ Value t46269 = i_24601->v; less(t46269, Value((std::ceil(((num(add(i0_24584, N8_24585)) * num(dx_24587)) / G16_24596)) + 1.0)), 2); })) break;
{
double X_24603 = (num(i_24601->v) * G16_24596); double on13_24604 = ({ Value t46274 = ({ const Value t46270 = get(K_24582, NM(119), SITE(29436)); ({ const Value t46271[] = {Value(X_24603), Value(function(w2800, "", 1, {}, 2))}; invoke(t46270, NM(302), SITE(29437), t46271, uint32_t(2)); }); }); (num(t46274) * (0.35 + (0.65 * num(({ const Value t46272[] = {({ const Value t46273[] = {sd_24595, add(Value(2341.0), z_24583), Value((X_24603 / 900.0))}; call(G.noise_225, undefined, t46273, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_223, undefined, t46272, uint32_t(3)); }))))); });
if (((on13_24604 < 0.12) || less(f2799(0.0, sd_24595, z_24583, i_24601), Value(0.82), 1))) {
continue;
}
double h4_24605 = (({ double t46276 = (16.0 + (40.0 * num(f2799(1.0, sd_24595, z_24583, i_24601)))); (t46276 + ({ double t46275 = (less(z_24583, Value(600.0), 1) ? 190.0 : 70.0); (t46275 * Jpow(num(f2799(2.0, sd_24595, z_24583, i_24601)), 4.0)); })); }) * on13_24604); double w_24606 = (16.0 + (18.0 * num(f2799(3.0, sd_24595, z_24583, i_24601)))); Value x_24607 = ({ const Value t46277 = K_24582; ({ const Value t46278[] = {Value(X_24603), z_24583}; invoke(t46277, NM(296), SITE(29438), t46278, uint32_t(2)); }); }); Value y_24608 = add(element(Y_24589, ({ const Value t46279[] = {Value(Jround(((num(x_24607) - num(x02_24586)) / num(SP_24588)))), Value(0.0), Value((num(N8_24585) - 1.0))}; call(G.clamp4_220, undefined, t46279, uint32_t(3)); })), Value(2.0));
if ((((less(x_24607, get(K_24582, NM(300), SITE(29439)), 1) || ({ Value t46280 = add(x_24607, Value((w_24606 * m3_24597))); less(t46280, get(get(K_24582, NM(82), SITE(29440)), NM(7), SITE(29441)), 0); })) || ((h4_24605 * m3_24597) < 2.0)) || (less(({ const Value t46281 = get(K_24582, NM(78), SITE(29442)); ({ const Value t46282[] = {Value(X_24603), z_24583}; invoke(t46281, NM(53), SITE(29443), t46282, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t46283 = get(K_24582, NM(119), SITE(29444)); ({ const Value t46284[] = {Value(X_24603)}; invoke(t46283, NM(40), SITE(29445), t46284, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t46285[] = {K_24582, glue({TX(1268), z_24583, TX(115), i_24601->v}), x_24607, y_24608, Value(m3_24597), listed({Value(((-3.0) / m3_24597)), Value((h4_24605 + (3.0 / m3_24597))), Value((w_24606 + (3.0 / m3_24597))), Value((3.0 / m3_24597))}), Value(function(w2801, "", 1, {q0_24598, y_24608, Value(h4_24605), Value(m3_24597), x_24607, Value(w_24606), ink_24599, sd_24595, Value(reinterpret_cast<uint64_t>(i_24601), 0), z_24583, L3_24591, css12_24592}, 2)), Value(function(w2802, "", 0, {}, 2))}; call(G.kept4_1681, undefined, t46285, uint32_t(8)); });
}
} }
return undefined;
}
// function 75939
Value w2819(const Call& c) { Globals& G = *now_; (void)c;   const double i_24736 = num(c.fn->held_()[0]);  Value K2_24796 = c[0]; Value P15_24797 = c[1]; 
const Value t46808 = K2_24796; needObject(t46808); Value c3_24798 = get(t46808, NM(128), SITE(29661)); Value L5_24799 = get(t46808, NM(171), SITE(29662)); Value time_24800 = get(t46808, NM(123), SITE(29663)); double T4_24801 = ((num(time_24800) / 6.0) + i_24736); double k_24802 = Jmod((Jmod(std::floor(T4_24801), 3.0) + 3.0), 3.0); double v_24803 = (T4_24801 - std::floor(T4_24801)); Value q2_24804 = ({ Value t46809 = G.NEON3_2233; element(t46809, element(G.COLS3_2234, Jmod(double(i32(i_24736) & i32(255.0)), 7.0))); }); Value q22_24805 = ({ Value t46810 = G.NEON3_2233; element(t46810, element(G.COLS3_2234, Jmod(double(i32((i_24736 + 2.0)) & i32(255.0)), 7.0))); }); double on13_24806 = (0.4 + (0.6 * num(get(L5_24799, NM(203), SITE(29664)))));
(void)({ const Value t46811 = c3_24798; invoke(t46811, NM(31), SITE(29665), nullptr, uint32_t(0)); });
(void)({ const Value t46812 = c3_24798; invoke(t46812, NM(159), SITE(29666), nullptr, uint32_t(0)); });
(void)({ const Value t46813 = c3_24798; ({ const Value t46814[] = {({ const Value t46815 = P15_24797; ({ const Value t46816[] = {Value(0.9)}; invoke(t46815, NM(83), SITE(29667), t46816, uint32_t(1)); }); }), ({ const Value t46817 = P15_24797; ({ const Value t46818[] = {Value(18.7)}; invoke(t46817, NM(241), SITE(29668), t46818, uint32_t(1)); }); }), Value((9.8 * num(get(P15_24797, NM(235), SITE(29669))))), Value((12.4 * num(get(P15_24797, NM(235), SITE(29670)))))}; invoke(t46813, NM(214), SITE(29671), t46814, uint32_t(4)); }); });
(void)({ const Value t46819 = c3_24798; invoke(t46819, NM(290), SITE(29672), nullptr, uint32_t(0)); });
(void)({ const Value t46820 = P15_24797; ({ const Value t46821[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t46822 = K2_24796; ({ const Value t46823[] = {({ const Value t46824 = K2_24796; ({ const Value t46825[] = {G.BLACK12_2307, q2_24804, Value((0.3 * on13_24806))}; invoke(t46824, NM(234), SITE(29673), t46825, uint32_t(3)); }); })}; invoke(t46822, NM(233), SITE(29674), t46823, uint32_t(1)); }); }), Value(false)}; invoke(t46820, NM(82), SITE(29675), t46821, uint32_t(6)); }); });
if ((k_24802 == 0.0)) {
{ double e_24807 = 0.0;
for (; (e_24807 < 7.0); (e_24807 = (e_24807 + 1.0))) {
(void)({ const Value t46827 = P15_24797; ({ const Value t46828[] = {Value((1.6 + (e_24807 * 1.4))), Value((6.3 + Jmod(((v_24803 * 14.0) + (e_24807 * 5.3)), 14.0))), Value(0.8), ({ const Value t46829 = K2_24796; ({ const Value t46830[] = {(truthy(double(i32(e_24807) & i32(1.0))) ? q2_24804 : q22_24805), Value((0.8 * on13_24806))}; invoke(t46829, NM(233), SITE(29676), t46830, uint32_t(2)); }); }), Value(false)}; invoke(t46827, NM(231), SITE(29677), t46828, uint32_t(5)); }); });
} }
} else {
if ((k_24802 == 1.0)) {
{ double e_24808 = 0.0;
for (; (e_24808 < 5.0); (e_24808 = (e_24808 + 1.0))) {
(void)({ const Value t46832 = P15_24797; ({ const Value t46833[] = {listed({listed({Value((((-6.0) + (v_24803 * 8.0)) + (e_24808 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_24803 * 8.0)) + (e_24808 * 4.0))), Value(18.7)}), listed({Value(((v_24803 * 8.0) + (e_24808 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_24803 * 8.0)) + (e_24808 * 4.0))), Value(6.3)})}), ({ const Value t46834 = K2_24796; ({ const Value t46835[] = {q22_24805, Value((0.5 * on13_24806))}; invoke(t46834, NM(233), SITE(29678), t46835, uint32_t(2)); }); }), Value(false)}; invoke(t46832, NM(245), SITE(29679), t46833, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t46836 = P15_24797; ({ const Value t46837[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_24803))), null, Value(true)}; invoke(t46836, NM(231), SITE(29680), t46837, uint32_t(5)); }); });
(void)({ const Value t46838 = P15_24797; ({ const Value t46839[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_24803) - 1.0))))), ({ const Value t46840 = K2_24796; ({ const Value t46841[] = {q2_24804, Value((0.8 * on13_24806))}; invoke(t46840, NM(233), SITE(29681), t46841, uint32_t(2)); }); }), Value(false)}; invoke(t46838, NM(231), SITE(29682), t46839, uint32_t(5)); }); });
(void)({ const Value t46842 = P15_24797; ({ const Value t46843[] = {TX(2014), Value(5.8), Value(11.4), Value(2.4), ({ const Value t46844 = K2_24796; ({ const Value t46845[] = {G.WHITE13_2305, Value(on13_24806)}; invoke(t46844, NM(233), SITE(29683), t46845, uint32_t(2)); }); })}; invoke(t46842, NM(37), SITE(29684), t46843, uint32_t(5)); }); });
}
}
}
(void)({ const Value t46846 = c3_24798; invoke(t46846, NM(38), SITE(29685), nullptr, uint32_t(0)); });
(void)({ const Value t46847[] = {K2_24796, ({ const Value t46848 = P15_24797; ({ const Value t46849[] = {Value(5.8)}; invoke(t46848, NM(83), SITE(29686), t46849, uint32_t(1)); }); }), ({ const Value t46850 = P15_24797; ({ const Value t46851[] = {Value(12.4)}; invoke(t46850, NM(241), SITE(29687), t46851, uint32_t(1)); }); }), Value((11.0 * num(get(P15_24797, NM(235), SITE(29688))))), q2_24804, Value((0.3 * num(get(L5_24799, NM(203), SITE(29689)))))}; call(G.glow2_2239, undefined, t46847, uint32_t(6)); });
return undefined;
}
// function 76038
Value w2827(const Call& c) { Globals& G = *now_; (void)c;   const double h4_24875 = num(c.fn->held_()[0]); const double D9_24877 = num(c.fn->held_()[1]);  Value __24878 = c[0]; Value e_24879 = c[1]; 
return listed({listed({Value((((-h4_24875) + 2.0) + ((num(e_24879) * (G.STOPS_2332 - 4.0)) / 8.0))), Value((D9_24877 + 1.2))}), listed({Value((((-h4_24875) + 2.0) + ((num(e_24879) * (G.STOPS_2332 - 4.0)) / 8.0))), Value(((D9_24877 + 5.9) + (std::sin(((num(e_24879) / 8.0) * M_PI)) * 1.0)))})});
}
// boards8 84022
Value f2959(Value K_26083, Value n3_26084, Value z_26085, Value i0_26086, Value N8_26087, Value x02_26088, Value dx_26089, Value SP_26090, Value Y_26091) { Globals& G = *now_; 
const Value t49358 = K_26083; needObject(t49358); Value c2_26092 = get(t49358, NM(128), SITE(31134)); Value css12_26093 = get(t49358, NM(233), SITE(31135)); Value mixc16_26094 = get(t49358, NM(234), SITE(31136)); Value L3_26095 = get(t49358, NM(171), SITE(31137)); Value tone3_26096 = get(t49358, NM(284), SITE(31138)); Value world_26097 = get(t49358, NM(119), SITE(31139)); Value f3_26098 = get(t49358, NM(181), SITE(31140)); Value dz_26099 = get(t49358, NM(285), SITE(31141)); Value PX_26100 = get(t49358, NM(296), SITE(31142)); Value PY_26101 = get(t49358, NM(297), SITE(31143)); double m3_26102 = (num(f3_26098) / num(add(z_26085, dz_26099))); double F6_26103 = 260.0; Value sd_26104 = get(world_26097, NM(106), SITE(31144)); double D9_26105 = (less(z_26085, Value(200.0), 1) ? 5.0 : 2.6); double a2_26107 = std::floor(((num(i0_26086) * num(dx_26089)) / D9_26105)); double b_26108 = std::ceil(((num(add(i0_26086, N8_26087)) * num(dx_26089)) / D9_26105));
for (Walk t49359(listed({Value(1.0), Value(0.0)})); t49359.next();) { Value pale2_26110 = t49359.now();
{
Value post2_26111 = Value(array()); Value rail3_26112 = Value(array());
{ double i_26114 = a2_26107;
for (; (i_26114 < b_26108); (i_26114 = (i_26114 + 1.0))) {
{
double X_26115 = (i_26114 * D9_26105); double j_26116 = std::floor((X_26115 / F6_26103));
if (((((!equal(Value((less(({ const Value t49361[] = {sd_26104, add(Value(1770.0), n3_26084), Value(j_26116)}; call(G.hash_224, undefined, t49361, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_26110) || less(({ const Value t49362[] = {sd_26104, add(Value(1773.0), n3_26084), Value(j_26116)}; call(G.hash_224, undefined, t49362, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t49363[] = {K_26083, Value(X_26115), TX(2063)}; call(G.share4_2570, undefined, t49363, uint32_t(3)); }), Value(0.6), 0)) || (less(z_26085, Value(130.0), 0) && !truthy(({ const Value t49364 = K_26083; ({ const Value t49365[] = {Value(X_26115), Value(24.0)}; invoke(t49364, NM(305), SITE(31145), t49365, uint32_t(2)); }); })))) || less(({ const Value t49366 = get(K_26083, NM(78), SITE(31146)); ({ const Value t49367[] = {Value(X_26115), z_26085}; invoke(t49366, NM(306), SITE(31147), t49367, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_26117 = ({ const Value t49368[] = {Value(X_26115), z_26085}; call(PX_26100, undefined, t49368, uint32_t(2)); }); Value y_26118 = f2960(X_26115, PY_26101, K_26083, z_26085);
if ((less(x_26117, Value((num(get(get(K_26083, NM(82), SITE(31148)), NM(7), SITE(31149))) - 20.0)), 0) || less(x_26117, add(get(K_26083, NM(300), SITE(31150)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t49369 = post2_26111; ({ const Value t49370[] = {listed({x_26117, y_26118})}; invoke(t49369, NM(2), SITE(31151), t49370, uint32_t(1)); }); });
if ((less(({ const Value t49371[] = {sd_26104, add(Value(1776.0), n3_26084), Value(double(i32(i_26114) >> (u32(5.0) & 31)))}; call(G.hash_224, undefined, t49371, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t49372 = K_26083; ({ const Value t49373[] = {Value((X_26115 + D9_26105)), Value(24.0)}; invoke(t49372, NM(305), SITE(31152), t49373, uint32_t(2)); }); })) && less(z_26085, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t49374 = rail3_26112; ({ const Value t49375[] = {listed({x_26117, y_26118, ({ const Value t49376[] = {Value((X_26115 + D9_26105)), z_26085}; call(PX_26100, undefined, t49376, uint32_t(2)); }), f2960((X_26115 + D9_26105), PY_26101, K_26083, z_26085)})}; invoke(t49374, NM(2), SITE(31153), t49375, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_26111, SITE(31154)))) {
continue;
}
Value col_26113 = ({ const Value t49377[] = {({ const Value t49378[] = {z_26085, ({ const Value t49379 = L3_26095; ({ const Value t49380[] = {(truthy(pale2_26110) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t49379, NM(267), SITE(31155), t49380, uint32_t(1)); }); })}; call(tone3_26096, undefined, t49378, uint32_t(2)); }), get(L3_26095, NM(78), SITE(31156)), Value((0.1 + (0.4 * (1.0 - num(get(L3_26095, NM(263), SITE(31157)))))))}; call(mixc16_26094, undefined, t49377, uint32_t(3)); });
(void)({ const Value t49381 = c2_26092; invoke(t49381, NM(159), SITE(31158), nullptr, uint32_t(0)); });
for (Walk t49382(rail3_26112); t49382.next();) { const Value t49383 = listOf(t49382.now()); Value x_26119 = element(t49383, 0.0); Value y_26120 = element(t49383, 1.0); Value x2_26121 = element(t49383, 2.0); Value y2_26122 = element(t49383, 3.0);
for (Walk t49384((less(z_26085, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t49384.next();) { Value h4_26123 = t49384.now();
{
(void)({ const Value t49385 = c2_26092; ({ const Value t49386[] = {x_26119, Value((num(y_26120) - (num(h4_26123) * m3_26102)))}; invoke(t49385, NM(166), SITE(31159), t49386, uint32_t(2)); }); });
(void)({ const Value t49387 = c2_26092; ({ const Value t49388[] = {x2_26121, Value((num(y2_26122) - (num(h4_26123) * m3_26102)))}; invoke(t49387, NM(165), SITE(31160), t49388, uint32_t(2)); }); });
}
}
}
(void)({ const Value t49390 = ({ const Value t49389[] = {col_26113, Value(0.95)}; call(css12_26093, undefined, t49389, uint32_t(2)); }); set(c2_26092, NM(158), t49390, SITE(31161)); t49390; });
(void)({ const double t49391 = Jmax(0.8, (0.15 * m3_26102)); set(c2_26092, NM(162), Value(t49391), SITE(31162)); t49391; });
(void)({ const Value t49392 = c2_26092; invoke(t49392, NM(163), SITE(31163), nullptr, uint32_t(0)); });
(void)({ const Value t49393 = c2_26092; invoke(t49393, NM(159), SITE(31164), nullptr, uint32_t(0)); });
for (Walk t49394(post2_26111); t49394.next();) { const Value t49395 = listOf(t49394.now()); Value x_26124 = element(t49395, 0.0); Value y_26125 = element(t49395, 1.0);
{
(void)({ const Value t49396 = c2_26092; ({ const Value t49397[] = {x_26124, y_26125}; invoke(t49396, NM(166), SITE(31165), t49397, uint32_t(2)); }); });
(void)({ const Value t49398 = c2_26092; ({ const Value t49399[] = {x_26124, Value((num(y_26125) - (1.5 * m3_26102)))}; invoke(t49398, NM(165), SITE(31166), t49399, uint32_t(2)); }); });
}
}
(void)({ const double t49400 = Jmax(0.9, (0.14 * m3_26102)); set(c2_26092, NM(162), Value(t49400), SITE(31167)); t49400; });
(void)({ const Value t49401 = c2_26092; invoke(t49401, NM(163), SITE(31168), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 88921
Value f3040(double i_26778, Value Q2_26770, Value z_26771, double j_26772) { Globals& G = *now_; 
return ({ const Value t51125[] = {({ const Value t51126 = get(Q2_26770, NM(1600), SITE(32164)); !t51126.none() ? t51126 : get(Q2_26770, NM(106), SITE(32165)); }), Value((7100.0 + i_26778)), Value(double(i32(num(z_26771)) | i32(0.0))), Value(j_26772)}; call(G.hash_224, undefined, t51125, uint32_t(4)); });
}
// columns 88967
Value f3051(Value K_26844, Value Q2_26845, double z_26846, Value o_26847) { Globals& G = *now_; 
const Value t51234 = listOf(({ const Value t51233[] = {K_26844, Value(z_26846), Value(50.0)}; call(G.span3_2737, undefined, t51233, uint32_t(3)); })); Value x02_26848 = element(t51234, 0.0); Value x12_26849 = element(t51234, 1.0); double h4_26850 = Jround(num(({ const Value t51235 = Q2_26845; ({ const Value t51236[] = {Value(z_26846)}; invoke(t51235, NM(13), SITE(32248), t51236, uint32_t(1)); }); })));
{ double i_26851 = std::floor((num(x02_26848) / num(get(o_26847, NM(1601), SITE(32249)))));
for (; ({ double t51238 = i_26851; (t51238 <= std::ceil((num(x12_26849) / num(get(o_26847, NM(1601), SITE(32250)))))); }); (i_26851 = (i_26851 + 1.0))) {
{
double X_26852 = ({ double t51241 = ({ double t51240 = (i_26851 + 0.5); (t51240 + (0.3 * (num(({ const Value t51239[] = {get(Q2_26845, NM(106), SITE(32251)), Value(7150.0), Value(double(i32(z_26846) | i32(0.0))), Value(i_26851)}; call(G.hash_224, undefined, t51239, uint32_t(4)); })) - 0.5))); }); (t51241 * num(get(o_26847, NM(1601), SITE(32252)))); });
if ((({ Value t51244 = ({ const Value t51242[] = {get(Q2_26845, NM(106), SITE(32253)), Value(7151.0), Value(double(i32(z_26846) | i32(0.0))), Value(i_26851)}; call(G.hash_224, undefined, t51242, uint32_t(4)); }); less(t51244, ({ const Value t51243 = get(o_26847, NM(60), SITE(32254)); !t51243.none() ? t51243 : Value(0.6); }), 1); }) || less(({ const Value t51245 = Q2_26845; ({ const Value t51246[] = {Value(X_26852), Value(z_26846)}; invoke(t51245, NM(1597), SITE(32255), t51246, uint32_t(2)); }); }), Value((h4_26850 * 0.8)), 0))) {
continue;
}
Value D9_26853 = ({ double t51248 = double(i32((num(({ const Value t51247[] = {get(Q2_26845, NM(106), SITE(32256)), Value(7152.0), Value(i_26851)}; call(G.hash_224, undefined, t51247, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3039(Q2_26845, Value((z_26846 + 2.0)), t51248, made(SHAPE(466), {TX(2112), listed({Value(h4_26850), Value(h4_26850)})})); });
(void)f3041(K_26844, Q2_26845, D9_26853, Value(X_26852), Value(z_26846), ({ const Value t51249 = Q2_26845; ({ const Value t51250[] = {Value(X_26852)}; invoke(t51249, NM(364), SITE(32257), t51250, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// one8 90489
double f3213(double e_27910, double n3_27911, Value Q2_27898) { Globals& G = *now_; 
return double(i32((num(({ const Value t53891[] = {get(Q2_27898, NM(106), SITE(33874)), Value(7801.0), Value(e_27910)}; call(G.hash_224, undefined, t53891, uint32_t(3)); })) * n3_27911)) | i32(0.0));
}
// span7 92767
Value f3330(double G16_28794, Value K_28731, Value PX_28745, Value z_28733, Value box10_28750, Value dz_28744, Value f3_28743, Value right_28749) { 
return listed({Value((std::floor((({ Value t55847 = get(K_28731, NM(77), SITE(35053)); (num(t55847) - (({ double t55846 = ({ Value t55845 = ({ const Value t55844[] = {get(K_28731, NM(77), SITE(35054)), z_28733}; call(PX_28745, undefined, t55844, uint32_t(2)); }); (num(t55845) - num(get(box10_28750, NM(7), SITE(35055)))); }); (t55846 * num(add(z_28733, dz_28744))); }) / num(f3_28743))); }) / G16_28794)) - 2.0)), Value((std::ceil((num(({ Value t55850 = get(K_28731, NM(77), SITE(35056)); add(t55850, Value((({ double t55849 = (num(right_28749) - num(({ const Value t55848[] = {get(K_28731, NM(77), SITE(35057)), z_28733}; call(PX_28745, undefined, t55848, uint32_t(2)); }))); (t55849 * num(add(z_28733, dz_28744))); }) / num(f3_28743)))); })) / G16_28794)) + 2.0))});
}
// function 95205
Value w3448(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29715 = c.fn->held_()[0]; const double w_29716 = num(c.fn->held_()[1]); const Value s2_29718 = c.fn->held_()[2];  Value K2_29736 = c[0]; Value P15_29737 = c[1]; 
return ({ const Value t57834[] = {K2_29736, P15_29737, add(a2_29715, Value((w_29716 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t57835[] = {listed({TX(2241), TX(2219), TX(2242)}), ({ const Value t57836[] = {s2_29718, Value(9.0)}; call(G.hash_224, undefined, t57836, uint32_t(2)); })}; call(G.pickOf2_3017, undefined, t57835, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_2975, undefined, t57834, uint32_t(10)); });
}
// function 95217
Value w3450(const Call& c) { (void)c;   const Value K_29713 = c.fn->held_()[0];  Value __29744 = c[0]; Value e_29745 = c[1]; 
return Value(Jmod(num(add(e_29745, Value(std::floor((num(get(K_29713, NM(123), SITE(36250))) * 3.0))))), 3.0));
}
// function 96183
Value w3555(const Call& c) { (void)c;   const double a2_30403 = num(c.fn->held_()[0]); const double w_30404 = num(c.fn->held_()[1]); const double y12_30412 = num(c.fn->held_()[2]);  Value __30423 = c[0]; Value e_30424 = c[1]; 
return listed({listed({Value((a2_30403 + (w_30404 * (0.1 + (0.1 * num(e_30424)))))), Value((y12_30412 + 0.8))}), listed({Value((a2_30403 + (w_30404 * (0.1 + (0.1 * num(e_30424)))))), Value((y12_30412 + 1.15))})});
}
// zojo 96640
Value f3587(Value K_30679, Value i_30680, Value T4_30681) { Globals& G = *now_; 
Value P14_30682 = ({ const Value t60293[] = {K_30679, T4_30681}; call(G.at6_3069, undefined, t60293, uint32_t(2)); }); Value s2_30683 = get(i_30680, NM(106), SITE(37365));
(void)({ const Value t60294[] = {K_30679, P14_30682, listed({listed({Value((-17.0)), Value(12.0), TX(2254)}), listed({Value(17.0), Value(13.0), TX(2261)}), listed({Value((-23.0)), Value(11.0), TX(2246)}), listed({Value(23.0), Value(9.0), TX(2254)})}), s2_30683}; call(G.trees_3074, undefined, t60294, uint32_t(4)); });
(void)f3548(K_30679, P14_30682, 0.0, 20.0, made(SHAPE(557), {Value(1.0), TX(2329), Value(1.0)}));
Value f3_30684 = ({ const Value t60295[] = {K_30679}; call(G.near6_2235, undefined, t60295, uint32_t(1)); });
for (Walk t60296(listed({Value((-1.0)), Value(1.0)})); t60296.next();) { Value d_30685 = t60296.now();
{
(void)({ const Value t60297 = P14_30682; ({ const Value t60298[] = {Value(((num(d_30685) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t60299[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_30684, undefined, t60299, uint32_t(1)); })}; invoke(t60297, NM(82), SITE(37366), t60298, uint32_t(5)); }); });
(void)({ const Value t60300 = P14_30682; ({ const Value t60301[] = {listed({listed({Value(((num(d_30685) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_30685) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_30685) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_30685) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t60302[] = {element(G.TILE5_3057, 0.0)}; call(f3_30684, undefined, t60302, uint32_t(1)); })}; invoke(t60300, NM(245), SITE(37367), t60301, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3587(const Call& c) { (void)c;  return Value(f3587(c[0], c[1], c[2])); }
// pier 102354
Value f3777(Value sc_32314, Value L3_32315, Value F6_32316, Value R3_32317, Value b_32318, Value s2_32319, double deep4_32320, Value out10_32321) { Globals& G = *now_; 
Value p_32322 = ({ const Value t63437[] = {s2_32319}; call(F6_32316, undefined, t63437, uint32_t(1)); }); double bed3_32323 = num(({ const Value t63438 = global(NM(14), SITE(38925)); ({ Arr* t63439 = array(1); spread(t63439, ({ const Value t63440 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t63441[] = {Value(function(w3778, "", 1, {p_32322, sc_32314, s2_32319}, 2))}; invoke(t63440, NM(16), SITE(38926), t63441, uint32_t(1)); }); })); const Value t63439r = invoke(t63438, NM(287), SITE(38927), t63439->a, uint32_t(t63439->n)); keep(t63439); t63439r; }); })); Value sea_32324 = (truthy(get(b_32318, NM(371), SITE(38929))) ? Value(0.0) : ({ const Value t63442 = sc_32314; ({ const Value t63443[] = {s2_32319, Value(40.0), Value(bed3_32323)}; invoke(t63442, NM(1471), SITE(38928), t63443, uint32_t(3)); }); })); double low9_32325 = (equal(sea_32324, null) ? bed3_32323 : Jmax(bed3_32323, num(sea_32324))); Value H6_32326 = get(p_32322, NM(200), SITE(38930)); double l_32327 = ((-num(get(p_32322, NM(1664), SITE(38931)))) + 0.9); double r_32328 = (num(get(p_32322, NM(1677), SITE(38932))) - 0.9); double W8_32329 = (r_32328 - l_32327); double tall2_32330 = ((num(H6_32326) - low9_32325) - deep4_32320); bool wide4_32331 = (W8_32329 > 12.0); double one8_32332 = (wide4_32331 ? 1.5 : (W8_32329 * 0.62)); Value X_32333 = (wide4_32331 ? ({ Arr* t63444 = array(3); t63444->push(Value((l_32327 + 1.6))); spread(t63444, ((W8_32329 > 20.0) ? listed({Value(((l_32327 + r_32328) / 2.0))}) : Value(array()))); t63444->push(Value((r_32328 - 1.6))); Value{t63444}; }) : listed({Value(((l_32327 + r_32328) / 2.0))})); Value T4_32334 = ({ const Value t63445[] = {Value((tall2_32330 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_220, undefined, t63445, uint32_t(3)); }); double grow3_32335 = (1.0 + (num(({ const Value t63446[] = {Value((tall2_32330 / 90.0))}; call(G.clamp4_220, undefined, t63446, uint32_t(1)); })) * 0.5));

double foot8_32338 = ((low9_32325 - num(H6_32326)) - 3.0);
for (Walk t63447(X_32333); t63447.next();) { Value x_32365 = t63447.now();
(void)({ double t63448 = (num(x_32365) - (one8_32332 / 2.0)); Value t63449 = add(x_32365, Value((one8_32332 / 2.0))); f3780(t63448, t63449, foot8_32338, ((-deep4_32320) - (wide4_32331 ? 1.1 : 0.9)), T4_32334, G.CONCRETE2_3274, grow3_32335, F6_32316, s2_32319, R3_32317, H6_32326, out10_32321, L3_32315); });
}
(void)({ Value t63450 = add(T4_32334, Value(0.4)); f3780((l_32327 + (wide4_32331 ? 0.2 : (W8_32329 * 0.06))), Value((r_32328 - (wide4_32331 ? 0.2 : (W8_32329 * 0.06)))), ((-deep4_32320) - (wide4_32331 ? 1.1 : 0.9)), (-deep4_32320), t63450, G.CONCRETE2_3274, MISSING, F6_32316, s2_32319, R3_32317, H6_32326, out10_32321, L3_32315); });
if (!equal(sea_32324, null)) {
for (Walk t63451(X_32333); t63451.next();) { Value x_32366 = t63451.now();
{
double y_32367 = (low9_32325 - num(H6_32326));
(void)({ double t63452 = ((num(x_32366) - (one8_32332 / 2.0)) - 0.8); Value t63453 = add(add(x_32366, Value((one8_32332 / 2.0))), Value(0.8)); Value t63454 = add(T4_32334, Value(1.8)); f3780(t63452, t63453, (y_32367 - 1.0), (y_32367 + 0.7), t63454, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_32316, s2_32319, R3_32317, H6_32326, out10_32321, L3_32315); });
}
}
}
return undefined;
}
// function 102396
Value w3788(const Call& c) { (void)c;   const Value z_32398 = c.fn->held_()[0]; const Value Z6_32382 = c.fn->held_()[1]; Box* i_32397 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_32395 = c.fn->held_()[3]; const double c0_32377 = num(c.fn->held_()[4]); const Value sc_32368 = c.fn->held_()[5]; const Value b_32374 = c.fn->held_()[6]; const double turn5_32378 = num(c.fn->held_()[7]); const Value out10_32370 = c.fn->held_()[8];  Value e_32406 = c[0]; 
return ({ Value t63548 = add(f3785(Value((num(add(z_32398, element(Z6_32382, add(i_32397->v, Value(1.0))))) / 2.0)), side7_32395, c0_32377, sc_32368, b_32374, turn5_32378), e_32406); f3786(t63548, Value((num(add(z_32398, element(Z6_32382, add(i_32397->v, Value(1.0))))) / 2.0)), side7_32395, sc_32368, out10_32370); });
}
// line8 104718
Value f3833(Value p_32708, double w_32709, double f3_32710, double z_32711, Value out10_32651) { 
return ({ const Value t64077 = out10_32651; ({ const Value t64078[] = {made(SHAPE(581), {p_32708, Value(w_32709), listed({Value(f3_32710), Value(f3_32710), Value(f3_32710)}), Value(z_32711)})}; invoke(t64077, NM(2), SITE(39249), t64078, uint32_t(1)); }); });
}
// function 105096
Value w3892(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_33083 = c.fn->held_()[0];   
return ({ const Value t64519[] = {element(get(m3_33083, NM(181), SITE(39398)), 0.0)}; call(G.seamOn_3338, undefined, t64519, uint32_t(1)); });
}
// frost 105349
Value f3911(Value q2_33306, Value sc_33275) { 
return ({ const Value t64986 = sc_33275; ({ const Value t64987[] = {q2_33306}; invoke(t64986, NM(281), SITE(39570), t64987, uint32_t(1)); }); });
}
// function 107679
Value w4008(const Call& c) { (void)c;   const Value xs_33822 = c.fn->held_()[0];  Value x_33836 = c[0]; Value i_33837 = c[1]; 
return Value((truthy(i_33837) ? (num(x_33836) - num(element(xs_33822, (num(i_33837) - 1.0)))) : 0.0));
}
// function 107816
Value w4034(const Call& c) { (void)c;     Value s2_33981 = c[0]; 
return made(SHAPE(598), {s2_33981, listed({Value(({ Value t66328 = get(s2_33981, NM(222), SITE(40903)); Jmin(num(t66328), num(({ const Value t66327 = ({ Value t66325; t66325 = ({ const Value t66326 = get(s2_33981, NM(249), SITE(40904)); if (t66326.none()) goto L66324; get(t66326, NM(222), SITE(40905)); }); L66324: t66325; }); !t66327.none() ? t66327 : Value(1000000000.0); }))); })), get(s2_33981, NM(224), SITE(40906)), Value(({ Value t66333 = get(s2_33981, NM(223), SITE(40907)); Jmax(num(t66333), num(({ const Value t66332 = ({ Value t66330; t66330 = ({ const Value t66331 = get(s2_33981, NM(249), SITE(40908)); if (t66331.none()) goto L66329; get(t66331, NM(223), SITE(40909)); }); L66329: t66330; }); !t66332.none() ? t66332 : Value((-1000000000.0)); }))); })), f4031(s2_33981)}), Value((!equal(get(f4030(s2_33981), NM(1713), SITE(40910)), TX(2414)) && !equal(get(f4030(s2_33981), NM(1713), SITE(40911)), TX(2111))))});
}
// V3 109888
Value f4226(Value p_35204, double u_35205, double v_35206, Value b_35198, Value e_35196) { 
return ({ const Value t68563 = b_35198; ({ const Value t68564[] = {Value(({ Value t68565 = element(p_35204, 0.0); (num(t68565) - num(element(e_35196, 0.0))); })), Value(({ Value t68566 = element(p_35204, 1.0); (num(t68566) - num(element(e_35196, 1.0))); })), Value(({ Value t68567 = element(p_35204, 2.0); (num(t68567) - num(element(e_35196, 2.0))); })), Value(u_35205), Value(v_35206)}; invoke(t68563, NM(2), SITE(42482), t68564, uint32_t(5)); }); });
}
// pond2 110267
Value f4302(double X_35636, double z_35637, Value side7_35638, double r_35639, double b_35640, Value c2_35641, Value rim4_35642, Value L3_35560, Value sc_35559, Value out10_35563) { 
double M7_35643 = 12.0; double y_35644 = (0.12 + (z_35637 * 0.0012)); Value s2_35645 = f4296(X_35636, Value(z_35637), side7_35638, sc_35559, out10_35563); Value mid5_35646 = ({ const Value t69136 = s2_35645; ({ const Value t69137[] = {add(add(get(s2_35645, NM(182), SITE(42841)), Value(y_35644)), Value(0.06))}; invoke(t69136, NM(216), SITE(42842), t69137, uint32_t(1)); }); }); Value edge5_35647 = ({ const Value t69138 = global(NM(154), SITE(42843)); ({ const Value t69139[] = {made(SHAPE(11), {Value(M7_35643)}), Value(function(w4303, "", 2, {Value(M7_35643), Value(X_35636), Value(r_35639), Value(z_35637), Value(b_35640), side7_35638, Value(y_35644), sc_35559, out10_35563}, 2))}; invoke(t69138, NM(100), SITE(42844), t69139, uint32_t(2)); }); }); double at0_35648 = Jmod(X_35636, 4000.0);
for (Walk t69140(listed({listed({Value(1.0), rim4_35642, Value(0.0)}), listed({Value(0.9), c2_35641, Value(1.0)})})); t69140.next();) { const Value t69141 = listOf(t69140.now()); Value k_35655 = element(t69141, 0.0); Value col_35656 = element(t69141, 1.0); Value kind3_35657 = element(t69141, 2.0);
{
Value l_35658 = ({ const Value t69142 = edge5_35647; ({ const Value t69143[] = {Value(function(w4304, "", 1, {k_35655, mid5_35646, Value(at0_35648), side7_35638, Value(z_35637)}, 2))}; invoke(t69142, NM(16), SITE(42845), t69143, uint32_t(1)); }); });
{ double i_35664 = 1.0;
for (; ((i_35664 + 2.0) < M7_35643); (void)(i_35664 = (i_35664 + 2.0))) {
(void)({ const Value t69145 = L3_35560; ({ const Value t69146[] = {element(element(l_35658, 0.0), 0.0), element(element(l_35658, i_35664), 0.0), element(element(l_35658, (i_35664 + 1.0)), 0.0), element(element(l_35658, (i_35664 + 2.0)), 0.0), col_35656, kind3_35657, element(element(l_35658, 0.0), 1.0), element(element(l_35658, i_35664), 1.0), element(element(l_35658, (i_35664 + 1.0)), 1.0), element(element(l_35658, (i_35664 + 2.0)), 1.0)}; invoke(t69145, NM(1625), SITE(42846), t69146, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// function 113353
Value w4434(const Call& c) { (void)c;   const double g_36418 = num(c.fn->held_()[0]);  Value t_36419 = c[0]; 
return Value(((-num(t_36419)) / g_36418));
}
// at14 113951
Value f4558(double u_37095, double v_37096, Value a2_37078, Value b_37079, Value d_37081, Value c2_37080) { Globals& G = *now_; 
return listed({({ const Value t71219[] = {({ const Value t71220[] = {element(a2_37078, 0.0), element(b_37079, 0.0), Value(u_37095)}; call(G.I_3623, undefined, t71220, uint32_t(3)); }), ({ const Value t71221[] = {element(d_37081, 0.0), element(c2_37080, 0.0), Value(u_37095)}; call(G.I_3623, undefined, t71221, uint32_t(3)); }), Value(v_37096)}; call(G.I_3623, undefined, t71219, uint32_t(3)); }), ({ const Value t71222[] = {({ const Value t71223[] = {element(a2_37078, 1.0), element(b_37079, 1.0), Value(u_37095)}; call(G.I_3623, undefined, t71223, uint32_t(3)); }), ({ const Value t71224[] = {element(d_37081, 1.0), element(c2_37080, 1.0), Value(u_37095)}; call(G.I_3623, undefined, t71224, uint32_t(3)); }), Value(v_37096)}; call(G.I_3623, undefined, t71222, uint32_t(3)); })});
}
// function 142047
Value w4758(const Call& c) { (void)c;   const Value el2_38306 = c.fn->held_()[0]; const Value o_38308 = c.fn->held_()[1]; const Value i_38307 = c.fn->held_()[2];   
if (truthy(get(el2_38306, NM(1855), SITE(45671)))) {
(void)({ const Value t74159 = ({ const Value t74158 = get(o_38308, NM(1636), SITE(45672)); truthy(t74158) ? t74158 : Value(function(w4759, "", 0, {el2_38306, i_38307, o_38308}, 2)); }); call(t74159, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// did 151010
Value f4808(Value s2_38652, Value c2_38653, Value step4_38654, Value bad_38655, Value who4_38656, Box* FAULTS2_38558, Box* cap4_38586, Box* the2_38580, Box* canHave2_38596, Box* bodily_38616, Box* known4_38566, Box* stamp3_38568, Box* sponsorOffers2_38598, Box* OWNED2_38615) { Globals& G = *now_; 
Value b_38657 = get(c2_38653, NM(449), SITE(45986)); Value kit5_38658 = ({ Value t74606 = G.KITS_90; element(t74606, get(b_38657, NM(135), SITE(45987))); }); Value x_38659 = ({ const Value t74607 = get(kit5_38658, NM(626), SITE(45988)); ({ const Value t74608[] = {Value(function(w4809, "", 1, {step4_38654}, 2))}; invoke(t74607, NM(355), SITE(45989), t74608, uint32_t(1)); }); });
if (equal(step4_38654, TX(662))) {
{
Value e2_38665 = get(b_38657, NM(1915), SITE(45990)); Value done2_38666 = ({ const Value t74609 = get(b_38657, NM(860), SITE(45991)); ({ const Value t74610[] = {Value(function(w4810, "", 1, {}, 2))}; invoke(t74609, NM(52), SITE(45992), t74610, uint32_t(1)); }); }); bool all6_38667 = !truthy(f4857(c2_38653)); Value kept16_38668 = get(b_38657, NM(638), SITE(45993));
if (all6_38667) {
(void)({ const Value t74611 = global(NM(50), SITE(45994)); ({ const Value t74612[] = {e2_38665, made(SHAPE(692), {Value(Jround(num(get(c2_38653, NM(1839), SITE(45995))))), Value(Jround(num(get(c2_38653, NM(1920), SITE(45996))))), get(c2_38653, NM(1500), SITE(45997)), ({ const Value t74613 = get(c2_38653, NM(1911), SITE(45998)); ({ const Value t74614[] = {Value(function(w4811, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2))}; invoke(t74613, NM(52), SITE(45999), t74614, uint32_t(1)); }); }), Value(Jround(num(get(c2_38653, NM(1918), SITE(46000))))), Value(Jround(num(get(c2_38653, NM(1846), SITE(46001))))), get(c2_38653, NM(403), SITE(46002)), get(c2_38653, NM(1919), SITE(46003))})}; invoke(t74611, NM(427), SITE(46004), t74612, uint32_t(2)); }); });
}
(void)({ const Value t74615 = made(SHAPE(693), {done2_38666, Value(all6_38667), kept16_38668}); set(e2_38665, NM(1095), t74615, SITE(46005)); t74615; });
(void)f4804(c2_38653, ({ const Value t74619 = ({ const Value t74616 = kept16_38668; !truthy(t74616) ? t74616 : Value(!truthy(f4862(b_38657))); }); truthy(t74619) ? t74619 : Value(!truthy(({ const Value t74617 = get(b_38657, NM(860), SITE(46006)); ({ const Value t74618[] = {TX(51)}; invoke(t74617, NM(277), SITE(46007), t74618, uint32_t(1)); }); }))); }), FAULTS2_38558, OWNED2_38615, bodily_38616);
(void)f4854(s2_38652, TX(2739), e2_38665);
return glue({({ const Value t74620[] = {get(kit5_38658, NM(1200), SITE(46008))}; call(cap4_38586->v, undefined, t74620, uint32_t(1)); }), TX(2740), ({ const Value t74621[] = {get(kit5_38658, NM(140), SITE(46009))}; call(cap4_38586->v, undefined, t74621, uint32_t(1)); }), TX(2741)});
}
}
(void)({ const Value t74622 = get(b_38657, NM(860), SITE(46010)); ({ const Value t74623[] = {step4_38654}; invoke(t74622, NM(2), SITE(46011), t74623, uint32_t(1)); }); });
if (truthy(({ const Value t74628 = ({ const Value t74627 = ({ const Value t74624 = bad_38655; !truthy(t74624) ? t74624 : get(x_38659, NM(1558), SITE(46012)); }); !truthy(t74627) ? t74627 : Value(!truthy(({ const Value t74625 = get(b_38657, NM(1558), SITE(46013)); ({ const Value t74626[] = {get(x_38659, NM(1558), SITE(46014))}; invoke(t74625, NM(277), SITE(46015), t74626, uint32_t(1)); }); }))); }); !truthy(t74628) ? t74628 : Value(less(lengthOf(get(b_38657, NM(1558), SITE(46016)), SITE(46017)), Value(2.0), 0)); }))) {
(void)({ const Value t74629 = get(b_38657, NM(1558), SITE(46018)); ({ const Value t74630[] = {get(x_38659, NM(1558), SITE(46019))}; invoke(t74629, NM(2), SITE(46020), t74630, uint32_t(1)); }); });
}
(void)({ const Value t74631 = made(SHAPE(694), {TX(2742), Value(0.0), Value(0.0)}); set(c2_38653, NM(1914), t74631, SITE(46021)); t74631; });
if (equal(step4_38654, TX(2743))) {
return glue({({ const Value t74632[] = {get(kit5_38658, NM(1200), SITE(46022))}; call(cap4_38586->v, undefined, t74632, uint32_t(1)); }), TX(2744), ({ const Value t74633[] = {get(c2_38653, NM(110), SITE(46023))}; call(the2_38580->v, undefined, t74633, uint32_t(1)); }), TX(2745)});
}
if (truthy(f4857(c2_38653))) {
return glue({(truthy(({ const Value t74634 = get(b_38657, NM(638), SITE(46027)); !truthy(t74634) ? t74634 : get(x_38659, NM(638), SITE(46028)); })) ? get(get(x_38659, NM(638), SITE(46024)), NM(64), SITE(46025)) : get(x_38659, NM(64), SITE(46026))), TX(2746), get(f4857(c2_38653), NM(64), SITE(46029)), TX(2747)});
}
Value e_38660 = get(b_38657, NM(1915), SITE(46030)); Value place9_38661 = ({ Value t74635 = get(b_38657, NM(135), SITE(46031)); f4861(t74635, get(b_38657, NM(638), SITE(46032))); }); Value o_38662 = get(c2_38653, NM(385), SITE(46033));
(void)({ const Value t74636 = place9_38661; set(c2_38653, NM(110), t74636, SITE(46034)); t74636; });
(void)({ const Value t74637 = null; set(c2_38653, NM(1914), t74637, SITE(46035)); t74637; });
(void)({ const Value t74638 = global(NM(50), SITE(46036)); ({ const Value t74639[] = {c2_38653, made(SHAPE(695), {get(e_38660, NM(1916), SITE(46037)), get(e_38660, NM(1917), SITE(46038)), ({ const Value t74640 = get(e_38660, NM(1918), SITE(46039)); !t74640.none() ? t74640 : Value(97.0); }), get(e_38660, NM(1500), SITE(46040)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t74641 = get(e_38660, NM(1919), SITE(46041)); truthy(t74641) ? t74641 : Value(1.0); }), Value(0.0)})}; invoke(t74638, NM(427), SITE(46042), t74639, uint32_t(2)); }); });
if (truthy(({ const bool t74642 = !truthy(get(b_38657, NM(638), SITE(46043))); t74642 ? Value(t74642) : f4862(b_38657); }))) {
(void)({ const Value t74644 = ({ const Value t74643 = get(e_38660, NM(1846), SITE(46044)); !t74643.none() ? t74643 : Value((truthy(get(b_38657, NM(638), SITE(46045))) ? 80.0 : 95.0)); }); set(c2_38653, NM(1846), t74644, SITE(46046)); t74644; });
}
if (truthy(get(e_38660, NM(403), SITE(46047)))) {
(void)({ const double t74645 = 1.0; set(c2_38653, NM(403), Value(t74645), SITE(46048)); t74645; });
} else {
(void)eraseName(c2_38653, NM(403));
}
(void)eraseName(c2_38653, NM(179));
(void)eraseName(get(c2_38653, NM(531), SITE(46049)), NM(1913));
(void)eraseName(c2_38653, NM(1922));
(void)eraseName(c2_38653, NM(1923));
(void)({ const Value t74653 = ({ Arr* t74646 = array(3); spread(t74646, ({ const Value t74647 = get(c2_38653, NM(1911), SITE(46050)); ({ const Value t74648[] = {Value(function(w4813, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_38616), 0), b_38657, Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2))}; invoke(t74647, NM(52), SITE(46051), t74648, uint32_t(1)); }); })); spread(t74646, get(e_38660, NM(1911), SITE(46052))); spread(t74646, ({ const Value t74651 = ({ const Value t74649 = get(b_38657, NM(1558), SITE(46053)); ({ const Value t74650[] = {Value(function(w4814, "", 1, {c2_38653, Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0), b_38657, Value(reinterpret_cast<uint64_t>(canHave2_38596), 0), place9_38661}, 2))}; invoke(t74649, NM(52), SITE(46054), t74650, uint32_t(1)); }); }); ({ const Value t74652[] = {Value(function(w4816, "", 1, {}, 2))}; invoke(t74651, NM(16), SITE(46055), t74652, uint32_t(1)); }); })); Value{t74646}; }); set(c2_38653, NM(1911), t74653, SITE(46056)); t74653; });
if (truthy(({ const Value t74654 = get(b_38657, NM(1558), SITE(46057)); ({ const Value t74655[] = {TX(2748)}; invoke(t74654, NM(277), SITE(46058), t74655, uint32_t(1)); }); }))) {
(void)({ const double t74656 = Jmin(num(get(c2_38653, NM(1918), SITE(46059))), 34.0); set(c2_38653, NM(1918), Value(t74656), SITE(46060)); t74656; });
}
if (!truthy(({ Value t74657 = f4859(s2_38652); element(t74657, add(TX(2749), get(b_38657, NM(135), SITE(46061)))); }))) {
{
(void)f4855(s2_38652, add(TX(2749), get(b_38657, NM(135), SITE(46062))), MISSING);
(void)({ const Value t74658[] = {s2_38652, get(kit5_38658, NM(1924), SITE(46063))}; call(known4_38566->v, undefined, t74658, uint32_t(2)); });
(void)({ Value t74661 = get(s2_38652, NM(1925), SITE(46064)); ({ const Value t74660 = ({ const Value t74659[] = {s2_38652}; call(stamp3_38568->v, undefined, t74659, uint32_t(1)); }); set(t74661, NM(1125), t74660, SITE(46065)); t74660; }); });
if ((!truthy(lengthOf(get(s2_38652, NM(1926), SITE(46066)), SITE(46067))) && less(lengthOf(get(s2_38652, NM(1927), SITE(46068)), SITE(46069)), Value(2.0), 0))) {
(void)({ const Value t74663 = ({ const Value t74662[] = {s2_38652}; call(sponsorOffers2_38598->v, undefined, t74662, uint32_t(1)); }); set(s2_38652, NM(1926), t74663, SITE(46070)); t74663; });
}
}
}
return get(kit5_38658, NM(860), SITE(46071));
}
Value w4808(const Call& c) { (void)c; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_38580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_38596 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_38566 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_38598 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_38615 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f4808(c[0], c[1], c[2], c[3], c[4], FAULTS2_38558, cap4_38586, the2_38580, canHave2_38596, bodily_38616, known4_38566, stamp3_38568, sponsorOffers2_38598, OWNED2_38615)); }
// telling 152375
Value f4929(Value D9_38974) { 
Box* n3_38975 = box();
Box* ctx_38976 = box();
Box* waiting_38978 = box();
Box* CATCH_38979 = box();
Box* TELL_38980 = box();
Box* SPARE_38981 = box();
Box* FIXED_38982 = box();
Box* begin4_38984 = box();
begin4_38984->v = Value(function(w4932, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_38979), 0), D9_38974, Value(reinterpret_cast<uint64_t>(SPARE_38981), 0), Value(reinterpret_cast<uint64_t>(TELL_38980), 0), Value(reinterpret_cast<uint64_t>(FIXED_38982), 0)}, 0));
Value answer3_38988 = Value(function(w4933, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), D9_38974, Value(reinterpret_cast<uint64_t>(n3_38975), 0)}, 0));
Value late3_38989 = Value(function(w4934, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_38978), 0), Value(reinterpret_cast<uint64_t>(ctx_38976), 0), D9_38974, Value(reinterpret_cast<uint64_t>(n3_38975), 0)}, 0));
Value week2_38991 = Value(function(w4936, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_38984), 0), Value(reinterpret_cast<uint64_t>(ctx_38976), 0), D9_38974, Value(reinterpret_cast<uint64_t>(CATCH_38979), 0), Value(reinterpret_cast<uint64_t>(SPARE_38981), 0), Value(reinterpret_cast<uint64_t>(TELL_38980), 0), Value(reinterpret_cast<uint64_t>(FIXED_38982), 0), Value(reinterpret_cast<uint64_t>(n3_38975), 0)}, 0));
Value hear2_38992 = Value(function(w4937, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 0));
Value bark2_38994 = Value(function(w4940, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 0));
Value known4_38995 = Value(function(w4946, "known4", 1, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 0));
n3_38975->v = Value(function(w4948, "n3", 1, {D9_38974}, 2));
ctx_38976->v = Value(function(w4949, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 2));
Value run9_38977 = Value(function(w4953, "run9", 1, {}, 2));
waiting_38978->v = Value(function(w4954, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_38975), 0), Value(reinterpret_cast<uint64_t>(ctx_38976), 0), D9_38974}, 2));
CATCH_38979->v = Value(14.0); TELL_38980->v = listed({TX(2966), TX(2967), TX(2968), TX(2969), TX(2970)}); SPARE_38981->v = listed({TX(2971), TX(182), TX(2972), TX(2748), TX(2973), TX(2974), TX(2975), TX(2482), TX(2976)}); FIXED_38982->v = made(SHAPE(735), {Value(5.0), Value(15.0)});
Value text2_38985 = Value(function(w4956, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), run9_38977, Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 2));
Value scene3_38986 = Value(function(w4957, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), text2_38985, Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974, run9_38977}, 2));
Value after_38987 = Value(function(w4959, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 2));
Value heard_38993 = Value(function(w4960, "heard", 1, {}, 2));
Value TRIPS_38996 = listed({listed({TX(35), TX(182)}), listed({TX(34), TX(653)}), listed({TX(53), TX(42)}), listed({TX(70), TX(33)})});
Value away3_38997 = Value(function(w4962, "away3", 2, {D9_38974, TRIPS_38996}, 2));
Value x__38998 = made(SHAPE(736), {n3_38975->v, waiting_38978->v, text2_38985, scene3_38986, after_38987, answer3_38988, late3_38989, week2_38991, begin4_38984->v, hear2_38992, heard_38993, bark2_38994, known4_38995, away3_38997, Value(function(w4963, "short", 1, {}, 2)), Value(function(w4964, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 2)), Value(function(w4965, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 2)), Value(function(w4966, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_38976), 0), Value(reinterpret_cast<uint64_t>(n3_38975), 0), D9_38974}, 2)), ctx_38976->v});
return x__38998;
}
// function 153275
Value w5027(const Call& c) { (void)c;   const Value j_39296 = c.fn->held_()[0];  Value x_39340 = c[0]; 
return Value(!equal(x_39340, j_39296));
}
// function 153357
Value w5035(const Call& c) { (void)c;     Value l_39373 = c[0]; 
return get(l_39373, NM(100), SITE(47927));
}
// function 154606
Value w5088(const Call& c) { (void)c;     Value x_39552 = c[0]; 
return element(x_39552, 1.0);
}
// pairOff 154774
Value f5110(Value s2_39621, Value e_39622, Value x_39623, Value y_39624) { Globals& G = *now_; 

return (truthy(get(({ const Value t77559[] = {f5111(x_39623, e_39622, s2_39621), f5111(y_39624, e_39622, s2_39621), made(SHAPE(795), {get(e_39622, NM(2052), SITE(48775)), get(e_39622, NM(857), SITE(48776))})}; call(G.decide_6767, undefined, t77559, uint32_t(3)); }), NM(269), SITE(48777))) ? x_39623 : y_39624);
}
// function 156599
Value w5264(const Call& c) { (void)c;     Value p2_40185 = c[0]; 
return ({ const Value t79614 = p2_40185; ({ const Value t79615[] = {Value(0.26), Value(0.72), Value(function(w5265, "", 1, {}, 2)), Value(0.05)}; invoke(t79614, NM(431), SITE(50692), t79615, uint32_t(4)); }); });
}
// function 156666
Value w5288(const Call& c) { (void)c;     Value p2_40232 = c[0]; 
(void)({ const Value t79737 = p2_40232; ({ const Value t79738[] = {TX(3871), TX(3872)}; invoke(t79737, NM(217), SITE(50754), t79738, uint32_t(2)); }); });
return undefined;
}
// function 157511
Value w5331(const Call& c) { (void)c;   const Value X_40416 = c.fn->held_()[0]; const Value G16_40415 = c.fn->held_()[1]; const Value mx_40418 = c.fn->held_()[2]; const bool clu_40417 = truthy(c.fn->held_()[3]); const Value t_40419 = c.fn->held_()[4];  Value p_40422 = c[0]; 
(void)({ const Value t80111 = p_40422; ({ const Value t80112[] = {X_40416, Value(0.0), Value(function(w5332, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t80111, NM(431), SITE(51033), t80112, uint32_t(6)); }); });
(void)({ const Value t80113 = p_40422; ({ const Value t80114[] = {X_40416, Value(0.195), Value(function(w5333, "", 1, {G16_40415}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t80113, NM(431), SITE(51034), t80114, uint32_t(6)); }); });
(void)({ const Value t80115 = p_40422; ({ const Value t80116[] = {Value((num(mx_40418) - 0.44)), Value(0.76), Value(function(w5334, "", 1, {Value(clu_40417), t_40419}, 2)), Value((clu_40417 ? 0.0 : (0.1 * std::sin((num(t_40419) * 2.0))))), Value(1.4)}; invoke(t80115, NM(431), SITE(51035), t80116, uint32_t(5)); }); });
return undefined;
}
// function 157992
Value w5385(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40615 = c[0]; 
(void)({ const Value t80577 = p2_40615; ({ const Value t80578[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4030)}; invoke(t80577, NM(126), SITE(51271), t80578, uint32_t(5)); }); });
(void)({ const Value t80579 = G.HAM_4977; ({ const Value t80580[] = {Value(function(w5386, "", 2, {p2_40615}, 2))}; invoke(t80579, NM(21), SITE(51272), t80580, uint32_t(1)); }); });
return undefined;
}
// function 158385
Value w5416(const Call& c) { (void)c;     Value p2_40700 = c[0]; 
return ({ const Value t80774 = p2_40700; ({ const Value t80775[] = {Value(0.98), Value(0.735), Value(function(w5417, "", 1, {}, 2))}; invoke(t80774, NM(431), SITE(51382), t80775, uint32_t(3)); }); });
}
// function 158888
Value w5462(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40894 = c[0]; 
(void)({ const Value t81311 = p2_40894; ({ const Value t81312[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t81311, NM(315), SITE(51663), t81312, uint32_t(3)); }); });
(void)({ const Value t81313 = p2_40894; ({ const Value t81314[] = {Value(0.08), Value(0.0), Value(function(w5463, "", 1, {dim12_40810}, 2)), Value((-0.14))}; invoke(t81313, NM(431), SITE(51664), t81314, uint32_t(4)); }); });
return undefined;
}
// function 159584
Value w5497(const Call& c) { (void)c;   const Value s2_40959 = c.fn->held_()[0];  Value p3_41016 = c[0]; 
(void)({ Value t81822 = ({ const Value t81821 = get(s2_40959, NM(2173), SITE(51922)); !t81821.none() ? t81821 : Value(0.0); }); f5218(p3_41016, t81822, made(SHAPE(881), {get(s2_40959, NM(2224), SITE(51923))})); });
return undefined;
}
// function 159653
Value w5513(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40969 = c.fn->held_()[0];  Value p2_41039 = c[0]; 
if (truthy(({ const Value t81915[] = {H6_40969, TX(4182)}; call(G.has8_5047, undefined, t81915, uint32_t(2)); }))) {
{
(void)({ const Value t81916 = p2_41039; ({ const Value t81917[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4276)}; invoke(t81916, NM(126), SITE(51970), t81917, uint32_t(5)); }); });
if (less(get(p2_41039, NM(135), SITE(51971)), Value(40.0), 1)) {
{ double a2_41041 = 0.06;
for (; (a2_41041 < 1.24); (void)(a2_41041 = (a2_41041 + 0.08))) {
{ double b_41042 = 0.06;
for (; (b_41042 < 0.76); (void)(b_41042 = (b_41042 + 0.08))) {
(void)({ const Value t81920 = p2_41039; ({ const Value t81921[] = {Value(a2_41041), Value(b_41042), Value(0.011), Value(0.011), TX(4277), Value(0.0)}; invoke(t81920, NM(126), SITE(51972), t81921, uint32_t(6)); }); });
} }
} }
}
Value n3_41040 = ({ const Value t81922[] = {Value(std::floor(((num(get(H6_40969, NM(1971), SITE(51973))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp37_5030, undefined, t81922, uint32_t(3)); });
{ double i_41043 = 0.0;
for (; (i_41043 < 11.0); (i_41043 = (i_41043 + 1.0))) {
{
double a2_41044 = (0.08 + (i_41043 * 0.072)); double L3_41045 = (0.13 + (i_41043 * 0.017));
if ((i_41043 == 3.0)) {
{
(void)({ const Value t81924 = p2_41039; ({ const Value t81925[] = {Value(a2_41044), Value((0.68 - L3_41045)), Value(function(w5514, "", 1, {Value(L3_41045)}, 2))}; invoke(t81924, NM(431), SITE(51974), t81925, uint32_t(3)); }); });
(void)({ const Value t81926 = p2_41039; ({ const Value t81927[] = {TX(4278), Value(a2_41044), Value(((0.69 - L3_41045) - 0.06)), Value(0.035), TX(4177)}; invoke(t81926, NM(122), SITE(51975), t81927, uint32_t(5)); }); });
}
} else {
if (({ double t81928 = i_41043; less(Value(t81928), add(n3_41040, Value(1.0)), 0); })) {
(void)({ const Value t81929 = p2_41039; ({ const Value t81930[] = {Value(a2_41044), Value((0.68 - L3_41045)), Value(function(w5516, "", 1, {Value(L3_41045)}, 2))}; invoke(t81929, NM(431), SITE(51976), t81930, uint32_t(3)); }); });
} else {
(void)({ const Value t81931 = p2_41039; ({ const Value t81932[] = {Value(a2_41044), Value((0.68 - L3_41045)), Value(function(w5517, "", 1, {Value(L3_41045)}, 2))}; invoke(t81931, NM(431), SITE(51977), t81932, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t81933 = p2_41039; ({ const Value t81934[] = {Value(1.0), Value(0.3), Value(function(w5519, "", 1, {}, 2))}; invoke(t81933, NM(431), SITE(51978), t81934, uint32_t(3)); }); });
(void)({ const Value t81935 = p2_41039; ({ const Value t81936[] = {Value(1.14), Value(0.32), Value(function(w5520, "", 1, {}, 2))}; invoke(t81935, NM(431), SITE(51979), t81936, uint32_t(3)); }); });
(void)({ const Value t81937 = p2_41039; ({ const Value t81938[] = {Value(0.5), Value(0.16), Value(function(w5521, "", 1, {}, 2))}; invoke(t81937, NM(431), SITE(51980), t81938, uint32_t(3)); }); });
(void)({ const Value t81939 = p2_41039; ({ const Value t81940[] = {TX(4279), Value(0.3), Value(0.06), Value(0.035), TX(4177)}; invoke(t81939, NM(122), SITE(51981), t81940, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t81941 = p2_41039; ({ const Value t81942[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(3988), Value(0.03)}; invoke(t81941, NM(255), SITE(51982), t81942, uint32_t(3)); }); });
for (Walk t81943(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t81943.next();) { const Value t81944 = listOf(t81943.now()); Value a2_41052 = element(t81944, 0.0); Value L3_41053 = element(t81944, 1.0);
{
(void)({ const Value t81945 = p2_41039; ({ const Value t81946[] = {listed({listed({a2_41052, Value(0.5)}), listed({a2_41052, Value(0.46)})}), G.INK12_5033, Value(0.008)}; invoke(t81945, NM(183), SITE(51983), t81946, uint32_t(3)); }); });
(void)({ const Value t81947 = p2_41039; ({ const Value t81948[] = {a2_41052, Value((0.44 - num(L3_41053))), Value(function(w5522, "", 1, {L3_41053}, 2))}; invoke(t81947, NM(431), SITE(51984), t81948, uint32_t(3)); }); });
}
}
(void)({ const Value t81949 = p2_41039; ({ const Value t81950[] = {Value(0.7), Value(0.16), Value(function(w5523, "", 1, {}, 2))}; invoke(t81949, NM(431), SITE(51985), t81950, uint32_t(3)); }); });
(void)({ const Value t81951 = p2_41039; ({ const Value t81952[] = {Value(0.98), Value(0.2), Value(function(w5524, "", 1, {}, 2))}; invoke(t81951, NM(431), SITE(51986), t81952, uint32_t(3)); }); });
}
}
return undefined;
}
// function 159661
Value w5515(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_41046 = c.fn->held_()[0]; const double L3_41045 = num(c.fn->held_()[1]);   
return ({ const Value t81955[] = {p3_41046, Value(L3_41045), TX(4177)}; call(G.spanner_1527, undefined, t81955, uint32_t(3)); });
}
// function 159720
Value w5529(const Call& c) { (void)c;   const Value s2_40959 = c.fn->held_()[0];  Value p2_41066 = c[0]; 
(void)({ const Value t82024 = p2_41066; ({ const Value t82025[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t82024, NM(315), SITE(52023), t82025, uint32_t(3)); }); });
(void)({ const Value t82028 = listed({listed({TX(4301), Value(0.0), Value(0.0)}), listed({TX(4302), Value(0.02), Value(0.28)}), listed({({ Value t82027 = listed({TX(4303), TX(4304), TX(4305), TX(4306)}); element(t82027, Jmod(num(({ const Value t82026 = get(s2_40959, NM(2226), SITE(52024)); truthy(t82026) ? t82026 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t82029[] = {Value(function(w5530, "", 1, {p2_41066}, 2))}; invoke(t82028, NM(21), SITE(52025), t82029, uint32_t(1)); }); });
return undefined;
}
// function 161024
Value w5644(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41395 = c.fn->held_()[0]; const Value X_41387 = c.fn->held_()[1];  Value p_41409 = c[0]; 
if (less(t_41395, Value(12.0), 1)) {
(void)({ const Value t82815[] = {p_41409, Value(((num(X_41387) - 0.3) - 0.27)), Value((less(t_41395, Value(14.4), 1) ? 1.12 : 1.32)), t_41395}; call(G.baked_5117, undefined, t82815, uint32_t(4)); });
}
return undefined;
}
// wheels 161504
Value f5758(Value c2_41823) { 
const Value t83577 = c2_41823; needObject(t83577); Value G16_41824 = get(t83577, NM(425), SITE(53014)); Value n3_41825 = get(G16_41824, NM(539), SITE(53015)); Value w_41826 = get(G16_41824, NM(359), SITE(53016)); Value up6_41827 = ({ const Value t83578 = get(c2_41823, NM(635), SITE(53017)); !t83578.none() ? t83578 : Value((equal(get(c2_41823, NM(909), SITE(53018)), TX(2886)) ? 0.5 : 0.2)); }); Value hx7_41828 = get(w_41826, NM(7), SITE(53019)); Value hy2_41829 = add(up6_41827, get(w_41826, NM(126), SITE(53020))); Value r_41830 = get(w_41826, NM(126), SITE(53021)); Value mx_41831 = ({ Value t83579 = add(hx7_41828, r_41830); add(t83579, Value((equal(get(c2_41823, NM(909), SITE(53022)), TX(2886)) ? 0.3 : 0.22))); }); Value pose3_41832 = (equal(get(c2_41823, NM(909), SITE(53023)), TX(2886)) ? TX(180) : TX(4497)); double wait_41833 = ((num(hx7_41828) - (num(r_41830) * 2.0)) - 0.32);
bool one8_41834 = equal(get(G16_41824, NM(56), SITE(53024)), TX(1226)); bool marta_41835 = equal(get(c2_41823, NM(909), SITE(53025)), TX(2886)); double from3_41836 = 3.02; Value light4_41837 = (truthy(get(G16_41824, NM(1133), SITE(53026))) ? TX(4417) : TX(4405)); Value gun_41838 = made(SHAPE(107), {TX(4497), TX(4072)}); double CLICK_41839 = 4.62;
return made(SHAPE(848), {TX(3094), listed({add(hx7_41828, Value(0.1)), Value((0.95 + (num(up6_41827) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_41823, NM(909), SITE(53027)), TX(3094)})}), ({ Arr* t83580 = array(5); spread(t83580, (one8_41834 ? listed({listed({Value(0.03), TX(4498)})}) : ({ const Value t83581 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t83582[] = {Value(function(w5759, "", 1, {}, 2))}; invoke(t83581, NM(16), SITE(53028), t83582, uint32_t(1)); }); }))); t83580->push(listed({Value(1.3), light4_41837, Value((-2.0))})); t83580->push(listed({Value(1.4), TX(4377), Value((-2.0)), Value(0.4), Value((marta_41835 ? 2.18 : 2.97))})); t83580->push(listed({Value(2.95), TX(4417), Value((-7.0))})); spread(t83580, (marta_41835 ? listed({listed({Value(4.05), TX(2672)}), listed({Value(CLICK_41839), TX(4408)})}) : (one8_41834 ? listed({listed({Value((from3_41836 + 0.02)), TX(4498)})}) : ({ const Value t83583 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t83584[] = {Value(function(w5760, "", 1, {Value(from3_41836)}, 2))}; invoke(t83583, NM(16), SITE(53029), t83584, uint32_t(1)); }); })))); Value{t83580}; }), Value(function(w5761, "at", 1, {hx7_41828, Value(marta_41835), mx_41831, hy2_41829, r_41830, Value(wait_41833), Value(from3_41836), Value(one8_41834), c2_41823, pose3_41832, gun_41838, Value(CLICK_41839), up6_41827, n3_41825, G16_41824}, 0))});
}
Value w5758(const Call& c) { (void)c;  return Value(f5758(c[0])); }
// at 161831
Value w5844(const Call& c) { Globals& G = *now_; (void)c;   const double y02_42123 = num(c.fn->held_()[0]); const Value clear2_42124 = c.fn->held_()[1]; const Value c2_42118 = c.fn->held_()[2]; const Value G16_42119 = c.fn->held_()[3]; const Value H1_42122 = c.fn->held_()[4]; const Value H22_42126 = c.fn->held_()[5]; const Value d_42125 = c.fn->held_()[6]; const Value far7_42127 = c.fn->held_()[7]; const Value i1_42120 = c.fn->held_()[8]; const Value i2_42121 = c.fn->held_()[9];  Value t_42134 = c[0]; 
bool a2_42135 = less(t_42134, Value(3.75), 0); Value y_42136 = (a2_42135 ? ({ const Value t84089[] = {Value(y02_42123), clear2_42124, ({ const Value t84090[] = {t_42134, Value(0.3), Value(2.1)}; call(G.S21_5141, undefined, t84090, uint32_t(3)); })}; call(G.mix27_5137, undefined, t84089, uint32_t(3)); }) : ({ const Value t84091[] = {clear2_42124, Value(y02_42123), ({ const Value t84092[] = {t_42134, Value(5.4), Value(7.0)}; call(G.S21_5141, undefined, t84092, uint32_t(3)); })}; call(G.mix27_5137, undefined, t84091, uint32_t(3)); })); double dx_42137 = (a2_42135 ? (1.9 * num(({ const Value t84093[] = {t_42134, Value(2.3), Value(4.0)}; call(G.S21_5141, undefined, t84093, uint32_t(3)); }))) : (less(t_42134, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t84094[] = {t_42134, Value(3.6), Value(5.3)}; call(G.S21_5141, undefined, t84094, uint32_t(3)); })))) : (1.9 * num(({ const Value t84095[] = {t_42134, Value(7.4), Value(9.0)}; call(G.S21_5141, undefined, t84095, uint32_t(3)); }))))); Value h4_42138 = ({ Value t84100 = ({ Obj* t84096 = object(2); copyInto(t84096, G16_42119); t84096->put(NM(200), (a2_42135 ? H1_42122 : H22_42126)); Value{t84096}; }); f5795(c2_42118, t84100, y_42136, dx_42137, (truthy(({ const Value t84099 = ({ const Value t84097[] = {t_42134, Value(0.2), Value(2.1)}; call(G.on8_5142, undefined, t84097, uint32_t(3)); }); truthy(t84099) ? t84099 : ({ const Value t84098[] = {t_42134, Value(5.4), Value(7.0)}; call(G.on8_5142, undefined, t84098, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_42134) * 9.0)))) : 0.0)); }); Value stay_42139 = ({ Value t84101 = get(h4_42138, NM(83), SITE(53299)); add(t84101, Value((num(d_42125) * 0.66))); }); bool run9_42140 = less(t_42134, Value(10.6), 1); Value turn5_42141 = ({ const Value t84102[] = {t_42134, Value(9.7), Value(10.6)}; call(G.on8_5142, undefined, t84102, uint32_t(3)); });
Value m3_42142 = undefined;
if (less(t_42134, Value(8.7), 0)) {
{
(void)(m3_42142 = made(SHAPE(855), {get(c2_42118, NM(909), SITE(53300)), stay_42139, Value((-num(d_42125))), t_42134, (truthy(({ const Value t84105 = ({ const Value t84103[] = {t_42134, Value(0.2), Value(2.1)}; call(G.on8_5142, undefined, t84103, uint32_t(3)); }); truthy(t84105) ? t84105 : ({ const Value t84104[] = {t_42134, Value(5.4), Value(7.0)}; call(G.on8_5142, undefined, t84104, uint32_t(3)); }); })) ? TX(204) : TX(927))}));
if (equal(get(m3_42142, NM(113), SITE(53301)), TX(204))) {
(void)({ Value t84107 = m3_42142; Value t84108 = ({ Value t84106 = get(h4_42138, NM(83), SITE(53302)); add(t84106, Value((num(d_42125) * 0.42))); }); f5321(t84107, t84108, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_42134) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t84110 = ({ const Value t84109[] = {t_42134, Value(2.3), Value(5.3)}; call(G.on8_5142, undefined, t84109, uint32_t(3)); }); truthy(t84110) ? t84110 : Value(less(t_42134, Value(7.4), 1)); }))) {
(void)({ Value t84112 = m3_42142; ({ const double t84111 = (((-num(d_42125)) * dx_42137) * 4.0); set(t84112, NM(111), Value(t84111), SITE(53303)); t84111; }); });
}
}
}
}
if (less(t_42134, Value(8.7), 3)) {
(void)(m3_42142 = ({ const Value t84113[] = {t_42134, c2_42118, far7_42127, d_42125}; call(G.standBack_5154, undefined, t84113, uint32_t(4)); }));
}
Value o_42143 = ({ const Value t84114[] = {t_42134, c2_42118, d_42125}; call(G.onlooker_5155, undefined, t84114, uint32_t(3)); });
double pulse_42144 = (truthy(turn5_42141) ? (std::sin((num(t_42134) * 24.0)) * 0.018) : (run9_42140 ? ({ double t84115 = (std::sin((num(t_42134) * 61.0)) * 0.012); (t84115 * (1.0 + (2.0 * std::exp(((-(num(t_42134) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t84116 = object(7); t84116->put(NM(930), made(SHAPE(874), {Value(less(t_42134, Value(8.7), 0)), Value(less(t_42134, Value(7.15), 0)), Value(pulse_42144), Value(run9_42140)})); t84116->put(NM(2214), Value(less(t_42134, Value(8.7), 0))); t84116->put(NM(1444), listed({TX(797)})); t84116->put(NM(2189), listed({m3_42142, o_42143})); { const Name k_ = nameOf(((std::fabs(dx_42137) > 1.25) ? TX(664) : TX(1421))); t84116->put(k_, (less(t_42134, Value(8.7), 0) ? listed({Value(function(w5845, "", 1, {h4_42138, Value(a2_42135), i1_42120, t_42134, i2_42121, H1_42122, H22_42126, c2_42118, G16_42119}, 2))}) : Value(array()))); } t84116->put(NM(2243), Value(true)); t84116->put(NM(260), (run9_42140 ? made(SHAPE(771), {Value((num(t_42134) - 10.6))}) : null)); Value{t84116}; });
}
// at 164324
Value w5895(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42401 = c.fn->held_()[0]; const Value a2_42393 = c.fn->held_()[1]; const double say5_42394 = num(c.fn->held_()[2]); const Value d_42389 = c.fn->held_()[3]; const bool shut3_42395 = truthy(c.fn->held_()[4]); const Value in__42400 = c.fn->held_()[5]; const Value q2_42392 = c.fn->held_()[6]; const Value c2_42388 = c.fn->held_()[7]; const Value G16_42391 = c.fn->held_()[8]; const Value s2_42399 = c.fn->held_()[9]; const Value P14_42390 = c.fn->held_()[10];  Value t_42402 = c[0]; 
Value m3_42403 = ({ const Value t84581[] = {t_42402, TX(2880), listed({listed({Value(0.0), a2_42393, TX(923)}), listed({Value(2.3), a2_42393, TX(61)}), listed({Value((say5_42394 + 0.8)), a2_42393, (equal(get(d_42389, NM(75), SITE(53645)), TX(4563)) ? TX(816) : (equal(get(d_42389, NM(75), SITE(53644)), TX(3162)) ? TX(988) : TX(926)))}), listed({Value((say5_42394 + 2.8)), a2_42393, (shut3_42395 ? TX(792) : TX(762))})}), made(SHAPE(183), {Value(((less(t_42402, Value(1.0), 0) || (shut3_42395 && less(t_42402, in__42400, 1))) ? (-1.0) : 1.0))})}; call(y_42401, undefined, t84581, uint32_t(4)); }); Value o_42404 = ({ const Value t84582[] = {q2_42392, c2_42388, t_42402, Value(99.0)}; call(G.props_5236, undefined, t84582, uint32_t(4)); }); Value z_42405 = ({ const Value t84583[] = {G16_42391, get(d_42389, NM(235), SITE(53646)), t_42402}; call(G.see2_5241, undefined, t84583, uint32_t(3)); }); Value r_42406 = ({ const Value t84584 = s2_42399; ({ const Value t84585[] = {t_42402}; invoke(t84584, NM(53), SITE(53647), t84585, uint32_t(1)); }); });
if (truthy(({ const Value t84586 = r_42406; !truthy(t84586) ? t84586 : Value(less(t_42402, Value((num(in__42400) - 0.8)), 1)); }))) {
(void)({ const double t84587 = 1.0; set(r_42406, NM(108), Value(t84587), SITE(53648)); t84587; });
}
if ((less(t_42402, Value(1.1), 0) && !shut3_42395)) {
(void)({ double t84589 = (num(get(G16_42391, NM(532), SITE(53649))) - 0.1); f5321(m3_42403, Value(t84589), ({ const Value t84588 = get(G16_42391, NM(2180), SITE(53650)); truthy(t84588) ? t84588 : Value(0.8); }), undefined); });
}
double w_42407 = (shut3_42395 ? (less(t_42402, add(in__42400, Value(0.3)), 0) ? 1.0 : ({ double t84592 = (1.0 - num(({ const Value t84590[] = {t_42402, add(in__42400, Value(0.3)), add(in__42400, Value(2.0))}; call(G.S24_5227, undefined, t84590, uint32_t(3)); }))); Jmax(t84592, (0.16 * num(({ const Value t84591[] = {t_42402, add(in__42400, Value(2.6)), add(in__42400, Value(3.0))}; call(G.S24_5227, undefined, t84591, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1006), {Value(object()), ({ Arr* t84593 = array(3); spread(t84593, get(o_42404, NM(2189), SITE(53651))); spread(t84593, (truthy(r_42406) ? listed({r_42406}) : Value(array()))); t84593->push(m3_42403); Value{t84593}; }), made(SHAPE(1007), {Value(w_42407)}), ({ Arr* t84594 = array(2); spread(t84594, (shut3_42395 ? listed({Value(function(w5896, "", 1, {P14_42390, Value(w_42407)}, 2))}) : Value(array()))); spread(t84594, (shut3_42395 ? Value(array()) : get(o_42404, NM(533), SITE(53652)))); Value{t84594}; }), get(z_42405, NM(450), SITE(53653)), ({ Arr* t84595 = array(3); spread(t84595, get(z_42405, NM(479), SITE(53654))); spread(t84595, get(o_42404, NM(359), SITE(53655))); spread(t84595, ((shut3_42395 && less(t_42402, add(in__42400, Value(3.0)), 1)) ? listed({Value(function(w5898, "", 1, {P14_42390, t_42402, in__42400, d_42389}, 2))}) : Value(array()))); Value{t84595}; })});
}
// function 164563
Value w5956(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42612 = c.fn->held_()[0]; const Value d_42611 = c.fn->held_()[1]; const Value t_42622 = c.fn->held_()[2]; const double A3_42617 = num(c.fn->held_()[3]);  Value p_42628 = c[0]; 
return ({ const Value t84926[] = {p_42628, get(P14_42612, NM(128), SITE(53905)), Value(1.3), d_42611, ({ const Value t84927[] = {t_42622, Value((A3_42617 + 0.3)), Value((A3_42617 + 1.7))}; call(G.S35_5253, undefined, t84927, uint32_t(3)); })}; call(G.ring4_5263, undefined, t84926, uint32_t(5)); });
}
// function 172605
Value w6020(const Call& c) { Globals& G = *now_; (void)c;     Value v_42896 = c[0]; Value n3_42897 = c[1]; 
return ({ const Value t85670 = G.host3_5560; ({ const Value t85671[] = {TX(2732), made(SHAPE(1052), {add(Value(40.0), n3_42897), v_42896})}; invoke(t85670, NM(2317), SITE(54540), t85671, uint32_t(2)); }); });
}
// setRival 172767
Value f6032() { Globals& G = *now_; 
Value b_42915 = ({ const Value t85794[] = {get(G.S36_5579, NM(110), SITE(54716))}; call(G.best_5608, undefined, t85794, uint32_t(1)); }); Value c2_42916 = ({ Value t85795 = G.cars5_5557; element(t85795, get(G.S36_5579, NM(110), SITE(54717))); }); Value tr_42917 = ({ const Value t85796[] = {get(G.S36_5579, NM(110), SITE(54718))}; call(G.track2_5584, undefined, t85796, uint32_t(1)); }); Value mine5_42918 = ({ const Value t85798 = ({ const bool t85797 = equal(get(G.S36_5579, NM(1756), SITE(54719)), TX(4750)); !t85797 ? Value(t85797) : b_42915; }); !truthy(t85798) ? t85798 : get(G.venue_5824, NM(350), SITE(54720)); });
(void)({ const Value t85799 = null; set(G.S36_5579, NM(2343), t85799, SITE(54721)); t85799; });
if ((!equal(get(G.S36_5579, NM(1019), SITE(54722)), TX(38)) || equal(get(G.S36_5579, NM(1756), SITE(54723)), TX(3235)))) {
{
(void)({ const Value t85800 = G.host3_5560; ({ const Value t85801[] = {TX(2802), made(SHAPE(1062), {Value((-1.0))})}; invoke(t85800, NM(2317), SITE(54724), t85801, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_5579, NM(1783), SITE(54725)))) {
{
Value r_42924 = ({ Value t85804 = G.S36_5579; ({ const Value t85803 = ({ const Value t85802 = G.runs4_5831; invoke(t85802, NM(1756), SITE(54726), nullptr, uint32_t(0)); }); set(t85804, NM(2343), t85803, SITE(54727)); t85803; }); });
if (truthy(r_42924)) {
{
(void)({ const Value t85806 = ({ const Value t85805[] = {get(r_42924, NM(110), SITE(54728))}; call(G.shape10_4304, undefined, t85805, uint32_t(1)); }); set(r_42924, NM(56), t85806, SITE(54729)); t85806; });
(void)({ const Value t85809 = ({ const Value t85807[] = {get(r_42924, NM(56), SITE(54730)), ({ const Value t85808[] = {get(r_42924, NM(64), SITE(54731))}; call(G.idOf_1267, undefined, t85808, uint32_t(1)); }), null}; call(G.other_1270, undefined, t85807, uint32_t(3)); }); set(r_42924, NM(1021), t85809, SITE(54732)); t85809; });
}
}
(void)({ const Value t85810 = G.host3_5560; ({ const Value t85811[] = {TX(2802), (truthy(r_42924) ? get(r_42924, NM(2317), SITE(54733)) : made(SHAPE(1062), {Value((-1.0))}))}; invoke(t85810, NM(2317), SITE(54734), t85811, uint32_t(2)); }); });
return undefined;
}
}
Value g_42919 = (truthy(mine5_42918) ? f4771(get(b_42915, NM(982), SITE(54735)), MISSING) : ({ const Value t85812 = G.venue_5824; ({ const Value t85813[] = {({ const Value t85814[] = {f4771(get(c2_42916, NM(982), SITE(54736)), MISSING), ({ Value t85815 = G.SKILL_5611; element(t85815, get(G.S36_5579, NM(2344), SITE(54737))); })}; call(G.paced_5612, undefined, t85814, uint32_t(2)); }), get(G.S36_5579, NM(110), SITE(54738))}; invoke(t85812, NM(948), SITE(54739), t85813, uint32_t(2)); }); })); Value car3_42920 = f6012(get(G.S36_5579, NM(110), SITE(54740)), TX(38)); Value own8_42921 = (truthy(mine5_42918) ? car3_42920 : ({ Obj* t85816 = object(3); copyInto(t85816, car3_42920); t85816->put(NM(1864), get(get(c2_42916, NM(1169), SITE(54741)), NM(1864), SITE(54742))); t85816->put(NM(2305), get(c2_42916, NM(2305), SITE(54743))); Value{t85816}; })); Value pos_42922 = ({ Value t85818 = get(tr_42917, NM(1703), SITE(54744)); f4776(g_42919, t85818, ({ Value t85817 = get(tr_42917, NM(1703), SITE(54745)); add(t85817, get(tr_42917, NM(1862), SITE(54746))); })); }); Value v_42923 = (truthy(({ const Value t85821 = mine5_42918; !truthy(t85821) ? t85821 : get(b_42915, NM(0), SITE(54752)); })) ? made(SHAPE(685), {get(b_42915, NM(0), SITE(54747)), get(b_42915, NM(1865), SITE(54748))}) : ({ Value t85819 = get(own8_42921, NM(2305), SITE(54749)); Value t85820 = get(c2_42916, NM(2345), SITE(54750)); f4778(own8_42921, t85819, t85820, pos_42922, get(tr_42917, NM(1703), SITE(54751))); }));
(void)({ Value t85825 = G.S36_5579; ({ const Value t85824 = made(SHAPE(1063), {(truthy(mine5_42918) ? TX(4751) : TX(4752)), pos_42922, ({ const Value t85822[] = {get(G.S36_5579, NM(110), SITE(54753))}; call(G.shape10_4304, undefined, t85822, uint32_t(1)); }), ({ const Value t85823[] = {pos_42922, get(tr_42917, NM(1703), SITE(54754))}; call(G.crossing_4363, undefined, t85823, uint32_t(2)); })}); set(t85825, NM(2343), t85824, SITE(54755)); t85824; }); });
(void)({ const Value t85826 = G.host3_5560; ({ const Value t85827[] = {TX(2802), made(SHAPE(1064), {get(G.S36_5579, NM(110), SITE(54756)), ({ Value t85830 = get(own8_42921, NM(1863), SITE(54757)); add(t85830, Value(({ Value t85829 = get(c2_42916, NM(2345), SITE(54758)); (num(t85829) * ({ Value t85828 = get(own8_42921, NM(1844), SITE(54759)); (num(t85828) - num(get(own8_42921, NM(1863), SITE(54760)))); })); }))); }), pos_42922, get(v_42923, NM(0), SITE(54761)), get(v_42923, NM(1865), SITE(54762))})}; invoke(t85826, NM(2317), SITE(54763), t85827, uint32_t(2)); }); });
return undefined;
}
// getOut 174656
Value f6069(Value kind3_43050) { Globals& G = *now_; 
(void)(G.holdOut_5826 = Value(0.0));
if (truthy(({ const Value t86422 = ({ const Value t86421 = ({ const Value t86420 = get(G.tour_5823, NM(2381), SITE(55369)); !truthy(t86420) ? t86420 : Value(!truthy(get(G.tour_5823, NM(924), SITE(55370)))); }); !truthy(t86421) ? t86421 : get(get(G.host3_5560, NM(939), SITE(55371)), NM(35), SITE(55372)); }); !truthy(t86422) ? t86422 : Value(!truthy(get(get(G.S36_5579, NM(930), SITE(55373)), NM(927), SITE(55374)))); }))) {
{
(void)(G.inD_5827 = ({ const Value t86423 = call(G.auto2_5735, undefined, nullptr, uint32_t(0)); !truthy(t86423) ? t86423 : Value(less(get(get(G.host3_5560, NM(939), SITE(55375)), NM(35), SITE(55376)), Value(0.0), 1)); }));
(void)({ const Value t86424 = G.host3_5560; ({ const Value t86425[] = {TX(4889), made(SHAPE(61), {Value(0.0)})}; invoke(t86424, NM(2317), SITE(55377), t86425, uint32_t(2)); }); });
}
}
(void)({ const Value t86426[] = {Value(0.0)}; call(G.setGas_5636, undefined, t86426, uint32_t(1)); });
(void)({ const Value t86427[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t86427, uint32_t(1)); });
(void)(G.byUp_5657 = (G.byDown_5658 = num((G.byPad_5659 = Value((G.byKey_5660 = 0.0))))));
(void)(G.downFoot_5732 = Value(false));
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5667)) {
{
(void)(G.handSelf_5670 = true);
(void)({ const Value t86428[] = {Value(true)}; call(G.hand6_5671, undefined, t86428, uint32_t(1)); });
}
}
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5738, undefined, nullptr, uint32_t(0));
(void)f6050(Value(false));
(void)({ const Value t86429[] = {Value(false)}; call(G.horn2_5694, undefined, t86429, uint32_t(1)); });
if (truthy(({ const Value t86430 = G.tour_5823; ({ const Value t86431[] = {kind3_43050}; invoke(t86430, NM(111), SITE(55378), t86431, uint32_t(1)); }); }))) {
(void)({ const Value t86432[] = {Value(15.0)}; call(G.buzz_5616, undefined, t86432, uint32_t(1)); });
}
return undefined;
}
// sitIn 174689
Value f6072() { Globals& G = *now_; 
if (!G.shut2_5594) {
return undefined;
}
(void)({ const Value t86439 = G.tour_5823; invoke(t86439, NM(97), SITE(55387), nullptr, uint32_t(0)); });
(void)(G.shut2_5594 = truthy((G.inD_5827 = Value(false))));
(void)({ const Value t86440 = get(G.body2_5553, NM(18), SITE(55388)); ({ const Value t86441[] = {TX(62)}; invoke(t86440, NM(2376), SITE(55389), t86441, uint32_t(1)); }); });
return undefined;
}
// still 675
Value w6191(const Call& c) { Globals& G = *now_; (void)c;     Value c2_43401 = c[0]; 
return Value((equal(c2_43401, get(G.C_30, NM(857), SITE(57125))) ? (1.0 - ({ Value t88005 = get(G.EYE_73, NM(101), SITE(57123)); (num(t88005) * (truthy(get(G.low_60, NM(2366), SITE(57124))) ? 1.0 : 0.72)); })) : 1.0));
}
// function 691
Value w6199(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43407 = c.fn->held_()[0]; const Value all6_43408 = c.fn->held_()[1];  Value k_43415 = c[0]; 
bool na_43416 = (equal(k_43415, TX(2482)) && equal(get(car3_43407, NM(2020), SITE(57160)), TX(3028))); Value c2_43417 = element(all6_43408, (equal(k_43415, TX(2482)) ? (na_43416 ? TX(1211) : TX(4902)) : k_43415));
if (!truthy(c2_43417)) {
return null;
}
Value o_43418 = ({ Arr* t88047 = array(1); spread(t88047, c2_43417); Value{t88047}; });
(void)({ const Value t88048 = (na_43416 ? TX(5057) : element(G.SIDE_76, k_43415)); put(o_43418, Value(1.0), t88048); t88048; });
return o_43418;
}
// back 2017
Value w6332(const Call& c) { (void)c;   const Value DIN3_43697 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1];  Value p_44224 = c[0]; Value S37_44225 = c[1]; Value D9_44226 = c[2]; 
Value W8_44227 = TX(5486); Value x_44228 = get(p_44224, NM(7), SITE(58434));
(void)({ const Value t89947 = p_44224; ({ const Value t89948[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t89949 = p_44224; ({ const Value t89950[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5364), TX(5475), TX(5487)}; invoke(t89949, NM(1062), SITE(58435), t89950, uint32_t(7)); }); }), TX(5488), Value(1.3)}; invoke(t89947, NM(278), SITE(58436), t89948, uint32_t(5)); }); });
(void)({ const Value t89951 = p_44224; ({ const Value t89952[] = {Value(38.0), Value(0.0), Value(95.6), TX(5489)}; invoke(t89951, NM(231), SITE(58437), t89952, uint32_t(4)); }); });
(void)({ const Value t89953 = p_44224; ({ const Value t89954[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t89955 = p_44224; ({ const Value t89956[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t89955, NM(1047), SITE(58438), t89956, uint32_t(3)); }); })}; invoke(t89953, NM(47), SITE(58439), t89954, uint32_t(5)); }); });
(void)({ const Value t89957 = p_44224; ({ const Value t89958[] = {Value(38.0), Value(0.0), Value(91.0), TX(5490)}; invoke(t89957, NM(231), SITE(58440), t89958, uint32_t(4)); }); });
(void)({ const Value t89959 = p_44224; ({ const Value t89960[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t89961 = p_44224; ({ const Value t89962[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5491), TX(5492)}; invoke(t89961, NM(1062), SITE(58441), t89962, uint32_t(6)); }); })}; invoke(t89959, NM(231), SITE(58442), t89960, uint32_t(4)); }); });
(void)({ const Value t89963 = p_44224; ({ const Value t89964[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5493)}; invoke(t89963, NM(47), SITE(58443), t89964, uint32_t(5)); }); });
(void)({ const Value t89965 = p_44224; ({ const Value t89966[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5494), ({ const Value t89967 = p_44224; ({ const Value t89968[] = {S37_44225, Value(0.0)}; invoke(t89967, NM(1385), SITE(58444), t89968, uint32_t(2)); }); }), ({ const Value t89969 = p_44224; ({ const Value t89970[] = {S37_44225, get(S37_44225, NM(288), SITE(58445))}; invoke(t89969, NM(1385), SITE(58446), t89970, uint32_t(2)); }); })}; invoke(t89965, NM(47), SITE(58447), t89966, uint32_t(7)); }); });
(void)({ const Value t89971 = p_44224; ({ const Value t89972[] = {S37_44225, get(S37_44225, NM(1097), SITE(58448)), get(S37_44225, NM(288), SITE(58449)), Value(84.0), Value(7.0), TX(5495)}; invoke(t89971, NM(901), SITE(58450), t89972, uint32_t(6)); }); });
(void)({ const Value t89973 = p_44224; ({ const Value t89974[] = {S37_44225, Value(88.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44227, TX(5496), Value(0.0)}), TX(5497)})}; invoke(t89973, NM(2508), SITE(58451), t89974, uint32_t(3)); }); });
(void)({ const Value t89975 = p_44224; ({ const Value t89976[] = {S37_44225, Value(67.6), Value(12.6), W8_44227, made(SHAPE(1112), {({ Obj* t89977 = object(2); copyInto(t89977, DIN3_43697); t89977->put(NM(122), Value(0.15)); Value{t89977}; }), TX(5188)})}; invoke(t89975, NM(2509), SITE(58452), t89976, uint32_t(5)); }); });
(void)({ const Value t89978 = p_44224; ({ const Value t89979[] = {add(TX(5436), get(S37_44225, NM(2510), SITE(58453))), Value(38.0), Value((-41.0)), Value(6.6), TX(5498), made(SHAPE(1115), {Value(60.0)})}; invoke(t89978, NM(596), SITE(58454), t89979, uint32_t(6)); }); });
for (Walk t89980(listed({Value(4.0), Value(72.0)})); t89980.next();) { Value X_44232 = t89980.now();
(void)({ const Value t89981 = p_44224; ({ const Value t89982[] = {Value((num(X_44232) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5494)}; invoke(t89981, NM(82), SITE(58455), t89982, uint32_t(6)); }); });
}
Value c0_44229 = TX(5499); double w0_44230 = Jmax(1.5, (0.8 / num(get(p_44224, NM(135), SITE(58456)))));
(void)({ const Value t89983 = p_44224; ({ const Value t89984[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_44229, Value(w0_44230)}; invoke(t89983, NM(82), SITE(58457), t89984, uint32_t(8)); }); });
(void)({ const Value t89985 = p_44224; ({ const Value t89986[] = {c0_44229, Value(w0_44230), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t89985, NM(48), SITE(58458), t89986, uint32_t(6)); }); });
(void)({ const Value t89987 = p_44224; ({ const Value t89988[] = {c0_44229, Value(w0_44230), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t89987, NM(48), SITE(58459), t89988, uint32_t(6)); }); });
(void)({ const Value t89989 = p_44224; ({ const Value t89990[] = {c0_44229, Value(w0_44230), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t89989, NM(48), SITE(58460), t89990, uint32_t(6)); }); });
(void)({ const Value t89991 = p_44224; ({ const Value t89992[] = {c0_44229, Value(w0_44230), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t89991, NM(48), SITE(58461), t89992, uint32_t(6)); }); });
(void)({ const Value t89993 = p_44224; ({ const Value t89994[] = {Value(70.0), Value(63.4), Value(3.2), c0_44229}; invoke(t89993, NM(231), SITE(58462), t89994, uint32_t(4)); }); });
(void)({ const Value t89995 = p_44224; ({ const Value t89996[] = {c0_44229, Value((w0_44230 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t89995, NM(48), SITE(58463), t89996, uint32_t(6)); }); });
for (Walk t89997(listed({Value(52.0), Value(55.6), Value(59.2)})); t89997.next();) { Value Y_44233 = t89997.now();
(void)({ const Value t89998 = p_44224; ({ const Value t89999[] = {c0_44229, Value(w0_44230), Value(72.6), Y_44233, Value(76.4), Y_44233}; invoke(t89998, NM(48), SITE(58464), t89999, uint32_t(6)); }); });
}
(void)({ const Value t90000 = p_44224; ({ const Value t90001[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5185)}; invoke(t90000, NM(231), SITE(58465), t90001, uint32_t(4)); }); });
(void)({ const Value t90002 = p_44224; ({ const Value t90003[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t90004 = p_44224; ({ const Value t90005[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t90004, NM(1047), SITE(58466), t90005, uint32_t(3)); }); })}; invoke(t90002, NM(47), SITE(58467), t90003, uint32_t(5)); }); });
(void)({ const Value t90006 = p_44224; ({ const Value t90007[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5475), TX(5263)}; invoke(t90006, NM(683), SITE(58468), t90007, uint32_t(5)); }); });

(void)({ const Value t90008 = p_44224; ({ const Value t90009[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5500), f6333(1.4, clk2_43684), f6333(2.0, clk2_43684)}; invoke(t90008, NM(47), SITE(58469), t90009, uint32_t(7)); }); });
{ double i_44235 = 0.0;
for (; (i_44235 <= 15.0); (i_44235 = (i_44235 + 1.0))) {
{
double v_44236 = ((-1.0) + (i_44235 * 0.2)); Value w_44237 = f6333(v_44236, clk2_43684); double c2_44238 = std::cos(num(w_44237)); double s2_44239 = std::sin(num(w_44237)); bool b_44240 = (Jmod(i_44235, 5.0) == 0.0);
(void)({ const Value t90011 = p_44224; ({ const Value t90012[] = {W8_44227, Value((b_44240 ? 1.9 : 0.9)), Value(((-100.0) + (c2_44238 * 31.0))), Value(((-8.0) + (s2_44239 * 31.0))), Value(((-100.0) + (c2_44238 * (b_44240 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_44239 * (b_44240 ? 25.0 : 28.0))))}; invoke(t90011, NM(48), SITE(58470), t90012, uint32_t(6)); }); });
if (b_44240) {
(void)({ const Value t90013 = p_44224; ({ const Value t90014[] = {Value(toStr(Value(std::fabs(Jround(v_44236))))), Value(((-100.0) + (c2_44238 * 18.6))), Value(((-8.0) + (s2_44239 * 18.6))), Value(7.4), W8_44227, DIN3_43697}; invoke(t90013, NM(2507), SITE(58471), t90014, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90015 = p_44224; ({ const Value t90016[] = {TX(3035), Value((-100.0)), Value(14.0), Value(6.2), TX(5498), made(SHAPE(108), {Value(5.4)})}; invoke(t90015, NM(596), SITE(58472), t90016, uint32_t(6)); }); });
(void)({ x_44228; undefined; });
(void)({ D9_44226; undefined; });
return undefined;
}
// live 2255
Value w6351(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value clk2_43684 = c.fn->held_()[3]; const Value U2_43695 = c.fn->held_()[4];  Value p_44365 = c[0]; Value S37_44366 = c[1]; Value D9_44367 = c[2]; Value v_44368 = c[3]; 
Value t_44369 = get(v_44368, NM(122), SITE(58651)); Value I2_44370 = TX(5558); Value O2_44371 = TX(5559); const Value t90317 = listOf(get(self, NM(770), SITE(58652))); Value X_44372 = element(t90317, 0.0); Value Y_44373 = element(t90317, 1.0); Value q2_44374 = TX(5560);
(void)({ const Value t90318 = p_44365; ({ const Value t90319[] = {TX(5131), Value((-80.0)), Value((num(Y_44373) - 7.4)), Value(6.2), I2_44370, made(SHAPE(1140), {Value(1.0), Value(700.0)})}; invoke(t90318, NM(37), SITE(58653), t90319, uint32_t(6)); }); });
(void)({ const Value t90320 = p_44365; ({ const Value t90321[] = {TX(5132), Value(80.0), Value((num(Y_44373) - 7.4)), Value(6.2), I2_44370, made(SHAPE(1140), {Value(1.0), Value(700.0)})}; invoke(t90320, NM(37), SITE(58654), t90321, uint32_t(6)); }); });
for (Walk t90322(listed({listed({Value((-92.0)), ({ const Value t90324[] = {t_44369, D9_44367}; call(fuel2_43690, undefined, t90324, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t90325[] = {({ const Value t90326[] = {t_44369}; call(water5_43689, undefined, t90326, uint32_t(1)); })}; call(clamp52_43686, undefined, t90325, uint32_t(1)); })})})); t90322.next();) { const Value t90323 = listOf(t90322.now()); Value x_44378 = element(t90323, 0.0); Value f3_44379 = element(t90323, 1.0);
{ double i_44380 = 0.0;
for (; (i_44380 < 9.0); (i_44380 = (i_44380 + 1.0))) {
(void)({ const Value t90328 = p_44365; ({ const Value t90329[] = {add(x_44378, Value((i_44380 * 5.8))), Value((num(Y_44373) - 1.4)), Value(4.4), Value(8.0), (({ double t90331 = i_44380; (t90331 < Jround((num(({ const Value t90330[] = {f3_44379}; call(clamp52_43686, undefined, t90330, uint32_t(1)); })) * 9.0))); }) ? I2_44370 : q2_44374)}; invoke(t90328, NM(214), SITE(58655), t90329, uint32_t(5)); }); });
} }
}
(void)({ const Value t90332 = p_44365; ({ const Value t90333[] = {get(v_44368, NM(899), SITE(58656)), Value((-13.0)), Y_44373, Value(15.0), I2_44370, O2_44371, made(SHAPE(1116), {Value(3.0), Value(36.0)})}; invoke(t90332, NM(2515), SITE(58657), t90333, uint32_t(7)); }); });
(void)({ const Value t90334 = p_44365; ({ const Value t90335[] = {get(v_44368, NM(35), SITE(58658)), Value(20.0), Y_44373, Value(15.0), ({ const Value t90336 = v_44368; ({ const Value t90337[] = {I2_44370, TX(5561)}; invoke(t90336, NM(239), SITE(58659), t90337, uint32_t(2)); }); }), O2_44371, made(SHAPE(1115), {Value(14.0)})}; invoke(t90334, NM(2515), SITE(58660), t90335, uint32_t(7)); }); });
(void)({ const Value t90343 = listed({listed({TX(5473), ({ const Value t90338 = get(v_44368, NM(101), SITE(58661)); !truthy(t90338) ? t90338 : Value(!truthy(get(t_44369, NM(2321), SITE(58662)))); })}), listed({TX(5473), ({ const Value t90341 = ({ const Value t90339 = get(v_44368, NM(101), SITE(58663)); !truthy(t90339) ? t90339 : get(t_44369, NM(2321), SITE(58664)); }); !truthy(t90341) ? t90341 : Value(less(({ const Value t90340 = get(t_44369, NM(2480), SITE(58665)); truthy(t90340) ? t90340 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90342 = get(v_44368, NM(101), SITE(58666)); !truthy(t90342) ? t90342 : Value(!!truthy(get(t_44369, NM(2521), SITE(58667)))); })})}); ({ const Value t90344[] = {Value(function(w6352, "", 2, {p_44365}, 2))}; invoke(t90343, NM(21), SITE(58668), t90344, uint32_t(1)); }); });
(void)({ const Value t90345 = p_44365; ({ const Value t90346[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(376)}; invoke(t90345, NM(231), SITE(58669), t90346, uint32_t(4)); }); });
(void)({ const Value t90347 = p_44365; ({ const Value t90348[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_44368, NM(242), SITE(58670))) ? TX(5229) : TX(5562))}; invoke(t90347, NM(231), SITE(58671), t90348, uint32_t(4)); }); });
const Value t90349 = listOf(get(self, NM(90), SITE(58672))); Value a2_44375 = element(t90349, 0.0); Value b_44376 = element(t90349, 1.0); Value r_44377 = element(t90349, 2.0);
if (truthy(({ const Value t90350 = get(v_44368, NM(2522), SITE(58673)); !truthy(t90350) ? t90350 : Value(!truthy(get(p_44365, NM(2102), SITE(58674)))); }))) {
{
(void)({ const Value t90351 = p_44365; ({ const Value t90352[] = {Value((num(a2_44375) - 19.0)), add(b_44376, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5556), TX(5557)}; invoke(t90351, NM(82), SITE(58675), t90352, uint32_t(7)); }); });
(void)({ const Value t90353 = p_44365; ({ const Value t90354[] = {get(v_44368, NM(899), SITE(58676)), a2_44375, add(b_44376, Value(43.5)), Value(11.0), I2_44370, O2_44371, made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t90353, NM(2515), SITE(58677), t90354, uint32_t(7)); }); });
}
}
for (Walk t90355(listed({listed({a2_44375, ({ const Value t90357[] = {Value(((-134.0) + (268.0 * num(f6259(v_44368, Value(280.0), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t90357, uint32_t(1)); }), Value((num(r_44377) - 5.0))}), listed({Value((-76.0)), ({ const Value t90358 = p_44365; ({ const Value t90359[] = {S37_44366, get(v_44368, NM(0), SITE(58678))}; invoke(t90358, NM(1385), SITE(58679), t90359, uint32_t(2)); }); }), Value(59.0)})})); t90355.next();) { const Value t90356 = listOf(t90355.now()); Value x_44384 = element(t90356, 0.0); Value w_44385 = element(t90356, 1.0); Value n3_44386 = element(t90356, 2.0);
{
(void)({ const Value t90360 = p_44365; ({ const Value t90361[] = {x_44384, Value((-12.0)), w_44385, TX(5178), n3_44386, Value(3.8), TX(5563), Value(12.0)}; invoke(t90360, NM(552), SITE(58680), t90361, uint32_t(8)); }); });
(void)({ const Value t90362 = p_44365; ({ const Value t90363[] = {x_44384, Value((-12.0)), Value(8.6), TX(5180)}; invoke(t90362, NM(231), SITE(58681), t90363, uint32_t(4)); }); });
(void)({ const Value t90364 = p_44365; ({ const Value t90365[] = {x_44384, Value((-12.0)), Value(8.6), Value(0.8), TX(5564)}; invoke(t90364, NM(47), SITE(58682), t90365, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2936
Value w6412(const Call& c) { (void)c;     Value r_44808 = c[0]; 
return Value((std::ceil(((num(r_44808) * 1.05) / 1000.0)) * 1000.0));
}
// D9 5624
Value f6619(double r_46013, Value c2_46014, Value e_46015, Value x_46009) { Globals& G = *now_; 
(void)({ const Value t94452 = x_46009; invoke(t94452, NM(159), SITE(61194), nullptr, uint32_t(0)); });
(void)({ const Value t94453 = x_46009; ({ const Value t94454[] = {Value(0.0), Value(22.0), Value(r_46013), Value((G.PI_94 * 1.02)), Value((G.PI_94 * 1.98))}; invoke(t94453, NM(175), SITE(61195), t94454, uint32_t(5)); }); });
(void)({ const Value t94455 = x_46009; ({ const Value t94456[] = {Value(r_46013), Value(74.0), Value((r_46013 - 20.0)), Value(74.0), Value(12.0)}; invoke(t94455, NM(2531), SITE(61196), t94456, uint32_t(5)); }); });
(void)({ const Value t94457 = x_46009; ({ const Value t94458[] = {Value(((-r_46013) + 20.0)), Value(74.0)}; invoke(t94457, NM(165), SITE(61197), t94458, uint32_t(2)); }); });
(void)({ const Value t94459 = x_46009; ({ const Value t94460[] = {Value((-r_46013)), Value(74.0), Value((-r_46013)), Value(30.0), Value(12.0)}; invoke(t94459, NM(2531), SITE(61198), t94460, uint32_t(5)); }); });
(void)({ const Value t94461 = x_46009; invoke(t94461, NM(164), SITE(61199), nullptr, uint32_t(0)); });
(void)({ const Value t94462 = c2_46014; set(x_46009, NM(25), t94462, SITE(61200)); t94462; });
(void)({ const Value t94463 = x_46009; invoke(t94463, NM(161), SITE(61201), nullptr, uint32_t(0)); });
if (truthy(e_46015)) {
{
(void)({ const Value t94464 = e_46015; set(x_46009, NM(158), t94464, SITE(61202)); t94464; });
(void)({ const double t94465 = 1.4; set(x_46009, NM(162), Value(t94465), SITE(61203)); t94465; });
(void)({ const Value t94466 = x_46009; invoke(t94466, NM(163), SITE(61204), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tank 7424
Value w6824(const Call& c) { Globals& G = *now_; (void)c;     Value i_46882 = c[0]; Value C5_46883 = c[1]; 
Value c2_46884 = ({ const Value t96582 = ({ const Value t96581[] = {i_46882}; call(G.norm_181, undefined, t96581, uint32_t(1)); }); ({ const Value t96583[] = {Value(function(w6825, "", 1, {}, 2))}; invoke(t96582, NM(355), SITE(62984), t96583, uint32_t(1)); }); }); Value D9_46885 = ({ const Value t96584[] = {i_46882, C5_46883}; call(G.chief_192, undefined, t96584, uint32_t(2)); });
return (truthy(c2_46884) ? listed({Value(({ Value t96585 = get(c2_46884, NM(7), SITE(62985)); (num(t96585) - num((truthy(get(c2_46884, NM(82), SITE(62988))) ? Value((num(element(get(c2_46884, NM(82), SITE(62986)), 0.0)) / 2.0)) : get(c2_46884, NM(126), SITE(62987))))); })), ({ Value t96586 = get(c2_46884, NM(7), SITE(62989)); add(t96586, (truthy(get(c2_46884, NM(82), SITE(62992))) ? Value((num(element(get(c2_46884, NM(82), SITE(62990)), 0.0)) / 2.0)) : get(c2_46884, NM(126), SITE(62991)))); })}) : (truthy(({ const Value t96587 = G.TOLD_188; ({ const Value t96588[] = {i_46882}; invoke(t96587, NM(57), SITE(62995), t96588, uint32_t(1)); }); })) ? listed({Value((num(get(D9_46885, NM(7), SITE(62993))) - 4.0)), add(get(D9_46885, NM(7), SITE(62994)), Value(4.0))}) : null));
}
// under 7428
Value w6826(const Call& c) { Globals& G = *now_; (void)c;     Value i_46887 = c[0]; Value x_46888 = c[1]; Value r_46889 = c[2]; Value tilt2_46890 = c[3]; 
double y_46891 = INFINITY;
for (Walk t96589(({ const Value t96591[] = {i_46887}; call(G.large_183, undefined, t96591, uint32_t(1)); })); t96589.next();) { const Value t96590 = listOf(t96589.now()); Value a2_46892 = element(t96590, 0.0); Value b_46893 = element(t96590, 1.0); Value q2_46894 = element(t96590, 2.0); Value a0_46895 = element(t96590, 3.0); Value a1_46896 = element(t96590, 4.0);
{ double j_46897 = 0.0;
for (; (j_46897 <= 16.0); (j_46897 = (j_46897 + 1.0))) {
{
Value g_46898 = ({ const Value t96593[] = {({ const Value t96594[] = {a0_46895, a1_46896, Value((j_46897 / 16.0))}; call(G.mix2_149, undefined, t96594, uint32_t(3)); })}; call(G.rad_150, undefined, t96593, uint32_t(1)); }); double X_46899 = (num(add(a2_46892, Value(((std::cos(num(g_46898)) * num(q2_46894)) * 0.8)))) - num(x_46888)); double Y_46900 = ((num(b_46893) - ((std::sin(num(g_46898)) * num(q2_46894)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_46899)), r_46889, 0)) {
(void)(y_46891 = ({ double t96595 = y_46891; Jmin(t96595, (Y_46900 - (num(tilt2_46890) * std::sqrt(((num(r_46889) * num(r_46889)) - (X_46899 * X_46899)))))); }));
}
}
} }
}
return Value(y_46891);
}
// show 7950
Value w6880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47231 = c[0]; Value what_47232 = c[1]; Value x_47233 = c[2]; Value y_47234 = c[3]; Value h4_47235 = c[4]; Value col_47236 = c[5]; 
if (({ double t97432 = (num(h4_47235) * num(get(p_47231, NM(2551), SITE(63825)))); (t97432 < (G.LEAST2_157 * 0.98)); })) {
return undefined;
}
Value s2_47237 = (equal(what_47232, TX(6352)) ? ({ const Value t97433 = self; invoke(t97433, NM(1998), SITE(63826), nullptr, uint32_t(0)); }) : ({ const Value t97434 = self; invoke(t97434, NM(2573), SITE(63827), nullptr, uint32_t(0)); })); double w_47238 = (num(h4_47235) * 0.74); Value o_47239 = made(SHAPE(1180), {Value(0.06)});
if (equal(what_47232, TX(6352))) {
{
(void)({ const Value t97435 = p_47231; ({ const Value t97436[] = {({ const Value t97437 = s2_47237; ({ const Value t97438[] = {Value(0.0), Value((-2.0))}; invoke(t97437, NM(211), SITE(63828), t97438, uint32_t(2)); }); }), Value((num(x_47233) - (w_47238 * 0.3))), y_47234, h4_47235, col_47236, Value(0.0), ({ Obj* t97439 = object(2); copyInto(t97439, o_47239); t97439->put(NM(272), Value(1.0)); Value{t97439}; })}; invoke(t97435, NM(2515), SITE(63829), t97436, uint32_t(7)); }); });
(void)({ const Value t97440 = p_47231; ({ const Value t97441[] = {({ const Value t97442 = s2_47237; ({ const Value t97443[] = {Value((-2.0))}; invoke(t97442, NM(211), SITE(63830), t97443, uint32_t(1)); }); }), add(x_47233, Value((w_47238 * 0.3))), y_47234, h4_47235, col_47236, Value(0.0), ({ Obj* t97444 = object(2); copyInto(t97444, o_47239); t97444->put(NM(272), Value((-1.0))); Value{t97444}; })}; invoke(t97440, NM(2515), SITE(63831), t97441, uint32_t(7)); }); });
for (Walk t97445(listed({Value((-1.0)), Value(1.0)})); t97445.next();) { Value m3_47243 = t97445.now();
(void)({ const Value t97446 = p_47231; ({ const Value t97447[] = {x_47233, add(y_47234, Value(((num(m3_47243) * num(h4_47235)) * 0.2))), Value((num(h4_47235) * 0.08)), col_47236}; invoke(t97446, NM(231), SITE(63832), t97447, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t97450 = listOf(({ const Value t97448 = s2_47237; ({ const Value t97449[] = {TX(2801)}; invoke(t97448, NM(20), SITE(63833), t97449, uint32_t(1)); }); })); Value a2_47240 = element(t97450, 0.0); Value b_47241 = element(t97450, 1.0); double all6_47242 = (num(({ Value t97451 = lengthOf(a2_47240, SITE(63834)); add(t97451, Value((truthy(b_47241) ? 1.0 : 0.0))); })) * w_47238);
(void)({ const Value t97452 = p_47231; ({ const Value t97453[] = {a2_47240, Value(({ Value t97454 = add(x_47233, Value((all6_47242 / 2.0))); (num(t97454) - (truthy(b_47241) ? (w_47238 * 1.15) : 0.0)); })), y_47234, h4_47235, col_47236, Value(0.0), ({ Obj* t97455 = object(2); copyInto(t97455, o_47239); t97455->put(NM(272), Value(1.0)); Value{t97455}; })}; invoke(t97452, NM(2515), SITE(63835), t97453, uint32_t(7)); }); });
if (truthy(b_47241)) {
{
(void)({ const Value t97456 = p_47231; ({ const Value t97457[] = {b_47241, Value((num(add(x_47233, Value((all6_47242 / 2.0)))) - (w_47238 * 0.8))), y_47234, h4_47235, col_47236, Value(0.0), ({ Obj* t97458 = object(2); copyInto(t97458, o_47239); t97458->put(NM(272), Value((-1.0))); Value{t97458}; })}; invoke(t97456, NM(2515), SITE(63836), t97457, uint32_t(7)); }); });
(void)({ const Value t97459 = p_47231; ({ const Value t97460[] = {Value((num(add(x_47233, Value((all6_47242 / 2.0)))) - (w_47238 * 0.96))), add(y_47234, Value((num(h4_47235) * 0.45))), Value((num(h4_47235) * 0.09)), col_47236}; invoke(t97459, NM(231), SITE(63837), t97460, uint32_t(4)); }); });
}
}
return undefined;
}
// learn 8247
Value w6931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_47343 = c[0]; 
Value f3_47344 = get(self, NM(457), SITE(64253));
(void)({ const Value t97875 = f3_47344; ({ const Value t97876[] = {d_47343}; invoke(t97875, NM(2), SITE(64254), t97876, uint32_t(1)); }); });
if (less(lengthOf(f3_47344, SITE(64255)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_47345 = ({ const Value t97878 = ({ const Value t97877 = f3_47344; invoke(t97877, NM(211), SITE(64256), nullptr, uint32_t(0)); }); ({ const Value t97879[] = {Value(function(w6932, "", 2, {}, 2))}; invoke(t97878, NM(67), SITE(64257), t97879, uint32_t(1)); }); });
if (({ Value t97880 = lengthOf(f3_47344, SITE(64258)); less(t97880, Value(G.N_205), 1); })) {
(void)({ const Value t97881 = f3_47344; invoke(t97881, NM(242), SITE(64259), nullptr, uint32_t(0)); });
}
return element(l_47345, 1.0);
}
// cab 12819
Value w7257(const Call& c) { (void)c;     Value K_49036 = c[0]; Value X_49037 = c[1]; Value z_49038 = c[2]; Value t101371 = c[3]; if (t101371.undef()) t101371 = TX(2058); Value k_49039 = t101371; Value t101372 = c[4]; if (t101372.undef()) t101372 = TX(6473); Value paint4_49040 = t101372; 
return ({ const Value t101373 = K_49036; ({ const Value t101374[] = {made(SHAPE(434), {k_49039, X_49037, Value(1.0), Value(0.0), Value(4.6), paint4_49040, Value(0.0), Value(1.0), Value(true)}), z_49038, Value(function(w7258, "", 1, {K_49036, z_49038}, 2))}; invoke(t101373, NM(1475), SITE(66760), t101374, uint32_t(3)); }); });
}
// alpchurch 13488
Value w7297(const Call& c) { (void)c;     Value K_49319 = c[0]; Value i_49320 = c[1]; Value T4_49321 = c[2]; 
(void)({ Value t102059 = get(T4_49321, NM(83), SITE(67193)); Value t102060 = add(get(T4_49321, NM(8), SITE(67194)), Value(1.0)); Value t102061 = get(T4_49321, NM(235), SITE(67195)); f237(K_49319, t102059, t102060, t102061, made(SHAPE(1248), {get(i_49320, NM(106), SITE(67196)), get(T4_49321, NM(240), SITE(67197)), get(T4_49321, NM(48), SITE(67198))})); });
if (truthy(get(i_49320, NM(276), SITE(67199)))) {
return undefined;
}
Value P14_49322 = f126(K_49319, T4_49321, undefined); Value kind3_49323 = (less(({ const Value t102062 = T4_49321; ({ const Value t102063[] = {Value(3.0)}; invoke(t102062, NM(126), SITE(67200), t102063, uint32_t(1)); }); }), Value(0.5), 0) ? TX(82) : TX(105));
(void)({ const Value t102064 = P14_49322; ({ const Value t102065[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_49323, Value(Jmod(num(get(i_49320, NM(106), SITE(67201))), 5.0))}; invoke(t102064, NM(261), SITE(67202), t102065, uint32_t(5)); }); });
if (less(({ const Value t102066 = T4_49321; ({ const Value t102067[] = {Value(4.0)}; invoke(t102066, NM(126), SITE(67203), t102067, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102068 = P14_49322; ({ const Value t102069[] = {Value(23.0), Value(0.0), Value(11.0), kind3_49323, Value((Jmod(num(get(i_49320, NM(106), SITE(67204))), 5.0) + 1.0))}; invoke(t102068, NM(261), SITE(67205), t102069, uint32_t(5)); }); });
}
return undefined;
}
// function 14522
Value w7370(const Call& c) { (void)c;   const Value K_49835 = c.fn->held_()[0]; const Value q2_49836 = c.fn->held_()[1]; const Value P14_49838 = c.fn->held_()[2]; const Value T4_49837 = c.fn->held_()[3];  Value k_49839 = c[0]; Value j_49840 = c[1]; 
return ({ const Value t103655 = K_49835; ({ const Value t103656[] = {made(SHAPE(434), {k_49839, Value((num(({ Value t103657 = get(q2_49836, NM(77), SITE(68383)); add(t103657, Value((num(j_49840) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P14_49838, Jmod(num(add(j_49840, Value(double(i32(num(get(q2_49836, NM(110), SITE(68384)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_49836, NM(108), SITE(68385)), get(T4_49837, NM(1434), SITE(68386))}; invoke(t103655, NM(1475), SITE(68387), t103656, uint32_t(3)); }); });
}
// function 16501
Value w7499(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_50878 = c.fn->held_()[0];  Value K_50879 = c[0]; Value l_50880 = c[1]; Value T4_50881 = c[2]; 
const Value t106848 = K_50879; needObject(t106848); Value c2_50882 = get(t106848, NM(128), SITE(70372)); Value css12_50883 = get(t106848, NM(233), SITE(70373)); Value mixc16_50884 = get(t106848, NM(234), SITE(70374)); Value L3_50885 = get(t106848, NM(171), SITE(70375)); const Value t106849 = T4_50881; needObject(t106849); Value m3_50886 = get(t106849, NM(235), SITE(70376)); Value doy_50887 = ({ const Value t106850[] = {K_50879}; call(G.doyOf_400, undefined, t106850, uint32_t(1)); }); double bloom4_50888 = ({ Value t106853 = ({ const Value t106851[] = {doy_50887, Value(108.0), Value(118.0)}; call(G.ease_223, undefined, t106851, uint32_t(3)); }); (num(t106853) * (1.0 - num(({ const Value t106852[] = {doy_50887, Value(134.0), Value(146.0)}; call(G.ease_223, undefined, t106852, uint32_t(3)); })))); }); double leaf4_50889 = ({ Value t106856 = ({ const Value t106854[] = {doy_50887, Value(112.0), Value(140.0)}; call(G.ease_223, undefined, t106854, uint32_t(3)); }); (num(t106856) * (1.0 - num(({ const Value t106855[] = {doy_50887, Value(304.0), Value(324.0)}; call(G.ease_223, undefined, t106855, uint32_t(3)); })))); }); double ripe_50890 = ({ Value t106859 = ({ const Value t106857[] = {doy_50887, Value(232.0), Value(250.0)}; call(G.ease_223, undefined, t106857, uint32_t(3)); }); (num(t106859) * (1.0 - num(({ const Value t106858[] = {doy_50887, Value(284.0), Value(300.0)}; call(G.ease_223, undefined, t106858, uint32_t(3)); })))); }); Value gold_50891 = ({ const Value t106860[] = {doy_50887, Value(280.0), Value(306.0)}; call(G.ease_223, undefined, t106860, uint32_t(3)); }); bool all6_50892 = less(m3_50886, Value(3.0), 1);
(void)({ const Value t106861 = c2_50882; invoke(t106861, NM(159), SITE(70377), nullptr, uint32_t(0)); });
for (Walk t106862(l_50880); t106862.next();) { Value p_50895 = t106862.now();
{
(void)({ const Value t106863 = c2_50882; ({ const Value t106864[] = {get(p_50895, NM(7), SITE(70378)), get(p_50895, NM(8), SITE(70379))}; invoke(t106863, NM(166), SITE(70380), t106864, uint32_t(2)); }); });
(void)({ const Value t106865 = c2_50882; ({ const Value t106866[] = {get(p_50895, NM(7), SITE(70381)), Value(({ Value t106867 = get(p_50895, NM(8), SITE(70382)); (num(t106867) - (1.3 * num(m3_50886))); }))}; invoke(t106865, NM(165), SITE(70383), t106866, uint32_t(2)); }); });
if (((leaf4_50889 + bloom4_50888) < 0.35)) {
{ double e_50896 = 0.0;
for (; (e_50896 < 6.0); (e_50896 = (e_50896 + 1.0))) {
{
double a2_50897 = ((e_50896 - 2.5) * 0.42); double r_50898 = ((1.2 + (0.45 * num(({ const Value t106869[] = {get(p_50895, NM(110), SITE(70384)), Value(e_50896)}; call(G.hash_224, undefined, t106869, uint32_t(2)); })))) * num(m3_50886));
(void)({ const Value t106870 = c2_50882; ({ const Value t106871[] = {get(p_50895, NM(7), SITE(70385)), Value(({ Value t106872 = get(p_50895, NM(8), SITE(70386)); (num(t106872) - (1.05 * num(m3_50886))); }))}; invoke(t106870, NM(166), SITE(70387), t106871, uint32_t(2)); }); });
(void)({ const Value t106873 = c2_50882; ({ const Value t106874[] = {add(get(p_50895, NM(7), SITE(70388)), Value((std::sin(a2_50897) * r_50898))), Value((({ Value t106875 = get(p_50895, NM(8), SITE(70389)); (num(t106875) - (1.05 * num(m3_50886))); }) - (std::cos(a2_50897) * r_50898)))}; invoke(t106873, NM(165), SITE(70390), t106874, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t106878 = ({ const Value t106876 = T4_50881; ({ const Value t106877[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t106876, NM(161), SITE(70391), t106877, uint32_t(1)); }); }); set(c2_50882, NM(158), t106878, SITE(70392)); t106878; });
(void)({ const double t106879 = Jmax(0.8, (0.1 * num(m3_50886))); set(c2_50882, NM(162), Value(t106879), SITE(70393)); t106879; });
(void)({ const Value t106880 = c2_50882; invoke(t106880, NM(163), SITE(70394), nullptr, uint32_t(0)); });
double full_50893 = Jmax(leaf4_50889, bloom4_50888);
if ((full_50893 > 0.05)) {
{
(void)({ const Value t106881 = c2_50882; invoke(t106881, NM(159), SITE(70395), nullptr, uint32_t(0)); });
for (Walk t106882(l_50880); t106882.next();) { Value p_50899 = t106882.now();
{
Value f3_50900 = ({ Value t106883 = G.FRUIT_590; element(t106883, double(i32((num(get(p_50899, NM(182), SITE(70396))) * 7.0)) | i32(0.0))); }); double k_50901 = (((0.9 + (0.25 * num(get(p_50899, NM(182), SITE(70397))))) * (0.88 + (0.12 * full_50893))) * num(m3_50886));
(void)({ const Value t106884 = f3_50900; ({ const Value t106885[] = {Value(function(w7500, "", 2, {c2_50882, p_50899, Value(k_50901)}, 2))}; invoke(t106884, NM(21), SITE(70398), t106885, uint32_t(1)); }); });
(void)({ const Value t106886 = c2_50882; invoke(t106886, NM(164), SITE(70399), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106897 = ({ const Value t106887[] = {({ const Value t106888[] = {({ const Value t106889 = K_50879; ({ const Value t106890[] = {get(T4_50881, NM(108), SITE(70400)), ({ const Value t106891 = K_50879; ({ const Value t106892[] = {({ const Value t106893 = L3_50885; ({ const Value t106894[] = {({ const Value t106895[] = {({ const Value t106896[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold_50891}; call(mixc16_50884, undefined, t106896, uint32_t(3)); }), (equal(kind3_50878, TX(6574)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_50888))}; call(mixc16_50884, undefined, t106895, uint32_t(3)); })}; invoke(t106893, NM(267), SITE(70401), t106894, uint32_t(1)); }); }), Value(0.5)}; invoke(t106891, NM(281), SITE(70402), t106892, uint32_t(2)); }); })}; invoke(t106889, NM(284), SITE(70403), t106890, uint32_t(2)); }); }), get(L3_50885, NM(78), SITE(70404)), Value((0.35 * num(get(L3_50885, NM(203), SITE(70405)))))}; call(mixc16_50884, undefined, t106888, uint32_t(3)); }), Value((0.55 + (0.45 * full_50893)))}; call(css12_50883, undefined, t106887, uint32_t(2)); }); set(c2_50882, NM(25), t106897, SITE(70406)); t106897; });
(void)({ const Value t106898 = c2_50882; invoke(t106898, NM(161), SITE(70407), nullptr, uint32_t(0)); });
(void)({ const Value t106899 = get(T4_50881, NM(239), SITE(70408)); set(c2_50882, NM(158), t106899, SITE(70409)); t106899; });
(void)({ const double t106900 = 0.7; set(c2_50882, NM(162), Value(t106900), SITE(70410)); t106900; });
(void)({ const Value t106901 = c2_50882; invoke(t106901, NM(31), SITE(70411), nullptr, uint32_t(0)); });
(void)({ const Value t106902 = c2_50882; const Value t106904 = get(t106902, NM(45), SITE(70412)); const double t106905 = (num(t106904) * 0.45); set(t106902, NM(45), Value(t106905), SITE(70413)); t106905; });
(void)({ const Value t106906 = c2_50882; invoke(t106906, NM(163), SITE(70414), nullptr, uint32_t(0)); });
(void)({ const Value t106907 = c2_50882; invoke(t106907, NM(38), SITE(70415), nullptr, uint32_t(0)); });
if (less(m3_50886, Value(9.0), 1)) {
for (Walk t106908(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t106908.next();) { const Value t106909 = listOf(t106908.now()); Value col_50905 = element(t106909, 0.0); Value k_50906 = element(t106909, 1.0);
{
(void)({ const Value t106910 = c2_50882; invoke(t106910, NM(159), SITE(70416), nullptr, uint32_t(0)); });
for (Walk t106911(l_50880); t106911.next();) { Value p_50907 = t106911.now();
{ double e_50908 = 0.0;
for (; (e_50908 < 9.0); (e_50908 = (e_50908 + 1.0))) {
{
double u_50909 = ({ Value t106915 = ({ const Value t106913[] = {Value(({ double t106914 = (num(get(p_50907, NM(110), SITE(70417))) * 17.0); (t106914 + e_50908); })), get(T4_50881, NM(236), SITE(70418)), Value((num(k_50906) * 50.0))}; call(G.hash_224, undefined, t106913, uint32_t(3)); }); (num(t106915) * G.TAU7_390); }); double v_50910 = ((std::sqrt(num(({ const Value t106916[] = {Value(({ double t106917 = (num(get(p_50907, NM(110), SITE(70419))) * 17.0); (t106917 + e_50908); })), get(T4_50881, NM(236), SITE(70420)), Value(((num(k_50906) * 50.0) + 1.0))}; call(G.hash_224, undefined, t106916, uint32_t(3)); }))) * 0.68) * num(m3_50886)); Value x_50911 = add(get(p_50907, NM(7), SITE(70421)), Value((std::cos(u_50909) * v_50910))); double y_50912 = (({ Value t106918 = get(p_50907, NM(8), SITE(70422)); (num(t106918) - (1.95 * num(m3_50886))); }) + ((std::sin(u_50909) * v_50910) * 1.25)); double w_50913 = ((0.13 + (0.12 * num(({ const Value t106919[] = {get(p_50907, NM(110), SITE(70423)), Value(e_50908)}; call(G.hash_224, undefined, t106919, uint32_t(2)); })))) * num(m3_50886));
(void)({ const Value t106920 = c2_50882; ({ const Value t106921[] = {Value((num(x_50911) - w_50913)), Value(y_50912)}; invoke(t106920, NM(166), SITE(70424), t106921, uint32_t(2)); }); });
(void)({ const Value t106922 = c2_50882; ({ const Value t106923[] = {x_50911, Value((y_50912 - (w_50913 * 1.1))), add(x_50911, Value(w_50913)), Value((y_50912 + (w_50913 * 0.1)))}; invoke(t106922, NM(212), SITE(70425), t106923, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t106927 = ({ const Value t106924[] = {({ const Value t106925 = get(K_50879, NM(171), SITE(70426)); ({ const Value t106926[] = {col_50905}; invoke(t106925, NM(267), SITE(70427), t106926, uint32_t(1)); }); }), Value(((num(k_50906) * full_50893) * (1.0 - (0.6 * bloom4_50888))))}; call(css12_50883, undefined, t106924, uint32_t(2)); }); set(c2_50882, NM(158), t106927, SITE(70428)); t106927; });
(void)({ const double t106928 = Jmax(0.8, (0.06 * num(m3_50886))); set(c2_50882, NM(162), Value(t106928), SITE(70429)); t106928; });
(void)({ const Value t106929 = c2_50882; invoke(t106929, NM(163), SITE(70430), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t106930 = (equal(kind3_50878, TX(6574)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f7501((all6_50892 ? 12.0 : 4.0), t106930, Jmax(1.0, (0.17 * num(m3_50886))), (0.9 * bloom4_50888), c2_50882, l_50880, T4_50881, m3_50886, css12_50883, mixc16_50884, K_50879, L3_50885); });
if (!equal(kind3_50878, TX(6574))) {
(void)({ Value t106931 = listed({Value(196.0), Value(52.0), Value(42.0)}); f7501((all6_50892 ? 11.0 : 4.0), t106931, Jmax(1.1, (0.16 * num(m3_50886))), (0.95 * ripe_50890), c2_50882, l_50880, T4_50881, m3_50886, css12_50883, mixc16_50884, K_50879, L3_50885); });
}
return undefined;
}
// behind 16765
Value w7518(const Call& c) { (void)c;     Value name_51051 = c[0]; 
return Value(function(w7519, "", 3, {name_51051}, 2));
}
// move 17253
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value K_51207 = c[0]; Value i_51208 = c[1]; Value T4_51209 = c[2]; Value z_51210 = c[3]; 
double m3_51211 = ({ Value t107578 = get(K_51207, NM(181), SITE(70861)); (num(t107578) / num(add(z_51210, get(K_51207, NM(285), SITE(70862))))); });
return listed({({ Obj* t107579 = object(2); copyInto(t107579, i_51208); t107579->put(NM(108), z_51210); Value{t107579}; }), ({ Obj* t107580 = object(5); copyInto(t107580, T4_51209); t107580->put(NM(83), ({ const Value t107581 = K_51207; ({ const Value t107582[] = {get(i_51208, NM(77), SITE(70863)), z_51210}; invoke(t107581, NM(296), SITE(70864), t107582, uint32_t(2)); }); })); t107580->put(NM(8), ({ const Value t107583 = K_51207; ({ const Value t107584[] = {({ const Value t107585 = get(K_51207, NM(78), SITE(70865)); ({ const Value t107586[] = {get(i_51208, NM(77), SITE(70866)), z_51210}; invoke(t107585, NM(53), SITE(70867), t107586, uint32_t(2)); }); }), z_51210}; invoke(t107583, NM(297), SITE(70868), t107584, uint32_t(2)); }); })); t107580->put(NM(235), Value(m3_51211)); t107580->put(NM(240), ({ const Value t107587[] = {K_51207, z_51210}; call(G.near22_600, undefined, t107587, uint32_t(2)); })); Value{t107580}; })});
}
// pigeons 17850
Value w7602(const Call& c) { Globals& G = *now_; (void)c;     Value K_51356 = c[0]; Value q2_51357 = c[1]; Value T4_51358 = c[2]; 
Value P14_51359 = f126(K_51356, T4_51358, undefined);
(void)({ const Value t107820 = P14_51359; ({ const Value t107821[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t107820, NM(253), SITE(71033), t107821, uint32_t(8)); }); });
(void)({ const Value t107822 = P14_51359; ({ const Value t107823[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_51357, NM(110), SITE(71034))}; invoke(t107822, NM(254), SITE(71035), t107823, uint32_t(9)); }); });
if (!truthy(({ const Value t107824[] = {K_51356}; call(G.out_640, undefined, t107824, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t107825[] = {K_51356, q2_51357, Value(3.4), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(1.0), TX(6593)})}; call(G.one2_642, undefined, t107825, uint32_t(4)); });
const Value t107826 = K_51356; needObject(t107826); Value c2_51360 = get(t107826, NM(128), SITE(71036));
(void)({ const Value t107827 = c2_51360; invoke(t107827, NM(159), SITE(71037), nullptr, uint32_t(0)); });
{ double e_51361 = 0.0;
for (; (e_51361 < 14.0); (e_51361 = (e_51361 + 1.0))) {
{
double a2_51362 = ({ double t107830 = ({ double t107829 = (num(get(K_51356, NM(123), SITE(71038))) * 0.7); (t107829 + (e_51361 * 0.19)); }); (t107830 + (0.3 * std::sin((e_51361 * 3.0)))); }); double R3_51363 = (7.0 + (1.6 * std::sin((e_51361 * 2.1))));
(void)({ const Value t107831 = K_51356; ({ const Value t107832[] = {c2_51360, ({ const Value t107833 = P14_51359; ({ const Value t107834[] = {Value((std::cos(a2_51362) * R3_51363))}; invoke(t107833, NM(83), SITE(71039), t107834, uint32_t(1)); }); }), ({ const Value t107835 = P14_51359; ({ const Value t107836[] = {Value((9.0 + (2.4 * std::sin(((a2_51362 * 1.02) + (e_51361 * 0.1))))))}; invoke(t107835, NM(241), SITE(71040), t107836, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P14_51359, NM(235), SITE(71041)))))), Value(({ double t107837 = (num(get(K_51356, NM(123), SITE(71042))) * 35.0); (t107837 + (e_51361 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t107831, NM(1483), SITE(71043), t107832, uint32_t(8)); }); });
}
} }
(void)({ const Value t107838 = get(T4_51358, NM(239), SITE(71044)); set(c2_51360, NM(158), t107838, SITE(71045)); t107838; });
(void)({ const double t107839 = 1.0; set(c2_51360, NM(162), Value(t107839), SITE(71046)); t107839; });
(void)({ const Value t107840 = c2_51360; invoke(t107840, NM(163), SITE(71047), nullptr, uint32_t(0)); });
return undefined;
}
// species 18901
Value w7678(const Call& c) { (void)c;     Value r_51814 = c[0]; 
return (less(r_51814, Value(0.85), 0) ? listed({TX(105), Value(9.0), Value(22.0)}) : listed({TX(88), Value(1.0), Value(2.5)}));
}
// altaz 19651
Value w7688(const Call& c) { Globals& G = *now_; (void)c;     Value ha_51831 = c[0]; Value dec_51832 = c[1]; Value lat2_51833 = c[2]; 
double s2_51834 = ((std::sin(num(lat2_51833)) * std::sin(num(dec_51832))) + ((std::cos(num(lat2_51833)) * std::cos(num(dec_51832))) * std::cos(num(ha_51831)))); double el2_51835 = std::asin(num(({ const Value t109100[] = {Value(s2_51834), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t109100, uint32_t(3)); })));
return made(SHAPE(1310), {Value(el2_51835), Value(std::atan2(((-std::cos(num(dec_51832))) * std::sin(num(ha_51831))), ((std::sin(num(dec_51832)) * std::cos(num(lat2_51833))) - ((std::cos(num(dec_51832)) * std::sin(num(lat2_51833))) * std::cos(num(ha_51831))))))});
}
// constructor 20794
Value w7738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_51965 = c[0]; 
(void)({ const Value t109330 = traffic_51965; set(self, NM(830), t109330, SITE(71935)); t109330; });
(void)({ const Value t109331 = get(get(traffic_51965, NM(830), SITE(71936)), NM(2683), SITE(71937)); set(self, NM(1154), t109331, SITE(71938)); t109331; });
(void)({ const Value t109332 = TX(2); set(self, NM(1271), t109332, SITE(71939)); t109332; });
(void)({ const double t109333 = 0.0; set(self, NM(2102), Value(t109333), SITE(71940)); t109333; });
(void)({ const double t109334 = 0.0; set(self, NM(2011), Value(t109334), SITE(71941)); t109334; });
(void)({ const double t109335 = 0.0; set(self, NM(2190), Value(t109335), SITE(71942)); t109335; });
(void)({ const double t109336 = 0.0; set(self, NM(499), Value(t109336), SITE(71943)); t109336; });
(void)({ const Value t109337 = Value(array()); set(self, NM(1946), t109337, SITE(71944)); t109337; });
(void)({ const Value t109338 = Value(object()); set(self, NM(2277), t109338, SITE(71945)); t109338; });
(void)({ const Value t109341 = ({ const Value t109340 = ({ const Value t109339 = null; set(self, NM(2684), t109339, SITE(71946)); t109339; }); set(self, NM(2685), t109340, SITE(71947)); t109340; }); set(self, NM(2686), t109341, SITE(71948)); t109341; });
return self;
}
// tail 21650
Value w7824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_52308 = c[0]; Value half5_52309 = c[1]; Value rel_52310 = c[2]; 
return Value((num(add(add(gap3_52308, Value((2.0 * num(half5_52309)))), Value(3.0))) / Jmax(1.0, num(rel_52310))));
}
// halts 21983
Value w7853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52485 = c[0]; Value back5_52486 = c[1]; Value R3_52487 = c[2]; Value time_52488 = c[3]; 
Value T4_52489 = get(self, NM(830), SITE(73547)); Value w_52490 = get(T4_52489, NM(4), SITE(73548)); Value l_52491 = ({ const Value t110819 = ({ const Value t110817 = w_52490; ({ const Value t110818[] = {Value((num(s2_52485) - num(back5_52486))), add(s2_52485, R3_52487), TX(196)}; invoke(t110817, NM(74), SITE(73549), t110818, uint32_t(3)); }); }); set(self, NM(183), t110819, SITE(73550)); t110819; }); Value out10_52492 = Value(array());
for (Walk t110820(l_52491); t110820.next();) { Value i_52493 = t110820.now();
{
const Value t110821 = listOf(f23(i_52493, time_52488, get(w_52490, NM(78), SITE(73551)))); Value c2_52494 = element(t110821, 0.0); Value left_52495 = element(t110821, 1.0);
Value F6_52496 = ({ const Value t110822 = get(self, NM(470), SITE(73552)); ({ const Value t110823[] = {get(i_52493, NM(77), SITE(73553))}; invoke(t110822, NM(176), SITE(73554), t110823, uint32_t(1)); }); });
if (!truthy(F6_52496)) {
{
if (less(get(get(self, NM(470), SITE(73555)), NM(177), SITE(73556)), Value(30.0), 1)) {
(void)({ const Value t110824 = get(self, NM(470), SITE(73557)); invoke(t110824, NM(178), SITE(73558), nullptr, uint32_t(0)); });
}
(void)({ const Value t110825 = get(self, NM(470), SITE(73559)); ({ const Value t110826[] = {get(i_52493, NM(77), SITE(73560)), (F6_52496 = construct(global(NM(454), SITE(73561)), nullptr, uint32_t(0)))}; invoke(t110825, NM(179), SITE(73562), t110826, uint32_t(2)); }); });
}
}
if (equal(c2_52494, TX(43))) {
{
(void)({ const Value t110827 = F6_52496; invoke(t110827, NM(178), SITE(73563), nullptr, uint32_t(0)); });
(void)({ const bool t110828 = false; set(F6_52496, NM(1097), Value(t110828), SITE(73564)); t110828; });
continue;
}
}
if (!truthy(get(F6_52496, NM(1097), SITE(73565)))) {
{
(void)({ const bool t110829 = true; set(F6_52496, NM(1097), Value(t110829), SITE(73566)); t110829; });
for (Walk t110830(get(T4_52489, NM(183), SITE(73567))); t110830.next();) { Value o_52497 = t110830.now();
{
double x_52498 = ({ double t110833 = (({ double t110832 = ({ Value t110831 = get(i_52493, NM(77), SITE(73568)); (num(t110831) - num(get(o_52497, NM(77), SITE(73569)))); }); (t110832 * num(get(o_52497, NM(114), SITE(73570)))); }) - 7.5); (t110833 - (num(get(o_52497, NM(58), SITE(73571))) / 2.0)); });
if (((x_52498 > (-2.0)) && (((({ Value t110834 = get(o_52497, NM(167), SITE(73572)); (num(t110834) * num(get(o_52497, NM(167), SITE(73573)))); }) / 2.0) / Jmax(0.1, (x_52498 - 1.0))) > 2.6))) {
(void)({ const Value t110835 = F6_52496; ({ const Value t110836[] = {o_52497}; invoke(t110835, NM(232), SITE(73574), t110836, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t110837 = out10_52492; ({ const Value t110838[] = {made(SHAPE(1334), {get(i_52493, NM(77), SITE(73575)), Value(1.0), Value(true), Value(true), F6_52496, Value(true), left_52495})}; invoke(t110837, NM(2), SITE(73576), t110838, uint32_t(1)); }); });
}
}
return out10_52492;
}
// slide 22316
Value w7876(const Call& c) { (void)c;     Value o_52622 = c[0]; 
return Value(Jmin(1.25, ({ Value t111158 = get(o_52622, NM(167), SITE(73914)); (num(t111158) * (less(get(o_52622, NM(58), SITE(73916)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_52622, NM(58), SITE(73915))))) : 0.107)); })));
}
// harp 24935
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value t_53772 = c[0]; 
return made(SHAPE(1384), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t114624[] = {Value((num(t_53772) * 5.0))}; call(G.sin2_844, undefined, t114624, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114625[] = {Value((num(t_53772) * 2.5))}; call(G.sin2_844, undefined, t114625, uint32_t(1)); }))))});
}
// fall 25019
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value t_53833 = c[0]; 
Value u_53834 = ({ const Value t114728[] = {t_53833, Value(0.0), Value(0.45)}; call(G.ease2_854, undefined, t114728, uint32_t(3)); });
return made(SHAPE(1403), {Value(((-1.35) * num(u_53834))), ({ const Value t114729[] = {Value(0.9), Value(0.16), Value((num(u_53834) * num(u_53834)))}; call(G.mix4_853, undefined, t114729, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t114730[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_53834}; call(G.mid2_856, undefined, t114730, uint32_t(3)); }), ({ const Value t114731[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_53834}; call(G.mid2_856, undefined, t114731, uint32_t(3)); })}), Value(1.0)});
}
// verge_ 29295
Value w8271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54341 = c[0]; Value side7_54342 = c[1]; 
Value v_54343 = ({ const Value t115631 = self; ({ const Value t115632[] = {s2_54341, side7_54342}; invoke(t115631, NM(2815), SITE(78183), t115632, uint32_t(2)); }); });
if (truthy(({ const Value t115633 = get(get(self, NM(4), SITE(78184)), NM(92), SITE(78185)); truthy(t115633) ? t115633 : Value(less(v_54343, Value(0.2), 2)); }))) {
return v_54343;
}
Value r_54344 = ({ const Value t115634 = self; ({ const Value t115635[] = {Value((num(s2_54341) - 5.0)), add(s2_54341, Value(5.0)), side7_54342}; invoke(t115634, NM(2215), SITE(78186), t115635, uint32_t(3)); }); });
return (equal(r_54344, null) ? v_54343 : Value(Jmax(0.2, Jmin(num(v_54343), (num(r_54344) - 0.2)))));
}
// at14 29478
Value f8291(Value l_54415, Value q3_54405, double mid5_54398, Value T4_54404, double far7_54406) { Globals& G = *now_; 
return f757(q3_54405, element(G.YARD_1000, l_54415), Value(mid5_54398), T4_54404, Value(far7_54406), MISSING, undefined, undefined, undefined);
}
// roofTop 30392
Value w8350(const Call& c) { (void)c;     Value id_54579 = c[0]; Value i_54580 = c[1]; Value front6_54581 = c[2]; 
return Value(function(w8351, "", 1, {front6_54581, id_54579, i_54580}, 2));
}
// steps 31178
Value w8415(const Call& c) { (void)c;     Value who4_54841 = c[0]; Value list5_54842 = c[1]; Value t117343 = c[2]; if (t117343.undef()) t117343 = Value(object()); Value o_54843 = t117343; 
return Value(function(w8416, "", 1, {who4_54841, o_54843, list5_54842}, 0));
}
// function 35862
static Sleeper g8519(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55142 = c[0]; 
Value a2_55143 = ({ const Value t119152 = S37_55142; ({ const Value t119153[] = {TX(672), TX(12)}; invoke(t119152, NM(920), SITE(81029), t119153, uint32_t(2)); }); }); Value b_55144 = ({ const Value t119154 = S37_55142; ({ const Value t119155[] = {TX(886), TX(12)}; invoke(t119154, NM(920), SITE(81030), t119155, uint32_t(2)); }); });
(void)({ const Value t119156 = b_55144; const Value t119158 = get(t119156, NM(7), SITE(81031)); const double t119159 = (num(t119158) - 1.0); set(t119156, NM(7), Value(t119159), SITE(81032)); t119159; });
(void)(co_await Each{({ const Value t119160 = S37_55142; ({ const Value t119161[] = {({ const Value t119162 = a2_55143; ({ const Value t119163[] = {Value((num(get(S37_55142, NM(7), SITE(81033))) - 0.6)), get(S37_55142, NM(108), SITE(81034))}; invoke(t119162, NM(918), SITE(81035), t119163, uint32_t(2)); }); }), ({ const Value t119164 = b_55144; ({ const Value t119165[] = {add(get(S37_55142, NM(7), SITE(81036)), Value(0.6)), get(S37_55142, NM(108), SITE(81037))}; invoke(t119164, NM(918), SITE(81038), t119165, uint32_t(2)); }); })}; invoke(t119160, NM(270), SITE(81039), t119161, uint32_t(2)); }); })});
(void)({ const double t119166 = 1.0; set(a2_55143, NM(114), Value(t119166), SITE(81040)); t119166; });
(void)({ const double t119167 = (-1.0); set(b_55144, NM(114), Value(t119167), SITE(81041)); t119167; });
(void)({ const Value t119168 = S37_55142; ({ const Value t119169[] = {TX(923), Value((-20.0)), a2_55143}; invoke(t119168, NM(902), SITE(81042), t119169, uint32_t(3)); }); });
{ double i_55145 = 0.0;
for (; (i_55145 < 4.0); (i_55145 = (i_55145 + 1.0))) {
(void)(co_await Each{({ const Value t119171 = S37_55142; ({ const Value t119172[] = {({ const Value t119173 = a2_55143; ({ const Value t119174[] = {(truthy(double(i32(i_55145) & i32(1.0))) ? TX(923) : TX(941)), ({ const Value t119175 = S37_55142; ({ const Value t119176[] = {Value(2.0), Value(4.0)}; invoke(t119175, NM(115), SITE(81043), t119176, uint32_t(2)); }); })}; invoke(t119173, NM(922), SITE(81044), t119174, uint32_t(2)); }); }), ({ const Value t119177 = b_55144; ({ const Value t119178[] = {(truthy(double(i32(i_55145) & i32(1.0))) ? TX(762) : TX(923)), ({ const Value t119179 = S37_55142; ({ const Value t119180[] = {Value(2.0), Value(4.0)}; invoke(t119179, NM(115), SITE(81045), t119180, uint32_t(2)); }); })}; invoke(t119177, NM(922), SITE(81046), t119178, uint32_t(2)); }); })}; invoke(t119171, NM(270), SITE(81047), t119172, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t119181 = S37_55142; ({ const Value t119182[] = {Value(0.6)}; invoke(t119181, NM(221), SITE(81048), t119182, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119183 = S37_55142; ({ const Value t119184[] = {({ const Value t119185 = a2_55143; ({ const Value t119186[] = {TX(792), Value(2.4)}; invoke(t119185, NM(922), SITE(81049), t119186, uint32_t(2)); }); }), ({ const Value t119187 = b_55144; ({ const Value t119188[] = {TX(941), Value(2.4), made(SHAPE(183), {Value(1.0)})}; invoke(t119187, NM(922), SITE(81050), t119188, uint32_t(3)); }); })}; invoke(t119183, NM(270), SITE(81051), t119184, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119189 = a2_55143; ({ const Value t119190[] = {Value((num(get(b_55144, NM(7), SITE(81052))) - 0.45)), get(S37_55142, NM(108), SITE(81053))}; invoke(t119189, NM(918), SITE(81054), t119190, uint32_t(2)); }); })});
(void)({ const double t119191 = (-1.0); set(b_55144, NM(114), Value(t119191), SITE(81055)); t119191; });
(void)(co_await Each{({ const Value t119192 = S37_55142; ({ const Value t119193[] = {({ const Value t119194 = a2_55143; ({ const Value t119195[] = {TX(1116), Value(3.5)}; invoke(t119194, NM(922), SITE(81056), t119195, uint32_t(2)); }); }), ({ const Value t119196 = b_55144; ({ const Value t119197[] = {TX(1116), Value(3.5)}; invoke(t119196, NM(922), SITE(81057), t119197, uint32_t(2)); }); })}; invoke(t119192, NM(270), SITE(81058), t119193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119198 = S37_55142; ({ const Value t119199[] = {({ const Value t119200 = a2_55143; ({ const Value t119201[] = {Value(1.0)}; invoke(t119200, NM(924), SITE(81059), t119201, uint32_t(1)); }); }), ({ const Value t119202 = b_55144; ({ const Value t119203[] = {Value(1.0)}; invoke(t119202, NM(924), SITE(81060), t119203, uint32_t(1)); }); })}; invoke(t119198, NM(270), SITE(81061), t119199, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t119204 = S37_55142; ({ const Value t119205[] = {({ const Value t119206 = b_55144; ({ const Value t119207[] = {Value(1.0), made(SHAPE(181), {Value(1.9)})}; invoke(t119206, NM(924), SITE(81062), t119207, uint32_t(2)); }); })}; invoke(t119204, NM(317), SITE(81063), t119205, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119208 = a2_55143; ({ const Value t119209[] = {TX(926), Value(2.0)}; invoke(t119208, NM(922), SITE(81064), t119209, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119210 = a2_55143; ({ const Value t119211[] = {TX(762), Value(3.0)}; invoke(t119210, NM(922), SITE(81065), t119211, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119212 = a2_55143; ({ const Value t119213[] = {Value(1.0), made(SHAPE(181), {Value(1.8)})}; invoke(t119212, NM(924), SITE(81066), t119213, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w8519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35913
static Sleeper g8525(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55159 = c[0]; 
if (!truthy(get(S37_55159, NM(846), SITE(81122)))) {
co_return undefined;
}
Value k_55160 = ({ const Value t119290 = S37_55159; ({ const Value t119291[] = {({ const Value t119292 = S37_55159; ({ const Value t119293[] = {TX(944), TX(721), TX(1121)}; invoke(t119292, NM(919), SITE(81123), t119293, uint32_t(3)); }); }), TX(12)}; invoke(t119290, NM(920), SITE(81124), t119291, uint32_t(2)); }); }); Value m3_55161 = ({ const Value t119294 = S37_55159; ({ const Value t119295[] = {({ const Value t119296 = S37_55159; ({ const Value t119297[] = {TX(886), TX(672), TX(39)}; invoke(t119296, NM(919), SITE(81125), t119297, uint32_t(3)); }); }), TX(12)}; invoke(t119294, NM(920), SITE(81126), t119295, uint32_t(2)); }); });
(void)({ const Value t119298 = m3_55161; const Value t119300 = get(t119298, NM(7), SITE(81127)); const double t119301 = (num(t119300) - 1.4); set(t119298, NM(7), Value(t119301), SITE(81128)); t119301; });
(void)({ const Value t119302 = S37_55159; ({ const Value t119303[] = {({ const Value t119304 = m3_55161; ({ const Value t119305[] = {Value((({ Value t119306 = get(get(S37_55159, NM(846), SITE(81129)), NM(7), SITE(81130)); (num(t119306) - (num(get(get(S37_55159, NM(846), SITE(81131)), NM(58), SITE(81132))) / 2.0)); }) - 1.6)), get(G.Z_1125, NM(197), SITE(81133))}; invoke(t119304, NM(918), SITE(81134), t119305, uint32_t(2)); }); })}; invoke(t119302, NM(317), SITE(81135), t119303, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119307 = k_55160; ({ const Value t119308[] = {Value((({ Value t119309 = get(get(S37_55159, NM(846), SITE(81136)), NM(7), SITE(81137)); (num(t119309) - (num(get(get(S37_55159, NM(846), SITE(81138)), NM(58), SITE(81139))) / 2.0)); }) - 0.5)), get(G.Z_1125, NM(197), SITE(81140)), made(SHAPE(191), {Value(true)})}; invoke(t119307, NM(918), SITE(81141), t119308, uint32_t(3)); }); })});
(void)({ const double t119310 = 1.0; set(k_55160, NM(114), Value(t119310), SITE(81142)); t119310; });
(void)(co_await Each{({ const Value t119311 = k_55160; ({ const Value t119312[] = {TX(470), Value(2.5)}; invoke(t119311, NM(922), SITE(81143), t119312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119313 = k_55160; ({ const Value t119314[] = {TX(950), Value(3.0)}; invoke(t119313, NM(922), SITE(81144), t119314, uint32_t(2)); }); })});
Value t_55162 = Value(0.0);
while ((less(t_55162, Value(5.0), 0) && less(get(get(S37_55159, NM(939), SITE(81145)), NM(947), SITE(81146)), Value(0.5), 0))) {
(void)(t_55162 = ({ Value t119315 = t_55162; add(t119315, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_55159, NM(939), SITE(81147)), NM(947), SITE(81148)), Value(0.5), 3)) {
{
(void)({ const Value t119316 = S37_55159; ({ const Value t119317[] = {TX(958), Value((-16.0)), k_55160}; invoke(t119316, NM(902), SITE(81149), t119317, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119318 = k_55160; ({ const Value t119319[] = {TX(791), Value(3.0)}; invoke(t119318, NM(922), SITE(81150), t119319, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t119320 = k_55160; ({ const Value t119321[] = {TX(959), Value(2.0)}; invoke(t119320, NM(922), SITE(81151), t119321, uint32_t(2)); }); })});
}
(void)({ const double t119322 = 1.0; set(m3_55161, NM(114), Value(t119322), SITE(81152)); t119322; });
(void)(co_await Each{({ const Value t119323 = m3_55161; ({ const Value t119324[] = {TX(959), Value(1.6)}; invoke(t119323, NM(922), SITE(81153), t119324, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119325 = S37_55159; ({ const Value t119326[] = {({ const Value t119327 = k_55160; ({ const Value t119328[] = {Value((-1.0))}; invoke(t119327, NM(924), SITE(81154), t119328, uint32_t(1)); }); }), ({ const Value t119329 = m3_55161; ({ const Value t119330[] = {Value((-1.0))}; invoke(t119329, NM(924), SITE(81155), t119330, uint32_t(1)); }); })}; invoke(t119325, NM(270), SITE(81156), t119326, uint32_t(2)); }); })});
co_return undefined;
}
Value w8525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36020
static Sleeper g8538(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_55201 = c.fn->held_()[0]; const Value S37_55186 = c.fn->held_()[1];  
{ double i_55202 = 0.0;
for (; (i_55202 < 6.0); (i_55202 = (i_55202 + 1.0))) {
{
(void)(co_await Each{({ const Value t119525 = b_55201; ({ const Value t119526[] = {({ Value t119529 = get(b_55201, NM(7), SITE(81285)); add(t119529, ({ const Value t119527 = S37_55186; ({ const Value t119528[] = {Value((-0.8)), Value(0.8)}; invoke(t119527, NM(115), SITE(81286), t119528, uint32_t(2)); }); })); }), get(b_55201, NM(108), SITE(81287)), made(SHAPE(181), {Value(0.5)})}; invoke(t119525, NM(918), SITE(81288), t119526, uint32_t(3)); }); })});
(void)({ const double t119530 = 1.0; set(b_55201, NM(761), Value(t119530), SITE(81289)); t119530; });
(void)(co_await Each{({ const Value t119531 = S37_55186; ({ const Value t119532[] = {({ const Value t119533 = S37_55186; ({ const Value t119534[] = {Value(0.6), Value(2.0)}; invoke(t119533, NM(115), SITE(81290), t119534, uint32_t(2)); }); })}; invoke(t119531, NM(856), SITE(81291), t119532, uint32_t(1)); }); })});
(void)({ const double t119535 = 0.0; set(b_55201, NM(761), Value(t119535), SITE(81292)); t119535; });
(void)(co_await Each{({ const Value t119536 = S37_55186; ({ const Value t119537[] = {({ const Value t119538 = S37_55186; ({ const Value t119539[] = {Value(0.2), Value(1.0)}; invoke(t119538, NM(115), SITE(81293), t119539, uint32_t(2)); }); })}; invoke(t119536, NM(856), SITE(81294), t119537, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w8538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36200
static Sleeper g8557(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_55249 = c.fn->held_()[0]; const Value S37_55248 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t119884 = c2_55249; ({ const Value t119885[] = {add(element(get(S37_55248, NM(322), SITE(81547)), 1.0), Value(1.0)), get(G.Z_1125, NM(341), SITE(81548)), made(SHAPE(181), {Value(1.4)})}; invoke(t119884, NM(918), SITE(81549), t119885, uint32_t(3)); }); })});
(void)({ const bool t119886 = true; set(c2_55249, NM(928), Value(t119886), SITE(81550)); t119886; });
co_return undefined;
}
Value w8557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37743
Value w8670(const Call& c) { (void)c;     Value g_55617 = c[0]; 
return ({ const Value t121251 = get(g_55617, NM(1273), SITE(82742)); !truthy(t121251) ? t121251 : Value(!truthy(get(g_55617, NM(928), SITE(82743)))); });
}
// function 37810
Value w8681(const Call& c) { (void)c;     Value S37_55654 = c[0]; 
return Value(less(get(get(S37_55654, NM(890), SITE(82834)), NM(126), SITE(82835)), Value(1.0), 1));
}
// like 37842
Value w8697(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_55685 = c[0]; 
double h4_55686 = double(i32((num(({ const Value t121460 = get(get(self, NM(929), SITE(82933)), NM(106), SITE(82934)); truthy(t121460) ? t121460 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t121461(get(get(q2_55685, NM(221), SITE(82935)), NM(49), SITE(82936))); t121461.next();) { Value c2_55687 = t121461.now();
(void)(h4_55686 = Jimul(({ double t121464 = h4_55686; double(i32(t121464) ^ i32(num(({ const Value t121462 = c2_55687; ({ const Value t121463[] = {Value(0.0)}; invoke(t121462, NM(150), SITE(82937), t121463, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_55686) >> (u32(0.0) & 31)), 997.0));
}
// helicopter 38884
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56500 = c[0]; Value x_56501 = c[1]; Value y_56502 = c[2]; Value m3_56503 = c[3]; Value d_56504 = c[4]; Value o_56505 = c[5]; 
double k_56506 = Jmax(num(m3_56503), 0.8);
(void)({ const Value t123069 = c2_56500; invoke(t123069, NM(31), SITE(84049), nullptr, uint32_t(0)); });
(void)({ const Value t123070 = c2_56500; ({ const Value t123071[] = {x_56501, y_56502}; invoke(t123070, NM(180), SITE(84050), t123071, uint32_t(2)); }); });
(void)({ const Value t123072 = c2_56500; ({ const Value t123073[] = {Value((num(d_56504) * 0.07))}; invoke(t123072, NM(556), SITE(84051), t123073, uint32_t(1)); }); });
(void)({ const Value t123074 = c2_56500; ({ const Value t123075[] = {Value((num(d_56504) * k_56506)), Value(k_56506)}; invoke(t123074, NM(155), SITE(84052), t123075, uint32_t(2)); }); });
(void)({ const Value t123078 = ({ const Value t123076 = o_56505; ({ const Value t123077[] = {(less(get(o_56505, NM(990), SITE(84053)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t123076, NM(173), SITE(84054), t123077, uint32_t(1)); }); }); set(c2_56500, NM(25), t123078, SITE(84055)); t123078; });
(void)({ const Value t123079 = get(o_56505, NM(239), SITE(84056)); set(c2_56500, NM(158), t123079, SITE(84057)); t123079; });
(void)({ const double t123080 = (0.7 / k_56506); set(c2_56500, NM(162), Value(t123080), SITE(84058)); t123080; });
(void)({ const Value t123081 = c2_56500; invoke(t123081, NM(159), SITE(84059), nullptr, uint32_t(0)); });
(void)({ const Value t123082 = c2_56500; ({ const Value t123083[] = {Value(2.9), Value(0.5)}; invoke(t123082, NM(166), SITE(84060), t123083, uint32_t(2)); }); });
(void)({ const Value t123084 = c2_56500; ({ const Value t123085[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t123084, NM(212), SITE(84061), t123085, uint32_t(4)); }); });
(void)({ const Value t123086 = c2_56500; ({ const Value t123087[] = {Value((-1.2)), Value((-1.1))}; invoke(t123086, NM(165), SITE(84062), t123087, uint32_t(2)); }); });
(void)({ const Value t123088 = c2_56500; ({ const Value t123089[] = {Value((-6.0)), Value((-0.6))}; invoke(t123088, NM(165), SITE(84063), t123089, uint32_t(2)); }); });
(void)({ const Value t123090 = c2_56500; ({ const Value t123091[] = {Value((-6.6)), Value((-1.8))}; invoke(t123090, NM(165), SITE(84064), t123091, uint32_t(2)); }); });
(void)({ const Value t123092 = c2_56500; ({ const Value t123093[] = {Value((-6.1)), Value((-1.8))}; invoke(t123092, NM(165), SITE(84065), t123093, uint32_t(2)); }); });
(void)({ const Value t123094 = c2_56500; ({ const Value t123095[] = {Value((-5.4)), Value((-0.2))}; invoke(t123094, NM(165), SITE(84066), t123095, uint32_t(2)); }); });
(void)({ const Value t123096 = c2_56500; ({ const Value t123097[] = {Value((-1.3)), Value(0.7)}; invoke(t123096, NM(165), SITE(84067), t123097, uint32_t(2)); }); });
(void)({ const Value t123098 = c2_56500; ({ const Value t123099[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t123098, NM(212), SITE(84068), t123099, uint32_t(4)); }); });
(void)({ const Value t123100 = c2_56500; invoke(t123100, NM(161), SITE(84069), nullptr, uint32_t(0)); });
(void)({ const Value t123101 = c2_56500; invoke(t123101, NM(163), SITE(84070), nullptr, uint32_t(0)); });
(void)({ const Value t123104 = ({ const Value t123102 = o_56505; ({ const Value t123103[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t123102, NM(173), SITE(84071), t123103, uint32_t(1)); }); }); set(c2_56500, NM(25), t123104, SITE(84072)); t123104; });
(void)({ const Value t123105 = c2_56500; invoke(t123105, NM(159), SITE(84073), nullptr, uint32_t(0)); });
(void)({ const Value t123106 = c2_56500; ({ const Value t123107[] = {Value(2.6), Value((-0.1))}; invoke(t123106, NM(166), SITE(84074), t123107, uint32_t(2)); }); });
(void)({ const Value t123108 = c2_56500; ({ const Value t123109[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t123108, NM(212), SITE(84075), t123109, uint32_t(4)); }); });
(void)({ const Value t123110 = c2_56500; ({ const Value t123111[] = {Value(0.5), Value((-0.98))}; invoke(t123110, NM(165), SITE(84076), t123111, uint32_t(2)); }); });
(void)({ const Value t123112 = c2_56500; ({ const Value t123113[] = {Value(0.5), Value((-0.1))}; invoke(t123112, NM(165), SITE(84077), t123113, uint32_t(2)); }); });
(void)({ const Value t123114 = c2_56500; invoke(t123114, NM(164), SITE(84078), nullptr, uint32_t(0)); });
(void)({ const Value t123115 = c2_56500; ({ const Value t123116[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t123115, NM(214), SITE(84079), t123116, uint32_t(4)); }); });
(void)({ const Value t123117 = c2_56500; invoke(t123117, NM(161), SITE(84080), nullptr, uint32_t(0)); });
(void)({ const Value t123118 = c2_56500; invoke(t123118, NM(159), SITE(84081), nullptr, uint32_t(0)); });
(void)({ const Value t123119 = c2_56500; ({ const Value t123120[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU20_1190)}; invoke(t123119, NM(175), SITE(84082), t123120, uint32_t(5)); }); });
(void)({ const Value t123121 = c2_56500; ({ const Value t123122[] = {Value((-1.6)), Value(1.6)}; invoke(t123121, NM(166), SITE(84083), t123122, uint32_t(2)); }); });
(void)({ const Value t123123 = c2_56500; ({ const Value t123124[] = {Value(2.2), Value(1.6)}; invoke(t123123, NM(165), SITE(84084), t123124, uint32_t(2)); }); });
(void)({ const Value t123125 = c2_56500; ({ const Value t123126[] = {Value((-0.6)), Value(0.9)}; invoke(t123125, NM(166), SITE(84085), t123126, uint32_t(2)); }); });
(void)({ const Value t123127 = c2_56500; ({ const Value t123128[] = {Value((-0.7)), Value(1.6)}; invoke(t123127, NM(165), SITE(84086), t123128, uint32_t(2)); }); });
(void)({ const Value t123129 = c2_56500; ({ const Value t123130[] = {Value(1.2), Value(0.9)}; invoke(t123129, NM(166), SITE(84087), t123130, uint32_t(2)); }); });
(void)({ const Value t123131 = c2_56500; ({ const Value t123132[] = {Value(1.3), Value(1.6)}; invoke(t123131, NM(165), SITE(84088), t123132, uint32_t(2)); }); });
(void)({ const Value t123133 = c2_56500; ({ const Value t123134[] = {Value(0.0), Value((-1.2))}; invoke(t123133, NM(166), SITE(84089), t123134, uint32_t(2)); }); });
(void)({ const Value t123135 = c2_56500; ({ const Value t123136[] = {Value(0.0), Value((-1.8))}; invoke(t123135, NM(165), SITE(84090), t123136, uint32_t(2)); }); });
(void)({ const Value t123137 = c2_56500; invoke(t123137, NM(163), SITE(84091), nullptr, uint32_t(0)); });
double w_56507 = (5.4 * std::cos((num(get(o_56505, NM(123), SITE(84092))) * 31.0)));
(void)({ const double t123138 = 0.35; set(c2_56500, NM(45), Value(t123138), SITE(84093)); t123138; });
(void)({ const Value t123139 = get(o_56505, NM(239), SITE(84094)); set(c2_56500, NM(25), t123139, SITE(84095)); t123139; });
(void)({ const Value t123140 = c2_56500; ({ const Value t123141[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t123140, NM(44), SITE(84096), t123141, uint32_t(4)); }); });
(void)({ const double t123142 = 1.0; set(c2_56500, NM(45), Value(t123142), SITE(84097)); t123142; });
(void)({ const Value t123143 = c2_56500; invoke(t123143, NM(159), SITE(84098), nullptr, uint32_t(0)); });
(void)({ const Value t123144 = c2_56500; ({ const Value t123145[] = {Value((-w_56507)), Value((-1.85))}; invoke(t123144, NM(166), SITE(84099), t123145, uint32_t(2)); }); });
(void)({ const Value t123146 = c2_56500; ({ const Value t123147[] = {Value(w_56507), Value((-1.85))}; invoke(t123146, NM(165), SITE(84100), t123147, uint32_t(2)); }); });
(void)({ const Value t123148 = c2_56500; invoke(t123148, NM(163), SITE(84101), nullptr, uint32_t(0)); });
(void)({ const Value t123149 = c2_56500; invoke(t123149, NM(38), SITE(84102), nullptr, uint32_t(0)); });
if (less(get(o_56505, NM(203), SITE(84103)), Value(0.1), 1)) {
(void)({ const Value t123150[] = {c2_56500, x_56501, y_56502, o_56505}; call(G.blink_1193, undefined, t123150, uint32_t(4)); });
}
return undefined;
}
// without 41583
Value w8931(const Call& c) { Globals& G = *now_; (void)c;     Value t_56990 = c[0]; Value S37_56991 = c[1]; 
return (truthy(S37_56991) ? ({ const Value t124090 = ({ const Value t124089[] = {t_56990}; call(G.split_1275, undefined, t124089, uint32_t(1)); }); ({ const Value t124091[] = {Value(function(w8932, "", 2, {S37_56991}, 2))}; invoke(t124090, NM(52), SITE(84756), t124091, uint32_t(1)); }); }) : t_56990);
}
// f3 44724
Value f8973(Value c2_57126) { 
return (equal(element(c2_57126, 0.0), TX(1341)) ? ({ const Value t124359 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124360[] = {Value(function(w8974, "", 1, {c2_57126}, 2))}; invoke(t124359, NM(16), SITE(84925), t124360, uint32_t(1)); }); }) : ({ const Value t124365 = ({ const Value t124363 = ({ const Value t124361 = c2_57126; ({ const Value t124362[] = {regex(TX(6687), "g")}; invoke(t124361, NM(1045), SITE(84926), t124362, uint32_t(1)); }); }); ({ const Value t124364[] = {Value(0.0), Value(3.0)}; invoke(t124363, NM(211), SITE(84927), t124364, uint32_t(2)); }); }); ({ const Value t124366[] = {global(NM(1043), SITE(84928))}; invoke(t124365, NM(16), SITE(84929), t124366, uint32_t(1)); }); }));
}
// bench 46129
Value w9034(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1525;
}
// constructor 49171
Value w9341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_58698 = c[0]; 
(void)({ const Value t127667 = view10_58698; set(self, NM(167), t127667, SITE(86867)); t127667; });
(void)({ const Value t127668 = get(view10_58698, NM(4), SITE(86868)); set(self, NM(4), t127668, SITE(86869)); t127668; });
(void)({ const Value t127669 = get(global(NM(14), SITE(86870)), NM(1270), SITE(86871)); set(self, NM(1269), t127669, SITE(86872)); t127669; });
(void)({ const Value t127670 = Value(array()); set(self, NM(183), t127670, SITE(86873)); t127670; });
(void)({ const Value t127671 = Value(object()); set(self, NM(2710), t127671, SITE(86874)); t127671; });
(void)({ const Value t127672 = construct(global(NM(396), SITE(86875)), nullptr, uint32_t(0)); set(self, NM(1997), t127672, SITE(86876)); t127672; });
(void)({ const Value t127673 = construct(global(NM(396), SITE(86877)), nullptr, uint32_t(0)); set(self, NM(2916), t127673, SITE(86878)); t127673; });
(void)({ const Value t127674 = Value(array()); set(self, NM(1449), t127674, SITE(86879)); t127674; });
(void)({ const Value t127675 = Value(array()); set(self, NM(1336), t127675, SITE(86880)); t127675; });
(void)({ const double t127676 = 0.0; set(self, NM(115), Value(t127676), SITE(86881)); t127676; });
return self;
}
// function 49682
Value w9380(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_58876 = truthy(c.fn->held_()[0]); const Value c2_58867 = c.fn->held_()[1]; const double blow3_58878 = num(c.fn->held_()[2]); const Value time_58870 = c.fn->held_()[3]; const Value P14_58872 = c.fn->held_()[4]; const Value here3_58868 = c.fn->held_()[5];   
if (west_58876) {
{
for (Walk t128460(listed({Value(0.0), Value(0.8)})); t128460.next();) { Value X_58908 = t128460.now();
{
(void)({ const Value t128461 = c2_58867; invoke(t128461, NM(31), SITE(87457), nullptr, uint32_t(0)); });
(void)({ const Value t128462 = c2_58867; ({ const Value t128463[] = {X_58908, Value(0.0)}; invoke(t128462, NM(180), SITE(87458), t128463, uint32_t(2)); }); });
(void)({ const Value t128464 = c2_58867; ({ const Value t128465[] = {Value(({ Value t128467 = ({ const Value t128466[] = {Value((blow3_58878 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t128466, uint32_t(3)); }); (num(t128467) * std::fabs(std::sin(num(add(Value((num(time_58870) * 3.0)), X_58908))))); }))}; invoke(t128464, NM(556), SITE(87459), t128465, uint32_t(1)); }); });
(void)({ const Value t128469 = ({ const Value t128468[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P14_58872, undefined, t128468, uint32_t(1)); }); set(c2_58867, NM(25), t128469, SITE(87460)); t128469; });
(void)({ const Value t128470 = c2_58867; invoke(t128470, NM(159), SITE(87461), nullptr, uint32_t(0)); });
(void)({ const Value t128471 = c2_58867; ({ const Value t128472[] = {Value(0.02), Value(0.0)}; invoke(t128471, NM(166), SITE(87462), t128472, uint32_t(2)); }); });
(void)({ const Value t128473 = c2_58867; ({ const Value t128474[] = {Value(0.0), Value(0.5)}; invoke(t128473, NM(165), SITE(87463), t128474, uint32_t(2)); }); });
(void)({ const Value t128475 = c2_58867; invoke(t128475, NM(163), SITE(87464), nullptr, uint32_t(0)); });
(void)({ const Value t128476 = c2_58867; invoke(t128476, NM(159), SITE(87465), nullptr, uint32_t(0)); });
(void)({ const Value t128477 = c2_58867; ({ const Value t128478[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU26_1468)}; invoke(t128477, NM(160), SITE(87466), t128478, uint32_t(7)); }); });
(void)({ const Value t128479 = c2_58867; invoke(t128479, NM(161), SITE(87467), nullptr, uint32_t(0)); });
(void)({ const Value t128480 = c2_58867; invoke(t128480, NM(163), SITE(87468), nullptr, uint32_t(0)); });
(void)({ const Value t128481 = c2_58867; invoke(t128481, NM(159), SITE(87469), nullptr, uint32_t(0)); });
(void)({ const Value t128482 = c2_58867; ({ const Value t128483[] = {Value(0.18), Value(0.7)}; invoke(t128482, NM(166), SITE(87470), t128483, uint32_t(2)); }); });
(void)({ const Value t128484 = c2_58867; ({ const Value t128485[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t128484, NM(212), SITE(87471), t128485, uint32_t(4)); }); });
(void)({ const Value t128486 = c2_58867; ({ const Value t128487[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t128486, NM(212), SITE(87472), t128487, uint32_t(4)); }); });
(void)({ const Value t128488 = c2_58867; invoke(t128488, NM(163), SITE(87473), nullptr, uint32_t(0)); });
(void)({ const Value t128489 = c2_58867; invoke(t128489, NM(38), SITE(87474), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t128490 = self; ({ const Value t128491[] = {c2_58867, P14_58872, Value(0.0), Value(0.9)}; invoke(t128490, NM(2924), SITE(87475), t128491, uint32_t(4)); }); });
if (less(get(here3_58868, NM(2895), SITE(87476)), Value(1.0), 1)) {
{
(void)({ const Value t128494 = ({ const Value t128492[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t128493[] = {get(here3_58868, NM(2895), SITE(87477)), Value(1.0), Value(2.2)}; call(G.ease_223, undefined, t128493, uint32_t(3)); })}; call(P14_58872, undefined, t128492, uint32_t(2)); }); set(c2_58867, NM(25), t128494, SITE(87478)); t128494; });
(void)({ const Value t128495 = c2_58867; invoke(t128495, NM(159), SITE(87479), nullptr, uint32_t(0)); });
(void)({ const Value t128496 = c2_58867; ({ const Value t128497[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t128496, NM(175), SITE(87480), t128497, uint32_t(5)); }); });
(void)({ const Value t128498 = c2_58867; invoke(t128498, NM(161), SITE(87481), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// ducks 49989
Value w9404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59033 = c[0]; Value q2_59034 = c[1]; 
if (less(({ const Value t128913[] = {get(get(self, NM(4), SITE(87858)), NM(106), SITE(87859)), Value(1350.0), Value(Jround(num(get(q2_59034, NM(77), SITE(87860)))))}; call(G.hash_224, undefined, t128913, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t128914 = K_59033; needObject(t128914); Value c2_59035 = get(t128914, NM(128), SITE(87861)); Value time_59036 = get(t128914, NM(123), SITE(87862)); double z_59037 = 33.4; double m3_59038 = ({ Value t128915 = get(K_59033, NM(181), SITE(87863)); (num(t128915) / num(add(Value(z_59037), get(K_59033, NM(285), SITE(87864))))); }); double W8_59039 = ({ Value t128916 = get(q2_59034, NM(504), SITE(87865)); (num(t128916) - num(get(q2_59034, NM(100), SITE(87866)))); }); double A3_59040 = ({ Value t128919 = ({ const Value t128917[] = {Value(W8_59039), Value(14.0), Value(24.0)}; call(G.ease_223, undefined, t128917, uint32_t(3)); }); (num(t128919) * num(({ const Value t128918[] = {get(get(get(get(self, NM(4), SITE(87867)), NM(410), SITE(87868)), NM(364), SITE(87869)), NM(252), SITE(87870)), Value(3.0), Value(8.0)}; call(G.ease_223, undefined, t128918, uint32_t(3)); }))); });
if ((A3_59040 < 0.02)) {
return undefined;
}
Value was_59041 = get(c2_59035, NM(45), SITE(87871));
(void)({ const double t128920 = (num(was_59041) * A3_59040); set(c2_59035, NM(45), Value(t128920), SITE(87872)); t128920; });
double T4_59042 = (W8_59039 / 0.55); double u_59043 = Jmod(num(({ double t128922 = (num(time_59036) / T4_59042); add(Value(t128922), ({ const Value t128921[] = {Value(double(i32(num(get(q2_59034, NM(77), SITE(87873)))) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t128921, uint32_t(2)); })); })), 2.0); double dir_59044 = ((u_59043 < 1.0) ? 1.0 : (-1.0)); Value X_59045 = add(add(get(q2_59034, NM(100), SITE(87874)), Value(5.0)), Value(((W8_59039 - 10.0) * ((u_59043 < 1.0) ? u_59043 : (2.0 - u_59043)))));
(void)({ const Value t128923 = get(K_59033, NM(239), SITE(87875)); set(c2_59035, NM(158), t128923, SITE(87876)); t128923; });
(void)({ const Value t128925 = ({ const Value t128924 = TX(82); set(c2_59035, NM(157), t128924, SITE(87877)); t128924; }); set(c2_59035, NM(156), t128925, SITE(87878)); t128925; });
{ double i_59046 = 0.0;
for (; (i_59046 < 6.0); (i_59046 = (i_59046 + 1.0))) {
{
double k_59047 = (truthy(i_59046) ? 0.5 : 1.0); Value x_59048 = ({ const Value t128927 = K_59033; ({ const Value t128928[] = {Value((num(X_59045) - (dir_59044 * (truthy(i_59046) ? (0.7 + (i_59046 * 0.62)) : 0.0)))), Value(z_59037)}; invoke(t128927, NM(296), SITE(87879), t128928, uint32_t(2)); }); }); Value y_59049 = ({ Value t128932 = ({ const Value t128929 = K_59033; ({ const Value t128930[] = {get(q2_59034, NM(13), SITE(87880)), Value(z_59037)}; invoke(t128929, NM(297), SITE(87881), t128930, uint32_t(2)); }); }); add(t128932, Value((0.5 * std::sin(({ double t128931 = (num(time_59036) * 2.4); (t128931 + i_59046); }))))); });
if ((less(x_59048, Value((num(get(get(K_59033, NM(82), SITE(87882)), NM(7), SITE(87883))) - 10.0)), 0) || less(x_59048, add(get(K_59033, NM(300), SITE(87884)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t128933 = c2_59035; invoke(t128933, NM(31), SITE(87885), nullptr, uint32_t(0)); });
(void)({ const Value t128934 = c2_59035; ({ const Value t128935[] = {x_59048, y_59049}; invoke(t128934, NM(180), SITE(87886), t128935, uint32_t(2)); }); });
(void)({ const Value t128936 = c2_59035; ({ const Value t128937[] = {Value((((dir_59044 * m3_59038) * k_59047) * 1.35)), Value((((-m3_59038) * k_59047) * 1.35))}; invoke(t128936, NM(155), SITE(87887), t128937, uint32_t(2)); }); });
(void)({ const double t128938 = ((0.7 / m3_59038) / k_59047); set(c2_59035, NM(162), Value(t128938), SITE(87888)); t128938; });
(void)({ const Value t128941 = ({ const Value t128939 = self; ({ const Value t128940[] = {K_59033, Value(z_59037), (truthy(i_59046) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t128939, NM(267), SITE(87889), t128940, uint32_t(3)); }); }); set(c2_59035, NM(25), t128941, SITE(87890)); t128941; });
(void)({ const Value t128942 = c2_59035; invoke(t128942, NM(159), SITE(87891), nullptr, uint32_t(0)); });
(void)({ const Value t128943 = c2_59035; ({ const Value t128944[] = {Value((-0.32)), Value(0.16)}; invoke(t128943, NM(166), SITE(87892), t128944, uint32_t(2)); }); });
(void)({ const Value t128945 = c2_59035; ({ const Value t128946[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t128945, NM(212), SITE(87893), t128946, uint32_t(4)); }); });
(void)({ const Value t128947 = c2_59035; ({ const Value t128948[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t128947, NM(212), SITE(87894), t128948, uint32_t(4)); }); });
(void)({ const Value t128949 = c2_59035; ({ const Value t128950[] = {Value(0.2), Value(0.3)}; invoke(t128949, NM(165), SITE(87895), t128950, uint32_t(2)); }); });
(void)({ const Value t128951 = c2_59035; ({ const Value t128952[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t128951, NM(212), SITE(87896), t128952, uint32_t(4)); }); });
(void)({ const Value t128953 = c2_59035; ({ const Value t128954[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t128953, NM(212), SITE(87897), t128954, uint32_t(4)); }); });
(void)({ const Value t128955 = c2_59035; ({ const Value t128956[] = {Value(0.06), Value(0.2)}; invoke(t128955, NM(165), SITE(87898), t128956, uint32_t(2)); }); });
(void)({ const Value t128957 = c2_59035; ({ const Value t128958[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t128957, NM(212), SITE(87899), t128958, uint32_t(4)); }); });
(void)({ const Value t128959 = c2_59035; invoke(t128959, NM(164), SITE(87900), nullptr, uint32_t(0)); });
(void)({ const Value t128960 = c2_59035; invoke(t128960, NM(161), SITE(87901), nullptr, uint32_t(0)); });
(void)({ const Value t128961 = c2_59035; invoke(t128961, NM(163), SITE(87902), nullptr, uint32_t(0)); });
(void)({ const Value t128964 = ({ const Value t128962 = self; ({ const Value t128963[] = {K_59033, Value(z_59037), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t128962, NM(267), SITE(87903), t128963, uint32_t(3)); }); }); set(c2_59035, NM(25), t128964, SITE(87904)); t128964; });
(void)({ const Value t128965 = c2_59035; invoke(t128965, NM(159), SITE(87905), nullptr, uint32_t(0)); });
(void)({ const Value t128966 = c2_59035; ({ const Value t128967[] = {Value(0.23), Value(0.42)}; invoke(t128966, NM(166), SITE(87906), t128967, uint32_t(2)); }); });
(void)({ const Value t128968 = c2_59035; ({ const Value t128969[] = {Value(0.37), Value(0.38)}; invoke(t128968, NM(165), SITE(87907), t128969, uint32_t(2)); }); });
(void)({ const Value t128970 = c2_59035; ({ const Value t128971[] = {Value(0.23), Value(0.36)}; invoke(t128970, NM(165), SITE(87908), t128971, uint32_t(2)); }); });
(void)({ const Value t128972 = c2_59035; invoke(t128972, NM(161), SITE(87909), nullptr, uint32_t(0)); });
(void)({ const Value t128973 = c2_59035; invoke(t128973, NM(38), SITE(87910), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t128974 = was_59041; set(c2_59035, NM(45), t128974, SITE(87911)); t128974; });
return undefined;
}
// constructor 50176
Value w9420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_59149 = c[0]; 
(void)({ const Value t129160 = world_59149; set(self, NM(4), t129160, SITE(88026)); t129160; });
(void)({ const Value t129161 = null; set(self, NM(123), t129161, SITE(88027)); t129161; });
(void)({ const double t129162 = 0.0; set(self, NM(1192), Value(t129162), SITE(88028)); t129162; });
(void)({ const double t129163 = 0.0; set(self, NM(1929), Value(t129163), SITE(88029)); t129163; });
(void)({ const double t129164 = 0.0; set(self, NM(2931), Value(t129164), SITE(88030)); t129164; });
(void)({ const double t129165 = 0.0; set(self, NM(525), Value(t129165), SITE(88031)); t129165; });
(void)({ const double t129166 = 1.0; set(self, NM(895), Value(t129166), SITE(88032)); t129166; });
(void)({ const Value t129168 = ({ const Value t129167[] = {self}; construct(G.Wild_1473, t129167, uint32_t(1)); }); set(self, NM(1041), t129168, SITE(88033)); t129168; });
(void)({ const Value t129169 = G.soft3_6147; set(self, NM(857), t129169, SITE(88034)); t129169; });
return self;
}
// from3 50793
double f9471(Value z_59699, Value K_59678, Value box10_59679, Value c0_59688, Value dz_59681, Value f3_59680) { 
return (num(({ Value t130184 = get(K_59678, NM(77), SITE(88981)); add(t130184, Value((({ double t130183 = (num(get(box10_59679, NM(7), SITE(88982))) - num(c0_59688)); (t130183 * num(add(z_59699, dz_59681))); }) / num(f3_59680)))); })) - 3.0);
}
// silencer 51454
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value p_60179 = c[0]; Value t130982 = c[1]; if (t130982.undef()) t130982 = Value(object()); Value s2_60180 = t130982; 
Value C5_60181 = (truthy(get(s2_60180, NM(1273), SITE(89520))) ? TX(1661) : TX(3822));
(void)({ const Value t130983 = p_60179; ({ const Value t130984[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_60180, NM(1273), SITE(89521))) ? TX(4307) : G.RUST_1495), Value(0.05)}; invoke(t130983, NM(255), SITE(89522), t130984, uint32_t(3)); }); });
(void)({ const Value t130985 = p_60179; ({ const Value t130986[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t130987 = p_60179; ({ const Value t130988[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(7003)}), listed({Value(0.6), C5_60181}), listed({Value(1.0), (truthy(get(s2_60180, NM(1273), SITE(89523))) ? TX(7004) : TX(7005))})}; invoke(t130987, NM(236), SITE(89524), t130988, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t130985, NM(126), SITE(89525), t130986, uint32_t(7)); }); });
(void)({ const Value t130989 = p_60179; ({ const Value t130990[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C5_60181, Value(0.055)}; invoke(t130989, NM(255), SITE(89526), t130990, uint32_t(3)); }); });
if (!truthy(get(s2_60180, NM(1273), SITE(89527)))) {
{
(void)({ const Value t130991 = p_60179; ({ const Value t130992[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(7006), Value(0.0)}; invoke(t130991, NM(112), SITE(89528), t130992, uint32_t(5)); }); });
(void)({ const Value t130993 = p_60179; ({ const Value t130994[] = {Value(0.12), Value(0.06), Value(0.016), TX(7006), Value(0.0)}; invoke(t130993, NM(112), SITE(89529), t130994, uint32_t(5)); }); });
}
}
return undefined;
}
// drainer 51843
Value w9580(const Call& c) { (void)c;     Value p_60364 = c[0]; Value t_60365 = c[1]; 
(void)({ const Value t131630 = p_60364; ({ const Value t131631[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t131630, NM(315), SITE(89875), t131631, uint32_t(3)); }); });
for (Walk t131632(listed({Value((-1.0)), Value(1.0)})); t131632.next();) { Value d_60366 = t131632.now();
(void)({ const Value t131633 = p_60364; ({ const Value t131634[] = {Value((num(d_60366) * 0.24)), Value(0.04), Value(0.04), TX(210)}; invoke(t131633, NM(112), SITE(89876), t131634, uint32_t(4)); }); });
}
(void)({ const Value t131635 = p_60364; ({ const Value t131636[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t131637 = p_60364; ({ const Value t131638[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(7132)}), listed({Value(0.4), TX(7010)}), listed({Value(1.0), TX(7133)})}; invoke(t131637, NM(236), SITE(89877), t131638, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t131635, NM(126), SITE(89878), t131636, uint32_t(7)); }); });
(void)({ const Value t131639 = p_60364; ({ const Value t131640[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4307)}; invoke(t131639, NM(126), SITE(89879), t131640, uint32_t(5)); }); });
(void)({ const Value t131641 = p_60364; ({ const Value t131642[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1636)}; invoke(t131641, NM(221), SITE(89880), t131642, uint32_t(2)); }); });
return undefined;
}
// function 52177
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60490 = c[0]; 
return ({ const Value t131881[] = {p2_60490, Value(0.04)}; call(G.spud_1567, undefined, t131881, uint32_t(2)); });
}
// put6 52777
Value w9660(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_60581 = c.fn->held_()[0]; const Value dir_60587 = c.fn->held_()[1]; const Value rnd5_60590 = c.fn->held_()[2]; const Value ds_60584 = c.fn->held_()[3]; const Value col_60586 = c.fn->held_()[4];  Value o_60598 = c[0]; 
if (({ Value t132102 = lengthOf(get(self, NM(183), SITE(90121)), SITE(90122)); less(t132102, Value((G.MOST7_1601 + 190.0)), 0); })) {
(void)({ const Value t132103 = get(self, NM(183), SITE(90123)); ({ const Value t132104[] = {({ Obj* t132105 = object(10); t132105->put(NM(83), Value((num(X_60581) - ((num(dir_60587) * num(call(rnd5_60590, undefined, nullptr, uint32_t(0)))) * num(ds_60584))))); t132105->put(NM(182), Value((0.06 + (0.1 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))); t132105->put(NM(122), Value(0.0)); t132105->put(NM(1307), Value(false)); t132105->put(NM(56), TX(7227)); t132105->put(NM(173), col_60586); t132105->put(NM(236), call(rnd5_60590, undefined, nullptr, uint32_t(0))); t132105->put(NM(115), Value(Jmod(({ const Value t132106 = self; const double t132108 = num(get(t132106, NM(115), SITE(90124))); const double t132109 = (t132108 + 1.0); set(t132106, NM(115), Value(t132109), SITE(90125)); t132108; }), 3.0))); t132105->put(NM(77), Value(1.0)); copyInto(t132105, o_60598); Value{t132105}; })}; invoke(t132103, NM(2), SITE(90126), t132104, uint32_t(1)); }); });
}
return undefined;
}
// mixc2 53484
Value w9685(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60785 = c[0]; Value b_60786 = c[1]; Value t_60787 = c[2]; 
return listed({({ const Value t132429[] = {element(a2_60785, 0.0), element(b_60786, 0.0), t_60787}; call(G.mix3_221, undefined, t132429, uint32_t(3)); }), ({ const Value t132430[] = {element(a2_60785, 1.0), element(b_60786, 1.0), t_60787}; call(G.mix3_221, undefined, t132430, uint32_t(3)); }), ({ const Value t132431[] = {element(a2_60785, 2.0), element(b_60786, 2.0), t_60787}; call(G.mix3_221, undefined, t132431, uint32_t(3)); })});
}
// function 54872
Value w9788(const Call& c) { (void)c;   Box* l_61312 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_61314 = c[0]; Value z_61315 = c[1]; 
return ({ const Value t133510 = get(get(l_61312->v, NM(586), SITE(91069)), NM(1333), SITE(91070)); ({ const Value t133511[] = {g_61314, z_61315}; invoke(t133510, NM(1414), SITE(91071), t133511, uint32_t(2)); }); });
}
// function 60141
Value w9882(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_61980 = c.fn->held_()[0];  Value p_61984 = c[0]; 
return Value(!truthy(({ const Value t135244[] = {K2_61980, get(p_61984, NM(83), SITE(92132)), Value(9.0)}; call(G.room2_1790, undefined, t135244, uint32_t(3)); })));
}
// function 60392
Value w9909(const Call& c) { (void)c;   const Value c2_62085 = c.fn->held_()[0]; const Value x_62107 = c.fn->held_()[1]; const double d_62086 = num(c.fn->held_()[2]); const double m3_62109 = num(c.fn->held_()[3]); const Value y_62108 = c.fn->held_()[4];  const Value t135688 = listOf(c[0]); Value a2_62113 = element(t135688, 0.0); Value b_62114 = element(t135688, 1.0); Value e_62115 = c[1]; 
return ({ const Value t135689 = c2_62085; const Value t135690 = element(t135689, (truthy(e_62115) ? TX(102) : TX(103))); ({ const Value t135691[] = {add(x_62107, Value(((d_62086 * num(a2_62113)) * m3_62109))), Value((num(y_62108) - (num(b_62114) * m3_62109)))}; call(t135690, t135689, t135691, uint32_t(2)); }); });
}
// strip 60560
Value w9937(const Call& c) { (void)c;     Value K_62243 = c[0]; Value l_62244 = c[1]; Value T4_62245 = c[2]; 
const Value t135891 = K_62243; needObject(t135891); Value c2_62246 = get(t135891, NM(128), SITE(92514)); double h4_62247 = (1.9 * num(get(T4_62245, NM(235), SITE(92515)))); double full_62248 = (1.0 - (0.8 * num(get(K_62243, NM(276), SITE(92516)))));
(void)({ const Value t135892 = c2_62246; invoke(t135892, NM(159), SITE(92517), nullptr, uint32_t(0)); });
(void)({ const Value t135893 = l_62244; ({ const Value t135894[] = {Value(function(w9938, "", 2, {c2_62246, Value(h4_62247), Value(full_62248)}, 2))}; invoke(t135893, NM(21), SITE(92518), t135894, uint32_t(1)); }); });
for (Walk t135895(({ const Value t135897 = ({ const Value t135896 = l_62244; invoke(t135896, NM(211), SITE(92519), nullptr, uint32_t(0)); }); invoke(t135897, NM(201), SITE(92520), nullptr, uint32_t(0)); })); t135895.next();) { Value p_62251 = t135895.now();
(void)({ const Value t135898 = c2_62246; ({ const Value t135899[] = {get(p_62251, NM(7), SITE(92521)), Value((num(get(p_62251, NM(8), SITE(92522))) - (0.25 * h4_62247)))}; invoke(t135898, NM(165), SITE(92523), t135899, uint32_t(2)); }); });
}
(void)({ const Value t135900 = c2_62246; invoke(t135900, NM(164), SITE(92524), nullptr, uint32_t(0)); });
(void)({ const Value t135913 = ({ const Value t135901 = K_62243; ({ const Value t135902[] = {({ const Value t135903 = K_62243; ({ const Value t135904[] = {get(T4_62245, NM(108), SITE(92525)), ({ const Value t135905 = K_62243; ({ const Value t135906[] = {({ const Value t135907 = get(K_62243, NM(171), SITE(92526)); ({ const Value t135908[] = {({ const Value t135909 = K_62243; ({ const Value t135910[] = {({ Value t135912 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t135912, ({ double t135911 = Jmod(num(get(T4_62245, NM(236), SITE(92527))), 3.0); (t135911 + ((Jmod(num(get(T4_62245, NM(236), SITE(92528))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_62243, NM(280), SITE(92529))}; invoke(t135909, NM(234), SITE(92530), t135910, uint32_t(3)); }); })}; invoke(t135907, NM(267), SITE(92531), t135908, uint32_t(1)); }); }), Value(0.5)}; invoke(t135905, NM(281), SITE(92532), t135906, uint32_t(2)); }); })}; invoke(t135903, NM(284), SITE(92533), t135904, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_62248)))}; invoke(t135901, NM(233), SITE(92534), t135902, uint32_t(2)); }); }); set(c2_62246, NM(25), t135913, SITE(92535)); t135913; });
(void)({ const Value t135914 = c2_62246; invoke(t135914, NM(161), SITE(92536), nullptr, uint32_t(0)); });
(void)({ const Value t135915 = c2_62246; invoke(t135915, NM(159), SITE(92537), nullptr, uint32_t(0)); });
for (Walk t135916(l_62244); t135916.next();) { Value p_62252 = t135916.now();
{
(void)({ const Value t135917 = c2_62246; ({ const Value t135918[] = {get(p_62252, NM(7), SITE(92538)), get(p_62252, NM(8), SITE(92539))}; invoke(t135917, NM(166), SITE(92540), t135918, uint32_t(2)); }); });
(void)({ const Value t135919 = c2_62246; ({ const Value t135920[] = {get(p_62252, NM(7), SITE(92541)), Value((num(get(p_62252, NM(8), SITE(92542))) - h4_62247))}; invoke(t135919, NM(165), SITE(92543), t135920, uint32_t(2)); }); });
}
}
(void)({ const Value t135923 = ({ const Value t135921 = T4_62245; ({ const Value t135922[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t135921, NM(161), SITE(92544), t135922, uint32_t(1)); }); }); set(c2_62246, NM(158), t135923, SITE(92545)); t135923; });
(void)({ const double t135924 = 0.7; set(c2_62246, NM(162), Value(t135924), SITE(92546)); t135924; });
(void)({ const Value t135925 = c2_62246; invoke(t135925, NM(163), SITE(92547), nullptr, uint32_t(0)); });
return undefined;
}
// cowfight 61396
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value K_62614 = c[0]; Value q2_62615 = c[1]; Value T4_62616 = c[2]; 
if (!truthy(({ const Value t136613[] = {K_62614}; call(G.out4_1853, undefined, t136613, uint32_t(1)); }))) {
return undefined;
}
Value P14_62617 = f126(K_62614, T4_62616, undefined); double u_62618 = (0.5 * std::sin((num(get(K_62614, NM(123), SITE(92981))) * 0.5)));
(void)({ const Value t136614 = K_62614; ({ const Value t136615[] = {TX(451), Value(((num(get(q2_62615, NM(77), SITE(92982))) - 1.2) + u_62618)), get(q2_62615, NM(108), SITE(92983)), made(SHAPE(399), {Value(1.0), Value((num(get(K_62614, NM(123), SITE(92984))) * 0.8)), TX(7372), get(K_62614, NM(123), SITE(92985))})}; invoke(t136614, NM(946), SITE(92986), t136615, uint32_t(4)); }); });
(void)({ const Value t136616 = K_62614; ({ const Value t136617[] = {TX(451), add(add(get(q2_62615, NM(77), SITE(92987)), Value(1.9)), Value(u_62618)), get(q2_62615, NM(108), SITE(92988)), made(SHAPE(399), {Value((-1.0)), Value((num(get(K_62614, NM(123), SITE(92989))) * 0.8)), TX(7373), get(K_62614, NM(123), SITE(92990))})}; invoke(t136616, NM(946), SITE(92991), t136617, uint32_t(4)); }); });
(void)({ const Value t136618 = P14_62617; ({ const Value t136619[] = {({ Arr* t136620 = array(3); t136620->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t136620->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t136620, ({ const Value t136621 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t136622[] = {Value(function(w10029, "", 1, {}, 2))}; invoke(t136621, NM(16), SITE(92992), t136622, uint32_t(1)); }); })); Value{t136620}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t136618, NM(246), SITE(92993), t136619, uint32_t(3)); }); });
{ double e_62620 = 0.0;
for (; (e_62620 < 10.0); (e_62620 = (e_62620 + 1.0))) {
(void)({ const Value t136624[] = {K_62614, q2_62615, Value(((e_62620 < 5.0) ? ((-10.4) + (e_62620 * 1.1)) : (1.0 + (e_62620 * 1.05)))), made(SHAPE(1596), {Value(((e_62620 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_62620, 4.0) == 0.0) ? 2.0 : 0.0)), TX(7374)}), Value(e_62620)}; call(G.one3_1856, undefined, t136624, uint32_t(5)); });
} }
return undefined;
}
// function 61432
Value w10033(const Call& c) { (void)c;   const Value P14_62635 = c.fn->held_()[0];  const Value t136656 = listOf(c[0]); Value t_62636 = element(t136656, 0.0); Value a2_62637 = element(t136656, 1.0); 
(void)({ const Value t136657 = P14_62635; ({ const Value t136658[] = {Value((num(a2_62637) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t136657, NM(82), SITE(93006), t136658, uint32_t(5)); }); });
(void)({ const Value t136659 = P14_62635; ({ const Value t136660[] = {Value((num(a2_62637) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t136659, NM(82), SITE(93007), t136660, uint32_t(5)); }); });
(void)({ const Value t136661 = P14_62635; ({ const Value t136662[] = {t_62636, a2_62637, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t136661, NM(37), SITE(93008), t136662, uint32_t(5)); }); });
return undefined;
}
// roped 61443
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K_62638 = c[0]; Value q2_62639 = c[1]; Value T4_62640 = c[2]; 
if (!truthy(({ const Value t136663[] = {K_62638}; call(G.out4_1853, undefined, t136663, uint32_t(1)); }))) {
return undefined;
}
Value g_62641 = ({ const Value t136664[] = {K_62638, Value(60.0), Value(0.8), Value((num(({ const Value t136665 = T4_62640; ({ const Value t136666[] = {Value(1.0)}; invoke(t136665, NM(126), SITE(93009), t136666, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136664, uint32_t(4)); }); Value P14_62642 = f126(K_62638, T4_62640, undefined); Value l_62643 = Value(array());
{ double e_62645 = 0.0;
for (; (e_62645 < 5.0); (e_62645 = (e_62645 + 1.0))) {
{
double X_62646 = ({ Value t136670 = ({ Value t136668 = get(q2_62639, NM(77), SITE(93010)); add(t136668, get(g_62641, NM(7), SITE(93011))); }); (num(t136670) - (({ Value t136669 = get(g_62641, NM(114), SITE(93012)); (num(t136669) * e_62645); }) * 2.6)); }); const Value t136673 = listOf(({ const Value t136671 = T4_62640; ({ const Value t136672[] = {Value(X_62646)}; invoke(t136671, NM(53), SITE(93013), t136672, uint32_t(1)); }); })); Value x_62647 = element(t136673, 0.0); Value y_62648 = element(t136673, 1.0);
(void)({ const Value t136674 = K_62638; ({ const Value t136675[] = {Value(X_62646), get(q2_62639, NM(108), SITE(93014)), ({ Obj* t136676 = object(6); copyInto(t136676, ({ const Value t136677 = K_62638; ({ const Value t136678[] = {({ Value t136679 = get(q2_62639, NM(110), SITE(93015)); add(t136679, Value(e_62645)); })}; invoke(t136677, NM(353), SITE(93016), t136678, uint32_t(1)); }); })); t136676->put(NM(111), Value(({ double t136680 = (num(get(g_62641, NM(80), SITE(93017))) * 4.4); (t136680 + e_62645); }))); t136676->put(NM(114), get(g_62641, NM(114), SITE(93018))); t136676->put(NM(57), TX(72)); t136676->put(NM(143), Value(1.0)); t136676->put(NM(144), ({ Value t136681 = listed({TX(7380), TX(7381), TX(7382)}); element(t136681, Jmod(e_62645, 3.0)); })); Value{t136676}; })}; invoke(t136674, NM(125), SITE(93019), t136675, uint32_t(3)); }); });
(void)({ const Value t136682 = l_62643; ({ const Value t136683[] = {listed({x_62647, Value((num(y_62648) - (0.95 * num(get(T4_62640, NM(235), SITE(93020))))))})}; invoke(t136682, NM(2), SITE(93021), t136683, uint32_t(1)); }); });
}
} }
const Value t136684 = K_62638; needObject(t136684); Value c2_62644 = get(t136684, NM(128), SITE(93022));
(void)({ const Value t136685 = c2_62644; invoke(t136685, NM(159), SITE(93023), nullptr, uint32_t(0)); });
(void)({ const Value t136686 = l_62643; ({ const Value t136687[] = {Value(function(w10035, "", 2, {l_62643, c2_62644, T4_62640}, 2))}; invoke(t136686, NM(21), SITE(93024), t136687, uint32_t(1)); }); });
(void)({ const Value t136690 = ({ const Value t136688 = T4_62640; ({ const Value t136689[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t136688, NM(161), SITE(93025), t136689, uint32_t(1)); }); }); set(c2_62644, NM(158), t136690, SITE(93026)); t136690; });
(void)({ const double t136691 = 1.0; set(c2_62644, NM(162), Value(t136691), SITE(93027)); t136691; });
(void)({ const Value t136692 = c2_62644; invoke(t136692, NM(163), SITE(93028), nullptr, uint32_t(0)); });
(void)({ P14_62642; undefined; });
return undefined;
}
// ghosttown 62771
Value w10145(const Call& c) { Globals& G = *now_; (void)c;     Value K_63114 = c[0]; Value i_63115 = c[1]; Value T4_63116 = c[2]; 
const Value t137702 = T4_63116; needObject(t137702); Value r_63117 = get(t137702, NM(126), SITE(93593)); double n3_63118 = (6.0 + double(i32((num(({ const Value t137703[] = {Value(1.0)}; call(r_63117, undefined, t137703, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_63120 = ({ const Value t137704 = T4_63116; ({ const Value t137705[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t137704, NM(240), SITE(93594), t137705, uint32_t(1)); }); }); Value P14_63121 = ({ const Value t137706[] = {K_63114, get(T4_63116, NM(83), SITE(93595)), add(get(T4_63116, NM(8), SITE(93596)), Value(1.0)), get(T4_63116, NM(235), SITE(93597)), get(T4_63116, NM(48), SITE(93598))}; call(G.pen4_1889, undefined, t137706, uint32_t(5)); });
(void)({ const double t137707 = 0.9; set(get(K_63114, NM(128), SITE(93599)), NM(162), Value(t137707), SITE(93600)); t137707; });
double a2_63122 = ((-n3_63118) * 5.6);
{ double j_63124 = 0.0;
for (; (j_63124 < n3_63118); (j_63124 = (j_63124 + 1.0))) {
{
double w_63125 = (6.0 + (4.0 * num(({ const Value t137709[] = {Value((10.0 + j_63124))}; call(r_63117, undefined, t137709, uint32_t(1)); })))); double h4_63126 = (3.0 + (1.6 * num(({ const Value t137710[] = {Value((20.0 + j_63124))}; call(r_63117, undefined, t137710, uint32_t(1)); })))); double lean5_63127 = ((num(({ const Value t137711[] = {Value((30.0 + j_63124))}; call(r_63117, undefined, t137711, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_63128 = ({ const Value t137712[] = {Value((40.0 + j_63124))}; call(r_63117, undefined, t137712, uint32_t(1)); }); Value f3_63129 = f10146(({ const Value t137713[] = {Value((50.0 + j_63124))}; call(r_63117, undefined, t137713, uint32_t(1)); }), T4_63116);
if ((j_63124 == double(i32(n3_63118) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t137714 = P14_63121; ({ const Value t137715[] = {Value(a2_63122), Value(0.0), Value(7.0), Value(4.0), f3_63129}; invoke(t137714, NM(82), SITE(93601), t137715, uint32_t(5)); }); });
(void)({ const Value t137716 = P14_63121; ({ const Value t137717[] = {listed({listed({Value((a2_63122 - 0.4)), Value(3.9)}), listed({Value((a2_63122 + 3.5)), Value(7.4)}), listed({Value((a2_63122 + 7.4)), Value(3.9)})}), f3_63129}; invoke(t137716, NM(245), SITE(93602), t137717, uint32_t(2)); }); });
(void)({ const Value t137718 = P14_63121; ({ const Value t137719[] = {Value((a2_63122 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_63129}; invoke(t137718, NM(82), SITE(93603), t137719, uint32_t(5)); }); });
(void)({ const Value t137720 = P14_63121; ({ const Value t137721[] = {listed({listed({Value((a2_63122 + 2.2)), Value(9.6)}), listed({Value((a2_63122 + 3.5)), Value(13.6)}), listed({Value((a2_63122 + 4.8)), Value(9.6)})}), ({ const Value t137722 = T4_63116; ({ const Value t137723[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t137722, NM(240), SITE(93604), t137723, uint32_t(1)); }); })}; invoke(t137720, NM(245), SITE(93605), t137721, uint32_t(2)); }); });
(void)({ const Value t137724 = P14_63121; ({ const Value t137725[] = {Value((a2_63122 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_63120}; invoke(t137724, NM(82), SITE(93606), t137725, uint32_t(5)); }); });
(void)({ const Value t137726 = P14_63121; ({ const Value t137727[] = {listed({listed({listed({Value((a2_63122 + 3.5)), Value(13.6)}), listed({Value((a2_63122 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_63122 + 3.1)), Value(14.2)}), listed({Value((a2_63122 + 3.9)), Value(14.2)})})})}; invoke(t137726, NM(246), SITE(93607), t137727, uint32_t(1)); }); });
(void)(a2_63122 = (a2_63122 + 11.0));
continue;
}
}
(void)({ const Value t137728 = P14_63121; ({ const Value t137729[] = {listed({listed({Value(a2_63122), Value(0.0)}), listed({Value((a2_63122 + lean5_63127)), Value(h4_63126)}), listed({Value(((a2_63122 + w_63125) + lean5_63127)), Value(h4_63126)}), listed({Value((a2_63122 + w_63125)), Value(0.0)})}), f3_63129}; invoke(t137728, NM(245), SITE(93608), t137729, uint32_t(2)); }); });
if (less(kind3_63128, Value(0.45), 0)) {
(void)({ const Value t137730 = P14_63121; ({ const Value t137731[] = {listed({listed({Value(((a2_63122 + lean5_63127) - 0.3)), Value((h4_63126 - 0.3))}), listed({Value(((a2_63122 + lean5_63127) - 0.3)), Value((h4_63126 + 2.0))}), listed({Value(((a2_63122 + (w_63125 * 0.5)) + lean5_63127)), Value((h4_63126 + 2.5))}), listed({Value((((a2_63122 + w_63125) + lean5_63127) + 0.3)), Value((h4_63126 + 1.8))}), listed({Value((((a2_63122 + w_63125) + lean5_63127) + 0.3)), Value((h4_63126 - 0.3))})}), f3_63129}; invoke(t137730, NM(245), SITE(93609), t137731, uint32_t(2)); }); });
} else {
{
(void)({ const Value t137732 = P14_63121; ({ const Value t137733[] = {listed({listed({Value(((a2_63122 + lean5_63127) - 0.5)), Value(h4_63126)}), listed({Value(((a2_63122 + (w_63125 * 0.5)) + lean5_63127)), Value((h4_63126 + 2.4))}), listed({Value((((a2_63122 + w_63125) + lean5_63127) + 0.5)), Value(h4_63126)})}), f3_63129}; invoke(t137732, NM(245), SITE(93610), t137733, uint32_t(2)); }); });
if (less(({ const Value t137734[] = {Value((60.0 + j_63124))}; call(r_63117, undefined, t137734, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t137735 = P14_63121; ({ const Value t137736[] = {listed({listed({Value(((a2_63122 + (w_63125 * 0.55)) + lean5_63127)), Value((h4_63126 + 0.4))}), listed({Value(((a2_63122 + (w_63125 * 0.6)) + lean5_63127)), Value((h4_63126 + 1.7))}), listed({Value(((a2_63122 + (w_63125 * 0.8)) + lean5_63127)), Value((h4_63126 + 0.6))})}), hole5_63120, Value(false)}; invoke(t137735, NM(245), SITE(93611), t137736, uint32_t(3)); }); });
}
}
}
(void)({ const Value t137737 = P14_63121; ({ const Value t137738[] = {Value((a2_63122 + (w_63125 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_63120}; invoke(t137737, NM(82), SITE(93612), t137738, uint32_t(5)); }); });
(void)({ const Value t137739 = P14_63121; ({ const Value t137740[] = {Value((a2_63122 + (w_63125 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_63120}; invoke(t137739, NM(82), SITE(93613), t137740, uint32_t(5)); }); });
if (less(get(T4_63116, NM(235), SITE(93614)), Value(1.8), 1)) {
{
Value l_63130 = Value(array());
{ double e_63131 = 1.0;
for (; (e_63131 < 6.0); (e_63131 = (e_63131 + 1.0))) {
(void)({ const Value t137742 = l_63130; ({ const Value t137743[] = {listed({listed({Value(({ double t137744 = a2_63122; (t137744 + ((w_63125 * e_63131) / 6.0)); })), Value(0.1)}), listed({Value((({ double t137745 = a2_63122; (t137745 + ((w_63125 * e_63131) / 6.0)); }) + lean5_63127)), Value((h4_63126 - 0.1))})})}; invoke(t137742, NM(2), SITE(93615), t137743, uint32_t(1)); }); });
} }
(void)({ const Value t137746 = P14_63121; ({ const Value t137747[] = {l_63130, ({ const Value t137748 = K_63114; ({ const Value t137749[] = {G.BLACK8_1884, Value(0.16)}; invoke(t137748, NM(233), SITE(93616), t137749, uint32_t(2)); }); }), Value(0.6)}; invoke(t137746, NM(246), SITE(93617), t137747, uint32_t(3)); }); });
(void)({ const Value t137750 = P14_63121; ({ const Value t137751[] = {listed({listed({listed({Value((a2_63122 + (w_63125 * 0.5))), Value(0.9)}), listed({Value((a2_63122 + (w_63125 * 0.82))), Value(2.3)})})}), f3_63129, Value(1.4)}; invoke(t137750, NM(246), SITE(93618), t137751, uint32_t(3)); }); });
}
}
(void)(a2_63122 = ({ double t137753 = a2_63122; (t137753 + ((w_63125 + 1.5) + (4.0 * num(({ const Value t137752[] = {Value((70.0 + j_63124))}; call(r_63117, undefined, t137752, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t137754[] = {Value(3.0)}; call(r_63117, undefined, t137754, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t137755 = P14_63121; ({ const Value t137756[] = {listed({listed({listed({Value((a2_63122 + 3.0)), Value(0.0)}), listed({Value((a2_63122 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_63122 + 7.0)), Value(0.0)}), listed({Value((a2_63122 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_63122 + 3.0)), Value(0.0)}), listed({Value((a2_63122 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_63122 + 7.0)), Value(0.0)}), listed({Value((a2_63122 + 3.6)), Value(7.0)})})})}; invoke(t137755, NM(246), SITE(93619), t137756, uint32_t(1)); }); });
(void)({ const Value t137757 = P14_63121; ({ const Value t137758[] = {Value((a2_63122 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f10146(Value(0.5), T4_63116)}; invoke(t137757, NM(82), SITE(93620), t137758, uint32_t(5)); }); });
}
}
(void)({ const Value t137759 = P14_63121; ({ const Value t137760[] = {listed({listed({listed({Value((((-n3_63118) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_63118) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_63118) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_63118) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t137759, NM(246), SITE(93621), t137760, uint32_t(1)); }); });
if ((less(get(get(K_63114, NM(171), SITE(93622)), NM(326), SITE(93623)), Value(0.4), 1) && (Jmod(num(get(i_63115, NM(106), SITE(93624))), 5.0) == 0.0))) {
{
(void)({ Value t137764 = get(K_63114, NM(128), SITE(93626)); ({ const Value t137763 = ({ const Value t137761 = T4_63116; ({ const Value t137762[] = {Value(0.8)}; invoke(t137761, NM(204), SITE(93625), t137762, uint32_t(1)); }); }); set(t137764, NM(25), t137763, SITE(93627)); t137763; }); });
(void)({ const Value t137765 = get(K_63114, NM(128), SITE(93628)); ({ const Value t137766[] = {({ const Value t137767 = P14_63121; ({ const Value t137768[] = {Value((((-n3_63118) * 5.6) + 5.0))}; invoke(t137767, NM(83), SITE(93629), t137768, uint32_t(1)); }); }), ({ const Value t137769 = P14_63121; ({ const Value t137770[] = {Value(1.8)}; invoke(t137769, NM(241), SITE(93630), t137770, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t137765, NM(44), SITE(93631), t137766, uint32_t(4)); }); });
}
}
return undefined;
}
// function 62973
Value w10155(const Call& c) { (void)c;   const Value K_63222 = c.fn->held_()[0]; const Value i_63223 = c.fn->held_()[1]; Box* e_63239 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_63225 = c.fn->held_()[3];   
return ({ const Value t138164 = K_63222; ({ const Value t138165[] = {TX(977), ({ Value t138168 = ({ Value t138166 = add(get(i_63223, NM(77), SITE(93869)), Value(24.0)); add(t138166, Value((num(e_63239->v) * 6.0))); }); add(t138168, Value((2.0 * std::sin(num(({ double t138167 = (num(get(K_63222, NM(123), SITE(93870))) * 0.05); add(Value(t138167), e_63239->v); })))))); }), Value((num(get(i_63223, NM(108), SITE(93871))) - 1.0)), made(SHAPE(1621), {Value((less(({ const Value t138169[] = {add(Value(70.0), e_63239->v)}; call(r_63225, undefined, t138169, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t138170 = (num(get(K_63222, NM(123), SITE(93872))) * 0.2); (t138170 + (num(e_63239->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t138171 = listed({TX(7419), TX(7420), TX(7421)}); element(t138171, e_63239->v); }), TX(570), ({ double t138172 = (num(get(K_63222, NM(123), SITE(93873))) * 1.3); add(Value(t138172), e_63239->v); })})}; invoke(t138164, NM(946), SITE(93874), t138165, uint32_t(4)); }); });
}
// night 64718
Value w10319(const Call& c) { (void)c;     Value e_64043 = c[0]; 
return Value(less(get(e_64043, NM(203), SITE(95173)), Value(0.75), 1));
}
// function 64939
Value w10336(const Call& c) { Globals& G = *now_; (void)c;     Value e_64069 = c[0]; 
return ({ const Value t140221 = ({ const Value t140220[] = {e_64069}; call(G.warm8_2001, undefined, t140220, uint32_t(1)); }); !truthy(t140221) ? t140221 : Value(less(get(get(e_64069, NM(120), SITE(95213)), NM(104), SITE(95214)), Value(22.0), 1)); });
}
// floorOf 65675
Value w10370(const Call& c) { (void)c;     Value K_64173 = c[0]; Value X_64174 = c[1]; Value z_64175 = c[2]; 
double h4_64176 = (-1000000000.0);
{ double e_64177 = (-3.0);
for (; (e_64177 <= 3.0); (e_64177 = (e_64177 + 1.0))) {
(void)(h4_64176 = ({ double t140328 = h4_64176; Jmax(t140328, num(({ const Value t140326 = get(K_64173, NM(78), SITE(95241)); ({ const Value t140327[] = {add(X_64174, Value((e_64177 * 60.0))), z_64175}; invoke(t140326, NM(53), SITE(95242), t140327, uint32_t(2)); }); }))); }));
} }
return Value(h4_64176);
}
// stampmill 65934
Value w10407(const Call& c) { Globals& G = *now_; (void)c;     Value K_64390 = c[0]; Value i_64391 = c[1]; Value T4_64392 = c[2]; 
Value P14_64393 = ({ const Value t140815[] = {K_64390, T4_64392, made(SHAPE(183), {Value((less(({ const Value t140816 = T4_64392; ({ const Value t140817[] = {Value(1.0)}; invoke(t140816, NM(126), SITE(95511), t140817, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140815, uint32_t(3)); });
(void)({ const Value t140818 = P14_64393; ({ const Value t140819[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t140820 = K_64390; ({ const Value t140821[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t140820, NM(281), SITE(95512), t140821, uint32_t(2)); }); })}; invoke(t140818, NM(245), SITE(95513), t140819, uint32_t(2)); }); });
(void)({ const Value t140822[] = {K_64390, P14_64393, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_2052, undefined, t140822, uint32_t(5)); });
{ double e_64394 = 0.0;
for (; (e_64394 < 4.0); (e_64394 = (e_64394 + 1.0))) {
{
double a2_64395 = ((-20.0) + (e_64394 * 9.0)); double b_64396 = (1.0 + (e_64394 * 5.0));
(void)({ const Value t140824 = P14_64393; ({ const Value t140825[] = {Value(a2_64395), Value((b_64396 - 2.0)), Value(10.0), Value(8.0), ({ Value t140826 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t140826, e_64394); })}; invoke(t140824, NM(82), SITE(95514), t140825, uint32_t(5)); }); });
(void)({ const Value t140827 = P14_64393; ({ const Value t140828[] = {listed({listed({Value((a2_64395 - 0.8)), Value((b_64396 + 5.0))}), listed({Value((a2_64395 - 0.8)), Value((b_64396 + 5.4))}), listed({Value((a2_64395 + 10.6)), Value((b_64396 + 8.8))}), listed({Value((a2_64395 + 10.6)), Value((b_64396 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t140827, NM(245), SITE(95515), t140828, uint32_t(2)); }); });
if (less(get(P14_64393, NM(235), SITE(95516)), Value(1.6), 1)) {
(void)({ const Value t140829 = P14_64393; ({ const Value t140830[] = {({ const Value t140831 = global(NM(154), SITE(95517)); ({ const Value t140832[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w10408, "", 2, {Value(a2_64395), Value(b_64396)}, 2))}; invoke(t140831, NM(100), SITE(95518), t140832, uint32_t(2)); }); }), ({ const Value t140833 = K_64390; ({ const Value t140834[] = {G.BLACK2_393, Value(0.2)}; invoke(t140833, NM(233), SITE(95519), t140834, uint32_t(2)); }); }), Value(0.6)}; invoke(t140829, NM(246), SITE(95520), t140830, uint32_t(3)); }); });
}
(void)({ const Value t140835 = P14_64393; ({ const Value t140836[] = {Value((a2_64395 + 2.0)), Value((b_64396 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t140837 = get(i_64391, NM(106), SITE(95521)); add(t140837, Value(e_64394)); }), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t140835, NM(254), SITE(95522), t140836, uint32_t(10)); }); });
}
} }
(void)({ const Value t140838 = P14_64393; ({ const Value t140839[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t140838, NM(245), SITE(95523), t140839, uint32_t(2)); }); });
(void)({ const Value t140840 = P14_64393; ({ const Value t140841[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t140840, NM(246), SITE(95524), t140841, uint32_t(3)); }); });
(void)({ const Value t140842 = P14_64393; ({ const Value t140843[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t140842, NM(231), SITE(95525), t140843, uint32_t(4)); }); });
(void)({ const Value t140844 = P14_64393; ({ const Value t140845[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2043}; invoke(t140844, NM(82), SITE(95526), t140845, uint32_t(5)); }); });
return undefined;
}
// function 66420
Value w10448(const Call& c) { (void)c;     Value v_64670 = c[0]; 
return Value((num(v_64670) * 0.5));
}
// wob 66831
double f10485(double q2_64913, Value s2_64894, Box* e_64903) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t142394[] = {s2_64894, e_64903->v, Value(q2_64913)}; call(G.hash_224, undefined, t142394, uint32_t(3)); })) - 0.5));
}
// R3 68010
Value f10623(Value l_65671) { 
return ({ const Value t144283 = l_65671; ({ const Value t144284[] = {Value(function(w10624, "", 1, {}, 2))}; invoke(t144283, NM(16), SITE(97670), t144284, uint32_t(1)); }); });
}
// day8 68414
Value w10670(const Call& c) { (void)c;     Value K_65932 = c[0]; 
return Value((less(get(get(K_65932, NM(171), SITE(98094)), NM(352), SITE(98095)), Value((-3.0)), 1) && less(get(get(K_65932, NM(120), SITE(98096)), NM(103), SITE(98097)), Value(0.3), 0)));
}
// dryDay 69312
Value w10737(const Call& c) { Globals& G = *now_; (void)c;     Value e_66377 = c[0]; 
return ({ const Value t146163 = ({ const Value t146162[] = {e_66377}; call(G.day9_2101, undefined, t146162, uint32_t(1)); }); !truthy(t146163) ? t146163 : Value(less(get(get(e_66377, NM(120), SITE(98851)), NM(103), SITE(98852)), Value(0.1), 0)); });
}
// function 69716
Value w10752(const Call& c) { (void)c;     Value p_66418 = c[0]; 
return add(({ const Value t146200 = Value((std::floor((num(p_66418) * 190.0)) / 100.0)); ({ const Value t146201[] = {Value(2.0)}; invoke(t146200, NM(174), SITE(98863), t146201, uint32_t(1)); }); }), TX(13));
}
// mango 69933
Value w10798(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146489[] = {Value(5.0), Value(function(w10799, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146489, uint32_t(2)); });
}
// maizewomen 70501
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value K_67028 = c[0]; Value q2_67029 = c[1]; Value T4_67030 = c[2]; 
{ double j_67031 = 0.0;
for (; (j_67031 < 3.0); (j_67031 = (j_67031 + 1.0))) {
{
double X_67032 = ({ double t147164 = (num(get(q2_67029, NM(77), SITE(99304))) - 3.0); (t147164 + (j_67031 * 3.0)); });
(void)({ Value t147166 = get(q2_67029, NM(108), SITE(99305)); Value t147167 = ({ Value t147165 = get(q2_67029, NM(110), SITE(99306)); add(t147165, Value(j_67031)); }); f2610(K_67028, Value(X_67032), t147166, t147167, made(SHAPE(4), {TX(625), Value((truthy(double(i32(j_67031) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P14_67033 = ({ const Value t147168[] = {K_67028, Value(X_67032), get(q2_67029, NM(108), SITE(99307)), get(T4_67030, NM(239), SITE(99308)), Value((truthy(double(i32(j_67031) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_2152, undefined, t147168, uint32_t(5)); }); double a2_67034 = (std::sin(({ double t147169 = (num(get(K_67028, NM(123), SITE(99309))) * 2.2); (t147169 + (j_67031 * 2.0)); })) * 0.5);
(void)({ const Value t147170 = P14_67033; ({ const Value t147171[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_67034 * 0.6)))})})}), ({ const Value t147172 = T4_67030; ({ const Value t147173[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t147172, NM(161), SITE(99310), t147173, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P14_67033, NM(235), SITE(99311))))))}; invoke(t147170, NM(246), SITE(99312), t147171, uint32_t(3)); }); });
(void)({ const Value t147174 = P14_67033; ({ const Value t147175[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_67034 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_67034 * 0.6)))})})}), ({ const Value t147176 = T4_67030; ({ const Value t147177[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t147176, NM(161), SITE(99313), t147177, uint32_t(1)); }); }), Value(2.0)}; invoke(t147174, NM(246), SITE(99314), t147175, uint32_t(3)); }); });
}
} }
(void)({ Value t147178 = add(get(q2_67029, NM(77), SITE(99315)), Value(8.0)); Value t147179 = get(q2_67029, NM(108), SITE(99316)); f2606(K_67028, TX(7965), t147178, t147179, Value(2.0), Value(1.0), Value(function(w10895, "", 1, {T4_67030}, 2)), undefined, undefined); });
(void)({ double t147180 = (num(get(q2_67029, NM(77), SITE(99317))) - 8.0); Value t147181 = get(q2_67029, NM(108), SITE(99318)); f2606(K_67028, TX(7965), Value(t147180), t147181, Value(1.9), Value(2.0), Value(function(w10896, "", 1, {T4_67030}, 2)), undefined, undefined); });
return undefined;
}
// function 72114
Value w11044(const Call& c) { (void)c;   const Value K_67842 = c.fn->held_()[0]; const Value c2_67848 = c.fn->held_()[1]; const Value i_67843 = c.fn->held_()[2];  Value n3_67864 = c[0]; Value X_67865 = c[1]; Value z_67866 = c[2]; Value o_67867 = c[3]; 
return f11041(X_67865, z_67866, Value(function(w11045, "", 0, {K_67842, n3_67864, X_67865, z_67866, o_67867}, 2)), c2_67848, K_67842, i_67843);
}
// hand7 72303
Value f11072(double x_67936, double y_67937, double k_67938, Value q2_67939, Value P14_67933, Value S37_67932, Value mat5_67934) { 
(void)({ const Value t149997 = P14_67933; ({ const Value t149998[] = {listed({listed({listed({Value(x_67936), Value((y_67937 + (0.55 * k_67938)))}), listed({Value(x_67936), Value((y_67937 + (0.8 * k_67938)))})})}), get(S37_67932, NM(239), SITE(101196)), Value(1.4)}; invoke(t149997, NM(246), SITE(101197), t149998, uint32_t(3)); }); });
{ double e_67940 = 0.0;
for (; (e_67940 < 3.0); (e_67940 = (e_67940 + 1.0))) {
(void)({ const Value t150000 = P14_67933; ({ const Value t150001[] = {listed({listed({Value(((x_67936 - (0.3 * k_67938)) + (e_67940 * 0.02))), Value(((y_67937 + (0.42 * k_67938)) - ((e_67940 * 0.22) * k_67938)))}), listed({Value((x_67936 - (0.24 * k_67938))), Value(((y_67937 + (0.2 * k_67938)) - ((e_67940 * 0.22) * k_67938)))}), listed({Value(x_67936), Value(((y_67937 + (0.1 * k_67938)) - ((e_67940 * 0.22) * k_67938)))}), listed({Value((x_67936 + (0.24 * k_67938))), Value(((y_67937 + (0.2 * k_67938)) - ((e_67940 * 0.22) * k_67938)))}), listed({Value((x_67936 + (0.3 * k_67938))), Value(((y_67937 + (0.42 * k_67938)) - ((e_67940 * 0.22) * k_67938)))}), listed({Value(x_67936), Value(((y_67937 + (0.56 * k_67938)) - ((e_67940 * 0.22) * k_67938)))})}), ({ const Value t150002[] = {q2_67939}; call(mat5_67934, undefined, t150002, uint32_t(1)); }), Value((e_67940 < 2.0))}; invoke(t150000, NM(245), SITE(101198), t150001, uint32_t(3)); }); });
} }
return undefined;
}
// street2 73797
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value K_68450 = c[0]; Value i_68451 = c[1]; Value T4_68452 = c[2]; Value w_68453 = c[3]; Value t151217 = c[4]; if (t151217.undef()) t151217 = Value(1.0); Value dir_68454 = t151217; 
Value y_68455 = (truthy(({ const Value t151225 = get(({ const Value t151223 = get(K_68450, NM(119), SITE(101898)); ({ const Value t151224[] = {get(i_68451, NM(77), SITE(101899)), Value(12.0)}; invoke(t151223, NM(53), SITE(101900), t151224, uint32_t(2)); }); }), NM(99), SITE(101901)); !truthy(t151225) ? t151225 : Value(less(get(i_68451, NM(108), SITE(101902)), Value(90.0), 0)); })) ? Value(({ Value t151222 = get(T4_68452, NM(8), SITE(101891)); Jmin(num(t151222), num(({ const Value t151218 = K_68450; ({ const Value t151219[] = {({ const Value t151220 = get(K_68450, NM(119), SITE(101892)); ({ const Value t151221[] = {get(i_68451, NM(77), SITE(101893))}; invoke(t151220, NM(40), SITE(101894), t151221, uint32_t(1)); }); }), get(i_68451, NM(108), SITE(101895))}; invoke(t151218, NM(297), SITE(101896), t151219, uint32_t(2)); }); }))); })) : get(T4_68452, NM(8), SITE(101897))); Value P14_68456 = ({ const Value t151226[] = {K_68450, get(T4_68452, NM(83), SITE(101903)), add(y_68455, Value(1.0)), get(T4_68452, NM(235), SITE(101904)), get(T4_68452, NM(48), SITE(101905)), dir_68454}; call(G.pen5_2238, undefined, t151226, uint32_t(6)); });
if (less(y_68455, Value((num(get(T4_68452, NM(8), SITE(101906))) - 1.0)), 0)) {
(void)({ const Value t151227 = P14_68456; ({ const Value t151228[] = {Value((-num(w_68453))), Value((-7.0)), Value((num(w_68453) * 2.0)), Value(7.05), ({ const Value t151230 = ({ const Value t151229[] = {K_68450}; call(G.near6_2235, undefined, t151229, uint32_t(1)); }); ({ const Value t151231[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t151230, undefined, t151231, uint32_t(1)); }); }), Value(false)}; invoke(t151227, NM(82), SITE(101907), t151228, uint32_t(6)); }); });
}
return P14_68456;
}
// fishdry 74942
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K_69307 = c[0]; Value q2_69308 = c[1]; Value T4_69309 = c[2]; 
Value P14_69310 = ({ const Value t153840[] = {K_69307, get(T4_69309, NM(7), SITE(103665)), get(T4_69309, NM(8), SITE(103666)), get(T4_69309, NM(235), SITE(103667)), get(T4_69309, NM(239), SITE(103668))}; call(G.pen5_2238, undefined, t153840, uint32_t(5)); }); Value f3_69311 = get(T4_69309, NM(161), SITE(103669));
(void)({ const double t153841 = 0.9; set(get(K_69307, NM(128), SITE(103670)), NM(162), Value(t153841), SITE(103671)); t153841; });
{ double j_69312 = 0.0;
for (; (j_69312 < 3.0); (j_69312 = (j_69312 + 1.0))) {
{
double a2_69313 = ((-4.0) + (j_69312 * 2.8)); Value l_69314 = Value(array());
(void)({ const Value t153843 = P14_69310; ({ const Value t153844[] = {listed({listed({Value(a2_69313), Value(0.7)}), listed({Value((a2_69313 + 0.3)), Value(1.05)}), listed({Value((a2_69313 + 2.5)), Value(1.05)}), listed({Value((a2_69313 + 2.3)), Value(0.7)})}), ({ const Value t153845[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_69311, undefined, t153845, uint32_t(1)); })}; invoke(t153843, NM(245), SITE(103672), t153844, uint32_t(2)); }); });
(void)({ const Value t153846 = P14_69310; ({ const Value t153847[] = {listed({listed({listed({Value((a2_69313 + 0.1)), Value(0.0)}), listed({Value((a2_69313 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_69313 + 2.2)), Value(0.0)}), listed({Value((a2_69313 + 2.2)), Value(0.7)})})})}; invoke(t153846, NM(246), SITE(103673), t153847, uint32_t(1)); }); });
{ double e_69315 = 0.0;
for (; (e_69315 < 8.0); (e_69315 = (e_69315 + 1.0))) {
(void)({ const Value t153849 = l_69314; ({ const Value t153850[] = {listed({listed({Value(((a2_69313 + 0.3) + (e_69315 * 0.26))), Value(0.78)}), listed({Value(((a2_69313 + 0.42) + (e_69315 * 0.26))), Value(0.96)})})}; invoke(t153849, NM(2), SITE(103674), t153850, uint32_t(1)); }); });
} }
(void)({ const Value t153851 = P14_69310; ({ const Value t153852[] = {l_69314, ({ const Value t153853[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_69311, undefined, t153853, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_69309, NM(235), SITE(103675))))))}; invoke(t153851, NM(246), SITE(103676), t153852, uint32_t(3)); }); });
}
} }
(void)({ const Value t153854[] = {K_69307, add(get(q2_69308, NM(77), SITE(103677)), Value(5.0)), get(q2_69308, NM(108), SITE(103678)), get(q2_69308, NM(110), SITE(103679)), made(SHAPE(4), {TX(625), Value((-1.0))})}; call(G.farmer_2282, undefined, t153854, uint32_t(5)); });
return undefined;
}
// cyclos 76774
Value w11391(const Call& c) { Globals& G = *now_; (void)c;     Value K_70077 = c[0]; Value q2_70078 = c[1]; Value T4_70079 = c[2]; 
Value f3_70080 = get(T4_70079, NM(161), SITE(105005)); bool ride5_70081 = less(({ const Value t156095 = T4_70079; ({ const Value t156096[] = {Value(1.0)}; invoke(t156095, NM(126), SITE(105006), t156096, uint32_t(1)); }); }), Value(0.5), 0); double n3_70082 = (ride5_70081 ? 2.0 : 3.0);
{ double j_70083 = 0.0;
for (; (j_70083 < n3_70082); (j_70083 = (j_70083 + 1.0))) {
{
double dir_70084 = (less(({ const Value t156098 = T4_70079; ({ const Value t156099[] = {Value(2.0)}; invoke(t156098, NM(126), SITE(105007), t156099, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70085 = (ride5_70081 ? (Jmod((Jmod(({ double t156103 = ({ double t156100 = (num(get(K_70077, NM(123), SITE(105008))) * 1.9); (t156100 + (j_70083 * 5.0)); }); (t156103 + (num(({ const Value t156101 = T4_70079; ({ const Value t156102[] = {Value(3.0)}; invoke(t156101, NM(126), SITE(105009), t156102, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_70083 * 2.7) - 3.0)); Value X_70086 = add(get(q2_70078, NM(77), SITE(105010)), Value((dir_70084 * u_70085))); const Value t156105 = listOf(({ const Value t156104[] = {K_70077, X_70086, get(q2_70078, NM(108), SITE(105011))}; call(G.foot4_2280, undefined, t156104, uint32_t(3)); })); Value x_70087 = element(t156105, 0.0); Value y_70088 = element(t156105, 1.0); Value m3_70089 = element(t156105, 2.0); Value P14_70090 = ({ const Value t156106[] = {K_70077, x_70087, y_70088, m3_70089, get(T4_70079, NM(239), SITE(105012)), Value(dir_70084)}; call(G.pen5_2238, undefined, t156106, uint32_t(6)); }); Value a2_70091 = get(get(K_70077, NM(128), SITE(105013)), NM(45), SITE(105014));
if (ride5_70081) {
(void)({ Value t156109 = get(K_70077, NM(128), SITE(105015)); ({ const double t156108 = (num(a2_70091) * num(({ const Value t156107[] = {Value(std::fabs(u_70085)), Value(36.0), Value(31.0)}; call(G.ease_223, undefined, t156107, uint32_t(3)); }))); set(t156109, NM(45), Value(t156108), SITE(105016)); t156108; }); });
}
(void)({ const double t156110 = 0.9; set(get(K_70077, NM(128), SITE(105017)), NM(162), Value(t156110), SITE(105018)); t156110; });
for (Walk t156111(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t156111.next();) { const Value t156112 = listOf(t156111.now()); Value b_70093 = element(t156112, 0.0); Value R3_70094 = element(t156112, 1.0);
{
(void)({ const Value t156113 = P14_70090; ({ const Value t156114[] = {b_70093, R3_70094, R3_70094, null, Value(true)}; invoke(t156113, NM(231), SITE(105019), t156114, uint32_t(5)); }); });
if (less(m3_70089, Value(7.0), 1)) {
{ double e_70095 = 0.0;
for (; (e_70095 < 3.0); (e_70095 = (e_70095 + 1.0))) {
{
double g_70096 = ({ double t156117 = (({ double t156116 = e_70095; (t156116 * G.TAU40_2304); }) / 6.0); (t156117 + (ride5_70081 ? (u_70085 / num(R3_70094)) : 0.0)); });
(void)({ const Value t156118 = P14_70090; ({ const Value t156119[] = {listed({listed({listed({Value((num(b_70093) - (std::cos(g_70096) * num(R3_70094)))), Value((num(R3_70094) - (std::sin(g_70096) * num(R3_70094))))}), listed({add(b_70093, Value((std::cos(g_70096) * num(R3_70094)))), add(R3_70094, Value((std::sin(g_70096) * num(R3_70094))))})})}), ({ const Value t156120 = K_70077; ({ const Value t156121[] = {get(K_70077, NM(48), SITE(105020)), Value(0.4)}; invoke(t156120, NM(233), SITE(105021), t156121, uint32_t(2)); }); }), Value(0.5)}; invoke(t156118, NM(246), SITE(105022), t156119, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t156122 = P14_70090; ({ const Value t156123[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t156124[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_70080, undefined, t156124, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_70089))))}; invoke(t156122, NM(246), SITE(105023), t156123, uint32_t(3)); }); });
(void)({ const Value t156125 = P14_70090; ({ const Value t156126[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t156127[] = {({ Value t156129 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t156129, Jmod(double(i32(num(({ Value t156128 = get(q2_70078, NM(110), SITE(105024)); add(t156128, Value(j_70083)); }))) & i32(255.0)), 3.0)); })}; call(f3_70080, undefined, t156127, uint32_t(1)); })}; invoke(t156125, NM(481), SITE(105025), t156126, uint32_t(2)); }); });
(void)({ const Value t156130 = P14_70090; ({ const Value t156131[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t156132[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_70080, undefined, t156132, uint32_t(1)); })}; invoke(t156130, NM(481), SITE(105026), t156131, uint32_t(2)); }); });
if ((ride5_70081 || (j_70083 == 0.0))) {
{
(void)({ const Value t156133 = P14_70090; ({ const Value t156134[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t156135[] = {({ Value t156136 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t156136, double(i32(num(get(q2_70078, NM(110), SITE(105027)))) & i32(1.0))); })}; call(f3_70080, undefined, t156135, uint32_t(1)); })}; invoke(t156133, NM(245), SITE(105028), t156134, uint32_t(2)); }); });
(void)({ const Value t156137 = P14_70090; ({ const Value t156138[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t156139[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_70080, undefined, t156139, uint32_t(1)); })}; invoke(t156137, NM(231), SITE(105029), t156138, uint32_t(4)); }); });
}
}
double s2_70092 = (ride5_70081 ? (std::sin((u_70085 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t156140 = P14_70090; ({ const Value t156141[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_70092))}), listed({Value((-0.62)), Value((0.26 + s2_70092))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_70092))}), listed({Value((-0.54)), Value((0.26 - s2_70092))})})}), ({ const Value t156142[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_70080, undefined, t156142, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_70089))))}; invoke(t156140, NM(246), SITE(105030), t156141, uint32_t(3)); }); });
(void)({ const Value t156143 = P14_70090; ({ const Value t156144[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t156145[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_70080, undefined, t156145, uint32_t(1)); })}; invoke(t156143, NM(245), SITE(105031), t156144, uint32_t(2)); }); });
(void)({ const Value t156146 = P14_70090; ({ const Value t156147[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t156148[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_70080, undefined, t156148, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_70089))))}; invoke(t156146, NM(246), SITE(105032), t156147, uint32_t(3)); }); });
if (less(m3_70089, Value(3.0), 1)) {
(void)({ const Value t156149[] = {K_70077, ({ const Value t156150 = P14_70090; ({ const Value t156151[] = {Value((-0.6))}; invoke(t156150, NM(83), SITE(105033), t156151, uint32_t(1)); }); }), y_70088, m3_70089, Value(1.84), Value(0.24)}; call(G.cone4_2279, undefined, t156149, uint32_t(6)); });
}
(void)({ const Value t156152 = P14_70090; ({ const Value t156153[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t156154[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70080, undefined, t156154, uint32_t(1)); }), Value(false)}; invoke(t156152, NM(231), SITE(105034), t156153, uint32_t(5)); }); });
(void)({ const Value t156155 = a2_70091; set(get(K_70077, NM(128), SITE(105035)), NM(45), t156155, SITE(105036)); t156155; });
}
} }
return undefined;
}
// plain4 78643
Value w11552(const Call& c) { (void)c;     Value t159214 = c[0]; if (t159214.undef()) t159214 = Value(object()); const Value t159215 = t159214; needObject(t159215); Value t159216 = get(t159215, NM(450), SITE(106913)); if (t159216.undef()) t159216 = Value(260.0); Value low9_71187 = t159216; Value t159217 = get(t159215, NM(3027), SITE(106914)); if (t159217.undef()) t159217 = Value(1.4); Value bumps_71188 = t159217; Value t159218 = get(t159215, NM(645), SITE(106915)); if (t159218.undef()) t159218 = Value(0.002); Value lift6_71189 = t159218; 
return Value(function(w11553, "", 5, {bumps_71188, lift6_71189, low9_71187}, 2));
}
// species 79638
Value w11598(const Call& c) { (void)c;     Value r_71320 = c[0]; 
return (less(r_71320, Value(0.66), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71320, Value(0.78), 0) ? listed({TX(8102), Value(5.0), Value(11.0)}) : (less(r_71320, Value(0.92), 0) ? listed({TX(2037), Value(2.0), Value(4.0)}) : listed({TX(110), Value(0.5), Value(1.6)}))));
}
// sit 79954
Value w11609(const Call& c) { (void)c;     Value S37_71338 = c[0]; Value x_71339 = c[1]; Value e_71340 = c[2]; Value t159355 = c[3]; if (t159355.undef()) t159355 = Value(object()); Value q2_71341 = t159355; 
return ({ const Value t159356 = get(S37_71338, NM(988), SITE(106935)); ({ const Value t159357[] = {add(get(S37_71338, NM(83), SITE(106936)), x_71339), Value(({ Value t159359 = get(S37_71338, NM(108), SITE(106937)); (num(t159359) - num(({ const Value t159358 = get(q2_71341, NM(197), SITE(106938)); truthy(t159358) ? t159358 : Value(0.3); }))); })), ({ Obj* t159360 = object(4); copyInto(t159360, ({ const Value t159361 = get(S37_71338, NM(988), SITE(106939)); ({ const Value t159362[] = {Value(double(i32(num(add(Value((num(get(S37_71338, NM(110), SITE(106940))) * 7.0)), e_71340))) & i32(4095.0)))}; invoke(t159361, NM(353), SITE(106941), t159362, uint32_t(1)); }); })); t159360->put(NM(113), TX(866)); t159360->put(NM(538), TX(1044)); copyInto(t159360, q2_71341); Value{t159360}; })}; invoke(t159356, NM(125), SITE(106942), t159357, uint32_t(3)); }); });
}
// function 79959
Value w11614(const Call& c) { (void)c;   const Value S37_71345 = c.fn->held_()[0];  Value x_71347 = c[0]; Value e_71348 = c[1]; 
if (less(({ const Value t159382 = S37_71345; ({ const Value t159383[] = {add(Value(80.0), e_71348)}; invoke(t159382, NM(126), SITE(106955), t159383, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t159384 = S37_71345; ({ const Value t159385[] = {x_71347, made(SHAPE(1804), {Value((1.0 + (0.3 * num(e_71348)))), Value((less(({ const Value t159386 = S37_71345; ({ const Value t159387[] = {add(Value(84.0), e_71348)}; invoke(t159386, NM(126), SITE(106956), t159387, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t159388 = S37_71345; ({ const Value t159389[] = {add(Value(88.0), e_71348)}; invoke(t159388, NM(126), SITE(106957), t159389, uint32_t(1)); }); }), Value(0.8), 1) ? TX(59) : TX(61)), (less(({ const Value t159390 = S37_71345; ({ const Value t159391[] = {add(Value(92.0), e_71348)}; invoke(t159390, NM(126), SITE(106958), t159391, uint32_t(1)); }); }), Value(0.3), 0) ? TX(321) : ({ 0.0; undefined; }))}), add(Value(9.0), e_71348)}; invoke(t159384, NM(125), SITE(106959), t159385, uint32_t(3)); }); });
}
return undefined;
}
// phsar 80302
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K_71513 = c[0]; Value i_71514 = c[1]; Value T4_71515 = c[2]; 
Value P14_71516 = ({ const Value t159879[] = {K_71513, T4_71515, i_71514}; call(G.P03_2433, undefined, t159879, uint32_t(3)); }); Value mat5_71517 = ({ const Value t159880[] = {K_71513}; call(G.near6_2235, undefined, t159880, uint32_t(1)); }); const Value t159881 = K_71513; needObject(t159881); Value L3_71518 = get(t159881, NM(171), SITE(107254)); Value w_71519 = ({ const Value t159882[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_71517, undefined, t159882, uint32_t(1)); }); Value p_71520 = ({ const Value t159883[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_71517, undefined, t159883, uint32_t(1)); }); Value s2_71521 = ({ const Value t159884 = K_71513; ({ const Value t159885[] = {G.BLACK10_2199, Value(0.34)}; invoke(t159884, NM(233), SITE(107255), t159885, uint32_t(2)); }); });
(void)({ const Value t159886 = P14_71516; ({ const Value t159887[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_71519}; invoke(t159886, NM(82), SITE(107256), t159887, uint32_t(5)); }); });
(void)({ const Value t159888 = P14_71516; ({ const Value t159889[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_71520}; invoke(t159888, NM(82), SITE(107257), t159889, uint32_t(5)); }); });
{ double e_71523 = 0.0;
for (; (e_71523 < 20.0); (e_71523 = (e_71523 + 1.0))) {
{
double x_71524 = ((-30.8) + (e_71523 * 3.14));
if ((std::fabs((x_71524 + 1.0)) > 5.0)) {
{
(void)({ const Value t159891 = P14_71516; ({ const Value t159892[] = {Value(x_71524), Value(0.1), Value(2.2), Value(3.0), ({ const Value t159893 = K_71513; ({ const Value t159894[] = {({ const Value t159895 = K_71513; ({ const Value t159896[] = {({ const Value t159897 = L3_71518; ({ const Value t159898[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t159897, NM(267), SITE(107258), t159898, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L3_71518, NM(203), SITE(107259)))))}; invoke(t159895, NM(234), SITE(107260), t159896, uint32_t(3)); }); })}; invoke(t159893, NM(233), SITE(107261), t159894, uint32_t(1)); }); })}; invoke(t159891, NM(82), SITE(107262), t159892, uint32_t(5)); }); });
(void)({ const Value t159899 = P14_71516; ({ const Value t159900[] = {({ const Value t159901 = global(NM(154), SITE(107263)); ({ const Value t159902[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w11667, "", 2, {Value(x_71524)}, 2))}; invoke(t159901, NM(100), SITE(107264), t159902, uint32_t(2)); }); }), s2_71521, Value(1.0)}; invoke(t159899, NM(246), SITE(107265), t159900, uint32_t(3)); }); });
}
}
}
} }
Value y_71522 = Value(7.0);
for (Walk t159903(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t159903.next();) { const Value t159904 = listOf(t159903.now()); Value a2_71527 = element(t159904, 0.0); Value h4_71528 = element(t159904, 1.0);
{
(void)({ const Value t159905 = P14_71516; ({ const Value t159906[] = {Value((-num(a2_71527))), y_71522, Value((2.0 * num(a2_71527))), h4_71528, w_71519}; invoke(t159905, NM(82), SITE(107266), t159906, uint32_t(5)); }); });
(void)({ const Value t159907 = P14_71516; ({ const Value t159908[] = {Value(((-num(a2_71527)) - 0.3)), Value((num(add(y_71522, h4_71528)) - 0.45)), Value(((2.0 * num(a2_71527)) + 0.6)), Value(0.5), p_71520}; invoke(t159907, NM(82), SITE(107267), t159908, uint32_t(5)); }); });
{ double e_71529 = 0.0;
for (; ({ double t159910 = e_71529; (t159910 < (num(a2_71527) * 0.9)); }); (e_71529 = (e_71529 + 1.0))) {
{
double x_71530 = ({ double t159913 = ((-num(a2_71527)) + 1.0); (t159913 + ({ double t159912 = ({ double t159911 = e_71529; (t159911 * ((2.0 * num(a2_71527)) - 2.0)); }); (t159912 / (num(a2_71527) * 0.9)); })); });
(void)({ const Value t159914 = P14_71516; ({ const Value t159915[] = {Value((x_71530 - 0.32)), add(y_71522, Value(0.5)), Value(0.64), Value((num(h4_71528) - 1.2)), ({ const Value t159916 = K_71513; ({ const Value t159917[] = {({ const Value t159918 = K_71513; ({ const Value t159919[] = {({ const Value t159920 = L3_71518; ({ const Value t159921[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t159920, NM(267), SITE(107268), t159921, uint32_t(1)); }); }), G.WARM11_2197, Value((0.65 * num(get(L3_71518, NM(203), SITE(107269)))))}; invoke(t159918, NM(234), SITE(107270), t159919, uint32_t(3)); }); })}; invoke(t159916, NM(233), SITE(107271), t159917, uint32_t(1)); }); }), Value(false)}; invoke(t159914, NM(82), SITE(107272), t159915, uint32_t(6)); }); });
}
} }
(void)(y_71522 = add(y_71522, h4_71528));
}
}
(void)({ const Value t159922 = P14_71516; ({ const Value t159923[] = {listed({listed({Value((-3.0)), y_71522}), listed({Value((-2.8)), add(y_71522, Value(2.4)), Value(0.0), add(y_71522, Value(3.0))}), listed({Value(2.8), add(y_71522, Value(2.4)), Value(3.0), y_71522})}), w_71519}; invoke(t159922, NM(481), SITE(107273), t159923, uint32_t(2)); }); });
(void)({ const Value t159924 = P14_71516; ({ const Value t159925[] = {listed({listed({listed({Value(0.0), add(y_71522, Value(2.8))}), listed({Value(0.0), add(y_71522, Value(5.6))})})}), p_71520, Value(1.6)}; invoke(t159924, NM(246), SITE(107274), t159925, uint32_t(3)); }); });
(void)({ const Value t159926 = P14_71516; ({ const Value t159927[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_71520}; invoke(t159926, NM(481), SITE(107275), t159927, uint32_t(2)); }); });
(void)({ const Value t159928 = P14_71516; ({ const Value t159929[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t159930 = K_71513; ({ const Value t159931[] = {({ const Value t159932 = K_71513; ({ const Value t159933[] = {({ const Value t159934 = L3_71518; ({ const Value t159935[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t159934, NM(267), SITE(107276), t159935, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L3_71518, NM(203), SITE(107277)))))}; invoke(t159932, NM(234), SITE(107278), t159933, uint32_t(3)); }); })}; invoke(t159930, NM(233), SITE(107279), t159931, uint32_t(1)); }); })}; invoke(t159928, NM(481), SITE(107280), t159929, uint32_t(2)); }); });
(void)({ const Value t159936 = P14_71516; ({ const Value t159937[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t159938[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_71517, undefined, t159938, uint32_t(1)); })}; invoke(t159936, NM(82), SITE(107281), t159937, uint32_t(5)); }); });
(void)({ const Value t159939 = P14_71516; ({ const Value t159940[] = {TX(8136), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t159941 = K_71513; ({ const Value t159942[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t159941, NM(233), SITE(107282), t159942, uint32_t(1)); }); })}; invoke(t159939, NM(37), SITE(107283), t159940, uint32_t(5)); }); });
(void)({ const Value t159943 = P14_71516; ({ const Value t159944[] = {TX(8137), Value(2.4), Value(7.62), Value(0.8), ({ const Value t159945 = K_71513; ({ const Value t159946[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t159945, NM(233), SITE(107284), t159946, uint32_t(1)); }); })}; invoke(t159943, NM(37), SITE(107285), t159944, uint32_t(5)); }); });
if (less(get(L3_71518, NM(203), SITE(107286)), Value(0.02), 1)) {
{
(void)({ const Value t159947[] = {K_71513, ({ const Value t159948 = P14_71516; ({ const Value t159949[] = {Value(0.0)}; invoke(t159948, NM(83), SITE(107287), t159949, uint32_t(1)); }); }), ({ const Value t159950 = P14_71516; ({ const Value t159951[] = {Value(3.0)}; invoke(t159950, NM(241), SITE(107288), t159951, uint32_t(1)); }); }), Value((16.0 * num(get(T4_71515, NM(235), SITE(107289))))), G.WARM11_2197, Value((0.22 * num(get(L3_71518, NM(203), SITE(107290)))))}; call(G.glow2_2239, undefined, t159947, uint32_t(6)); });
(void)({ const Value t159952[] = {K_71513, P14_71516, ({ const Value t159953 = global(NM(154), SITE(107291)); ({ const Value t159954[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11668, "", 2, {}, 2))}; invoke(t159953, NM(100), SITE(107292), t159954, uint32_t(2)); }); }), G.WARM11_2197, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t159952, uint32_t(6)); });
}
}
{ double e_71533 = 0.0;
for (; (e_71533 < 9.0); (e_71533 = (e_71533 + 1.0))) {
{
double a2_71534 = ((-29.0) + (e_71533 * 6.4));
if ((std::fabs(a2_71534) < 6.0)) {
continue;
}
(void)({ const Value t159956 = P14_71516; ({ const Value t159957[] = {listed({listed({Value((a2_71534 - 2.4)), Value(2.3)}), listed({Value((a2_71534 - 1.8)), Value(3.0)}), listed({Value((a2_71534 + 1.8)), Value(3.0)}), listed({Value((a2_71534 + 2.4)), Value(2.3)})}), ({ const Value t159958[] = {({ Value t159960 = G.CLOTHS_2201; element(t159960, Jmod(num(({ double t159959 = (e_71533 * 3.0); add(Value(t159959), get(i_71514, NM(106), SITE(107293))); })), 10.0)); })}; call(mat5_71517, undefined, t159958, uint32_t(1)); })}; invoke(t159956, NM(245), SITE(107294), t159957, uint32_t(2)); }); });
(void)({ const Value t159961 = P14_71516; ({ const Value t159962[] = {Value((a2_71534 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t159963[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_71517, undefined, t159963, uint32_t(1)); })}; invoke(t159961, NM(82), SITE(107295), t159962, uint32_t(5)); }); });
{ double k_71535 = 0.0;
for (; (k_71535 < 4.0); (k_71535 = (k_71535 + 1.0))) {
(void)({ const Value t159965 = P14_71516; ({ const Value t159966[] = {Value(((a2_71534 - 1.5) + (k_71535 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t159967[] = {({ Value t159969 = G.FRUITS_2412; element(t159969, Jmod(({ double t159968 = k_71535; (t159968 + (e_71533 * 2.0)); }), 7.0)); })}; call(mat5_71517, undefined, t159967, uint32_t(1)); }), Value(false)}; invoke(t159965, NM(82), SITE(107296), t159966, uint32_t(6)); }); });
} }
if (less(({ const Value t159970[] = {get(i_71514, NM(106), SITE(107297)), Value(e_71533)}; call(G.hash_224, undefined, t159970, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t159971 = K_71513; ({ const Value t159972[] = {add(add(get(i_71514, NM(77), SITE(107298)), Value(a2_71534)), Value(0.4)), Value((num(get(i_71514, NM(108), SITE(107299))) - 0.6)), ({ Obj* t159973 = object(3); copyInto(t159973, ({ const Value t159974 = K_71513; ({ const Value t159975[] = {Value(double(i32(num(({ Value t159976 = get(i_71514, NM(106), SITE(107300)); add(t159976, Value(e_71533)); }))) & i32(4095.0)))}; invoke(t159974, NM(353), SITE(107301), t159975, uint32_t(1)); }); })); t159973->put(NM(114), Value((truthy(double(i32(e_71533) & i32(1.0))) ? 1.0 : (-1.0)))); t159973->put(NM(113), TX(61)); Value{t159973}; })}; invoke(t159971, NM(125), SITE(107302), t159972, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// clouds 80465
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value X_71643 = c[0]; Value z_71644 = c[1]; Value base10_71645 = c[2]; Value k_71646 = c[3]; Value sd_71647 = c[4]; 
Value n3_71648 = ({ const Value t160187[] = {sd_71647, k_71646, X_71643, Value(((num(z_71644) * 0.42) + 230.0)), Value(((num(z_71644) * 0.15) + 70.0)), Value(((num(z_71644) * 0.05) + 22.0))}; call(G.N3_2446, undefined, t160187, uint32_t(6)); }); double off3_71649 = Jmax(0.0, (num(z_71644) - 38.0)); Value open11_71650 = ({ const Value t160188[] = {z_71644, Value(function(w11694, "", 1, {sd_71647, X_71643}, 2))}; call(G.softly_2452, undefined, t160188, uint32_t(2)); }); Value r_71651 = ({ const Value t160189[] = {sd_71647, add(k_71646, Value(100.0)), X_71643, Value(((num(z_71644) * 0.28) + 700.0))}; call(G.ridge5_2447, undefined, t160189, uint32_t(4)); });
if (less(z_71644, Value(60.0), 0)) {
return Value((num(base10_71645) - ((off3_71649 * 0.5) * num(open11_71650))));
}
Value hill2_71652 = ({ Value t160190 = add(base10_71645, Value(((Jmin(off3_71649, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_71648)))))); add(t160190, Value((Jmax(0.0, (num(z_71644) - 2200.0)) * 0.02))); }); double cape2_71653 = (num(({ const Value t160191[] = {sd_71647, add(k_71646, Value(200.0)), Value((num(X_71643) / ((num(z_71644) * 0.5) + 800.0)))}; call(G.noise_225, undefined, t160191, uint32_t(3)); })) - 0.06); Value out10_71654 = (less(z_71644, Value(2000.0), 0) ? Value(({ Value t160193 = ({ const Value t160192[] = {Value(20.0), z_71644}; call(G.deep2_2451, undefined, t160192, uint32_t(2)); }); Jmax(num(t160193), (num(base10_71645) - (off3_71649 * (0.62 + (0.35 * num(n3_71648)))))); })) : ((cape2_71653 > 0.0) ? Value(({ double t160194 = ((1.0 - std::exp(((-cape2_71653) * 4.2))) * (less(z_71644, Value(20000.0), 1) ? 900.0 : 620.0)); (t160194 * (0.55 + (0.6 * num(r_71651)))); })) : ({ const Value t160195[] = {Value(25.0), z_71644}; call(G.deep2_2451, undefined, t160195, uint32_t(2)); })));
return ({ const Value t160196[] = {hill2_71652, out10_71654, open11_71650}; call(G.mix3_221, undefined, t160196, uint32_t(3)); });
}
// liveoak 81387
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71798 = c[0]; 
Value m3_71799 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_71801 = 0.0;
for (; (i_71801 < 7.0); (i_71801 = (i_71801 + 1.0))) {
{
double u_71802 = (((i_71801 / 6.0) * 2.0) - 1.0);
(void)({ const Value t160380 = m3_71799; ({ const Value t160381[] = {({ const Value t160382[] = {Value(({ double t160383 = (num(s2_71798) * 13.0); (t160383 + i_71801); })), Value((u_71802 * 0.56)), Value(((0.6 - ((0.1 * u_71802) * u_71802)) + (0.06 * num(({ const Value t160384[] = {s2_71798, Value(i_71801)}; call(G.hash_224, undefined, t160384, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2252, undefined, t160382, uint32_t(7)); })}; invoke(t160380, NM(2), SITE(107529), t160381, uint32_t(1)); }); });
}
} }
(void)({ const Value t160385 = m3_71799; ({ const Value t160386[] = {({ const Value t160387[] = {s2_71798, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2252, undefined, t160387, uint32_t(7)); })}; invoke(t160385, NM(2), SITE(107530), t160386, uint32_t(1)); }); });
{ double i_71803 = 0.0;
for (; (i_71803 < 13.0); (i_71803 = (i_71803 + 1.0))) {
{
double x_71804 = ({ double t160390 = ((((i_71803 / 12.0) * 2.0) - 1.0) * 0.62); (t160390 + (0.04 * (num(({ const Value t160389[] = {s2_71798, Value(i_71803), Value(8.0)}; call(G.hash_224, undefined, t160389, uint32_t(3)); })) - 0.5))); }); double y_71805 = (0.5 - (0.06 * num(({ const Value t160391[] = {s2_71798, Value(i_71803), Value(6.0)}; call(G.hash_224, undefined, t160391, uint32_t(3)); })))); double L3_71806 = (0.1 + (0.16 * num(({ const Value t160392[] = {s2_71798, Value(i_71803), Value(5.0)}; call(G.hash_224, undefined, t160392, uint32_t(3)); }))));
(void)({ const Value t160393 = m3_71799; ({ const Value t160394[] = {listed({listed({Value((x_71804 - 0.014)), Value(y_71805)}), listed({Value((x_71804 - 0.01)), Value((y_71805 - (L3_71806 * 0.6)))}), listed({Value(x_71804), Value((y_71805 - L3_71806))}), listed({Value((x_71804 + 0.012)), Value((y_71805 - (L3_71806 * 0.5)))}), listed({Value((x_71804 + 0.014)), Value(y_71805)})})}; invoke(t160393, NM(2), SITE(107531), t160394, uint32_t(1)); }); });
}
} }
Value g_71800 = ({ const Value t160395[] = {m3_71799}; call(G.many3_2248, undefined, t160395, uint32_t(1)); });
(void)({ const Value t160396 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_71800, NM(209), t160396, SITE(107532)); t160396; });
(void)({ const double t160397 = 24.0; set(g_71800, NM(1419), Value(t160397), SITE(107533)); t160397; });
(void)({ const Value t160398 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_71800, NM(337), t160398, SITE(107534)); t160398; });
return g_71800;
}
// function 81792
Value w11768(const Call& c) { (void)c;     Value __71877 = c[0]; Value s2_71878 = c[1]; 
return ({ const Value t160523 = global(NM(154), SITE(107569)); ({ const Value t160524[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w11769, "", 2, {s2_71878}, 2))}; invoke(t160523, NM(100), SITE(107570), t160524, uint32_t(2)); }); });
}
// q2 81882
Value f11773(Value z_71922, Value x_71923, Value h4_71924, Value K_71908, Value i_71909) { 
return listed({({ const Value t160697 = K_71908; ({ const Value t160698[] = {add(get(i_71909, NM(77), SITE(107665)), x_71923), z_71922}; invoke(t160697, NM(296), SITE(107666), t160698, uint32_t(2)); }); }), ({ const Value t160699 = K_71908; ({ const Value t160700[] = {h4_71924, z_71922}; invoke(t160699, NM(297), SITE(107667), t160700, uint32_t(2)); }); })});
}
// caneman 83138
Value w11884(const Call& c) { Globals& G = *now_; (void)c;     Value K_72822 = c[0]; Value q2_72823 = c[1]; Value T4_72824 = c[2]; 
(void)({ const Value t163525 = K_72822; ({ const Value t163526[] = {get(q2_72823, NM(77), SITE(109410)), get(q2_72823, NM(108), SITE(109411)), ({ Obj* t163527 = object(5); copyInto(t163527, ({ const Value t163528 = K_72822; ({ const Value t163529[] = {get(q2_72823, NM(110), SITE(109412))}; invoke(t163528, NM(353), SITE(109413), t163529, uint32_t(1)); }); })); t163527->put(NM(113), TX(866)); t163527->put(NM(538), TX(51)); t163527->put(NM(143), Value(2.0)); t163527->put(NM(144), TX(8007)); Value{t163527}; })}; invoke(t163525, NM(125), SITE(109414), t163526, uint32_t(3)); }); });
Value P14_72825 = ({ const Value t163530[] = {K_72822, T4_72824}; call(G.small6_2477, undefined, t163530, uint32_t(2)); });
(void)({ const Value t163531 = P14_72825; ({ const Value t163532[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T4_72824, NM(239), SITE(109415)), Value(0.9)}; invoke(t163531, NM(246), SITE(109416), t163532, uint32_t(3)); }); });
(void)({ const Value t163533 = P14_72825; ({ const Value t163534[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t163535 = T4_72824; ({ const Value t163536[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t163535, NM(161), SITE(109417), t163536, uint32_t(1)); }); })}; invoke(t163533, NM(82), SITE(109418), t163534, uint32_t(5)); }); });
return undefined;
}
// function 83203
Value w11892(const Call& c) { (void)c;   const Value K_72870 = c.fn->held_()[0]; const Value q2_72871 = c.fn->held_()[1];  Value X_72878 = c[0]; 
return ({ const Value t163683 = get(K_72870, NM(78), SITE(109523)); ({ const Value t163684[] = {X_72878, get(q2_72871, NM(108), SITE(109524))}; invoke(t163683, NM(53), SITE(109525), t163684, uint32_t(2)); }); });
}
// mat5 83550
Value f11915(Value q2_73006, Value K_72996, Value T4_72999) { 
return ({ const Value t164099 = K_72996; ({ const Value t164100[] = {({ const Value t164101 = T4_72999; ({ const Value t164102[] = {q2_73006}; invoke(t164101, NM(633), SITE(109817), t164102, uint32_t(1)); }); })}; invoke(t164099, NM(233), SITE(109818), t164100, uint32_t(1)); }); });
}
Value w11915(const Call& c) { (void)c; const Value K_72996 = c.fn->held_()[0]; const Value T4_72999 = c.fn->held_()[1]; return Value(f11915(c[0], K_72996, T4_72999)); }
// PT3 83706
Value w11923(const Call& c) { Globals& G = *now_; (void)c;     Value K_73035 = c[0]; Value i_73036 = c[1]; Value T4_73037 = c[2]; Value t164188 = c[3]; if (t164188.undef()) t164188 = Value(1.0); Value dir_73038 = t164188; 
(void)({ const double t164189 = 0.9; set(get(K_73035, NM(128), SITE(109875)), NM(162), Value(t164189), SITE(109876)); t164189; });
return ({ const Value t164190[] = {K_73035, get(T4_73037, NM(83), SITE(109877)), add(({ const Value t164191 = K_73035; ({ const Value t164192[] = {({ const Value t164193 = get(K_73035, NM(119), SITE(109878)); ({ const Value t164194[] = {get(i_73036, NM(77), SITE(109879))}; invoke(t164193, NM(40), SITE(109880), t164194, uint32_t(1)); }); }), get(i_73036, NM(108), SITE(109881))}; invoke(t164191, NM(297), SITE(109882), t164192, uint32_t(2)); }); }), Value(2.0)), get(T4_73037, NM(235), SITE(109883)), get(T4_73037, NM(48), SITE(109884)), dir_73038}; call(G.pen5_2238, undefined, t164190, uint32_t(6)); });
}
// function 84487
Value w11964(const Call& c) { (void)c;   const double W8_73289 = num(c.fn->held_()[0]);  Value __73294 = c[0]; Value e_73295 = c[1]; 
double x_73296 = (((-W8_73289) + 8.0) + ((num(e_73295) * ((W8_73289 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_73296), Value(2.0)}), listed({Value((x_73296 * 1.02)), Value((26.0 - (Jpow((x_73296 / W8_73289), 2.0) * 7.0)))})});
}
// function 84854
Value w11995(const Call& c) { (void)c;     Value x_73521 = c[0]; 
return listed({x_73521, Value(3.2)});
}
// S0 85504
Value w12063(const Call& c) { Globals& G = *now_; (void)c;     Value K_73995 = c[0]; Value T4_73996 = c[1]; Value t167159 = c[2]; if (t167159.undef()) t167159 = Value(1.0); Value dir_73997 = t167159; 
(void)({ const double t167160 = 0.9; set(get(K_73995, NM(128), SITE(111431)), NM(162), Value(t167160), SITE(111432)); t167160; });
return ({ const Value t167161[] = {K_73995, get(T4_73996, NM(7), SITE(111433)), get(T4_73996, NM(8), SITE(111434)), get(T4_73996, NM(235), SITE(111435)), get(T4_73996, NM(239), SITE(111436)), dir_73997}; call(G.pen5_2238, undefined, t167161, uint32_t(6)); });
}
// r 86065
Value f12124(Value n3_74327, Value K_74319, Value i_74320) { Globals& G = *now_; 
return ({ const Value t168012[] = {get(get(K_74319, NM(119), SITE(111931)), NM(106), SITE(111932)), add(Value(2780.0), n3_74327), i_74320}; call(G.hash_224, undefined, t168012, uint32_t(3)); });
}
// function 86196
Value w12136(const Call& c) { (void)c;     Value e_74381 = c[0]; 
return Value(less(get(get(e_74381, NM(120), SITE(112022)), NM(103), SITE(112023)), Value(0.3), 0));
}
// row3 87142
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value x_74503 = c[0]; Value n3_74504 = c[1]; Value t168296 = c[2]; if (t168296.undef()) t168296 = Value(G.ROOM9_2636); Value d_74505 = t168296; 
return ({ const Value t168297 = global(NM(154), SITE(112129)); ({ const Value t168298[] = {made(SHAPE(11), {add(n3_74504, Value(1.0))}), Value(function(w12204, "", 2, {x_74503, d_74505}, 2))}; invoke(t168297, NM(100), SITE(112130), t168298, uint32_t(2)); }); });
}
// win2 88040
Value w12303(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74986 = c[0]; Value x_74987 = c[1]; Value y_74988 = c[2]; Value w_74989 = c[3]; Value h4_74990 = c[4]; Value t169127 = c[5]; if (t169127.undef()) t169127 = G.WARM18_2680; Value tint4_74991 = t169127; Value t169128 = c[6]; if (t169128.undef()) t169128 = Value(1.0); Value on13_74992 = t169128; Value t169129 = c[7]; if (t169129.undef()) t169129 = Value(1.0); Value bars5_74993 = t169129; 
(void)({ const Value t169130 = B12_74986; ({ const Value t169131[] = {Value((num(x_74987) - 0.08)), Value((num(y_74988) - 0.08)), add(w_74989, Value(0.16)), add(h4_74990, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169130, NM(82), SITE(112589), t169131, uint32_t(6)); }); });
(void)({ const Value t169132 = B12_74986; ({ const Value t169133[] = {x_74987, y_74988, w_74989, h4_74990, (truthy(on13_74992) ? ({ const Value t169134 = B12_74986; ({ const Value t169135[] = {tint4_74991, Value(0.95), Value(0.34)}; invoke(t169134, NM(101), SITE(112590), t169135, uint32_t(3)); }); }) : ({ const Value t169136[] = {B12_74986, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2706, undefined, t169136, uint32_t(3)); })), Value(0.4)}; invoke(t169132, NM(82), SITE(112591), t169133, uint32_t(6)); }); });
if (truthy(bars5_74993)) {
{
(void)({ const Value t169137 = B12_74986; ({ const Value t169138[] = {listed({listed({add(x_74987, Value((num(w_74989) / 2.0))), y_74988}), listed({add(x_74987, Value((num(w_74989) / 2.0))), add(y_74988, h4_74990)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t169137, NM(48), SITE(112592), t169138, uint32_t(3)); }); });
(void)({ const Value t169139 = B12_74986; ({ const Value t169140[] = {listed({listed({x_74987, add(y_74988, Value((num(h4_74990) * 0.6)))}), listed({add(x_74987, w_74989), add(y_74988, Value((num(h4_74990) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t169139, NM(48), SITE(112593), t169140, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t169141 = get(B12_74986, NM(115), SITE(112594)); !truthy(t169141) ? t169141 : on13_74992; }))) {
(void)({ const Value t169142 = B12_74986; ({ const Value t169143[] = {add(x_74987, Value((num(w_74989) / 2.0))), add(y_74988, Value((num(h4_74990) / 2.0))), Value((num(w_74989) * 1.3)), tint4_74991, Value(0.18)}; invoke(t169142, NM(314), SITE(112595), t169143, uint32_t(5)); }); });
}
return undefined;
}
// r 88149
Value f12314(double i_75079, Value sd_75069) { Globals& G = *now_; 
return ({ const Value t169345[] = {sd_75069, Value(62.0), Value(i_75079)}; call(G.hash_224, undefined, t169345, uint32_t(3)); });
}
// bikes 88570
Value w12368(const Call& c) { (void)c;     Value E2_75304 = c[0]; 
{ double k_75305 = 0.0;
for (; (k_75305 < 6.0); (k_75305 = (k_75305 + 1.0))) {
{
if (less(({ const Value t169927 = E2_75304; ({ const Value t169928[] = {Value((5.0 + k_75305))}; invoke(t169927, NM(126), SITE(112989), t169928, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_75306 = ((-2.4) + (k_75305 * 0.9)); Value q2_75307 = ({ const Value t169929 = E2_75304; ({ const Value t169930[] = {({ Value t169932 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t169932, double(i32(num(({ double t169931 = k_75305; add(Value(t169931), get(E2_75304, NM(110), SITE(112990))); }))) & i32(3.0))); })}; invoke(t169929, NM(173), SITE(112991), t169930, uint32_t(1)); }); }); Value P14_75308 = get(E2_75304, NM(633), SITE(112992));
for (Walk t169933(listed({Value((-0.34)), Value(0.34)})); t169933.next();) { Value e_75309 = t169933.now();
(void)({ const Value t169934 = P14_75308; ({ const Value t169935[] = {add(Value(x_75306), e_75309), Value(0.33), Value(0.32), null, Value(true)}; invoke(t169934, NM(231), SITE(112993), t169935, uint32_t(5)); }); });
}
(void)({ const Value t169936 = P14_75308; ({ const Value t169937[] = {listed({listed({listed({Value((x_75306 - 0.34)), Value(0.33)}), listed({Value((x_75306 - 0.12)), Value(0.8)}), listed({Value((x_75306 + 0.24)), Value(0.82)}), listed({Value(x_75306), Value(0.33)}), listed({Value((x_75306 - 0.12)), Value(0.8)})}), listed({listed({Value((x_75306 + 0.34)), Value(0.33)}), listed({Value((x_75306 + 0.22)), Value(0.98)}), listed({Value((x_75306 + 0.36)), Value(1.0)})})}), q2_75307, Value(Jmax(1.0, (0.05 * num(get(E2_75304, NM(235), SITE(112994))))))}; invoke(t169936, NM(246), SITE(112995), t169937, uint32_t(3)); }); });
}
} }
return undefined;
}
// hallPlace 88898
Value w12401(const Call& c) { Globals& G = *now_; (void)c;     Value w_75436 = c[0]; Value h4_75437 = c[1]; 
return ({ const Value t170209[] = {w_75436, add(TX(522), Value(Jround(num(get(h4_75437, NM(95), SITE(113183)))))), Value(function(w12402, "", 0, {h4_75437, w_75436}, 2))}; call(G.remember_2743, undefined, t170209, uint32_t(3)); });
}
// hazard 91043
Value w12485(const Call& c) { (void)c;     Value B12_75637 = c[0]; Value x_75638 = c[1]; Value y_75639 = c[2]; Value w_75640 = c[3]; Value h4_75641 = c[4]; 
const Value t170542 = B12_75637; needObject(t170542); Value c2_75642 = get(t170542, NM(128), SITE(113442));
(void)({ const Value t170543 = c2_75642; invoke(t170543, NM(31), SITE(113443), nullptr, uint32_t(0)); });
(void)({ const Value t170544 = c2_75642; invoke(t170544, NM(159), SITE(113444), nullptr, uint32_t(0)); });
(void)({ const Value t170545 = c2_75642; ({ const Value t170546[] = {x_75638, y_75639, w_75640, h4_75641}; invoke(t170545, NM(214), SITE(113445), t170546, uint32_t(4)); }); });
(void)({ const Value t170547 = c2_75642; invoke(t170547, NM(290), SITE(113446), nullptr, uint32_t(0)); });
(void)({ const Value t170548 = B12_75637; ({ const Value t170549[] = {x_75638, y_75639, w_75640, h4_75641, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t170548, NM(82), SITE(113447), t170549, uint32_t(6)); }); });
{ double e_75643 = (num(x_75638) - num(h4_75641));
for (; ({ double t170552 = e_75643; less(Value(t170552), add(x_75638, w_75640), 0); }); (void)(e_75643 = ({ double t170550 = e_75643; (t170550 + (num(h4_75641) * 1.4)); }))) {
(void)({ const Value t170553 = B12_75637; ({ const Value t170554[] = {listed({listed({Value(e_75643), y_75639}), listed({Value(({ double t170555 = e_75643; (t170555 + (num(h4_75641) * 0.7)); })), y_75639}), listed({Value(({ double t170556 = e_75643; (t170556 + (num(h4_75641) * 1.7)); })), add(y_75639, h4_75641)}), listed({add(Value(e_75643), h4_75641), add(y_75639, h4_75641)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t170553, NM(245), SITE(113448), t170554, uint32_t(3)); }); });
} }
(void)({ const Value t170557 = c2_75642; invoke(t170557, NM(38), SITE(113449), nullptr, uint32_t(0)); });
return undefined;
}
// function 92501
Value w12581(const Call& c) { (void)c;   const Value h4_76218 = c.fn->held_()[0]; const Value p_76220 = c.fn->held_()[1];  const Value t172311 = listOf(c[0]); Value x_76223 = element(t172311, 0.0); Value y_76224 = element(t172311, 1.0); Value i_76225 = c[1]; 
return listed({x_76223, add(y_76224, Value((num(h4_76218) * (0.86 + (0.14 * std::sin(({ double t172312 = (M_PI * num(i_76225)); (t172312 / (num(lengthOf(p_76220, SITE(114402))) - 1.0)); })))))))});
}
// function 92513
Value w12584(const Call& c) { Globals& G = *now_; (void)c;   const Value l_76241 = c.fn->held_()[0];  Value x_76242 = c[0]; 
double o_76243 = 0.0; bool busy3_76244 = false;
for (Walk t172320(l_76241); t172320.next();) { Value a2_76245 = t172320.now();
{
if (truthy(({ const Value t172323 = ({ const Value t172322 = ({ const Value t172321 = get(a2_76245, NM(936), SITE(114411)); truthy(t172321) ? t172321 : get(a2_76245, NM(946), SITE(114412)); }); truthy(t172322) ? t172322 : get(a2_76245, NM(928), SITE(114413)); }); truthy(t172323) ? t172323 : Value(less(get(a2_76245, NM(108), SITE(114414)), Value(22.0), 0)); }))) {
continue;
}
double d_76246 = std::fabs((num(get(a2_76245, NM(7), SITE(114415))) - num(x_76242)));
if (truthy(({ const Value t172324 = get(a2_76245, NM(952), SITE(114416)); !truthy(t172324) ? t172324 : Value((d_76246 < 1.2)); }))) {
(void)(busy3_76244 = true);
} else {
if (!truthy(get(a2_76245, NM(952), SITE(114417)))) {
(void)(o_76243 = ({ double t172326 = o_76243; Jmax(t172326, num(({ const Value t172325[] = {Value(((1.7 - d_76246) - (Jmax(0.0, (24.6 - num(get(a2_76245, NM(108), SITE(114418))))) * 0.8)))}; call(G.clamp4_220, undefined, t172325, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t172327[] = {Value(o_76243), Value(0.1), Value(0.9)}; call(G.ease_223, undefined, t172327, uint32_t(3)); }), Value(busy3_76244)});
}
// function 93324
Value w12635(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_76519 = c.fn->held_()[0]; const Value sd_76518 = c.fn->held_()[1]; const Value k_76520 = c.fn->held_()[2];  Value __76521 = c[0]; Value e_76522 = c[1]; 
double a2_76523 = ({ double t173016 = (num(e_76522) / num(n3_76519)); (t173016 * G.TAU52_2885); }); double r_76524 = (0.78 + (0.34 * num(({ const Value t173017[] = {sd_76518, e_76522, k_76520}; call(G.hash_224, undefined, t173017, uint32_t(3)); }))));
return listed({Value((std::cos(a2_76523) * r_76524)), Value(((std::sin(a2_76523) * r_76524) * 0.86))});
}
// iceblock 93614
Value w12657(const Call& c) { (void)c;     Value q2_76666 = c[0]; 
return ({ const Value t173416[] = {Value(5.0), Value(function(w12658, "", 1, {}, 2))}; call(q2_76666, undefined, t173416, uint32_t(2)); });
}
// brackets 96061
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value K_77477 = c[0]; Value P14_77478 = c[1]; Value x_77479 = c[2]; Value w_77480 = c[3]; Value y_77481 = c[4]; Value h4_77482 = c[5]; Value red_77483 = c[6]; 
Value f3_77484 = ({ const Value t174704[] = {K_77477}; call(G.near6_2235, undefined, t174704, uint32_t(1)); });
(void)({ const Value t174705 = P14_77478; ({ const Value t174706[] = {Value(((num(x_77479) - (num(w_77480) / 2.0)) - 0.5)), y_77481, add(w_77480, Value(1.0)), h4_77482, ({ const Value t174707[] = {(truthy(red_77483) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_77484, undefined, t174707, uint32_t(1)); })}; invoke(t174705, NM(82), SITE(115695), t174706, uint32_t(5)); }); });
if (less(get(P14_77478, NM(235), SITE(115696)), Value(3.0), 0)) {
return undefined;
}
Value l_77485 = Value(array()); double n3_77486 = Jmax(4.0, Jround((num(w_77480) / 1.6)));
{ double e_77487 = 0.0;
for (; (e_77487 <= n3_77486); (e_77487 = (e_77487 + 1.0))) {
{
double a2_77488 = ({ double t174710 = ((num(x_77479) - (num(w_77480) / 2.0)) - 0.3); (t174710 + (({ double t174709 = e_77487; (t174709 * num(add(w_77480, Value(0.6)))); }) / n3_77486)); });
(void)({ const Value t174711 = l_77485; ({ const Value t174712[] = {listed({listed({Value((a2_77488 - 0.34)), add(y_77481, h4_77482)}), listed({Value((a2_77488 - 0.34)), add(y_77481, Value((num(h4_77482) * 0.5)))}), listed({Value(a2_77488), add(y_77481, Value((num(h4_77482) * 0.1)))}), listed({Value((a2_77488 + 0.34)), add(y_77481, Value((num(h4_77482) * 0.5)))}), listed({Value((a2_77488 + 0.34)), add(y_77481, h4_77482)})})}; invoke(t174711, NM(2), SITE(115697), t174712, uint32_t(1)); }); });
}
} }
(void)({ const Value t174713 = P14_77478; ({ const Value t174714[] = {l_77485, ({ const Value t174715[] = {(truthy(red_77483) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_77484, undefined, t174715, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P14_77478, NM(235), SITE(115698))))))}; invoke(t174713, NM(246), SITE(115699), t174714, uint32_t(3)); }); });
return undefined;
}
// konbini 96383
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value K_77566 = c[0]; Value i_77567 = c[1]; Value T4_77568 = c[2]; 
const Value t174840 = T4_77568; needObject(t174840); Value r_77569 = get(t174840, NM(126), SITE(115760)); Value P14_77570 = ({ const Value t174841[] = {K_77566, T4_77568}; call(G.at6_3069, undefined, t174841, uint32_t(2)); }); Value f3_77571 = ({ const Value t174842[] = {K_77566}; call(G.near6_2235, undefined, t174842, uint32_t(1)); }); double w_77572 = (14.0 + (3.0 * num(({ const Value t174843[] = {Value(1.0)}; call(r_77569, undefined, t174843, uint32_t(1)); })))); Value s2_77573 = get(i_77567, NM(106), SITE(115761));
(void)({ const Value t174844 = P14_77570; ({ const Value t174845[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t174846[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_77571, undefined, t174846, uint32_t(1)); }), Value(false)}; invoke(t174844, NM(245), SITE(115762), t174845, uint32_t(3)); }); });
(void)({ Value t174847 = get(i_77567, NM(77), SITE(115763)); f3567(K_77566, P14_77570, ((-w_77572) / 2.0), w_77572, s2_77573, t174847, get(i_77567, NM(108), SITE(115764))); });
const Value t174850 = listOf(({ Value t174849 = G.KONBINI_3076; element(t174849, ({ const Value t174848[] = {s2_77573, Value(4.0)}; call(G.mod2_3016, undefined, t174848, uint32_t(2)); })); })); Value st4_77574 = element(t174850, 1.0);
(void)({ const Value t174851 = P14_77570; ({ const Value t174852[] = {listed({listed({listed({Value(((w_77572 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_77572 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t174853[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_77571, undefined, t174853, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_77570, NM(235), SITE(115765))))))}; invoke(t174851, NM(246), SITE(115766), t174852, uint32_t(3)); }); });
(void)({ const Value t174854 = st4_77574; ({ const Value t174855[] = {Value(function(w12840, "", 2, {P14_77570, Value(w_77572), K_77566}, 2))}; invoke(t174854, NM(21), SITE(115767), t174855, uint32_t(1)); }); });
(void)({ const Value t174856 = P14_77570; ({ const Value t174857[] = {Value(((w_77572 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t174856, NM(82), SITE(115768), t174857, uint32_t(5)); }); });
(void)({ const Value t174858 = P14_77570; ({ const Value t174859[] = {element(({ Value t174861 = G.KONBINI_3076; element(t174861, ({ const Value t174860[] = {s2_77573, Value(4.0)}; call(G.mod2_3016, undefined, t174860, uint32_t(2)); })); }), 0.0), Value(((w_77572 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t174862 = K_77566; ({ const Value t174863[] = {element(st4_77574, 0.0), Value(0.98)}; invoke(t174862, NM(233), SITE(115769), t174863, uint32_t(2)); }); })}; invoke(t174858, NM(37), SITE(115770), t174859, uint32_t(5)); }); });
(void)({ const Value t174864[] = {K_77566, P14_77570, Value(((w_77572 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8563), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(529), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate3_2968, undefined, t174864, uint32_t(9)); });
(void)({ const Value t174865[] = {K_77566, P14_77570, Value(((w_77572 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_77574, 0.0), Value(0.5)}; call(G.halo4_2967, undefined, t174865, uint32_t(8)); });
for (Walk t174866(listed({listed({Value((((-w_77572) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_77572 / 2.0) + 1.0)), Value(2.0)})})); t174866.next();) { const Value t174867 = listOf(t174866.now()); Value a2_77577 = element(t174867, 0.0); Value k_77578 = element(t174867, 1.0);
if (less(({ const Value t174868[] = {add(Value(10.0), k_77578)}; call(r_77569, undefined, t174868, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t174869[] = {K_77566, add(get(i_77567, NM(77), SITE(115771)), a2_77577), Value((num(get(i_77567, NM(108), SITE(115772))) - 3.2)), ({ Value t174871 = listed({TX(2252), TX(2253), TX(2256), TX(2346), TX(2255), TX(2309)}); element(t174871, double(i32((num(({ const Value t174870[] = {add(Value(14.0), k_77578)}; call(r_77569, undefined, t174870, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t174872[] = {add(Value(18.0), k_77578)}; call(r_77569, undefined, t174872, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_77573, k_77578)}; call(G.park3_3072, undefined, t174869, uint32_t(6)); });
}
}
return undefined;
}
// localtrain 97107
Value w12852(const Call& c) { Globals& G = *now_; (void)c;     Value K_77674 = c[0]; Value i_77675 = c[1]; Value T4_77676 = c[2]; 
const Value t175125 = K_77674; needObject(t175125); Value c2_77677 = get(t175125, NM(128), SITE(115918)); Value L3_77678 = get(t175125, NM(171), SITE(115919)); Value z_77679 = get(i_77675, NM(108), SITE(115920)); double A3_77680 = 900.0; double m3_77681 = ({ Value t175126 = get(K_77674, NM(181), SITE(115921)); (num(t175126) / num(add(z_77679, get(K_77674, NM(285), SITE(115922))))); }); Value f3_77683 = get(T4_77676, NM(240), SITE(115923)); double xa_77684 = ({ double t175131 = (num(get(i_77675, NM(77), SITE(115924))) - A3_77680); Jmax(t175131, (({ Value t175130 = get(K_77674, NM(77), SITE(115925)); (num(t175130) - (({ Value t175129 = ({ const Value t175127 = K_77674; ({ const Value t175128[] = {get(K_77674, NM(77), SITE(115926)), z_77679}; invoke(t175127, NM(296), SITE(115927), t175128, uint32_t(2)); }); }); (num(t175129) - num(get(get(K_77674, NM(82), SITE(115928)), NM(7), SITE(115929)))); }) / m3_77681)); }) - 12.0)); }); double xb_77685 = ({ Value t175136 = add(get(i_77675, NM(77), SITE(115930)), Value(A3_77680)); Jmin(num(t175136), num(add(({ Value t175135 = get(K_77674, NM(77), SITE(115931)); add(t175135, Value((({ Value t175134 = get(K_77674, NM(300), SITE(115932)); (num(t175134) - num(({ const Value t175132 = K_77674; ({ const Value t175133[] = {get(K_77674, NM(77), SITE(115933)), z_77679}; invoke(t175132, NM(296), SITE(115934), t175133, uint32_t(2)); }); }))); }) / m3_77681))); }), Value(12.0)))); });
double n3_77686 = 14.0;
if ((xb_77685 > xa_77684)) {
{
(void)({ const Value t175137 = c2_77677; invoke(t175137, NM(159), SITE(115935), nullptr, uint32_t(0)); });
{ double e_77692 = 0.0;
for (; (e_77692 <= n3_77686); (e_77692 = (e_77692 + 1.0))) {
(void)({ const Value t175139 = c2_77677; ({ const Value t175140[] = {f12854(({ const Value t175141[] = {Value(xa_77684), Value(xb_77685), Value((e_77692 / n3_77686))}; call(G.mix3_221, undefined, t175141, uint32_t(3)); }), K_77674, z_77679), f12853(({ const Value t175142[] = {Value(xa_77684), Value(xb_77685), Value((e_77692 / n3_77686))}; call(G.mix3_221, undefined, t175142, uint32_t(3)); }), K_77674, z_77679)}; invoke(t175139, NM(165), SITE(115936), t175140, uint32_t(2)); }); });
} }
{ double e_77693 = n3_77686;
for (; (e_77693 >= 0.0); (e_77693 = (e_77693 - 1.0))) {
(void)({ const Value t175144 = c2_77677; ({ const Value t175145[] = {f12854(({ const Value t175146[] = {Value(xa_77684), Value(xb_77685), Value((e_77693 / n3_77686))}; call(G.mix3_221, undefined, t175146, uint32_t(3)); }), K_77674, z_77679), add(f12853(({ const Value t175147[] = {Value(xa_77684), Value(xb_77685), Value((e_77693 / n3_77686))}; call(G.mix3_221, undefined, t175147, uint32_t(3)); }), K_77674, z_77679), Value((2.4 * m3_77681)))}; invoke(t175144, NM(165), SITE(115937), t175145, uint32_t(2)); }); });
} }
(void)({ const Value t175148 = c2_77677; invoke(t175148, NM(164), SITE(115938), nullptr, uint32_t(0)); });
(void)({ const Value t175150 = ({ const Value t175149[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_77683, undefined, t175149, uint32_t(1)); }); set(c2_77677, NM(25), t175150, SITE(115939)); t175150; });
(void)({ const Value t175151 = c2_77677; invoke(t175151, NM(161), SITE(115940), nullptr, uint32_t(0)); });
(void)({ const Value t175152 = c2_77677; invoke(t175152, NM(159), SITE(115941), nullptr, uint32_t(0)); });
{ double e_77694 = 0.0;
for (; (e_77694 <= n3_77686); (e_77694 = (e_77694 + 1.0))) {
(void)({ const Value t175154 = c2_77677; ({ const Value t175155[] = {f12854(({ const Value t175156[] = {Value(xa_77684), Value(xb_77685), Value((e_77694 / n3_77686))}; call(G.mix3_221, undefined, t175156, uint32_t(3)); }), K_77674, z_77679), Value((num(f12853(({ const Value t175157[] = {Value(xa_77684), Value(xb_77685), Value((e_77694 / n3_77686))}; call(G.mix3_221, undefined, t175157, uint32_t(3)); }), K_77674, z_77679)) - 1.0))}; invoke(t175154, NM(165), SITE(115942), t175155, uint32_t(2)); }); });
} }
(void)({ const Value t175159 = ({ const Value t175158[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_77683, undefined, t175158, uint32_t(1)); }); set(c2_77677, NM(158), t175159, SITE(115943)); t175159; });
(void)({ const double t175160 = Jmax(1.2, (0.3 * m3_77681)); set(c2_77677, NM(162), Value(t175160), SITE(115944)); t175160; });
(void)({ const Value t175161 = c2_77677; invoke(t175161, NM(163), SITE(115945), nullptr, uint32_t(0)); });
Value t_77690 = f63(i_77675, get(K_77674, NM(123), SITE(115946))); Value col_77691 = ({ Value t175163 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t175163, ({ const Value t175162[] = {get(i_77675, NM(106), SITE(115947)), Value(4.0)}; call(G.mod2_3016, undefined, t175162, uint32_t(2)); })); });
if (truthy(t_77690)) {
{ double e_77695 = 0.0;
for (; ({ double t175165 = e_77695; less(Value(t175165), get(t_77690, NM(115), SITE(115948)), 0); }); (e_77695 = (e_77695 + 1.0))) {
{
double X_77696 = ({ Value t175168 = get(t_77690, NM(7), SITE(115949)); (num(t175168) - ({ Value t175167 = get(t_77690, NM(114), SITE(115950)); (num(t175167) * (10.0 + ({ double t175166 = e_77695; (t175166 * num(get(t_77690, NM(169), SITE(115951)))); }))); })); });
if (((((X_77696 < (num(get(i_77675, NM(77), SITE(115952))) - A3_77680)) || less(Value(X_77696), add(get(i_77675, NM(77), SITE(115953)), Value(A3_77680)), 1)) || (X_77696 < (xa_77684 - 10.0))) || (X_77696 > (xb_77685 + 10.0)))) {
continue;
}
(void)({ const Value t175169 = c2_77677; invoke(t175169, NM(31), SITE(115954), nullptr, uint32_t(0)); });
(void)({ const Value t175170 = c2_77677; ({ const Value t175171[] = {f12854(Value(X_77696), K_77674, z_77679), Value((num(f12853(Value(X_77696), K_77674, z_77679)) - 1.5))}; invoke(t175170, NM(180), SITE(115955), t175171, uint32_t(2)); }); });
(void)({ const Value t175172 = c2_77677; ({ const Value t175173[] = {Value((-std::atan((({ Value t175178 = ({ const Value t175174 = get(K_77674, NM(78), SITE(115956)); ({ const Value t175175[] = {Value((X_77696 + 6.0)), z_77679}; invoke(t175174, NM(53), SITE(115957), t175175, uint32_t(2)); }); }); (num(t175178) - num(({ const Value t175176 = get(K_77674, NM(78), SITE(115958)); ({ const Value t175177[] = {Value((X_77696 - 6.0)), z_77679}; invoke(t175176, NM(53), SITE(115959), t175177, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t175172, NM(556), SITE(115960), t175173, uint32_t(1)); }); });
Value P14_77697 = ({ const Value t175179[] = {K_77674, Value(0.0), Value(0.0), Value(m3_77681), get(T4_77676, NM(48), SITE(115961))}; call(G.pen6_2953, undefined, t175179, uint32_t(5)); });
(void)({ const Value t175180 = P14_77697; ({ const Value t175181[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t175182[] = {col_77691}; call(f3_77683, undefined, t175182, uint32_t(1)); })}; invoke(t175180, NM(82), SITE(115962), t175181, uint32_t(5)); }); });
(void)({ const Value t175183 = P14_77697; ({ const Value t175184[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t175185[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_77683, undefined, t175185, uint32_t(1)); }), Value(false)}; invoke(t175183, NM(82), SITE(115963), t175184, uint32_t(6)); }); });
(void)({ const Value t175186 = P14_77697; ({ const Value t175187[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t175188[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_77683, undefined, t175188, uint32_t(1)); })}; invoke(t175186, NM(82), SITE(115964), t175187, uint32_t(5)); }); });
{ double q2_77698 = 0.0;
for (; (q2_77698 < 7.0); (q2_77698 = (q2_77698 + 1.0))) {
(void)({ const Value t175190 = P14_77697; ({ const Value t175191[] = {Value(((-7.0) + (q2_77698 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t175192 = K_77674; ({ const Value t175193[] = {({ const Value t175194 = K_77674; ({ const Value t175195[] = {({ const Value t175196 = L3_77678; ({ const Value t175197[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t175196, NM(267), SITE(115965), t175197, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t175198[] = {K_77674}; call(G.eve3_2962, undefined, t175198, uint32_t(1)); })}; invoke(t175194, NM(234), SITE(115966), t175195, uint32_t(3)); }); })}; invoke(t175192, NM(233), SITE(115967), t175193, uint32_t(1)); }); }), Value(false)}; invoke(t175190, NM(82), SITE(115968), t175191, uint32_t(6)); }); });
} }
for (Walk t175199(listed({Value((-9.0)), Value(7.8)})); t175199.next();) { Value q2_77699 = t175199.now();
(void)({ const Value t175200 = P14_77697; ({ const Value t175201[] = {q2_77699, Value(1.1), Value(1.2), Value(2.2), ({ const Value t175202[] = {({ const Value t175203 = K_77674; ({ const Value t175204[] = {col_77691, G.WHITE23_2942, Value(0.25)}; invoke(t175203, NM(234), SITE(115969), t175204, uint32_t(3)); }); })}; call(f3_77683, undefined, t175202, uint32_t(1)); })}; invoke(t175200, NM(82), SITE(115970), t175201, uint32_t(5)); }); });
}
(void)({ const Value t175205 = P14_77697; ({ const Value t175206[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t175207[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_77683, undefined, t175207, uint32_t(1)); })}; invoke(t175205, NM(82), SITE(115971), t175206, uint32_t(5)); }); });
(void)({ const Value t175208 = P14_77697; ({ const Value t175209[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t175210[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_77683, undefined, t175210, uint32_t(1)); })}; invoke(t175208, NM(82), SITE(115972), t175209, uint32_t(5)); }); });
if ((e_77695 == 0.0)) {
(void)({ const Value t175211[] = {K_77674, ({ const Value t175212 = P14_77697; ({ const Value t175213[] = {Value((num(get(t_77690, NM(114), SITE(115973))) * 9.6))}; invoke(t175212, NM(83), SITE(115974), t175213, uint32_t(1)); }); }), ({ const Value t175214 = P14_77697; ({ const Value t175215[] = {Value(1.6)}; invoke(t175214, NM(241), SITE(115975), t175215, uint32_t(1)); }); }), Value((3.0 * m3_77681)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t175216[] = {K_77674}; call(G.eve3_2962, undefined, t175216, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t175211, uint32_t(6)); });
}
(void)({ const Value t175217 = c2_77677; invoke(t175217, NM(38), SITE(115976), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t175218(listed({Value((-1.0)), Value(1.0)})); t175218.next();) { Value e_77700 = t175218.now();
{
Value X_77701 = ({ Value t175219 = get(i_77675, NM(77), SITE(115977)); add(t175219, Value((num(e_77700) * A3_77680))); }); Value x_77702 = f12854(X_77701, K_77674, z_77679);
if ((less(x_77702, Value((num(get(get(K_77674, NM(82), SITE(115978)), NM(7), SITE(115979))) - (60.0 * m3_77681))), 0) || less(x_77702, add(get(K_77674, NM(300), SITE(115980)), Value((60.0 * m3_77681))), 1))) {
continue;
}
Value P14_77703 = ({ const Value t175220[] = {K_77674, x_77702, add(f12853(X_77701, K_77674, z_77679), Value((2.0 * m3_77681))), Value(m3_77681), get(T4_77676, NM(48), SITE(115981))}; call(G.pen6_2953, undefined, t175220, uint32_t(5)); });
{ double k_77704 = 0.0;
for (; (k_77704 < 14.0); (k_77704 = (k_77704 + 1.0))) {
(void)({ const Value t175222[] = {K_77674, P14_77703, Value(((-26.0) + (k_77704 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t175223 = T4_77676; ({ const Value t175224[] = {Value((70.0 + k_77704))}; invoke(t175223, NM(126), SITE(115982), t175224, uint32_t(1)); }); }))))), ({ Value t175225 = listed({TX(2330), TX(8544), TX(8545)}); element(t175225, Jmod(k_77704, 3.0)); }), ({ const Value t175226[] = {({ Value t175227 = get(i_77675, NM(106), SITE(115983)); add(t175227, Value(k_77704)); }), Value(6.0)}; call(G.mod2_3016, undefined, t175226, uint32_t(2)); })}; call(G.grow2_3003, undefined, t175222, uint32_t(6)); });
} }
}
}
return undefined;
}
// swanboats 97445
Value w12883(const Call& c) { Globals& G = *now_; (void)c;     Value K_77929 = c[0]; Value i_77930 = c[1]; Value T4_77931 = c[2]; 
{ double e_77932 = 0.0;
for (; (e_77932 < 5.0); (e_77932 = (e_77932 + 1.0))) {
{
const Value t175893 = listOf(({ const Value t175891[] = {({ Value t175892 = get(K_77929, NM(123), SITE(116296)); add(t175892, Value((40.0 * e_77932))); }), Value((0.5 + (0.12 * e_77932))), Value(11.0), Value(2.0)}; call(G.lap_2033, undefined, t175891, uint32_t(4)); })); Value u_77933 = element(t175893, 0.0); Value off3_77934 = element(t175893, 1.0); Value h4_77935 = element(t175893, 2.0); Value z_77936 = add(({ Value t175894 = get(i_77930, NM(108), SITE(116297)); add(t175894, Value((3.0 * e_77932))); }), off3_77934); Value P14_77937 = ({ const Value t175895[] = {K_77929, ({ const Value t175896 = K_77929; ({ const Value t175897[] = {add(({ Value t175898 = get(i_77930, NM(77), SITE(116298)); add(t175898, Value(((e_77932 - 2.0) * 13.0))); }), u_77933), z_77936}; invoke(t175896, NM(296), SITE(116299), t175897, uint32_t(2)); }); }), ({ const Value t175899 = K_77929; ({ const Value t175900[] = {Value(0.0), z_77936}; invoke(t175899, NM(297), SITE(116300), t175900, uint32_t(2)); }); }), Value(({ Value t175901 = get(K_77929, NM(181), SITE(116301)); (num(t175901) / num(add(z_77936, get(K_77929, NM(285), SITE(116302))))); })), get(T4_77931, NM(48), SITE(116303)), ({ const Value t175902[] = {h4_77935, Value(0.5)}; call(G.broad_2035, undefined, t175902, uint32_t(2)); })}; call(G.pen6_2953, undefined, t175895, uint32_t(6)); });
Value q2_77938 = ({ const Value t175903 = T4_77931; ({ const Value t175904[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t175903, NM(240), SITE(116304), t175904, uint32_t(1)); }); });
(void)({ const Value t175905 = P14_77937; ({ const Value t175906[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_77938}; invoke(t175905, NM(481), SITE(116305), t175906, uint32_t(2)); }); });
(void)({ const Value t175907 = P14_77937; ({ const Value t175908[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t175909 = T4_77931; ({ const Value t175910[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t175909, NM(240), SITE(116306), t175910, uint32_t(1)); }); }), Value(false)}; invoke(t175907, NM(245), SITE(116307), t175908, uint32_t(3)); }); });
(void)({ const Value t175911 = P14_77937; ({ const Value t175912[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t175913 = T4_77931; ({ const Value t175914[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t175913, NM(240), SITE(116308), t175914, uint32_t(1)); }); })}; invoke(t175911, NM(82), SITE(116309), t175912, uint32_t(5)); }); });
}
} }
return undefined;
}
// flowerfield 97467
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value K_77948 = c[0]; Value i_77949 = c[1]; Value T4_77950 = c[2]; 
Value P14_77951 = ({ const Value t175949[] = {K_77948, T4_77950}; call(G.at6_3069, undefined, t175949, uint32_t(2)); }); const Value t175950 = K_77948; needObject(t175950); Value c2_77952 = get(t175950, NM(128), SITE(116330)); Value L3_77953 = get(t175950, NM(171), SITE(116331)); Value d_77954 = ({ const Value t175951[] = {K_77948}; call(G.dayOf2_2950, undefined, t175951, uint32_t(1)); }); Value s2_77955 = get(i_77949, NM(106), SITE(116332)); Value now4_77956 = ({ const Value t175952 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8585)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8586)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8587)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8588)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8589)})}); ({ const Value t175953[] = {Value(function(w12886, "", 1, {d_77954}, 2))}; invoke(t175952, NM(355), SITE(116333), t175953, uint32_t(1)); }); }); double W8_77957 = 27.0;
(void)({ const Value t175954 = P14_77951; ({ const Value t175955[] = {listed({listed({Value((-W8_77957)), Value(0.0)}), listed({Value(((-W8_77957) + 4.0)), Value(3.0)}), listed({Value((W8_77957 - 4.0)), Value(3.0)}), listed({Value(W8_77957), Value(0.0)}), listed({Value((W8_77957 + 2.0)), Value((-1.0))}), listed({Value(((-W8_77957) - 2.0)), Value((-1.0))})}), ({ const Value t175956 = K_77948; ({ const Value t175957[] = {({ const Value t175958 = K_77948; ({ const Value t175959[] = {({ const Value t175960 = K_77948; ({ const Value t175961[] = {({ const Value t175962 = L3_77953; ({ const Value t175963[] = {(truthy(now4_77956) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t175962, NM(267), SITE(116334), t175963, uint32_t(1)); }); })}; invoke(t175960, NM(281), SITE(116335), t175961, uint32_t(1)); }); }), get(L3_77953, NM(78), SITE(116336)), Value(0.1)}; invoke(t175958, NM(234), SITE(116337), t175959, uint32_t(3)); }); })}; invoke(t175956, NM(233), SITE(116338), t175957, uint32_t(1)); }); }), Value(false)}; invoke(t175954, NM(245), SITE(116339), t175955, uint32_t(3)); }); });
if (truthy(now4_77956)) {
{
Value q2_77959 = element(now4_77956, 2.0); double a2_77960 = ({ Value t175966 = ({ const Value t175964[] = {d_77954, element(now4_77956, 0.0), add(element(now4_77956, 0.0), Value(9.0))}; call(G.ease_223, undefined, t175964, uint32_t(3)); }); Jmin(Jmin(1.0, num(t175966)), (1.0 - num(({ const Value t175965[] = {d_77954, Value((num(element(now4_77956, 1.0)) - 8.0)), element(now4_77956, 1.0)}; call(G.ease_223, undefined, t175965, uint32_t(3)); })))); });
{ double y_77961 = 0.0;
for (; (y_77961 < 7.0); (y_77961 = (y_77961 + 1.0))) {
{
(void)({ const Value t175968 = c2_77952; invoke(t175968, NM(159), SITE(116340), nullptr, uint32_t(0)); });
{ double e_77962 = 0.0;
for (; (e_77962 < 90.0); (e_77962 = (e_77962 + 1.0))) {
{
double x_77963 = ({ double t175973 = ((-W8_77957) + (({ double t175972 = ((W8_77957 * 2.0) - (y_77961 * 1.1)); (t175972 * num(({ double t175971 = e_77962; add(Value(t175971), ({ const Value t175970[] = {s2_77955, Value(e_77962), Value(y_77961)}; call(G.hash_224, undefined, t175970, uint32_t(3)); })); }))); }) / 90.0)); (t175973 + (y_77961 * 0.55)); }); double yy_77964 = ({ double t175975 = ((-0.9) + (y_77961 * 0.62)); (t175975 + (0.2 * num(({ const Value t175974[] = {s2_77955, Value(e_77962), Value((y_77961 + 9.0))}; call(G.hash_224, undefined, t175974, uint32_t(3)); })))); }); double R3_77965 = Jmax(1.0, ({ double t175976 = (0.26 - (0.018 * y_77961)); (t175976 * num(get(P14_77951, NM(235), SITE(116341)))); }));
(void)({ const Value t175977 = c2_77952; ({ const Value t175978[] = {add(({ const Value t175979 = P14_77951; ({ const Value t175980[] = {Value(x_77963)}; invoke(t175979, NM(83), SITE(116342), t175980, uint32_t(1)); }); }), Value(R3_77965)), ({ const Value t175981 = P14_77951; ({ const Value t175982[] = {Value(yy_77964)}; invoke(t175981, NM(241), SITE(116343), t175982, uint32_t(1)); }); })}; invoke(t175977, NM(166), SITE(116344), t175978, uint32_t(2)); }); });
(void)({ const Value t175983 = c2_77952; ({ const Value t175984[] = {({ const Value t175985 = P14_77951; ({ const Value t175986[] = {Value(x_77963)}; invoke(t175985, NM(83), SITE(116345), t175986, uint32_t(1)); }); }), ({ const Value t175987 = P14_77951; ({ const Value t175988[] = {Value(yy_77964)}; invoke(t175987, NM(241), SITE(116346), t175988, uint32_t(1)); }); }), Value(R3_77965), Value(0.0), Value(G.TAU53_2941)}; invoke(t175983, NM(175), SITE(116347), t175984, uint32_t(5)); }); });
}
} }
(void)({ const Value t175997 = ({ const Value t175989 = K_77948; ({ const Value t175990[] = {({ const Value t175991 = K_77948; ({ const Value t175992[] = {({ const Value t175993 = L3_77953; ({ const Value t175994[] = {({ const Value t175995 = K_77948; ({ const Value t175996[] = {q2_77959, (truthy(double(i32(y_77961) & i32(1.0))) ? G.BLACK20_2945 : G.WHITE23_2942), Value(0.08)}; invoke(t175995, NM(234), SITE(116348), t175996, uint32_t(3)); }); })}; invoke(t175993, NM(267), SITE(116349), t175994, uint32_t(1)); }); }), get(L3_77953, NM(78), SITE(116350)), Value(0.12)}; invoke(t175991, NM(234), SITE(116351), t175992, uint32_t(3)); }); }), Value(a2_77960)}; invoke(t175989, NM(233), SITE(116352), t175990, uint32_t(2)); }); }); set(c2_77952, NM(25), t175997, SITE(116353)); t175997; });
(void)({ const Value t175998 = c2_77952; invoke(t175998, NM(161), SITE(116354), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t175999 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3593(K_77948, P14_77951, (W8_77957 - 1.0), 2.8, t175999, element(now4_77956, 3.0), undefined); });
}
}
if (truthy(({ const Value t176000 = now4_77956; !truthy(t176000) ? t176000 : Value(less(get(L3_77953, NM(263), SITE(116355)), Value(0.4), 1)); }))) {
(void)({ const Value t176001[] = {K_77948, get(i_77949, NM(77), SITE(116356)), Value((num(get(i_77949, NM(108), SITE(116357))) - 1.0)), Value(4.0), s2_77955, Value(30.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3071, undefined, t176001, uint32_t(7)); });
}
return undefined;
}
// function 97555
Value w12893(const Call& c) { (void)c;     Value __78018 = c[0]; Value q2_78019 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_78019) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_78019) * 2.5))), Value(0.9)})});
}
// trawlers 97594
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value K_78038 = c[0]; Value i_78039 = c[1]; Value T4_78040 = c[2]; 
{ double e_78041 = 0.0;
for (; (e_78041 < 3.0); (e_78041 = (e_78041 + 1.0))) {
{
const Value t176264 = listOf((truthy(get(K_78038, NM(523), SITE(116511))) ? listed({Value(((e_78041 * 46.0) - 46.0)), Value(((-60.0) * e_78041)), Value((truthy(double(i32(e_78041) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t176259[] = {({ Value t176263 = ({ Value t176260 = get(K_78038, NM(123), SITE(116509)); add(t176260, Value((260.0 * e_78041))); }); add(t176263, Value((300.0 * num(({ const Value t176261 = T4_78040; ({ const Value t176262[] = {Value(e_78041)}; invoke(t176261, NM(126), SITE(116510), t176262, uint32_t(1)); }); }))))); }), Value((3.0 + e_78041)), Value(600.0), Value(60.0)}; call(G.lap_2033, undefined, t176259, uint32_t(4)); }))); Value u_78042 = element(t176264, 0.0); Value off3_78043 = element(t176264, 1.0); Value h4_78044 = element(t176264, 2.0); Value z_78045 = add(({ Value t176265 = get(i_78039, NM(108), SITE(116512)); add(t176265, Value((60.0 * e_78041))); }), off3_78043); Value P14_78046 = ({ const Value t176266[] = {K_78038, ({ const Value t176267 = K_78038; ({ const Value t176268[] = {add(get(i_78039, NM(77), SITE(116513)), u_78042), z_78045}; invoke(t176267, NM(296), SITE(116514), t176268, uint32_t(2)); }); }), Value(({ Value t176273 = ({ const Value t176269 = K_78038; ({ const Value t176270[] = {Value(0.0), z_78045}; invoke(t176269, NM(297), SITE(116515), t176270, uint32_t(2)); }); }); (num(t176273) - ({ double t176272 = (0.3 * std::sin(({ double t176271 = (num(get(K_78038, NM(123), SITE(116516))) * 0.7); (t176271 + e_78041); }))); (t176272 * num(get(T4_78040, NM(235), SITE(116517)))); })); })), Value((({ Value t176274 = get(K_78038, NM(181), SITE(116518)); (num(t176274) / num(add(z_78045, get(K_78038, NM(285), SITE(116519))))); }) * 1.5)), get(T4_78040, NM(48), SITE(116520)), ({ const Value t176275[] = {h4_78044, Value(0.3)}; call(G.broad_2035, undefined, t176275, uint32_t(2)); })}; call(G.pen6_2953, undefined, t176266, uint32_t(6)); });
(void)({ const Value t176276[] = {K_78038, P14_78046, ({ double t176277 = e_78041; add(Value(t176277), get(i_78039, NM(106), SITE(116521))); }), get(T4_78040, NM(240), SITE(116522))}; call(G.boat3_3089, undefined, t176276, uint32_t(4)); });
}
} }
return undefined;
}
// footbath 97748
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value K_78145 = c[0]; Value i_78146 = c[1]; Value T4_78147 = c[2]; 
Value P14_78148 = ({ const Value t176638[] = {K_78145, T4_78147}; call(G.at6_3069, undefined, t176638, uint32_t(2)); }); Value f3_78149 = ({ const Value t176639[] = {K_78145}; call(G.near6_2235, undefined, t176639, uint32_t(1)); }); Value s2_78150 = get(i_78146, NM(106), SITE(116696));
(void)({ const Value t176640 = P14_78148; ({ const Value t176641[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t176642[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78149, undefined, t176642, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P14_78148, NM(235), SITE(116697))))))}; invoke(t176640, NM(246), SITE(116698), t176641, uint32_t(3)); }); });
(void)({ const Value t176643 = P14_78148; ({ const Value t176644[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t176645[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_78149, undefined, t176645, uint32_t(1)); })}; invoke(t176643, NM(82), SITE(116699), t176644, uint32_t(5)); }); });
(void)({ const Value t176646 = P14_78148; ({ const Value t176647[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t176648 = K_78145; ({ const Value t176649[] = {({ const Value t176650 = K_78145; ({ const Value t176651[] = {get(get(K_78145, NM(171), SITE(116700)), NM(274), SITE(116701)), ({ const Value t176652 = get(K_78145, NM(171), SITE(116702)); ({ const Value t176653[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t176652, NM(267), SITE(116703), t176653, uint32_t(1)); }); }), Value(0.5)}; invoke(t176650, NM(234), SITE(116704), t176651, uint32_t(3)); }); })}; invoke(t176648, NM(233), SITE(116705), t176649, uint32_t(1)); }); }), Value(false)}; invoke(t176646, NM(82), SITE(116706), t176647, uint32_t(6)); }); });
(void)({ const Value t176654[] = {K_78145, P14_78148, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t176655[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_78149, undefined, t176655, uint32_t(1)); }), made(SHAPE(538), {Value(0.8)})}; call(G.roof2_2971, undefined, t176654, uint32_t(8)); });
(void)({ const Value t176656[] = {K_78145, P14_78148, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8608), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(530), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate3_2968, undefined, t176656, uint32_t(9)); });
Value t_78151 = ({ const Value t176657[] = {K_78145}; call(G.hourOf_2951, undefined, t176657, uint32_t(1)); });
if ((less(t_78151, Value(7.0), 1) && less(t_78151, Value(22.0), 0))) {
{
{ double e_78152 = 0.0;
for (; (e_78152 < 4.0); (e_78152 = (e_78152 + 1.0))) {
if (less(({ const Value t176659 = T4_78147; ({ const Value t176660[] = {Value(e_78152)}; invoke(t176659, NM(126), SITE(116707), t176660, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t176661 = K_78145; ({ const Value t176662[] = {Value(({ double t176663 = (num(get(i_78146, NM(77), SITE(116708))) - 2.8); (t176663 + (e_78152 * 1.8)); })), Value((num(get(i_78146, NM(108), SITE(116709))) - 0.2)), ({ Obj* t176664 = object(4); copyInto(t176664, ({ const Value t176665 = K_78145; ({ const Value t176666[] = {add(s2_78150, Value(e_78152))}; invoke(t176665, NM(353), SITE(116710), t176666, uint32_t(1)); }); })); t176664->put(NM(113), TX(866)); t176664->put(NM(114), Value((truthy(double(i32(e_78152) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t176664, (truthy(double(i32(e_78152) & i32(1.0))) ? made(SHAPE(165), {TX(8609), TX(8609)}) : Value(object()))); Value{t176664}; })}; invoke(t176661, NM(125), SITE(116711), t176662, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t176667[] = {K_78145, P14_78148, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_78150}; call(G.steam_3011, undefined, t176667, uint32_t(8)); });
(void)({ const Value t176668[] = {K_78145, P14_78148, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2283), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2975, undefined, t176668, uint32_t(9)); });
return undefined;
}
// function 97912
Value w12925(const Call& c) { Globals& G = *now_; (void)c;   const Value x_78263 = c.fn->held_()[0]; const double w_78262 = num(c.fn->held_()[1]); const Value seed2_78258 = c.fn->held_()[2]; Box* e_78261 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_78257 = c.fn->held_()[4]; const double h4_78264 = num(c.fn->held_()[5]);  const Value t176962 = listOf(c[0]); Value p_78265 = element(t176962, 0.0); Value q2_78266 = element(t176962, 1.0); Value j_78267 = c[1]; 
return listed({add(x_78263, Value(({ double t176964 = (num(p_78265) * w_78262); (t176964 * (0.9 + (0.2 * num(({ const Value t176963[] = {seed2_78258, e_78261->v, j_78267}; call(G.hash_224, undefined, t176963, uint32_t(3)); }))))); }))), add(y_78257, Value((num(q2_78266) * h4_78264)))});
}
// photographers 99084
Value w13053(const Call& c) { Globals& G = *now_; (void)c;     Value K_79057 = c[0]; Value q2_79058 = c[1]; Value T4_79059 = c[2]; 
double n3_79060 = (1.0 + double(i32((num(({ const Value t179198 = T4_79059; ({ const Value t179199[] = {Value(1.0)}; invoke(t179198, NM(126), SITE(118125), t179199, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_79061 = ({ const Value t179200[] = {K_79057, T4_79059}; call(G.at7_3108, undefined, t179200, uint32_t(2)); }); Value f3_79062 = ({ const Value t179201[] = {K_79057}; call(G.near6_2235, undefined, t179201, uint32_t(1)); });
{ double j_79063 = 0.0;
for (; (j_79063 < n3_79060); (j_79063 = (j_79063 + 1.0))) {
{
double a2_79064 = (j_79063 * 1.7);
(void)({ const Value t179203 = P14_79061; ({ const Value t179204[] = {listed({listed({listed({Value((a2_79064 + 0.4)), Value(0.0)}), listed({Value((a2_79064 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_79064 + 0.8)), Value(0.0)}), listed({Value((a2_79064 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_79064 + 0.6)), Value(0.0)}), listed({Value((a2_79064 + 0.6)), Value(1.3)})})}), ({ const Value t179205[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_79062, undefined, t179205, uint32_t(1)); }), Value(1.0)}; invoke(t179203, NM(246), SITE(118126), t179204, uint32_t(3)); }); });
(void)({ const Value t179206 = P14_79061; ({ const Value t179207[] = {Value((a2_79064 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t179208[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_79062, undefined, t179208, uint32_t(1)); })}; invoke(t179206, NM(82), SITE(118127), t179207, uint32_t(5)); }); });
(void)({ const Value t179209 = P14_79061; ({ const Value t179210[] = {Value((a2_79064 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t179211[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_79062, undefined, t179211, uint32_t(1)); })}; invoke(t179209, NM(82), SITE(118128), t179210, uint32_t(5)); }); });
(void)({ const Value t179212 = K_79057; ({ const Value t179213[] = {add(get(q2_79058, NM(77), SITE(118129)), Value(a2_79064)), get(q2_79058, NM(108), SITE(118130)), ({ Obj* t179214 = object(6); copyInto(t179214, ({ const Value t179215 = K_79057; ({ const Value t179216[] = {({ Value t179217 = get(q2_79058, NM(110), SITE(118131)); add(t179217, Value(j_79063)); })}; invoke(t179215, NM(353), SITE(118132), t179216, uint32_t(1)); }); })); t179214->put(NM(113), TX(657)); t179214->put(NM(114), Value(1.0)); t179214->put(NM(57), TX(72)); t179214->put(NM(143), Value(1.0)); t179214->put(NM(144), TX(8696)); Value{t179214}; })}; invoke(t179212, NM(125), SITE(118133), t179213, uint32_t(3)); }); });
}
} }
return undefined;
}
// roof 99363
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value K_79200 = c[0]; Value i_79201 = c[1]; Value B12_79202 = c[2]; Value T4_79203 = c[3]; Value box10_79204 = c[4]; 
Value P14_79205 = ({ const Value t179578[] = {K_79200, ({ const Value t179579 = B12_79202; ({ const Value t179580[] = {Value(0.0)}; invoke(t179579, NM(83), SITE(118340), t179580, uint32_t(1)); }); }), ({ const Value t179581 = B12_79202; ({ const Value t179582[] = {Value(0.0)}; invoke(t179581, NM(241), SITE(118341), t179582, uint32_t(1)); }); }), get(B12_79202, NM(235), SITE(118342)), get(T4_79203, NM(239), SITE(118343))}; call(G.pen6_2953, undefined, t179578, uint32_t(5)); }); Value F6_79206 = ({ const Value t179583[] = {Value(22.0)}; call(box10_79204, undefined, t179583, uint32_t(1)); }); double y_79207 = 4.9; const Value t179584 = K_79200; needObject(t179584); Value c2_79209 = get(t179584, NM(128), SITE(118344)); Value L3_79210 = get(t179584, NM(171), SITE(118345)); Value acc_79211 = f13078(get(T4_79203, NM(867), SITE(118346)), K_79200, T4_79203);
(void)({ const Value t179585 = c2_79209; invoke(t179585, NM(159), SITE(118347), nullptr, uint32_t(0)); });
(void)({ const Value t179586 = c2_79209; ({ const Value t179587[] = {({ const Value t179588 = B12_79202; ({ const Value t179589[] = {Value((-13.0))}; invoke(t179588, NM(83), SITE(118348), t179589, uint32_t(1)); }); }), ({ const Value t179590 = B12_79202; ({ const Value t179591[] = {Value(y_79207)}; invoke(t179590, NM(241), SITE(118349), t179591, uint32_t(1)); }); })}; invoke(t179586, NM(166), SITE(118350), t179587, uint32_t(2)); }); });
(void)({ const Value t179592 = c2_79209; ({ const Value t179593[] = {({ const Value t179594 = B12_79202; ({ const Value t179595[] = {Value(13.0)}; invoke(t179594, NM(83), SITE(118351), t179595, uint32_t(1)); }); }), ({ const Value t179596 = B12_79202; ({ const Value t179597[] = {Value(y_79207)}; invoke(t179596, NM(241), SITE(118352), t179597, uint32_t(1)); }); })}; invoke(t179592, NM(165), SITE(118353), t179593, uint32_t(2)); }); });
(void)({ const Value t179598 = c2_79209; ({ const Value t179599[] = {({ const Value t179600 = F6_79206; ({ const Value t179601[] = {Value(13.0)}; invoke(t179600, NM(83), SITE(118354), t179601, uint32_t(1)); }); }), ({ const Value t179602 = F6_79206; ({ const Value t179603[] = {Value(y_79207)}; invoke(t179602, NM(241), SITE(118355), t179603, uint32_t(1)); }); })}; invoke(t179598, NM(165), SITE(118356), t179599, uint32_t(2)); }); });
(void)({ const Value t179604 = c2_79209; ({ const Value t179605[] = {({ const Value t179606 = F6_79206; ({ const Value t179607[] = {Value((-13.0))}; invoke(t179606, NM(83), SITE(118357), t179607, uint32_t(1)); }); }), ({ const Value t179608 = F6_79206; ({ const Value t179609[] = {Value(y_79207)}; invoke(t179608, NM(241), SITE(118358), t179609, uint32_t(1)); }); })}; invoke(t179604, NM(165), SITE(118359), t179605, uint32_t(2)); }); });
(void)({ const Value t179610 = c2_79209; invoke(t179610, NM(164), SITE(118360), nullptr, uint32_t(0)); });
(void)({ const Value t179618 = ({ const Value t179611 = K_79200; ({ const Value t179612[] = {({ const Value t179613 = K_79200; ({ const Value t179614[] = {({ const Value t179615 = T4_79203; ({ const Value t179616[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t179615, NM(633), SITE(118361), t179616, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t179617[] = {K_79200}; call(G.eve3_2962, undefined, t179617, uint32_t(1)); }))))}; invoke(t179613, NM(234), SITE(118362), t179614, uint32_t(3)); }); })}; invoke(t179611, NM(233), SITE(118363), t179612, uint32_t(1)); }); }); set(c2_79209, NM(25), t179618, SITE(118364)); t179618; });
(void)({ const Value t179619 = c2_79209; invoke(t179619, NM(161), SITE(118365), nullptr, uint32_t(0)); });
(void)({ const Value t179620 = P14_79205; ({ const Value t179621[] = {Value((-13.4)), Value((y_79207 - 0.05)), Value(26.8), Value(1.1), f13078(listed({Value(240.0), Value(240.0), Value(236.0)}), K_79200, T4_79203)}; invoke(t179620, NM(82), SITE(118366), t179621, uint32_t(5)); }); });
(void)({ const Value t179622 = P14_79205; ({ const Value t179623[] = {Value((-13.4)), Value((y_79207 - 0.05)), Value(26.8), Value(0.34), acc_79211, Value(false)}; invoke(t179622, NM(82), SITE(118367), t179623, uint32_t(6)); }); });
for (Walk t179624(listed({listed({Value((-8.0)), TX(8707), listed({Value(214.0), Value(48.0), Value(44.0)})}), listed({Value(0.0), TX(8708), listed({Value(214.0), Value(160.0), Value(30.0)})}), listed({Value(8.0), TX(8709), listed({Value(44.0), Value(140.0), Value(80.0)})})})); t179624.next();) { const Value t179625 = listOf(t179624.now()); Value a2_79213 = element(t179625, 0.0); Value t_79214 = element(t179625, 1.0); Value q2_79215 = element(t179625, 2.0);
(void)({ const Value t179626 = P14_79205; ({ const Value t179627[] = {t_79214, a2_79213, Value((y_79207 + 0.42)), Value(0.46), ({ const Value t179628 = K_79200; ({ const Value t179629[] = {(less(({ const Value t179634[] = {K_79200}; call(G.eve3_2962, undefined, t179634, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t179630 = K_79200; ({ const Value t179631[] = {q2_79215, G.WHITE23_2942, Value(0.1)}; invoke(t179630, NM(234), SITE(118368), t179631, uint32_t(3)); }); }) : ({ const Value t179632 = L3_79210; ({ const Value t179633[] = {q2_79215}; invoke(t179632, NM(267), SITE(118369), t179633, uint32_t(1)); }); })), Value(0.96)}; invoke(t179628, NM(233), SITE(118370), t179629, uint32_t(2)); }); })}; invoke(t179626, NM(37), SITE(118371), t179627, uint32_t(5)); }); });
}
if (less(({ const Value t179635[] = {K_79200}; call(G.eve3_2962, undefined, t179635, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t179640 = ({ const Value t179636 = K_79200; ({ const Value t179637[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t179638[] = {({ const Value t179639[] = {K_79200}; call(G.eve3_2962, undefined, t179639, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t179638, uint32_t(3)); }))))}; invoke(t179636, NM(233), SITE(118372), t179637, uint32_t(2)); }); }); set(c2_79209, NM(25), t179640, SITE(118373)); t179640; });
{ double e_79216 = (-11.0);
for (; (e_79216 <= 11.0); (void)(e_79216 = (e_79216 + 3.2))) {
(void)({ const Value t179642 = c2_79209; ({ const Value t179643[] = {({ const Value t179644 = B12_79202; ({ const Value t179645[] = {Value(e_79216)}; invoke(t179644, NM(83), SITE(118374), t179645, uint32_t(1)); }); }), ({ const Value t179646 = B12_79202; ({ const Value t179647[] = {Value((y_79207 - 0.12))}; invoke(t179646, NM(241), SITE(118375), t179647, uint32_t(1)); }); }), Value((1.7 * num(get(B12_79202, NM(235), SITE(118376))))), Value(1.7)}; invoke(t179642, NM(44), SITE(118377), t179643, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// unbow 100469
Value w13153(const Call& c) { Globals& G = *now_; (void)c;     Value p_79467 = c[0]; Value l_79468 = c[1]; 
Value k_79469 = (less(l_79468, Value(0.0), 0) ? get(p_79467, NM(3082), SITE(118567)) : get(p_79467, NM(1411), SITE(118568))); double r_79470 = std::fabs(num(l_79468));
if ((!less(k_79469, Value(0.00002), 1) || (r_79470 < 60.0))) {
return l_79468;
}
double R3_79471 = ((0.9 / num(k_79469)) - 60.0);
return Value((Jsign(num(l_79468)) * (60.0 + (R3_79471 * num(({ const Value t180000[] = {Value(Jmin(0.9995, ((r_79470 - 60.0) / R3_79471)))}; call(G.atanh_3191, undefined, t180000, uint32_t(1)); }))))));
}
// paint 100527
Value w13162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_79492 = c[0]; Value draw4_79493 = c[1]; 
(void)({ const Value t180053 = ({ const Value t180052 = get(at14_79492, NM(332), SITE(118617)); truthy(t180052) ? t180052 : Value(0.0); }); set(self, NM(847), t180053, SITE(118618)); t180053; });
{ Finally fin_180054([&] {
(void)({ const double t180055 = 0.0; set(self, NM(847), Value(t180055), SITE(118619)); t180055; });
});
{
return ({ const Value t180056 = self; ({ const Value t180057[] = {at14_79492, draw4_79493}; invoke(t180056, NM(3084), SITE(118620), t180057, uint32_t(2)); }); });
}
}
}
// FAR7 101239
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value p_79696 = c[0]; 
return ({ const Value t180372[] = {Value((18.0 * ({ double t180376 = ({ Value t180373 = element(p_79696, 3.0); (num(t180373) - num(element(p_79696, 0.0))); }); double t180377 = ({ Value t180374 = element(p_79696, 4.0); (num(t180374) - num(element(p_79696, 1.0))); }); Jhypot({t180376, t180377, ({ Value t180375 = element(p_79696, 5.0); (num(t180375) - num(element(p_79696, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_220, undefined, t180372, uint32_t(3)); });
}
// vents 101240
Value w13207(const Call& c) { (void)c;     Value l_79697 = c[0]; Value at14_79698 = c[1]; 
return (truthy(({ Value t180385; t180385 = ({ const Value t180386 = l_79697; if (t180386.none()) goto L180384; lengthOf(t180386, SITE(118901)); }); L180384: t180385; })) ? ({ const Value t180382 = ({ const Value t180380 = ({ const Value t180378 = l_79697; ({ const Value t180379[] = {Value(function(w13208, "", 2, {}, 2))}; invoke(t180378, NM(67), SITE(118898), t180379, uint32_t(1)); }); }); ({ const Value t180381[] = {Value(0.0), Value(12.0)}; invoke(t180380, NM(211), SITE(118899), t180381, uint32_t(2)); }); }); ({ const Value t180383[] = {Value(function(w13209, "", 1, {at14_79698}, 2))}; invoke(t180382, NM(16), SITE(118900), t180383, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// at 102778
Value w13288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80125 = c[0]; Value d_80126 = c[1]; 
(void)({ const Value t180946 = listed({X_80125, d_80126}); set(self, NM(236), t180946, SITE(119294)); t180946; });
return self;
}
// function 103070
Value w13326(const Call& c) { (void)c;   const Value X_80388 = c.fn->held_()[0]; const double u_80391 = num(c.fn->held_()[1]); const Value d_80389 = c.fn->held_()[2]; const double v_80392 = num(c.fn->held_()[3]);  const Value t181413 = listOf(c[0]); Value x_80395 = element(t181413, 0.0); Value y_80396 = element(t181413, 1.0); Value e_80397 = element(t181413, 2.0); 
return listed({Value(({ Value t181414 = add(X_80388, Value(((num(x_80395) - num(X_80388)) * u_80391))); (num(t181414) - ((num(e_80397) - num(d_80389)) * v_80392)); })), y_80396, ({ Value t181415 = add(d_80389, Value(((num(x_80395) - num(X_80388)) * v_80392))); add(t181415, Value(((num(e_80397) - num(d_80389)) * u_80391))); })});
}
// cloth 103646
Value w13389(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value a2_80751 = c.fn->held_()[1]; const Value b_80752 = c.fn->held_()[2]; const Value g_80753 = c.fn->held_()[3]; const Value S37_80756 = c.fn->held_()[4]; const Value bam_80755 = c.fn->held_()[5];  Value A3_80860 = c[0]; Value B12_80861 = c[1]; 
return f13370(A3_80860, B12_80861, 1.9, Value(function(w13390, "", 3, {K_80750, bam_80755}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// function 104249
Value w13431(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value lime_81047 = c.fn->held_()[1];  Value a2_81100 = c[0]; 
(void)({ const Value t183359 = K_81041; ({ const Value t183360[] = {add(a2_81100, Value(1.0)), Value(3.6)}; invoke(t183359, NM(53), SITE(120443), t183360, uint32_t(2)); }); });
(void)({ const Value t183361 = K_81041; ({ const Value t183362[] = {a2_81100, add(a2_81100, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t183363[] = {lime_81047, Value(0.92)}; call(G.dim6_3304, undefined, t183363, uint32_t(2)); })}; invoke(t183361, NM(82), SITE(120444), t183362, uint32_t(7)); }); });
for (Walk t183364(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t183364.next();) { const Value t183365 = listOf(t183364.now()); Value f3_81101 = element(t183365, 0.0); Value e_81102 = element(t183365, 1.0);
(void)({ const Value t183366 = K_81041; ({ const Value t183367[] = {add(a2_81100, f3_81101), e_81102, Value(0.0), Value(0.52), Value(0.08), get(G.C2_3305, NM(621), SITE(120445))}; invoke(t183366, NM(460), SITE(120446), t183367, uint32_t(6)); }); });
}
(void)({ const Value t183368 = K_81041; ({ const Value t183369[] = {add(a2_81100, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t183368, NM(1658), SITE(120447), t183369, uint32_t(5)); }); });
(void)({ const Value t183370 = K_81041; ({ const Value t183371[] = {add(a2_81100, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t183370, NM(1658), SITE(120448), t183371, uint32_t(5)); }); });
(void)({ const Value t183372 = K_81041; ({ const Value t183373[] = {add(a2_81100, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t183372, NM(1747), SITE(120449), t183373, uint32_t(4)); }); });
return undefined;
}
// V3 105970
Value f13562(Value f3_81741, Value u_81742, Value d_81743, Value pt_81724, Value A3_81734) { 
return ({ Arr* t184655 = array(2); t184655->push(f3_81741); spread(t184655, ({ const Value t184656[] = {f3_81741, u_81742, d_81743}; call(A3_81734, undefined, t184656, uint32_t(3)); })); const Value t184655r = call(pt_81724, undefined, t184655->a, uint32_t(t184655->n)); keep(t184655); t184655r; });
}
// function 106268
Value w13629(const Call& c) { (void)c;     Value z_82138 = c[0]; Value i_82139 = c[1]; 
return listed({add(z_82138, Value(24.0)), ((Jmod(num(i_82139), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_82139), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// one8 106283
Value f13634(Value p_82158) { 
double l_82159 = num(({ const Value t185256 = ({ const Value t185254 = global(NM(14), SITE(121609)); ({ Arr* t185255 = array(1); spread(t185255, p_82158); const Value t185255r = invoke(t185254, NM(1724), SITE(121610), t185255->a, uint32_t(t185255->n)); keep(t185255); t185255r; }); }); truthy(t185256) ? t185256 : Value(1.0); }));
return ({ const Value t185257 = p_82158; ({ const Value t185258[] = {Value(function(w13635, "", 1, {Value(l_82159)}, 2))}; invoke(t185257, NM(16), SITE(121611), t185258, uint32_t(1)); }); });
}
// function 106484
Value w13708(const Call& c) { (void)c;   const Value o_82468 = c.fn->held_()[0];  Value f3_82471 = c[0]; 
return add(({ const Value t185600[] = {f3_82471}; call(o_82468, undefined, t185600, uint32_t(1)); }), Value(0.8));
}
// pond 106526
Value w13720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82535 = c[0]; Value h4_82536 = c[1]; Value Q2_82537 = c[2]; Value l_82538 = c[3]; const Value t185673 = c[4]; needObject(t185673); Value X_82539 = get(t185673, NM(83), SITE(121900)); Value z_82540 = get(t185673, NM(108), SITE(121901)); Value wd_82541 = get(t185673, NM(4), SITE(121902)); Value a2_82542 = c[5]; Value b_82543 = c[6]; 
Value s2_82544 = ({ const Value t185674 = Q2_82537; ({ const Value t185675[] = {X_82539}; invoke(t185674, NM(77), SITE(121903), t185675, uint32_t(1)); }); }); const Value t185676 = k_82535; needObject(t185676); Value L3_82545 = get(t185676, NM(171), SITE(121904)); Value F6_82546 = get(t185676, NM(283), SITE(121905)); Value pt_82547 = get(t185676, NM(3137), SITE(121906));
if ((less(s2_82544, a2_82542, 0) || less(s2_82544, b_82543, 3))) {
return undefined;
}
Value f3_82548 = ({ const Value t185677[] = {s2_82544}; call(F6_82546, undefined, t185677, uint32_t(1)); }); Value o_82549 = ({ const Value t185678 = self; ({ const Value t185679[] = {get(Q2_82537, NM(84), SITE(121907)), f3_82548, z_82540}; invoke(t185678, NM(394), SITE(121908), t185679, uint32_t(3)); }); });
{ double e_82555 = 0.0;
for (; (e_82555 < 28.0); (e_82555 = (e_82555 + 1.0))) {
{
double p_82556 = ((e_82555 / 28.0) * 6.2832); double q2_82557 = (((e_82555 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t185681 = L3_82545; ({ const Value t185682[] = {f13721(p_82556, 1.0, pt_82547, f3_82548, o_82549, wd_82541), f13721(q2_82557, 1.0, pt_82547, f3_82548, o_82549, wd_82541), f13721(0.0, 0.0, pt_82547, f3_82548, o_82549, wd_82541), f13721(0.0, 0.0, pt_82547, f3_82548, o_82549, wd_82541), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_82556) * 90.0)), Value((std::sin(p_82556) * 30.0))}), listed({Value((std::cos(q2_82557) * 90.0)), Value((std::sin(q2_82557) * 30.0))})}; invoke(t185681, NM(1625), SITE(121909), t185682, uint32_t(8)); }); });
(void)({ const Value t185683 = L3_82545; ({ const Value t185684[] = {f13721(p_82556, 1.0, pt_82547, f3_82548, o_82549, wd_82541), f13721(q2_82557, 1.0, pt_82547, f3_82548, o_82549, wd_82541), f13721(q2_82557, 1.04, pt_82547, f3_82548, o_82549, wd_82541), f13721(p_82556, 1.04, pt_82547, f3_82548, o_82549, wd_82541), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t185683, NM(1625), SITE(121910), t185684, uint32_t(6)); }); });
}
} }
return undefined;
}
// u 106877
double f13766(Value m3_82794, Value d_82773, Value e_82772, Value N8_82763) { 
return (num(({ Value t186135 = get(d_82773, NM(7), SITE(122379)); add(t186135, Value(({ double t186134 = ({ Value t186133 = (truthy(get(e_82772, NM(985), SITE(122382))) ? Value((num(({ Value t186132 = element(get(d_82773, NM(82), SITE(122380)), 0.0); add(t186132, element(get(d_82773, NM(82), SITE(122381)), 2.0)); })) - num(m3_82794))) : m3_82794); (num(t186133) - num(element(get(d_82773, NM(82), SITE(122383)), 0.0))); }); (t186134 * num(get(d_82773, NM(554), SITE(122384)))); }))); })) / num(N8_82763));
}
// constructor 110361
Value w13933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t187234 = c[0]; if (t187234.undef()) t187234 = Value(3000.0); Value n3_83364 = t187234; 
(void)({ const Value t187236 = ({ const Value t187235[] = {Value((num(n3_83364) * 24.0))}; construct(global(NM(1748), SITE(123167)), t187235, uint32_t(1)); }); set(self, NM(96), t187236, SITE(123168)); t187236; });
(void)({ const Value t187238 = ({ const Value t187237[] = {get(self, NM(96), SITE(123169))}; construct(global(NM(510), SITE(123170)), t187237, uint32_t(1)); }); set(self, NM(181), t187238, SITE(123171)); t187238; });
(void)({ const Value t187240 = ({ const Value t187239[] = {get(self, NM(96), SITE(123172))}; construct(global(NM(1137), SITE(123173)), t187239, uint32_t(1)); }); set(self, NM(853), t187240, SITE(123174)); t187240; });
(void)({ const double t187241 = 0.0; set(self, NM(115), Value(t187241), SITE(123175)); t187241; });
return self;
}
// leafy 110691
Value w13978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83607 = c[0]; Value z_83608 = c[1]; Value side7_83609 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(123616)), NM(78), SITE(123617)), NM(49), SITE(123618)), TX(653)) || equal(get(get(get(self, NM(4), SITE(123619)), NM(78), SITE(123620)), NM(49), SITE(123621)), TX(42))) && less(({ const Value t187758 = get(self, NM(4), SITE(123622)); ({ const Value t187759[] = {X_83607, Value(function(w13979, "", 1, {}, 2))}; invoke(t187758, NM(302), SITE(123623), t187759, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3660(self, X_83607, z_83608, side7_83609);
}
const Value t187762 = listOf(({ const Value t187760 = get(self, NM(4), SITE(123624)); ({ const Value t187761[] = {X_83607}; invoke(t187760, NM(400), SITE(123625), t187761, uint32_t(1)); }); })); Value a2_83610 = element(t187762, 0.0); Value b_83611 = element(t187762, 1.0); Value t_83612 = element(t187762, 2.0); Value A3_83613 = get(element(get(get(self, NM(78), SITE(123626)), NM(372), SITE(123627)), a2_83610), NM(655), SITE(123628)); Value B12_83614 = get(element(get(get(self, NM(78), SITE(123629)), NM(372), SITE(123630)), b_83611), NM(655), SITE(123631)); Value F6_83615 = (less(t_83612, Value(0.5), 0) ? ({ const Value t187763 = A3_83613; truthy(t187763) ? t187763 : B12_83614; }) : ({ const Value t187764 = B12_83614; truthy(t187764) ? t187764 : A3_83613; }));
return (truthy(F6_83615) ? ({ const Value t187765 = self; ({ const Value t187766[] = {element(F6_83615, 2.0)}; invoke(t187765, NM(939), SITE(123632), t187766, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 110821
Value w14006(const Call& c) { Globals& G = *now_; (void)c;   const Value sm_83731 = c.fn->held_()[0];  Value q3_83771 = c[0]; 
return Value(({ double t188295 = std::fabs((num(sm_83731) - num(get(q3_83771, NM(77), SITE(124161))))); less(Value(t188295), add(get(G.STOP_672, NM(100), SITE(124162)), Value(40.0)), 0); }));
}
// P14 111287
Value f14112(Value X_84220, double k_84221, Value C5_84110, Value at14_84102, Value side7_84122, Value q2_84203) { 
Value p_84222 = ({ const Value t188998[] = {X_84220}; call(C5_84110, undefined, t188998, uint32_t(1)); });
return ({ const Value t188999[] = {p_84222, Value((num(side7_84122) * ({ double t189000 = (num(f14110(p_84222, side7_84122)) - 0.05); (t189000 + ((f14109(X_84220, q2_84203) + 0.05) * k_84221)); }))), add(get(p_84222, NM(200), SITE(124752)), Value(0.015))}; call(at14_84102, undefined, t188999, uint32_t(3)); });
}
// function 111322
Value w14123(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_84264 = c.fn->held_()[0]; const Value out10_84225 = c.fn->held_()[1]; const Value p_84265 = c.fn->held_()[2]; const Value side7_84251 = c.fn->held_()[3]; const Value lat2_84268 = c.fn->held_()[4]; const Value h4_84270 = c.fn->held_()[5]; const Value w_84231 = c.fn->held_()[6];  const Value t189131 = listOf(c[0]); Value a3_84293 = element(t189131, 0.0); Value b2_84294 = element(t189131, 1.0); 
return Value(({ double t189136 = std::fabs((num(({ const Value t189132 = self; ({ const Value t189133[] = {(truthy(b2_84294) ? ({ const Value t189134 = self; ({ const Value t189135[] = {add(X_84264, b2_84294), out10_84225}; invoke(t189134, NM(173), SITE(124871), t189135, uint32_t(2)); }); }) : p_84265), side7_84251, add(Value(std::fabs(num(lat2_84268))), a3_84293), add(X_84264, b2_84294)}; invoke(t189132, NM(1166), SITE(124872), t189133, uint32_t(4)); }); })) - num(h4_84270))); (t189136 > (equal(get(get(w_84231, NM(78), SITE(124873)), NM(49), SITE(124874)), TX(34)) ? 4.0 : 7.0)); }));
}
// r 111348
Value f14127(double e2_84349, Value sd_84316, Box* i_84322, Box* k_84323, Value t_84321) { Globals& G = *now_; 
return ({ const Value t189197[] = {sd_84316, Value((1220.0 + e2_84349)), ({ double t189198 = (num(i_84322->v) * 64.0); add(Value(t189198), k_84323->v); }), Value(double(i32(num(get(t_84321, NM(77), SITE(124935)))) | i32(0.0)))}; call(G.hash_224, undefined, t189197, uint32_t(4)); });
}
// function 111473
Value w14145(const Call& c) { (void)c;     Value i_84477 = c[0]; 
return Value(equal(get(i_84477, NM(56), SITE(125218)), TX(56)));
}
// function 112301
Value w14237(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_85121 = c[0]; 
return Value((!equal(t2_85121, ({ Value t190922; t190922 = ({ const Value t190923 = element(get(self, NM(135), SITE(126917)), 0.0); if (t190923.none()) goto L190921; get(t190923, NM(122), SITE(126918)); }); L190921: t190922; })) && !equal(t2_85121, ({ Value t190925; t190925 = ({ const Value t190926 = element(get(self, NM(135), SITE(126919)), 1.0); if (t190926.none()) goto L190924; get(t190926, NM(122), SITE(126920)); }); L190924: t190925; }))));
}
// function 112597
Value w14271(const Call& c) { (void)c;     Value q2_85272 = c[0]; 
return Value(equal(element(q2_85272, 1.0), TX(1446)));
}
// wipe2 114004
Value w14327(const Call& c) { (void)c;     Value P14_85497 = c[0]; Value y_85498 = c[1]; Value l_85499 = c[2]; Value t191747 = c[3]; if (t191747.undef()) t191747 = Value(true); Value two7_85500 = t191747; 
(void)({ const Value t191748 = P14_85497; ({ const Value t191749[] = {glue({TX(1643), Value(((-num(l_85499)) * 0.1)), TX(1), y_85498, TX(2502), Value(((-num(l_85499)) * 0.96)), TX(1), add(y_85498, Value(4.0))}), Value(1.0), TX(1424), Value(0.9)}; invoke(t191748, NM(183), SITE(127506), t191749, uint32_t(4)); }); });
if (truthy(two7_85500)) {
(void)({ const Value t191750 = P14_85497; ({ const Value t191751[] = {glue({TX(1643), Value((num(l_85499) * 0.9)), TX(1), y_85498, TX(2502), Value((num(l_85499) * 0.12)), TX(1), add(y_85498, Value(4.4))}), Value(1.0), TX(1424), Value(0.9)}; invoke(t191750, NM(183), SITE(127507), t191751, uint32_t(4)); }); });
}
return undefined;
}
// nose 114488
Value w14357(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85571 = c[0]; 
(void)({ Value t192088 = ({ const Value t192087[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3624, undefined, t192087, uint32_t(4)); }); f4563(P14_85571, t192088, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192089 = P14_85571; ({ const Value t192090[] = {({ const Value t192091[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3626, undefined, t192091, uint32_t(3)); }), Value(0.6), TX(2549), Value(0.7)}; invoke(t192089, NM(1804), SITE(127604), t192090, uint32_t(4)); }); });
(void)({ const Value t192092 = P14_85571; ({ const Value t192093[] = {TX(1857), ({ const Value t192094[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3624, undefined, t192094, uint32_t(4)); })}; invoke(t192092, NM(257), SITE(127605), t192093, uint32_t(2)); }); });
Value d_85572 = ({ const Value t192095[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t192095, uint32_t(7)); });
(void)({ const Value t192096[] = {P14_85571, d_85572, Value(52.0), Value(73.0)}; call(G.hole2_3650, undefined, t192096, uint32_t(4)); });
{ double x_85573 = 4.0;
for (; (x_85573 < 36.0); (void)(x_85573 = (x_85573 + 5.0))) {
(void)({ const Value t192098 = P14_85571; ({ const Value t192099[] = {glue({TX(1643), Value(x_85573), TX(8867), Value((x_85573 + 1.6)), TX(8868)}), Value(0.7), TX(2549), Value(0.55)}; invoke(t192098, NM(1804), SITE(127606), t192099, uint32_t(4)); }); });
} }
(void)({ const Value t192100 = P14_85571; ({ const Value t192101[] = {d_85572, Value(1.3), TX(2549), Value(0.9)}; invoke(t192100, NM(183), SITE(127607), t192101, uint32_t(4)); }); });
(void)({ const Value t192102 = P14_85571; ({ const Value t192103[] = {({ const Value t192104[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3625, undefined, t192104, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t192102, NM(181), SITE(127608), t192103, uint32_t(3)); }); });
(void)({ const Value t192105[] = {P14_85571, ({ const Value t192106[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_3627, undefined, t192106, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3650, undefined, t192105, uint32_t(4)); });
(void)({ const Value t192107 = P14_85571; ({ const Value t192108[] = {({ const Value t192109[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3624, undefined, t192109, uint32_t(4)); }), TX(1424)}; invoke(t192107, NM(96), SITE(127609), t192108, uint32_t(2)); }); });
(void)f4575(P14_85571, 72.0, 34.0, 3.8);
return undefined;
}
// back 114928
Value w14390(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85655 = c[0]; 
(void)({ const Value t192516[] = {P14_85655, ({ const Value t192517[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3625, undefined, t192517, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one6_3668, undefined, t192516, uint32_t(5)); });
(void)({ const Value t192518 = P14_85655; ({ const Value t192519[] = {({ const Value t192520[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3625, undefined, t192520, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t192518, NM(181), SITE(127729), t192519, uint32_t(3)); }); });
(void)({ const Value t192521 = P14_85655; ({ const Value t192522[] = {({ const Value t192523[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3625, undefined, t192523, uint32_t(5)); }), Value(0.6), TX(2532), Value(0.4)}; invoke(t192521, NM(183), SITE(127730), t192522, uint32_t(4)); }); });
(void)({ const Value t192524 = P14_85655; ({ const Value t192525[] = {({ const Value t192526[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3625, undefined, t192526, uint32_t(5)); }), TX(2510), Value(0.7)}; invoke(t192524, NM(181), SITE(127731), t192525, uint32_t(3)); }); });
Value L3_85656 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t192527[] = {P14_85655, L3_85656, TX(8886), Value(true), Value(4.0), TX(2510)}; call(G.lam_6667, undefined, t192527, uint32_t(6)); });
(void)({ const Value t192528[] = {P14_85655, Value(46.0), Value(74.0), TX(1575), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_6670, undefined, t192528, uint32_t(7)); });
(void)({ const Value t192529[] = {P14_85655, Value(61.0), TX(1830)}; call(G.plate4_6671, undefined, t192529, uint32_t(3)); });
(void)({ const Value t192530 = P14_85655; ({ const Value t192531[] = {({ const Value t192532[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3625, undefined, t192532, uint32_t(5)); }), TX(8813)}; invoke(t192530, NM(96), SITE(127732), t192531, uint32_t(2)); }); });
(void)({ const Value t192533 = P14_85655; ({ const Value t192534[] = {TX(1421), ({ const Value t192535[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3625, undefined, t192535, uint32_t(5)); })}; invoke(t192533, NM(257), SITE(127733), t192534, uint32_t(2)); }); });
(void)({ const Value t192536[] = {P14_85655, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192536, uint32_t(4)); });
return undefined;
}
// lamps 116692
Value w14522(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85951 = c[0]; 
(void)({ const Value t194408 = P15_85951; ({ const Value t194409[] = {({ const Value t194410[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3625, undefined, t194410, uint32_t(5)); }), TX(2510)}; invoke(t194408, NM(96), SITE(128259), t194409, uint32_t(2)); }); });
for (Walk t194411(listed({Value(82.0), Value(102.0)})); t194411.next();) { Value x_85952 = t194411.now();
(void)f4562(P15_85951, TX(180), x_85952, 122.0, 8.6, TX(1423), undefined);
}
(void)({ const Value t194412 = P15_85951; ({ const Value t194413[] = {TX(1857), ({ const Value t194414[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3625, undefined, t194414, uint32_t(5)); })}; invoke(t194412, NM(257), SITE(128260), t194413, uint32_t(2)); }); });
return undefined;
}
// function 117378
Value w14581(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86090 = c.fn->held_()[0];   
return ({ const Value t195162 = P14_86090; ({ const Value t195163[] = {({ const Value t195164[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3624, undefined, t195164, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t195162, NM(96), SITE(128495), t195163, uint32_t(3)); }); });
}
// tyre 117536
Value w14589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86113 = c[0]; Value r_86114 = c[1]; Value w_86115 = c[2]; Value t195315 = c[3]; if (t195315.undef()) t195315 = Value(0.0); Value y_86116 = t195315; 
Value d_86117 = ({ const Value t195316[] = {Value(((-num(w_86115)) / 2.0)), y_86116, Value((num(w_86115) / 2.0)), add(y_86116, Value((2.0 * num(r_86114)))), Value((num(w_86115) * 0.45))}; call(G.bx_3625, undefined, t195316, uint32_t(5)); });
(void)({ const Value t195317 = P14_86113; ({ const Value t195318[] = {d_86117, TX(2551)}; invoke(t195317, NM(181), SITE(128549), t195318, uint32_t(2)); }); });
(void)({ const Value t195319 = P14_86113; ({ const Value t195320[] = {d_86117, Value(((-num(w_86115)) / 2.0)), Value((num(w_86115) / 2.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t195319, NM(1803), SITE(128550), t195320, uint32_t(4)); }); });
if (less(w_86115, Value(8.0), 1)) {
{ double i_86118 = 1.0;
for (; (i_86118 < 9.0); (i_86118 = (i_86118 + 1.0))) {
(void)({ const Value t195322 = P14_86113; ({ const Value t195323[] = {glue({TX(1643), Value((num(w_86115) * 0.12)), TX(1), add(y_86116, Value((({ double t195324 = (num(r_86114) * 2.0); (t195324 * i_86118); }) / 9.0))), TX(2502), Value((num(w_86115) * 0.42)), TX(1), add(add(y_86116, Value((({ double t195325 = (num(r_86114) * 2.0); (t195325 * i_86118); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1424), Value(0.7)}; invoke(t195322, NM(1804), SITE(128551), t195323, uint32_t(4)); }); });
} }
}
return undefined;
}
// rear 117665
Value w14600(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86169 = c[0]; 
(void)({ const Value t195518[] = {P14_86169, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3735, undefined, t195518, uint32_t(4)); });
(void)({ const Value t195519[] = {P14_86169, Value(42.0), Value(124.0)}; call(G.mirrorglass_3736, undefined, t195519, uint32_t(3)); });
(void)({ const Value t195520 = P14_86169; ({ const Value t195521[] = {({ const Value t195522[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3627, undefined, t195522, uint32_t(5)); }), G.SKY3_3635, Value(0.45)}; invoke(t195520, NM(181), SITE(128621), t195521, uint32_t(3)); }); });
(void)({ const Value t195523 = P14_86169; ({ const Value t195524[] = {({ const Value t195525[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3627, undefined, t195525, uint32_t(5)); }), Value(0.7), TX(2510), Value(0.7)}; invoke(t195523, NM(183), SITE(128622), t195524, uint32_t(4)); }); });
(void)({ const Value t195526[] = {P14_86169, Value(33.0), Value(18.0)}; call(G.tyre_3726, undefined, t195526, uint32_t(3)); });
(void)({ const Value t195527[] = {P14_86169, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3727}; call(G.arm_3730, undefined, t195527, uint32_t(5)); });
(void)({ const Value t195528[] = {P14_86169, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_3727}; call(G.leg_3729, undefined, t195528, uint32_t(5)); });
(void)({ const Value t195529[] = {P14_86169, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_3727}; call(G.trunk2_3731, undefined, t195529, uint32_t(6)); });
Value c2_86170 = ({ const Value t195530[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3625, undefined, t195530, uint32_t(5)); });
(void)({ const Value t195531 = P14_86169; ({ const Value t195532[] = {c2_86170, TX(1446)}; invoke(t195531, NM(96), SITE(128623), t195532, uint32_t(2)); }); });
(void)({ const Value t195533 = P14_86169; ({ const Value t195534[] = {c2_86170, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195533, NM(1805), SITE(128624), t195534, uint32_t(4)); }); });
(void)({ const Value t195535 = P14_86169; ({ const Value t195536[] = {c2_86170, Value(0.6), TX(1424), Value(0.8)}; invoke(t195535, NM(1804), SITE(128625), t195536, uint32_t(4)); }); });
(void)({ const Value t195537 = P14_86169; ({ const Value t195538[] = {TX(9065), Value(0.7), TX(1424), Value(0.7)}; invoke(t195537, NM(1804), SITE(128626), t195538, uint32_t(4)); }); });
(void)({ const Value t195539 = P14_86169; ({ const Value t195540[] = {({ const Value t195541[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3625, undefined, t195541, uint32_t(5)); }), TX(2510)}; invoke(t195539, NM(96), SITE(128627), t195540, uint32_t(2)); }); });
(void)({ const Value t195542 = P14_86169; ({ const Value t195543[] = {({ const Value t195544[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3625, undefined, t195544, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t195542, NM(96), SITE(128628), t195543, uint32_t(3)); }); });
Value t_86171 = ({ const Value t195545[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3625, undefined, t195545, uint32_t(5)); });
(void)({ const Value t195546 = P14_86169; ({ const Value t195547[] = {t_86171, TX(1446)}; invoke(t195546, NM(181), SITE(128629), t195547, uint32_t(2)); }); });
(void)({ const Value t195548 = P14_86169; ({ const Value t195549[] = {t_86171, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.32)})})}; invoke(t195548, NM(236), SITE(128630), t195549, uint32_t(4)); }); });
(void)({ const Value t195550 = P14_86169; ({ const Value t195551[] = {t_86171, Value(0.6), TX(1424), Value(0.8)}; invoke(t195550, NM(183), SITE(128631), t195551, uint32_t(4)); }); });
(void)({ const Value t195552 = P14_86169; ({ const Value t195553[] = {TX(9066), Value(0.8), TX(1424), Value(0.7)}; invoke(t195552, NM(183), SITE(128632), t195553, uint32_t(4)); }); });
(void)({ const Value t195554 = P14_86169; ({ const Value t195555[] = {({ const Value t195556[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3625, undefined, t195556, uint32_t(5)); }), TX(2510)}; invoke(t195554, NM(181), SITE(128633), t195555, uint32_t(2)); }); });
(void)({ const Value t195557 = P14_86169; ({ const Value t195558[] = {({ const Value t195559[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3625, undefined, t195559, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t195557, NM(181), SITE(128634), t195558, uint32_t(3)); }); });
Value s2_86172 = ({ const Value t195560[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3624, undefined, t195560, uint32_t(4)); });
(void)({ const Value t195561 = P14_86169; ({ const Value t195562[] = {s2_86172, TX(1446)}; invoke(t195561, NM(181), SITE(128635), t195562, uint32_t(2)); }); });
(void)({ const Value t195563 = P14_86169; ({ const Value t195564[] = {s2_86172, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(1.0), G.SH_3633, Value(0.0)})})}; invoke(t195563, NM(236), SITE(128636), t195564, uint32_t(4)); }); });
(void)({ const Value t195565 = P14_86169; ({ const Value t195566[] = {TX(46), ({ const Value t195567[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3625, undefined, t195567, uint32_t(5)); })}; invoke(t195565, NM(257), SITE(128637), t195566, uint32_t(2)); }); });
(void)({ const Value t195568 = P14_86169; ({ const Value t195569[] = {TX(1857), ({ const Value t195570[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3626, undefined, t195570, uint32_t(4)); })}; invoke(t195568, NM(257), SITE(128638), t195569, uint32_t(2)); }); });
(void)({ const Value t195571 = P14_86169; ({ const Value t195572[] = {({ const Value t195573[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3624, undefined, t195573, uint32_t(4)); }), TX(2510)}; invoke(t195571, NM(181), SITE(128639), t195572, uint32_t(2)); }); });
(void)({ const Value t195574 = P14_86169; ({ const Value t195575[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t195574, NM(573), SITE(128640), t195575, uint32_t(4)); }); });
(void)({ const Value t195576 = P14_86169; ({ const Value t195577[] = {({ const Value t195578[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3626, undefined, t195578, uint32_t(4)); }), TX(2531)}; invoke(t195576, NM(181), SITE(128641), t195577, uint32_t(2)); }); });
(void)({ const Value t195579 = P14_86169; ({ const Value t195580[] = {({ const Value t195581[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3626, undefined, t195581, uint32_t(4)); }), TX(1424)}; invoke(t195579, NM(181), SITE(128642), t195580, uint32_t(2)); }); });
(void)({ const Value t195582[] = {P14_86169, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1446)}; call(G.lid2_3732, undefined, t195582, uint32_t(5)); });
return undefined;
}
// lid 118206
Value w14627(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86253 = c[0]; 
(void)({ const Value t196263 = P14_86253; ({ const Value t196264[] = {({ const Value t196265[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3625, undefined, t196265, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196263, NM(181), SITE(128881), t196264, uint32_t(3)); }); });
return undefined;
}
// beacon2 118371
Value w14643(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86280 = c[0]; Value x_86281 = c[1]; Value y_86282 = c[2]; 
(void)({ const Value t196400 = P14_86280; ({ const Value t196401[] = {({ const Value t196402[] = {Value((num(x_86281) - 6.0)), y_86282, add(x_86281, Value(6.0)), add(y_86282, Value(4.0)), Value(1.0)}; call(G.bx_3625, undefined, t196402, uint32_t(5)); }), TX(2510)}; invoke(t196400, NM(181), SITE(128915), t196401, uint32_t(2)); }); });
Value d_86283 = ({ const Value t196403[] = {Value((num(x_86281) - 5.0)), add(y_86282, Value(3.0)), add(x_86281, Value(5.0)), add(y_86282, Value(14.0)), Value(4.0)}; call(G.bx_3625, undefined, t196403, uint32_t(5)); });
(void)({ const Value t196404 = P14_86280; ({ const Value t196405[] = {d_86283, TX(1426)}; invoke(t196404, NM(181), SITE(128916), t196405, uint32_t(2)); }); });
(void)({ const Value t196406 = P14_86280; ({ const Value t196407[] = {d_86283, add(y_86282, Value(3.0)), add(y_86282, Value(14.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196406, NM(236), SITE(128917), t196407, uint32_t(4)); }); });
return undefined;
}
// front 119006
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86432 = c[0]; 
Value B12_86433 = ({ const Value t197120[] = {G.S02_3761, TX(9190)}; call(G.hull4_3756, undefined, t197120, uint32_t(2)); });
(void)({ const Value t197121 = P14_86432; ({ const Value t197122[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t197121, NM(539), SITE(129136), t197122, uint32_t(3)); }); });
(void)({ const Value t197123 = P14_86432; ({ const Value t197124[] = {({ const Value t197125[] = {TX(9191)}; call(G.m_3755, undefined, t197125, uint32_t(1)); }), TX(1424)}; invoke(t197123, NM(181), SITE(129137), t197124, uint32_t(2)); }); });
(void)({ const Value t197126 = P14_86432; ({ const Value t197127[] = {B12_86433}; invoke(t197126, NM(181), SITE(129138), t197127, uint32_t(1)); }); });
(void)({ const Value t197128[] = {P14_86432, B12_86433, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round10_3759, undefined, t197128, uint32_t(6)); });
(void)({ const Value t197129 = P14_86432; ({ const Value t197130[] = {({ const Value t197131[] = {TX(9192)}; call(G.m_3755, undefined, t197131, uint32_t(1)); }), TX(1424)}; invoke(t197129, NM(181), SITE(129139), t197130, uint32_t(2)); }); });
(void)({ const Value t197132 = P14_86432; ({ const Value t197133[] = {({ const Value t197134[] = {TX(9193)}; call(G.m_3755, undefined, t197134, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197132, NM(236), SITE(129140), t197133, uint32_t(4)); }); });
(void)({ const Value t197135 = P14_86432; ({ const Value t197136[] = {({ const Value t197137[] = {TX(9194)}; call(G.s_3754, undefined, t197137, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197135, NM(1804), SITE(129141), t197136, uint32_t(4)); }); });
(void)({ const Value t197138 = P14_86432; ({ const Value t197139[] = {({ const Value t197140[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box5_3758, undefined, t197140, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t197138, NM(181), SITE(129142), t197139, uint32_t(3)); }); });
(void)({ const Value t197141 = P14_86432; ({ const Value t197142[] = {({ const Value t197143[] = {TX(9195)}; call(G.s_3754, undefined, t197143, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197141, NM(1805), SITE(129143), t197142, uint32_t(4)); }); });
(void)({ const Value t197144 = P14_86432; ({ const Value t197145[] = {({ const Value t197146[] = {TX(9196)}; call(G.s_3754, undefined, t197146, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.35)}; invoke(t197144, NM(1804), SITE(129144), t197145, uint32_t(4)); }); });
Value K_86434 = ({ const Value t197147[] = {TX(9197)}; call(G.m_3755, undefined, t197147, uint32_t(1)); });
(void)({ const Value t197148 = P14_86432; ({ const Value t197149[] = {K_86434, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.25), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197148, NM(236), SITE(129145), t197149, uint32_t(4)); }); });
(void)({ const Value t197150 = P14_86432; ({ const Value t197151[] = {({ const Value t197152[] = {TX(9198)}; call(G.s_3754, undefined, t197152, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197150, NM(1804), SITE(129146), t197151, uint32_t(4)); }); });
Value T4_86435 = ({ const Value t197153[] = {TX(9199)}; call(G.m_3755, undefined, t197153, uint32_t(1)); });
(void)({ const Value t197154 = P14_86432; ({ const Value t197155[] = {T4_86435}; invoke(t197154, NM(181), SITE(129147), t197155, uint32_t(1)); }); });
(void)({ const Value t197156 = P14_86432; ({ const Value t197157[] = {T4_86435, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.3), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197156, NM(236), SITE(129148), t197157, uint32_t(4)); }); });
(void)({ const Value t197158 = P14_86432; ({ const Value t197159[] = {({ const Value t197160[] = {TX(9200)}; call(G.s_3754, undefined, t197160, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.42)}; invoke(t197158, NM(1804), SITE(129149), t197159, uint32_t(4)); }); });
(void)({ const Value t197161 = P14_86432; ({ const Value t197162[] = {({ const Value t197163[] = {TX(9201)}; call(G.m_3755, undefined, t197163, uint32_t(1)); }), TX(1424)}; invoke(t197161, NM(181), SITE(129150), t197162, uint32_t(2)); }); });
(void)({ const Value t197164 = P14_86432; ({ const Value t197165[] = {({ const Value t197166[] = {TX(9202)}; call(G.m_3755, undefined, t197166, uint32_t(1)); }), TX(1355), Value(0.5)}; invoke(t197164, NM(181), SITE(129151), t197165, uint32_t(3)); }); });
Value G16_86436 = ({ const Value t197167[] = {TX(9203)}; call(G.m_3755, undefined, t197167, uint32_t(1)); });
(void)({ const Value t197168 = P14_86432; ({ const Value t197169[] = {G16_86436, TX(1424)}; invoke(t197168, NM(181), SITE(129152), t197169, uint32_t(2)); }); });
(void)({ const Value t197170 = P14_86432; ({ const Value t197171[] = {G16_86436, Value(0.5), TX(2505), Value(0.8)}; invoke(t197170, NM(183), SITE(129153), t197171, uint32_t(4)); }); });
(void)({ const Value t197172 = P14_86432; ({ const Value t197173[] = {({ const Value t197174[] = {TX(9204)}; call(G.m_3755, undefined, t197174, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t197172, NM(181), SITE(129154), t197173, uint32_t(2)); }); });
for (Walk t197175(listed({Value(12.2), Value(24.4), Value(36.6)})); t197175.next();) { Value x_86438 = t197175.now();
(void)({ const Value t197176 = P14_86432; ({ const Value t197177[] = {({ const Value t197178[] = {glue({Value((num(x_86438) - 0.7)), TX(1), Value((60.2 + (num(x_86438) * 0.03))), TX(9205), add(x_86438, Value(0.7)), TX(1), Value((60.2 + (num(x_86438) * 0.03))), TX(9205), add(x_86438, Value(0.7)), TX(1), Value((75.0 + (num(x_86438) * 0.03))), TX(9205), Value((num(x_86438) - 0.7)), TX(1), Value((75.0 + (num(x_86438) * 0.03))), TX(9206)})}; call(G.s_3754, undefined, t197178, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t197176, NM(96), SITE(129155), t197177, uint32_t(2)); }); });
}
(void)({ const Value t197179 = P14_86432; ({ const Value t197180[] = {TX(9207), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t197179, NM(183), SITE(129156), t197180, uint32_t(4)); }); });
(void)({ const Value t197181 = P14_86432; ({ const Value t197182[] = {({ const Value t197183[] = {TX(9208)}; call(G.s_3754, undefined, t197183, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t197181, NM(183), SITE(129157), t197182, uint32_t(4)); }); });
for (Walk t197184(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t197184.next();) { Value x_86439 = t197184.now();
for (Walk t197185(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t197185.next();) { Value y_86440 = t197185.now();
(void)({ const Value t197186 = P14_86432; ({ const Value t197187[] = {glue({TX(1643), Value((num(x_86439) - 4.0)), TX(1), add(y_86440, Value((num(x_86439) * 0.03))), TX(2502), add(x_86439, Value(4.0)), TX(1), add(y_86440, Value((num(x_86439) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t197186, NM(1804), SITE(129158), t197187, uint32_t(4)); }); });
}
}
(void)({ const Value t197188 = P14_86432; ({ const Value t197189[] = {TX(1857), TX(9209), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t197188, NM(257), SITE(129159), t197189, uint32_t(3)); }); });
(void)({ const Value t197190 = P14_86432; ({ const Value t197191[] = {TX(1857), TX(9210), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t197190, NM(257), SITE(129160), t197191, uint32_t(3)); }); });
{ double x_86441 = 49.2;
for (; (x_86441 < 56.0); (void)(x_86441 = (x_86441 + 1.4))) {
(void)({ const Value t197193 = P14_86432; ({ const Value t197194[] = {glue({TX(1643), Value(x_86441), TX(9211), Value(x_86441), TX(9212), Value(x_86441), TX(9213), Value(x_86441), TX(9214)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t197193, NM(1804), SITE(129161), t197194, uint32_t(4)); }); });
} }
(void)({ const Value t197195 = P14_86432; ({ const Value t197196[] = {({ const Value t197197[] = {TX(9215)}; call(G.s_3754, undefined, t197197, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t197195, NM(96), SITE(129162), t197196, uint32_t(2)); }); });
(void)({ const Value t197198 = P14_86432; ({ const Value t197199[] = {({ const Value t197200[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring3_3757, undefined, t197200, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t197198, NM(96), SITE(129163), t197199, uint32_t(2)); }); });
(void)({ const Value t197201 = P14_86432; ({ const Value t197202[] = {TX(180), ({ const Value t197203[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring3_3757, undefined, t197203, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t197201, NM(257), SITE(129164), t197202, uint32_t(3)); }); });
(void)({ const Value t197204 = P14_86432; ({ const Value t197205[] = {({ const Value t197206[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring3_3757, undefined, t197206, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t197204, NM(1804), SITE(129165), t197205, uint32_t(4)); }); });
(void)({ const Value t197207 = P14_86432; ({ const Value t197208[] = {TX(8815), TX(9216)}; invoke(t197207, NM(257), SITE(129166), t197208, uint32_t(2)); }); });
(void)({ const Value t197209 = P14_86432; ({ const Value t197210[] = {({ const Value t197211[] = {TX(9217)}; call(G.s_3754, undefined, t197211, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t197209, NM(1804), SITE(129167), t197210, uint32_t(4)); }); });
(void)({ const Value t197212 = P14_86432; ({ const Value t197213[] = {({ const Value t197214[] = {TX(9218)}; call(G.s_3754, undefined, t197214, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t197212, NM(1805), SITE(129168), t197213, uint32_t(4)); }); });
(void)({ const Value t197215 = P14_86432; ({ const Value t197216[] = {({ const Value t197217[] = {TX(9219)}; call(G.s_3754, undefined, t197217, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1426)})})}; invoke(t197215, NM(1805), SITE(129169), t197216, uint32_t(4)); }); });
(void)({ const Value t197218 = P14_86432; ({ const Value t197219[] = {TX(1857), ({ const Value t197220[] = {TX(9220)}; call(G.s_3754, undefined, t197220, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t197218, NM(257), SITE(129170), t197219, uint32_t(3)); }); });
(void)({ const Value t197221 = P14_86432; ({ const Value t197222[] = {({ const Value t197223[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3757, undefined, t197223, uint32_t(4)); }), TX(1424)}; invoke(t197221, NM(96), SITE(129171), t197222, uint32_t(2)); }); });
(void)({ const Value t197224 = P14_86432; ({ const Value t197225[] = {({ const Value t197226[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3757, undefined, t197226, uint32_t(4)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t197224, NM(1804), SITE(129172), t197225, uint32_t(4)); }); });
(void)({ const Value t197227 = P14_86432; ({ const Value t197228[] = {TX(180), ({ const Value t197229[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring3_3757, undefined, t197229, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t197227, NM(257), SITE(129173), t197228, uint32_t(3)); }); });
(void)({ const Value t197230 = P14_86432; ({ const Value t197231[] = {({ const Value t197232[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring3_3757, undefined, t197232, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t197230, NM(1804), SITE(129174), t197231, uint32_t(4)); }); });
(void)({ const Value t197233 = P14_86432; ({ const Value t197234[] = {TX(9221), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t197233, NM(1804), SITE(129175), t197234, uint32_t(4)); }); });
Value L3_86437 = ({ const Value t197235[] = {TX(9222)}; call(G.m_3755, undefined, t197235, uint32_t(1)); });
(void)({ const Value t197236 = P14_86432; ({ const Value t197237[] = {L3_86437, TX(1424)}; invoke(t197236, NM(181), SITE(129176), t197237, uint32_t(2)); }); });
(void)({ const Value t197238 = P14_86432; ({ const Value t197239[] = {L3_86437, Value(0.5), TX(2505), Value(0.8)}; invoke(t197238, NM(183), SITE(129177), t197239, uint32_t(4)); }); });
for (Walk t197240(listed({Value(31.8), Value(35.4), Value(39.0)})); t197240.next();) { Value y_86442 = t197240.now();
(void)({ const Value t197241 = P14_86432; ({ const Value t197242[] = {({ const Value t197243[] = {glue({Value(((-55.0) + ((num(y_86442) - 31.0) * 0.3))), TX(1), add(y_86442, Value(1.0)), TX(2557), y_86442, TX(197), Value((55.0 - ((num(y_86442) - 31.0) * 0.3))), TX(1), add(y_86442, Value(1.0))})}; call(G.s_3754, undefined, t197243, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t197241, NM(183), SITE(129178), t197242, uint32_t(4)); }); });
}
{ double x_86443 = 0.0;
for (; (x_86443 < 55.0); (void)(x_86443 = (x_86443 + 9.3))) {
(void)({ const Value t197245 = P14_86432; ({ const Value t197246[] = {glue({TX(1643), Value(x_86443), TX(9223), Value(x_86443), TX(9224)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t197245, NM(1804), SITE(129179), t197246, uint32_t(4)); }); });
} }
(void)({ const Value t197247 = P14_86432; ({ const Value t197248[] = {({ const Value t197249[] = {TX(9225)}; call(G.m_3755, undefined, t197249, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.18)})})}; invoke(t197247, NM(236), SITE(129180), t197248, uint32_t(4)); }); });
(void)({ const Value t197250 = P14_86432; ({ const Value t197251[] = {({ const Value t197252[] = {TX(9226)}; call(G.s_3754, undefined, t197252, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t197250, NM(183), SITE(129181), t197251, uint32_t(4)); }); });
(void)({ const Value t197253 = P14_86432; ({ const Value t197254[] = {({ const Value t197255[] = {TX(9227)}; call(G.m_3755, undefined, t197255, uint32_t(1)); }), TX(2510)}; invoke(t197253, NM(181), SITE(129182), t197254, uint32_t(2)); }); });
return undefined;
}
// dash 120964
Value w14767(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86906 = c[0]; 
Value HIDE2_86907 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T4_86909 = ({ const Value t201179[] = {TX(10020)}; call(G.s_3754, undefined, t201179, uint32_t(1)); });
(void)({ const Value t201180 = P14_86906; ({ const Value t201181[] = {T4_86909, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t201180, NM(181), SITE(130548), t201181, uint32_t(2)); }); });
(void)({ const Value t201182 = P14_86906; ({ const Value t201183[] = {T4_86909, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t201182, NM(236), SITE(130549), t201183, uint32_t(4)); }); });
Value Q2_86910 = ({ const Value t201184[] = {TX(10021)}; call(G.s_3754, undefined, t201184, uint32_t(1)); });
(void)({ const Value t201185 = P14_86906; ({ const Value t201186[] = {Q2_86910, HIDE2_86907}; invoke(t201185, NM(181), SITE(130550), t201186, uint32_t(2)); }); });
(void)({ const Value t201187 = P14_86906; ({ const Value t201188[] = {Q2_86910, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.55), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t201187, NM(236), SITE(130551), t201188, uint32_t(4)); }); });
(void)({ const Value t201189 = P14_86906; ({ const Value t201190[] = {({ const Value t201191[] = {TX(10022)}; call(G.s_3754, undefined, t201191, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t201189, NM(183), SITE(130552), t201190, uint32_t(4)); }); });
Value Z6_86911 = ({ const Value t201192[] = {TX(10023)}; call(G.s_3754, undefined, t201192, uint32_t(1)); });
(void)({ const Value t201193 = P14_86906; ({ const Value t201194[] = {Z6_86911, HIDE2_86907}; invoke(t201193, NM(181), SITE(130553), t201194, uint32_t(2)); }); });
(void)({ const Value t201195 = P14_86906; ({ const Value t201196[] = {Z6_86911, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t201195, NM(236), SITE(130554), t201196, uint32_t(4)); }); });
Value Y_86912 = ({ const Value t201197[] = {TX(10024)}; call(G.s_3754, undefined, t201197, uint32_t(1)); });
(void)({ const Value t201198 = P14_86906; ({ const Value t201199[] = {Y_86912, TX(2549)}; invoke(t201198, NM(181), SITE(130555), t201199, uint32_t(2)); }); });
(void)({ const Value t201200 = P14_86906; ({ const Value t201201[] = {Y_86912, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t201200, NM(236), SITE(130556), t201201, uint32_t(4)); }); });
(void)({ const Value t201202 = P14_86906; ({ const Value t201203[] = {({ const Value t201204[] = {TX(10025)}; call(G.s_3754, undefined, t201204, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201202, NM(181), SITE(130557), t201203, uint32_t(2)); }); });
(void)({ const Value t201205 = P14_86906; ({ const Value t201206[] = {({ const Value t201207[] = {TX(10026)}; call(G.s_3754, undefined, t201207, uint32_t(1)); }), HIDE2_86907, Value(0.85)}; invoke(t201205, NM(181), SITE(130558), t201206, uint32_t(3)); }); });
(void)({ const Value t201208 = P14_86906; ({ const Value t201209[] = {({ const Value t201210[] = {TX(10027)}; call(G.s_3754, undefined, t201210, uint32_t(1)); }), TX(1424)}; invoke(t201208, NM(181), SITE(130559), t201209, uint32_t(2)); }); });
{ double q2_86920 = 0.0;
for (; (q2_86920 < 14.0); (q2_86920 = (q2_86920 + 1.0))) {
{ double k_86921 = 0.0;
for (; (k_86921 < 4.0); (k_86921 = (k_86921 + 1.0))) {
{
double x_86922 = (57.2 + (q2_86920 * 1.9)); double y_86923 = ({ double t201214 = ({ double t201213 = ((-25.2) - (k_86921 * 1.9)); (t201213 - (Jmod(q2_86920, 2.0) * 0.95)); }); (t201214 + (q2_86920 * 0.05)); });
if (((y_86923 > (-30.8)) && (x_86922 < 69.6))) {
(void)({ const Value t201215 = P14_86906; ({ const Value t201216[] = {({ const Value t201217[] = {Value(x_86922), Value(y_86923), Value(0.85)}; call(G.ring3_3757, undefined, t201217, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t201215, NM(183), SITE(130560), t201216, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t201218 = P14_86906; ({ const Value t201219[] = {({ const Value t201220[] = {TX(10028)}; call(G.s_3754, undefined, t201220, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t201218, NM(181), SITE(130561), t201219, uint32_t(2)); }); });
(void)f14768(47.6, (-29.6), 6.6, P14_86906);
(void)f14768(75.6, (-27.6), 5.0, P14_86906);
(void)f14768((-43.0), (-31.6), 6.4, P14_86906);
for (Walk t201221(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t201221.next();) { const Value t201222 = listOf(t201221.now()); Value x_86924 = element(t201222, 0.0); Value y_86925 = element(t201222, 1.0); Value w_86926 = element(t201222, 2.0);
{
(void)({ const Value t201223 = P14_86906; ({ const Value t201224[] = {({ const Value t201225[] = {x_86924, y_86925, w_86926, Value(6.2), Value(2.4)}; call(G.box5_3758, undefined, t201225, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201223, NM(181), SITE(130562), t201224, uint32_t(2)); }); });
(void)({ const Value t201226 = P14_86906; ({ const Value t201227[] = {({ const Value t201228[] = {x_86924, y_86925, w_86926, Value(6.2), Value(2.4)}; call(G.box5_3758, undefined, t201228, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201226, NM(183), SITE(130563), t201227, uint32_t(4)); }); });
(void)({ const Value t201229 = P14_86906; ({ const Value t201230[] = {({ const Value t201231[] = {x_86924, y_86925, Value((num(w_86926) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_3758, undefined, t201231, uint32_t(5)); }), TX(1424)}; invoke(t201229, NM(181), SITE(130564), t201230, uint32_t(2)); }); });
(void)({ const Value t201232 = P14_86906; ({ const Value t201233[] = {glue({TX(1643), x_86924, TX(1), Value((num(y_86925) - 1.9)), TX(10029)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t201232, NM(183), SITE(130565), t201233, uint32_t(4)); }); });
for (Walk t201234(listed({Value((-1.0)), Value(1.0)})); t201234.next();) { Value k_86927 = t201234.now();
{
(void)({ const Value t201235 = P14_86906; ({ const Value t201236[] = {({ const Value t201237[] = {add(x_86924, Value((num(k_86927) * ((num(w_86926) / 2.0) - 3.0)))), y_86925, Value(2.6)}; call(G.ring3_3757, undefined, t201237, uint32_t(3)); }), TX(2549)}; invoke(t201235, NM(181), SITE(130566), t201236, uint32_t(2)); }); });
(void)({ const Value t201238 = P14_86906; ({ const Value t201239[] = {({ const Value t201240[] = {add(x_86924, Value((num(k_86927) * ((num(w_86926) / 2.0) - 3.0)))), y_86925, Value(1.9)}; call(G.ring3_3757, undefined, t201240, uint32_t(3)); }), TX(1424)}; invoke(t201238, NM(181), SITE(130567), t201239, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t201241 = P14_86906; ({ const Value t201242[] = {({ const Value t201243[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3758, undefined, t201243, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201241, NM(181), SITE(130568), t201242, uint32_t(2)); }); });
(void)({ const Value t201244 = P14_86906; ({ const Value t201245[] = {({ const Value t201246[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3758, undefined, t201246, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201244, NM(183), SITE(130569), t201245, uint32_t(4)); }); });
for (Walk t201247(listed({Value(58.0), Value(82.0)})); t201247.next();) { Value x_86928 = t201247.now();
{
(void)({ const Value t201248 = P14_86906; ({ const Value t201249[] = {({ const Value t201250[] = {x_86928, Value((-47.0)), Value(2.3)}; call(G.ring3_3757, undefined, t201250, uint32_t(3)); }), TX(2549)}; invoke(t201248, NM(181), SITE(130570), t201249, uint32_t(2)); }); });
(void)({ const Value t201251 = P14_86906; ({ const Value t201252[] = {({ const Value t201253[] = {x_86928, Value((-47.0)), Value(1.6)}; call(G.ring3_3757, undefined, t201253, uint32_t(3)); }), TX(1424)}; invoke(t201251, NM(181), SITE(130571), t201252, uint32_t(2)); }); });
}
}
for (Walk t201254(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t201254.next();) { Value x_86929 = t201254.now();
(void)({ const Value t201255 = P14_86906; ({ const Value t201256[] = {glue({TX(1643), Value((num(x_86929) - 1.0)), TX(10030)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t201255, NM(183), SITE(130572), t201256, uint32_t(4)); }); });
}
Value H6_86913 = ({ const Value t201257[] = {TX(10031)}; call(G.m_3755, undefined, t201257, uint32_t(1)); });
(void)({ const Value t201258 = P14_86906; ({ const Value t201259[] = {H6_86913, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201258, NM(181), SITE(130573), t201259, uint32_t(2)); }); });
(void)({ const Value t201260 = P14_86906; ({ const Value t201261[] = {H6_86913, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t201260, NM(236), SITE(130574), t201261, uint32_t(4)); }); });
(void)({ const Value t201262 = P14_86906; ({ const Value t201263[] = {({ const Value t201264[] = {TX(10032)}; call(G.s_3754, undefined, t201264, uint32_t(1)); }), Value(0.8), HIDE2_86907, Value(0.9)}; invoke(t201262, NM(1804), SITE(130575), t201263, uint32_t(4)); }); });
Value I2_86914 = ({ const Value t201265[] = {TX(10033)}; call(G.s_3754, undefined, t201265, uint32_t(1)); });
(void)({ const Value t201266 = P14_86906; ({ const Value t201267[] = {I2_86914, TX(1424)}; invoke(t201266, NM(96), SITE(130576), t201267, uint32_t(2)); }); });
(void)({ const Value t201268 = P14_86906; ({ const Value t201269[] = {({ const Value t201270[] = {TX(10034)}; call(G.s_3754, undefined, t201270, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t201268, NM(96), SITE(130577), t201269, uint32_t(2)); }); });
(void)({ const Value t201271 = P14_86906; ({ const Value t201272[] = {({ const Value t201273[] = {TX(10034)}; call(G.s_3754, undefined, t201273, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t201271, NM(1805), SITE(130578), t201272, uint32_t(4)); }); });
(void)({ const Value t201274 = P14_86906; ({ const Value t201275[] = {({ const Value t201276[] = {TX(10035)}; call(G.s_3754, undefined, t201276, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t201274, NM(96), SITE(130579), t201275, uint32_t(2)); }); });
(void)({ const Value t201277 = P14_86906; ({ const Value t201278[] = {({ const Value t201279[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3757, undefined, t201279, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t201277, NM(181), SITE(130580), t201278, uint32_t(2)); }); });
(void)({ const Value t201280 = P14_86906; ({ const Value t201281[] = {({ const Value t201282[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3757, undefined, t201282, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t201280, NM(236), SITE(130581), t201281, uint32_t(4)); }); });
(void)({ const Value t201283 = P14_86906; ({ const Value t201284[] = {({ const Value t201285[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring3_3757, undefined, t201285, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201283, NM(183), SITE(130582), t201284, uint32_t(4)); }); });
(void)({ const Value t201286 = P14_86906; ({ const Value t201287[] = {({ const Value t201288[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring3_3757, undefined, t201288, uint32_t(3)); }), TX(1424)}; invoke(t201286, NM(181), SITE(130583), t201287, uint32_t(2)); }); });
(void)({ const Value t201289 = P14_86906; ({ const Value t201290[] = {({ const Value t201291[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring3_3757, undefined, t201291, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t201289, NM(183), SITE(130584), t201290, uint32_t(4)); }); });
(void)({ const Value t201292 = P14_86906; ({ const Value t201293[] = {({ const Value t201294[] = {TX(10036)}; call(G.s_3754, undefined, t201294, uint32_t(1)); }), TX(1424)}; invoke(t201292, NM(181), SITE(130585), t201293, uint32_t(2)); }); });
(void)({ const Value t201295 = P14_86906; ({ const Value t201296[] = {({ const Value t201297[] = {TX(10037)}; call(G.s_3754, undefined, t201297, uint32_t(1)); }), TX(1424)}; invoke(t201295, NM(181), SITE(130586), t201296, uint32_t(2)); }); });
(void)({ const Value t201298 = P14_86906; ({ const Value t201299[] = {({ const Value t201300[] = {TX(10038)}; call(G.s_3754, undefined, t201300, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t201298, NM(181), SITE(130587), t201299, uint32_t(2)); }); });
return undefined;
}
// front 124277
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87708 = c[0]; 
Value D9_87709 = ({ const Value t207550[] = {G.F24_3849}; call(G.sym_3830, undefined, t207550, uint32_t(1)); });
(void)({ const Value t207551 = P14_87708; ({ const Value t207552[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t207551, NM(539), SITE(132750), t207552, uint32_t(3)); }); });
(void)({ const Value t207553[] = {P14_87708, Value(124.0), Value(14.0), Value(37.0)}; call(G.under7_3836, undefined, t207553, uint32_t(4)); });
(void)({ const Value t207554 = P14_87708; ({ const Value t207555[] = {D9_87709}; invoke(t207554, NM(181), SITE(132751), t207555, uint32_t(1)); }); });
(void)({ const Value t207556[] = {P14_87708, D9_87709, Value(89.0), Value(35.0), Value(131.4)}; call(G.round11_3834, undefined, t207556, uint32_t(5)); });
Value W8_87710 = TX(11231);
(void)({ const Value t207557[] = {P14_87708, W8_87710, TX(11232), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_3837, undefined, t207557, uint32_t(6)); });
(void)({ const Value t207558 = P14_87708; ({ const Value t207559[] = {W8_87710, Value(1.0), TX(2549), Value(0.95)}; invoke(t207558, NM(183), SITE(132752), t207559, uint32_t(4)); }); });
(void)({ const Value t207560 = P14_87708; ({ const Value t207561[] = {W8_87710, Value(0.3), TX(2505), Value(0.4)}; invoke(t207560, NM(183), SITE(132753), t207561, uint32_t(4)); }); });
(void)({ const Value t207562 = P14_87708; ({ const Value t207563[] = {({ const Value t207564[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box7_3833, undefined, t207564, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207562, NM(181), SITE(132754), t207563, uint32_t(3)); }); });
(void)({ const Value t207565 = P14_87708; ({ const Value t207566[] = {TX(11233), Value(0.8), TX(2549), Value(0.9)}; invoke(t207565, NM(183), SITE(132755), t207566, uint32_t(4)); }); });
(void)({ const Value t207567 = P14_87708; ({ const Value t207568[] = {TX(11234), Value(0.8), TX(2549), Value(0.9)}; invoke(t207567, NM(183), SITE(132756), t207568, uint32_t(4)); }); });
Value N8_87711 = TX(11235);
(void)({ const Value t207569 = P14_87708; ({ const Value t207570[] = {N8_87711, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t207569, NM(236), SITE(132757), t207570, uint32_t(4)); }); });
(void)({ const Value t207571 = P14_87708; ({ const Value t207572[] = {TX(11236), Value(0.5), TX(2505), Value(0.85)}; invoke(t207571, NM(1804), SITE(132758), t207572, uint32_t(4)); }); });
(void)({ const Value t207573 = P14_87708; ({ const Value t207574[] = {TX(11237), Value(0.6), TX(1416), Value(0.4)}; invoke(t207573, NM(183), SITE(132759), t207574, uint32_t(4)); }); });
(void)({ const Value t207575 = P14_87708; ({ const Value t207576[] = {TX(11238), Value(1.4), TX(1416), Value(0.22)}; invoke(t207575, NM(1804), SITE(132760), t207576, uint32_t(4)); }); });

(void)({ const Value t207577 = P14_87708; ({ const Value t207578[] = {f14923((-0.2)), TX(1423)}; invoke(t207577, NM(181), SITE(132761), t207578, uint32_t(2)); }); });
(void)({ const Value t207579 = P14_87708; ({ const Value t207580[] = {f14923((-0.3)), Value(0.4), TX(2505), Value(0.8)}; invoke(t207579, NM(183), SITE(132762), t207580, uint32_t(4)); }); });
(void)({ const Value t207581 = P14_87708; ({ const Value t207582[] = {f14923(1.3), TX(1446)}; invoke(t207581, NM(181), SITE(132763), t207582, uint32_t(2)); }); });
(void)({ const Value t207583 = P14_87708; ({ const Value t207584[] = {f14923(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t207583, NM(236), SITE(132764), t207584, uint32_t(4)); }); });
Value q2_87713 = ({ const Value t207585[] = {TX(11239)}; call(G.sym_3830, undefined, t207585, uint32_t(1)); });
(void)({ const Value t207586 = P14_87708; ({ const Value t207587[] = {q2_87713, TX(1424)}; invoke(t207586, NM(181), SITE(132765), t207587, uint32_t(2)); }); });
(void)({ const Value t207588 = P14_87708; ({ const Value t207589[] = {q2_87713, Value(0.5), TX(2532), Value(0.8)}; invoke(t207588, NM(183), SITE(132766), t207589, uint32_t(4)); }); });
{ double x_87717 = 1.6;
for (; (x_87717 < 56.0); (void)(x_87717 = (x_87717 + 2.4))) {
(void)({ const Value t207591 = P14_87708; ({ const Value t207592[] = {glue({TX(1643), Value(x_87717), TX(1), Value(((x_87717 > 47.0) ? (59.4 + ((x_87717 - 47.0) * 0.45)) : 58.9)), TX(2502), Value(x_87717), TX(1), Value((76.6 - (x_87717 * 0.035)))}), Value(0.28), TX(2532), Value(0.5)}; invoke(t207591, NM(1804), SITE(132767), t207592, uint32_t(4)); }); });
} }
{ double y_87718 = 60.4;
for (; (y_87718 < 75.0); (void)(y_87718 = (y_87718 + 2.1))) {
(void)({ const Value t207594 = P14_87708; ({ const Value t207595[] = {glue({TX(1643), Value((-(51.0 + ((y_87718 - 60.0) * 0.5)))), TX(1), Value(y_87718), TX(2502), Value((51.0 + ((y_87718 - 60.0) * 0.5))), TX(1), Value(y_87718)}), Value(0.28), TX(2532), Value(0.5)}; invoke(t207594, NM(183), SITE(132768), t207595, uint32_t(4)); }); });
} }
(void)({ const Value t207596 = P14_87708; ({ const Value t207597[] = {TX(11240), TX(2549)}; invoke(t207596, NM(96), SITE(132769), t207597, uint32_t(2)); }); });
Value C5_87714 = ({ const Value t207598[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_3833, undefined, t207598, uint32_t(5)); });
(void)({ const Value t207599 = P14_87708; ({ const Value t207600[] = {C5_87714, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t207599, NM(181), SITE(132770), t207600, uint32_t(2)); }); });
(void)({ const Value t207601 = P14_87708; ({ const Value t207602[] = {C5_87714, Value(0.8), TX(1423), Value(0.95)}; invoke(t207601, NM(183), SITE(132771), t207602, uint32_t(4)); }); });
(void)({ const Value t207603 = P14_87708; ({ const Value t207604[] = {({ const Value t207605[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3833, undefined, t207605, uint32_t(5)); }), TX(1424)}; invoke(t207603, NM(181), SITE(132772), t207604, uint32_t(2)); }); });
(void)({ const Value t207606 = P14_87708; ({ const Value t207607[] = {({ const Value t207608[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3833, undefined, t207608, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.8)}; invoke(t207606, NM(183), SITE(132773), t207607, uint32_t(4)); }); });
(void)({ const Value t207609 = P14_87708; ({ const Value t207610[] = {({ const Value t207611[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_3832, undefined, t207611, uint32_t(3)); }), TX(1424)}; invoke(t207609, NM(96), SITE(132774), t207610, uint32_t(2)); }); });
(void)({ const Value t207612 = P14_87708; ({ const Value t207613[] = {({ const Value t207614[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_3832, undefined, t207614, uint32_t(3)); }), TX(1423)}; invoke(t207612, NM(96), SITE(132775), t207613, uint32_t(2)); }); });
(void)({ const Value t207615 = P14_87708; ({ const Value t207616[] = {TX(8815), ({ const Value t207617[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_3832, undefined, t207617, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t207615, NM(257), SITE(132776), t207616, uint32_t(3)); }); });
{ double x_87719 = 43.0;
for (; (x_87719 < 52.0); (void)(x_87719 = (x_87719 + 1.6))) {
(void)({ const Value t207619 = P14_87708; ({ const Value t207620[] = {glue({TX(1643), Value(x_87719), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_87719 - 47.0), 2.0))))), TX(2502), Value(x_87719), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_87719 - 47.0), 2.0)))))}), Value(0.25), TX(2532), Value(0.6)}; invoke(t207619, NM(1804), SITE(132777), t207620, uint32_t(4)); }); });
} }
(void)({ const Value t207621 = P14_87708; ({ const Value t207622[] = {({ const Value t207623[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_3832, undefined, t207623, uint32_t(4)); }), TX(1416), Value(0.6)}; invoke(t207621, NM(96), SITE(132778), t207622, uint32_t(3)); }); });
(void)({ const Value t207624 = P14_87708; ({ const Value t207625[] = {({ const Value t207626[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_3832, undefined, t207626, uint32_t(4)); }), TX(1424), Value(0.85)}; invoke(t207624, NM(96), SITE(132779), t207625, uint32_t(3)); }); });
(void)({ const Value t207627 = P14_87708; ({ const Value t207628[] = {({ const Value t207629[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3832, undefined, t207629, uint32_t(3)); }), TX(1423)}; invoke(t207627, NM(96), SITE(132780), t207628, uint32_t(2)); }); });
(void)({ const Value t207630 = P14_87708; ({ const Value t207631[] = {({ const Value t207632[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3832, undefined, t207632, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t207630, NM(1804), SITE(132781), t207631, uint32_t(4)); }); });
(void)({ const Value t207633 = P14_87708; ({ const Value t207634[] = {({ const Value t207635[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_3832, undefined, t207635, uint32_t(3)); }), TX(2532)}; invoke(t207633, NM(96), SITE(132782), t207634, uint32_t(2)); }); });
(void)({ const Value t207636 = P14_87708; ({ const Value t207637[] = {TX(180), ({ const Value t207638[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_3832, undefined, t207638, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t207636, NM(257), SITE(132783), t207637, uint32_t(3)); }); });
{ double x_87720 = 70.6;
for (; (x_87720 < 83.0); (void)(x_87720 = (x_87720 + 2.0))) {
(void)({ const Value t207640 = P14_87708; ({ const Value t207641[] = {glue({TX(1643), Value(x_87720), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_87720 - 76.2), 2.0))))), TX(2502), Value(x_87720), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_87720 - 76.2), 2.0)))))}), Value(0.25), TX(2532), Value(0.55)}; invoke(t207640, NM(1804), SITE(132784), t207641, uint32_t(4)); }); });
} }
(void)({ const Value t207642 = P14_87708; ({ const Value t207643[] = {TX(11241), Value(0.5), TX(1416), Value(0.5)}; invoke(t207642, NM(1804), SITE(132785), t207643, uint32_t(4)); }); });
(void)({ const Value t207644 = P14_87708; ({ const Value t207645[] = {({ const Value t207646[] = {TX(11242)}; call(G.sym_3830, undefined, t207646, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t207644, NM(236), SITE(132786), t207645, uint32_t(4)); }); });
(void)({ const Value t207647 = P14_87708; ({ const Value t207648[] = {({ const Value t207649[] = {TX(11243)}; call(G.sym_3830, undefined, t207649, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t207647, NM(181), SITE(132787), t207648, uint32_t(3)); }); });
(void)({ const Value t207650 = P14_87708; ({ const Value t207651[] = {({ const Value t207652[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_3832, undefined, t207652, uint32_t(4)); }), TX(1424)}; invoke(t207650, NM(96), SITE(132788), t207651, uint32_t(2)); }); });
(void)({ const Value t207653 = P14_87708; ({ const Value t207654[] = {TX(1857), ({ const Value t207655[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_3832, undefined, t207655, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t207653, NM(257), SITE(132789), t207654, uint32_t(3)); }); });
(void)({ const Value t207656 = P14_87708; ({ const Value t207657[] = {TX(11244), TX(2510)}; invoke(t207656, NM(96), SITE(132790), t207657, uint32_t(2)); }); });
(void)({ const Value t207658 = P14_87708; ({ const Value t207659[] = {TX(11245), Value(0.5), TX(2532), Value(0.8)}; invoke(t207658, NM(1804), SITE(132791), t207659, uint32_t(4)); }); });
Value M7_87715 = ({ const Value t207660[] = {TX(11246)}; call(G.sym_3830, undefined, t207660, uint32_t(1)); });
(void)({ const Value t207661 = P14_87708; ({ const Value t207662[] = {M7_87715, TX(1423)}; invoke(t207661, NM(181), SITE(132792), t207662, uint32_t(2)); }); });
(void)({ const Value t207663 = P14_87708; ({ const Value t207664[] = {M7_87715, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.14), TX(2532), Value(0.5)}), listed({Value(0.3), TX(1575), Value(0.4)}), listed({Value(0.42), TX(2505), Value(0.35)}), listed({Value(0.52), TX(1575), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t207663, NM(236), SITE(132793), t207664, uint32_t(4)); }); });
(void)({ const Value t207665 = P14_87708; ({ const Value t207666[] = {M7_87715, Value(0.4), TX(2505), Value(0.8)}; invoke(t207665, NM(183), SITE(132794), t207666, uint32_t(4)); }); });
(void)({ const Value t207667 = P14_87708; ({ const Value t207668[] = {TX(11247), Value(0.4), TX(1575), Value(0.8)}; invoke(t207667, NM(1804), SITE(132795), t207668, uint32_t(4)); }); });
return undefined;
}
// pane7 125066
Value w14963(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87941 = c[0]; Value frame5_87942 = c[1]; Value glass3_87943 = c[2]; Value y02_87944 = c[3]; Value y12_87945 = c[4]; Value seats2_87946 = c[5]; 
(void)({ const Value t208912 = P14_87941; ({ const Value t208913[] = {frame5_87942, TX(1424)}; invoke(t208912, NM(181), SITE(133299), t208913, uint32_t(2)); }); });
(void)({ const Value t208914 = P14_87941; ({ const Value t208915[] = {glass3_87943, y02_87944, y12_87945, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t208914, NM(236), SITE(133300), t208915, uint32_t(4)); }); });
for (Walk t208916(({ const Value t208918 = seats2_87946; truthy(t208918) ? t208918 : Value(array()); })); t208916.next();) { const Value t208917 = listOf(t208916.now()); Value x_87947 = element(t208917, 0.0); Value y_87948 = element(t208917, 1.0); Value w_87949 = element(t208917, 2.0); Value h4_87950 = element(t208917, 3.0);
(void)({ const Value t208919 = P14_87941; ({ const Value t208920[] = {({ const Value t208921[] = {x_87947, y_87948, w_87949, h4_87950, Value(3.0)}; call(G.rr_3864, undefined, t208921, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t208919, NM(96), SITE(133301), t208920, uint32_t(3)); }); });
}
return undefined;
}
// X 127832
Value f15076(double y_88666, double f3_88667) { 
Value o_88668 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_88669 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_88670 = (truthy(f3_88667) ? o_88668 : i_88669);
double k_88671 = 0.0;
while ((({ double t213719 = k_88671; (t213719 < (num(lengthOf(t_88670, SITE(135176))) - 2.0)); }) && less(Value(y_88666), element(element(t_88670, (k_88671 + 1.0)), 0.0), 1))) {
(k_88671 = (k_88671 + 1.0));
}
const Value t213720 = listOf(listed({element(t_88670, k_88671), element(t_88670, (k_88671 + 1.0))})); Value a2_88672 = element(t213720, 0.0); Value b_88673 = element(t213720, 1.0);
return ({ Value t213725 = element(a2_88672, 1.0); add(t213725, Value(({ double t213724 = ({ double t213722 = ({ Value t213721 = element(b_88673, 1.0); (num(t213721) - num(element(a2_88672, 1.0))); }); (t213722 * (y_88666 - num(element(a2_88672, 0.0)))); }); (t213724 / ({ Value t213723 = element(b_88673, 0.0); (num(t213723) - num(element(a2_88672, 0.0))); })); }))); });
}
// function 131104
Value w15288(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_89861 = c.fn->held_()[0]; const Value top2_89857 = c.fn->held_()[1]; const Value H6_89860 = c.fn->held_()[2];  Value z_89863 = c[0]; Value i_89864 = c[1]; 
return ({ const Value t219666[] = {element(W8_89861, i_89864), Value((num(({ const Value t219667[] = {z_89863}; call(top2_89857, undefined, t219667, uint32_t(1)); })) - 7.0)), ({ Value t219669 = ({ const Value t219668[] = {z_89863}; call(top2_89857, undefined, t219668, uint32_t(1)); }); add(t219669, element(H6_89860, i_89864)); }), z_89863, Value(0.32)}; call(G.rounded_3980, undefined, t219666, uint32_t(5)); });
}
// function 132053
Value w15402(const Call& c) { (void)c;     Value h4_90287 = c[0]; 
return listed({h4_90287, Value(true)});
}
// veils 132415
Value w15444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_90604 = c[0]; Value wide4_90605 = c[1]; Value O2_90606 = c[2]; 
Value gl_90607 = get(self, NM(312), SITE(138610)); Value g_90608 = get(gl_90607, NM(236), SITE(138611));
bool any2_90609 = false;
for (Walk t221332(listed({({ const Value t221334 = ({ Arr* t221333 = array(1); spread(t221333, wide4_90605); Value{t221333}; }); ({ const Value t221335[] = {Value(function(w15445, "", 2, {}, 2))}; invoke(t221334, NM(67), SITE(138612), t221335, uint32_t(1)); }); }), near13_90604})); t221332.next();) { Value l_90612 = t221332.now();
for (Walk t221336(l_90612); t221336.next();) { Value q2_90613 = t221336.now();
for (Walk t221337(get(q2_90613, NM(440), SITE(138613))); t221337.next();) { Value i_90614 = t221337.now();
if (truthy(({ const Value t221341 = ({ Value t221339; t221339 = ({ const Value t221340 = i_90614; if (t221340.none()) goto L221338; get(t221340, NM(235), SITE(138614)); }); L221338: t221339; }); !truthy(t221341) ? t221341 : Value(equal(get(get(i_90614, NM(235), SITE(138615)), NM(56), SITE(138616)), TX(2379))); }))) {
{
if (!any2_90609) {
{
(void)(any2_90609 = true);
(void)({ const Value t221342 = gl_90607; ({ const Value t221343[] = {TX(2379)}; invoke(t221342, NM(599), SITE(138617), t221343, uint32_t(1)); }); });
(void)({ const Value t221344 = g_90608; ({ const Value t221345[] = {Value(false)}; invoke(t221344, NM(1674), SITE(138618), t221345, uint32_t(1)); }); });
}
}
Value k_90615 = ({ const Value t221346 = get(q2_90613, NM(1785), SITE(138619)); !t221346.none() ? t221346 : Value(1.0); });
if ((!equal(l_90612, near13_90604) && less(k_90615, Value(0.0), 0))) {
continue;
}
(void)({ k_90615; undefined; });
(void)({ const Value t221347 = gl_90607; ({ const Value t221348[] = {TX(2491), ({ const Value t221349[] = {q2_90613}; call(O2_90606, undefined, t221349, uint32_t(1)); })}; invoke(t221347, NM(179), SITE(138620), t221348, uint32_t(2)); }); });
(void)({ const Value t221350 = gl_90607; ({ const Value t221351[] = {get(i_90614, NM(235), SITE(138621))}; invoke(t221350, NM(307), SITE(138622), t221351, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(74), SITE(138623)), SITE(138624)))) {
{
Value n3_90616 = ({ const Value t221352 = self; invoke(t221352, NM(1585), SITE(138625), nullptr, uint32_t(0)); });
if (truthy(n3_90616)) {
{
if (!any2_90609) {
{
(void)(any2_90609 = true);
(void)({ const Value t221353 = gl_90607; ({ const Value t221354[] = {TX(2379)}; invoke(t221353, NM(599), SITE(138626), t221354, uint32_t(1)); }); });
(void)({ const Value t221355 = g_90608; ({ const Value t221356[] = {Value(false)}; invoke(t221355, NM(1674), SITE(138627), t221356, uint32_t(1)); }); });
}
}
(void)({ const Value t221357 = gl_90607; ({ const Value t221358[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221357, NM(179), SITE(138628), t221358, uint32_t(2)); }); });
(void)({ const Value t221359 = gl_90607; ({ const Value t221360[] = {TX(2379), get(self, NM(983), SITE(138629)), n3_90616}; invoke(t221359, NM(790), SITE(138630), t221360, uint32_t(3)); }); });
}
}
}
}
if (any2_90609) {
(void)({ const Value t221361 = g_90608; ({ const Value t221362[] = {Value(true)}; invoke(t221361, NM(1674), SITE(138631), t221362, uint32_t(1)); }); });
}
return undefined;
}
// list 132704
Value w15465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90761 = c[0]; Value K_90762 = c[1]; Value st4_90763 = c[2]; Value s2_90764 = c[3]; 
Value at14_90765 = get(self, NM(53), SITE(139005)); Value out10_90766 = Value(array()); Value time_90767 = ({ const Value t221780 = get(st4_90763, NM(123), SITE(139006)); truthy(t221780) ? t221780 : Value(0.0); }); Value dt_90768 = ({ const Value t221781[] = {Value(0.1), ({ const Value t221782[] = {Value(0.0), Value((num(time_90767) - num(get(self, NM(123), SITE(139007)))))}; call(G.max11_4038, undefined, t221782, uint32_t(2)); })}; call(G.min11_4037, undefined, t221781, uint32_t(2)); });
(void)({ const Value t221783 = time_90767; set(self, NM(123), t221783, SITE(139008)); t221783; });
if (!truthy(at14_90765)) {
{
(void)({ const Value t221784 = get(self, NM(183), SITE(139009)); invoke(t221784, NM(178), SITE(139010), nullptr, uint32_t(0)); });
return out10_90766;
}
}
if (({ Value t221785 = get(self, NM(77), SITE(139011)); !equal(t221785, get(at14_90765, NM(77), SITE(139012))); })) {
{
(void)({ const Value t221786 = get(self, NM(183), SITE(139013)); invoke(t221786, NM(178), SITE(139014), nullptr, uint32_t(0)); });
(void)({ const Value t221787 = get(at14_90765, NM(77), SITE(139015)); set(self, NM(77), t221787, SITE(139016)); t221787; });
}
}
Value life_90769 = get(get(K_90762, NM(78), SITE(139017)), NM(873), SITE(139018)); const Value t221788 = A3_90761; needObject(t221788); Value T4_90770 = get(t221788, NM(1432), SITE(139019)); Value eye4_90771 = get(t221788, NM(805), SITE(139020)); Value w_90772 = get(t221788, NM(4), SITE(139021)); Value all6_90773 = ({ Arr* t221789 = array(2); spread(t221789, get(life_90769, NM(12), SITE(139022))); spread(t221789, ({ const Value t221790 = life_90769; invoke(t221790, NM(270), SITE(139023), nullptr, uint32_t(0)); })); Value{t221789}; }); Value seen2_90774 = construct(global(NM(454), SITE(139024)), nullptr, uint32_t(0));
for (Walk t221791(all6_90773); t221791.next();) { Value a2_90775 = t221791.now();
{
Value q2_90776 = ({ const Value t221792 = get(self, NM(183), SITE(139025)); ({ const Value t221793[] = {get(a2_90775, NM(49), SITE(139026))}; invoke(t221792, NM(176), SITE(139027), t221793, uint32_t(1)); }); }); Value inside12_90777 = ({ const Value t221796 = ({ const Value t221795 = ({ const Value t221794 = get(a2_90775, NM(431), SITE(139028)); truthy(t221794) ? t221794 : get(a2_90775, NM(952), SITE(139029)); }); truthy(t221795) ? t221795 : get(a2_90775, NM(928), SITE(139030)); }); truthy(t221796) ? t221796 : get(a2_90775, NM(977), SITE(139031)); });
(void)({ const Value t221797 = seen2_90774; ({ const Value t221798[] = {get(a2_90775, NM(49), SITE(139032))}; invoke(t221797, NM(232), SITE(139033), t221798, uint32_t(1)); }); });
if (!truthy(q2_90776)) {
{
if (truthy(inside12_90777)) {
continue;
}
const Value t221801 = listOf(({ const Value t221799 = self; ({ const Value t221800[] = {a2_90775}; invoke(t221799, NM(3284), SITE(139034), t221800, uint32_t(1)); }); })); Value x_90778 = element(t221801, 0.0); Value o_90779 = element(t221801, 1.0);
(void)({ const Value t221802 = get(self, NM(183), SITE(139035)); ({ const Value t221803[] = {get(a2_90775, NM(49), SITE(139036)), (q2_90776 = made(SHAPE(2137), {a2_90775, x_90778, o_90779, x_90778, o_90779, Value(0.0), ({ const Value t221804 = get(a2_90775, NM(114), SITE(139037)); truthy(t221804) ? t221804 : Value(1.0); })}))}; invoke(t221802, NM(179), SITE(139038), t221803, uint32_t(2)); }); });
}
}
(void)({ const Value t221805 = a2_90775; set(q2_90776, NM(95), t221805, SITE(139039)); t221805; });
(void)({ const Value t221806 = inside12_90777; set(q2_90776, NM(981), t221806, SITE(139040)); t221806; });
if (!truthy(inside12_90777)) {
(void)({ const Value t221807 = ({ const Value t221811 = self; ({ const Value t221812[] = {a2_90775}; invoke(t221811, NM(3284), SITE(139043), t221812, uint32_t(1)); }); }); const Value t221808 = listOf(t221807); ({ const Value t221809 = element(t221808, 0.0); set(q2_90776, NM(2553), t221809, SITE(139041)); t221809; }); ({ const Value t221810 = element(t221808, 1.0); set(q2_90776, NM(504), t221810, SITE(139042)); t221810; }); t221807; });
}
}
}
for (Walk t221813(get(self, NM(183), SITE(139044))); t221813.next();) { const Value t221814 = listOf(t221813.now()); Value id_90780 = element(t221814, 0.0); Value q2_90781 = element(t221814, 1.0);
{
Value a2_90782 = get(q2_90781, NM(95), SITE(139045));
if (!truthy(({ const Value t221815 = seen2_90774; ({ const Value t221816[] = {id_90780}; invoke(t221815, NM(57), SITE(139046), t221816, uint32_t(1)); }); }))) {
(void)({ const bool t221817 = true; set(q2_90781, NM(981), Value(t221817), SITE(139047)); t221817; });
}
const Value t221826 = listOf((truthy(({ const Value t221825 = ({ const Value t221824 = get(a2_90782, NM(936), SITE(139051)); truthy(t221824) ? t221824 : Value(equal(get(a2_90782, NM(56), SITE(139052)), TX(633))); }); truthy(t221825) ? t221825 : Value(less(get(a2_90782, NM(635), SITE(139053)), Value(0.4), 1)); })) ? ({ const Value t221818 = self; ({ const Value t221819[] = {q2_90781}; invoke(t221818, NM(15), SITE(139048), t221819, uint32_t(1)); }); }) : ({ const Value t221820 = self; ({ const Value t221821[] = {q2_90781, ({ const Value t221822 = self; ({ const Value t221823[] = {q2_90781}; invoke(t221822, NM(15), SITE(139049), t221823, uint32_t(1)); }); }), st4_90763, s2_90764}; invoke(t221820, NM(2757), SITE(139050), t221821, uint32_t(4)); }); }))); Value gx_90783 = element(t221826, 0.0); Value go__90784 = element(t221826, 1.0); double dx_90785 = (num(gx_90783) - num(get(q2_90781, NM(7), SITE(139054)))); double dz_90786 = (num(go__90784) - num(get(q2_90781, NM(112), SITE(139055)))); Value d_90787 = ({ const Value t221827[] = {Value(dx_90785), Value(dz_90786)}; call(G.hypot6_4036, undefined, t221827, uint32_t(2)); }); double pace5_90788 = (truthy(({ const Value t221830 = get(a2_90782, NM(936), SITE(139057)); truthy(t221830) ? t221830 : ({ const Value t221829 = get(a2_90782, NM(635), SITE(139058)); !truthy(t221829) ? t221829 : get(a2_90782, NM(946), SITE(139059)); }); })) ? 1000.0 : ({ double t221828 = (truthy(get(a2_90782, NM(336), SITE(139056))) ? 3.8 : 1.5); (t221828 * (less(d_90787, Value(7.0), 1) ? 1.7 : (less(d_90787, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_90789 = (truthy(({ const Value t221834 = ({ const Value t221833 = get(a2_90782, NM(936), SITE(139061)); truthy(t221833) ? t221833 : Value(equal(get(a2_90782, NM(56), SITE(139062)), TX(633))); }); truthy(t221834) ? t221834 : Value(less(get(a2_90782, NM(635), SITE(139063)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t221831 = self; ({ const Value t221832[] = {q2_90781, st4_90763, s2_90764, Value((less(d_90787, Value(0.0001), 1) ? (dx_90785 / num(d_90787)) : 0.0)), Value((less(d_90787, Value(0.0001), 1) ? (dz_90786 / num(d_90787)) : 0.0))}; invoke(t221831, NM(105), SITE(139060), t221832, uint32_t(5)); }); })); Value go4_90790 = (less(ours3_90789, Value(0.0), 0) ? Value(0.0) : ({ const Value t221835[] = {d_90787, Value((pace5_90788 * num(dt_90768)))}; call(G.min11_4037, undefined, t221835, uint32_t(2)); }));
if (less(ours3_90789, Value(0.0), 1)) {
(void)({ const Value t221836 = q2_90781; const Value t221838 = get(t221836, NM(112), SITE(139064)); const Value t221839 = add(t221838, Value((((({ Value t221840 = get(q2_90781, NM(112), SITE(139065)); less(t221840, get(self, NM(519), SITE(139066)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_90768)))); set(t221836, NM(112), t221839, SITE(139067)); t221839; });
} else {
if (less(d_90787, Value(0.0001), 1)) {
{
(void)({ const Value t221841 = q2_90781; const Value t221843 = get(t221841, NM(7), SITE(139068)); const Value t221844 = add(t221843, Value(((dx_90785 / num(d_90787)) * num(go4_90790)))); set(t221841, NM(7), t221844, SITE(139069)); t221844; });
(void)({ const Value t221845 = q2_90781; const Value t221847 = get(t221845, NM(112), SITE(139070)); const Value t221848 = add(t221847, Value(((dz_90786 / num(d_90787)) * num(go4_90790)))); set(t221845, NM(112), t221848, SITE(139071)); t221848; });
}
}
}
(void)({ const Value t221849 = q2_90781; const Value t221851 = get(t221849, NM(80), SITE(139072)); const Value t221852 = add(t221851, (truthy(get(a2_90782, NM(936), SITE(139073))) ? Value(0.0) : go4_90790)); set(t221849, NM(80), t221852, SITE(139074)); t221852; });
Value moves_90791 = (less(dt_90768, Value(0.0), 1) ? Value(((num(go4_90790) / num(dt_90768)) > 0.25)) : get(q2_90781, NM(2046), SITE(139075)));
(void)({ const Value t221853 = moves_90791; set(q2_90781, NM(2046), t221853, SITE(139076)); t221853; });
if (truthy(({ const Value t221854 = get(q2_90781, NM(981), SITE(139077)); !truthy(t221854) ? t221854 : Value(((num(d_90787) - num(go4_90790)) < 0.05)); }))) {
{
(void)({ const Value t221855 = get(self, NM(183), SITE(139078)); ({ const Value t221856[] = {id_90780}; invoke(t221855, NM(496), SITE(139079), t221856, uint32_t(1)); }); });
continue;
}
}
Value X_90792 = ({ Value t221857 = get(at14_90765, NM(77), SITE(139080)); add(t221857, get(q2_90781, NM(7), SITE(139081))); }); Value lay3_90793 = (truthy(({ const Value t221858[] = {get(q2_90781, NM(7), SITE(139084)), Value(1.0)}; call(G.lat_1005, undefined, t221858, uint32_t(2)); })) ? get(q2_90781, NM(112), SITE(139082)) : get(q2_90781, NM(112), SITE(139083))); Value p_90794 = ({ const Value t221859 = T4_90770; ({ const Value t221860[] = {X_90792, Value(object())}; invoke(t221859, NM(53), SITE(139085), t221860, uint32_t(2)); }); }); double c2_90795 = std::cos(num(get(p_90794, NM(95), SITE(139086)))); double n3_90796 = std::sin(num(get(p_90794, NM(95), SITE(139087)))); double ex_90797 = ({ Value t221862 = ({ Value t221861 = get(p_90794, NM(7), SITE(139088)); add(t221861, Value((c2_90795 * num(lay3_90793)))); }); (num(t221862) - num(element(eye4_90771, 0.0))); }); double ez_90798 = ({ Value t221864 = ({ Value t221863 = get(p_90794, NM(108), SITE(139089)); add(t221863, Value((n3_90796 * num(lay3_90793)))); }); (num(t221864) - num(element(eye4_90771, 2.0))); }); Value r_90799 = ({ const Value t221866 = ({ const Value t221865[] = {Value(ex_90797), Value(ez_90798)}; call(G.hypot6_4036, undefined, t221865, uint32_t(2)); }); truthy(t221866) ? t221866 : Value(1.0); });
Value mx_90800 = (truthy(moves_90791) ? Value(dx_90785) : ({ const Value t221867 = get(a2_90782, NM(114), SITE(139090)); truthy(t221867) ? t221867 : Value(1.0); })); double mo_90801 = (truthy(moves_90791) ? dz_90786 : 0.0); double wx_90802 = ((n3_90796 * num(mx_90800)) + (c2_90795 * mo_90801)); double wz_90803 = (((-c2_90795) * num(mx_90800)) + (n3_90796 * mo_90801)); double see3_90804 = (((wx_90802 * (-ez_90798)) + (wz_90803 * ex_90797)) / num(r_90799));
if (({ Value t221870 = ({ const Value t221868[] = {Value(see3_90804)}; call(G.abs11_4035, undefined, t221868, uint32_t(1)); }); less(t221870, Value((0.12 * num(({ const Value t221869[] = {mx_90800, Value(mo_90801)}; call(G.hypot6_4036, undefined, t221869, uint32_t(2)); })))), 1); })) {
(void)({ const Value t221872 = ({ const Value t221871[] = {Value(see3_90804)}; call(G.sign3_4039, undefined, t221871, uint32_t(1)); }); set(q2_90781, NM(114), t221872, SITE(139091)); t221872; });
}
Value walk5_90805 = (!truthy(moves_90791) ? ({ 0.0; undefined; }) : (truthy(get(a2_90782, NM(946), SITE(139096))) ? get(q2_90781, NM(80), SITE(139092)) : Value(({ double t221876 = ({ double t221874 = ({ Value t221873 = get(q2_90781, NM(80), SITE(139093)); (num(t221873) / (truthy(get(a2_90782, NM(336), SITE(139094))) ? 1.05 : 0.72)); }); (t221874 * num(G.PI9_4040)); }); (t221876 / num(({ const Value t221875 = get(a2_90782, NM(135), SITE(139095)); truthy(t221875) ? t221875 : Value(1.0); }))); })))); Value pose3_90806 = ((less(d_90787, Value(0.6), 1) && !truthy(get(a2_90782, NM(946), SITE(139098)))) ? TX(61) : get(a2_90782, NM(113), SITE(139097)));
Value B12_90807 = ({ const Value t221878 = get(a2_90782, NM(946), SITE(139099)); !truthy(t221878) ? t221878 : ({ Value t221877 = G.BEASTS_950; element(t221877, get(a2_90782, NM(946), SITE(139100))); }); }); Value k_90808 = ({ const Value t221879 = get(a2_90782, NM(135), SITE(139101)); truthy(t221879) ? t221879 : Value(1.0); }); Value air_90809 = (truthy(({ const Value t221880 = B12_90807; !truthy(t221880) ? t221880 : get(a2_90782, NM(635), SITE(139103)); })) ? get(a2_90782, NM(635), SITE(139102)) : Value(0.0)); double span7_90810 = (less(get(a2_90782, NM(581), SITE(139106)), Value(0.02), 1) ? (num(({ const Value t221885 = ({ Value t221882; t221882 = ({ const Value t221884 = ({ Value t221883 = G.FOWL_915; element(t221883, get(a2_90782, NM(946), SITE(139104))); }); if (t221884.none()) goto L221881; get(t221884, NM(168), SITE(139105)); }); L221881: t221882; }); truthy(t221885) ? t221885 : Value(0.0); })) * num(k_90808)) : 0.0); Value up6_90811 = (truthy(span7_90810) ? Value((((num(get(B12_90807, NM(428), SITE(139107))) * num(k_90808)) + (span7_90810 * 0.55)) + 0.1)) : (truthy(get(a2_90782, NM(936), SITE(139112))) ? ({ const Value t221886[] = {Value(2.4), Value((num(({ const Value t221887 = get(a2_90782, NM(299), SITE(139108)); truthy(t221887) ? t221887 : Value(0.0); })) * 0.8))}; call(G.max11_4038, undefined, t221886, uint32_t(2)); }) : (truthy(B12_90807) ? Value(((num(({ const Value t221888[] = {({ const Value t221889 = get(B12_90807, NM(1001), SITE(139109)); truthy(t221889) ? t221889 : Value(0.0); }), Value((num(get(B12_90807, NM(428), SITE(139110))) * 1.35))}; call(G.max11_4038, undefined, t221888, uint32_t(2)); })) * num(k_90808)) + 0.3)) : ({ double t221891 = (2.55 * num(k_90808)); add(Value(t221891), ({ const Value t221890 = get(a2_90782, NM(635), SITE(139111)); truthy(t221890) ? t221890 : Value(0.0); })); })))); Value wide4_90812 = (truthy(span7_90810) ? ({ const Value t221892[] = {Value(((num(get(B12_90807, NM(428), SITE(139113))) * 2.4) * num(k_90808))), Value((span7_90810 * 1.2))}; call(G.max11_4038, undefined, t221892, uint32_t(2)); }) : (truthy(get(a2_90782, NM(936), SITE(139119))) ? ({ const Value t221893[] = {Value(3.0), Value((num(({ const Value t221894 = get(a2_90782, NM(299), SITE(139114)); truthy(t221894) ? t221894 : Value(0.0); })) * 1.2))}; call(G.max11_4038, undefined, t221893, uint32_t(2)); }) : Value((truthy(B12_90807) ? ((num(({ const Value t221895[] = {({ const Value t221896 = get(B12_90807, NM(299), SITE(139115)); truthy(t221896) ? t221896 : Value(0.0); }), get(B12_90807, NM(428), SITE(139116)), Value(0.5)}; call(G.max11_4038, undefined, t221895, uint32_t(3)); })) * 2.4) * num(k_90808)) : (truthy(({ const bool t221897 = equal(get(a2_90782, NM(57), SITE(139117)), TX(73)); t221897 ? Value(t221897) : get(a2_90782, NM(101), SITE(139118)); })) ? 3.0 : 2.3)))));
Value dir_90813 = get(q2_90781, NM(114), SITE(139120));
(void)({ const Value t221898 = out10_90766; ({ const Value t221899[] = {made(SHAPE(2138), {add(TX(2848), id_90780), X_90792, lay3_90793, ({ Value t221900 = get(at14_90765, NM(77), SITE(139121)); add(t221900, get(a2_90782, NM(7), SITE(139122))); }), get(a2_90782, NM(108), SITE(139123)), wide4_90812, up6_90811, Value((truthy(span7_90810) ? (0.25 + (span7_90810 * 0.3)) : 0.25)), ({ Value t221906 = ({ const Value t221901 = w_90772; ({ const Value t221902[] = {X_90792}; invoke(t221901, NM(40), SITE(139124), t221902, uint32_t(1)); }); }); add(t221906, ({ const Value t221905 = air_90809; truthy(t221905) ? t221905 : ({ const Value t221903 = self; ({ const Value t221904[] = {get(q2_90781, NM(7), SITE(139125)), lay3_90793}; invoke(t221903, NM(645), SITE(139126), t221904, uint32_t(2)); }); }); })); }), Value(function(w15466, "paint", 0, {life_90769, K_90762, a2_90782, dir_90813, air_90809, walk5_90805, pose3_90806}, 2))})}; invoke(t221898, NM(2), SITE(139127), t221899, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t221907 = get(st4_90763, NM(441), SITE(139128)); !truthy(t221907) ? t221907 : Value(!equal(get(at14_90765, NM(56), SITE(139129)), TX(41))); }))) {
{
Value len2_90814 = ({ const Value t221908 = get(st4_90763, NM(58), SITE(139130)); truthy(t221908) ? t221908 : Value(4.5); }); Value f3_90815 = f835(K_90762, at14_90765, get(st4_90763, NM(441), SITE(139131)), s2_90764, len2_90814, Value(true));
if (truthy(f3_90815)) {
{
Value off3_90816 = (less(get(self, NM(1734), SITE(139134)), Value(6.0), 1) ? get(self, NM(1734), SITE(139132)) : ({ const Value t221909 = get(st4_90763, NM(854), SITE(139133)); truthy(t221909) ? t221909 : Value(9.0); })); const Value t221911 = listOf(({ const Value t221910[] = {len2_90814}; call(G.capOf_1079, undefined, t221910, uint32_t(1)); })); Value cap4_90817 = element(t221911, 0.0); Value near13_90818 = element(t221911, 1.0);
(void)({ const Value t221912 = out10_90766; ({ const Value t221913[] = {made(SHAPE(2139), {TX(13403), ({ Value t221914 = add(s2_90764, cap4_90817); add(t221914, Value((0.55 * (truthy(near13_90818) ? 0.0 : 1.0)))); }), add(off3_90816, Value(({ Value t221916 = ({ const Value t221915[] = {Value((11.8 - num(off3_90816)))}; call(G.sign3_4039, undefined, t221915, uint32_t(1)); }); (num(t221916) * (1.45 - num(near13_90818))); }))), add(add(s2_90764, cap4_90817), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_90815, 1.0)})}; invoke(t221912, NM(2), SITE(139135), t221913, uint32_t(1)); }); });
}
}
}
}
return out10_90766;
}
// lay2 133632
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value R3_91256 = c[0]; Value a2_91257 = c[1]; Value d_91258 = c[2]; 
double i_91259 = 0.0;
while ((({ double t223070 = i_91259; (t223070 < (num(lengthOf(G.AT2_4081, SITE(140201))) - 2.0)); }) && less(({ Value t223071 = G.AT2_4081; element(t223071, (i_91259 + 1.0)); }), d_91258, 0))) {
(i_91259 = (i_91259 + 1.0));
}
Value u_91260 = ({ const Value t223072[] = {Value(({ double t223077 = (num(d_91258) - num(({ Value t223073 = G.AT2_4081; element(t223073, i_91259); }))); (t223077 / ({ Value t223076 = ({ Value t223074 = G.AT2_4081; element(t223074, (i_91259 + 1.0)); }); (num(t223076) - num(({ Value t223075 = G.AT2_4081; element(t223075, i_91259); }))); })); }))}; call(G.clamp4_220, undefined, t223072, uint32_t(1)); });
return ({ const Value t223078[] = {element(a2_91257, i_91259), element(a2_91257, (i_91259 + 1.0)), u_91260}; call(G.mix3_221, undefined, t223078, uint32_t(3)); });
}
// function 135072
Value w15699(const Call& c) { (void)c;     Value n3_92168 = c[0]; 
return Value(Jround((num(n3_92168) * 0.92)));
}
// door 135910
Value w15751(const Call& c) { (void)c;     Value D9_92338 = c[0]; 
(void)({ const Value t226515 = D9_92338; ({ const Value t226516[] = {TX(13597), Value(0.45), TX(1424), Value(0.75)}; invoke(t226515, NM(183), SITE(142658), t226516, uint32_t(4)); }); });
for (Walk t226517(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t226517.next();) { Value h4_92339 = t226517.now();
{
(void)({ const Value t226518 = D9_92338; ({ const Value t226519[] = {listed({listed({Value(8.0), h4_92339}), listed({Value(60.0), h4_92339})}), Value(0.4), TX(1424), Value(0.6)}; invoke(t226518, NM(183), SITE(142659), t226519, uint32_t(4)); }); });
(void)({ const Value t226520 = D9_92338; ({ const Value t226521[] = {listed({listed({Value(8.0), add(h4_92339, Value(0.5))}), listed({Value(60.0), add(h4_92339, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t226520, NM(183), SITE(142660), t226521, uint32_t(4)); }); });
}
}
(void)({ const Value t226522 = D9_92338; ({ const Value t226523[] = {({ const Value t226524 = D9_92338; ({ const Value t226525[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t226524, NM(82), SITE(142661), t226525, uint32_t(5)); }); }), TX(1424)}; invoke(t226522, NM(181), SITE(142662), t226523, uint32_t(2)); }); });
(void)({ const Value t226526 = D9_92338; ({ const Value t226527[] = {({ const Value t226528 = D9_92338; ({ const Value t226529[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t226528, NM(82), SITE(142663), t226529, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t226526, NM(181), SITE(142664), t226527, uint32_t(4)); }); });
(void)({ const Value t226530 = D9_92338; ({ const Value t226531[] = {TX(13598), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t226530, NM(181), SITE(142665), t226531, uint32_t(4)); }); });
(void)({ const Value t226532 = D9_92338; ({ const Value t226533[] = {TX(13599), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t226532, NM(183), SITE(142666), t226533, uint32_t(5)); }); });
(void)({ const Value t226534 = D9_92338; ({ const Value t226535[] = {TX(13600), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t226534, NM(181), SITE(142667), t226535, uint32_t(4)); }); });
(void)({ const Value t226536 = D9_92338; ({ const Value t226537[] = {TX(13601), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t226536, NM(183), SITE(142668), t226537, uint32_t(5)); }); });
return undefined;
}
// state 136670
Value w15804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// Y 137120
double f15852(Value d_92762, Value cy_92726, Value fy2_92752, double w_92758, Value k_92724) { 
return (num(cy_92726) - (num(add(fy2_92752, Value((std::sin(w_92758) * num(d_92762))))) * num(k_92724)));
}
// doused 139069
Value w15997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3433), SITE(145411));
}
// function 140005
Value w16053(const Call& c) { (void)c;     Value h4_93908 = c[0]; 
return h4_93908;
}
// function 140182
Value w16065(const Call& c) { (void)c;   const Value q2_93995 = c.fn->held_()[0];  Value i_93996 = c[0]; 
return ({ const Value t231820[] = {({ const Value t231821 = element(q2_93995, 1.0); ({ const Value t231822[] = {i_93996, add(i_93996, Value(2.0))}; invoke(t231821, NM(211), SITE(146780), t231822, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146779)), undefined, t231820, uint32_t(2)); });
}
// tone3 141105
Value f16143(Value v_94553, Value r_94542, double kin3_94544) { 
Value a2_94554 = ({ const Value t233254 = get(r_94542, NM(271), SITE(148178)); ({ const Value t233255[] = {v_94553}; invoke(t233254, NM(267), SITE(148179), t233255, uint32_t(1)); }); });
return ((kin3_94544 > 0.0) ? ({ const Value t233256 = a2_94554; ({ const Value t233257[] = {Value(function(w16144, "", 2, {v_94553, Value(kin3_94544)}, 2))}; invoke(t233256, NM(16), SITE(148180), t233257, uint32_t(1)); }); }) : a2_94554);
}
Value w16143(const Call& c) { (void)c; const Value r_94542 = c.fn->held_()[0]; const double kin3_94544 = num(c.fn->held_()[1]); return Value(f16143(c[0], r_94542, kin3_94544)); }
// show4 142119
Value w16248(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_94949 = c.fn->held_()[0]; const Value at14_94948 = c.fn->held_()[1]; const Value beside5_94950 = c.fn->held_()[2];  Value d_94958 = c[0]; 
if (truthy(element(side7_94949, d_94958))) {
return undefined;
}
Value c2_94959 = ({ const Value t234551 = global(NM(5), SITE(149465)); ({ const Value t234552[] = {TX(18)}; invoke(t234551, NM(39), SITE(149466), t234552, uint32_t(1)); }); });
(void)({ Value t234554 = get(c2_94959, NM(22), SITE(149467)); ({ const Value t234553 = add(Value((num(d_94958) * 108.0)), TX(4815)); set(t234554, NM(12), t234553, SITE(149468)); t234553; }); });
(void)({ const Value t234555 = call(at14_94948, undefined, nullptr, uint32_t(0)); ({ const Value t234556[] = {c2_94959}; invoke(t234555, NM(2347), SITE(149469), t234556, uint32_t(1)); }); });
const Value t234557 = get(self, NM(3526), SITE(149470)); needObject(t234557); Value cars6_94960 = get(t234557, NM(1391), SITE(149471)); Value i_94961 = ({ const Value t234558[] = {d_94958}; call(beside5_94950, undefined, t234558, uint32_t(1)); });
(void)({ const Value t234559 = G.U_21; ({ const Value t234560[] = {null, element(cars6_94960, i_94961)}; invoke(t234559, NM(179), SITE(149472), t234560, uint32_t(2)); }); });
(void)({ const Value t234561 = self; ({ const Value t234562[] = {c2_94959, i_94961}; invoke(t234561, NM(84), SITE(149473), t234562, uint32_t(2)); }); });
(void)({ const Value t234563 = G.U_21; ({ const Value t234564[] = {null, element(cars6_94960, get(self, NM(110), SITE(149474)))}; invoke(t234563, NM(179), SITE(149475), t234564, uint32_t(2)); }); });
(void)({ const Value t234565 = c2_94959; put(side7_94949, d_94958, t234565); t234565; });
return undefined;
}
// tidy 142138
Value f16250(Value side7_94949) { 
for (Keys t234571(side7_94949); t234571.next();) { Value d_94966 = t234571.now();
{
(void)({ const Value t234572 = element(side7_94949, d_94966); invoke(t234572, NM(2376), SITE(149481), nullptr, uint32_t(0)); });
(void)eraseAt(side7_94949, d_94966);
}
}
return undefined;
}
// stir 143237
Value w16346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95229 = c[0]; 
(void)({ const Value t235804 = ({ const Value t235803[] = {add(get(self, NM(3582), SITE(150689)), x_95229)}; call(G.lim2_4380, undefined, t235803, uint32_t(1)); }); set(self, NM(3582), t235804, SITE(150690)); t235804; });
return undefined;
}
// takes 144305
Value w16803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95896 = c[0]; 
return ({ const Value t239393 = get(self, NM(112), SITE(152986)); ({ const Value t239394[] = {({ const Value t239395 = get(element(element(G.VOX_4414, v_95896), 7.0), NM(1042), SITE(152987)); truthy(t239395) ? t239395 : v_95896; })}; invoke(t239393, NM(2808), SITE(152988), t239394, uint32_t(1)); }); });
}
// function 144409
Value w16823(const Call& c) { (void)c;     Value p_95967 = c[0]; Value q2_95968 = c[1]; 
return Value(({ Value t239693 = element(q2_95968, 0.0); (num(t239693) - num(element(p_95967, 0.0))); }));
}
// function 146316
Value w17046(const Call& c) { (void)c;   const Value w_96843 = c.fn->held_()[0];  Value q2_96847 = c[0]; 
return Value(equal(element(q2_96847, 0.0), w_96843));
}
// box10 146868
Value f17146(Value a2_97164, Value b_97165, Value c2_97166, Value d_97167, Value f3_97168, Value s3_97169, Value lw_97170, Value r_97171, Value x_97142) { Globals& G = *now_; if (missing(s3_97169)) s3_97169 = G.INK7_4466; if (missing(lw_97170)) lw_97170 = Value(1.0); if (missing(r_97171)) r_97171 = Value(1.5); 
(void)({ const Value t243799 = x_97142; invoke(t243799, NM(159), SITE(157014), nullptr, uint32_t(0)); });
if (truthy(get(x_97142, NM(1507), SITE(157015)))) { (void)({ const Value t243800 = x_97142; ({ const Value t243801[] = {a2_97164, b_97165, c2_97166, d_97167, r_97171}; invoke(t243800, NM(1507), SITE(157016), t243801, uint32_t(5)); }); });
 } else { (void)({ const Value t243802 = x_97142; ({ const Value t243803[] = {a2_97164, b_97165, c2_97166, d_97167}; invoke(t243802, NM(214), SITE(157017), t243803, uint32_t(4)); }); });
 }
if (truthy(f3_97168)) {
{
(void)({ const Value t243804 = f3_97168; set(x_97142, NM(25), t243804, SITE(157018)); t243804; });
(void)({ const Value t243805 = x_97142; invoke(t243805, NM(161), SITE(157019), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_97169)) {
{
(void)({ const Value t243806 = s3_97169; set(x_97142, NM(158), t243806, SITE(157020)); t243806; });
(void)({ const Value t243807 = lw_97170; set(x_97142, NM(162), t243807, SITE(157021)); t243807; });
(void)({ const Value t243808 = x_97142; invoke(t243808, NM(163), SITE(157022), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w17146(const Call& c) { (void)c; const Value x_97142 = c.fn->held_()[0]; return Value(f17146(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_97142)); }
// function 148111
Value w17241(const Call& c) { (void)c;   const Value q__97744 = c.fn->held_()[0];  Value p_97753 = c[0]; 
return ({ const Value t245425 = p_97753; ({ const Value t245426[] = {q__97744}; invoke(t245425, NM(16), SITE(158380), t245426, uint32_t(1)); }); });
}
// shade8 149977
Value f17432(double y02_98720, double y12_98721, double a0_98722, Value a1_98723, Value x_98639, Value w_98640) { 
Value q2_98724 = ({ const Value t248297 = x_98639; ({ const Value t248298[] = {Value(0.0), Value(y02_98720), Value(0.0), Value(y12_98721)}; invoke(t248297, NM(265), SITE(161590), t248298, uint32_t(4)); }); });
(void)({ const Value t248299 = q2_98724; ({ const Value t248300[] = {Value(0.0), glue({TX(20), Value(a0_98722), TX(21)})}; invoke(t248299, NM(43), SITE(161591), t248300, uint32_t(2)); }); });
(void)({ const Value t248301 = q2_98724; ({ const Value t248302[] = {Value(1.0), glue({TX(20), a1_98723, TX(21)})}; invoke(t248301, NM(43), SITE(161592), t248302, uint32_t(2)); }); });
(void)({ const Value t248303 = q2_98724; set(x_98639, NM(25), t248303, SITE(161593)); t248303; });
(void)({ const Value t248304 = x_98639; ({ const Value t248305[] = {Value(0.0), Value(Jmin(y02_98720, y12_98721)), w_98640, Value(std::fabs((y12_98721 - y02_98720)))}; invoke(t248304, NM(44), SITE(161594), t248305, uint32_t(4)); }); });
return undefined;
}
// mid5 150401
Value f17479(Value v2_98891) { Globals& G = *now_; 
return ({ const Value t248737[] = {Value(4.0), Value((-8.0)), v2_98891}; call(G.mix16_4540, undefined, t248737, uint32_t(3)); });
}
// partsOf2 150971
Value w17535(const Call& c) { Globals& G = *now_; (void)c;     Value k_99035 = c[0]; 
return ({ const Value t249186 = get(element(G.KITS_90, k_99035), NM(626), SITE(162284)); ({ const Value t249187[] = {Value(function(w17536, "", 2, {}, 2)), Value(0.0)}; invoke(t249186, NM(498), SITE(162285), t249187, uint32_t(2)); }); });
}
// know 151460
Value w17544(const Call& c) { (void)c;     Value x_99046 = c[0]; 
return Value(!!truthy(get(get(x_99046, NM(181), SITE(162300)), NM(2000), SITE(162301))));
}
// log 151892
Value w17676(const Call& c) { (void)c;     Value x_99163 = c[0]; Value k_99164 = c[1]; 
return (equal(k_99164, TX(2957)) ? TX(14859) : TX(14860));
}
// with 151964
Value w17701(const Call& c) { (void)c;      
return made(SHAPE(2447), {TX(14957)});
}
// function 152952
Value w17906(const Call& c) { (void)c;     Value l_99476 = c[0]; 
return get(l_99476, NM(2051), SITE(162825));
}
// spare3 153092
Value w17946(const Call& c) { (void)c;     Value car3_99555 = c[0]; 
return Value((less(({ const Value t249792 = get(car3_99555, NM(1972), SITE(162923)); truthy(t249792) ? t249792 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t249791 = get(car3_99555, NM(1972), SITE(162922)); truthy(t249791) ? t249791 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// jobShow 153585
Value w18084(const Call& c) { (void)c;     Value s2_99700 = c[0]; 
return ({ const Value t250062 = get(s2_99700, NM(1034), SITE(163146)); truthy(t250062) ? t250062 : null; });
}
// week 153669
Value w18091(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99710 = c[0]; 
(void)({ const Value t250084[] = {s2_99710}; call(G.free2_4787, undefined, t250084, uint32_t(1)); });
Value l_99711 = f5060(s2_99710);
for (Walk t250085(get(l_99711, NM(2089), SITE(163159))); t250085.next();) { Value id_99712 = t250085.now();
(void)({ const Value t250086 = G.A2_4790; ({ const Value t250087[] = {s2_99710, id_99712}; invoke(t250086, NM(1977), SITE(163160), t250087, uint32_t(2)); }); });
}
{ double k_99713 = 0.0;
for (; ({ double t250089 = k_99713; less(Value(t250089), get(l_99711, NM(2023), SITE(163161)), 0); }); (k_99713 = (k_99713 + 1.0))) {
(void)({ const Value t250090 = G.A2_4790; ({ const Value t250091[] = {s2_99710}; invoke(t250090, NM(242), SITE(163162), t250091, uint32_t(1)); }); });
} }
(void)f5150(s2_99710);
return undefined;
}
// hear 153677
Value w18092(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99714 = c[0]; Value id_99715 = c[1]; 
Value l_99716 = ({ const Value t250092 = get(s2_99714, NM(1729), SITE(163163)); ({ const Value t250093[] = {Value(function(w18093, "", 1, {id_99715}, 2))}; invoke(t250092, NM(355), SITE(163164), t250093, uint32_t(1)); }); });
(void)({ const Value t250094[] = {l_99716, TX(15428)}; call(G.need2_4786, undefined, t250094, uint32_t(2)); });
(void)({ const Value t250102 = ({ Arr* t250095 = array(1); spread(t250095, ({ const Value t250096[] = {({ Arr* t250097 = array(2); spread(t250097, get(l_99716, NM(1895), SITE(163165))); spread(t250097, ({ const Value t250100 = ({ const Value t250098 = get(get(l_99716, NM(930), SITE(163166)), NM(1911), SITE(163167)); ({ const Value t250099[] = {Value(function(w18094, "", 1, {}, 2))}; invoke(t250098, NM(52), SITE(163168), t250099, uint32_t(1)); }); }); ({ const Value t250101[] = {Value(function(w18095, "", 1, {}, 2))}; invoke(t250100, NM(16), SITE(163169), t250101, uint32_t(1)); }); })); Value{t250097}; })}; construct(global(NM(454), SITE(163170)), t250096, uint32_t(1)); })); Value{t250095}; }); set(l_99716, NM(1895), t250102, SITE(163171)); t250102; });
(void)({ const bool t250103 = true; set(l_99716, NM(3890), Value(t250103), SITE(163172)); t250103; });
return undefined;
}
// spray 153747
Value w18112(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99758 = c[0]; Value id_99759 = c[1]; Value v_99760 = c[2]; 
(void)({ const Value t250229[] = {s2_99758}; call(G.free2_4787, undefined, t250229, uint32_t(1)); });
Value c2_99761 = ({ const Value t250230[] = {s2_99758, id_99759}; call(G.own7_4714, undefined, t250230, uint32_t(2)); });
(void)({ const Value t250231[] = {({ const Value t250235 = ({ const Value t250232 = c2_99761; !truthy(t250232) ? t250232 : Value(!truthy(get(c2_99761, NM(1914), SITE(163283)))); }); !truthy(t250235) ? t250235 : Value(({ Value t250234 = get(c2_99761, NM(924), SITE(163284)); less(t250234, ({ const Value t250233[] = {s2_99758}; call(G.stamp2_4713, undefined, t250233, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4786, undefined, t250231, uint32_t(2)); });
(void)({ const Value t250236[] = {(equal(Value(kindOf(v_99760)), TX(1754)) ? element(({ Value t250237 = G.PAINTS_1255; element(t250237, get(c2_99761, NM(110), SITE(163285))); }), v_99760) : (truthy(({ const Value t250243 = v_99760; ({ const Value t250244[] = {TX(4462)}; invoke(t250243, NM(354), SITE(163288), t250244, uint32_t(1)); }); })) ? ({ Value t250240 = G.WILD3_1258; element(t250240, ({ const Value t250238 = v_99760; ({ const Value t250239[] = {Value(2.0)}; invoke(t250238, NM(211), SITE(163286), t250239, uint32_t(1)); }); })); }) : ({ const Value t250241 = G.PLAIN3_1260; ({ const Value t250242[] = {Value(function(w18113, "", 1, {v_99760}, 2))}; invoke(t250241, NM(55), SITE(163287), t250242, uint32_t(1)); }); }))), TX(15446)}; call(G.need2_4786, undefined, t250236, uint32_t(2)); });
(void)({ const Value t250245[] = {Value(!equal(v_99760, ({ const Value t250246[] = {c2_99761}; call(G.coatOf_4689, undefined, t250246, uint32_t(1)); }))), TX(15447)}; call(G.need2_4786, undefined, t250245, uint32_t(2)); });
Value p_99762 = ({ const Value t250247[] = {get(c2_99761, NM(110), SITE(163289)), v_99760}; call(G.sprayPrice_4690, undefined, t250247, uint32_t(2)); }); Value n3_99763 = get(({ const Value t250248[] = {get(c2_99761, NM(110), SITE(163290)), v_99760}; call(G.paintOf2_1261, undefined, t250248, uint32_t(2)); }), NM(115), SITE(163291));
(void)({ const Value t250249[] = {s2_99758, p_99762}; call(G.cash_4789, undefined, t250249, uint32_t(2)); });
(void)f4979(s2_99758, Value((-num(p_99762))), TX(4183));
(void)({ const Value t250250 = v_99760; set(c2_99761, NM(1021), t250250, SITE(163292)); t250250; });
(void)({ const Value t250251[] = {s2_99758, TX(15448), get(c2_99761, NM(110), SITE(163293)), n3_99763, listed({TX(4183), TX(2970)}), Value(6.0), Value(false)}; call(G.show3_4783, undefined, t250251, uint32_t(7)); });
(void)({ const Value t250252[] = {s2_99758, (truthy(({ const bool t250259 = equal(Value(kindOf(v_99760)), TX(100)); !t250259 ? Value(t250259) : ({ const Value t250257 = v_99760; ({ const Value t250258[] = {TX(4462)}; invoke(t250257, NM(354), SITE(163297), t250258, uint32_t(1)); }); }); })) ? glue({({ const Value t250253[] = {get(c2_99761, NM(110), SITE(163294))}; call(G.The_4621, undefined, t250253, uint32_t(1)); }), TX(15449), n3_99763, TX(15450)}) : glue({({ const Value t250254[] = {get(c2_99761, NM(110), SITE(163295))}; call(G.The_4621, undefined, t250254, uint32_t(1)); }), TX(15451), ({ const Value t250255 = n3_99763; invoke(t250255, NM(1979), SITE(163296), nullptr, uint32_t(0)); }), TX(15452), ({ const Value t250256[] = {p_99762}; call(G.money_4599, undefined, t250256, uint32_t(1)); }), TX(15453)}))}; call(G.note_4676, undefined, t250252, uint32_t(2)); });
return undefined;
}
// wet 154370
Value w18172(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99959 = c[0]; 
Value e_99960 = get(s2_99959, NM(2034), SITE(163960));
(void)({ const Value t251170[] = {({ const bool t251178 = ((equal(({ Value t251172; t251172 = ({ const Value t251173 = e_99960; if (t251173.none()) goto L251171; get(t251173, NM(56), SITE(163961)); }); L251171: t251172; }), TX(3229)) && equal(get(e_99960, NM(1755), SITE(163962)), TX(3316))) && equal(({ Value t251175; t251175 = ({ const Value t251176 = get(e_99960, NM(321), SITE(163963)); if (t251176.none()) goto L251174; get(t251176, NM(103), SITE(163964)); }); L251174: t251175; }), TX(3230))); !t251178 ? Value(t251178) : ({ const Value t251177[] = {s2_99959, e_99960}; call(G.roadRubber_4809, undefined, t251177, uint32_t(2)); }); }), TX(15624)}; call(G.need2_4786, undefined, t251170, uint32_t(2)); });
(void)({ const bool t251179 = true; set(e_99960, NM(488), Value(t251179), SITE(163965)); t251179; });
if (!looseEqual(get(get(e_99960, NM(1982), SITE(163966)), NM(2051), SITE(163967)), null)) {
(void)({ Value t251184 = get(e_99960, NM(1982), SITE(163973)); ({ const Value t251183 = ({ const Value t251180[] = {Value(({ Value t251182 = get(get(e_99960, NM(1982), SITE(163968)), NM(2051), SITE(163969)); (num(t251182) * num(({ const Value t251181[] = {get(get(e_99960, NM(1982), SITE(163970)), NM(110), SITE(163971)), get(e_99960, NM(1337), SITE(163972)), TX(14198)}; call(G.over19_4699, undefined, t251181, uint32_t(3)); }))); }))}; call(G.r3_4597, undefined, t251180, uint32_t(1)); }); set(t251184, NM(2051), t251183, SITE(163974)); t251183; }); });
}
(void)({ const Value t251185 = G.A2_4790; ({ const Value t251186[] = {s2_99959}; invoke(t251185, NM(1492), SITE(163975), t251186, uint32_t(1)); }); });
return undefined;
}
// tripFuel 154616
Value w18218(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100049 = c[0]; Value car3_100050 = c[1]; 
return (!equal(get(q2_100049, NM(263), SITE(164153)), TX(2961)) ? Value(0.0) : ({ const Value t251382 = ({ Value t251381 = made(SHAPE(2483), {Value(40.0), Value(35.0), Value(5.0)}); element(t251381, get(({ Value t251380 = G.CARS4_4610; element(t251380, get(car3_100050, NM(110), SITE(164151))); }), NM(56), SITE(164152))); }); truthy(t251382) ? t251382 : Value(10.0); }));
}
// shortly 155518
Value w18249(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100118 = c[0]; Value s2_100119 = c[1]; 
return (equal(get(q2_100118, NM(56), SITE(164288)), TX(528)) ? glue({TX(15684), ({ const Value t251510[] = {({ const Value t251511[] = {s2_100119, element(get(q2_100118, NM(2018), SITE(164270)), 0.0)}; call(G.pays_4846, undefined, t251511, uint32_t(2)); })}; call(G.money_4599, undefined, t251510, uint32_t(1)); }), TX(15685)}) : (equal(get(q2_100118, NM(56), SITE(164287)), TX(3165)) ? glue({TX(15686), ({ const Value t251512[] = {({ const Value t251513[] = {s2_100119, element(get(q2_100118, NM(2018), SITE(164271)), 0.0)}; call(G.pays_4846, undefined, t251513, uint32_t(2)); })}; call(G.money_4599, undefined, t251512, uint32_t(1)); }), TX(15685)}) : (equal(get(q2_100118, NM(193), SITE(164286)), TX(3227)) ? glue({TX(15687), ({ const Value t251514[] = {({ const Value t251515[] = {s2_100119, element(get(q2_100118, NM(2018), SITE(164272)), 0.0)}; call(G.pays_4846, undefined, t251515, uint32_t(2)); })}; call(G.money_4599, undefined, t251514, uint32_t(1)); }), TX(15685)}) : (equal(get(q2_100118, NM(56), SITE(164285)), TX(3026)) ? glue({TX(15688), ({ const Value t251516[] = {({ const Value t251517[] = {s2_100119, element(get(q2_100118, NM(2018), SITE(164273)), 0.0)}; call(G.pays_4846, undefined, t251517, uint32_t(2)); })}; call(G.money_4599, undefined, t251516, uint32_t(1)); }), TX(15685)}) : (equal(get(q2_100118, NM(56), SITE(164284)), TX(3256)) ? glue({Value(Jpow(2.0, num(get(q2_100118, NM(962), SITE(164274))))), TX(15689), ({ const Value t251518[] = {({ const Value t251519[] = {s2_100119, element(get(q2_100118, NM(2018), SITE(164275)), 0.0)}; call(G.pays_4846, undefined, t251519, uint32_t(2)); })}; call(G.money_4599, undefined, t251518, uint32_t(1)); }), TX(15685)}) : (truthy(get(q2_100118, NM(236), SITE(164283))) ? (truthy(get(get(q2_100118, NM(236), SITE(164278)), NM(808), SITE(164279))) ? TX(15690) : glue({({ const Value t251520[] = {get(get(q2_100118, NM(236), SITE(164276)), NM(2066), SITE(164277))}; call(G.money_4599, undefined, t251520, uint32_t(1)); }), TX(15691)})) : (equal(get(q2_100118, NM(56), SITE(164282)), TX(3228)) ? (equal(get(q2_100118, NM(193), SITE(164280)), TX(3278)) ? TX(15692) : TX(15693)) : get(q2_100118, NM(37), SITE(164281)))))))));
}
// function 155684
Value w18302(const Call& c) { (void)c;     Value x_100249 = c[0]; 
return element(get(x_100249, NM(1952), SITE(164960)), 0.0);
}
// function 155719
Value w18343(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100290 = c.fn->held_()[0]; const Value j_100309 = c.fn->held_()[1];  const Value t252566 = c[0]; needObject(t252566); Value h4_100315 = get(t252566, NM(182), SITE(165339)); Value q2_100316 = get(t252566, NM(554), SITE(165340)); 
return ({ const Value t252567[] = {get(element(G.HANDS_4644, h4_100315), NM(64), SITE(165341)), listed({TX(625), get(c2_100290, NM(49), SITE(165342)), j_100309, h4_100315}), made(SHAPE(717), {get(q2_100316, NM(525), SITE(165343)), get(q2_100316, NM(1957), SITE(165344)), Value(1.0), get(q2_100316, NM(854), SITE(165345)), (equal(h4_100315, TX(2880)) ? glue({get(q2_100316, NM(1957), SITE(165346)), TX(2948), (less(get(q2_100316, NM(1957), SITE(165347)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2762), ({ const Value t252568[] = {get(q2_100316, NM(916), SITE(165348))}; call(G.oneIn_4827, undefined, t252568, uint32_t(1)); }), TX(16017)}) : glue({get(element(G.HANDS_4644, h4_100315), NM(48), SITE(165349)), (less(get(q2_100316, NM(1962), SITE(165350)), Value(1.0), 1) ? TX(16018) : TX(2))}))})}; call(G.ch_4856, undefined, t252567, uint32_t(3)); });
}
// scene 155834
Value w18411(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100433 = c[0]; Value id_100434 = c[1]; 
return ({ const Value t252936 = G.TALE_4866; ({ const Value t252937[] = {s2_100433, id_100434}; invoke(t252936, NM(1988), SITE(165756), t252937, uint32_t(2)); }); });
}
// function 157460
Value w18648(const Call& c) { Globals& G = *now_; (void)c;     Value p2_100956 = c[0]; 
(void)({ const Value t254294 = p2_100956; ({ const Value t254295[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t254294, NM(315), SITE(167286), t254295, uint32_t(3)); }); });
(void)({ const Value t254296[] = {p2_100956}; call(G.creeper_1508, undefined, t254296, uint32_t(1)); });
return undefined;
}
// posts2 158056
Value w18687(const Call& c) { Globals& G = *now_; (void)c;     Value p_101073 = c[0]; Value R3_101074 = c[1]; Value deck4_101075 = c[2]; Value near13_101076 = c[3]; Value t254654 = c[4]; if (t254654.undef()) t254654 = Value(0.0); Value t_101077 = t254654; 
for (Walk t254655(listed({Value((-1.0)), Value(1.0)})); t254655.next();) { Value d_101078 = t254655.now();
{
double a2_101079 = (num(d_101078) * num(add(R3_101074, Value(0.13))));
(void)({ const Value t254656 = p_101073; ({ const Value t254657[] = {Value(a2_101079), Value(0.16), Value(0.4)}; invoke(t254656, NM(315), SITE(167474), t254657, uint32_t(3)); }); });
(void)({ const Value t254658 = p_101073; ({ const Value t254659[] = {Value((a2_101079 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_101076) ? TX(16323) : TX(16324))}; invoke(t254658, NM(126), SITE(167475), t254659, uint32_t(5)); }); });
(void)({ const Value t254660 = p_101073; ({ const Value t254661[] = {Value((a2_101079 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_101076) ? ({ const Value t254662 = p_101073; ({ const Value t254663[] = {Value((a2_101079 - 0.08)), Value(0.0), Value((a2_101079 + 0.08)), Value(0.0), listed({Value(0.0), TX(16325)}), listed({Value(0.4), TX(16326)}), listed({Value(1.0), TX(16327)})}; invoke(t254662, NM(236), SITE(167476), t254663, uint32_t(7)); }); }) : TX(16328))}; invoke(t254660, NM(126), SITE(167477), t254661, uint32_t(5)); }); });
if (truthy(near13_101076)) {
{
(void)({ const Value t254664 = p_101073; ({ const Value t254665[] = {Value((a2_101079 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16329), Value(0.0)}; invoke(t254664, NM(126), SITE(167478), t254665, uint32_t(6)); }); });
{ double n3_101080 = 0.0;
for (; (n3_101080 < 26.0); (n3_101080 = (n3_101080 + 1.0))) {
{
double y_101081 = (0.12 + Jmod(({ double t254667 = (n3_101080 * 0.08); (t254667 + (num(deck4_101075) * 1.7)); }), 2.04));
(void)({ const Value t254668 = p_101073; ({ const Value t254669[] = {listed({listed({Value((a2_101079 - 0.02)), Value(y_101081)}), listed({Value((a2_101079 + 0.02)), Value((y_101081 + 0.03))})}), TX(16254), Value(0.01)}; invoke(t254668, NM(183), SITE(167479), t254669, uint32_t(3)); }); });
}
} }
(void)({ const Value t254670 = p_101073; ({ const Value t254671[] = {Value((a2_101079 - 0.1)), Value((num(deck4_101075) - 0.15)), Value(0.2), Value(0.17), TX(16314), Value(1.0), Value(0.015)}; invoke(t254670, NM(126), SITE(167480), t254671, uint32_t(7)); }); });
(void)({ const Value t254672 = p_101073; ({ const Value t254673[] = {Value(a2_101079), Value(2.24), Value(0.02), G.BRASS_4957}; invoke(t254672, NM(112), SITE(167481), t254673, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_101076)) {
{
(void)({ const Value t254674 = p_101073; ({ const Value t254675[] = {Value((num(add(R3_101074, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(7078)}; invoke(t254674, NM(126), SITE(167482), t254675, uint32_t(5)); }); });
(void)({ const Value t254676 = p_101073; ({ const Value t254677[] = {TX(16330), add(R3_101074, Value(0.13)), Value(1.555), Value(0.034), TX(3825)}; invoke(t254676, NM(122), SITE(167483), t254677, uint32_t(5)); }); });
(void)({ const Value t254678 = p_101073; ({ const Value t254679[] = {TX(8753), add(R3_101074, Value(0.13)), Value(1.515), Value(0.034), TX(4068)}; invoke(t254678, NM(122), SITE(167484), t254679, uint32_t(5)); }); });
(void)({ const Value t254680 = p_101073; ({ const Value t254681[] = {Value((((-num(R3_101074)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5429)}; invoke(t254680, NM(126), SITE(167485), t254681, uint32_t(5)); }); });
(void)({ const Value t254682 = p_101073; ({ const Value t254683[] = {Value(((-num(R3_101074)) - 0.13)), Value(1.365), Value(0.014), TX(4260), Value(0.0)}; invoke(t254682, NM(112), SITE(167486), t254683, uint32_t(5)); }); });
(void)({ const Value t254684 = p_101073; ({ const Value t254685[] = {Value(((-num(R3_101074)) - 0.13)), Value(1.315), Value(0.014), TX(3896), Value(0.0)}; invoke(t254684, NM(112), SITE(167487), t254685, uint32_t(5)); }); });
}
}
return undefined;
}
// function 158170
Value w18701(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101116 = c[0]; 
Value d_101117 = ({ const Value t254755[] = {({ const Value t254756 = get(get(c2_101116, NM(77), SITE(167524)), NM(102), SITE(167525)); !t254756.none() ? t254756 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t254755, uint32_t(1)); });
if (truthy(({ const bool t254757 = less(d_101117, Value(0.5), 0); t254757 ? Value(t254757) : get(get(c2_101116, NM(77), SITE(167526)), NM(488), SITE(167527)); }))) {
return undefined;
}
Value x_101118 = get(c2_101116, NM(7), SITE(167528)); Value w_101119 = get(get(get(c2_101116, NM(633), SITE(167529)), NM(53), SITE(167530)), NM(3927), SITE(167531)); Value a2_101120 = ({ const Value t254758 = c2_101116; ({ const Value t254759[] = {add(get(w_101119, NM(7), SITE(167532)), Value(0.1))}; invoke(t254758, NM(83), SITE(167533), t254759, uint32_t(1)); }); }); Value b_101121 = ({ const Value t254760 = c2_101116; ({ const Value t254761[] = {({ Value t254762 = get(w_101119, NM(7), SITE(167534)); add(t254762, get(w_101119, NM(4), SITE(167535))); })}; invoke(t254760, NM(83), SITE(167536), t254761, uint32_t(1)); }); }); double Y_101122 = ({ Value t254765 = get(get(c2_101116, NM(2205), SITE(167537)), NM(88), SITE(167538)); (num(t254765) - ({ Value t254764 = ({ Value t254763 = get(w_101119, NM(8), SITE(167539)); add(t254763, get(w_101119, NM(182), SITE(167540))); }); (num(t254764) * num(get(get(c2_101116, NM(2205), SITE(167541)), NM(135), SITE(167542)))); })); }); Value k_101123 = get(get(c2_101116, NM(2205), SITE(167543)), NM(135), SITE(167544));
(void)({ const Value t254766 = glue({TX(16339), Value((0.12 * num(d_101117))), TX(21)}); set(x_101118, NM(25), t254766, SITE(167545)); t254766; });
(void)({ const Value t254767 = x_101118; invoke(t254767, NM(159), SITE(167546), nullptr, uint32_t(0)); });
(void)({ const Value t254768 = x_101118; ({ const Value t254769[] = {a2_101120, Value(Y_101122)}; invoke(t254768, NM(166), SITE(167547), t254769, uint32_t(2)); }); });
(void)({ const Value t254770 = x_101118; ({ const Value t254771[] = {b_101121, Value(Y_101122)}; invoke(t254770, NM(165), SITE(167548), t254771, uint32_t(2)); }); });
(void)({ const Value t254772 = x_101118; ({ const Value t254773[] = {add(b_101121, Value((1.7 * num(k_101123)))), get(get(c2_101116, NM(2205), SITE(167549)), NM(8), SITE(167550))}; invoke(t254772, NM(165), SITE(167551), t254773, uint32_t(2)); }); });
(void)({ const Value t254774 = x_101118; ({ const Value t254775[] = {add(a2_101120, Value((1.2 * num(k_101123)))), get(get(c2_101116, NM(2205), SITE(167552)), NM(8), SITE(167553))}; invoke(t254774, NM(165), SITE(167554), t254775, uint32_t(2)); }); });
(void)({ const Value t254776 = x_101118; invoke(t254776, NM(164), SITE(167555), nullptr, uint32_t(0)); });
(void)({ const Value t254777 = x_101118; invoke(t254777, NM(161), SITE(167556), nullptr, uint32_t(0)); });
{ double n3_101124 = 0.0;
for (; (n3_101124 < 18.0); (n3_101124 = (n3_101124 + 1.0))) {
{
const Value t254780 = listOf(({ Value t254779 = get(c2_101116, NM(122), SITE(167557)); f59(t254779, Value(0.02), Value(n3_101124), Value(11.0)); })); Value u_101125 = element(t254780, 0.0); Value r_101126 = element(t254780, 1.0);
(void)({ const Value t254781 = glue({TX(16201), Value((0.6 * std::sin((num(u_101125) * M_PI)))), TX(21)}); set(x_101118, NM(25), t254781, SITE(167558)); t254781; });
(void)({ const Value t254782 = x_101118; ({ const Value t254783[] = {({ Value t254787 = ({ const Value t254784[] = {a2_101120, add(b_101121, Value((1.3 * num(k_101123)))), ({ const Value t254785[] = {Value(1.0)}; call(r_101126, undefined, t254785, uint32_t(1)); })}; call(G.mix22_4942, undefined, t254784, uint32_t(3)); }); add(t254787, Value(((std::sin(({ double t254786 = (num(get(c2_101116, NM(122), SITE(167559))) * 0.3); (t254786 + n3_101124); })) * 0.06) * num(k_101123)))); }), ({ const Value t254788[] = {Value(Y_101122), get(get(c2_101116, NM(2205), SITE(167560)), NM(8), SITE(167561)), u_101125}; call(G.mix22_4942, undefined, t254788, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t254782, NM(44), SITE(167562), t254783, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 158567
Value w18783(const Call& c) { (void)c;     Value q2_101343 = c[0]; Value n3_101344 = c[1]; 
return listed({q2_101343, TX(16367), Value((truthy(double(i32(num(n3_101344)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 158578
Value w18790(const Call& c) { (void)c;   const Value P14_101350 = c.fn->held_()[0]; const Value t_101353 = c.fn->held_()[1];  Value p_101354 = c[0]; 
return ({ const Value t255319 = p_101354; ({ const Value t255320[] = {add(get(P14_101350, NM(447), SITE(167990)), Value(0.36)), Value(1.5), Value(function(w18791, "", 1, {t_101353}, 2))}; invoke(t255319, NM(431), SITE(167991), t255320, uint32_t(3)); }); });
}
// things17 159196
Value w18889(const Call& c) { (void)c;      
return Value(array());
}
// kin2 160178
Value w19039(const Call& c) { Globals& G = *now_; (void)c;     Value d_101839 = c[0]; 
return Value(equal(get(({ Value t256749 = G.DOOMED_91; element(t256749, get(d_101839, NM(135), SITE(169047))); }), NM(1505), SITE(169048)), TX(2795)));
}
// function 160589
Value w19086(const Call& c) { (void)c;     Value p3_102000 = c[0]; 
(void)({ const Value t257252 = p3_102000; ({ const Value t257253[] = {TX(16626), TX(4239)}; invoke(t257252, NM(217), SITE(169346), t257253, uint32_t(2)); }); });
(void)({ const Value t257254 = p3_102000; ({ const Value t257255[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(16627), Value(0.0)}; invoke(t257254, NM(216), SITE(169347), t257255, uint32_t(6)); }); });
(void)({ const Value t257256 = p3_102000; ({ const Value t257257[] = {TX(16628), TX(4239)}; invoke(t257256, NM(217), SITE(169348), t257257, uint32_t(2)); }); });
(void)({ const Value t257258 = p3_102000; ({ const Value t257259[] = {Value(0.5), Value(0.53), Value(0.012), TX(1710), Value(0.0)}; invoke(t257258, NM(112), SITE(169349), t257259, uint32_t(5)); }); });
return undefined;
}
// wreck2 160618
Value w19089(const Call& c) { Globals& G = *now_; (void)c;     Value p_102008 = c[0]; Value bare6_102009 = c[1]; Value t_102010 = c[2]; 

(void)({ const Value t257272 = p_102008; ({ const Value t257273[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6233), G.INK13_5082, Value(0.04)}; invoke(t257272, NM(126), SITE(169365), t257273, uint32_t(7)); }); });
{ double a2_102016 = 4.7;
for (; (a2_102016 < 11.0); (void)(a2_102016 = (a2_102016 + 0.5))) {
(void)({ const Value t257275 = p_102008; ({ const Value t257276[] = {Value(a2_102016), Value(0.0), Value(0.06), Value(2.5), TX(16629), Value(0.0)}; invoke(t257275, NM(126), SITE(169366), t257276, uint32_t(6)); }); });
} }
(void)({ const Value t257277 = p_102008; ({ const Value t257278[] = {TX(16630), TX(16631), G.INK13_5082, Value(0.02)}; invoke(t257277, NM(217), SITE(169367), t257278, uint32_t(4)); }); });
(void)({ const Value t257279 = p_102008; ({ const Value t257280[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1697), G.INK13_5082, Value(0.04)}; invoke(t257279, NM(126), SITE(169368), t257280, uint32_t(7)); }); });
for (Walk t257281(listed({Value(0.3), Value(1.95)})); t257281.next();) { Value y_102017 = t257281.now();
(void)({ const Value t257282 = p_102008; ({ const Value t257283[] = {Value(0.02), add(y_102017, Value(0.1)), Value(0.1), TX(16632), G.INK13_5082, Value(0.012)}; invoke(t257282, NM(112), SITE(169369), t257283, uint32_t(6)); }); });
}
for (Walk t257284(listed({Value(0.82), Value(1.6)})); t257284.next();) { Value y_102018 = t257284.now();
(void)({ const Value t257285 = p_102008; ({ const Value t257286[] = {Value(0.25), y_102018, Value(6.2), Value(0.11), TX(1663), G.INK13_5082, Value(0.01)}; invoke(t257285, NM(126), SITE(169370), t257286, uint32_t(7)); }); });
}
for (Walk t257287(listed({Value(2.5), Value(3.9), Value(5.6)})); t257287.next();) { Value a2_102019 = t257287.now();
(void)({ const Value t257288 = p_102008; ({ const Value t257289[] = {a2_102019, Value(0.9), Value(0.12), Value(0.74), TX(16633), G.INK13_5082, Value(0.008)}; invoke(t257288, NM(126), SITE(169371), t257289, uint32_t(7)); }); });
}
for (Walk t257290(listed({Value(0.02), Value(2.2)})); t257290.next();) { Value y_102020 = t257290.now();
(void)f19090(1.35, y_102020, MISSING, p_102008);
}
(void)({ const Value t257291 = p_102008; ({ const Value t257292[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1679), G.INK13_5082, Value(0.02)}; invoke(t257291, NM(126), SITE(169372), t257292, uint32_t(7)); }); });
for (Walk t257293(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t257293.next();) { Value y_102021 = t257293.now();
(void)f19090(5.0, y_102021, MISSING, p_102008);
}
(void)({ const Value t257294 = p_102008; ({ const Value t257295[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1679), G.INK13_5082, Value(0.02)}; invoke(t257294, NM(126), SITE(169373), t257295, uint32_t(7)); }); });
(void)({ const Value t257296 = p_102008; ({ const Value t257297[] = {Value(5.0), Value(1.26), Value(0.26), TX(1636)}; invoke(t257296, NM(112), SITE(169374), t257297, uint32_t(4)); }); });
(void)({ const Value t257298 = p_102008; ({ const Value t257299[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1625), Value(0.09)}; invoke(t257298, NM(255), SITE(169375), t257299, uint32_t(3)); }); });
(void)({ const Value t257300 = p_102008; ({ const Value t257301[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4163), G.INK13_5082, Value(0.1)}; invoke(t257300, NM(126), SITE(169376), t257301, uint32_t(7)); }); });
(void)({ const Value t257302 = p_102008; ({ const Value t257303[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3822), G.INK13_5082, Value(0.12)}; invoke(t257302, NM(126), SITE(169377), t257303, uint32_t(7)); }); });
(void)({ const Value t257304 = p_102008; ({ const Value t257305[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4139), G.INK13_5082, Value(0.08)}; invoke(t257304, NM(126), SITE(169378), t257305, uint32_t(7)); }); });
if (!truthy(bare6_102009)) {
{
(void)({ const Value t257306 = p_102008; ({ const Value t257307[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(16634), G.INK13_5082, Value(0.06)}; invoke(t257306, NM(126), SITE(169379), t257307, uint32_t(7)); }); });
(void)({ const Value t257308 = p_102008; ({ const Value t257309[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4149), G.INK13_5082, Value(0.05)}; invoke(t257308, NM(126), SITE(169380), t257309, uint32_t(7)); }); });
{ double n3_102022 = 0.0;
for (; (n3_102022 < 7.0); (n3_102022 = (n3_102022 + 1.0))) {
(void)({ const Value t257311 = p_102008; ({ const Value t257312[] = {Value((0.8 + (n3_102022 * 0.18))), Value(1.01), Value(0.014), TX(1661), Value(0.0)}; invoke(t257311, NM(112), SITE(169381), t257312, uint32_t(5)); }); });
} }
(void)({ const Value t257313 = p_102008; ({ const Value t257314[] = {Value(1.8), Value(1.26), Value(0.035), TX(1660)}; invoke(t257313, NM(112), SITE(169382), t257314, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t257315 = p_102008; ({ const Value t257316[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5260), Value(0.0)}; invoke(t257315, NM(126), SITE(169383), t257316, uint32_t(6)); }); });
for (Walk t257317(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t257317.next();) { const Value t257318 = listOf(t257317.now()); Value a2_102023 = element(t257318, 0.0); Value b_102024 = element(t257318, 1.0);
(void)({ const Value t257319 = p_102008; ({ const Value t257320[] = {glue({TX(1643), a2_102023, TX(197), b_102024, TX(16635)}), Value(0.0), TX(1676), Value(0.02)}; invoke(t257319, NM(217), SITE(169384), t257320, uint32_t(4)); }); });
}
}
}
return undefined;
}
// play 160715
Value w19122(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102101 = c.fn->held_()[0];  Value c2_102102 = c[0]; 
return ({ const Value t257499 = made(SHAPE(892), {G.seizes_6877, G.folds2_6878, G.cooks_6881, G.leaves3_6883}); const Value t257500 = element(t257499, get(d_102101, NM(135), SITE(169476))); ({ const Value t257501[] = {c2_102102, d_102101}; call(t257500, t257499, t257501, uint32_t(2)); }); });
}
// function 162557
Value w19310(const Call& c) { (void)c;      
return Value(1.0);
}
// function 163650
Value w19462(const Call& c) { (void)c;     Value q3_102996 = c[0]; 
return Value(equal(get(q3_102996, NM(49), SITE(171733)), TX(16743)));
}
// bonnet 163862
Value w19493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103129 = c[0]; Value V3_103130 = c[1]; Value G16_103131 = c[2]; Value rudy_103132 = c[3]; Value R3_103133 = c[4]; 
Value L3_103134 = get(get(get(self, NM(930), SITE(172145)), NM(1146), SITE(172146)), NM(851), SITE(172147)); Value q2_103135 = ({ const Value t260459 = L3_103134; !truthy(t260459) ? t260459 : (truthy(get(G16_103131, NM(555), SITE(172150))) ? get(L3_103134, NM(776), SITE(172148)) : get(L3_103134, NM(1279), SITE(172149))); });
if ((!truthy(q2_103135) || less(lengthOf(q2_103135, SITE(172151)), Value(3.0), 0))) {
return undefined;
}
double w_103136 = ({ Value t260462 = element(({ const Value t260460 = q2_103135; ({ const Value t260461[] = {Value((-1.0))}; invoke(t260460, NM(53), SITE(172152), t260461, uint32_t(1)); }); }), 0.0); (num(t260462) - num(element(element(q2_103135, 0.0), 0.0))); }); Value m3_103137 = (truthy(R3_103133) ? get(get(self, NM(445), SITE(172153)), NM(670), SITE(172154)) : (truthy(rudy_103132) ? Value((num(get(get(get(get(self, NM(445), SITE(172155)), NM(53), SITE(172156)), NM(1491), SITE(172157)), NM(7), SITE(172158))) - 0.02)) : add(get(get(get(get(self, NM(445), SITE(172159)), NM(53), SITE(172160)), NM(632), SITE(172161)), NM(7), SITE(172162)), Value(0.1))));
(void)({ const Value t260463 = p_103129; ({ const Value t260464[] = {({ const Value t260465 = V3_103130; ({ const Value t260466[] = {m3_103137}; invoke(t260465, NM(83), SITE(172163), t260466, uint32_t(1)); }); }), ({ Value t260467 = get(V3_103130, NM(88), SITE(172164)); add(t260467, Value((0.05 * num(get(V3_103130, NM(135), SITE(172165)))))); }), Value(function(w19494, "", 1, {Value(w_103136), self}, 2))}; invoke(t260463, NM(53), SITE(172166), t260464, uint32_t(3)); }); });
return undefined;
}
// extras 163881
Value w19497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103152 = c[0]; Value where_103153 = c[1]; 
const Value t260493 = c2_103152; needObject(t260493); Value p_103154 = get(t260493, NM(221), SITE(172186)); Value P14_103155 = get(t260493, NM(633), SITE(172187)); Value V3_103156 = get(t260493, NM(2205), SITE(172188)); Value X_103157 = get(t260493, NM(83), SITE(172189)); Value s2_103158 = get(t260493, NM(77), SITE(172190)); Value t_103159 = get(t260493, NM(122), SITE(172191)); Value B12_103160 = get(V3_103156, NM(88), SITE(172192)); Value k_103161 = get(V3_103156, NM(135), SITE(172193)); Value at14_103162 = Value(function(w19498, "at14", 3, {p_103154, X_103157, B12_103160, k_103161}, 2));
if (truthy(({ Value t260494 = G.PLACE5_5124; element(t260494, get(self, NM(419), SITE(172194))); }))) {
(void)({ Value t260496; t260496 = ({ const Value t260498 = ({ Value t260497 = G.PLACE5_5124; element(t260497, get(self, NM(419), SITE(172195))); }); const Value t260499 = get(t260498, NM(3483), SITE(172196)); if (t260499.none()) goto L260495; ({ const Value t260500[] = {c2_103152, where_103153, at14_103162}; call(t260499, t260498, t260500, uint32_t(3)); }); }); L260495: t260496; });
} else {
if (equal(get(self, NM(419), SITE(172197)), TX(2884))) {
{
if (equal(where_103153, TX(1078))) {
{
if (truthy(get(s2_103158, NM(896), SITE(172198)))) {
(void)({ Value t260501 = add(get(get(get(P14_103155, NM(53), SITE(172199)), NM(1441), SITE(172200)), NM(7), SITE(172201)), Value(0.16)); f19498(t260501, Value(0.0), Value(function(w19499, "", 1, {t_103159}, 2)), p_103154, X_103157, B12_103160, k_103161); });
} else {
(void)({ Value t260502 = add(get(get(get(P14_103155, NM(53), SITE(172202)), NM(1441), SITE(172203)), NM(7), SITE(172204)), Value(0.16)); f19498(t260502, Value(0.0), Value(function(w19501, "", 1, {}, 2)), p_103154, X_103157, B12_103160, k_103161); });
}
}
}
if (truthy(({ const bool t260503 = equal(where_103153, TX(664)); !t260503 ? Value(t260503) : get(s2_103158, NM(3982), SITE(172205)); }))) {
{
double u_103171 = Jmod((num(t_103159) * 0.05), 1.0); Value a2_103172 = ({ const Value t260504[] = {add(element(get(P14_103155, NM(374), SITE(172206)), 1.0), Value(0.5)), add(get(P14_103155, NM(300), SITE(172207)), Value(0.3)), Value(u_103171)}; call(G.mix29_5207, undefined, t260504, uint32_t(3)); }); double y_103173 = (0.62 + (0.1 * std::sin((u_103171 * 9.0))));
(void)({ const Value t260505 = p_103154; ({ const Value t260506[] = {({ const Value t260507[] = {a2_103172}; call(X_103157, undefined, t260507, uint32_t(1)); }), ({ Value t260508 = get(V3_103156, NM(8), SITE(172208)); add(t260508, Value((y_103173 * num(k_103161)))); }), Value(function(w19503, "", 1, {t_103159}, 2))}; invoke(t260505, NM(53), SITE(172209), t260506, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t260509 = equal(where_103153, TX(664)); !t260509 ? Value(t260509) : get(s2_103158, NM(326), SITE(172210)); }))) {
(void)({ const Value t260510 = p_103154; ({ const Value t260511[] = {({ const Value t260512[] = {add(get(P14_103155, NM(447), SITE(172211)), Value(0.7))}; call(X_103157, undefined, t260512, uint32_t(1)); }), get(V3_103156, NM(8), SITE(172212)), Value(function(w19504, "", 1, {t_103159}, 2))}; invoke(t260510, NM(53), SITE(172213), t260511, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_103153, TX(1078))) {
(void)({ Value t260513 = get(get(get(P14_103155, NM(53), SITE(172214)), NM(3957), SITE(172215)), NM(7), SITE(172216)); Value t260514 = get(get(get(P14_103155, NM(53), SITE(172217)), NM(3957), SITE(172218)), NM(8), SITE(172219)); f19498(t260513, t260514, Value(function(w19506, "", 1, {s2_103158}, 2)), p_103154, X_103157, B12_103160, k_103161); });
}
if (truthy(({ const bool t260515 = equal(where_103153, TX(1078)); !t260515 ? Value(t260515) : get(s2_103158, NM(3985), SITE(172220)); }))) {
(void)({ Value t260516 = add(get(P14_103155, NM(2181), SITE(172221)), Value(0.6)); f19498(t260516, Value(1.6), Value(function(w19507, "", 1, {}, 2)), p_103154, X_103157, B12_103160, k_103161); });
}
Value w_103178 = get(get(P14_103155, NM(53), SITE(172222)), NM(2182), SITE(172223));
if (truthy(({ const bool t260517 = equal(where_103153, TX(1078)); !t260517 ? Value(t260517) : get(s2_103158, NM(3986), SITE(172224)); }))) {
(void)({ Value t260519 = ({ Value t260518 = get(w_103178, NM(7), SITE(172225)); add(t260518, Value((num(get(w_103178, NM(4), SITE(172226))) * 0.62))); }); Value t260520 = add(get(w_103178, NM(8), SITE(172227)), Value(0.3)); f19498(t260519, t260520, Value(function(w19508, "", 1, {}, 2)), p_103154, X_103157, B12_103160, k_103161); });
}
if (truthy(({ const bool t260521 = equal(where_103153, TX(1078)); !t260521 ? Value(t260521) : get(s2_103158, NM(2671), SITE(172228)); }))) {
(void)({ Value t260523 = ({ Value t260522 = get(w_103178, NM(7), SITE(172229)); add(t260522, Value((num(get(w_103178, NM(4), SITE(172230))) * 0.3))); }); Value t260524 = add(get(w_103178, NM(8), SITE(172231)), Value(0.5)); f19498(t260523, t260524, Value(function(w19509, "", 1, {}, 2)), p_103154, X_103157, B12_103160, k_103161); });
}
if (truthy(({ const Value t260526 = ({ const bool t260525 = equal(where_103153, TX(664)); !t260525 ? Value(t260525) : get(s2_103158, NM(3988), SITE(172232)); }); !truthy(t260526) ? t260526 : Value(!truthy(get(self, NM(336), SITE(172233)))); }))) {
{
double L3_103184 = (({ Value t260527 = get(P14_103155, NM(300), SITE(172234)); (num(t260527) - num(get(P14_103155, NM(12), SITE(172235)))); }) + 1.0); double a2_103185 = ({ double t260528 = (num(get(P14_103155, NM(12), SITE(172236))) - 0.4); (t260528 + Jmod((num(t_103159) * 0.16), L3_103184)); });
(void)({ const Value t260529 = p_103154; ({ const Value t260530[] = {({ const Value t260531[] = {Value(a2_103185)}; call(X_103157, undefined, t260531, uint32_t(1)); }), get(V3_103156, NM(8), SITE(172237)), Value(function(w19510, "", 1, {t_103159}, 2))}; invoke(t260529, NM(53), SITE(172238), t260530, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// function 164140
Value w19559(const Call& c) { (void)c;   const Value f3_103286 = c.fn->held_()[0];  Value x_103287 = c[0]; 
return Value(equal(get(x_103287, NM(181), SITE(172608)), f3_103286));
}
// back 164242
Value w19574(const Call& c) { (void)c;     Value p_103332 = c[0]; Value P14_103333 = c[1]; 
return ({ const Value t261013 = p_103332; ({ const Value t261014[] = {Value((num(get(P14_103333, NM(300), SITE(172674))) - 0.42)), Value(0.02), Value(function(w19575, "", 1, {}, 2)), Value(0.18)}; invoke(t261013, NM(431), SITE(172675), t261014, uint32_t(4)); }); });
}
// function 164287
Value w19588(const Call& c) { (void)c;   const Value t_103348 = c.fn->held_()[0]; const Value kick_103349 = c.fn->held_()[1];  Value p3_103370 = c[0]; 
(void)({ const Value t261080 = p3_103370; ({ const Value t261081[] = {TX(16802), TX(4173)}; invoke(t261080, NM(217), SITE(172726), t261081, uint32_t(2)); }); });
(void)({ const Value t261082 = p3_103370; ({ const Value t261083[] = {TX(16803), TX(1630)}; invoke(t261082, NM(217), SITE(172727), t261083, uint32_t(2)); }); });
(void)({ const Value t261084 = p3_103370; ({ const Value t261085[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(210), Value(0.02)}; invoke(t261084, NM(183), SITE(172728), t261085, uint32_t(3)); }); });
if ((less(t_103348, kick_103349, 1) && less(t_103348, add(kick_103349, Value(3.4)), 0))) {
{ double n3_103371 = 0.0;
for (; (n3_103371 < 3.0); (n3_103371 = (n3_103371 + 1.0))) {
(void)({ const Value t261087 = p3_103370; ({ const Value t261088[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_103371 * 0.07))), Value(0.2), Value(1.5), glue({TX(16804), Value((0.8 - (n3_103371 * 0.2))), TX(21)}), Value(0.018)}; invoke(t261087, NM(175), SITE(172729), t261088, uint32_t(7)); }); });
} }
}
return undefined;
}
// buy 164418
Value w19606(const Call& c) { Globals& G = *now_; (void)c;     Value d_103406 = c[0]; 
return made(SHAPE(2611), {TX(15261), listed({({ const Value t261122[] = {d_103406, Value(function(w19607, "", 1, {d_103406}, 2)), Value(16.2)}; call(G.scene2_5240, undefined, t261122, uint32_t(3)); })})});
}
// sec6 164515
Value w19619(const Call& c) { (void)c;     Value v_103440 = c[0]; 
return ({ const Value t261168 = Value(num(v_103440)); ({ const Value t261169[] = {Value(3.0)}; invoke(t261168, NM(174), SITE(172796), t261169, uint32_t(1)); }); });
}
// live 165328
Value w19739(const Call& c) { (void)c;      
return undefined;
}
// show 165742
Value w19794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104064 = c[0]; 
Value s2_104065 = get(self, NM(1125), SITE(173859));
if (equal(get(s2_104065, NM(929), SITE(173860)), p_104064)) {
return undefined;
}
(void)({ const Value t262841 = (less(get(s2_104065, NM(588), SITE(173863)), Value(0.5), 1) ? get(s2_104065, NM(929), SITE(173861)) : get(s2_104065, NM(385), SITE(173862))); set(s2_104065, NM(385), t262841, SITE(173864)); t262841; });
(void)({ const Value t262842 = get(self, NM(4001), SITE(173865)); set(s2_104065, NM(4002), t262842, SITE(173866)); t262842; });
(void)({ const Value t262843 = p_104064; set(s2_104065, NM(929), t262843, SITE(173867)); t262843; });
(void)({ const double t262844 = (truthy(get(self, NM(523), SITE(173868))) ? 1.0 : 0.0); set(s2_104065, NM(588), Value(t262844), SITE(173869)); t262844; });
(void)({ const Value t262845 = null; set(self, NM(4001), t262845, SITE(173870)); t262845; });
return undefined;
}
// wall 166727
Value w19914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104608 = c[0]; Value b_104609 = c[1]; Value d_104610 = c[2]; 
Value k_104611 = get(self, NM(135), SITE(175078));
(void)({ const Value t264230 = TX(17048); set(x_104608, NM(25), t264230, SITE(175079)); t264230; });
(void)({ const Value t264231 = x_104608; ({ const Value t264232[] = {Value(0.0), Value(0.0), get(b_104609, NM(27), SITE(175080)), get(b_104609, NM(40), SITE(175081))}; invoke(t264231, NM(44), SITE(175082), t264232, uint32_t(4)); }); });
{ double a2_104612 = 0.0;
for (; (a2_104612 < 1.0); (void)(a2_104612 = (a2_104612 + 0.06))) {
{
(void)({ const Value t264234 = TX(17160); set(x_104608, NM(25), t264234, SITE(175083)); t264234; });
(void)({ const Value t264235 = x_104608; ({ const Value t264236[] = {Value((a2_104612 * num(k_104611))), Value(0.0), Value((0.028 * num(k_104611))), get(b_104609, NM(40), SITE(175084))}; invoke(t264235, NM(44), SITE(175085), t264236, uint32_t(4)); }); });
}
} }
{ double i_104613 = 0.0;
for (; (i_104613 < 260.0); (i_104613 = (i_104613 + 1.0))) {
{
(void)({ const Value t264238 = (truthy(Jmod(i_104613, 2.0)) ? TX(17161) : TX(17162)); set(x_104608, NM(25), t264238, SITE(175086)); t264238; });
(void)({ const Value t264239 = x_104608; ({ const Value t264240[] = {Value(({ Value t264242 = ({ const Value t264241[] = {Value(1.0), Value(i_104613)}; call(G.hash_224, undefined, t264241, uint32_t(2)); }); (num(t264242) * num(get(b_104609, NM(27), SITE(175087)))); })), Value(({ Value t264244 = ({ const Value t264243[] = {Value(2.0), Value(i_104613)}; call(G.hash_224, undefined, t264243, uint32_t(2)); }); (num(t264244) * num(get(b_104609, NM(40), SITE(175088)))); })), Value(((2.0 + (4.0 * num(({ const Value t264245[] = {Value(3.0), Value(i_104613)}; call(G.hash_224, undefined, t264245, uint32_t(2)); })))) * num(d_104610))), Value((1.1 * num(d_104610)))}; invoke(t264239, NM(44), SITE(175089), t264240, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 167841
Value w20065(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105246 = c[0]; 
(void)({ const Value t265840 = p2_105246; ({ const Value t265841[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17363), G.INK20_5408, Value(0.01)}; invoke(t265840, NM(126), SITE(175994), t265841, uint32_t(7)); }); });
{ Box* i_105247 = box(Value(0.0));
for (bool t265842 = false;; t265842 = true) { if (t265842) { i_105247 = box(i_105247->v); (i_105247->v = Value((num(i_105247->v) + 1.0)));
 } if (!less(i_105247->v, Value(11.0), 0)) break;
(void)({ const Value t265843 = p2_105246; ({ const Value t265844[] = {Value((0.09 + (num(i_105247->v) * 0.13))), Value(0.16), Value(function(w20066, "", 1, {Value(reinterpret_cast<uint64_t>(i_105247), 0)}, 2)), Value(0.0)}; invoke(t265843, NM(431), SITE(175995), t265844, uint32_t(4)); }); });
} }
return undefined;
}
// live 168232
Value w20130(const Call& c) { (void)c;      
return Value(0.0);
}
// function 168353
Value w20156(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105470 = c[0]; 
(void)({ const Value t266463 = p2_105470; ({ const Value t266464[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t266463, NM(315), SITE(176238), t266464, uint32_t(3)); }); });
for (Walk t266465(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t266465.next();) { const Value t266466 = listOf(t266465.now()); Value a2_105471 = element(t266466, 0.0); Value b_105472 = element(t266466, 1.0);
(void)({ const Value t266467 = p2_105470; ({ const Value t266468[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_105471, b_105472})}), TX(1636), Value(0.03)}; invoke(t266467, NM(255), SITE(176239), t266468, uint32_t(3)); }); });
}
(void)({ const Value t266469 = p2_105470; ({ const Value t266470[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4480), G.INK20_5408, Value(0.02)}; invoke(t266469, NM(126), SITE(176240), t266470, uint32_t(7)); }); });
(void)({ const Value t266471 = p2_105470; ({ const Value t266472[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1635)}; invoke(t266471, NM(112), SITE(176241), t266472, uint32_t(4)); }); });
(void)({ const Value t266473 = p2_105470; ({ const Value t266474[] = {Value(0.12), Value(1.58), Value(0.11), TX(1635)}; invoke(t266473, NM(112), SITE(176242), t266474, uint32_t(4)); }); });
(void)({ const Value t266475 = p2_105470; ({ const Value t266476[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1697), Value(0.0)}; invoke(t266475, NM(112), SITE(176243), t266476, uint32_t(5)); }); });
(void)({ const Value t266477 = p2_105470; ({ const Value t266478[] = {Value(0.12), Value(1.58), Value(0.03), TX(1697), Value(0.0)}; invoke(t266477, NM(112), SITE(176244), t266478, uint32_t(5)); }); });
(void)({ const Value t266479 = p2_105470; ({ const Value t266480[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5572)}; invoke(t266479, NM(126), SITE(176245), t266480, uint32_t(5)); }); });
(void)({ const Value t266481 = p2_105470; ({ const Value t266482[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5180)}; invoke(t266481, NM(126), SITE(176246), t266482, uint32_t(5)); }); });
return undefined;
}
// function 168494
Value w20178(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105537 = c[0]; 
{ double i_105538 = 0.0;
for (; (i_105538 < 2.0); (i_105538 = (i_105538 + 1.0))) {
(void)({ const Value t266672 = p2_105537; ({ const Value t266673[] = {Value((-0.05)), Value((0.008 * i_105538)), Value(0.1), Value(0.01), TX(17470), G.INK20_5408, Value(0.0), Value(0.004)}; invoke(t266672, NM(126), SITE(176306), t266673, uint32_t(8)); }); });
} }
return undefined;
}
// function 168636
Value w20200(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105588 = c[0]; 
(void)({ const Value t266833 = p2_105588; ({ const Value t266834[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t266833, NM(315), SITE(176367), t266834, uint32_t(4)); }); });
(void)({ const Value t266835 = p2_105588; ({ const Value t266836[] = {Value(0.0), Value(0.0), Value(0.058), TX(4073), G.INK20_5408, Value(0.004)}; invoke(t266835, NM(112), SITE(176368), t266836, uint32_t(6)); }); });
(void)({ const Value t266837 = p2_105588; ({ const Value t266838[] = {Value(0.0), Value(0.0), Value(0.047), TX(17488), G.INK20_5408, Value(0.002)}; invoke(t266837, NM(112), SITE(176369), t266838, uint32_t(6)); }); });
(void)({ const Value t266839 = p2_105588; ({ const Value t266840[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4073), Value(0.013)}; invoke(t266839, NM(175), SITE(176370), t266840, uint32_t(7)); }); });
(void)({ const Value t266841 = p2_105588; ({ const Value t266842[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(17489), Value(0.004)}; invoke(t266841, NM(175), SITE(176371), t266842, uint32_t(7)); }); });
return undefined;
}
// function 168780
Value w20229(const Call& c) { (void)c;   const Value E2_105664 = c.fn->held_()[0]; const Value t_105666 = c.fn->held_()[1];  Value p2_105673 = c[0]; 
return ({ const Value t267042 = E2_105664; ({ const Value t267043[] = {p2_105673, t_105666}; invoke(t267042, NM(479), SITE(176549), t267043, uint32_t(2)); }); });
}
// sleeve 168803
Value w20230(const Call& c) { (void)c;     Value p_105674 = c[0]; Value q2_105675 = c[1]; Value c2_105676 = c[2]; Value w_105677 = c[3]; 
return ({ const Value t267044 = p_105674; ({ const Value t267045[] = {q2_105675, c2_105676, w_105677}; invoke(t267044, NM(255), SITE(176550), t267045, uint32_t(3)); }); });
}
// clockface 169153
Value w20253(const Call& c) { Globals& G = *now_; (void)c;     Value p_105796 = c[0]; Value a2_105797 = c[1]; Value b_105798 = c[2]; Value r_105799 = c[3]; Value hr_105800 = c[4]; Value mn_105801 = c[5]; Value t267229 = c[6]; if (t267229.undef()) t267229 = Value(object()); Value o_105802 = t267229; 
(void)({ const Value t267230 = p_105796; ({ const Value t267231[] = {a2_105797, b_105798, r_105799, ({ const Value t267232 = get(o_105802, NM(206), SITE(176634)); truthy(t267232) ? t267232 : TX(5572); })}; invoke(t267230, NM(112), SITE(176635), t267231, uint32_t(4)); }); });
(void)({ const Value t267233 = p_105796; ({ const Value t267234[] = {a2_105797, b_105798, Value((num(r_105799) * 0.87)), TX(17560)}; invoke(t267233, NM(112), SITE(176636), t267234, uint32_t(4)); }); });
{ double i_105804 = 0.0;
for (; (i_105804 < 12.0); (i_105804 = (i_105804 + 1.0))) {
{
double q2_105805 = (({ double t267236 = i_105804; (t267236 * num(G.TAU86_5462)); }) / 12.0); double u_105806 = (truthy(Jmod(i_105804, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t267237 = p_105796; ({ const Value t267238[] = {listed({listed({add(a2_105797, Value(((num(({ const Value t267239[] = {Value(q2_105805)}; call(G.sin11_5466, undefined, t267239, uint32_t(1)); })) * num(r_105799)) * u_105806))), add(b_105798, Value(((num(({ const Value t267240[] = {Value(q2_105805)}; call(G.cos10_5467, undefined, t267240, uint32_t(1)); })) * num(r_105799)) * u_105806)))}), listed({add(a2_105797, Value(((num(({ const Value t267241[] = {Value(q2_105805)}; call(G.sin11_5466, undefined, t267241, uint32_t(1)); })) * num(r_105799)) * 0.8))), add(b_105798, Value(((num(({ const Value t267242[] = {Value(q2_105805)}; call(G.cos10_5467, undefined, t267242, uint32_t(1)); })) * num(r_105799)) * 0.8)))})}), TX(17305), Value((truthy(Jmod(i_105804, 3.0)) ? (num(r_105799) * 0.025) : (num(r_105799) * 0.05)))}; invoke(t267237, NM(183), SITE(176637), t267238, uint32_t(3)); }); });
}
} }

(void)({ double t267245 = (({ double t267244 = ({ double t267243 = Jmod(num(hr_105800), 12.0); (t267243 + (num(mn_105801) / 60.0)); }); (t267244 * num(G.TAU86_5462)); }) / 12.0); f20254(t267245, 0.44, (num(r_105799) * 0.085), undefined, p_105796, a2_105797, r_105799, b_105798); });
(void)({ double t267246 = ((num(mn_105801) * num(G.TAU86_5462)) / 60.0); f20254(t267246, 0.66, (num(r_105799) * 0.06), undefined, p_105796, a2_105797, r_105799, b_105798); });
if (({ Value t267247 = get(o_105802, NM(1790), SITE(176638)); !equal(t267247, ({ 0.0; undefined; })); })) {
(void)({ double t267249 = (({ double t267248 = std::floor(num(get(o_105802, NM(1790), SITE(176639)))); (t267248 * num(G.TAU86_5462)); }) / 60.0); f20254(t267249, 0.7, (num(r_105799) * 0.02), TX(16854), p_105796, a2_105797, r_105799, b_105798); });
}
(void)({ const Value t267250 = p_105796; ({ const Value t267251[] = {a2_105797, b_105798, Value((num(r_105799) * 0.05)), TX(16854), Value(0.0)}; invoke(t267250, NM(112), SITE(176640), t267251, uint32_t(5)); }); });
return undefined;
}
// drops 169188
Value w20260(const Call& c) { Globals& G = *now_; (void)c;     Value p_105834 = c[0]; Value t_105835 = c[1]; Value w_105836 = c[2]; Value h4_105837 = c[3]; Value n3_105838 = c[4]; 
(void)({ const Value t267296[] = {p_105834, t_105835, w_105836, h4_105837, n3_105838, Value(3.0)}; call(G.rain_5423, undefined, t267296, uint32_t(6)); });
(void)({ const Value t267297[] = {p_105834, t_105835, w_105836, Value(Jround((num(n3_105838) / 4.0)))}; call(G.splash_5424, undefined, t267297, uint32_t(4)); });
return undefined;
}
// function 169433
Value w20300(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105969 = c[0]; 
(void)({ const Value t267663 = p2_105969; ({ const Value t267664[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17344), G.INK21_5463, Value(0.01)}; invoke(t267663, NM(126), SITE(176853), t267664, uint32_t(7)); }); });
(void)({ const Value t267665 = p2_105969; ({ const Value t267666[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6118), G.INK21_5463, Value(0.02)}; invoke(t267665, NM(126), SITE(176854), t267666, uint32_t(7)); }); });
(void)({ const Value t267667 = p2_105969; ({ const Value t267668[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(17631), G.INK21_5463, Value(0.02)}; invoke(t267667, NM(126), SITE(176855), t267668, uint32_t(7)); }); });
(void)({ const Value t267669 = p2_105969; ({ const Value t267670[] = {TX(17632), Value(0.25), Value(0.25), Value(0.11), TX(17351), TX(11), Value(600.0)}; invoke(t267669, NM(122), SITE(176856), t267670, uint32_t(7)); }); });
return undefined;
}
// village 169939
Value w20395(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(17764), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(17765), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(17766), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w20396, "back", 3, {}, 2)), Value(function(w20397, "live", 3, {}, 2))});
}
// dotnear 170655
Value w20518(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106551 = c[0]; 
return ({ const Value t269388[] = {Value(1.7), Value(0.0), Value(function(w20519, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4403), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4593), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w20520, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269388, uint32_t(4)); });
}
// function 170816
Value w20557(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106671 = c[0]; 
{ double i_106672 = 0.0;
for (; (i_106672 < 4.0); (i_106672 = (i_106672 + 1.0))) {
(void)({ const Value t269656 = p2_106671; ({ const Value t269657[] = {Value((-0.08)), Value((0.04 - (i_106672 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t269658[] = {Value(i_106672), Value(2.0)}; call(G.hash_224, undefined, t269658, uint32_t(2)); }))))), Value(0.003), TX(17973), Value(0.0)}; invoke(t269656, NM(126), SITE(177741), t269657, uint32_t(6)); }); });
} }
(void)({ const Value t269659[] = {p2_106671, TX(17897), Value((-0.02)), Value((-0.05)), Value(0.024), TX(17636), Value(0.06)}; call(G.hand5_5507, undefined, t269659, uint32_t(7)); });
return undefined;
}
// function 171021
Value w20597(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106796 = c.fn->held_()[0]; const Value v_106797 = c.fn->held_()[1];  Value p2_106798 = c[0]; 
if (less(u_106796, Value(0.0), 1)) {
(void)({ const Value t269966 = p2_106798; ({ const Value t269967[] = {(less(u_106796, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t269968[] = {Value(0.225), Value(0.24), Value((num(u_106796) / 0.4))}; call(G.mix39_5465, undefined, t269968, uint32_t(3)); }), ({ const Value t269969[] = {Value(0.165), Value(0.145), Value((num(u_106796) / 0.4))}; call(G.mix39_5465, undefined, t269969, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t269970[] = {Value(0.24), Value(0.278), Value(((num(u_106796) - 0.4) / 0.6))}; call(G.mix39_5465, undefined, t269970, uint32_t(3)); }), ({ const Value t269971[] = {Value(0.145), Value(0.2), Value(((num(u_106796) - 0.4) / 0.6))}; call(G.mix39_5465, undefined, t269971, uint32_t(3)); })})})), TX(17758), Value(0.0055)}; invoke(t269966, NM(183), SITE(177886), t269967, uint32_t(3)); }); });
}
(void)({ const Value t269972 = p2_106798; ({ const Value t269973[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_106797))), Value(0.09), Value(function(w20598, "", 1, {}, 2))}; invoke(t269972, NM(290), SITE(177887), t269973, uint32_t(5)); }); });
return undefined;
}
// is 171283
Value w20653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106947 = c[0]; Value id_106948 = c[1]; 
return Value((equal(get(self, NM(64), SITE(178104)), name_106947) && equal(({ Value t270335; t270335 = ({ const Value t270336 = get(self, NM(217), SITE(178105)); if (t270336.none()) goto L270334; get(t270336, NM(49), SITE(178106)); }); L270334: t270335; }), id_106948)));
}
// function 171481
Value w20677(const Call& c) { (void)c;     Value q2_107036 = c[0]; 
return element(q2_107036, 0.0);
}
// coatIn 171596
Value w20693(const Call& c) { (void)c;     Value v_107058 = c[0]; 
return (truthy(({ const Value t270797 = regex(TX(6403), ""); ({ const Value t270798[] = {v_107058}; invoke(t270797, NM(210), SITE(178612), t270798, uint32_t(1)); }); })) ? Value(num(v_107058)) : v_107058);
}
// play 171837
Value w20737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107121 = ({ Value t271100; t271100 = ({ const Value t271101 = get(self, NM(494), SITE(178906)); if (t271101.none()) goto L271099; invoke(t271101, NM(242), SITE(178907), nullptr, uint32_t(0)); }); L271099: t271100; });
if (!truthy(({ Value t271103; t271103 = ({ const Value t271104 = get(self, NM(494), SITE(178908)); if (t271104.none()) goto L271102; lengthOf(t271104, SITE(178909)); }); L271102: t271103; }))) {
(void)({ const Value t271105 = null; set(self, NM(494), t271105, SITE(178910)); t271105; });
}
if (truthy(({ const Value t271106 = f3_107121; !truthy(t271106) ? t271106 : Value(!truthy(get(get(self, NM(324), SITE(178911)), NM(952), SITE(178912)))); }))) {
(void)({ const Value t271107 = get(self, NM(509), SITE(178913)); ({ const Value t271108[] = {f3_107121, Value(function(w20738, "", 0, {self}, 2))}; invoke(t271107, NM(371), SITE(178914), t271108, uint32_t(2)); }); });
}
return undefined;
}
// event 172152
Value w20809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107275 = c[0]; 
Value s2_107276 = get(self, NM(77), SITE(179680)); Value cars6_107277 = get(v_107275, NM(1955), SITE(179681)); Value out10_107278 = listed({({ const Value t271781 = self; invoke(t271781, NM(2072), SITE(179682), nullptr, uint32_t(0)); }), glue({TX(18211), ({ const Value t271782[] = {get(v_107275, NM(37), SITE(179683))}; call(G.h3_5539, undefined, t271782, uint32_t(1)); }), TX(2649)})}); Value can5_107279 = ({ const Value t271785 = ({ const Value t271783 = cars6_107277; ({ const Value t271784[] = {Value(function(w20810, "", 1, {}, 2))}; invoke(t271783, NM(472), SITE(179684), t271784, uint32_t(1)); }); }); ({ const Value t271786[] = {Value(function(w20811, "", 1, {}, 2))}; invoke(t271785, NM(55), SITE(179685), t271786, uint32_t(1)); }); });
Box* main_107280 = box(null); Value whose2_107281 = TX(2);
for (Walk t271787(cars6_107277); t271787.next();) { Value g_107284 = t271787.now();
{
Value enter2_107285 = ({ const Value t271788 = get(g_107284, NM(1952), SITE(179686)); ({ const Value t271789[] = {Value(function(w20812, "", 1, {}, 2))}; invoke(t271788, NM(355), SITE(179687), t271789, uint32_t(1)); }); }); Value rest5_107286 = ({ const Value t271790 = get(g_107284, NM(1952), SITE(179688)); ({ const Value t271791[] = {Value(function(w20813, "", 1, {enter2_107285}, 2))}; invoke(t271790, NM(52), SITE(179689), t271791, uint32_t(1)); }); });
if (truthy(({ const Value t271793 = ({ const Value t271792 = enter2_107285; !truthy(t271792) ? t271792 : Value(!truthy(main_107280->v)); }); !truthy(t271793) ? t271793 : Value(!truthy(get(enter2_107285, NM(854), SITE(179690)))); }))) {
{
(void)(main_107280->v = enter2_107285);
(void)(whose2_107281 = (!looseEqual(get(g_107284, NM(49), SITE(179692)), null) ? get(g_107284, NM(1938), SITE(179691)) : TX(2)));
}
}
if (truthy(({ const bool t271799 = (!truthy(can5_107279) && !truthy(main_107280->v)); !t271799 ? Value(t271799) : ({ const Value t271794 = regex(TX(3657), ""); ({ const Value t271795[] = {({ Value t271797; t271797 = ({ const Value t271798 = enter2_107285; if (t271798.none()) goto L271796; get(t271798, NM(854), SITE(179693)); }); L271796: t271797; })}; invoke(t271794, NM(210), SITE(179694), t271795, uint32_t(1)); }); }); }))) {
(void)(main_107280->v = ({ const Value t271802 = ({ const Value t271800 = get(g_107284, NM(1952), SITE(179695)); ({ const Value t271801[] = {Value(function(w20814, "", 1, {}, 2))}; invoke(t271800, NM(355), SITE(179696), t271801, uint32_t(1)); }); }); truthy(t271802) ? t271802 : null; }));
}
(void)({ const Value t271803 = out10_107278; ({ const Value t271804[] = {glue({TX(18181), (!looseEqual(get(g_107284, NM(110), SITE(179697)), null) ? glue({TX(18224), ({ const Value t271805[] = {g_107284}; call(G.pic_5532, undefined, t271805, uint32_t(1)); }), TX(2694)}) : TX(2)), (truthy(get(g_107284, NM(1938), SITE(179699))) ? glue({TX(18225), ({ const Value t271806[] = {get(g_107284, NM(1938), SITE(179698))}; call(G.h3_5539, undefined, t271806, uint32_t(1)); }), TX(18169)}) : TX(2)), (truthy(get(g_107284, NM(37), SITE(179701))) ? glue({TX(2707), ({ const Value t271807[] = {get(g_107284, NM(37), SITE(179700))}; call(G.h3_5539, undefined, t271807, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t271810 = enter2_107285; !truthy(t271810) ? t271810 : Value(!equal(enter2_107285, main_107280->v)); })) ? ({ const Value t271808 = self; ({ const Value t271809[] = {enter2_107285}; invoke(t271808, NM(1380), SITE(179702), t271809, uint32_t(1)); }); }) : TX(2)), ({ const Value t271815 = ({ const Value t271813 = ({ const Value t271811 = rest5_107286; ({ const Value t271812[] = {Value(function(w20815, "", 1, {Value(reinterpret_cast<uint64_t>(main_107280), 0)}, 2))}; invoke(t271811, NM(52), SITE(179703), t271812, uint32_t(1)); }); }); ({ const Value t271814[] = {Value(function(w20816, "", 1, {self}, 2))}; invoke(t271813, NM(16), SITE(179704), t271814, uint32_t(1)); }); }); ({ const Value t271816[] = {TX(2)}; invoke(t271815, NM(17), SITE(179705), t271816, uint32_t(1)); }); }), TX(2694)})}; invoke(t271803, NM(2), SITE(179706), t271804, uint32_t(1)); }); });
}
}
return made(SHAPE(2883), {get(v_107275, NM(1938), SITE(179707)), get(v_107275, NM(1516), SITE(179708)), listed({TX(2892)}), ({ const Value t271817 = out10_107278; ({ const Value t271818[] = {TX(2)}; invoke(t271817, NM(17), SITE(179709), t271818, uint32_t(1)); }); }), (truthy(main_107280->v) ? ({ const Value t271819 = self; ({ const Value t271820[] = {main_107280->v, ({ const Value t271823 = ({ const Value t271821 = listed({whose2_107281, get(main_107280->v, NM(476), SITE(179710))}); ({ const Value t271822[] = {global(NM(501), SITE(179711))}; invoke(t271821, NM(52), SITE(179712), t271822, uint32_t(1)); }); }); ({ const Value t271824[] = {TX(2762)}; invoke(t271823, NM(17), SITE(179713), t271824, uint32_t(1)); }); })}; invoke(t271819, NM(1961), SITE(179714), t271820, uint32_t(2)); }); }) : glue({TX(18226)}))});
}
// known 172214
Value w20838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(77), SITE(179881)), NM(1912), SITE(179882)), NM(1449), SITE(179883)), Value(0.0), 1));
}
// function 172248
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value x_107385 = c[0]; 
return glue({TX(18319), (truthy(get(x_107385, NM(2071), SITE(179988))) ? TX(13786) : TX(2)), TX(4798), ({ const Value t272095[] = {get(x_107385, NM(122), SITE(179989))}; call(G.h3_5539, undefined, t272095, uint32_t(1)); }), TX(2649)});
}
// function 172480
Value w20922(const Call& c) { (void)c;     const Value t272536 = listOf(c[0]); Value l_107513 = element(t272536, 0.0); Value s2_107514 = element(t272536, 1.0); 
return listed({s2_107514, l_107513});
}
// function 172506
Value w20925(const Call& c) { Globals& G = *now_; (void)c;     Value o_107519 = c[0]; 
return get(({ Value t272568 = get(element(G.cars5_5557, o_107519), NM(1337), SITE(180444)); element(t272568, get(G.S36_5579, NM(1337), SITE(180445))); }), NM(1862), SITE(180446));
}
// pedals 173149
Value w20971(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_5624 = ({ const Value t272955 = global(NM(1028), SITE(180801)); invoke(t272955, NM(939), SITE(180802), nullptr, uint32_t(0)); }));
(void)({ const Value t272956 = G.host3_5560; ({ const Value t272957[] = {TX(4748), made(SHAPE(1058), {(truthy(G.reined_5625) ? Value(0.0) : (truthy(({ Value t272959; t272959 = ({ const Value t272960 = G.aided_5623; if (t272960.none()) goto L272958; get(t272960, NM(97), SITE(180805)); }); L272958: t272959; })) ? get(G.aided_5623, NM(1865), SITE(180803)) : get(G.S36_5579, NM(1865), SITE(180804)))), Value(({ Value t272965 = get(G.S36_5579, NM(535), SITE(180806)); Value t272966 = ({ const Value t272964 = ({ Value t272962; t272962 = ({ const Value t272963 = G.aided_5623; if (t272963.none()) goto L272961; get(t272963, NM(535), SITE(180807)); }); L272961: t272962; }); truthy(t272964) ? t272964 : Value(0.0); }); Jmax(Jmax(num(t272965), num(t272966)), num(G.reined_5625)); })), get(G.S36_5579, NM(1918), SITE(180808))})}; invoke(t272956, NM(2317), SITE(180809), t272957, uint32_t(2)); }); });
return undefined;
}
// crank6 173707
Value w21048(const Call& c) { Globals& G = *now_; (void)c;     Value v_107668 = c[0]; 
(void)(G.cranking_5720 = v_107668);
if (truthy(v_107668)) {
(void)({ const Value t273414 = G.host3_5560; ({ const Value t273415[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value((truthy(get(G.S36_5579, NM(1721), SITE(181262))) ? num(get(get(G.S36_5579, NM(2327), SITE(181260)), NM(4054), SITE(181261))) : 0.0))})}; invoke(t273414, NM(2317), SITE(181263), t273415, uint32_t(2)); }); });
}
(void)({ const Value t273416 = G.host3_5560; ({ const Value t273417[] = {TX(1144), made(SHAPE(61), {v_107668})}; invoke(t273416, NM(2317), SITE(181264), t273417, uint32_t(2)); }); });
return undefined;
}
// bDown 173766
Value w21060(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_5732 = Value(false)); (call(G.live2_5665, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_5735, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5736, undefined, nullptr, uint32_t(0)) : call(G.downDown_5733, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_5712, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t273459 = less(get(get(G.host3_5560, NM(939), SITE(181310)), NM(1394), SITE(181311)), Value(0.0), 1); t273459 ? Value(t273459) : ({ const Value t273458[] = {Value(true)}; call(G.power_5713, undefined, t273458, uint32_t(1)); }); }); (({ const Value t273460[] = {Value(true)}; call(G.crank6_5721, undefined, t273460, uint32_t(1)); })); }) : (truthy(call(G.nosNow_5634, undefined, nullptr, uint32_t(0))) ? f6050(Value(true)) : (truthy(({ const Value t273464 = ({ const bool t273463 = equal(get(G.S36_5579, NM(1019), SITE(181313)), TX(38)); !t273463 ? Value(t273463) : get(get(get(G.S36_5579, NM(930), SITE(181314)), NM(1432), SITE(181315)), NM(2391), SITE(181316)); }); !truthy(t273464) ? t273464 : Value(less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t273461 = G.host3_5560; ({ const Value t273462[] = {TX(3036)}; invoke(t273461, NM(2317), SITE(181312), t273462, uint32_t(1)); }); }) : (truthy(call(G.auto2_5735, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5736, undefined, nullptr, uint32_t(0)) : call(G.downDown_5733, undefined, nullptr, uint32_t(0)))))));
}
// function 173829
Value w21081(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273518[] = {Value(1.0)}; call(G.next2_5740, undefined, t273518, uint32_t(1)); });
}
// nextMuch 173890
Value w21092(const Call& c) { Globals& G = *now_; (void)c;      
Value k_107703 = call(G.muchKey_5753, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t273597 = !truthy(k_107703); t273597 ? Value(t273597) : call(G.away2_5822, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t273599 = get(G.S36_5579, NM(1034), SITE(181441)); ({ const double t273598 = Jmod(num(add(element(get(G.S36_5579, NM(1034), SITE(181440)), k_107703), Value(1.0))), 4.0); put(t273599, k_107703, Value(t273598)); t273598; }); });
(void)({ const Value t273600 = G.store4_4336; ({ const Value t273601[] = {TX(3172), get(G.S36_5579, NM(1034), SITE(181442))}; invoke(t273600, NM(179), SITE(181443), t273601, uint32_t(2)); }); });
(void)f6051();
(void)({ const Value t273602[] = {({ Value t273603 = G.MUCH_5752; element(t273603, element(get(G.S36_5579, NM(1034), SITE(181444)), k_107703)); }), TX(18495)}; call(G.showEar_5748, undefined, t273602, uint32_t(2)); });
if ((equal(G.sheet9_5774, TX(18496)) || equal(G.sheet9_5774, TX(4790)))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// race 174141
Value w21139(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_5579, NM(1783), SITE(181651)))) {
return glue({TX(18590), ({ const Value t273788 = G.U_21; ({ const Value t273789[] = {TX(2440), get(({ const Value t273790[] = {get(G.S36_5579, NM(110), SITE(181652))}; call(G.track2_5584, undefined, t273790, uint32_t(1)); }), NM(1862), SITE(181653))}; invoke(t273788, NM(77), SITE(181654), t273789, uint32_t(2)); }); }), TX(13863)});
}
Value tr_107760 = ({ const Value t273791[] = {get(G.S36_5579, NM(110), SITE(181655))}; call(G.track2_5584, undefined, t273791, uint32_t(1)); }); Value b_107761 = ({ const Value t273792[] = {get(G.S36_5579, NM(110), SITE(181656))}; call(G.best_5608, undefined, t273792, uint32_t(1)); }); Value bk_107762 = ({ Value t273793 = G.SKILL_5611; element(t273793, get(G.S36_5579, NM(2344), SITE(181657))); });
return glue({({ const Value t273794[] = {TX(4739), TX(18591), ({ Arr* t273795 = array(2); t273795->push(listed({TX(2), TX(18592)})); spread(t273795, ({ const Value t273796 = G.WHERES_5580; ({ const Value t273797[] = {Value(function(w21140, "", 1, {}, 2))}; invoke(t273796, NM(16), SITE(181658), t273797, uint32_t(1)); }); })); Value{t273795}; }), get(G.S36_5579, NM(1745), SITE(181659)), add(({ const Value t273800 = ({ const Value t273798 = G.WHERES_5580; ({ const Value t273799[] = {Value(function(w21141, "", 1, {}, 2))}; invoke(t273798, NM(16), SITE(181660), t273799, uint32_t(1)); }); }); ({ const Value t273801[] = {TX(2762)}; invoke(t273800, NM(17), SITE(181661), t273801, uint32_t(1)); }); }), TX(18593))}; call(G.ask_5786, undefined, t273794, uint32_t(5)); }), ({ const Value t273802[] = {TX(18594)}; call(G.distance_5787, undefined, t273802, uint32_t(1)); }), ({ const Value t273803[] = {TX(2802), TX(18595), ({ Arr* t273804 = array(3); spread(t273804, (truthy(b_107761) ? listed({listed({TX(4750), TX(4751)})}) : Value(array()))); t273804->push(listed({TX(18596), TX(4752)})); t273804->push(listed({TX(3235), TX(18597)})); Value{t273804}; }), ((equal(get(G.S36_5579, NM(1756), SITE(181663)), TX(4750)) && !truthy(b_107761)) ? TX(18596) : get(G.S36_5579, NM(1756), SITE(181662)))}; call(G.ask_5786, undefined, t273803, uint32_t(4)); }), ({ const Value t273805[] = {TX(18507), TX(18598), listed({TX(18599), TX(18551), TX(18600)}), get(G.S36_5579, NM(2344), SITE(181664))}; call(G.ask_5786, undefined, t273805, uint32_t(4)); }), ({ const Value t273806[] = {TX(3336), TX(18601), listed({TX(18602), TX(18603)}), get(G.S36_5579, NM(1737), SITE(181665)), (truthy(get(G.S36_5579, NM(1737), SITE(181666))) ? TX(18604) : TX(18605))}; call(G.ask_5786, undefined, t273806, uint32_t(5)); }), ({ const Value t273807[] = {TX(18606), TX(18607), element(({ const Value t273808 = G.RULES_4003; ({ const Value t273809[] = {Value(function(w21142, "", 1, {}, 2))}; invoke(t273808, NM(355), SITE(181667), t273809, uint32_t(1)); }); }), 2.0), get(get(G.S36_5579, NM(2327), SITE(181668)), NM(1451), SITE(181669)), TX(18608)}; call(G.ask_5786, undefined, t273807, uint32_t(5)); }), ({ const Value t273810[] = {TX(18544), TX(18545), G.HOURS2_4525, get(get(G.tour_5823, NM(179), SITE(181670)), NM(102), SITE(181671))}; call(G.ask_5786, undefined, t273810, uint32_t(4)); }), ({ const Value t273811[] = {TX(18541), TX(18542), G.SKIES2_4527, get(get(G.tour_5823, NM(179), SITE(181672)), NM(410), SITE(181673)), TX(18609)}; call(G.ask_5786, undefined, t273811, uint32_t(5)); }), TX(18610), (truthy(get(get(G.S36_5579, NM(2327), SITE(181683)), NM(441), SITE(181684))) ? ({ const Value t273812[] = {TX(40), TX(13875), get(get(get(G.S36_5579, NM(930), SITE(181674)), NM(2116), SITE(181675)), NM(441), SITE(181676)), get(get(get(G.S36_5579, NM(930), SITE(181677)), NM(518), SITE(181678)), NM(288), SITE(181679)), glue({TX(18611), ({ const Value t273813 = G.U_21; ({ const Value t273814[] = {TX(4988), get(tr_107760, NM(1318), SITE(181680)), Value((less(get(tr_107760, NM(1318), SITE(181681)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t273813, NM(77), SITE(181682), t273814, uint32_t(3)); }); }), TX(18612)})}; call(G.slide3_5790, undefined, t273812, uint32_t(5)); }) : TX(2)), TX(18613), ({ const Value t273815 = Value((num(get(tr_107760, NM(1860), SITE(181685))) / num(bk_107762))); ({ const Value t273816[] = {Value(2.0)}; invoke(t273815, NM(174), SITE(181686), t273816, uint32_t(1)); }); }), TX(13895), ({ const Value t273817 = G.U_21; ({ const Value t273818[] = {Value((num(get(tr_107760, NM(1861), SITE(181687))) * num(bk_107762)))}; invoke(t273817, NM(167), SITE(181688), t273818, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(181689)), TX(2702), (truthy(({ const Value t273822[] = {get(G.S36_5579, NM(110), SITE(181693))}; call(G.oldBest_5609, undefined, t273822, uint32_t(1)); })) ? glue({TX(18614), ({ const Value t273820 = get(({ const Value t273819[] = {get(G.S36_5579, NM(110), SITE(181690))}; call(G.oldBest_5609, undefined, t273819, uint32_t(1)); }), NM(2051), SITE(181691)); ({ const Value t273821[] = {Value(2.0)}; invoke(t273820, NM(174), SITE(181692), t273821, uint32_t(1)); }); }), TX(18615)}) : TX(2)), TX(18616), ({ const Value t273823[] = {get(G.S36_5579, NM(422), SITE(181694)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.levelName_4008, undefined, t273823, uint32_t(2)); }), TX(2701), (truthy(b_107761) ? glue({({ const Value t273824 = get(b_107761, NM(2051), SITE(181695)); ({ const Value t273825[] = {Value(2.0)}; invoke(t273824, NM(174), SITE(181696), t273825, uint32_t(1)); }); }), TX(13895), ({ const Value t273826 = G.U_21; ({ const Value t273827[] = {get(b_107761, NM(1861), SITE(181697))}; invoke(t273826, NM(167), SITE(181698), t273827, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(181699))}) : TX(13862)), TX(13897), ({ const Value t273828 = G.U_21; ({ const Value t273829[] = {TX(2440), get(tr_107760, NM(1862), SITE(181700))}; invoke(t273828, NM(77), SITE(181701), t273829, uint32_t(2)); }); }), TX(13863)});
}
// sky 174266
Value w21194(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274146 = G.SKYSET_5812; ({ const Value t274147[] = {Value(function(w21195, "", 1, {}, 2))}; invoke(t274146, NM(304), SITE(181961), t274147, uint32_t(1)); }); });
}
// levelName 174720
Value w21256(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274508[] = {get(G.S36_5579, NM(422), SITE(182290)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.levelName_4008, undefined, t274508, uint32_t(2)); });
}
// hold3 174850
Value w21296(const Call& c) { (void)c;     Value down5_107927 = c[0]; Value up6_107928 = c[1]; 
return made(SHAPE(2910), {down5_107927, up6_107928});
}
// function 175480
Value w21356(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_3996, undefined, nullptr, uint32_t(0));
for (Walk t274826(listed({get(G.tour_5823, NM(119), SITE(182589)), get(G.tour_5823, NM(88), SITE(182590))})); t274826.next();) { Value w_107974 = t274826.now();
if (truthy(w_107974)) {
(void)({ Value t274828; t274828 = ({ const Value t274830 = get(({ const Value t274829[] = {w_107974}; call(G.liveOf_1737, undefined, t274829, uint32_t(1)); }), NM(1348), SITE(182591)); if (t274830.none()) goto L274827; invoke(t274830, NM(178), SITE(182592), nullptr, uint32_t(0)); }); L274827: t274828; });
}
}
return undefined;
}
// ask2 175656
Value f21365(Box* t0_107982, Box* every_107984, Box* id_107983, Box* ask2_107985) { Globals& G = *now_; 
Value n3_107986 = ({ const Value t274872 = global(NM(1028), SITE(182653)); invoke(t274872, NM(939), SITE(182654), nullptr, uint32_t(0)); }); double dt_107987 = Jmin(0.1, ((num(n3_107986) - num(t0_107982->v)) / 1000.0));
(void)(t0_107982->v = n3_107986);
if (truthy(({ const Value t274873 = get(G.S36_5579, NM(930), SITE(182655)); !truthy(t274873) ? t274873 : Value(!truthy(get(global(NM(5), SITE(182656)), NM(952), SITE(182657)))); }))) {
{
(void)({ const Value t274874 = G.pad2_5848; ({ const Value t274875[] = {Value(dt_107987)}; invoke(t274874, NM(4076), SITE(182658), t274875, uint32_t(1)); }); });
if (truthy(get(G.pad2_5848, NM(101), SITE(182659)))) {
{
(void)call(G.footwork_5808, undefined, nullptr, uint32_t(0));
(void)({ Value t274879 = G.rum_5847; ({ const Value t274878 = ({ const Value t274877 = ({ Value t274876 = G.POWER2_4558; element(t274876, get(get(G.S36_5579, NM(2361), SITE(182660)), NM(3306), SITE(182661))); }); !t274877.none() ? t274877 : Value(1.0); }); set(t274879, NM(1394), t274878, SITE(182662)); t274878; }); });
bool road6_107989 = equal(get(G.S36_5579, NM(1019), SITE(182663)), TX(2787));
(void)({ const Value t274880 = G.rum_5847; ({ const Value t274881[] = {get(G.host3_5560, NM(939), SITE(182664)), Value(dt_107987), made(SHAPE(2914), {({ const Value t274884 = get(G.S36_5579, NM(2337), SITE(182665)); !truthy(t274884) ? t274884 : ({ const Value t274882 = listed({TX(2787), TX(38), TX(2201)}); ({ const Value t274883[] = {get(G.S36_5579, NM(322), SITE(182666))}; invoke(t274882, NM(277), SITE(182667), t274883, uint32_t(1)); }); }); }), (road6_107989 ? get(G.tour_5823, NM(1972), SITE(182668)) : null)})}; invoke(t274880, NM(397), SITE(182669), t274881, uint32_t(3)); }); });
if (truthy(({ const bool t274885 = road6_107989; !t274885 ? Value(t274885) : get(G.tour_5823, NM(1972), SITE(182670)); }))) {
(void)({ const bool t274886 = false; set(get(G.tour_5823, NM(1972), SITE(182671)), NM(293), Value(t274886), SITE(182672)); t274886; });
}
}
}
}
}
double e_107988 = (truthy(({ const Value t274887 = get(G.pad2_5848, NM(101), SITE(182673)); !truthy(t274887) ? t274887 : Value(!truthy(get(global(NM(5), SITE(182674)), NM(952), SITE(182675)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_107988), every_107984->v)) {
{
(void)({ const Value t274888[] = {id_107983->v}; call(global(NM(2335), SITE(182676)), undefined, t274888, uint32_t(1)); });
(void)(id_107983->v = ({ const Value t274889[] = {ask2_107985->v, (every_107984->v = Value(e_107988))}; call(global(NM(2338), SITE(182677)), undefined, t274889, uint32_t(2)); }));
}
}
return undefined;
}
Value w21365(const Call& c) { (void)c; Box* t0_107982 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every_107984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_107983 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_107985 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f21365(t0_107982, every_107984, id_107983, ask2_107985)); }
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f58, "flow.js:8 stream"},
{(const void*)w109, "mould.js:22 moveTo"},
{(const void*)w594, "figure.js:211 book"},
{(const void*)f666, "fauna.js:181 toe"}, {(const void*)w666, "fauna.js:181 toe"},
{(const void*)w712, "wildkin.js:21 eye"},
{(const void*)g924, "stationlocal.js:64 function"}, {(const void*)w924, "stationlocal.js:64 function"},
{(const void*)g981, "stationlocal.js:102 function"}, {(const void*)w981, "stationlocal.js:102 function"},
{(const void*)g1090, "stationlocal.js:168 function"}, {(const void*)w1090, "stationlocal.js:168 function"},
{(const void*)g1257, "stationrest.js:49 function"}, {(const void*)w1257, "stationrest.js:49 function"},
{(const void*)w1293, "stationrest.js:63 function"},
{(const void*)g1322, "stationrest.js:75 function"}, {(const void*)w1322, "stationrest.js:75 function"},
{(const void*)g1377, "stationplays.js:24 idle"}, {(const void*)w1377, "stationplays.js:24 idle"},
{(const void*)w1403, "stationmoon.js:17 function"},
{(const void*)w1451, "stationmoon.js:33 function"},
{(const void*)w1490, "stationlife.js:237 tone"},
{(const void*)w1501, "africabeasts.js:95 function"},
{(const void*)f1569, "carart.js:1177 bow"},
{(const void*)w1625, "carart.js:1300 function"},
{(const void*)w1710, "cloudpaint.js:190 f3"},
{(const void*)w1773, "shopwrecks.js:30 function"},
{(const void*)f1778, "shopwrecks.js:35 cyl2"},
{(const void*)f1845, "roadpaint.js:22 kAt"},
{(const void*)f1853, "roadpaint.js:36 lane3"},
{(const void*)f1874, "roadpaint.js:60 strong"},
{(const void*)w2006, "roadview.js:340 function"},
{(const void*)f2015, "roadview.js:356 foam"},
{(const void*)w2050, "roadview.js:426 function"},
{(const void*)f2088, "roadview.js:489 little_"},
{(const void*)f2135, "roadview.js:600 z"},
{(const void*)f2171, "roadview.js:661 shadow3"},
{(const void*)f2290, "roadview.js:294 own9"},
{(const void*)w2353, "roadview.js:803 function"},
{(const void*)f2359, "alpsvillage.js:33 piste"}, {(const void*)w2359, "alpsvillage.js:33 piste"},
{(const void*)w2641, "africaview.js:107 function"},
{(const void*)w2716, "asiaview.js:103 function"},
{(const void*)w2733, "asiaview.js:128 function"},
{(const void*)f2772, "asiaview.js:387 at14"},
{(const void*)w2789, "asiaplaces.js:52 function"},
{(const void*)w2797, "asiaplaces.js:69 skyline3"},
{(const void*)w2819, "asiaplaces.js:120 function"},
{(const void*)w2827, "asiaplaces.js:135 function"},
{(const void*)f2959, "floridaplaces.js:78 boards8"},
{(const void*)f3040, "mooncity.js:26 r"},
{(const void*)f3051, "mooncity.js:39 columns"},
{(const void*)f3213, "mooncity.js:231 one8"},
{(const void*)f3330, "dreamview.js:36 span7"},
{(const void*)w3448, "japantokyo.js:97 function"},
{(const void*)w3450, "japantokyo.js:101 function"},
{(const void*)w3555, "japantowns.js:30 function"},
{(const void*)f3587, "japansights.js:58 zojo"}, {(const void*)w3587, "japansights.js:58 zojo"},
{(const void*)f3777, "bridges.js:29 pier"},
{(const void*)w3788, "bridges.js:40 function"},
{(const void*)f3833, "sites.js:317 line8"},
{(const void*)w3892, "mend.js:27 function"},
{(const void*)f3911, "stop.js:56 frost"},
{(const void*)w4008, "form3.js:122 function"},
{(const void*)w4034, "form3.js:166 function"},
{(const void*)f4226, "meet.js:127 V3"},
{(const void*)f4302, "wetland.js:16 pond2"},
{(const void*)w4434, "solid.js:65 function"},
{(const void*)f4558, "traffic.js:27 at14"},
{(const void*)w4758, "garage.js:12 function"},
{(const void*)f4808, "builder.js:27 did"}, {(const void*)w4808, "builder.js:27 did"},
{(const void*)f4929, "story.js:529 telling"},
{(const void*)w5027, "career.js:386 function"},
{(const void*)w5035, "career.js:413 function"},
{(const void*)w5088, "career.js:699 function"},
{(const void*)f5110, "career.js:741 pairOff"},
{(const void*)w5264, "shoprudy.js:36 function"},
{(const void*)w5288, "shoprudy.js:49 function"},
{(const void*)w5331, "shopunder.js:28 function"},
{(const void*)w5385, "shopollie.js:70 function"},
{(const void*)w5416, "shopollie.js:132 function"},
{(const void*)w5462, "shopdrive.js:42 function"},
{(const void*)w5497, "shophome.js:55 function"},
{(const void*)w5513, "shophome.js:64 function"},
{(const void*)w5515, "shophome.js:64 function"},
{(const void*)w5529, "shophome.js:68 function"},
{(const void*)w5644, "shopshed.js:219 function"},
{(const void*)f5758, "shopacts.js:14 wheels"}, {(const void*)w5758, "shopacts.js:14 wheels"},
{(const void*)w5844, "shopacts.js:147 at"},
{(const void*)w5895, "shopdeal.js:74 at"},
{(const void*)w5956, "shopbig.js:54 function"},
{(const void*)w6020, "main.js:74 function"},
{(const void*)f6032, "main.js:111 setRival"},
{(const void*)f6069, "main.js:467 getOut"},
{(const void*)f6072, "main.js:469 sitIn"},
{(const void*)w6191, "draw.js:176 still"},
{(const void*)w6199, "draw.js:184 function"},
{(const void*)w6332, "dials2.js:198 back"},
{(const void*)w6351, "dials2.js:252 live"},
{(const void*)w6412, "dials2.js:392 max"},
{(const void*)f6619, "dials.js:365 D9"},
{(const void*)w6824, "clocks.js:213 tank"},
{(const void*)w6826, "clocks.js:214 under"},
{(const void*)w6880, "clocks.js:333 show"},
{(const void*)w6931, "beat.js:11 learn"},
{(const void*)w7257, "germanydom.js:56 cab"},
{(const void*)w7297, "alpsview.js:38 alpchurch"},
{(const void*)w7370, "alpsview.js:143 function"},
{(const void*)w7499, "germanyland.js:26 function"},
{(const void*)w7518, "germanyland.js:56 behind"},
{(const void*)w7553, "germanyland.js:165 move"},
{(const void*)w7602, "germanylittles.js:22 pigeons"},
{(const void*)w7678, "europe.js:68 species"},
{(const void*)w7688, "road.js:233 altaz"},
{(const void*)w7738, "roadhorn.js:15 constructor"},
{(const void*)w7824, "roadclose.js:16 tail"},
{(const void*)w7853, "roadclose.js:92 halts"},
{(const void*)w7876, "roadroom.js:10 slide"},
{(const void*)w8089, "figure.js:65 harp"},
{(const void*)w8146, "figure.js:122 fall"},
{(const void*)w8271, "roadside.js:98 verge_"},
{(const void*)f8291, "roadyard.js:64 at14"},
{(const void*)w8350, "roadstop.js:92 roofTop"},
{(const void*)w8415, "stationlocal.js:5 steps"},
{(const void*)g8519, "stationplays.js:97 function"}, {(const void*)w8519, "stationplays.js:97 function"},
{(const void*)g8525, "stationplays.js:100 function"}, {(const void*)w8525, "stationplays.js:100 function"},
{(const void*)g8538, "stationplays.js:106 function"}, {(const void*)w8538, "stationplays.js:106 function"},
{(const void*)g8557, "stationplays.js:117 function"}, {(const void*)w8557, "stationplays.js:117 function"},
{(const void*)w8670, "stationlife.js:150 function"},
{(const void*)w8681, "stationlife.js:168 function"},
{(const void*)w8697, "stationlife.js:178 like"},
{(const void*)w8834, "roadsky.js:75 helicopter"},
{(const void*)w8931, "carvents.js:42 without"},
{(const void*)f8973, "carart.js:1322 f3"},
{(const void*)w9034, "shopthings.js:1 bench"},
{(const void*)w9341, "wild.js:27 constructor"},
{(const void*)w9380, "wild.js:93 function"},
{(const void*)w9404, "wild.js:141 ducks"},
{(const void*)w9420, "weatherview.js:29 constructor"},
{(const void*)f9471, "weatherview.js:145 from3"},
{(const void*)w9526, "shopthings.js:87 silencer"},
{(const void*)w9580, "shopthings.js:137 drainer"},
{(const void*)w9627, "shopwrecks.js:101 function"},
{(const void*)w9660, "roaddust.js:28 put6"},
{(const void*)w9685, "light.js:10 mixc2"},
{(const void*)w9788, "roadview.js:133 function"},
{(const void*)w9882, "alpsvillage.js:16 function"},
{(const void*)w9909, "alpsvillage.js:69 function"},
{(const void*)w9937, "alpsland.js:20 strip"},
{(const void*)w10028, "alpslittles.js:49 cowfight"},
{(const void*)w10033, "alpslittles.js:56 function"},
{(const void*)w10034, "alpslittles.js:58 roped"},
{(const void*)w10145, "nevadaview.js:175 ghosttown"},
{(const void*)w10155, "nevadaview.js:206 function"},
{(const void*)w10319, "nevadaregions.js:6 night"},
{(const void*)w10336, "nevadaregions.js:37 function"},
{(const void*)w10370, "lap.js:18 floorOf"},
{(const void*)w10407, "nevadasights.js:42 stampmill"},
{(const void*)w10448, "nevadasights.js:90 function"},
{(const void*)f10485, "nevadasights.js:133 wob"},
{(const void*)f10623, "nevadalittles.js:134 R3"},
{(const void*)w10670, "nevadacity.js:5 day8"},
{(const void*)w10737, "nevada.js:4 dryDay"},
{(const void*)w10752, "nevada.js:92 function"},
{(const void*)w10798, "africaplants.js:32 mango"},
{(const void*)w10894, "africalittles.js:65 maizewomen"},
{(const void*)w11044, "stalls.js:18 function"},
{(const void*)f11072, "africamarket.js:12 hand7"},
{(const void*)w11197, "asiaview.js:201 street2"},
{(const void*)w11281, "asiaview.js:362 fishdry"},
{(const void*)w11391, "asiaplaces.js:221 cyclos"},
{(const void*)w11552, "africa.js:14 plain4"},
{(const void*)w11598, "africa.js:148 species"},
{(const void*)w11609, "asiabazaar.js:8 sit"},
{(const void*)w11614, "asiabazaar.js:9 function"},
{(const void*)w11666, "asiabazaar.js:66 phsar"},
{(const void*)w11693, "asia.js:18 clouds"},
{(const void*)w11742, "floridaview.js:23 liveoak"},
{(const void*)w11768, "floridaview.js:114 function"},
{(const void*)f11773, "floridaview.js:138 q2"},
{(const void*)w11884, "floridaview.js:269 caneman"},
{(const void*)w11892, "floridaview.js:279 function"},
{(const void*)f11915, "floridaview.js:353 mat5"}, {(const void*)w11915, "floridaview.js:353 mat5"},
{(const void*)w11923, "floridaplaces.js:7 PT3"},
{(const void*)w11964, "floridaplaces.js:156 function"},
{(const void*)w11995, "floridaplaces.js:188 function"},
{(const void*)w12063, "floridaplaces.js:251 S0"},
{(const void*)f12124, "floridacity.js:42 r"},
{(const void*)w12136, "floridacity.js:60 function"},
{(const void*)w12203, "moonlock.js:12 row3"},
{(const void*)w12303, "moontown.js:14 win2"},
{(const void*)f12314, "moontown.js:36 r"},
{(const void*)w12368, "moontown.js:96 bikes"},
{(const void*)w12401, "mooncity.js:15 hallPlace"},
{(const void*)w12485, "moonlockview.js:18 hazard"},
{(const void*)w12581, "moonrest.js:9 function"},
{(const void*)w12584, "moonrest.js:11 function"},
{(const void*)w12635, "dreamview.js:130 function"},
{(const void*)w12657, "dreamview.js:188 iceblock"},
{(const void*)w12825, "japantowns.js:14 brackets"},
{(const void*)w12839, "japansights.js:23 konbini"},
{(const void*)w12852, "japanplaces.js:25 localtrain"},
{(const void*)w12883, "japanplaces.js:52 swanboats"},
{(const void*)w12885, "japanplaces.js:55 flowerfield"},
{(const void*)w12893, "japanplaces.js:63 function"},
{(const void*)w12896, "japanplaces.js:66 trawlers"},
{(const void*)w12912, "japanplaces.js:80 footbath"},
{(const void*)w12925, "japanplaces.js:98 function"},
{(const void*)w13053, "japanlittles.js:140 photographers"},
{(const void*)w13077, "japancars.js:39 roof"},
{(const void*)w13153, "track.js:40 unbow"},
{(const void*)w13162, "stamps.js:19 paint"},
{(const void*)w13206, "steam.js:2 FAR7"},
{(const void*)w13207, "steam.js:4 vents"},
{(const void*)w13288, "sites.js:22 at"},
{(const void*)w13326, "sites.js:71 function"},
{(const void*)w13389, "sites.js:147 cloth"},
{(const void*)w13431, "sites.js:231 function"},
{(const void*)f13562, "moon.js:69 V3"},
{(const void*)w13629, "moon.js:127 function"},
{(const void*)f13634, "moon.js:130 one8"},
{(const void*)w13708, "moon.js:161 function"},
{(const void*)w13720, "moon.js:166 pond"},
{(const void*)f13766, "moon.js:222 u"},
{(const void*)w13933, "scene.js:22 constructor"},
{(const void*)w13978, "scene.js:94 leafy"},
{(const void*)w14006, "scene.js:114 function"},
{(const void*)f14112, "scene.js:190 P14"},
{(const void*)w14123, "scene.js:198 function"},
{(const void*)f14127, "scene.js:210 r"},
{(const void*)w14145, "scene.js:237 function"},
{(const void*)w14237, "sky.js:38 function"},
{(const void*)w14271, "pen.js:30 function"},
{(const void*)w14327, "traffic.js:41 wipe2"},
{(const void*)w14357, "traffic.js:126 nose"},
{(const void*)w14390, "traffic.js:191 back"},
{(const void*)w14522, "traffic.js:421 lamps"},
{(const void*)w14581, "traffic.js:510 function"},
{(const void*)w14589, "traffic.js:531 tyre"},
{(const void*)w14600, "traffic.js:552 rear"},
{(const void*)w14627, "traffic.js:609 lid"},
{(const void*)w14643, "traffic.js:630 beacon2"},
{(const void*)w14710, "eight.js:58 front"},
{(const void*)w14767, "v12.js:69 dash"},
{(const void*)w14922, "street.js:286 front"},
{(const void*)w14963, "icons.js:11 pane7"},
{(const void*)f15076, "cars3.js:291 X"},
{(const void*)w15288, "out.js:40 function"},
{(const void*)w15402, "moonview.js:10 function"},
{(const void*)w15444, "moonview.js:99 veils"},
{(const void*)w15465, "yard.js:31 list"},
{(const void*)w15535, "rear.js:33 lay2"},
{(const void*)w15699, "room.js:74 function"},
{(const void*)w15751, "icons.js:16 door"},
{(const void*)w15804, "cab.js:26 state"},
{(const void*)f15852, "glass.js:23 Y"},
{(const void*)w15997, "scene.js:478 doused"},
{(const void*)w16053, "scene.js:652 function"},
{(const void*)w16065, "crash.js:9 function"},
{(const void*)f16143, "ride.js:65 tone3"}, {(const void*)w16143, "ride.js:65 tone3"},
{(const void*)w16248, "garage.js:33 show4"},
{(const void*)f16250, "garage.js:35 tidy"},
{(const void*)w16346, "crowd.js:207 stir"},
{(const void*)w16803, "surround.js:212 takes"},
{(const void*)w16823, "surround.js:231 function"},
{(const void*)w17046, "announcer.js:70 function"},
{(const void*)f17146, "stage.js:83 box10"}, {(const void*)w17146, "stage.js:83 box10"},
{(const void*)w17241, "venue.js:107 function"},
{(const void*)f17432, "tour.js:187 shade8"},
{(const void*)f17479, "hello.js:30 mid5"},
{(const void*)w17535, "builder.js:10 partsOf2"},
{(const void*)w17544, "story.js:24 know"},
{(const void*)w17676, "story.js:271 log"},
{(const void*)w17701, "story.js:312 with"},
{(const void*)w17906, "career.js:238 function"},
{(const void*)w17946, "career.js:313 spare3"},
{(const void*)w18084, "career.js:531 jobShow"},
{(const void*)w18091, "career.js:550 week"},
{(const void*)w18092, "career.js:552 hear"},
{(const void*)w18112, "career.js:559 spray"},
{(const void*)w18172, "career.js:627 wet"},
{(const void*)w18218, "career.js:704 tripFuel"},
{(const void*)w18249, "career.js:913 shortly"},
{(const void*)w18302, "career.js:1000 function"},
{(const void*)w18343, "career.js:1016 function"},
{(const void*)w18411, "career.js:1065 scene"},
{(const void*)w18648, "shopunder.js:8 function"},
{(const void*)w18687, "shopollie.js:82 posts2"},
{(const void*)w18701, "shopollie.js:101 function"},
{(const void*)w18783, "shopollie.js:183 function"},
{(const void*)w18790, "shopollie.js:184 function"},
{(const void*)w18889, "shopdrive.js:70 things17"},
{(const void*)w19039, "shopshed.js:6 kin2"},
{(const void*)w19086, "shopshed.js:83 function"},
{(const void*)w19089, "shopshed.js:87 wreck2"},
{(const void*)w19122, "shopshed.js:114 play"},
{(const void*)w19310, "shoplife.js:55 function"},
{(const void*)w19462, "shop.js:74 function"},
{(const void*)w19493, "shop.js:107 bonnet"},
{(const void*)w19497, "shop.js:110 extras"},
{(const void*)w19559, "shopdeal.js:16 function"},
{(const void*)w19574, "shopdeal.js:47 back"},
{(const void*)w19588, "shopdeal.js:55 function"},
{(const void*)w19606, "shopdeal.js:106 buy"},
{(const void*)w19619, "shopbig.js:38 sec6"},
{(const void*)w19739, "firstplaces.js:118 live"},
{(const void*)w19794, "firstevening.js:51 show"},
{(const void*)w19914, "tin.js:55 wall"},
{(const void*)w20065, "weekcard.js:101 function"},
{(const void*)w20130, "weekcard.js:144 live"},
{(const void*)w20156, "weekcard.js:158 function"},
{(const void*)w20178, "weekcard.js:175 function"},
{(const void*)w20200, "weekcard.js:189 function"},
{(const void*)w20229, "weekcard.js:214 function"},
{(const void*)w20230, "storynear.js:23 sleeve"},
{(const void*)w20253, "storyart.js:34 clockface"},
{(const void*)w20260, "storyart.js:38 drops"},
{(const void*)w20300, "storyart.js:78 function"},
{(const void*)w20395, "storyart.js:127 village"},
{(const void*)w20518, "storyart.js:190 dotnear"},
{(const void*)w20557, "storyart.js:204 function"},
{(const void*)w20597, "storyart.js:216 function"},
{(const void*)w20653, "storyart.js:254 is"},
{(const void*)w20677, "storyview.js:43 function"},
{(const void*)w20693, "careerview.js:8 coatIn"},
{(const void*)w20737, "careerview.js:101 play"},
{(const void*)w20809, "careerview.js:191 event"},
{(const void*)w20838, "careerview.js:214 known"},
{(const void*)w20851, "careerview.js:239 function"},
{(const void*)w20922, "main.js:35 function"},
{(const void*)w20925, "main.js:39 function"},
{(const void*)w20971, "main.js:199 pedals"},
{(const void*)w21048, "main.js:286 crank6"},
{(const void*)w21060, "main.js:295 bDown"},
{(const void*)w21081, "main.js:300 function"},
{(const void*)w21092, "main.js:312 nextMuch"},
{(const void*)w21139, "main.js:366 race"},
{(const void*)w21194, "main.js:411 sky"},
{(const void*)w21256, "main.js:473 levelName"},
{(const void*)w21296, "main.js:496 hold3"},
{(const void*)w21356, "main.js:623 function"},
{(const void*)f21365, "main.js:656 ask2"}, {(const void*)w21365, "main.js:656 ask2"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
