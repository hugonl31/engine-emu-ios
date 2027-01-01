#include "game.hpp"
// paintLoad 10774
Value w65(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9078 = c[0]; Value c2_9079 = c[1]; const Value t758 = listOf(c[2]); Value x02_9080 = element(t758, 0.0); Value y02_9081 = element(t758, 1.0); Value size2_9082 = element(t758, 2.0); Value P15_9083 = c[3]; 
double k_9084 = (num(size2_9082) / 340.0);
for (Keys t759(element(G.PICS_409, kind3_9078)); t759.next();) { Value n3_9085 = t759.now();
{
const Value t760 = listOf(element(element(G.AT_403, kind3_9078), n3_9085)); Value x_9086 = element(t760, 0.0); Value y_9087 = element(t760, 1.0); Value w_9088 = element(t760, 2.0); Value h4_9089 = element(t760, 3.0); Value s2_9090 = element(t760, 4.0); double a2_9091 = (k_9084 * num(s2_9090)); double m3_9092 = (2.0 / a2_9091);
(void)({ const Value t761 = c2_9079; invoke(t761, NM(35), SITE(387), nullptr, uint32_t(0)); });
(void)({ const Value t762 = c2_9079; ({ const Value t763[] = {Value(a2_9091), Value(0.0), Value(0.0), Value((-a2_9091)), add(add(x02_9080, Value((num(x_9086) * k_9084))), Value(4.0)), add(add(y02_9081, Value((num(add(y_9087, Value((num(h4_9089) * num(s2_9090))))) * k_9084))), Value(4.0))}; invoke(t762, NM(118), SITE(388), t763, uint32_t(6)); }); });
(void)({ const Value t764 = c2_9079; invoke(t764, NM(119), SITE(389), nullptr, uint32_t(0)); });
(void)({ const Value t765 = c2_9079; ({ const Value t766[] = {Value((-m3_9092)), Value((-m3_9092)), add(w_9088, Value((2.0 * m3_9092))), add(h4_9089, Value((2.0 * m3_9092)))}; invoke(t765, NM(120), SITE(390), t766, uint32_t(4)); }); });
(void)({ const Value t767 = c2_9079; invoke(t767, NM(121), SITE(391), nullptr, uint32_t(0)); });
(void)({ const Value t768 = element(G.PICS_409, kind3_9078); const Value t769 = element(t768, n3_9085); ({ const Value t770[] = {P15_9083, w_9088, h4_9089}; call(t769, t768, t770, uint32_t(3)); }); });
(void)({ const Value t771 = c2_9079; invoke(t771, NM(40), SITE(392), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 11387
Value w89(const Call& c) { (void)c;   const Value r4_9266 = c.fn->held_()[0];  Value q2_9273 = c[0]; 
return ({ Arr* t984 = array(2); spread(t984, q2_9273); t984->push(add(r4_9266, Value(1.0))); Value{t984}; });
}
// function 11485
Value w103(const Call& c) { (void)c;   const Value q2_9323 = c.fn->held_()[0]; const Value P15_9332 = c.fn->held_()[1];   
return ({ Value t1110; t1110 = ({ const Value t1111 = q2_9323; const Value t1112 = get(t1111, NM(160), SITE(528)); if (t1112.none()) goto L1109; ({ const Value t1113[] = {P15_9332}; call(t1112, t1111, t1113, uint32_t(1)); }); }); L1109: t1110; });
}
// function 18557
Value w158(const Call& c) { (void)c;   const Value f3_9614 = c.fn->held_()[0]; const Value x_9615 = c.fn->held_()[1]; const Value y_9616 = c.fn->held_()[2];  Value q2_9618 = c[0]; 
return Value(((((({ Value t2138 = get(q2_9618, NM(152), SITE(976)); (num(t2138) * num(get(f3_9614, NM(152), SITE(977)))); }) > 0.0) && ({ Value t2139 = get(q2_9618, NM(209), SITE(978)); equal(t2139, get(f3_9614, NM(209), SITE(979))); })) && (std::fabs((num(element(({ Value t2140 = get(q2_9618, NM(207), SITE(980)); element(t2140, (num(lengthOf(get(q2_9618, NM(207), SITE(981)), SITE(982))) - 1.0)); }), 0.0)) - num(x_9615))) < 26.0)) && (std::fabs((num(element(({ Value t2141 = get(q2_9618, NM(207), SITE(983)); element(t2141, (num(lengthOf(get(q2_9618, NM(207), SITE(984)), SITE(985))) - 1.0)); }), 1.0)) - num(y_9616))) < 5.0)));
}
// P15 19887
Value f204(Value r4_10060, double i_10061, double f3_10062, double d_10063, Value n3_10055) { Globals& G = *now_; if (missing(f3_10062)) f3_10062 = 1.0; if (missing(d_10063)) d_10063 = 0.0; 
double a2_10064 = (((i_10061 / num(n3_10055)) * 2.0) * M_PI); double c2_10065 = std::cos(a2_10064); double s2_10066 = std::sin(a2_10064); const Value t2845 = r4_10060; needObject(t2845); Value v_10067 = get(t2845, NM(296), SITE(1358)); Value w_10068 = get(t2845, NM(4), SITE(1359)); Value u_10069 = get(t2845, NM(125), SITE(1360)); Value t_10070 = get(t2845, NM(174), SITE(1361));
return listed({({ const Value t2846[] = {({ const Value t2847[] = {({ const Value t2848[] = {listed({element(v_10067, 0.0), element(v_10067, 1.0), element(v_10067, 2.0)}), w_10068, Value(((c2_10065 * num(element(v_10067, 4.0))) * f3_10062))}; call(G.add_626, undefined, t2848, uint32_t(3)); }), u_10069, Value(((s2_10066 * num(element(v_10067, 3.0))) * f3_10062))}; call(G.add_626, undefined, t2847, uint32_t(3)); }), t_10070, Value(d_10063)}; call(G.add_626, undefined, t2846, uint32_t(3)); }), ({ const Value t2849[] = {({ const Value t2850[] = {({ const Value t2851[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), w_10068, Value((c2_10065 / num(element(v_10067, 4.0))))}; call(G.add_626, undefined, t2851, uint32_t(3)); }), u_10069, Value((s2_10066 / num(element(v_10067, 3.0))))}; call(G.add_626, undefined, t2850, uint32_t(3)); })}; call(G.unit2_630, undefined, t2849, uint32_t(1)); })});
}
// function 23636
Value w269(const Call& c) { (void)c;     Value v_10554 = c[0]; 
return ({ const Value t3698 = ({ const Value t3696 = v_10554; ({ const Value t3697[] = {TX(1)}; invoke(t3696, NM(20), SITE(1899), t3697, uint32_t(1)); }); }); ({ const Value t3699[] = {global(NM(305), SITE(1900))}; invoke(t3698, NM(16), SITE(1901), t3699, uint32_t(1)); }); });
}
// ray 23656
Value f273(Value P15_10573, double t_10574, double r0_10575, Value w0_10576, Value r12_10577, Value w1_10578) { 
double c2_10579 = std::cos(t_10574); double s2_10580 = std::sin(t_10574);
(void)({ const Value t3783 = P15_10573; ({ Arr* t3784 = array(1); spread(t3784, f274(Value(r0_10575), w0_10576, c2_10579, s2_10580)); const Value t3784r = invoke(t3783, NM(326), SITE(1935), t3784->a, uint32_t(t3784->n)); keep(t3784); t3784r; }); });
(void)({ const Value t3785 = P15_10573; ({ Arr* t3786 = array(1); spread(t3786, f274(r12_10577, w1_10578, c2_10579, s2_10580)); const Value t3786r = invoke(t3785, NM(276), SITE(1936), t3786->a, uint32_t(t3786->n)); keep(t3786); t3786r; }); });
return undefined;
}
// function 25177
Value w355(const Call& c) { (void)c;   const Value ctx_10721 = c.fn->held_()[0];  Value e_11102 = c[0]; Value n3_11103 = c[1]; 
return ({ const Value t5696 = ctx_10721; const Value t5697 = element(t5696, (truthy(n3_11103) ? TX(257) : TX(258))); ({ Arr* t5698 = array(1); spread(t5698, e_11102); const Value t5698r = call(t5697, t5696, t5698->a, uint32_t(t5698->n)); keep(t5698); t5698r; }); });
}
// function 37784
Value w381(const Call& c) { (void)c;   const Value side8_11276 = c.fn->held_()[0]; const Value X_11275 = c.fn->held_()[1];  Value q2_11277 = c[0]; 
return Value((equal(get(q2_11277, NM(271), SITE(3574)), side8_11276) && (std::fabs((num(get(q2_11277, NM(477), SITE(3575))) - num(X_11275))) < 7.0)));
}
// function 37970
Value w398(const Call& c) { (void)c;   const double X_11393 = num(c.fn->held_()[0]);  Value t_11402 = c[0]; 
return Value((less(Value(X_11393), add(get(t_11402, NM(60), SITE(3730)), Value(5.0)), 1) && (X_11393 < (num(get(t_11402, NM(129), SITE(3731))) - 5.0))));
}
// near15 48481
Value f659(double a2_13417, double b_13418, Value d_13372) { 
return ({ const Value t9894 = d_13372; ({ const Value t9895[] = {Value(a2_13417), Value(b_13418)}; invoke(t9894, NM(664), SITE(6141), t9895, uint32_t(2)); }); });
}
// function 48982
Value w738(const Call& c) { (void)c;   Box* x_13829 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_13831 = c[0]; 
return Value(((((((equal(get(i_13831, NM(83), SITE(6638)), TX(495)) || equal(get(i_13831, NM(83), SITE(6639)), TX(61))) || equal(get(i_13831, NM(83), SITE(6640)), TX(54))) || equal(get(i_13831, NM(83), SITE(6641)), TX(55))) && ({ Value t10681 = x_13829->v; less(t10681, Value((num(get(i_13831, NM(7), SITE(6642))) - 260.0)), 1); })) && ({ Value t10684 = x_13829->v; less(t10684, add(({ Value t10683 = get(i_13831, NM(7), SITE(6643)); add(t10683, ({ const Value t10682 = get(i_13831, NM(85), SITE(6644)); truthy(t10682) ? t10682 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_13831, NM(83), SITE(6645)), TX(616)) || equal(get(i_13831, NM(83), SITE(6646)), TX(623))) && (std::fabs(({ Value t10685 = x_13829->v; (num(t10685) - num(get(i_13831, NM(7), SITE(6647)))); })) < 90.0))));
}
// blind 49088
Value f797(Value s2_14015, Box* find2_13473, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468) { Globals& G = *now_; 
Value c2_14016 = f783(s2_14015, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); double k_14017 = std::floor(((num(s2_14015) - num(get(c2_14016, NM(486), SITE(6895)))) / 20.0)); Value m3_14018 = ({ const Value t10948 = c2_14016; Value t10947 = get(t10948, NM(687), SITE(6896)); if (!truthy(t10947)) { t10947 = construct(global(NM(679), SITE(6898)), nullptr, uint32_t(0)); set(t10948, NM(687), t10947, SITE(6897)); } t10947; });
Value v_14019 = ({ const Value t10949 = m3_14018; ({ const Value t10950[] = {Value(k_14017)}; invoke(t10949, NM(75), SITE(6899), t10950, uint32_t(1)); }); });
if (({ Value t10951 = v_14019; equal(t10951, ({ 0.0; undefined; })); })) {
{
Value x_14020 = ({ const Value t10952[] = {Value(((k_14017 * 20.0) + 10.0)), Value(0.0), get(c2_14016, NM(207), SITE(6900))}; call(G.clamp4_264, undefined, t10952, uint32_t(3)); });
(void)({ const Value t10953 = m3_14018; ({ const Value t10954[] = {Value(k_14017), (v_14019 = Value(((std::fabs(num(element(({ const Value t10955 = c2_14016; ({ const Value t10956[] = {x_14020}; invoke(t10955, NM(708), SITE(6901), t10956, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t10957 = c2_14016; ({ const Value t10958[] = {x_14020}; invoke(t10957, NM(227), SITE(6902), t10958, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t10953, NM(76), SITE(6903), t10954, uint32_t(2)); }); });
}
}
return v_14019;
}
Value w797(const Call& c) { (void)c; Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f797(c[0], find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468)); }
// r4 55541
Value f904(double k_14854, Value sd_14846, Value n3_14847, Value i_14848) { Globals& G = *now_; 
return ({ const Value t12677[] = {sd_14846, Value(((1200.0 + (num(n3_14847) * 16.0)) + k_14854)), i_14848}; call(G.hash_268, undefined, t12677, uint32_t(3)); });
}
// figure2 56789
Value f931(Value c2_15161, Value x_15162, Value y_15163, Value m3_15164, Value o_15165) { Globals& G = *now_; if (missing(o_15165)) o_15165 = Value(object()); 
Value k_15166 = ({ const Value t13177 = get(o_15165, NM(152), SITE(8572)); truthy(t13177) ? t13177 : Value(1.0); }); double M7_15167 = (num(m3_15164) * num(k_15166)); double w_15168 = (1.0 / M7_15167); Value t_15169 = ({ const Value t13179 = ({ const Value t13178 = get(o_15165, NM(174), SITE(8573)); !t13178.none() ? t13178 : get(o_15165, NM(502), SITE(8574)); }); !t13179.none() ? t13179 : Value(0.0); }); Value tint4_15170 = ({ const Value t13180 = get(o_15165, NM(168), SITE(8575)); truthy(t13180) ? t13180 : Value(function(w932, "", 1, {}, 2)); }); Value line10_15171 = ({ const Value t13181 = get(o_15165, NM(49), SITE(8576)); truthy(t13181) ? t13181 : TX(514); }); bool going2_15172 = ({ Value t13182 = get(o_15165, NM(496), SITE(8577)); !equal(t13182, ({ 0.0; undefined; })); }); Value P15_15173 = ({ Obj* t13183 = object(3); copyInto(t13183, ({ const Value t13186 = ({ const Value t13185 = ({ Value t13184 = G.POSES_1857; element(t13184, get(o_15165, NM(361), SITE(8578))); }); truthy(t13185) ? t13185 : get(G.POSES_1857, NM(875), SITE(8579)); }); ({ const Value t13187[] = {t_15169, o_15165}; call(t13186, undefined, t13187, uint32_t(2)); }); })); copyInto(t13183, (truthy(get(o_15165, NM(761), SITE(8582))) ? made(SHAPE(160), {get(o_15165, NM(761), SITE(8580)), get(o_15165, NM(761), SITE(8581))}) : Value(0.0))); copyInto(t13183, get(o_15165, NM(876), SITE(8583))); Value{t13183}; }); bool big4_15174 = (M7_15167 > 9.0);
if (going2_15172) {
{
Value a2_15212 = get(o_15165, NM(496), SITE(8584)); Value s2_15213 = ({ const Value t13188[] = {a2_15212}; call(G.sin3_1842, undefined, t13188, uint32_t(1)); }); double run9_15214 = (truthy(get(o_15165, NM(617), SITE(8585))) ? 1.0 : 0.0);

(void)({ const Value t13189 = listed({f933(a2_15212, run9_15214), f933(add(a2_15212, G.PI3_1847), run9_15214)}); set(P15_15173, NM(116), t13189, SITE(8586)); t13189; });
(void)({ const double t13193 = (({ Value t13192 = ({ const Value t13190 = get(o_15165, NM(877), SITE(8587)); truthy(t13190) ? t13190 : Value(0.9); }); (num(t13192) - (0.02 * num(({ const Value t13191[] = {s2_15213}; call(G.abs2_1844, undefined, t13191, uint32_t(1)); })))); }) - (truthy(run9_15214) ? 0.04 : 0.0)); set(P15_15173, NM(140), Value(t13193), SITE(8588)); t13193; });
(void)({ const double t13196 = (truthy(run9_15214) ? (0.06 * num(({ const Value t13194[] = {({ const Value t13195[] = {a2_15212}; call(G.cos2_1843, undefined, t13195, uint32_t(1)); })}; call(G.abs2_1844, undefined, t13194, uint32_t(1)); }))) : 0.0); set(P15_15173, NM(145), Value(t13196), SITE(8589)); t13196; });
(void)({ const double t13197 = 0.0; set(P15_15173, NM(878), Value(t13197), SITE(8590)); t13197; });
(void)({ const double t13198 = 0.0; set(P15_15173, NM(212), Value(t13198), SITE(8591)); t13198; });
(void)({ const double t13199 = 0.0; set(P15_15173, NM(158), Value(t13199), SITE(8592)); t13199; });
if (!truthy(get(o_15165, NM(400), SITE(8593)))) {
{
(void)({ const Value t13201 = (truthy(run9_15214) ? listed({Value((0.18 - (0.2 * num(s2_15213)))), Value(((-0.22) + (0.08 * num(s2_15213))))}) : listed({Value(((-0.02) - (num(s2_15213) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13200[] = {s2_15213}; call(G.abs2_1844, undefined, t13200, uint32_t(1)); })))))})); set(P15_15173, NM(329), t13201, SITE(8594)); t13201; });
(void)({ const Value t13203 = (truthy(run9_15214) ? listed({Value((0.14 + (0.2 * num(s2_15213)))), Value(((-0.22) - (0.08 * num(s2_15213))))}) : listed({Value((0.02 + (num(s2_15213) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13202[] = {s2_15213}; call(G.abs2_1844, undefined, t13202, uint32_t(1)); })))))})); set(P15_15173, NM(207), t13203, SITE(8595)); t13203; });
(void)({ const double t13204 = (truthy(run9_15214) ? 0.24 : 0.05); set(P15_15173, NM(245), Value(t13204), SITE(8596)); t13204; });
(void)({ const double t13205 = 0.0; set(P15_15173, NM(849), Value(t13205), SITE(8597)); t13205; });
}
} else {
(void)({ const double t13207 = ((num(({ const Value t13206 = get(P15_15173, NM(245), SITE(8598)); truthy(t13206) ? t13206 : Value(0.0); })) * 0.6) + 0.04); set(P15_15173, NM(245), Value(t13207), SITE(8599)); t13207; });
}
(void)({ const double t13208 = 0.0; set(P15_15173, NM(7), Value(t13208), SITE(8600)); t13208; });
if (truthy(get(o_15165, NM(879), SITE(8601)))) {
(void)({ const Value t13209 = P15_15173; const Value t13211 = get(t13209, NM(245), SITE(8602)); const Value t13212 = add(t13211, Value((0.1 * num(({ const Value t13213[] = {Value(0.0), s2_15213}; call(G.max3_1845, undefined, t13213, uint32_t(2)); }))))); set(t13209, NM(245), t13212, SITE(8603)); t13212; });
}
if (truthy(get(o_15165, NM(880), SITE(8604)))) {
(void)({ const Value t13214 = P15_15173; const Value t13216 = get(t13214, NM(145), SITE(8605)); const Value t13217 = add(t13216, Value((((truthy(run9_15214) ? 0.2 : 0.11) * num(s2_15213)) * num(s2_15213)))); set(t13214, NM(145), t13217, SITE(8606)); t13217; });
}
}
}
if (truthy(({ const Value t13219 = ({ const Value t13218 = get(o_15165, NM(456), SITE(8607)); !truthy(t13218) ? t13218 : Value(!truthy(get(P15_15173, NM(212), SITE(8608)))); }); !truthy(t13219) ? t13219 : Value(!truthy(get(P15_15173, NM(878), SITE(8609)))); }))) {
{
(void)({ const Value t13222 = ({ Value t13221 = ({ const Value t13220 = get(P15_15173, NM(245), SITE(8610)); truthy(t13220) ? t13220 : Value(0.0); }); add(t13221, Value((0.15 * num(get(o_15165, NM(456), SITE(8611)))))); }); set(P15_15173, NM(245), t13222, SITE(8612)); t13222; });
(void)({ const double t13225 = ({ Value t13224 = ({ const Value t13223 = get(P15_15173, NM(849), SITE(8613)); truthy(t13223) ? t13223 : Value(0.0); }); (num(t13224) - (0.04 * num(get(o_15165, NM(456), SITE(8614))))); }); set(P15_15173, NM(849), Value(t13225), SITE(8615)); t13225; });
if (less(({ const Value t13226 = get(P15_15173, NM(140), SITE(8616)); !t13226.none() ? t13226 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t13229 = ({ Value t13228 = ({ const Value t13227 = get(P15_15173, NM(140), SITE(8617)); !t13227.none() ? t13227 : Value(0.9); }); (num(t13228) - (0.04 * num(get(o_15165, NM(456), SITE(8618))))); }); set(P15_15173, NM(140), Value(t13229), SITE(8619)); t13229; });
(void)({ const double t13232 = ({ Value t13231 = ({ const Value t13230 = get(P15_15173, NM(7), SITE(8620)); truthy(t13230) ? t13230 : Value(0.0); }); (num(t13231) - (0.05 * num(get(o_15165, NM(456), SITE(8621))))); }); set(P15_15173, NM(7), Value(t13232), SITE(8622)); t13232; });
}
}
}
}
if (truthy(({ const Value t13237 = ({ const Value t13236 = ({ const Value t13235 = ({ const Value t13233 = G.DRINK_1861; ({ const Value t13234[] = {get(o_15165, NM(84), SITE(8623))}; invoke(t13233, NM(84), SITE(8624), t13234, uint32_t(1)); }); }); !truthy(t13235) ? t13235 : Value(!truthy(get(o_15165, NM(400), SITE(8625)))); }); !truthy(t13236) ? t13236 : Value(!truthy(get(o_15165, NM(876), SITE(8626)))); }); !truthy(t13237) ? t13237 : Value(less(element(get(P15_15173, NM(329), SITE(8627)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t13239 = listed({Value(0.27), Value(((-0.28) + (going2_15172 ? (0.02 * num(({ const Value t13238[] = {Value((num(get(o_15165, NM(496), SITE(8628))) * 2.0))}; call(G.sin3_1842, undefined, t13238, uint32_t(1)); }))) : 0.0)))}); set(P15_15173, NM(329), t13239, SITE(8629)); t13239; });
}
if (truthy(get(o_15165, NM(183), SITE(8630)))) {
(void)({ const Value t13240 = get(o_15165, NM(183), SITE(8631)); set(P15_15173, NM(329), t13240, SITE(8632)); t13240; });
}
if (truthy(get(o_15165, NM(881), SITE(8633)))) {
(void)({ const Value t13241 = get(o_15165, NM(881), SITE(8634)); set(P15_15173, NM(207), t13241, SITE(8635)); t13241; });
}
Value h4_15175 = ({ const Value t13242 = get(P15_15173, NM(140), SITE(8636)); !t13242.none() ? t13242 : Value(0.9); }); Value hx7_15176 = ({ const Value t13243 = get(P15_15173, NM(7), SITE(8637)); truthy(t13243) ? t13243 : Value(0.0); }); Value lean6_15177 = ({ const Value t13244 = get(P15_15173, NM(245), SITE(8638)); truthy(t13244) ? t13244 : Value(0.0); }); Value ls_15178 = ({ const Value t13245[] = {lean6_15177}; call(G.sin3_1842, undefined, t13245, uint32_t(1)); }); Value lc_15179 = ({ const Value t13246[] = {lean6_15177}; call(G.cos2_1843, undefined, t13246, uint32_t(1)); }); Value hip_15180 = listed({hx7_15176, h4_15175}); Value S44_15181 = listed({add(hx7_15176, Value((num(ls_15178) * 0.52))), add(h4_15175, Value((num(lc_15179) * 0.52)))}); Value tr_15183 = ({ const Value t13247[] = {({ const Value t13248 = get(o_15165, NM(258), SITE(8639)); truthy(t13248) ? t13248 : TX(565); })}; call(tint4_15170, undefined, t13247, uint32_t(1)); }); Value tp_15184 = ({ const Value t13249[] = {({ const Value t13250 = get(o_15165, NM(460), SITE(8640)); truthy(t13250) ? t13250 : TX(776); })}; call(tint4_15170, undefined, t13249, uint32_t(1)); }); Value skin4_15185 = ({ const Value t13252 = ({ const Value t13251 = get(o_15165, NM(169), SITE(8641)); truthy(t13251) ? t13251 : tint4_15170; }); ({ const Value t13253[] = {({ const Value t13254 = get(o_15165, NM(284), SITE(8642)); truthy(t13254) ? t13254 : TX(374); })}; call(t13252, undefined, t13253, uint32_t(1)); }); }); Value shoe_15186 = ({ const Value t13255[] = {({ const Value t13256 = get(o_15165, NM(273), SITE(8643)); truthy(t13256) ? t13256 : TX(503); })}; call(tint4_15170, undefined, t13255, uint32_t(1)); });
(void)({ const Value t13257 = c2_15161; invoke(t13257, NM(35), SITE(8644), nullptr, uint32_t(0)); });
(void)({ const Value t13258 = c2_15161; ({ const Value t13259[] = {x_15162, y_15163}; invoke(t13258, NM(187), SITE(8645), t13259, uint32_t(2)); }); });
(void)({ const Value t13260 = c2_15161; ({ const Value t13261[] = {Value((num(({ const Value t13262 = get(o_15165, NM(370), SITE(8646)); truthy(t13262) ? t13262 : Value(1.0); })) * M7_15167)), Value((-M7_15167))}; invoke(t13260, NM(188), SITE(8647), t13261, uint32_t(2)); }); });
if (truthy(({ const Value t13264 = ({ const Value t13263 = get(P15_15173, NM(145), SITE(8648)); truthy(t13263) ? t13263 : get(P15_15173, NM(8), SITE(8649)); }); truthy(t13264) ? t13264 : get(o_15165, NM(882), SITE(8650)); }))) {
(void)({ const Value t13265 = c2_15161; ({ const Value t13266[] = {Value(0.0), ({ Value t13271 = ({ Value t13269 = ({ const Value t13267 = get(P15_15173, NM(145), SITE(8651)); truthy(t13267) ? t13267 : Value(0.0); }); add(t13269, ({ const Value t13268 = get(P15_15173, NM(8), SITE(8652)); truthy(t13268) ? t13268 : Value(0.0); })); }); add(t13271, Value((num(({ const Value t13270 = get(o_15165, NM(882), SITE(8653)); truthy(t13270) ? t13270 : Value(0.0); })) / num(k_15166)))); })}; invoke(t13265, NM(187), SITE(8654), t13266, uint32_t(2)); }); });
}
if (truthy(get(P15_15173, NM(878), SITE(8655)))) {
{
(void)({ const Value t13272 = c2_15161; ({ const Value t13273[] = {Value(0.0), h4_15175}; invoke(t13272, NM(187), SITE(8656), t13273, uint32_t(2)); }); });
(void)({ const Value t13274 = c2_15161; ({ const Value t13275[] = {Value((-num(get(P15_15173, NM(878), SITE(8657)))))}; invoke(t13274, NM(279), SITE(8658), t13275, uint32_t(1)); }); });
(void)({ const Value t13276 = c2_15161; ({ const Value t13277[] = {Value(0.0), Value((-num(h4_15175)))}; invoke(t13276, NM(187), SITE(8659), t13277, uint32_t(2)); }); });
}
}
(void)({ const Value t13279 = ({ const Value t13278 = TX(225); set(c2_15161, NM(303), t13278, SITE(8660)); t13278; }); set(c2_15161, NM(325), t13279, SITE(8661)); t13279; });
Box* few2_15187 = box(Value(((M7_15167 < 14.0) && !truthy(get(o_15165, NM(880), SITE(8662))))));
Value got_15188 = Value(array());
Value bone2_15191 = Value(function(w942, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few2_15187), 0), got_15188, c2_15161, Value(big4_15174), line10_15171, Value(w_15168)}, 2));

Value area6_15193 = Value(function(w946, "area6", 2, {c2_15161, Value(big4_15174), line10_15171, Value(w_15168), got_15188}, 2)); Value disc2_15194 = Value(function(w948, "disc2", 4, {Value(reinterpret_cast<uint64_t>(few2_15187), 0), got_15188, c2_15161, Value(big4_15174), line10_15171, Value(w_15168)}, 2));
Value kit5_15195 = made(SHAPE(161), {c2_15161, Value(w_15168), t_15169, tint4_15170, line10_15171, bone2_15191, area6_15193, disc2_15194, S44_15181, hip_15180, lean6_15177, o_15165, P15_15173, ({ const Value t13280 = get(o_15165, NM(502), SITE(8663)); truthy(t13280) ? t13280 : Value(0.0); })}); Value fat_15196 = ({ const Value t13281 = get(o_15165, NM(507), SITE(8664)); truthy(t13281) ? t13281 : Value(0.0); }); Value f3_15197 = ({ const Value t13282 = get(P15_15173, NM(116), SITE(8665)); truthy(t13282) ? t13282 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_15198 = get(o_15165, NM(462), SITE(8666));

Value R6_15200 = ({ Value t13283 = get(P15_15173, NM(329), SITE(8667)); f934(t13283, G.D4_1855, S44_15181); }); Value L5_15201 = ({ Value t13284 = get(P15_15173, NM(207), SITE(8668)); f934(t13284, G.E_1856, S44_15181); }); Value sleeve2_15202 = (truthy(get(o_15165, NM(294), SITE(8669))) ? skin4_15185 : tp_15184);
if (truthy(({ const Value t13285 = get(o_15165, NM(510), SITE(8670)); !truthy(t13285) ? t13285 : get(o_15165, NM(880), SITE(8671)); }))) {
(void)({ Value t13288 = listed({listed({Value(({ double t13286 = (num(element(hip_15180, 0.0)) - 0.14); (t13286 + (num(ls_15178) * 0.1)); })), add(h4_15175, Value(0.17))}), listed({Value((num(element(S44_15181, 0.0)) - 0.15)), Value((num(element(S44_15181, 1.0)) - 0.07))})}); f942(t13288, Value(0.085), ({ const Value t13287[] = {get(o_15165, NM(510), SITE(8672))}; call(tint4_15170, undefined, t13287, uint32_t(1)); }), few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168); });
} else {
if (truthy(get(o_15165, NM(510), SITE(8673)))) {
(void)({ Value t13291 = listed({listed({Value(({ double t13289 = (num(element(hip_15180, 0.0)) - 0.17); (t13289 + (num(ls_15178) * 0.1)); })), add(h4_15175, Value(0.16))}), listed({Value((num(element(S44_15181, 0.0)) - 0.19)), Value((num(element(S44_15181, 1.0)) - 0.06))})}); f942(t13291, Value(0.2), ({ const Value t13290[] = {get(o_15165, NM(510), SITE(8674))}; call(tint4_15170, undefined, t13290, uint32_t(1)); }), few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168); });
}
}
if (truthy(get(o_15165, NM(884), SITE(8675)))) {
(void)({ Value t13295 = listed({listed({add(element(S44_15181, 0.0), Value(0.04)), add(element(S44_15181, 1.0), Value(0.05))}), listed({Value((num(element(S44_15181, 0.0)) - 0.12)), add(element(S44_15181, 1.0), Value(0.02))}), listed({Value(({ double t13293 = (num(element(S44_15181, 0.0)) - 0.34); (t13293 - (0.05 * num(({ const Value t13292[] = {Value((num(t_15169) * 6.0))}; call(G.sin3_1842, undefined, t13292, uint32_t(1)); })))); })), Value((num(h4_15175) - 0.3))}), listed({add(hx7_15176, Value(0.02)), Value((num(h4_15175) - 0.36))})}); f946(t13295, ({ const Value t13294[] = {get(o_15165, NM(884), SITE(8676))}; call(tint4_15170, undefined, t13294, uint32_t(1)); }), undefined, c2_15161, big4_15174, line10_15171, w_15168, got_15188); });
}
(void)f949(element(f3_15197, 1.0), Value(true), hx7_15176, h4_15175, P15_15173, going2_15172, bone2_15191, shorts_15198, o_15165, skin4_15185, tr_15183, big4_15174, tint4_15170, shoe_15186, few2_15187, got_15188, c2_15161, line10_15171, w_15168);
Value Lh_15204 = f950(L5_15201, Value(true), S44_15181, P15_15173, bone2_15191, o_15165, skin4_15185, sleeve2_15202, tp_15184, big4_15174, tint4_15170, M7_15167, disc2_15194, few2_15187, got_15188, c2_15161, line10_15171, w_15168);
if (truthy(get(o_15165, NM(885), SITE(8677)))) {
(void)f941(Value(function(w951, "", 0, {kit5_15195, o_15165, Lh_15204}, 2)), few2_15187, got_15188, c2_15161, big4_15174, w_15168, line10_15171);
}
(void)f949(element(f3_15197, 0.0), undefined, hx7_15176, h4_15175, P15_15173, going2_15172, bone2_15191, shorts_15198, o_15165, skin4_15185, tr_15183, big4_15174, tint4_15170, shoe_15186, few2_15187, got_15188, c2_15161, line10_15171, w_15168);
(void)({ Value t13296 = listed({listed({hx7_15176, add(h4_15175, Value(0.02))}), listed({element(S44_15181, 0.0), Value((num(element(S44_15181, 1.0)) - 0.04))})}); f942(t13296, Value((0.21 + (num(fat_15196) * 0.16))), tp_15184, few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168); });
if (less(fat_15196, Value(0.0), 1)) {
(void)({ Value t13297 = add(add(hx7_15176, Value((num(ls_15178) * 0.16))), Value(0.05)); Value t13298 = add(h4_15175, Value(0.16)); f948(t13297, t13298, Value((0.13 + (num(fat_15196) * 0.09))), tp_15184, Value(false), few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168); });
}
Value ts_15205 = (truthy(get(o_15165, NM(880), SITE(8679))) ? ({ const Value t13299[] = {get(o_15165, NM(886), SITE(8678))}; call(tint4_15170, undefined, t13299, uint32_t(1)); }) : tr_15183); Value U2_15206 = get(o_15165, NM(880), SITE(8680));
if (truthy(({ const Value t13300 = U2_15206; !truthy(t13300) ? t13300 : Value(big4_15174); }))) {
{
if (truthy(get(U2_15206, NM(887), SITE(8681)))) {
(void)({ Value t13304 = listed({listed({Value(({ Value t13301 = element(S44_15181, 0.0); (num(t13301) - (num(ls_15178) * 0.08)); })), Value(({ Value t13302 = element(S44_15181, 1.0); (num(t13302) - (0.1 * num(lc_15179))); }))}), listed({element(S44_15181, 0.0), Value((num(element(S44_15181, 1.0)) - 0.03))})}); double t13305 = (0.19 + (num(fat_15196) * 0.1)); f944(t13304, t13305, ({ const Value t13303[] = {get(U2_15206, NM(887), SITE(8682))}; call(tint4_15170, undefined, t13303, uint32_t(1)); }), c2_15161, w_15168); });
}
if (truthy(get(U2_15206, NM(888), SITE(8683)))) {
for (Walk t13306(listed({Value(0.16), Value(0.27), Value(0.38)})); t13306.next();) { Value e_15274 = t13306.now();
(void)f944(listed({listed({Value((num(add(hx7_15176, Value((num(ls_15178) * num(e_15274))))) - 0.09)), add(h4_15175, Value((num(lc_15179) * num(e_15274))))}), listed({add(add(hx7_15176, Value((num(ls_15178) * num(e_15274)))), Value(0.1)), add(h4_15175, Value((num(lc_15179) * num(e_15274))))})}), (0.7 * w_15168), line10_15171, c2_15161, w_15168);
}
}
if (truthy(get(U2_15206, NM(889), SITE(8684)))) {
(void)f944(listed({listed({Value((num(hx7_15176) - 0.1)), add(h4_15175, Value(0.02))}), listed({add(hx7_15176, Value(0.12)), add(h4_15175, Value(0.02))})}), 0.03, tr_15183, c2_15161, w_15168);
}
}
}
if (truthy(get(o_15165, NM(151), SITE(8685)))) {
{
double n4_15275 = (truthy(get(P15_15173, NM(212), SITE(8686))) ? 0.0 : 1.0); Value ft_15276 = ({ const Value t13307 = f3_15197; ({ const Value t13308[] = {Value(function(w952, "", 1, {}, 2))}; invoke(t13307, NM(16), SITE(8687), t13308, uint32_t(1)); }); }); Value l_15277 = get(o_15165, NM(151), SITE(8688));
if (less(h4_15175, Value(0.7), 0)) {
(void)f946(listed({listed({Value((num(hx7_15176) - 0.12)), add(h4_15175, Value(0.1))}), listed({add(hx7_15176, Value(0.1)), add(h4_15175, Value(0.1))}), listed({Value((num(({ Arr* t13309 = array(1); spread(t13309, ft_15276); const Value t13309r = call(G.max3_1845, undefined, t13309->a, uint32_t(t13309->n)); keep(t13309); t13309r; })) - 0.02)), Value((num(h4_15175) - 0.02))}), listed({Value((num(({ Arr* t13310 = array(1); spread(t13310, ft_15276); const Value t13310r = call(G.max3_1845, undefined, t13310->a, uint32_t(t13310->n)); keep(t13310); t13310r; })) - 0.02)), ({ const Value t13311[] = {Value(0.06), Value((num(h4_15175) - 0.34))}; call(G.max3_1845, undefined, t13311, uint32_t(2)); })}), listed({Value((num(hx7_15176) - 0.06)), Value((num(h4_15175) - 0.14))})}), ts_15205, undefined, c2_15161, big4_15174, line10_15171, w_15168, got_15188);
} else {
if (truthy(n4_15275)) {
(void)f946(listed({listed({Value((num(hx7_15176) - 0.1)), add(h4_15175, Value(0.1))}), listed({add(hx7_15176, Value(0.1)), add(h4_15175, Value(0.1))}), listed({({ const Value t13312[] = {add(hx7_15176, Value(0.12)), Value(((num(({ Arr* t13313 = array(1); spread(t13313, ft_15276); const Value t13313r = call(G.max3_1845, undefined, t13313->a, uint32_t(t13313->n)); keep(t13313); t13313r; })) * num(l_15277)) + 0.1))}; call(G.max3_1845, undefined, t13312, uint32_t(2)); }), Value((num(h4_15175) - (0.75 * num(l_15277))))}), listed({({ const Value t13314[] = {Value((num(hx7_15176) - 0.12)), Value(((num(({ Arr* t13315 = array(1); spread(t13315, ft_15276); const Value t13315r = call(G.min3_1846, undefined, t13315->a, uint32_t(t13315->n)); keep(t13315); t13315r; })) * num(l_15277)) - 0.1))}; call(G.min3_1846, undefined, t13314, uint32_t(2)); }), Value((num(h4_15175) - (0.75 * num(l_15277))))})}), ts_15205, undefined, c2_15161, big4_15174, line10_15171, w_15168, got_15188);
}
}
}
}
if (truthy(get(o_15165, NM(890), SITE(8689)))) {
{
(void)({ Value t13317 = listed({listed({add(hx7_15176, Value(0.01)), add(h4_15175, Value(0.14))}), listed({element(S44_15181, 0.0), Value((num(element(S44_15181, 1.0)) - 0.06))})}); double t13318 = (0.23 + (num(fat_15196) * 0.16)); f942(t13317, Value(t13318), ({ const Value t13316[] = {get(o_15165, NM(890), SITE(8690))}; call(tint4_15170, undefined, t13316, uint32_t(1)); }), few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168); });
(void)f935(got_15188, c2_15161, big4_15174, w_15168, line10_15171);
(void)({ const Value t13320 = ({ const Value t13319[] = {TX(777)}; call(tint4_15170, undefined, t13319, uint32_t(1)); }); set(c2_15161, NM(289), t13320, SITE(8691)); t13320; });
(void)({ const double t13321 = 0.03; set(c2_15161, NM(290), Value(t13321), SITE(8692)); t13321; });
(void)({ const Value t13322 = c2_15161; invoke(t13322, NM(119), SITE(8693), nullptr, uint32_t(0)); });
(void)({ const Value t13323 = c2_15161; ({ const Value t13324[] = {Value((num(hx7_15176) - 0.1)), add(h4_15175, Value(0.26))}; invoke(t13323, NM(326), SITE(8694), t13324, uint32_t(2)); }); });
(void)({ const Value t13325 = c2_15161; ({ const Value t13326[] = {add(hx7_15176, Value(0.13)), add(h4_15175, Value(0.26))}; invoke(t13325, NM(276), SITE(8695), t13326, uint32_t(2)); }); });
(void)({ const Value t13327 = c2_15161; invoke(t13327, NM(291), SITE(8696), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13329 = ({ const Value t13328 = get(o_15165, NM(891), SITE(8697)); !truthy(t13328) ? t13328 : Value(less(h4_15175, Value(0.7), 0)); }); !truthy(t13329) ? t13329 : Value(!truthy(get(P15_15173, NM(212), SITE(8698)))); }))) {
(void)({ Value t13331 = listed({listed({add(hx7_15176, Value(0.02)), add(h4_15175, Value(0.36))}), listed({add(hx7_15176, Value(0.13)), add(h4_15175, Value(0.34))}), listed({add(hx7_15176, Value(0.15)), add(h4_15175, Value(0.09))}), listed({add(hx7_15176, Value(0.38)), add(h4_15175, Value(0.07))}), listed({add(hx7_15176, Value(0.4)), Value((num(h4_15175) - 0.12))}), listed({add(hx7_15176, Value(0.05)), Value((num(h4_15175) - 0.02))})}); f946(t13331, ({ const Value t13330[] = {get(o_15165, NM(891), SITE(8699))}; call(tint4_15170, undefined, t13330, uint32_t(1)); }), undefined, c2_15161, big4_15174, line10_15171, w_15168, got_15188); });
} else {
if (truthy(get(o_15165, NM(891), SITE(8700)))) {
(void)({ Value t13334 = listed({listed({add(hx7_15176, Value(0.02)), add(h4_15175, Value(0.36))}), listed({add(hx7_15176, Value(0.13)), add(h4_15175, Value(0.34))}), listed({({ Value t13332 = add(hx7_15176, Value(0.15)); add(t13332, Value((less(element(element(f3_15197, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_15175) - 0.26))}), listed({add(hx7_15176, Value(0.02)), Value((num(h4_15175) - 0.28))})}); f946(t13334, ({ const Value t13333[] = {get(o_15165, NM(891), SITE(8701))}; call(tint4_15170, undefined, t13333, uint32_t(1)); }), undefined, c2_15161, big4_15174, line10_15171, w_15168, got_15188); });
}
}
if (truthy(get(o_15165, NM(138), SITE(8702)))) {
{
(void)f935(got_15188, c2_15161, big4_15174, w_15168, line10_15171);
(void)({ const Value t13336 = ({ const Value t13335[] = {get(o_15165, NM(138), SITE(8703))}; call(tint4_15170, undefined, t13335, uint32_t(1)); }); set(c2_15161, NM(289), t13336, SITE(8704)); t13336; });
(void)({ const double t13337 = 0.045; set(c2_15161, NM(290), Value(t13337), SITE(8705)); t13337; });
(void)({ const Value t13338 = c2_15161; invoke(t13338, NM(119), SITE(8706), nullptr, uint32_t(0)); });
(void)({ const Value t13339 = c2_15161; ({ const Value t13340[] = {Value((num(hx7_15176) - 0.1)), add(h4_15175, Value(0.03))}; invoke(t13339, NM(326), SITE(8707), t13340, uint32_t(2)); }); });
(void)({ const Value t13341 = c2_15161; ({ const Value t13342[] = {add(hx7_15176, Value(0.12)), add(h4_15175, Value(0.03))}; invoke(t13341, NM(276), SITE(8708), t13342, uint32_t(2)); }); });
(void)({ const Value t13343 = c2_15161; invoke(t13343, NM(291), SITE(8709), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15165, NM(892), SITE(8710)))) {
{
(void)f935(got_15188, c2_15161, big4_15174, w_15168, line10_15171);
(void)({ const Value t13345 = ({ const Value t13344[] = {get(o_15165, NM(892), SITE(8711))}; call(tint4_15170, undefined, t13344, uint32_t(1)); }); set(c2_15161, NM(289), t13345, SITE(8712)); t13345; });
(void)({ const double t13346 = 0.035; set(c2_15161, NM(290), Value(t13346), SITE(8713)); t13346; });
(void)({ const Value t13347 = c2_15161; invoke(t13347, NM(119), SITE(8714), nullptr, uint32_t(0)); });
(void)({ const Value t13348 = c2_15161; ({ const Value t13349[] = {add(element(S44_15181, 0.0), Value(0.09)), Value((num(element(S44_15181, 1.0)) - 0.06))}; invoke(t13348, NM(326), SITE(8715), t13349, uint32_t(2)); }); });
(void)({ const Value t13350 = c2_15161; ({ const Value t13351[] = {add(hx7_15176, Value(0.12)), add(h4_15175, Value(0.16))}; invoke(t13350, NM(276), SITE(8716), t13351, uint32_t(2)); }); });
(void)({ const Value t13352 = c2_15161; invoke(t13352, NM(291), SITE(8717), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15165, NM(893), SITE(8718)))) {
(void)({ Value t13354 = add(element(S44_15181, 0.0), Value(0.07)); double t13355 = (num(element(S44_15181, 1.0)) - 0.16); f948(t13354, Value(t13355), Value(0.028), ({ const Value t13353[] = {TX(778)}; call(tint4_15170, undefined, t13353, uint32_t(1)); }), Value(false), few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168); });
}
if ((((((M7_15167 > G.NEAR4_1860) && !truthy(U2_15206)) && !truthy(get(o_15165, NM(891), SITE(8719)))) && !truthy(get(o_15165, NM(890), SITE(8720)))) && !truthy(get(P15_15173, NM(212), SITE(8721))))) {
{
(void)f935(got_15188, c2_15161, big4_15174, w_15168, line10_15171);
double e_15280 = (0.105 + (num(fat_15196) * 0.08));
(void)f954(listed({f953(0.52, (-0.06), hx7_15176, ls_15178, lc_15179, h4_15175), f953(0.535, 0.07, hx7_15176, ls_15178, lc_15179, h4_15175)}), 0.055, tp_15184, c2_15161);
(void)f954(listed({f953(0.5, (-0.075), hx7_15176, ls_15178, lc_15179, h4_15175), f953(0.515, 0.085, hx7_15176, ls_15178, lc_15179, h4_15175)}), (0.8 * w_15168), line10_15171, c2_15161);
if (truthy(({ const Value t13356 = get(o_15165, NM(466), SITE(8722)); truthy(t13356) ? t13356 : get(o_15165, NM(294), SITE(8723)); }))) {
{
(void)f954(listed({f953(0.44, (e_15280 * 0.72), hx7_15176, ls_15178, lc_15179, h4_15175), f953(0.36, (e_15280 * 0.8), hx7_15176, ls_15178, lc_15179, h4_15175)}), (0.8 * w_15168), line10_15171, c2_15161);
}
} else {
{
(void)f954(listed({f953(0.51, (e_15280 * 0.55), hx7_15176, ls_15178, lc_15179, h4_15175), f953(0.02, (e_15280 * 0.72), hx7_15176, ls_15178, lc_15179, h4_15175)}), (0.9 * w_15168), line10_15171, c2_15161);
(void)f954(listed({f953(0.17, (-0.01), hx7_15176, ls_15178, lc_15179, h4_15175), f953(0.09, (e_15280 * 0.45), hx7_15176, ls_15178, lc_15179, h4_15175)}), (0.9 * w_15168), line10_15171, c2_15161);
}
}
if (!truthy(get(o_15165, NM(151), SITE(8724)))) {
(void)f954(listed({f953((-0.045), (-e_15280), hx7_15176, ls_15178, lc_15179, h4_15175), f953((-0.045), e_15280, hx7_15176, ls_15178, lc_15179, h4_15175)}), (0.8 * w_15168), line10_15171, c2_15161);
}
}
}
double n3_15207 = ({ double t13358 = (-num(({ const Value t13357 = get(P15_15173, NM(849), SITE(8725)); truthy(t13357) ? t13357 : Value(0.0); }))); (t13358 - (num(lean6_15177) * 0.55)); }); double R03_15208 = (0.115 * (less(k_15166, Value(0.8), 0) ? 1.25 : 1.0)); Value H7_15209 = listed({Value(({ Value t13366 = ({ Value t13364 = ({ Value t13361 = add(({ Value t13359 = element(S44_15181, 0.0); add(t13359, Value((num(ls_15178) * 0.06))); }), Value(0.02)); add(t13361, Value((0.035 * num(({ const Value t13360 = get(o_15165, NM(456), SITE(8726)); truthy(t13360) ? t13360 : Value(0.0); }))))); }); add(t13364, Value((0.1 * num(({ const Value t13362[] = {Value((num(({ const Value t13363[] = {Value((-1.0)), lean6_15177}; call(G.max3_1845, undefined, t13363, uint32_t(2)); })) * 0.5))}; call(G.sin3_1842, undefined, t13362, uint32_t(1)); }))))); }); (num(t13366) - (0.06 * num(({ const Value t13365[] = {Value(n3_15207)}; call(G.sin3_1842, undefined, t13365, uint32_t(1)); })))); })), ({ Value t13368 = element(S44_15181, 1.0); add(t13368, Value((0.2 * num(({ const Value t13367[] = {Value(0.2), lc_15179}; call(G.max3_1845, undefined, t13367, uint32_t(2)); }))))); })});
(void)f935(got_15188, c2_15161, big4_15174, w_15168, line10_15171);
(void)({ const Value t13369 = c2_15161; invoke(t13369, NM(35), SITE(8727), nullptr, uint32_t(0)); });
(void)({ const Value t13370 = c2_15161; ({ const Value t13371[] = {element(H7_15209, 0.0), element(H7_15209, 1.0)}; invoke(t13370, NM(187), SITE(8728), t13371, uint32_t(2)); }); });
(void)({ const Value t13372 = c2_15161; ({ const Value t13373[] = {Value(n3_15207)}; invoke(t13372, NM(279), SITE(8729), t13373, uint32_t(1)); }); });
if (!truthy(get(o_15165, NM(172), SITE(8730)))) {
(void)f941(Value(function(w956, "", 0, {kit5_15195, o_15165, Value(R03_15208), skin4_15185, tint4_15170}, 2)), few2_15187, got_15188, c2_15161, big4_15174, w_15168, line10_15171);
}
(void)({ const Value t13374 = c2_15161; invoke(t13374, NM(40), SITE(8731), nullptr, uint32_t(0)); });
if (truthy(U2_15206)) {
(void)({ const Value t13375[] = {kit5_15195, listed({add(({ Value t13376 = element(S44_15181, 0.0); add(t13376, Value((num(ls_15178) * 0.07))); }), Value(0.015)), add(({ Value t13378 = element(S44_15181, 1.0); add(t13378, Value((0.2 * num(({ const Value t13377[] = {Value(0.2), lc_15179}; call(G.max3_1845, undefined, t13377, uint32_t(2)); }))))); }), Value(0.012))}), Value((R03_15208 * 1.62)), tp_15184, ({ const Value t13379 = get(o_15165, NM(524), SITE(8732)); truthy(t13379) ? t13379 : Value(0.0); }), get(U2_15206, NM(65), SITE(8733))}; call(G.bubble_7436, undefined, t13375, uint32_t(6)); });
}
if (truthy(({ const Value t13382 = get(o_15165, NM(84), SITE(8734)); !truthy(t13382) ? t13382 : ({ const Value t13380 = G.BEFORE_1862; ({ const Value t13381[] = {get(o_15165, NM(84), SITE(8735))}; invoke(t13380, NM(84), SITE(8736), t13381, uint32_t(1)); }); }); }))) {
(void)f941(Value(function(w957, "", 0, {kit5_15195, o_15165, R6_15200, L5_15201}, 2)), few2_15187, got_15188, c2_15161, big4_15174, w_15168, line10_15171);
}
Value Rh_15210 = f950(R6_15200, undefined, S44_15181, P15_15173, bone2_15191, o_15165, skin4_15185, sleeve2_15202, tp_15184, big4_15174, tint4_15170, M7_15167, disc2_15194, few2_15187, got_15188, c2_15161, line10_15171, w_15168);
if (truthy(({ const Value t13385 = get(o_15165, NM(84), SITE(8737)); !truthy(t13385) ? t13385 : Value(!truthy(({ const Value t13383 = G.BEFORE_1862; ({ const Value t13384[] = {get(o_15165, NM(84), SITE(8738))}; invoke(t13383, NM(84), SITE(8739), t13384, uint32_t(1)); }); }))); }))) {
(void)f941(Value(function(w958, "", 0, {kit5_15195, o_15165, Rh_15210, L5_15201}, 2)), few2_15187, got_15188, c2_15161, big4_15174, w_15168, line10_15171);
}
if (truthy(get(o_15165, NM(508), SITE(8740)))) {
(void)f941(Value(function(w959, "", 0, {kit5_15195, Rh_15210}, 2)), few2_15187, got_15188, c2_15161, big4_15174, w_15168, line10_15171);
}
(void)f935(got_15188, c2_15161, big4_15174, w_15168, line10_15171);
(void)({ const Value t13386 = c2_15161; invoke(t13386, NM(40), SITE(8741), nullptr, uint32_t(0)); });
if (equal(get(o_15165, NM(84), SITE(8742)), TX(512))) {
{
Value d_15289 = ({ const Value t13387 = get(o_15165, NM(370), SITE(8743)); truthy(t13387) ? t13387 : Value(1.0); });
(void)({ const Value t13388 = c2_15161; invoke(t13388, NM(119), SITE(8744), nullptr, uint32_t(0)); });
(void)({ const Value t13389 = c2_15161; ({ const Value t13390[] = {add(x_15162, Value((((num(element(S44_15181, 0.0)) - 0.62) * M7_15167) * num(d_15289)))), Value((num(y_15163) - (num(add(element(S44_15181, 1.0), Value(0.5))) * M7_15167)))}; invoke(t13389, NM(326), SITE(8745), t13390, uint32_t(2)); }); });
(void)({ const Value t13391 = c2_15161; ({ const Value t13392[] = {add(x_15162, Value(((num(element(S44_15181, 0.0)) * M7_15167) * num(d_15289)))), Value((num(y_15163) - (num(add(element(S44_15181, 1.0), Value(1.12))) * M7_15167))), add(x_15162, Value(((num(add(element(S44_15181, 0.0), Value(0.74))) * M7_15167) * num(d_15289)))), Value((num(y_15163) - (num(add(element(S44_15181, 1.0), Value(0.5))) * M7_15167)))}; invoke(t13391, NM(327), SITE(8746), t13392, uint32_t(4)); }); });
(void)({ const Value t13393 = c2_15161; invoke(t13393, NM(277), SITE(8747), nullptr, uint32_t(0)); });
(void)({ const Value t13396 = ({ const Value t13394[] = {({ const Value t13395 = get(o_15165, NM(512), SITE(8748)); truthy(t13395) ? t13395 : TX(513); })}; call(tint4_15170, undefined, t13394, uint32_t(1)); }); set(c2_15161, NM(27), t13396, SITE(8749)); t13396; });
(void)({ const Value t13397 = c2_15161; invoke(t13397, NM(204), SITE(8750), nullptr, uint32_t(0)); });
if (big4_15174) {
{
(void)({ const Value t13398 = line10_15171; set(c2_15161, NM(289), t13398, SITE(8751)); t13398; });
(void)({ const double t13399 = 0.8; set(c2_15161, NM(290), Value(t13399), SITE(8752)); t13399; });
(void)({ const Value t13400 = c2_15161; invoke(t13400, NM(291), SITE(8753), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// beast 60474
Value f1145(Value c2_16239, Value name_16240, Value x_16241, Value y_16242, Value m3_16243_p, Value o_16244) { Globals& G = *now_; Box* m3_16243 = box(m3_16243_p); if (missing(o_16244)) o_16244 = Value(object()); 
if (truthy(element(G.SITS3_1911, name_16240))) {
return ({ Value t17569 = ({ const Value t17567 = get(o_16244, NM(1057), SITE(11051)); truthy(t17567) ? t17567 : element(G.SITS3_1911, name_16240); }); Value t17570 = m3_16243->v; f1061(c2_16239, t17569, x_16241, y_16242, t17570, ({ Obj* t17568 = object(2); copyInto(t17568, o_16244); t17568->put(NM(244), Value(1.0)); Value{t17568}; })); });
}
if (truthy(element(G.KIN2_1895, name_16240))) {
return f1061(c2_16239, name_16240, x_16241, y_16242, m3_16243->v, o_16244);
}
if (truthy(element(G.FOWL_1913, name_16240))) {
return f1100(c2_16239, name_16240, x_16241, y_16242, m3_16243->v, o_16244);
}
if (truthy(({ const Value t17571 = element(G.WILD2_1944, name_16240); !truthy(t17571) ? t17571 : Value(!truthy(get(o_16244, NM(880), SITE(11052)))); }))) {
return ({ const Value t17572 = G.WILD2_1944; const Value t17573 = element(t17572, name_16240); ({ const Value t17574[] = {c2_16239, x_16241, y_16242, m3_16243->v, o_16244}; call(t17573, t17572, t17574, uint32_t(5)); }); });
}
Value q2_16245 = ({ const Value t17575[] = {element(G.BEASTS_1948, name_16240)}; call(G.ready2_1949, undefined, t17575, uint32_t(1)); });
if (!truthy(q2_16245)) {
return undefined;
}
(void)(m3_16243->v = Value(({ Value t17577 = m3_16243->v; (num(t17577) * num(({ const Value t17576 = get(o_16244, NM(152), SITE(11053)); truthy(t17576) ? t17576 : Value(1.0); }))); })));
double w_16246 = ({ Value t17579 = ({ const Value t17578 = get(o_16244, NM(4), SITE(11054)); truthy(t17578) ? t17578 : Value(0.8); }); (num(t17579) / num(m3_16243->v)); }); bool step5_16247 = ({ Value t17580 = get(o_16244, NM(496), SITE(11055)); !equal(t17580, ({ 0.0; undefined; })); }); bool big4_16248 = (less(m3_16243->v, Value(5.0), 1) && !truthy(get(o_16244, NM(424), SITE(11056))));
(void)({ const Value t17581 = c2_16239; invoke(t17581, NM(35), SITE(11057), nullptr, uint32_t(0)); });
(void)({ const Value t17582 = c2_16239; ({ const Value t17583[] = {x_16241, y_16242}; invoke(t17582, NM(187), SITE(11058), t17583, uint32_t(2)); }); });
if (truthy(get(o_16244, NM(380), SITE(11059)))) {
(void)({ const Value t17584 = c2_16239; ({ const Value t17585[] = {Value((-num(get(o_16244, NM(380), SITE(11060)))))}; invoke(t17584, NM(279), SITE(11061), t17585, uint32_t(1)); }); });
}
(void)({ const Value t17586 = c2_16239; ({ const Value t17587[] = {Value(({ Value t17589 = ({ const Value t17588 = get(o_16244, NM(370), SITE(11062)); truthy(t17588) ? t17588 : Value(1.0); }); (num(t17589) * num(m3_16243->v)); })), Value((-num(m3_16243->v)))}; invoke(t17586, NM(188), SITE(11063), t17587, uint32_t(2)); }); });
(void)({ const Value t17591 = ({ const Value t17590 = TX(225); set(c2_16239, NM(325), t17590, SITE(11064)); t17590; }); set(c2_16239, NM(303), t17591, SITE(11065)); t17591; });
Value al_16249 = get(c2_16239, NM(30), SITE(11066));
if (truthy(({ const Value t17592 = get(o_16244, NM(993), SITE(11067)); !truthy(t17592) ? t17592 : get(q2_16245, NM(258), SITE(11068)); }))) {
(void)({ const Value t17593 = c2_16239; ({ const Value t17594[] = {Value(0.0), Value(((-num(({ const Value t17595 = global(NM(14), SITE(11069)); ({ Arr* t17596 = array(1); spread(t17596, ({ const Value t17597 = get(q2_16245, NM(258), SITE(11070)); ({ const Value t17598[] = {Value(function(w1146, "", 1, {}, 2))}; invoke(t17597, NM(16), SITE(11071), t17598, uint32_t(1)); }); })); const Value t17596r = invoke(t17595, NM(134), SITE(11072), t17596->a, uint32_t(t17596->n)); keep(t17596); t17596r; }); }))) * 0.82))}; invoke(t17593, NM(187), SITE(11073), t17594, uint32_t(2)); }); });
}

if (truthy(get(q2_16245, NM(258), SITE(11074)))) {
{ double i_16265 = 0.0;
for (; ({ double t17600 = i_16265; less(Value(t17600), lengthOf(get(q2_16245, NM(258), SITE(11075)), SITE(11076)), 0); }); (void)(i_16265 = (i_16265 + 2.0))) {
(void)f1147(i_16265, true, q2_16245, o_16244, c2_16239, m3_16243, step5_16247, big4_16248);
} }
}
if (truthy(get(o_16244, NM(991), SITE(11077)))) {
{
(void)({ const Value t17601 = c2_16239; invoke(t17601, NM(35), SITE(11078), nullptr, uint32_t(0)); });
(void)({ const Value t17602 = c2_16239; ({ const Value t17603[] = {Value(0.2), Value((num(get(q2_16245, NM(227), SITE(11079))) * 0.55))}; invoke(t17602, NM(187), SITE(11080), t17603, uint32_t(2)); }); });
(void)({ const Value t17604 = c2_16239; ({ const Value t17605[] = {Value((0.36 * num(get(o_16244, NM(991), SITE(11081)))))}; invoke(t17604, NM(279), SITE(11082), t17605, uint32_t(1)); }); });
(void)({ const Value t17606 = c2_16239; ({ const Value t17607[] = {Value((-0.2)), Value(((-num(get(q2_16245, NM(227), SITE(11083)))) * 0.55))}; invoke(t17606, NM(187), SITE(11084), t17607, uint32_t(2)); }); });
}
}
if (truthy(get(q2_16245, NM(174), SITE(11085)))) {
{
const Value t17608 = listOf(get(q2_16245, NM(174), SITE(11086))); Value X_16266 = element(t17608, 0.0); Value Y_16267 = element(t17608, 1.0); Value dx_16268 = element(t17608, 2.0); Value dy_16269 = element(t17608, 3.0); Value T6_16270 = element(t17608, 4.0); double s2_16271 = ({ double t17610 = ((std::sin((num(({ const Value t17609 = get(o_16244, NM(983), SITE(11087)); truthy(t17609) ? t17609 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_16269))); (t17610 + (truthy(get(o_16244, NM(983), SITE(11088))) ? 0.02 : 0.0)); });
(void)({ const Value t17611 = c2_16239; invoke(t17611, NM(119), SITE(11089), nullptr, uint32_t(0)); });
(void)({ const Value t17612 = c2_16239; ({ const Value t17613[] = {X_16266, Y_16267}; invoke(t17612, NM(326), SITE(11090), t17613, uint32_t(2)); }); });
(void)({ const Value t17614 = c2_16239; ({ const Value t17615[] = {add(X_16266, Value((num(dx_16268) * 1.2))), add(Y_16267, Value((num(dy_16269) * 0.4))), add(add(X_16266, dx_16268), Value(s2_16271)), add(Y_16267, dy_16269)}; invoke(t17614, NM(327), SITE(11091), t17615, uint32_t(4)); }); });
(void)({ const Value t17616 = get(o_16244, NM(204), SITE(11092)); set(c2_16239, NM(289), t17616, SITE(11093)); t17616; });
(void)({ const double t17617 = Jmax(num(T6_16270), (0.9 / num(m3_16243->v))); set(c2_16239, NM(290), Value(t17617), SITE(11094)); t17617; });
(void)({ const Value t17618 = c2_16239; invoke(t17618, NM(291), SITE(11095), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16244, NM(991), SITE(11096)))) {
(void)({ const Value t17619 = c2_16239; invoke(t17619, NM(40), SITE(11097), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_16245, NM(258), SITE(11098)))) {
{ double i_16272 = 1.0;
for (; ({ double t17621 = i_16272; less(Value(t17621), lengthOf(get(q2_16245, NM(258), SITE(11099)), SITE(11100)), 0); }); (void)(i_16272 = (i_16272 + 2.0))) {
(void)f1147(i_16272, false, q2_16245, o_16244, c2_16239, m3_16243, step5_16247, big4_16248);
} }
}
if (truthy(get(o_16244, NM(991), SITE(11101)))) {
{
(void)({ const Value t17622 = c2_16239; invoke(t17622, NM(35), SITE(11102), nullptr, uint32_t(0)); });
(void)({ const Value t17623 = c2_16239; ({ const Value t17624[] = {Value(0.2), Value((num(get(q2_16245, NM(227), SITE(11103))) * 0.55))}; invoke(t17623, NM(187), SITE(11104), t17624, uint32_t(2)); }); });
(void)({ const Value t17625 = c2_16239; ({ const Value t17626[] = {Value((0.36 * num(get(o_16244, NM(991), SITE(11105)))))}; invoke(t17625, NM(279), SITE(11106), t17626, uint32_t(1)); }); });
(void)({ const Value t17627 = c2_16239; ({ const Value t17628[] = {Value((-0.2)), Value(((-num(get(q2_16245, NM(227), SITE(11107)))) * 0.55))}; invoke(t17627, NM(187), SITE(11108), t17628, uint32_t(2)); }); });
}
}
double dip2_16251 = ({ Value t17631 = ({ const Value t17629 = get(o_16244, NM(990), SITE(11109)); truthy(t17629) ? t17629 : Value(0.0); }); (num(t17631) * num(({ const Value t17630 = get(q2_16245, NM(1058), SITE(11110)); truthy(t17630) ? t17630 : Value(0.0); }))); }); double long4_16252 = (1.0 + ({ Value t17634 = ({ const Value t17632 = get(o_16244, NM(990), SITE(11111)); truthy(t17632) ? t17632 : Value(0.0); }); (num(t17634) * num(({ const Value t17633 = get(q2_16245, NM(282), SITE(11112)); truthy(t17633) ? t17633 : Value(0.0); }))); })); double turn8_16253 = ({ double t17638 = ({ double t17637 = (-num(({ const Value t17635 = get(o_16244, NM(990), SITE(11113)); truthy(t17635) ? t17635 : Value(0.0); }))); (t17637 * num(({ const Value t17636 = get(q2_16245, NM(990), SITE(11114)); truthy(t17636) ? t17636 : Value(0.0); }))); }); (t17638 + (step5_16247 ? (std::sin((num(get(o_16244, NM(496), SITE(11115))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t17639 = get(o_16244, NM(204), SITE(11116)); set(c2_16239, NM(27), t17639, SITE(11117)); t17639; });
(void)({ const Value t17640 = get(o_16244, NM(49), SITE(11118)); set(c2_16239, NM(289), t17640, SITE(11119)); t17640; });
(void)({ const double t17641 = (w_16246 * 2.0); set(c2_16239, NM(290), Value(t17641), SITE(11120)); t17641; });
if (big4_16248) {
{
(void)({ const double t17642 = (num(al_16249) * 0.7); set(c2_16239, NM(30), Value(t17642), SITE(11121)); t17642; });
(void)({ const Value t17643 = c2_16239; ({ const Value t17644[] = {get(q2_16245, NM(129), SITE(11122))}; invoke(t17643, NM(291), SITE(11123), t17644, uint32_t(1)); }); });
if (truthy(get(q2_16245, NM(140), SITE(11124)))) {
{
(void)({ const Value t17645 = c2_16239; invoke(t17645, NM(35), SITE(11125), nullptr, uint32_t(0)); });
(void)({ const Value t17646 = c2_16239; ({ const Value t17647[] = {element(get(q2_16245, NM(124), SITE(11126)), 0.0), Value((num(element(get(q2_16245, NM(124), SITE(11127)), 1.0)) - dip2_16251))}; invoke(t17646, NM(187), SITE(11128), t17647, uint32_t(2)); }); });
(void)({ const Value t17648 = c2_16239; ({ const Value t17649[] = {Value(1.0), Value(long4_16252)}; invoke(t17648, NM(188), SITE(11129), t17649, uint32_t(2)); }); });
(void)({ const Value t17650 = c2_16239; ({ const Value t17651[] = {Value(turn8_16253)}; invoke(t17650, NM(279), SITE(11130), t17651, uint32_t(1)); }); });
(void)({ const Value t17652 = c2_16239; ({ const Value t17653[] = {get(q2_16245, NM(140), SITE(11131))}; invoke(t17652, NM(291), SITE(11132), t17653, uint32_t(1)); }); });
(void)({ const Value t17654 = c2_16239; invoke(t17654, NM(40), SITE(11133), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17655 = al_16249; set(c2_16239, NM(30), t17655, SITE(11134)); t17655; });
}
}
(void)({ const Value t17656 = c2_16239; ({ const Value t17657[] = {get(q2_16245, NM(129), SITE(11135))}; invoke(t17656, NM(204), SITE(11136), t17657, uint32_t(1)); }); });
if (less(m3_16243->v, Value(16.0), 1)) {
{
(void)({ const Value t17659 = ({ const Value t17658[] = {c2_16239, q2_16245}; call(G.veil_1957, undefined, t17658, uint32_t(2)); }); set(c2_16239, NM(27), t17659, SITE(11137)); t17659; });
(void)({ const Value t17660 = c2_16239; ({ const Value t17661[] = {get(q2_16245, NM(129), SITE(11138))}; invoke(t17660, NM(204), SITE(11139), t17661, uint32_t(1)); }); });
}
}
Value see3_16254 = ({ const bool t17663 = (({ Value t17662 = m3_16243->v; (num(t17662) * num(get(q2_16245, NM(227), SITE(11140)))); }) > 9.0); !t17663 ? Value(t17663) : element(G.EYES_1953, name_16240); });
if (truthy(({ const Value t17664 = see3_16254; !truthy(t17664) ? t17664 : Value(!truthy(get(q2_16245, NM(140), SITE(11141)))); }))) {
(void)({ const Value t17665[] = {c2_16239, see3_16254, m3_16243->v, o_16244}; call(G.eye3_1958, undefined, t17665, uint32_t(4)); });
}
if (truthy(get(o_16244, NM(880), SITE(11142)))) {
{
Value e_16273 = get(q2_16245, NM(227), SITE(11143)); bool sits2_16274 = !truthy(get(q2_16245, NM(258), SITE(11144))); Value Y_16275 = ({ const Value t17666 = get(q2_16245, NM(158), SITE(11145)); truthy(t17666) ? t17666 : Value((0.8 * num(e_16273))); });
(void)({ const Value t17667 = c2_16239; invoke(t17667, NM(119), SITE(11146), nullptr, uint32_t(0)); });
if (sits2_16274) {
{
(void)({ const Value t17668 = c2_16239; ({ const Value t17669[] = {Value(((-0.3) * num(e_16273))), Value((0.5 * num(e_16273)))}; invoke(t17668, NM(326), SITE(11147), t17669, uint32_t(2)); }); });
(void)({ const Value t17670 = c2_16239; ({ const Value t17671[] = {Value(((-0.12) * num(e_16273))), Value((0.74 * num(e_16273)))}; invoke(t17670, NM(276), SITE(11148), t17671, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t17672 = c2_16239; ({ const Value t17673[] = {Value(((-0.28) * num(e_16273))), add(Y_16275, Value(0.01))}; invoke(t17672, NM(326), SITE(11149), t17673, uint32_t(2)); }); });
(void)({ const Value t17674 = c2_16239; ({ const Value t17675[] = {Value((0.06 * num(e_16273))), add(Y_16275, Value(0.015))}; invoke(t17674, NM(276), SITE(11150), t17675, uint32_t(2)); }); });
}
}
(void)({ const Value t17676 = get(get(o_16244, NM(880), SITE(11151)), NM(510), SITE(11152)); set(c2_16239, NM(289), t17676, SITE(11153)); t17676; });
(void)({ const double t17678 = ({ double t17677 = ((0.075 * num(e_16273)) + 0.015); Jmax(t17677, (1.2 / num(m3_16243->v))); }); set(c2_16239, NM(290), Value(t17678), SITE(11154)); t17678; });
(void)({ const Value t17679 = c2_16239; invoke(t17679, NM(291), SITE(11155), nullptr, uint32_t(0)); });
if (truthy(({ const Value t17681 = ({ const Value t17680 = get(get(o_16244, NM(880), SITE(11156)), NM(348), SITE(11157)); !truthy(t17680) ? t17680 : Value(big4_16248); }); !truthy(t17681) ? t17681 : Value(!sits2_16274); }))) {
{
(void)({ const Value t17682 = c2_16239; invoke(t17682, NM(119), SITE(11158), nullptr, uint32_t(0)); });
(void)({ const Value t17683 = c2_16239; ({ const Value t17684[] = {Value(((-0.4) * num(e_16273))), Value((0.6 * num(e_16273)))}; invoke(t17683, NM(326), SITE(11159), t17684, uint32_t(2)); }); });
(void)({ const Value t17685 = c2_16239; ({ const Value t17686[] = {Value((0.36 * num(e_16273))), Value((0.57 * num(e_16273)))}; invoke(t17685, NM(276), SITE(11160), t17686, uint32_t(2)); }); });
(void)({ const Value t17687 = get(get(o_16244, NM(880), SITE(11161)), NM(348), SITE(11162)); set(c2_16239, NM(289), t17687, SITE(11163)); t17687; });
(void)({ const double t17689 = ({ double t17688 = (0.03 * num(e_16273)); Jmax(t17688, (0.8 / num(m3_16243->v))); }); set(c2_16239, NM(290), Value(t17689), SITE(11164)); t17689; });
(void)({ const Value t17690 = c2_16239; invoke(t17690, NM(291), SITE(11165), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17691 = TX(225); set(c2_16239, NM(325), t17691, SITE(11166)); t17691; });
}
}
if (truthy(({ const Value t17693 = ({ const Value t17692 = get(q2_16245, NM(302), SITE(11167)); !truthy(t17692) ? t17692 : get(o_16244, NM(986), SITE(11168)); }); !truthy(t17693) ? t17693 : Value(!truthy(get(o_16244, NM(880), SITE(11169)))); }))) {
{
(void)({ const Value t17694 = get(o_16244, NM(986), SITE(11170)); set(c2_16239, NM(27), t17694, SITE(11171)); t17694; });
(void)({ const Value t17695 = c2_16239; ({ const Value t17696[] = {get(q2_16245, NM(302), SITE(11172))}; invoke(t17695, NM(204), SITE(11173), t17696, uint32_t(1)); }); });
}
}
(void)({ const double t17697 = w_16246; set(c2_16239, NM(290), Value(t17697), SITE(11174)); t17697; });
if (truthy(({ const Value t17698 = get(q2_16245, NM(1059), SITE(11175)); !truthy(t17698) ? t17698 : Value(big4_16248); }))) {
(void)({ const Value t17699 = c2_16239; ({ const Value t17700[] = {get(q2_16245, NM(1059), SITE(11176))}; invoke(t17699, NM(291), SITE(11177), t17700, uint32_t(1)); }); });
}
if (truthy(get(q2_16245, NM(1018), SITE(11178)))) {
for (Walk t17701(get(q2_16245, NM(1018), SITE(11179))); t17701.next();) { const Value t17702 = listOf(t17701.now()); Value X_16276 = element(t17702, 0.0); Value Y_16277 = element(t17702, 1.0); Value R6_16278 = element(t17702, 2.0);
{
if (truthy(({ const Value t17703 = get(o_16244, NM(993), SITE(11180)); !truthy(t17703) ? t17703 : Value(less(Y_16277, Value((num(get(q2_16245, NM(227), SITE(11181))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t17704 = c2_16239; invoke(t17704, NM(119), SITE(11182), nullptr, uint32_t(0)); });
(void)({ const Value t17705 = c2_16239; ({ const Value t17706[] = {X_16276, Y_16277, R6_16278, Value(0.0), Value(G.TAU19_1945)}; invoke(t17705, NM(275), SITE(11183), t17706, uint32_t(5)); }); });
(void)({ const Value t17707 = get(o_16244, NM(204), SITE(11184)); set(c2_16239, NM(27), t17707, SITE(11185)); t17707; });
(void)({ const Value t17708 = c2_16239; invoke(t17708, NM(204), SITE(11186), nullptr, uint32_t(0)); });
if (big4_16248) {
(void)({ const Value t17709 = c2_16239; invoke(t17709, NM(291), SITE(11187), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_16245, NM(140), SITE(11188)))) {
{
(void)({ const Value t17710 = c2_16239; invoke(t17710, NM(35), SITE(11189), nullptr, uint32_t(0)); });
(void)({ const Value t17711 = c2_16239; ({ const Value t17712[] = {element(get(q2_16245, NM(124), SITE(11190)), 0.0), Value((num(element(get(q2_16245, NM(124), SITE(11191)), 1.0)) - dip2_16251))}; invoke(t17711, NM(187), SITE(11192), t17712, uint32_t(2)); }); });
(void)({ const Value t17713 = c2_16239; ({ const Value t17714[] = {Value(1.0), Value(long4_16252)}; invoke(t17713, NM(188), SITE(11193), t17714, uint32_t(2)); }); });
(void)({ const Value t17715 = c2_16239; ({ const Value t17716[] = {Value(turn8_16253)}; invoke(t17715, NM(279), SITE(11194), t17716, uint32_t(1)); }); });
(void)({ const Value t17719 = ({ const Value t17718 = get(o_16244, NM(255), SITE(11195)); truthy(t17718) ? t17718 : (truthy(get(q2_16245, NM(65), SITE(11199))) ? ({ const Value t17717 = get(o_16244, NM(986), SITE(11196)); truthy(t17717) ? t17717 : get(o_16244, NM(204), SITE(11197)); }) : get(o_16244, NM(204), SITE(11198))); }); set(c2_16239, NM(27), t17719, SITE(11200)); t17719; });
(void)({ const Value t17720 = c2_16239; ({ const Value t17721[] = {get(q2_16245, NM(140), SITE(11201))}; invoke(t17720, NM(204), SITE(11202), t17721, uint32_t(1)); }); });
if (truthy(({ const bool t17722 = big4_16248; !t17722 ? Value(t17722) : element(G.FACE3_1956, name_16240); }))) {
{
const Value t17723 = listOf(element(G.FACE3_1956, name_16240)); Value f3_16279 = element(t17723, 0.0); Value X_16280 = element(t17723, 1.0); Value Y_16281 = element(t17723, 2.0); Value R6_16282 = element(t17723, 3.0);
(void)({ const Value t17724 = TX(1067); set(c2_16239, NM(27), t17724, SITE(11203)); t17724; });
(void)({ const Value t17725 = c2_16239; ({ const Value t17726[] = {({ const Value t17728 = f3_16279; Value t17727 = get(t17728, NM(124), SITE(11204)); if (!truthy(t17727)) { t17727 = ({ const Value t17729[] = {get(f3_16279, NM(550), SITE(11206))}; call(G.P7_1947, undefined, t17729, uint32_t(1)); }); set(t17728, NM(124), t17727, SITE(11205)); } t17727; })}; invoke(t17725, NM(204), SITE(11207), t17726, uint32_t(1)); }); });
(void)({ const Value t17730 = c2_16239; invoke(t17730, NM(119), SITE(11208), nullptr, uint32_t(0)); });
(void)({ const Value t17731 = c2_16239; ({ const Value t17732[] = {X_16280, Y_16281, R6_16282, Value(0.0), Value(G.TAU19_1945)}; invoke(t17731, NM(275), SITE(11209), t17732, uint32_t(5)); }); });
(void)({ const Value t17733 = TX(1068); set(c2_16239, NM(27), t17733, SITE(11210)); t17733; });
(void)({ const Value t17734 = c2_16239; invoke(t17734, NM(204), SITE(11211), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_16245, NM(1012), SITE(11212)))) {
{
(void)({ const double t17735 = Jmax(0.075, (1.5 / num(m3_16243->v))); set(c2_16239, NM(290), Value(t17735), SITE(11213)); t17735; });
(void)({ const Value t17737 = ({ const Value t17736 = get(o_16244, NM(1012), SITE(11214)); truthy(t17736) ? t17736 : get(o_16244, NM(49), SITE(11215)); }); set(c2_16239, NM(289), t17737, SITE(11216)); t17737; });
(void)({ const Value t17738 = c2_16239; ({ const Value t17739[] = {get(q2_16245, NM(1012), SITE(11217))}; invoke(t17738, NM(291), SITE(11218), t17739, uint32_t(1)); }); });
}
}
if (truthy(see3_16254)) {
(void)({ const Value t17740[] = {c2_16239, see3_16254, m3_16243->v, o_16244}; call(G.eye3_1958, undefined, t17740, uint32_t(4)); });
}
if (truthy(get(q2_16245, NM(996), SITE(11219)))) {
{
(void)({ const double t17741 = Jmax(w_16246, 0.03); set(c2_16239, NM(290), Value(t17741), SITE(11220)); t17741; });
(void)({ const Value t17743 = ({ const Value t17742 = get(o_16244, NM(1012), SITE(11221)); truthy(t17742) ? t17742 : get(o_16244, NM(49), SITE(11222)); }); set(c2_16239, NM(289), t17743, SITE(11223)); t17743; });
(void)({ const Value t17744 = c2_16239; ({ const Value t17745[] = {get(q2_16245, NM(996), SITE(11224))}; invoke(t17744, NM(291), SITE(11225), t17745, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t17746 = get(q2_16245, NM(1010), SITE(11226)); !truthy(t17746) ? t17746 : get(o_16244, NM(1010), SITE(11227)); }))) {
{
(void)({ const Value t17747 = get(o_16244, NM(1010), SITE(11228)); set(c2_16239, NM(27), t17747, SITE(11229)); t17747; });
(void)({ const Value t17748 = c2_16239; invoke(t17748, NM(119), SITE(11230), nullptr, uint32_t(0)); });
(void)({ const Value t17749 = c2_16239; ({ const Value t17750[] = {element(get(q2_16245, NM(1010), SITE(11231)), 0.0), element(get(q2_16245, NM(1010), SITE(11232)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_16243->v)))), Value(0.0), Value(G.TAU19_1945)}; invoke(t17749, NM(275), SITE(11233), t17750, uint32_t(5)); }); });
(void)({ const Value t17751 = c2_16239; invoke(t17751, NM(204), SITE(11234), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16244, NM(880), SITE(11235)))) {
{
const Value t17756 = listOf(({ const Value t17753 = q2_16245; Value t17752 = get(t17753, NM(1060), SITE(11236)); if (!truthy(t17752)) { t17752 = ({ const Value t17754[] = {({ const Value t17755 = get(q2_16245, NM(1061), SITE(11238)); truthy(t17755) ? t17755 : TX(2); })}; call(G.dome_1950, undefined, t17754, uint32_t(1)); }); set(t17753, NM(1060), t17752, SITE(11237)); } t17752; })); Value X_16283 = element(t17756, 0.0); Value Y_16284 = element(t17756, 1.0); Value R6_16285 = element(t17756, 2.0);
(void)({ const Value t17757 = c2_16239; invoke(t17757, NM(119), SITE(11239), nullptr, uint32_t(0)); });
(void)({ const Value t17758 = c2_16239; ({ const Value t17759[] = {X_16283, Y_16284, R6_16285, Value(0.0), Value(G.TAU19_1945)}; invoke(t17758, NM(275), SITE(11240), t17759, uint32_t(5)); }); });
(void)({ const Value t17760 = TX(973); set(c2_16239, NM(27), t17760, SITE(11241)); t17760; });
(void)({ const Value t17761 = c2_16239; invoke(t17761, NM(204), SITE(11242), nullptr, uint32_t(0)); });
(void)({ const Value t17762 = TX(782); set(c2_16239, NM(289), t17762, SITE(11243)); t17762; });
(void)({ const double t17763 = Jmax(0.011, (0.8 / num(m3_16243->v))); set(c2_16239, NM(290), Value(t17763), SITE(11244)); t17763; });
(void)({ const Value t17764 = c2_16239; invoke(t17764, NM(291), SITE(11245), nullptr, uint32_t(0)); });
if (big4_16248) {
{
(void)({ const Value t17765 = c2_16239; invoke(t17765, NM(119), SITE(11246), nullptr, uint32_t(0)); });
(void)({ const Value t17766 = c2_16239; ({ const Value t17767[] = {X_16283, Y_16284, Value((num(R6_16285) * 0.8)), Value(1.75), Value(2.65)}; invoke(t17766, NM(275), SITE(11247), t17767, uint32_t(5)); }); });
(void)({ const Value t17768 = TX(783); set(c2_16239, NM(289), t17768, SITE(11248)); t17768; });
(void)({ const double t17769 = Jmax(0.014, (0.9 / num(m3_16243->v))); set(c2_16239, NM(290), Value(t17769), SITE(11249)); t17769; });
(void)({ const Value t17770 = c2_16239; invoke(t17770, NM(291), SITE(11250), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t17771 = c2_16239; invoke(t17771, NM(40), SITE(11251), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16244, NM(991), SITE(11252)))) {
(void)({ const Value t17772 = c2_16239; invoke(t17772, NM(40), SITE(11253), nullptr, uint32_t(0)); });
}
(void)({ const Value t17773 = c2_16239; invoke(t17773, NM(40), SITE(11254), nullptr, uint32_t(0)); });
return undefined;
}
Value w1145(const Call& c) { (void)c;  return Value(f1145(c[0], c[1], c[2], c[3], c[4], c[5])); }
// leg3 60490
Value f1147(double i_16256, bool far8_16257, Value q2_16245, Value o_16244, Value c2_16239, Box* m3_16243, bool step5_16247, bool big4_16248) { 
const Value t17774 = listOf(element(get(q2_16245, NM(258), SITE(11255)), i_16256)); Value X_16258 = element(t17774, 0.0); Value H7_16259 = element(t17774, 1.0); Value T6_16260 = element(t17774, 2.0);
if (truthy(get(o_16244, NM(993), SITE(11256)))) {
return undefined;
}
if (truthy(({ const Value t17775 = get(o_16244, NM(991), SITE(11257)); !truthy(t17775) ? t17775 : Value((i_16256 < 2.0)); }))) {
{
(void)(H7_16259 = Value(({ Value t17776 = H7_16259; (num(t17776) * (1.0 - (0.42 * num(get(o_16244, NM(991), SITE(11258)))))); })));
(void)(X_16258 = add(X_16258, Value(0.05)));
}
}
if (truthy(({ const Value t17777 = get(o_16244, NM(882), SITE(11259)); !truthy(t17777) ? t17777 : Value((i_16256 == 1.0)); }))) {
{
(void)({ const Value t17778 = c2_16239; invoke(t17778, NM(119), SITE(11260), nullptr, uint32_t(0)); });
(void)({ const Value t17779 = c2_16239; ({ const Value t17780[] = {X_16258, H7_16259}; invoke(t17779, NM(326), SITE(11261), t17780, uint32_t(2)); }); });
(void)({ const Value t17781 = c2_16239; ({ const Value t17782[] = {Value(({ Value t17783 = X_16258; (num(t17783) - (0.3 * num(H7_16259))); })), Value((num(H7_16259) * 1.08))}; invoke(t17781, NM(276), SITE(11262), t17782, uint32_t(2)); }); });
(void)({ const Value t17784 = c2_16239; ({ const Value t17785[] = {Value(({ Value t17786 = X_16258; (num(t17786) - (0.72 * num(H7_16259))); })), Value((num(H7_16259) * 0.72))}; invoke(t17784, NM(276), SITE(11263), t17785, uint32_t(2)); }); });
(void)({ const Value t17787 = get(o_16244, NM(204), SITE(11264)); set(c2_16239, NM(289), t17787, SITE(11265)); t17787; });
(void)({ const double t17788 = Jmax(num(T6_16260), (1.1 / num(m3_16243->v))); set(c2_16239, NM(290), Value(t17788), SITE(11266)); t17788; });
(void)({ const Value t17789 = c2_16239; invoke(t17789, NM(291), SITE(11267), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_16261 = (step5_16247 ? ({ Value t17790 = get(o_16244, NM(496), SITE(11268)); add(t17790, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_16256) & i32(3.0)))); }) : Value(0.0)); double sw_16262 = (step5_16247 ? ((std::sin(num(a2_16261)) * num(H7_16259)) * 0.3) : 0.0); double up6_16263 = (step5_16247 ? ((Jmax(0.0, std::cos(num(a2_16261))) * num(H7_16259)) * 0.12) : 0.0); Value kx2_16264 = ({ Value t17792 = add(X_16258, Value((sw_16262 * 0.45))); add(t17792, Value(({ double t17791 = (((i_16256 < 2.0) && less(lengthOf(get(q2_16245, NM(258), SITE(11269)), SITE(11270)), Value(2.0), 1)) ? (-0.05) : 0.02); (t17791 * num(H7_16259)); }))); });
(void)({ const Value t17793 = c2_16239; invoke(t17793, NM(119), SITE(11271), nullptr, uint32_t(0)); });
(void)({ const Value t17794 = c2_16239; ({ const Value t17795[] = {X_16258, H7_16259}; invoke(t17794, NM(326), SITE(11272), t17795, uint32_t(2)); }); });
(void)({ const Value t17796 = c2_16239; ({ const Value t17797[] = {kx2_16264, Value(((num(H7_16259) * 0.5) + up6_16263))}; invoke(t17796, NM(276), SITE(11273), t17797, uint32_t(2)); }); });
(void)({ const Value t17798 = c2_16239; ({ const Value t17799[] = {add(X_16258, Value(sw_16262)), Value((up6_16263 + 0.01))}; invoke(t17798, NM(276), SITE(11274), t17799, uint32_t(2)); }); });
(void)({ const Value t17801 = (far8_16257 ? ({ const Value t17800 = get(o_16244, NM(239), SITE(11275)); truthy(t17800) ? t17800 : get(o_16244, NM(204), SITE(11276)); }) : get(o_16244, NM(204), SITE(11277))); set(c2_16239, NM(289), t17801, SITE(11278)); t17801; });
(void)({ const double t17802 = Jmax(num(T6_16260), (1.1 / num(m3_16243->v))); set(c2_16239, NM(290), Value(t17802), SITE(11279)); t17802; });
(void)({ const Value t17803 = c2_16239; invoke(t17803, NM(291), SITE(11280), nullptr, uint32_t(0)); });
if (truthy(({ const Value t17804 = get(o_16244, NM(880), SITE(11281)); !truthy(t17804) ? t17804 : Value(big4_16248); }))) {
{
(void)({ const Value t17805 = c2_16239; invoke(t17805, NM(119), SITE(11282), nullptr, uint32_t(0)); });
(void)({ const Value t17806 = c2_16239; ({ const Value t17807[] = {add(X_16258, Value(sw_16262)), Value((up6_16263 + 0.012))}; invoke(t17806, NM(326), SITE(11283), t17807, uint32_t(2)); }); });
(void)({ const Value t17808 = c2_16239; ({ const Value t17809[] = {add(X_16258, Value(sw_16262)), Value((up6_16263 + (0.16 * num(H7_16259))))}; invoke(t17808, NM(276), SITE(11284), t17809, uint32_t(2)); }); });
(void)({ const Value t17810 = get(get(o_16244, NM(880), SITE(11285)), NM(408), SITE(11286)); set(c2_16239, NM(289), t17810, SITE(11287)); t17810; });
(void)({ const double t17811 = (Jmax(num(T6_16260), (1.1 / num(m3_16243->v))) * 1.25); set(c2_16239, NM(290), Value(t17811), SITE(11288)); t17811; });
(void)({ const Value t17812 = c2_16239; invoke(t17812, NM(291), SITE(11289), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 62520
Value w1236(const Call& c) { (void)c;   const Value PX_16877 = c.fn->held_()[0]; const Value i_16870 = c.fn->held_()[1]; const Value z_16884 = c.fn->held_()[2];  Value x_16886 = c[0]; 
return ({ const Value t19134[] = {add(get(i_16870, NM(103), SITE(12144)), x_16886), z_16884}; call(PX_16877, undefined, t19134, uint32_t(2)); });
}
// function 63283
Value w1273(const Call& c) { (void)c;   const Value c2_17043 = c.fn->held_()[0];   
return ({ const Value t19629 = c2_17043; invoke(t19629, NM(204), SITE(12500), nullptr, uint32_t(0)); });
}
// hop 63621
static Sleeper g1322(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17306 = c[0]; Value a2_17307 = c[1]; Value x_17308 = c[2]; Value t20081 = c[3]; if (t20081.undef()) t20081 = Value(0.0); Value up6_17309 = t20081; Value t20082 = c[4]; if (t20082.undef()) t20082 = Value(0.3); Value h4_17310 = t20082; 
Value x02_17311 = get(a2_17307, NM(7), SITE(12776)); Value u0_17312 = ({ const Value t20083 = get(a2_17307, NM(145), SITE(12777)); truthy(t20083) ? t20083 : Value(0.0); }); double T6_17313 = ((0.3 + (0.28 * std::sqrt(num(h4_17310)))) + (0.09 * std::fabs((num(x_17308) - num(x02_17311)))));
if ((std::fabs((num(x_17308) - num(x02_17311))) > 0.05)) {
(void)({ const double t20084 = (less(x_17308, x02_17311, 0) ? (-1.0) : 1.0); set(a2_17307, NM(370), Value(t20084), SITE(12778)); t20084; });
}
(void)({ const Value t20085 = a2_17307; invoke(t20085, NM(780), SITE(12779), nullptr, uint32_t(0)); });
(void)({ const double t20086 = 0.0; set(a2_17307, NM(990), Value(t20086), SITE(12780)); t20086; });
double t_17314 = 0.0;
while ((t_17314 < T6_17313)) {
{
(void)(t_17314 = Jmin(T6_17313, num(({ double t20087 = t_17314; add(Value(t20087), (co_await Rest{undefined})); }))));
double u_17315 = (t_17314 / T6_17313); double v_17316 = ({ double t20089 = ({ double t20088 = (num(up6_17309) - num(u0_17312)); (t20088 + ((4.0 * num(h4_17310)) * (1.0 - (2.0 * u_17315)))); }); (t20089 / Jmax(0.5, (std::fabs((num(x_17308) - num(x02_17311))) + 0.3))); });
(void)({ const Value t20090 = add(x02_17311, Value(((num(x_17308) - num(x02_17311)) * u_17315))); set(a2_17307, NM(7), t20090, SITE(12781)); t20090; });
(void)({ const double t20092 = Jmax(0.0, num(({ Value t20091 = add(u0_17312, Value(((num(up6_17309) - num(u0_17312)) * u_17315))); add(t20091, Value((((4.0 * num(h4_17310)) * u_17315) * (1.0 - u_17315)))); }))); set(a2_17307, NM(145), Value(t20092), SITE(12782)); t20092; });
(void)({ const double t20093 = Jmax(0.01, u_17315); set(a2_17307, NM(756), Value(t20093), SITE(12783)); t20093; });
(void)({ const double t20094 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_17316) * 0.6))) * num(get(a2_17307, NM(370), SITE(12784)))); set(a2_17307, NM(380), Value(t20094), SITE(12785)); t20094; });
}
}
(void)({ const Value t20095 = up6_17309; set(a2_17307, NM(145), t20095, SITE(12786)); t20095; });
(void)({ const Value t20096 = ({ 0.0; undefined; }); set(a2_17307, NM(756), t20096, SITE(12787)); t20096; });
(void)({ const double t20097 = 0.0; set(a2_17307, NM(380), Value(t20097), SITE(12788)); t20097; });
co_return undefined;
}
Value w1322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64223
static Sleeper g1399(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17487 = c[0]; 
Value a2_17488 = ({ const Value t21213 = S44_17487; ({ const Value t21214[] = {({ Obj* t21215 = object(12); copyInto(t21215, ({ const Value t21216 = S44_17487; ({ const Value t21217[] = {TX(1119)}; invoke(t21216, NM(425), SITE(13405), t21217, uint32_t(1)); }); })); t21215->put(NM(460), TX(1447)); t21215->put(NM(258), TX(1447)); t21215->put(NM(138), TX(778)); t21215->put(NM(884), TX(1447)); t21215->put(NM(286), Value(1.0)); t21215->put(NM(283), TX(939)); t21215->put(NM(297), Value(0.0)); t21215->put(NM(900), Value(0.0)); t21215->put(NM(506), Value(0.0)); t21215->put(NM(466), Value(0.0)); t21215->put(NM(462), Value(0.0)); Value{t21215}; }), TX(78)}; invoke(t21213, NM(1129), SITE(13406), t21214, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21218 = a2_17488; ({ const Value t21219[] = {get(S44_17487, NM(7), SITE(13407)), get(S44_17487, NM(493), SITE(13408))}; invoke(t21218, NM(1127), SITE(13409), t21219, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21220 = a2_17488; ({ const Value t21221[] = {TX(1429), Value(4.0)}; invoke(t21220, NM(1131), SITE(13410), t21221, uint32_t(2)); }); })});
(void)({ const Value t21222 = S44_17487; ({ const Value t21223[] = {TX(1185), Value((-14.0)), a2_17488}; invoke(t21222, NM(1113), SITE(13411), t21223, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21224 = a2_17488; ({ const Value t21225[] = {TX(925), Value(1.6)}; invoke(t21224, NM(1131), SITE(13412), t21225, uint32_t(2)); }); })});
Value l_17489 = ({ const Value t21226[] = {S44_17487, listed({TX(1342), TX(1118), TX(1165)}), Value(2.0), TX(9)}; call(G.group2_2133, undefined, t21226, uint32_t(4)); });
(void)(co_await Each{({ const Value t21227 = S44_17487; ({ Arr* t21228 = array(1); spread(t21228, ({ const Value t21229 = l_17489; ({ const Value t21230[] = {Value(function(w1400, "", 2, {S44_17487}, 2))}; invoke(t21229, NM(16), SITE(13413), t21230, uint32_t(1)); }); })); const Value t21228r = invoke(t21227, NM(292), SITE(13414), t21228->a, uint32_t(t21228->n)); keep(t21228); t21228r; }); })});
(void)({ const Value t21231 = l_17489; ({ const Value t21232[] = {Value(function(w1401, "", 1, {}, 2))}; invoke(t21231, NM(21), SITE(13415), t21232, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21233 = S44_17487; ({ Arr* t21234 = array(2); t21234->push(({ const Value t21235 = a2_17488; ({ const Value t21236[] = {TX(1184), Value(7.0), made(SHAPE(181), {TX(1448)})}; invoke(t21235, NM(1131), SITE(13416), t21236, uint32_t(3)); }); })); spread(t21234, ({ const Value t21237 = l_17489; ({ const Value t21238[] = {Value(function(w1402, "", 1, {S44_17487}, 2))}; invoke(t21237, NM(16), SITE(13417), t21238, uint32_t(1)); }); })); const Value t21234r = invoke(t21233, NM(292), SITE(13418), t21234->a, uint32_t(t21234->n)); keep(t21234); t21234r; }); })});
(void)({ const Value t21239 = S44_17487; ({ const Value t21240[] = {TX(1236), Value((-14.0)), element(l_17489, 0.0)}; invoke(t21239, NM(1113), SITE(13419), t21240, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21241 = a2_17488; ({ const Value t21242[] = {TX(1364), Value(2.0)}; invoke(t21241, NM(1131), SITE(13420), t21242, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21243 = S44_17487; ({ Arr* t21244 = array(2); t21244->push(({ const Value t21245 = a2_17488; ({ const Value t21246[] = {Value((-1.0))}; invoke(t21245, NM(143), SITE(13421), t21246, uint32_t(1)); }); })); spread(t21244, ({ const Value t21247 = l_17489; ({ const Value t21248[] = {Value(function(w1403, "", 1, {}, 2))}; invoke(t21247, NM(16), SITE(13422), t21248, uint32_t(1)); }); })); const Value t21244r = invoke(t21243, NM(292), SITE(13423), t21244->a, uint32_t(t21244->n)); keep(t21244); t21244r; }); })});
co_return undefined;
}
Value w1399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64487
static Sleeper g1438(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17568 = c[0]; 
Value a2_17569 = ({ const Value t21748 = S44_17568; ({ const Value t21749[] = {TX(1119), TX(13)}; invoke(t21748, NM(1129), SITE(13793), t21749, uint32_t(2)); }); }); Value T6_17570 = ({ const Value t21750 = S44_17568; ({ const Value t21751[] = {listed({TX(1482)}), listed({TX(1483)}), listed({TX(1484)})}; invoke(t21750, NM(1128), SITE(13794), t21751, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21752 = a2_17569; ({ const Value t21753[] = {get(S44_17568, NM(7), SITE(13795)), get(S44_17568, NM(493), SITE(13796))}; invoke(t21752, NM(1127), SITE(13797), t21753, uint32_t(2)); }); })});
Value c2_17571 = ({ const Value t21754 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21755[] = {Value(function(w1439, "", 1, {S44_17568}, 2))}; invoke(t21754, NM(16), SITE(13798), t21755, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21756 = a2_17569; ({ const Value t21757[] = {TX(117), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t21756, NM(1131), SITE(13799), t21757, uint32_t(3)); }); })});
(void)({ const Value t21758 = S44_17568; ({ const Value t21759[] = {TX(1485), Value((-14.0)), element(c2_17571, 1.0)}; invoke(t21758, NM(1113), SITE(13800), t21759, uint32_t(3)); }); });
Value l_17572 = ({ const Value t21760 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21761[] = {Value(function(w1440, "", 1, {S44_17568, T6_17570}, 2))}; invoke(t21760, NM(16), SITE(13801), t21761, uint32_t(1)); }); });
(void)({ const double t21762 = 1.0; set(element(c2_17571, 2.0), NM(1151), Value(t21762), SITE(13802)); t21762; });
(void)({ const double t21763 = 0.0; set(element(c2_17571, 2.0), NM(145), Value(t21763), SITE(13803)); t21763; });
(void)({ const Value t21764 = element(c2_17571, 2.0); const Value t21766 = get(t21764, NM(7), SITE(13804)); const Value t21767 = add(t21766, Value(0.9)); set(t21764, NM(7), t21767, SITE(13805)); t21767; });
(void)(co_await Each{({ const Value t21768 = S44_17568; ({ Arr* t21769 = array(2); t21769->push(({ const Value t21770 = a2_17569; ({ const Value t21771[] = {TX(1382), Value(1.4)}; invoke(t21770, NM(1131), SITE(13806), t21771, uint32_t(2)); }); })); spread(t21769, ({ const Value t21772 = l_17572; ({ const Value t21773[] = {Value(function(w1441, "", 2, {S44_17568}, 2))}; invoke(t21772, NM(16), SITE(13807), t21773, uint32_t(1)); }); })); const Value t21769r = invoke(t21768, NM(292), SITE(13808), t21769->a, uint32_t(t21769->n)); keep(t21769); t21769r; }); })});
for (Walk t21774(l_17572); t21774.next();) { Value h4_17577 = t21774.now();
{
(void)(co_await Each{({ const Value t21775 = a2_17569; ({ const Value t21776[] = {Value((num(get(h4_17577, NM(7), SITE(13809))) - 0.4)), get(S44_17568, NM(493), SITE(13810)), made(SHAPE(281), {Value(true)})}; invoke(t21775, NM(1127), SITE(13811), t21776, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21777 = a2_17569; ({ const Value t21778[] = {TX(117), Value(0.8)}; invoke(t21777, NM(1131), SITE(13812), t21778, uint32_t(2)); }); })});
if (truthy(({ const Value t21779 = S44_17568; ({ const Value t21780[] = {Value(0.6)}; invoke(t21779, NM(124), SITE(13813), t21780, uint32_t(1)); }); }))) {
{
(void)({ const Value t21781 = S44_17568; ({ const Value t21782[] = {TX(1485), Value((-16.0)), h4_17577}; invoke(t21781, NM(1113), SITE(13814), t21782, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21783 = h4_17577; ({ const Value t21784[] = {({ Value t21787 = get(h4_17577, NM(7), SITE(13815)); add(t21787, ({ const Value t21785 = S44_17568; ({ const Value t21786[] = {Value((-2.0)), Value(2.0)}; invoke(t21785, NM(126), SITE(13816), t21786, uint32_t(2)); }); })); }), get(h4_17577, NM(493), SITE(13817)), made(SHAPE(270), {Value(3.0)})}; invoke(t21783, NM(1127), SITE(13818), t21784, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21788 = a2_17569; ({ const Value t21789[] = {get(h4_17577, NM(7), SITE(13819)), get(S44_17568, NM(493), SITE(13820)), made(SHAPE(281), {Value(true)})}; invoke(t21788, NM(1127), SITE(13821), t21789, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21790 = a2_17569; ({ const Value t21791[] = {TX(1486), Value(0.8)}; invoke(t21790, NM(1131), SITE(13822), t21791, uint32_t(2)); }); })});
}
}
(void)({ const bool t21792 = true; set(h4_17577, NM(1135), Value(t21792), SITE(13823)); t21792; });
}
}
(void)(co_await Each{({ const Value t21793 = a2_17569; ({ const Value t21794[] = {get(S44_17568, NM(7), SITE(13824)), get(S44_17568, NM(493), SITE(13825))}; invoke(t21793, NM(1127), SITE(13826), t21794, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21795 = a2_17569; ({ const Value t21796[] = {TX(1129), Value(3.0)}; invoke(t21795, NM(1131), SITE(13827), t21796, uint32_t(2)); }); })});
(void)({ const Value t21797 = c2_17571; ({ const Value t21798[] = {Value(function(w1442, "", 1, {}, 2))}; invoke(t21797, NM(21), SITE(13828), t21798, uint32_t(1)); }); });
(void)({ const Value t21799 = TX(1384); set(a2_17569, NM(84), t21799, SITE(13829)); t21799; });
(void)({ const Value t21801 = ({ const Value t21800 = TX(1385); set(a2_17569, NM(723), t21800, SITE(13830)); t21800; }); set(a2_17569, NM(361), t21801, SITE(13831)); t21801; });
(void)(co_await Each{({ const Value t21802 = a2_17569; ({ const Value t21803[] = {Value((-1.0)), made(SHAPE(277), {Value(true)})}; invoke(t21802, NM(143), SITE(13832), t21803, uint32_t(2)); }); })});
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64536
Value w1451(const Call& c) { (void)c;   const Value p_17593 = c.fn->held_()[0]; const Value d_17594 = c.fn->held_()[1];  Value a2_17595 = c[0]; 
return ({ const Value t21876 = a2_17595; ({ const Value t21877[] = {p_17593, Value(4.4), made(SHAPE(272), {d_17594})}; invoke(t21876, NM(1131), SITE(13877), t21877, uint32_t(3)); }); });
}
// function 64668
Value w1473(const Call& c) { (void)c;   const Value S44_17635 = c.fn->held_()[0];  Value a2_17641 = c[0]; Value i_17642 = c[1]; 
return ({ const Value t22179 = a2_17641; ({ const Value t22180[] = {Value(({ Value t22181 = add(get(S44_17635, NM(7), SITE(14097)), Value(1.2)); (num(t22181) - (num(i_17642) * 0.8)); })), get(S44_17635, NM(493), SITE(14098))}; invoke(t22179, NM(1127), SITE(14099), t22180, uint32_t(2)); }); });
}
// function 65060
Value w1538(const Call& c) { (void)c;     Value S45_17778 = c[0]; Value i_17779 = c[1]; 
return (truthy(i_17779) ? TX(1119) : TX(1342));
}
// function 65402
static Sleeper g1573(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17870 = c[0]; 
Value m3_17871 = ({ const Value t23822 = S44_17870; ({ const Value t23823[] = {TX(1363), (equal(get(get(S44_17870, NM(1136), SITE(15177)), NM(83), SITE(15178)), TX(55)) ? TX(9) : TX(78))}; invoke(t23822, NM(1129), SITE(15179), t23823, uint32_t(2)); }); }); Value b_17872 = (co_await Each{({ const Value t23824[] = {S44_17870, m3_17871, add(get(S44_17870, NM(7), SITE(15180)), Value(0.5))}; call(G.bring_7498, undefined, t23824, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23825 = m3_17871; ({ const Value t23826[] = {Value(1.0)}; invoke(t23825, NM(143), SITE(15181), t23826, uint32_t(1)); }); })});
Value l_17873 = ({ const Value t23827 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t23828[] = {Value(function(w1574, "", 1, {S44_17870}, 2))}; invoke(t23827, NM(16), SITE(15182), t23828, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23829 = S44_17870; ({ Arr* t23830 = array(1); spread(t23830, ({ const Value t23831 = l_17873; ({ const Value t23832[] = {Value(function(w1575, "", 2, {S44_17870}, 2))}; invoke(t23831, NM(16), SITE(15183), t23832, uint32_t(1)); }); })); const Value t23830r = invoke(t23829, NM(292), SITE(15184), t23830->a, uint32_t(t23830->n)); keep(t23830); t23830r; }); })});
(void)({ const Value t23833 = S44_17870; ({ const Value t23834[] = {TX(1421), Value((-14.0)), b_17872}; invoke(t23833, NM(1113), SITE(15185), t23834, uint32_t(3)); }); });
(void)({ const double t23835 = 1.0; set(b_17872, NM(1151), Value(t23835), SITE(15186)); t23835; });
{ double i_17878 = 0.0;
for (; (i_17878 < 4.0); (i_17878 = (i_17878 + 1.0))) {
{
(void)({ const Value t23837 = l_17873; ({ const Value t23838[] = {Value(function(w1576, "", 1, {S44_17870}, 2))}; invoke(t23837, NM(21), SITE(15187), t23838, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23839 = S44_17870; ({ const Value t23840[] = {Value(3.0)}; invoke(t23839, NM(1069), SITE(15188), t23840, uint32_t(1)); }); })});
}
} }
Value a2_17874 = ({ const Value t23841 = S44_17870; ({ const Value t23842[] = {TX(1363), (equal(get(get(S44_17870, NM(1136), SITE(15189)), NM(83), SITE(15190)), TX(55)) ? TX(9) : TX(78))}; invoke(t23841, NM(1129), SITE(15191), t23842, uint32_t(2)); }); });
(void)({ const Value t23843 = TX(1077); set(a2_17874, NM(84), t23843, SITE(15192)); t23843; });
(void)({ const Value t23844 = S44_17870; ({ const Value t23845[] = {TX(1506), Value((-14.0)), a2_17874}; invoke(t23844, NM(1113), SITE(15193), t23845, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23846 = S44_17870; ({ const Value t23847[] = {({ const Value t23848 = a2_17874; ({ const Value t23849[] = {add(get(S44_17870, NM(7), SITE(15194)), Value(1.4)), get(S44_17870, NM(493), SITE(15195)), made(SHAPE(281), {Value(true)})}; invoke(t23848, NM(1127), SITE(15196), t23849, uint32_t(3)); }); }), ({ const Value t23850 = Value(function(w1577, "", 0, {S44_17870, l_17873}, 0)); call(t23850, undefined, nullptr, uint32_t(0)); })}; invoke(t23846, NM(292), SITE(15197), t23847, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23851 = a2_17874; ({ const Value t23852[] = {TX(1209), Value(2.0)}; invoke(t23851, NM(1131), SITE(15198), t23852, uint32_t(2)); }); })});
(void)({ const double t23853 = 0.0; set(b_17872, NM(1151), Value(t23853), SITE(15199)); t23853; });
(void)(co_await Each{({ const Value t23854 = a2_17874; ({ const Value t23855[] = {TX(617), Value(4.0)}; invoke(t23854, NM(1131), SITE(15200), t23855, uint32_t(2)); }); })});
(void)({ const Value t23856 = ({ 0.0; undefined; }); set(a2_17874, NM(84), t23856, SITE(15201)); t23856; });
(void)(co_await Each{({ const Value t23857[] = {S44_17870, a2_17874, b_17872}; call(G.takeIn_7499, undefined, t23857, uint32_t(3)); })});
co_return undefined;
}
Value w1573(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1573(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 67611
static Sleeper g1815(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18530 = c[0]; Value car3_18531 = c[1]; Value i_18532 = c[2]; Value driver3_18533 = c[3]; 
(void)(co_await Each{({ const Value t28283 = S44_18530; ({ const Value t28284[] = {({ Value t28289 = ({ const Value t28285 = S44_18530; ({ const Value t28286[] = {Value(2.0), Value(9.0)}; invoke(t28285, NM(126), SITE(18134), t28286, uint32_t(2)); }); }); add(t28289, Value((num(i_18532) * num(({ const Value t28287 = S44_18530; ({ const Value t28288[] = {Value(4.0), Value(12.0)}; invoke(t28287, NM(126), SITE(18135), t28288, uint32_t(2)); }); }))))); })}; invoke(t28283, NM(1069), SITE(18136), t28284, uint32_t(1)); }); })});
Value a2_18534 = ({ const Value t28290 = car3_18531; ({ const Value t28291[] = {({ const Value t28292 = S44_18530; ({ const Value t28293[] = {TX(1342), TX(1119), TX(1165), TX(1399), TX(1168), TX(1399), TX(53), TX(1118)}; invoke(t28292, NM(1128), SITE(18137), t28293, uint32_t(8)); }); }), Value((0.5 + (num(i_18532) * 0.4)))}; invoke(t28290, NM(143), SITE(18138), t28291, uint32_t(2)); }); }); bool kid3_18535 = less(get(a2_18534, NM(152), SITE(18139)), Value(0.8), 0); Value z_18536 = ({ Value t28298 = get(car3_18531, NM(271), SITE(18140)); add(t28298, (less(get(car3_18531, NM(493), SITE(18143)), Value(18.0), 1) ? Value((-num(({ const Value t28294 = S44_18530; ({ const Value t28295[] = {Value(0.2), Value(0.8)}; invoke(t28294, NM(126), SITE(18141), t28295, uint32_t(2)); }); })))) : ({ const Value t28296 = S44_18530; ({ const Value t28297[] = {Value(0.2), Value(0.8)}; invoke(t28296, NM(126), SITE(18142), t28297, uint32_t(2)); }); }))); });
Value x_18537 = ({ Value t28301 = get(car3_18531, NM(7), SITE(18144)); add(t28301, ({ const Value t28299 = S44_18530; ({ const Value t28300[] = {Value((-3.5)), Value(3.5)}; invoke(t28299, NM(126), SITE(18145), t28300, uint32_t(2)); }); })); }); Value k_18538 = (kid3_18535 ? ({ const Value t28302 = S44_18530; ({ const Value t28303[] = {TX(1589), TX(1741), TX(1400), TX(1742), TX(1743), TX(625)}; invoke(t28302, NM(1128), SITE(18146), t28303, uint32_t(6)); }); }) : ({ const Value t28304 = S44_18530; ({ const Value t28305[] = {TX(1589), TX(498), TX(1178), TX(1210), TX(1071), TX(1744), TX(1663), TX(1122), TX(1742), TX(1745), TX(625)}; invoke(t28304, NM(1128), SITE(18147), t28305, uint32_t(11)); }); }));
if (equal(k_18538, TX(1589))) {
{
(void)(co_await Each{({ const Value t28306 = a2_18534; ({ const Value t28307[] = {({ const Value t28308 = S44_18530; ({ const Value t28309[] = {Value(10.0), Value(30.0)}; invoke(t28308, NM(126), SITE(18148), t28309, uint32_t(2)); }); })}; invoke(t28306, NM(636), SITE(18149), t28307, uint32_t(1)); }); })});
const Value t28311 = listOf(({ const Value t28310[] = {S44_18530}; call(G.snack_2159, undefined, t28310, uint32_t(1)); })); Value has10_18539 = element(t28311, 0.0); Value pose4_18540 = element(t28311, 1.0);
(void)({ const Value t28312 = has10_18539; set(a2_18534, NM(84), t28312, SITE(18150)); t28312; });
(void)(co_await Each{({ const Value t28313 = a2_18534; ({ const Value t28314[] = {x_18537, z_18536, Value(object())}; invoke(t28313, NM(1127), SITE(18151), t28314, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28315 = a2_18534; ({ const Value t28316[] = {pose4_18540, ({ const Value t28317 = S44_18530; ({ const Value t28318[] = {Value(6.0), Value(18.0)}; invoke(t28317, NM(126), SITE(18152), t28318, uint32_t(2)); }); }), made(SHAPE(279), {({ const Value t28319 = S44_18530; ({ const Value t28320[] = {TX(809), TX(887), TX(865), TX(895)}; invoke(t28319, NM(1128), SITE(18153), t28320, uint32_t(4)); }); })})}; invoke(t28315, NM(1131), SITE(18154), t28316, uint32_t(3)); }); })});
(void)({ const Value t28321 = ({ 0.0; undefined; }); set(a2_18534, NM(84), t28321, SITE(18155)); t28321; });
}
} else {
if (equal(k_18538, TX(1741))) {
{
(void)(co_await Each{({ const Value t28322 = a2_18534; ({ const Value t28323[] = {x_18537, z_18536}; invoke(t28322, NM(1127), SITE(18156), t28323, uint32_t(2)); }); })});
{ double n3_18541 = 0.0;
for (; (n3_18541 < 4.0); (n3_18541 = (n3_18541 + 1.0))) {
{
(void)(co_await Each{({ const Value t28325 = a2_18534; ({ const Value t28326[] = {TX(1404), ({ const Value t28327 = S44_18530; ({ const Value t28328[] = {Value(1.5), Value(4.0)}; invoke(t28327, NM(126), SITE(18157), t28328, uint32_t(2)); }); })}; invoke(t28325, NM(1131), SITE(18158), t28326, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28329 = a2_18534; ({ const Value t28330[] = {add(x_18537, ({ const Value t28331 = S44_18530; ({ const Value t28332[] = {Value((-1.5)), Value(1.5)}; invoke(t28331, NM(126), SITE(18159), t28332, uint32_t(2)); }); })), z_18536, made(SHAPE(281), {({ const Value t28333 = S44_18530; ({ const Value t28334[] = {Value(0.5)}; invoke(t28333, NM(124), SITE(18160), t28334, uint32_t(1)); }); })})}; invoke(t28329, NM(1127), SITE(18161), t28330, uint32_t(3)); }); })});
if (truthy(({ const Value t28335 = S44_18530; ({ const Value t28336[] = {Value(0.2)}; invoke(t28335, NM(124), SITE(18162), t28336, uint32_t(1)); }); }))) {
(void)({ const Value t28337 = S44_18530; ({ const Value t28338[] = {TX(1412), Value((-20.0)), a2_18534}; invoke(t28337, NM(1113), SITE(18163), t28338, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_18538, TX(1400))) {
{
(void)(co_await Each{({ const Value t28339 = a2_18534; ({ const Value t28340[] = {x_18537, z_18536}; invoke(t28339, NM(1127), SITE(18164), t28340, uint32_t(2)); }); })});
Value b_18542 = ({ const Value t28341 = S44_18530; ({ const Value t28342[] = {TX(1400), add(get(a2_18534, NM(7), SITE(18165)), Value(0.4)), z_18536}; invoke(t28341, NM(411), SITE(18166), t28342, uint32_t(3)); }); });
{ double n3_18543 = 0.0;
for (; (n3_18543 < 5.0); (n3_18543 = (n3_18543 + 1.0))) {
{
(void)({ const double t28344 = 0.0; set(b_18542, NM(145), Value(t28344), SITE(18167)); t28344; });
(void)({ const Value t28345 = S44_18530; ({ const Value t28346[] = {TX(1400), Value((-24.0)), b_18542}; invoke(t28345, NM(1113), SITE(18168), t28346, uint32_t(3)); }); });
Value to2_18544 = ({ Value t28349 = get(a2_18534, NM(7), SITE(18169)); add(t28349, ({ const Value t28347 = S44_18530; ({ const Value t28348[] = {Value((-2.0)), Value(2.0)}; invoke(t28347, NM(126), SITE(18170), t28348, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t28350 = a2_18534; ({ const Value t28351[] = {TX(1212), Value(0.8)}; invoke(t28350, NM(1131), SITE(18171), t28351, uint32_t(2)); }); })});
(void)({ const Value t28352 = to2_18544; set(b_18542, NM(7), t28352, SITE(18172)); t28352; });
(void)(co_await Each{({ const Value t28353 = a2_18534; ({ const Value t28354[] = {Value((num(to2_18544) - 0.4)), z_18536, made(SHAPE(281), {Value(true)})}; invoke(t28353, NM(1127), SITE(18173), t28354, uint32_t(3)); }); })});
}
} }
(void)({ const bool t28355 = true; set(b_18542, NM(1135), Value(t28355), SITE(18174)); t28355; });
}
} else {
if (equal(k_18538, TX(1742))) {
{
(void)(co_await Each{({ const Value t28356 = a2_18534; ({ const Value t28357[] = {TX(1154), Value(1.2)}; invoke(t28356, NM(1131), SITE(18175), t28357, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28358 = a2_18534; ({ const Value t28359[] = {({ const Value t28360 = get(get(S44_18530, NM(1136), SITE(18176)), NM(1073), SITE(18177)); !t28360.none() ? t28360 : x_18537; }), get(G.Z_2151, NM(621), SITE(18178)), made(SHAPE(281), {Value(true)})}; invoke(t28358, NM(1127), SITE(18179), t28359, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28361 = a2_18534; ({ const Value t28362[] = {({ const Value t28363 = S44_18530; ({ const Value t28364[] = {Value(20.0), Value(45.0)}; invoke(t28363, NM(126), SITE(18180), t28364, uint32_t(2)); }); }), made(SHAPE(361), {Value(true)})}; invoke(t28361, NM(636), SITE(18181), t28362, uint32_t(2)); }); })});
}
} else {
if (equal(k_18538, TX(1743))) {
{
(void)(co_await Each{({ const Value t28365 = a2_18534; ({ const Value t28366[] = {x_18537, ((less(get(car3_18531, NM(493), SITE(18184)), Value(18.0), 1) && equal(get(get(S44_18530, NM(1136), SITE(18185)), NM(83), SITE(18186)), TX(55))) ? get(G.Z_2151, NM(496), SITE(18182)) : get(G.Z_2151, NM(1180), SITE(18183)))}; invoke(t28365, NM(1127), SITE(18187), t28366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28367 = a2_18534; ({ const Value t28368[] = {TX(1079), ({ const Value t28369 = S44_18530; ({ const Value t28370[] = {Value(12.0), Value(35.0)}; invoke(t28369, NM(126), SITE(18188), t28370, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t28367, NM(1131), SITE(18189), t28368, uint32_t(3)); }); })});
}
} else {
if (equal(k_18538, TX(1210))) {
{
(void)(co_await Each{({ const Value t28371 = a2_18534; ({ const Value t28372[] = {add(element(get(S44_18530, NM(603), SITE(18190)), 0.0), Value(2.0)), add(get(G.Z_2151, NM(1180), SITE(18191)), Value(0.3))}; invoke(t28371, NM(1127), SITE(18192), t28372, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28373[] = {S44_18530, a2_18534, ({ const Value t28374 = S44_18530; ({ const Value t28375[] = {Value(12.0), Value(26.0)}; invoke(t28374, NM(126), SITE(18193), t28375, uint32_t(2)); }); })}; call(G.smoker_7504, undefined, t28373, uint32_t(3)); })});
}
} else {
if (equal(k_18538, TX(1071))) {
{
(void)(co_await Each{({ const Value t28376 = a2_18534; ({ const Value t28377[] = {x_18537, z_18536}; invoke(t28376, NM(1127), SITE(18194), t28377, uint32_t(2)); }); })});
if (truthy(({ const Value t28380 = ({ const Value t28378 = S44_18530; ({ const Value t28379[] = {Value(0.5)}; invoke(t28378, NM(124), SITE(18195), t28379, uint32_t(1)); }); }); !truthy(t28380) ? t28380 : get(S44_18530, NM(1062), SITE(18196)); }))) {
{
(void)(co_await Each{({ const Value t28381 = a2_18534; ({ const Value t28382[] = {({ Value t28385 = get(get(S44_18530, NM(1062), SITE(18197)), NM(7), SITE(18198)); add(t28385, ({ const Value t28383 = S44_18530; ({ const Value t28384[] = {Value((-1.0)), Value(1.0)}; invoke(t28383, NM(126), SITE(18199), t28384, uint32_t(2)); }); })); }), Value((num(get(get(S44_18530, NM(1062), SITE(18200)), NM(493), SITE(18201))) - 1.8))}; invoke(t28381, NM(1127), SITE(18202), t28382, uint32_t(2)); }); })});
(void)({ const double t28388 = (truthy(({ const Value t28386 = S44_18530; ({ const Value t28387[] = {Value(0.5)}; invoke(t28386, NM(124), SITE(18203), t28387, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18534, NM(370), Value(t28388), SITE(18204)); t28388; });
}
}
(void)(co_await Each{({ const Value t28389 = a2_18534; ({ const Value t28390[] = {TX(1071), ({ const Value t28391 = S44_18530; ({ const Value t28392[] = {Value(2.0), Value(4.0)}; invoke(t28391, NM(126), SITE(18205), t28392, uint32_t(2)); }); }), made(SHAPE(181), {TX(1075)})}; invoke(t28389, NM(1131), SITE(18206), t28390, uint32_t(3)); }); })});
(void)({ const Value t28393 = S44_18530; ({ const Value t28394[] = {TX(1664), Value((-26.0)), a2_18534}; invoke(t28393, NM(1113), SITE(18207), t28394, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28395 = a2_18534; ({ const Value t28396[] = {TX(1445), ({ const Value t28397 = S44_18530; ({ const Value t28398[] = {Value(2.0), Value(5.0)}; invoke(t28397, NM(126), SITE(18208), t28398, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t28395, NM(1131), SITE(18209), t28396, uint32_t(3)); }); })});
}
} else {
if (equal(k_18538, TX(1744))) {
{
(void)(co_await Each{({ const Value t28399 = a2_18534; ({ const Value t28400[] = {Value((num(get(car3_18531, NM(158), SITE(18210))) - 0.5)), get(car3_18531, NM(271), SITE(18211))}; invoke(t28399, NM(1127), SITE(18212), t28400, uint32_t(2)); }); })});
(void)({ const double t28401 = 1.0; set(a2_18534, NM(370), Value(t28401), SITE(18213)); t28401; });
(void)(co_await Each{({ const Value t28402 = a2_18534; ({ const Value t28403[] = {TX(117), ({ const Value t28404 = S44_18530; ({ const Value t28405[] = {Value(4.0), Value(9.0)}; invoke(t28404, NM(126), SITE(18214), t28405, uint32_t(2)); }); })}; invoke(t28402, NM(1131), SITE(18215), t28403, uint32_t(2)); }); })});
Value c2_18545 = ({ const Value t28406 = S44_18530; ({ const Value t28407[] = {({ const Value t28408 = S44_18530; ({ const Value t28409[] = {TX(597), TX(178), TX(1746), TX(780)}; invoke(t28408, NM(1128), SITE(18216), t28409, uint32_t(4)); }); }), Value((num(get(car3_18531, NM(158), SITE(18217))) - 1.0)), Value((num(get(car3_18531, NM(271), SITE(18218))) - 0.1))}; invoke(t28406, NM(411), SITE(18219), t28407, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28410 = a2_18534; ({ const Value t28411[] = {TX(1209), Value(2.0)}; invoke(t28410, NM(1131), SITE(18220), t28411, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28412 = a2_18534; ({ const Value t28413[] = {TX(1234), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t28412, NM(1131), SITE(18221), t28413, uint32_t(3)); }); })});
(void)({ const bool t28414 = true; set(c2_18545, NM(1135), Value(t28414), SITE(18222)); t28414; });
(void)(co_await Each{({ const Value t28415 = a2_18534; ({ const Value t28416[] = {TX(117), Value(2.5), made(SHAPE(272), {Value(1.0)})}; invoke(t28415, NM(1131), SITE(18223), t28416, uint32_t(3)); }); })});
(void)({ const Value t28417 = S44_18530; ({ const Value t28418[] = {TX(204), Value((-15.0)), a2_18534}; invoke(t28417, NM(1113), SITE(18224), t28418, uint32_t(3)); }); });
}
} else {
if (equal(k_18538, TX(1663))) {
{
(void)(co_await Each{({ const Value t28419 = a2_18534; ({ const Value t28420[] = {x_18537, z_18536}; invoke(t28419, NM(1127), SITE(18225), t28420, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28421 = a2_18534; ({ const Value t28422[] = {TX(1381), ({ const Value t28423 = S44_18530; ({ const Value t28424[] = {Value(6.0), Value(14.0)}; invoke(t28423, NM(126), SITE(18226), t28424, uint32_t(2)); }); }), made(SHAPE(181), {TX(1663)})}; invoke(t28421, NM(1131), SITE(18227), t28422, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28425 = a2_18534; ({ const Value t28426[] = {TX(925), Value(2.0)}; invoke(t28425, NM(1131), SITE(18228), t28426, uint32_t(2)); }); })});
if (truthy(({ const Value t28427 = S44_18530; ({ const Value t28428[] = {Value(0.4)}; invoke(t28427, NM(124), SITE(18229), t28428, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28429 = a2_18534; ({ const Value t28430[] = {TX(1237), Value(2.5)}; invoke(t28429, NM(1131), SITE(18230), t28430, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_18538, TX(1122))) {
{
(void)(co_await Each{({ const Value t28431 = a2_18534; ({ const Value t28432[] = {x_18537, z_18536}; invoke(t28431, NM(1127), SITE(18231), t28432, uint32_t(2)); }); })});
const Value t28434 = listOf(({ const Value t28433[] = {S44_18530}; call(G.snack_2159, undefined, t28433, uint32_t(1)); })); Value has10_18546 = element(t28434, 0.0); Value pose4_18547 = element(t28434, 1.0);
(void)(co_await Each{({ const Value t28435 = a2_18534; ({ const Value t28436[] = {pose4_18547, ({ const Value t28437 = S44_18530; ({ const Value t28438[] = {Value(10.0), Value(25.0)}; invoke(t28437, NM(126), SITE(18232), t28438, uint32_t(2)); }); }), made(SHAPE(181), {has10_18546})}; invoke(t28435, NM(1131), SITE(18233), t28436, uint32_t(3)); }); })});
}
} else {
if (equal(k_18538, TX(1745))) {
{
(void)(co_await Each{({ const Value t28439 = a2_18534; ({ const Value t28440[] = {x_18537, z_18536}; invoke(t28439, NM(1127), SITE(18234), t28440, uint32_t(2)); }); })});
for (Walk t28441(listed({({ const Value t28442 = S44_18530; ({ const Value t28443[] = {TX(691), TX(1489), TX(1494)}; invoke(t28442, NM(1128), SITE(18235), t28443, uint32_t(3)); }); }), TX(1178), TX(1507)})); t28441.next();) { Value p_18548 = t28441.now();
(void)(co_await Each{({ const Value t28444 = a2_18534; ({ const Value t28445[] = {p_18548, Value(3.3)}; invoke(t28444, NM(1131), SITE(18236), t28445, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t28446 = equal(k_18538, TX(625)); !t28446 ? Value(t28446) : get(S44_18530, NM(1062), SITE(18237)); }))) {
{
(void)(co_await Each{({ const Value t28447 = a2_18534; ({ const Value t28448[] = {({ Value t28451 = get(get(S44_18530, NM(1062), SITE(18238)), NM(7), SITE(18239)); add(t28451, ({ const Value t28449 = S44_18530; ({ const Value t28450[] = {Value((-1.6)), Value(1.6)}; invoke(t28449, NM(126), SITE(18240), t28450, uint32_t(2)); }); })); }), ({ Value t28454 = get(get(S44_18530, NM(1062), SITE(18241)), NM(493), SITE(18242)); add(t28454, Value((truthy(({ const Value t28452 = S44_18530; ({ const Value t28453[] = {Value(0.5)}; invoke(t28452, NM(124), SITE(18243), t28453, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t28447, NM(1127), SITE(18244), t28448, uint32_t(2)); }); })});
(void)({ const Value t28455 = a2_18534; ({ const Value t28456[] = {get(S44_18530, NM(1062), SITE(18245))}; invoke(t28455, NM(256), SITE(18246), t28456, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28457 = a2_18534; ({ const Value t28458[] = {({ const Value t28459 = S44_18530; ({ const Value t28460[] = {TX(1209), TX(925), TX(1261), TX(1071)}; invoke(t28459, NM(1128), SITE(18247), t28460, uint32_t(4)); }); }), ({ const Value t28461 = S44_18530; ({ const Value t28462[] = {Value(2.0), Value(5.0)}; invoke(t28461, NM(126), SITE(18248), t28462, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t28457, NM(1131), SITE(18249), t28458, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28463[] = {S44_18530, a2_18534, ({ const Value t28464 = S44_18530; ({ const Value t28465[] = {Value(3.0), Value(9.0)}; invoke(t28464, NM(126), SITE(18250), t28465, uint32_t(2)); }); })}; call(G.idle_7505, undefined, t28463, uint32_t(3)); })});
}
} else {
if (equal(k_18538, TX(1178))) {
{
(void)(co_await Each{({ const Value t28466 = a2_18534; ({ const Value t28467[] = {x_18537, z_18536}; invoke(t28466, NM(1127), SITE(18251), t28467, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28468 = a2_18534; ({ const Value t28469[] = {TX(1178), Value(3.4)}; invoke(t28468, NM(1131), SITE(18252), t28469, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28470 = a2_18534; ({ const Value t28471[] = {TX(1507), Value(3.0)}; invoke(t28470, NM(1131), SITE(18253), t28471, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28472[] = {S44_18530, a2_18534, ({ const Value t28473 = S44_18530; ({ const Value t28474[] = {Value(6.0), Value(20.0)}; invoke(t28473, NM(126), SITE(18254), t28474, uint32_t(2)); }); })}; call(G.idle_7505, undefined, t28472, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t28475 = a2_18534; ({ const Value t28476[] = {x_18537, z_18536}; invoke(t28475, NM(1127), SITE(18255), t28476, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28477[] = {S44_18530, a2_18534, ({ const Value t28478 = S44_18530; ({ const Value t28479[] = {Value(12.0), Value(40.0)}; invoke(t28478, NM(126), SITE(18256), t28479, uint32_t(2)); }); })}; call(G.idle_7505, undefined, t28477, uint32_t(3)); })});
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
(void)(co_await Each{({ const Value t28480 = car3_18531; ({ const Value t28481[] = {a2_18534, Value(0.5)}; invoke(t28480, NM(1138), SITE(18257), t28481, uint32_t(2)); }); })});
co_return undefined;
}
Value w1815(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1815(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodies3 69275
Value f1903(Value L5_18804) { Globals& G = *now_; 
if (truthy(({ const bool t29643 = ({ Value t29642 = get(L5_18804, NM(1182), SITE(19021)); equal(t29642, get(L5_18804, NM(174), SITE(19022))); }); !t29643 ? Value(t29643) : get(L5_18804, NM(1183), SITE(19023)); }))) {
return get(L5_18804, NM(1183), SITE(19024));
}
(void)({ const Value t29644 = get(L5_18804, NM(174), SITE(19025)); set(L5_18804, NM(1182), t29644, SITE(19026)); t29644; });
Value l_18805 = Value(array());
for (Walk t29645(({ const Value t29646 = L5_18804; invoke(t29646, NM(292), SITE(19027), nullptr, uint32_t(0)); })); t29645.next();) { Value a2_18806 = t29645.now();
{
if (truthy(({ const Value t29650 = ({ const Value t29649 = ({ const Value t29648 = ({ const Value t29647 = get(a2_18806, NM(1135), SITE(19028)); truthy(t29647) ? t29647 : get(a2_18806, NM(1158), SITE(19029)); }); truthy(t29648) ? t29648 : get(a2_18806, NM(664), SITE(19030)); }); truthy(t29649) ? t29649 : Value(less(get(a2_18806, NM(145), SITE(19031)), Value(0.3), 1)); }); truthy(t29650) ? t29650 : get(a2_18806, NM(1184), SITE(19032)); }))) {
continue;
}
Value f3_18807 = f1891(a2_18806);
if (truthy(f3_18807)) {
(void)({ const Value t29651 = l_18805; ({ const Value t29652[] = {made(SHAPE(364), {a2_18806, element(f3_18807, 0.0), element(f3_18807, 1.0)})}; invoke(t29651, NM(2), SITE(19033), t29652, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t29656 = get(L5_18804, NM(1062), SITE(19034)); !truthy(t29656) ? t29656 : Value(equal(({ Value t29654; t29654 = ({ const Value t29655 = get(L5_18804, NM(1136), SITE(19035)); if (t29655.none()) goto L29653; get(t29655, NM(83), SITE(19036)); }); L29653: t29654; }), TX(54))); }))) {
(void)({ const Value t29657 = l_18805; ({ const Value t29658[] = {made(SHAPE(364), {made(SHAPE(365), {Value((({ Value t29659 = get(get(L5_18804, NM(1062), SITE(19037)), NM(7), SITE(19038)); (num(t29659) - (num(get(get(L5_18804, NM(1062), SITE(19039)), NM(85), SITE(19040))) * 0.3)); }) + 0.55)), ({ const Value t29660[] = {Value((30.0 - num(get(get(L5_18804, NM(1062), SITE(19041)), NM(493), SITE(19042)))))}; call(G.nozzle_2006, undefined, t29660, uint32_t(1)); }), null}), Value(0.24), Value(0.18)})}; invoke(t29657, NM(2), SITE(19043), t29658, uint32_t(1)); }); });
}
return ({ const Value t29661 = l_18805; set(L5_18804, NM(1183), t29661, SITE(19044)); t29661; });
}
// retire 73419
Value f1971(Value can5_19557, Value g_19558) { Globals& G = *now_; 
if (truthy(({ const Value t31256 = can5_19557; !truthy(t31256) ? t31256 : get(can5_19557, NM(29), SITE(20169)); }))) {
{
Value q2_19559 = made(SHAPE(376), {can5_19557, g_19558, call(G.now2_2287, undefined, nullptr, uint32_t(0))});
(void)({ const Value t31257 = G.old_2285; ({ const Value t31258[] = {q2_19559}; invoke(t31257, NM(2), SITE(20170), t31258, uint32_t(1)); }); });
(void)(G.held2_2286 = ({ Value t31260 = G.held2_2286; add(t31260, ({ const Value t31259[] = {q2_19559}; call(G.size_2288, undefined, t31259, uint32_t(1)); })); }));
}
}
return undefined;
}
// function 74803
Value w2009(const Call& c) { (void)c;   const double k_20231 = num(c.fn->held_()[0]);  Value v_20232 = c[0]; Value j_20233 = c[1]; 
return ((Jmod(num(j_20233), 4.0) < 2.0) ? v_20232 : Value((num(v_20232) * k_20231)));
}
// weatherOn 76596
Value f2034(Value world_20360, Value here3_20361, Value L5_20362, Value time_20363, Value s2_20364) { Globals& G = *now_; 
Value W9_20365 = get(world_20360, NM(693), SITE(21156));
if ((!truthy(get(world_20360, NM(756), SITE(21157))) || !truthy(({ Value t32693; t32693 = ({ const Value t32694 = W9_20365; if (t32694.none()) goto L32692; get(t32694, NM(1286), SITE(21158)); }); L32692: t32693; })))) {
return null;
}
Value q2_20366 = ({ const Value t32695 = G.views_2393; ({ const Value t32696[] = {world_20360}; invoke(t32695, NM(75), SITE(21159), t32696, uint32_t(1)); }); });
if (!truthy(q2_20366)) {
(void)({ const Value t32697 = G.views_2393; ({ const Value t32698[] = {world_20360, (q2_20366 = ({ const Value t32699[] = {world_20360}; construct(G.View_2396, t32699, uint32_t(1)); }))}; invoke(t32697, NM(76), SITE(21160), t32698, uint32_t(2)); }); });
}
(void)({ const Value t32700 = q2_20366; ({ const Value t32701[] = {here3_20361, L5_20362, time_20363, s2_20364}; invoke(t32700, NM(1285), SITE(21161), t32701, uint32_t(4)); }); });
return q2_20366;
}
// star 78378
Value f2037(Value p_20400, Value s2_20401) { Globals& G = *now_; if (missing(s2_20401)) s2_20401 = Value(object()); 
Value R6_20402 = ({ const Value t32845[] = {Value(17.0)}; call(G.rng_2471, undefined, t32845, uint32_t(1)); }); Value steel_20403 = ({ const Value t32846 = p_20400; ({ const Value t32847[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1859)}), listed({Value(0.4), TX(1860)}), listed({Value(1.0), TX(1861)})}; invoke(t32846, NM(127), SITE(21229), t32847, uint32_t(7)); }); });
{ Box* q2_20404 = box(Value(0.0));
for (bool t32848 = false;; t32848 = true) { if (t32848) { q2_20404 = box(q2_20404->v); (q2_20404->v = Value((num(q2_20404->v) + 1.0)));
 } if (!less(q2_20404->v, Value(9.0), 0)) break;
(void)({ const Value t32849 = p_20400; ({ const Value t32850[] = {Value(0.0), Value(0.0), Value(function(w2038, "", 1, {Value(reinterpret_cast<uint64_t>(q2_20404), 0), steel_20403, s2_20401, R6_20402}, 2)), Value((({ Value t32851 = q2_20404->v; (num(t32851) * num(G.TAU30_2469)); }) / 9.0))}; invoke(t32849, NM(664), SITE(21230), t32850, uint32_t(4)); }); });
} }
(void)({ const Value t32852 = p_20400; ({ const Value t32853[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t32854 = p_20400; ({ const Value t32855[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1862)}), listed({Value(1.0), TX(1859)})}; invoke(t32854, NM(127), SITE(21231), t32855, uint32_t(6)); }); })}; invoke(t32852, NM(171), SITE(21232), t32853, uint32_t(4)); }); });
(void)({ const Value t32856 = p_20400; ({ const Value t32857[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1863), Value(0.013)}; invoke(t32856, NM(171), SITE(21233), t32857, uint32_t(6)); }); });
{ Box* n3_20413 = box(Value(0.0));
for (bool t32858 = false;; t32858 = true) { if (t32858) { n3_20413 = box(n3_20413->v); (n3_20413->v = Value((num(n3_20413->v) + 1.0)));
 } if (!less(n3_20413->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_20413->v), 9.0) > 3.0) || less(n3_20413->v, Value(9.0), 1))) {
(void)({ const Value t32859 = p_20400; ({ const Value t32860[] = {({ const Value t32862 = ({ const Value t32861[] = {Value(0.011)}; call(G.hex4_2477, undefined, t32861, uint32_t(1)); }); ({ const Value t32863[] = {Value(function(w2039, "", 1, {Value(reinterpret_cast<uint64_t>(n3_20413), 0)}, 2))}; invoke(t32862, NM(16), SITE(21234), t32863, uint32_t(1)); }); }), TX(1864), G.INK5_2470, Value(0.002)}; invoke(t32859, NM(124), SITE(21235), t32860, uint32_t(4)); }); });
}
} }
(void)({ const Value t32864[] = {p_20400, ({ const Value t32865 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t32866[] = {Value(function(w2040, "", 1, {}, 2))}; invoke(t32865, NM(16), SITE(21236), t32866, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_2478, undefined, t32864, uint32_t(3)); });
(void)({ const Value t32867 = p_20400; ({ const Value t32868[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t32869 = p_20400; ({ const Value t32870[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1865)}), listed({Value(1.0), TX(1866)})}; invoke(t32869, NM(127), SITE(21237), t32870, uint32_t(6)); }); })}; invoke(t32867, NM(171), SITE(21238), t32868, uint32_t(4)); }); });
{ double n3_20418 = 0.0;
for (; (n3_20418 < 12.0); (n3_20418 = (n3_20418 + 1.0))) {
{
double a2_20419 = ({ Value t32872 = call(R6_20402, undefined, nullptr, uint32_t(0)); (num(t32872) * num(G.TAU30_2469)); });
(void)({ const Value t32873 = p_20400; ({ const Value t32874[] = {listed({listed({Value((std::cos(a2_20419) * 0.165)), Value((std::sin(a2_20419) * 0.165))}), listed({Value((std::cos((a2_20419 + 0.1)) * (0.18 + (num(call(R6_20402, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_20419 + 0.1)) * (0.18 + (num(call(R6_20402, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1867), Value(0.003)}; invoke(t32873, NM(117), SITE(21239), t32874, uint32_t(3)); }); });
}
} }
(void)({ const Value t32875 = p_20400; ({ const Value t32876[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1868), Value(0.0), Value(0.01)}; invoke(t32875, NM(61), SITE(21240), t32876, uint32_t(7)); }); });
(void)({ const Value t32877 = p_20400; ({ const Value t32878[] = {TX(1869), Value(0.0), TX(1868), Value(0.009)}; invoke(t32877, NM(550), SITE(21241), t32878, uint32_t(4)); }); });
if ((({ Value t32879 = get(p_20400, NM(152), SITE(21242)); (num(t32879) * num(get(G.Pen2_2405, NM(493), SITE(21243)))); }) > 190.0)) {
(void)({ const Value t32880 = p_20400; ({ const Value t32881[] = {TX(1870), Value(0.0), Value((-0.124)), Value(0.04), TX(1871), TX(11), Value(600.0)}; invoke(t32880, NM(174), SITE(21244), t32881, uint32_t(7)); }); });
}
(void)({ const Value t32882 = p_20400; ({ const Value t32883[] = {Value(0.0), Value(0.0), Value(function(w2041, "", 1, {}, 2)), Value((-0.3))}; invoke(t32882, NM(664), SITE(21245), t32883, uint32_t(4)); }); });
if (!equal(get(s2_20401, NM(1391), SITE(21246)), Value(0.0))) {
{
(void)({ const Value t32884 = p_20400; ({ const Value t32885[] = {Value(0.3), Value((-0.42)), Value(function(w2042, "", 1, {}, 2)), Value((-0.35))}; invoke(t32884, NM(664), SITE(21247), t32885, uint32_t(4)); }); });
(void)({ const Value t32886 = p_20400; ({ const Value t32887[] = {Value((-0.235)), Value((-0.5)), Value(function(w2043, "", 1, {}, 2)), Value(0.5)}; invoke(t32886, NM(664), SITE(21248), t32887, uint32_t(4)); }); });
(void)({ const Value t32888 = p_20400; ({ const Value t32889[] = {Value(0.13), Value((-0.6)), Value(function(w2044, "", 1, {}, 2)), Value((-0.3))}; invoke(t32888, NM(664), SITE(21249), t32889, uint32_t(4)); }); });
}
}
return undefined;
}
Value w2037(const Call& c) { (void)c;  return Value(f2037(c[0], c[1])); }
// max13 79988
double f2159(Value k_21252, Value M7_21161, Value Q6_21160) { 
double n3_21253 = 0.0;
{ double i_21254 = 0.0;
for (; less(Value(i_21254), M7_21161, 2); (void)(i_21254 = (i_21254 + 8.0))) {
(void)(n3_21253 = ({ double t34445 = n3_21253; Jmax(t34445, num(element(element(Q6_21160, i_21254), k_21252))); }));
} }
return std::ceil((n3_21253 - 0.02));
}
// on14 80121
bool f2207(Value i_21356, Value R6_21349) { 
return (less(get(element(get(R6_21349, NM(1253), SITE(22242)), i_21356), NM(452), SITE(22243)), Value(0.5), 2) && less(get(element(get(R6_21349, NM(1253), SITE(22244)), i_21356), NM(203), SITE(22245)), Value(0.4), 1));
}
Value w2207(const Call& c) { (void)c; const Value R6_21349 = c.fn->held_()[0]; return Value(f2207(c[0], R6_21349)); }
// footLow 84207
Value f2414(Value what_23492, Value X_23493, Value z_23494, Value st6_22024, Box* land2_22039) { Globals& G = *now_; 
Value w2_23495 = (truthy(get(st6_22024, NM(224), SITE(25289))) ? Value(0.0) : element(G.SPAN2_2662, what_23492));
if (!truthy(w2_23495)) {
return ({ const Value t39798 = land2_22039->v; ({ const Value t39799[] = {X_23493, z_23494}; invoke(t39798, NM(81), SITE(25290), t39799, uint32_t(2)); }); });
}
double low9_23496 = 1000000000.0;
{ double e_23497 = (-4.0);
for (; (e_23497 <= 4.0); (e_23497 = (e_23497 + 1.0))) {
(void)(low9_23496 = ({ double t39803 = low9_23496; Jmin(t39803, num(({ const Value t39801 = land2_22039->v; ({ const Value t39802[] = {add(X_23493, Value(((e_23497 * num(w2_23495)) / 4.0))), z_23494}; invoke(t39801, NM(81), SITE(25291), t39802, uint32_t(2)); }); }))); }));
} }
return Value(low9_23496);
}
// folk4 84922
Value f2447(Value X_23793, Value z_23794, Value o_23795, Box* note2_22127, Box* c2_22021, Box* PX_22057, Value box11_22022, Box* right2_22056, Box* WX_22080, Box* f3_22042, Box* dz_22034, Box* PY_22058, Value world_22023, Box* land2_22039, Box* tone3_22122, Box* L5_22079, Box* line10_22118, Box* airy2_22120, Box* time_22036, Box* carX_22052, Box* s2_22044, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* v_22031, Box* vel_22030, Box* k_22041, Box* H0_22051, Box* yh_22054, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* pale2_22117, Box* white2_22073, Box* here3_22049, Box* here__22077, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* across4_22205, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129) { Globals& G = *now_; 
if (truthy(note2_22127->v)) {
return ({ ({ const Value t40873 = note2_22127->v; ({ const Value t40874[] = {listed({TX(2020), X_23793, z_23794, o_23795, get(c2_22021->v, NM(30), SITE(25904))})}; invoke(t40873, NM(2), SITE(25905), t40874, uint32_t(1)); }); }); undefined; });
}
Value x_23796 = f2571(X_23793, z_23794, carX_22052, s2_22044, f3_22042, dz_22034);
if ((less(x_23796, Value((num(get(box11_22022, NM(7), SITE(25906))) - 25.0)), 0) || less(x_23796, add(right2_22056->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t40877 = WX_22080->v; !truthy(t40877) ? t40877 : Value(!truthy((o_23795 = ({ const Value t40875 = WX_22080->v; ({ const Value t40876[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), X_23793, o_23795}; invoke(t40875, NM(1566), SITE(25907), t40876, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_23797 = ({ double t40878 = (num(f3_22042->v) / num(add(z_23794, dz_22034->v))); (t40878 * num(get(G.FINE_1859, NM(302), SITE(25908)))); }); double y_23798 = ({ double t40883 = f2572((less(z_23794, Value(52.0), 0) ? ({ const Value t40879 = world_22023; ({ const Value t40880[] = {X_23793}; invoke(t40879, NM(42), SITE(25909), t40880, uint32_t(1)); }); }) : ({ const Value t40881 = land2_22039->v; ({ const Value t40882[] = {X_23793, z_23794}; invoke(t40881, NM(81), SITE(25910), t40882, uint32_t(2)); }); })), z_23794, yh_22054, H0_22051, f3_22042, dz_22034); (t40883 + (less(z_23794, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L5_22079->v, NM(575), SITE(25911)), Value(0.05), 1)) {
{
(void)({ Value t40886 = c2_22021->v; ({ const Value t40885 = ({ const Value t40884[] = {G.BLACK8_2634, Value((0.28 * num(get(L5_22079->v, NM(575), SITE(25912)))))}; call(G.css2_2554, undefined, t40884, uint32_t(2)); }); set(t40886, NM(27), t40885, SITE(25913)); t40885; }); });
(void)({ const Value t40887 = c2_22021->v; invoke(t40887, NM(119), SITE(25914), nullptr, uint32_t(0)); });
(void)({ const Value t40888 = c2_22021->v; ({ const Value t40889[] = {x_23796, Value(y_23798), Value((0.35 * m3_23797)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40888, NM(324), SITE(25915), t40889, uint32_t(7)); }); });
(void)({ const Value t40890 = c2_22021->v; invoke(t40890, NM(204), SITE(25916), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t40891 = get(o_23795, NM(801), SITE(25917)); !truthy(t40891) ? t40891 : Value((m3_23797 > 3.0)); }))) {
{
Value T7_23801 = ({ const Value t40893 = ({ Value t40892 = G.SEAT3_2663; element(t40892, get(o_23795, NM(801), SITE(25918))); }); truthy(t40893) ? t40893 : get(G.SEAT3_2663, NM(974), SITE(25919)); }); Value k2_23802 = ({ const Value t40894 = get(o_23795, NM(152), SITE(25920)); truthy(t40894) ? t40894 : Value(1.0); });
(void)({ Value t40900 = c2_22021->v; ({ const Value t40899 = ({ const Value t40895[] = {({ const Value t40896[] = {f2592(z_23794, ({ const Value t40897 = L5_22079->v; ({ const Value t40898[] = {element(T7_23801, 0.0)}; invoke(t40897, NM(193), SITE(25921), t40898, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(25922)), Value((0.3 * num(get(L5_22079->v, NM(65), SITE(25923)))))}; call(G.mixc3_2555, undefined, t40896, uint32_t(3)); })}; call(G.css2_2554, undefined, t40895, uint32_t(1)); }); set(t40900, NM(27), t40899, SITE(25924)); t40899; }); });
(void)({ Value t40903 = c2_22021->v; ({ const Value t40902 = ({ const Value t40901[] = {line10_22118->v, Value((0.6 * (1.0 - f2590(z_23794, st6_22024, here3_22049))))}; call(G.css2_2554, undefined, t40901, uint32_t(2)); }); set(t40903, NM(289), t40902, SITE(25925)); t40902; }); });
(void)({ const double t40904 = 0.8; set(c2_22021->v, NM(290), Value(t40904), SITE(25926)); t40904; });
(void)({ const Value t40905 = c2_22021->v; invoke(t40905, NM(119), SITE(25927), nullptr, uint32_t(0)); });
(void)({ const Value t40906 = c2_22021->v; ({ const Value t40907[] = {Value((num(x_23796) - ((num(element(T7_23801, 1.0)) * num(k2_23802)) * m3_23797))), Value((y_23798 - ((0.41 * num(k2_23802)) * m3_23797))), Value((((num(element(T7_23801, 1.0)) * 2.0) * num(k2_23802)) * m3_23797)), Value(((0.41 * num(k2_23802)) * m3_23797))}; invoke(t40906, NM(120), SITE(25928), t40907, uint32_t(4)); }); });
(void)({ const Value t40908 = c2_22021->v; invoke(t40908, NM(204), SITE(25929), nullptr, uint32_t(0)); });
(void)({ const Value t40909 = c2_22021->v; invoke(t40909, NM(291), SITE(25930), nullptr, uint32_t(0)); });
if (truthy(element(T7_23801, 2.0))) {
{
(void)({ const Value t40910 = c2_22021->v; invoke(t40910, NM(119), SITE(25931), nullptr, uint32_t(0)); });
(void)({ const Value t40911 = c2_22021->v; ({ const Value t40912[] = {Value((num(x_23796) - ((num(element(T7_23801, 1.0)) * num(k2_23802)) * m3_23797))), Value((y_23798 - ((0.2 * num(k2_23802)) * m3_23797)))}; invoke(t40911, NM(326), SITE(25932), t40912, uint32_t(2)); }); });
(void)({ const Value t40913 = c2_22021->v; ({ const Value t40914[] = {add(x_23796, Value(((num(element(T7_23801, 1.0)) * num(k2_23802)) * m3_23797))), Value((y_23798 - ((0.2 * num(k2_23802)) * m3_23797)))}; invoke(t40913, NM(276), SITE(25933), t40914, uint32_t(2)); }); });
(void)({ const Value t40915 = c2_22021->v; invoke(t40915, NM(291), SITE(25934), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t40923 = c2_22021->v; f1148(t40923, x_23796, Value(y_23798), Value(m3_23797), ({ Obj* t40916 = object(10); copyInto(t40916, o_23795); t40916->put(NM(1062), ({ const Value t40917[] = {o_23795}; call(G.own4_1962, undefined, t40917, uint32_t(1)); })); t40916->put(NM(502), time_22036->v); t40916->put(NM(460), f2448(({ const Value t40918 = get(o_23795, NM(460), SITE(25935)); truthy(t40918) ? t40918 : element(G.SHIRTS_2680, 0.0); }), tone3_22122, z_23794, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049)); t40916->put(NM(258), f2448(({ const Value t40919 = get(o_23795, NM(258), SITE(25936)); truthy(t40919) ? t40919 : element(G.TROUSERS_2681, 0.0); }), tone3_22122, z_23794, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049)); t40916->put(NM(283), f2448(get(o_23795, NM(283), SITE(25937)), tone3_22122, z_23794, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049)); t40916->put(NM(469), f2448(get(o_23795, NM(469), SITE(25938)), tone3_22122, z_23794, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049)); t40916->put(NM(284), f2448(({ const Value t40920 = get(o_23795, NM(284), SITE(25939)); truthy(t40920) ? t40920 : TX(374); }), tone3_22122, z_23794, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049)); t40916->put(NM(510), f2448(({ const Value t40921 = get(o_23795, NM(510), SITE(25940)); truthy(t40921) ? t40921 : TX(1418); }), tone3_22122, z_23794, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049)); t40916->put(NM(49), ({ const Value t40922[] = {line10_22118->v, Value((0.7 * (1.0 - f2590(z_23794, st6_22024, here3_22049))))}; call(G.css2_2554, undefined, t40922, uint32_t(2)); })); Value{t40916}; })); });
(void)({ Value t40925; t40925 = ({ const Value t40926 = WX_22080->v; if (t40926.none()) goto L40924; ({ const Value t40927[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), x_23796, Value(y_23798), Value(m3_23797), o_23795}; invoke(t40926, NM(1567), SITE(25941), t40927, uint32_t(5)); }); }); L40924: t40925; });
return undefined;
}
Value w2447(const Call& c) { (void)c; Box* note2_22127 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22022 = c.fn->held_()[3]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22023 = c.fn->held_()[9]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st6_22024 = c.fn->held_()[18]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2447(c[0], c[1], c[2], note2_22127, c2_22021, PX_22057, box11_22022, right2_22056, WX_22080, f3_22042, dz_22034, PY_22058, world_22023, land2_22039, tone3_22122, L5_22079, line10_22118, airy2_22120, time_22036, carX_22052, s2_22044, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)); }
// function 86206
Value w2553(const Call& c) { Globals& G = *now_; (void)c;     Value q3_24476 = c[0]; 
return Value(({ Value t42996 = get(q3_24476, NM(442), SITE(27177)); equal(t42996, get(G.BAY_1969, NM(1584), SITE(27178))); }));
}
// rope3 86373
Value f2563(Value u_24590, double W9_24591, Value col_24592, double al_24593, Box* c2_22021, double n3_24588, Value xa_24584, Value xb_24585, Box* PX_22057, double z_24465, Box* PY_22058, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Value world_22023, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
(void)({ const Value t43028 = c2_22021->v; invoke(t43028, NM(119), SITE(27193), nullptr, uint32_t(0)); });
{ double i_24594 = 0.0;
for (; (i_24594 <= n3_24588); (i_24594 = (i_24594 + 1.0))) {
{
Value X_24595 = add(xa_24584, Value((({ double t43030 = (num(xb_24585) - num(xa_24584)); (t43030 * i_24594); }) / n3_24588)));
(void)({ const Value t43031 = c2_22021->v; const Value t43032 = element(t43031, (truthy(i_24594) ? TX(257) : TX(258))); ({ const Value t43033[] = {f2571(X_24595, Value(z_24465), carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(add(Value(f2562(X_24595, world_22023)), u_24590), Value(z_24465), yh_22054, H0_22051, f3_22042, dz_22034))}; call(t43032, t43031, t43033, uint32_t(2)); }); });
}
} }
(void)({ Value t43036 = c2_22021->v; ({ const Value t43035 = ({ const Value t43034[] = {col_24592, Value(al_24593)}; call(G.css2_2554, undefined, t43034, uint32_t(2)); }); set(t43036, NM(289), t43035, SITE(27194)); t43035; }); });
(void)({ const double t43037 = W9_24591; set(c2_22021->v, NM(290), Value(t43037), SITE(27195)); t43037; });
(void)({ const Value t43038 = c2_22021->v; invoke(t43038, NM(291), SITE(27196), nullptr, uint32_t(0)); });
return undefined;
}
// function 85146
Value w2666(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22156 = num(c.fn->held_()[2]); const Value A3_22162 = c.fn->held_()[3]; Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22023 = c.fn->held_()[5]; Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22160 = c.fn->held_()[8]; const Value V5_22161 = c.fn->held_()[9]; Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25010 = c[0]; Value k2_25011 = c[1]; 
return ({ const Value t43491 = c2_22021->v; const Value t43492 = element(t43491, (truthy(k2_25011) ? TX(257) : TX(258))); ({ Arr* t43493 = array(1); spread(t43493, f2664(i_25010, X0_22157, dX_22156, A3_22162, seaNow_22147, world_22023, PX_22057, PY_22058, P15_22160, V5_22161, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); const Value t43493r = call(t43492, t43491, t43493->a, uint32_t(t43493->n)); keep(t43493); t43493r; }); });
}
// on2 89575
Value f2757(Value K2_25500, Value o_25501, Value z_25502, Value H7_25503, double n3_25504, Value draw5_25505) { 
const Value t44405 = K2_25500; needObject(t44405); Value c2_25506 = get(t44405, NM(186), SITE(28167)); Value L5_25507 = get(t44405, NM(207), SITE(28168)); Value l_25508 = ({ Value t44407 = get(o_25501, NM(152), SITE(28169)); Value t44408 = ({ const Value t44406 = get(o_25501, NM(148), SITE(28170)); truthy(t44406) ? t44406 : TX(2); }); Value t44409 = get(o_25501, NM(103), SITE(28171)); f854(t44407, t44408, t44409, get(o_25501, NM(370), SITE(28172)), H7_25503); }); Value p_25509 = element(l_25508, n3_25504);
if (!truthy(p_25509)) {
return undefined;
}
double m3_25510 = ({ Value t44410 = get(K2_25500, NM(116), SITE(28173)); (num(t44410) / num(add(z_25502, get(K2_25500, NM(587), SITE(28174))))); }); Value dim15_25511 = Value(function(w2758, "dim15", 1, {K2_25500, L5_25507}, 2));
(void)({ const Value t44411 = c2_25506; invoke(t44411, NM(35), SITE(28175), nullptr, uint32_t(0)); });
(void)({ const Value t44412 = c2_25506; ({ const Value t44413[] = {({ const Value t44414 = K2_25500; ({ const Value t44415[] = {get(p_25509, NM(477), SITE(28176)), z_25502}; invoke(t44414, NM(592), SITE(28177), t44415, uint32_t(2)); }); }), ({ const Value t44416 = K2_25500; ({ const Value t44417[] = {get(p_25509, NM(140), SITE(28178)), z_25502}; invoke(t44416, NM(593), SITE(28179), t44417, uint32_t(2)); }); })}; invoke(t44412, NM(187), SITE(28180), t44413, uint32_t(2)); }); });
(void)({ const Value t44418 = c2_25506; ({ const Value t44419[] = {Value((-num(get(p_25509, NM(60), SITE(28181)))))}; invoke(t44418, NM(279), SITE(28182), t44419, uint32_t(1)); }); });
(void)({ const Value t44420 = c2_25506; ({ const Value t44421[] = {Value((num(get(o_25501, NM(370), SITE(28183))) * m3_25510)), Value((-m3_25510))}; invoke(t44420, NM(188), SITE(28184), t44421, uint32_t(2)); }); });
(void)({ const Value t44422 = TX(225); set(c2_25506, NM(303), t44422, SITE(28185)); t44422; });
(void)({ const Value t44425 = ({ const Value t44423 = K2_25500; ({ const Value t44424[] = {get(K2_25500, NM(49), SITE(28186)), Value(0.8)}; invoke(t44423, NM(555), SITE(28187), t44424, uint32_t(2)); }); }); set(c2_25506, NM(289), t44425, SITE(28188)); t44425; });
(void)({ const double t44426 = (0.9 / m3_25510); set(c2_25506, NM(290), Value(t44426), SITE(28189)); t44426; });
(void)({ const Value t44427[] = {c2_25506, dim15_25511, (truthy(n3_25504) ? element(get(get(element(l_25508, 0.0), NM(806), SITE(28190)), NM(418), SITE(28191)), 0.0) : Value(0.0)), get(p_25509, NM(806), SITE(28192))}; call(draw5_25505, undefined, t44427, uint32_t(4)); });
(void)({ const Value t44428 = c2_25506; invoke(t44428, NM(40), SITE(28193), nullptr, uint32_t(0)); });
return undefined;
}
// has 92238
Value w2893(const Call& c) { (void)c;     Value R6_26443 = c[0]; 
return get(R6_26443, NM(821), SITE(29355));
}
// suburbFronts 92259
Value f2900(Value K2_26467) { Globals& G = *now_; 
Value L5_26468 = get(K2_26467, NM(207), SITE(29374));
(void)({ const Value t46423[] = {K2_26467, TX(2103), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2901, "", 7, {L5_26468}, 2))}; call(G.cells2_2924, undefined, t46423, uint32_t(6)); });
return undefined;
}
// function 98551
Value w2996(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27155 = c.fn->held_()[0]; const Value P15_27160 = c.fn->held_()[1]; const Value X_27156 = c.fn->held_()[2]; const Value z_27157 = c.fn->held_()[3]; const Value i_27158 = c.fn->held_()[4];   
(void)f2979(K2_27155, P15_27160, 4.4, 0.9);
(void)({ const Value t47952[] = {K2_27155, ({ const Value t47953 = P15_27160; ({ const Value t47954[] = {Value((-3.0))}; invoke(t47953, NM(477), SITE(30285), t47954, uint32_t(1)); }); }), ({ const Value t47955 = P15_27160; ({ const Value t47956[] = {Value(1.7)}; invoke(t47955, NM(560), SITE(30286), t47956, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27160, NM(302), SITE(30287))))), G.WARM13_3086, Value((0.35 * num(get(get(K2_27155, NM(207), SITE(30288)), NM(65), SITE(30289)))))}; call(G.glow2_2826, undefined, t47952, uint32_t(6)); });
(void)({ const Value t47957 = K2_27155; ({ const Value t47958[] = {add(X_27156, Value(5.7)), z_27157, ({ Obj* t47959 = object(4); copyInto(t47959, ({ const Value t47960 = K2_27155; ({ const Value t47961[] = {i_27158}; invoke(t47960, NM(631), SITE(30290), t47961, uint32_t(1)); }); })); t47959->put(NM(361), TX(1320)); t47959->put(NM(801), TX(2171)); t47959->put(NM(370), Value((-1.0))); Value{t47959}; })}; invoke(t47957, NM(505), SITE(30291), t47958, uint32_t(3)); }); });
(void)({ const Value t47962 = K2_27155; ({ const Value t47963[] = {add(X_27156, Value(3.0)), z_27157, ({ Obj* t47964 = object(4); copyInto(t47964, ({ const Value t47965 = K2_27155; ({ const Value t47966[] = {add(i_27158, Value(1.0))}; invoke(t47965, NM(631), SITE(30292), t47966, uint32_t(1)); }); })); t47964->put(NM(361), TX(1320)); t47964->put(NM(801), TX(2171)); t47964->put(NM(370), Value(1.0)); Value{t47964}; })}; invoke(t47962, NM(505), SITE(30293), t47963, uint32_t(3)); }); });
(void)({ const Value t47967[] = {K2_27155, P15_27160, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_3093, undefined, t47967, uint32_t(6)); });
return undefined;
}
// function 98558
Value w2997(const Call& c) { (void)c;   const Value K2_27155 = c.fn->held_()[0]; const Value X_27156 = c.fn->held_()[1]; const Value z_27157 = c.fn->held_()[2]; const Value i_27158 = c.fn->held_()[3];   
(void)({ const Value t47968 = K2_27155; ({ const Value t47969[] = {Value((num(X_27156) - 2.9)), z_27157, ({ Obj* t47970 = object(3); copyInto(t47970, ({ const Value t47971 = K2_27155; ({ const Value t47972[] = {i_27158}; invoke(t47971, NM(631), SITE(30294), t47972, uint32_t(1)); }); })); t47970->put(NM(361), TX(1320)); t47970->put(NM(801), TX(1497)); Value{t47970}; })}; invoke(t47968, NM(505), SITE(30295), t47969, uint32_t(3)); }); });
(void)({ const Value t47973 = K2_27155; ({ const Value t47974[] = {add(X_27156, Value(3.8)), z_27157, ({ Obj* t47975 = object(4); copyInto(t47975, ({ const Value t47976 = K2_27155; ({ const Value t47977[] = {add(i_27158, Value(1.0))}; invoke(t47976, NM(631), SITE(30296), t47977, uint32_t(1)); }); })); t47975->put(NM(84), ((Jmod(num(get(K2_27155, NM(502), SITE(30297))), 20.0) < 9.0) ? TX(1075) : TX(1074))); t47975->put(NM(297), Value(2.0)); t47975->put(NM(469), TX(2172)); Value{t47975}; })}; invoke(t47973, NM(505), SITE(30298), t47974, uint32_t(3)); }); });
return undefined;
}
// function 99412
Value w3015(const Call& c) { (void)c;     Value q2_27275 = c[0]; 
return Value((truthy(get(q2_27275, NM(701), SITE(30465))) ? 1.0 : 0.0));
}
// R6 105155
Value f3214(Value q2_29014, Value world_29003, Value K2_28990) { 
return (equal(Value(kindOf(get(q2_29014, NM(1701), SITE(32604)))), TX(543)) ? ({ const Value t51941 = q2_29014; ({ const Value t51942[] = {Value(Jmod(num(({ Value t51943 = get(world_29003, NM(629), SITE(32599)); add(t51943, Value((num(get(get(K2_28990, NM(268), SITE(32600)), NM(174), SITE(32601))) / 24.0))); })), 365.0))}; invoke(t51941, NM(1701), SITE(32602), t51942, uint32_t(1)); }); }) : ({ const Value t51944 = get(q2_29014, NM(1701), SITE(32603)); truthy(t51944) ? t51944 : Value(100000.0); }));
}
// at19 112125
Value f3353(Value X_30346, Value PY_30327, Value world_30333, double z_30334) { 
return add(({ const Value t54762[] = {({ const Value t54763 = world_30333; ({ const Value t54764[] = {X_30346}; invoke(t54763, NM(42), SITE(34081), t54764, uint32_t(1)); }); }), Value(z_30334)}; call(PY_30327, undefined, t54762, uint32_t(2)); }), Value(1.0));
}
// much2 114951
Value w3368(const Call& c) { (void)c;      
return Value(1.0);
}
// house4 117093
Value f3450(Value B14_31104, double w_31105, double h4_31106, double sd_31107, bool rock3_31108, Value n3_31109) { Globals& G = *now_; if (missing(n3_31109)) n3_31109 = Value(0.0); 
Value st6_31111 = ({ Value t56495 = listed({element(G.STONE3_3631, 0.0), element(G.STONE3_3631, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t56495, double(i32((num(f3451(1.0, sd_31107)) * 6.0)) | i32(0.0))); }); Value what_31112 = ({ const Value t56496[] = {G.SHOPS2_3702, n3_31109}; call(G.nameAt_3657, undefined, t56496, uint32_t(2)); }); double a2_31113 = ((-w_31105) / 2.0); double g_31114 = 4.1; Value tint4_31115 = ({ Value t56497 = listed({G.WARM21_3624, G.WARM21_3624, G.COOL2_3625, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t56497, double(i32((num(f3451(3.0, sd_31107)) * 4.0)) | i32(0.0))); }); Value sign4_31116 = ({ Value t56498 = listed({G.TEAL_3627, G.ROSE_3626, G.AMBER_3628, G.WARM21_3624, G.VIOLET_3629, G.COOL2_3625}); element(t56498, double(i32((num(f3451(4.0, sd_31107)) * 6.0)) | i32(0.0))); }); double floors2_31117 = Jround(((h4_31106 - g_31114) / 3.3));
if (less(f3451(5.0, sd_31107), Value(0.3), 0)) {
(void)({ const Value t56499 = B14_31104; ({ const Value t56500[] = {listed({listed({Value(a2_31113), Value(0.0)}), listed({Value(a2_31113), Value((h4_31106 - 3.0))}), listed({Value(a2_31113), Value(h4_31106), Value((a2_31113 + 3.0)), Value(h4_31106)}), listed({Value(((-a2_31113) - 3.0)), Value(h4_31106)}), listed({Value((-a2_31113)), Value(h4_31106), Value((-a2_31113)), Value((h4_31106 - 3.0))}), listed({Value((-a2_31113)), Value(0.0)})}), st6_31111}; invoke(t56499, NM(562), SITE(35292), t56500, uint32_t(2)); }); });
} else {
(void)({ const Value t56501 = B14_31104; ({ const Value t56502[] = {Value(a2_31113), Value(0.0), Value(w_31105), Value(h4_31106), st6_31111}; invoke(t56501, NM(476), SITE(35293), t56502, uint32_t(5)); }); });
}
(void)({ const Value t56503 = B14_31104; ({ const Value t56504[] = {Value((a2_31113 + 0.5)), Value(0.35), Value((w_31105 - 1.0)), Value((g_31114 - 1.0)), ({ const Value t56505 = B14_31104; ({ const Value t56506[] = {tint4_31115, Value(1.0), Value(0.42)}; invoke(t56505, NM(220), SITE(35294), t56506, uint32_t(3)); }); }), Value(0.6)}; invoke(t56503, NM(476), SITE(35295), t56504, uint32_t(6)); }); });
{ double e_31119 = 0.0;
for (; (e_31119 < 3.0); (e_31119 = (e_31119 + 1.0))) {
{
double y_31120 = (0.75 + (e_31119 * 0.72)); double X0_31121 = (a2_31113 + 1.0); double n4_31122 = std::floor(((w_31105 * 0.42) / 0.42));
(void)({ const Value t56508 = B14_31104; ({ const Value t56509[] = {Value(X0_31121), Value((y_31120 - 0.1)), Value((n4_31122 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t56508, NM(476), SITE(35296), t56509, uint32_t(6)); }); });
{ double i_31123 = 0.0;
for (; (i_31123 < n4_31122); (i_31123 = (i_31123 + 1.0))) {
{
if (less(({ const Value t56511[] = {Value(sd_31107), Value(81.0), Value(i_31123), Value(e_31119)}; call(G.hash_268, undefined, t56511, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_31124 = ({ Value t56513 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t56513, double(i32((num(({ const Value t56512[] = {Value(sd_31107), Value(82.0), Value(i_31123), Value(e_31119)}; call(G.hash_268, undefined, t56512, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t56514 = B14_31104; ({ const Value t56515[] = {Value(((X0_31121 + (i_31123 * 0.42)) + 0.04)), Value(y_31120), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t56516[] = {Value(sd_31107), Value(83.0), Value(i_31123), Value(e_31119)}; call(G.hash_268, undefined, t56516, uint32_t(4)); }))))), (truthy(get(B14_31104, NM(126), SITE(35297))) ? ({ const Value t56517[] = {listed({Value(((num(element(q2_31124, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_31124, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_31124, 2.0)) * 0.55) + 10.0))})}; call(G.css32_3704, undefined, t56517, uint32_t(1)); }) : q2_31124), Value(0.0)}; invoke(t56514, NM(476), SITE(35298), t56515, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t56518 = B14_31104; ({ const Value t56519[] = {Value((w_31105 * 0.08)), Value(0.35), Value((w_31105 * 0.22)), Value(1.05), (truthy(get(B14_31104, NM(126), SITE(35299))) ? ({ const Value t56520[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_3704, undefined, t56520, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t56518, NM(476), SITE(35300), t56519, uint32_t(6)); }); });
{ double i_31125 = 0.0;
for (; (i_31125 < 4.0); (i_31125 = (i_31125 + 1.0))) {
{
double x_31126 = ((a2_31113 + 1.5) + ((i_31125 * (w_31105 - 3.0)) / 3.0));
(void)({ const Value t56522 = B14_31104; ({ const Value t56523[] = {listed({listed({Value(x_31126), Value((g_31114 - 0.7))}), listed({Value(x_31126), Value((g_31114 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t56522, NM(49), SITE(35301), t56523, uint32_t(3)); }); });
(void)({ const Value t56524 = B14_31104; ({ const Value t56525[] = {Value(x_31126), Value((g_31114 - 1.4)), Value(0.22), ({ const Value t56526 = B14_31104; ({ const Value t56527[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t56526, NM(220), SITE(35302), t56527, uint32_t(3)); }); })}; invoke(t56524, NM(349), SITE(35303), t56525, uint32_t(4)); }); });
if (truthy(get(B14_31104, NM(126), SITE(35304)))) {
(void)({ const Value t56528 = B14_31104; ({ const Value t56529[] = {Value(x_31126), Value((g_31114 - 1.4)), Value(2.2), tint4_31115, Value(0.5)}; invoke(t56528, NM(524), SITE(35305), t56529, uint32_t(5)); }); });
}
}
} }
{ double x_31127 = (a2_31113 + 0.5);
for (; (x_31127 <= ((-a2_31113) - 0.4)); (void)(x_31127 = (x_31127 + ((w_31105 - 1.0) / 4.0)))) {
(void)({ const Value t56531 = B14_31104; ({ const Value t56532[] = {listed({listed({Value(x_31127), Value(0.35)}), listed({Value(x_31127), Value((g_31114 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t56531, NM(49), SITE(35306), t56532, uint32_t(3)); }); });
} }
(void)({ const Value t56533 = B14_31104; ({ const Value t56534[] = {Value(((-a2_31113) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t56535 = B14_31104; ({ const Value t56536[] = {tint4_31115, Value(1.0), Value(0.5)}; invoke(t56535, NM(220), SITE(35307), t56536, uint32_t(3)); }); }), Value(0.7)}; invoke(t56533, NM(476), SITE(35308), t56534, uint32_t(6)); }); });
(void)({ const Value t56537 = B14_31104; ({ const Value t56538[] = {Value(a2_31113), Value((g_31114 - 0.7)), Value(w_31105), Value(0.75), (less(f3451(6.0, sd_31107), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t56539 = sign4_31116; ({ const Value t56540[] = {Value(function(w3452, "", 1, {}, 2))}; invoke(t56539, NM(16), SITE(35309), t56540, uint32_t(1)); }); })), Value(0.4)}; invoke(t56537, NM(476), SITE(35310), t56538, uint32_t(6)); }); });
(void)({ const Value t56541 = B14_31104; ({ const Value t56542[] = {what_31112, Value((a2_31113 + (w_31105 * 0.36))), Value((g_31114 - 0.55)), Value(0.66), (truthy(get(B14_31104, NM(126), SITE(35312))) ? ({ const Value t56543 = sign4_31116; ({ const Value t56544[] = {Value(function(w3453, "", 1, {}, 2))}; invoke(t56543, NM(16), SITE(35311), t56544, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t56541, NM(39), SITE(35313), t56542, uint32_t(5)); }); });
if (less(f3451(7.0, sd_31107), Value(0.5), 0)) {
(void)({ const Value t56545 = B14_31104; ({ const Value t56546[] = {listed({listed({Value((a2_31113 + 0.3)), Value((g_31114 - 0.7))}), listed({Value(((a2_31113 - 0.2) + 0.3)), Value((g_31114 - 1.4))}), listed({Value((a2_31113 + (w_31105 * 0.62))), Value((g_31114 - 1.4))}), listed({Value((a2_31113 + (w_31105 * 0.6))), Value((g_31114 - 0.7))})}), ({ Value t56547 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t56547, double(i32((num(f3451(8.0, sd_31107)) * 3.0)) | i32(0.0))); })}; invoke(t56545, NM(562), SITE(35314), t56546, uint32_t(2)); }); });
}
{ double f3_31130 = 0.0;
for (; (f3_31130 < floors2_31117); (f3_31130 = (f3_31130 + 1.0))) {
{
double y_31131 = ((g_31114 + 0.5) + (f3_31130 * 3.3)); Value k_31132 = f3451((20.0 + f3_31130), sd_31107);
(void)({ const Value t56549 = B14_31104; ({ const Value t56550[] = {Value((a2_31113 + 0.5)), Value(((-a2_31113) - 0.5)), Value(y_31131), Value((y_31131 + 2.7)), Value((2.2 + (1.2 * num(f3451(9.0, sd_31107))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_31107 + (f3_31130 * 5.0))), Value((rock3_31108 ? 0.72 : 0.56))}; invoke(t56549, NM(1730), SITE(35315), t56550, uint32_t(10)); }); });
if (less(k_31132, Value(0.62), 0)) {
{
double X_31133 = (a2_31113 + (w_31105 * (0.06 + (0.3 * num(f3451((30.0 + f3_31130), sd_31107)))))); double W9_31134 = (w_31105 * (0.3 + (0.4 * num(f3451((40.0 + f3_31130), sd_31107)))));
(void)({ const Value t56551 = B14_31104; ({ const Value t56552[] = {Value(X_31133), Value((y_31131 - 0.35)), Value(W9_31134), Value(0.22), element(G.STONE3_3631, 2.0), Value(0.5)}; invoke(t56551, NM(476), SITE(35316), t56552, uint32_t(6)); }); });
(void)({ const Value t56553 = B14_31104; ({ const Value t56554[] = {listed({listed({Value(X_31133), Value((y_31131 + 0.65))}), listed({Value((X_31133 + W9_31134)), Value((y_31131 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t56553, NM(49), SITE(35317), t56554, uint32_t(3)); }); });
{ double e_31135 = 0.0;
for (; (e_31135 <= W9_31134); (void)(e_31135 = (e_31135 + 0.5))) {
(void)({ const Value t56556 = B14_31104; ({ const Value t56557[] = {listed({listed({Value((X_31133 + e_31135)), Value((y_31131 - 0.2))}), listed({Value((X_31133 + e_31135)), Value((y_31131 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t56556, NM(49), SITE(35318), t56557, uint32_t(4)); }); });
} }
if (less(k_31132, Value(0.34), 0)) {
(void)({ const Value t56558 = B14_31104; ({ const Value t56559[] = {Value((X_31133 + 0.1)), Value((y_31131 - 0.15)), Value((W9_31134 * 0.6)), Value(0.8), Value((sd_31107 + f3_31130))}; invoke(t56558, NM(97), SITE(35319), t56559, uint32_t(5)); }); });
} else {
if (less(k_31132, Value(0.5), 0)) {
{
(void)({ const Value t56560 = B14_31104; ({ const Value t56561[] = {listed({listed({Value((X_31133 + 0.3)), Value((y_31131 + 1.5))}), listed({Value(((X_31133 + W9_31134) - 0.3)), Value((y_31131 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t56560, NM(49), SITE(35320), t56561, uint32_t(3)); }); });
{ double e_31136 = 0.0;
for (; (e_31136 < ((W9_31134 / 0.7) - 1.0)); (e_31136 = (e_31136 + 1.0))) {
{
Value q2_31137 = ({ Value t56564 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t56564, double(i32((num(({ const Value t56563[] = {Value(sd_31107), Value(84.0), Value(e_31136), Value(f3_31130)}; call(G.hash_268, undefined, t56563, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t56565 = B14_31104; ({ const Value t56566[] = {Value(((X_31133 + 0.5) + (e_31136 * 0.7))), Value((y_31131 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_31136) & i32(1.0))))), q2_31137, Value(0.0)}; invoke(t56565, NM(476), SITE(35321), t56566, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3451(10.0, sd_31107), Value(0.6), 0)) {
(void)({ const Value t56567 = B14_31104; ({ const Value t56568[] = {Value(a2_31113), Value(h4_31106), Value(w_31105), Value(1.5), Value(sd_31107)}; invoke(t56567, NM(97), SITE(35322), t56568, uint32_t(5)); }); });
} else {
{
(void)({ const Value t56569 = B14_31104; ({ const Value t56570[] = {Value((a2_31113 + 1.0)), Value(h4_31106), Value(2.0), Value(1.4), element(G.METAL2_3632, 0.0)}; invoke(t56569, NM(476), SITE(35323), t56570, uint32_t(5)); }); });
(void)({ const Value t56571 = B14_31104; ({ const Value t56572[] = {listed({listed({Value(((-a2_31113) - 2.0)), Value(h4_31106)}), listed({Value(((-a2_31113) - 2.0)), Value((h4_31106 + 4.0))})}), null}; invoke(t56571, NM(49), SITE(35324), t56572, uint32_t(2)); }); });
}
}
if (less(f3451(11.0, sd_31107), Value(0.4), 0)) {
{
(void)({ const Value t56573 = B14_31104; ({ const Value t56574[] = {Value(((-a2_31113) - 1.1)), Value((g_31114 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_31106 - g_31114) - 2.0))), (truthy(get(B14_31104, NM(126), SITE(35326))) ? ({ const Value t56575[] = {({ const Value t56576 = sign4_31116; ({ const Value t56577[] = {Value(function(w3454, "", 1, {}, 2))}; invoke(t56576, NM(16), SITE(35325), t56577, uint32_t(1)); }); })}; call(G.css32_3704, undefined, t56575, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t56573, NM(476), SITE(35327), t56574, uint32_t(6)); }); });
{ double e_31139 = 0.0;
for (; (e_31139 < 3.0); (e_31139 = (e_31139 + 1.0))) {
(void)({ const Value t56579 = B14_31104; ({ const Value t56580[] = {Value(((-a2_31113) - 0.7)), Value(((g_31114 + 1.7) + (e_31139 * 1.4))), Value(0.26), ({ const Value t56581 = B14_31104; ({ const Value t56582[] = {sign4_31116, Value(1.0), Value(0.7)}; invoke(t56581, NM(220), SITE(35328), t56582, uint32_t(3)); }); })}; invoke(t56579, NM(349), SITE(35329), t56580, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B14_31104, NM(126), SITE(35330)))) {
(void)({ const Value t56583 = B14_31104; ({ const Value t56584[] = {Value(0.0), Value(0.4), Value((w_31105 * 0.6)), tint4_31115, Value(0.22)}; invoke(t56583, NM(524), SITE(35331), t56584, uint32_t(5)); }); });
}
return undefined;
}
// farWall 118040
Value f3554(Value B14_31707, double T6_31708, Value kind3_31709, Value sd_31710) { Globals& G = *now_; 
Value q2_31712 = element(made(SHAPE(565), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_31709);
double n3_31713 = (equal(kind3_31709, TX(2295)) ? 3.0 : 9.0);
{ double j_31715 = 0.0;
for (; (j_31715 < n3_31713); (j_31715 = (j_31715 + 1.0))) {
{
double y_31716 = ({ double t58147 = (6.0 + (j_31715 * 13.0)); (t58147 + (5.0 * num(f3555(j_31715, sd_31710)))); }); double x_31717 = (((-T6_31708) / 2.0) + ((T6_31708 * 0.04) * num(f3555((j_31715 + 9.0), sd_31710)))); double W9_31718 = (T6_31708 * (0.5 + (0.5 * num(f3555((j_31715 + 20.0), sd_31710)))));
(void)({ const Value t58148 = B14_31707; ({ const Value t58149[] = {Value((x_31717 + ((T6_31708 - W9_31718) * num(f3555((j_31715 + 30.0), sd_31710))))), Value(y_31716), Value(W9_31718), Value(7.4), ({ const Value t58150 = q2_31712; ({ const Value t58151[] = {Value(function(w3556, "", 1, {}, 2))}; invoke(t58150, NM(16), SITE(36205), t58151, uint32_t(1)); }); }), Value(0.0)}; invoke(t58148, NM(476), SITE(36206), t58149, uint32_t(6)); }); });
(void)({ const Value t58152 = B14_31707; ({ const Value t58153[] = {Value(((x_31717 + ((T6_31708 - W9_31718) * num(f3555((j_31715 + 30.0), sd_31710)))) + 1.0)), Value((((x_31717 + ((T6_31708 - W9_31718) * num(f3555((j_31715 + 30.0), sd_31710)))) + W9_31718) - 1.0)), Value((y_31716 + 1.0)), Value((y_31716 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_31710, Value(j_31715)), Value((equal(kind3_31709, TX(2295)) ? 0.3 : 0.6)), ((Jmod(j_31715, 3.0) == 1.0) ? G.COOL2_3625 : G.WARM21_3624)}; invoke(t58152, NM(1730), SITE(36207), t58153, uint32_t(11)); }); });
if (!equal(kind3_31709, TX(1992))) {
(void)({ const Value t58154 = B14_31707; ({ const Value t58155[] = {Value((x_31717 + ((T6_31708 - W9_31718) * num(f3555((j_31715 + 30.0), sd_31710))))), Value((y_31716 - 0.6)), Value(W9_31718), Value(1.9), add(sd_31710, Value(j_31715)), Value(0.5)}; invoke(t58154, NM(97), SITE(36208), t58155, uint32_t(6)); }); });
}
}
} }
{ double i_31720 = 0.0;
for (; (i_31720 < 4.0); (i_31720 = (i_31720 + 1.0))) {
{
double x_31721 = (((-T6_31708) / 2.0) + (T6_31708 * num(f3555((50.0 + i_31720), sd_31710))));
(void)({ const Value t58157 = B14_31707; ({ const Value t58158[] = {listed({listed({Value(x_31721), Value(0.0)}), listed({Value(x_31721), Value(120.0)})}), ({ const Value t58159 = B14_31707; ({ const Value t58160[] = {(truthy(double(i32(i_31720) & i32(1.0))) ? G.COOL2_3625 : G.WARM21_3624), Value(0.8), Value(0.3)}; invoke(t58159, NM(220), SITE(36209), t58160, uint32_t(3)); }); }), Value(0.7)}; invoke(t58157, NM(49), SITE(36210), t58158, uint32_t(3)); }); });
}
} }
if (equal(kind3_31709, TX(1992))) {
{ double i_31722 = 0.0;
for (; (i_31722 < 4.0); (i_31722 = (i_31722 + 1.0))) {
(void)({ const Value t58162 = B14_31707; ({ const Value t58163[] = {listed({listed({Value(((-T6_31708) / 2.0)), Value((20.0 + (i_31722 * 26.0)))}), listed({Value((T6_31708 / 2.0)), Value((20.0 + (i_31722 * 26.0)))})}), ({ Value t58164 = G.METAL2_3632; element(t58164, Jmod(i_31722, 3.0)); }), Value(3.0)}; invoke(t58162, NM(49), SITE(36211), t58163, uint32_t(3)); }); });
} }
}
return undefined;
}
// comet 118568
Value f3623(Value c2_32096, double w_32097) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_32098 = ({ const Value t58927 = G.tails_3738; ({ const Value t58928[] = {TX(76)}; invoke(t58927, NM(75), SITE(36766), t58928, uint32_t(1)); }); });
if (!truthy(el2_32098)) {
{
(void)(el2_32098 = ({ const Value t58929 = global(NM(5), SITE(36767)); ({ const Value t58930[] = {TX(19)}; invoke(t58929, NM(41), SITE(36768), t58930, uint32_t(1)); }); }));
(void)({ const double t58931 = 300.0; set(el2_32098, NM(29), Value(t58931), SITE(36769)); t58931; });
(void)({ const double t58932 = 110.0; set(el2_32098, NM(42), Value(t58932), SITE(36770)); t58932; });
Value g_32100 = ({ const Value t58933 = el2_32098; ({ const Value t58934[] = {TX(20)}; invoke(t58933, NM(43), SITE(36771), t58934, uint32_t(1)); }); });
Value im_32101 = ({ Value t58936; t58936 = ({ const Value t58937 = g_32100; if (t58937.none()) goto L58935; const Value t58938 = get(t58937, NM(871), SITE(36772)); if (t58938.none()) goto L58935; ({ const Value t58939[] = {Value(300.0), Value(110.0)}; call(t58938, t58937, t58939, uint32_t(2)); }); }); L58935: t58936; });
if (!truthy(({ Value t58941; t58941 = ({ const Value t58942 = im_32101; if (t58942.none()) goto L58940; get(t58942, NM(235), SITE(36773)); }); L58940: t58941; }))) {
return undefined;
}
{ double j_32102 = 0.0;
for (; (j_32102 < 110.0); (j_32102 = (j_32102 + 1.0))) {
{ double i_32103 = 0.0;
for (; (i_32103 < 300.0); (i_32103 = (i_32103 + 1.0))) {
{
double u_32104 = ((i_32103 - 14.0) / 286.0); double v_32105 = (j_32102 - 55.0); double o_32106 = (({ double t58945 = (j_32102 * 300.0); (t58945 + i_32103); }) * 4.0);
Box* R6_32107 = box(Value(0.0)); Box* G22_32108 = box(Value(0.0)); Box* B14_32109 = box(Value(0.0));

if ((u_32104 > 0.0)) {
{
(void)f3624(((-6.0) * u_32104), (1.3 + (8.0 * u_32104)), (0.75 * Jpow((1.0 - u_32104), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_32105, u_32104, R6_32107, G22_32108, B14_32109);
(void)f3624(((9.0 * u_32104) + ((24.0 * u_32104) * u_32104)), (1.8 + (21.0 * u_32104)), (0.62 * Jpow((1.0 - u_32104), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_32105, u_32104, R6_32107, G22_32108, B14_32109);
}
}
double r4_32111 = Jhypot((i_32103 - 14.0), v_32105);
double h5_32112 = ((1.25 * std::exp((-Jpow((r4_32111 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r4_32111) / 7.0))) * Jmax(0.0, (1.0 - (r4_32111 / 14.0)))));
(void)(R6_32107->v = add(R6_32107->v, Value((236.0 * h5_32112))));
(void)(G22_32108->v = add(G22_32108->v, Value((248.0 * h5_32112))));
(void)(B14_32109->v = add(B14_32109->v, Value((255.0 * h5_32112))));
double a2_32113 = Jmin(1.0, (({ Value t58946 = R6_32107->v; Value t58947 = G22_32108->v; Jmax(Jmax(num(t58946), num(t58947)), num(B14_32109->v)); }) / 255.0));
(void)({ Value t58949 = get(im_32101, NM(235), SITE(36774)); ({ const double t58948 = (truthy(a2_32113) ? (num(R6_32107->v) / a2_32113) : 0.0); put(t58949, Value(o_32106), Value(t58948)); t58948; }); });
(void)({ Value t58951 = get(im_32101, NM(235), SITE(36775)); ({ const double t58950 = (truthy(a2_32113) ? (num(G22_32108->v) / a2_32113) : 0.0); put(t58951, Value((o_32106 + 1.0)), Value(t58950)); t58950; }); });
(void)({ Value t58953 = get(im_32101, NM(235), SITE(36776)); ({ const double t58952 = (truthy(a2_32113) ? (num(B14_32109->v) / a2_32113) : 0.0); put(t58953, Value((o_32106 + 2.0)), Value(t58952)); t58952; }); });
(void)({ const double t58954 = (255.0 * a2_32113); put(get(im_32101, NM(235), SITE(36777)), Value((o_32106 + 3.0)), Value(t58954)); t58954; });
}
} }
} }
(void)({ const Value t58955 = g_32100; ({ const Value t58956[] = {im_32101, Value(0.0), Value(0.0)}; invoke(t58955, NM(243), SITE(36778), t58956, uint32_t(3)); }); });
(void)({ const Value t58957 = G.tails_3738; ({ const Value t58958[] = {TX(76), el2_32098}; invoke(t58957, NM(76), SITE(36779), t58958, uint32_t(2)); }); });
}
}
(void)({ const bool t58959 = true; set(c2_32096, NM(1254), Value(t58959), SITE(36780)); t58959; });
double h4_32099 = (w_32097 * 0.5);
(void)({ const Value t58960 = c2_32096; ({ const Value t58961[] = {el2_32098, Value((((-w_32097) * 14.0) / 300.0)), Value((((-h4_32099) * 55.0) / 110.0)), Value(w_32097), Value(((h4_32099 * 0.74) / 0.74))}; invoke(t58960, NM(47), SITE(36781), t58961, uint32_t(5)); }); });
return undefined;
}
// function 123413
Value w3864(const Call& c) { (void)c;   const Value K2_34006 = c.fn->held_()[0];  Value q2_34015 = c[0]; 
return ({ const Value t63175 = get(K2_34006, NM(500), SITE(39143)); ({ const Value t63176[] = {q2_34015}; invoke(t63175, NM(42), SITE(39144), t63176, uint32_t(1)); }); });
}
// function 123536
Value w3882(const Call& c) { (void)c;   const double G22_34123 = num(c.fn->held_()[0]);  Value e_34143 = c[0]; 
return listed({listed({Value(0.0), e_34143}), listed({Value(G22_34123), e_34143})});
}
// ferriswheel 124645
Value f3970(Value K2_34833, Value i_34834, Value T6_34835) { Globals& G = *now_; 
Value P15_34836 = ({ const Value t65403[] = {K2_34833, T6_34835}; call(G.at10_4012, undefined, t65403, uint32_t(2)); }); const Value t65404 = K2_34833; needObject(t65404); Value c2_34837 = get(t65404, NM(186), SITE(40190)); Value L5_34838 = get(t65404, NM(207), SITE(40191)); double R6_34839 = 50.0; double cy_34840 = 62.0; Value q2_34841 = ({ const Value t65405 = T6_34835; ({ const Value t65406[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t65405, NM(559), SITE(40192), t65406, uint32_t(1)); }); }); double a0_34842 = (({ double t65407 = (num(get(K2_34833, NM(502), SITE(40193))) * 0.0065); (t65407 * G.TAU54_3883); }) / 6.0); Value n3_34843 = ({ const Value t65408[] = {K2_34833}; call(G.eve3_3904, undefined, t65408, uint32_t(1)); }); double W9_34844 = Jmax(1.0, (0.5 * num(get(P15_34836, NM(302), SITE(40194)))));
(void)({ const Value t65409[] = {K2_34833, P15_34836, Value(78.0), T6_34835, get(i_34834, NM(492), SITE(40195))}; call(G.quay3_4025, undefined, t65409, uint32_t(5)); });
(void)({ const Value t65410 = P15_34836; ({ const Value t65411[] = {listed({listed({listed({Value(0.0), Value(cy_34840)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34840)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34840)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34840)}), listed({Value(15.0), Value(0.0)})})}), q2_34841, Value(Jmax(1.4, (1.6 * num(get(P15_34836, NM(302), SITE(40196))))))}; invoke(t65410, NM(210), SITE(40197), t65411, uint32_t(3)); }); });
(void)({ const Value t65412 = c2_34837; invoke(t65412, NM(119), SITE(40198), nullptr, uint32_t(0)); });
(void)({ const Value t65413 = c2_34837; ({ const Value t65414[] = {({ const Value t65415 = P15_34836; ({ const Value t65416[] = {Value(0.0)}; invoke(t65415, NM(477), SITE(40199), t65416, uint32_t(1)); }); }), ({ const Value t65417 = P15_34836; ({ const Value t65418[] = {Value(cy_34840)}; invoke(t65417, NM(560), SITE(40200), t65418, uint32_t(1)); }); }), Value((R6_34839 * num(get(P15_34836, NM(302), SITE(40201))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t65413, NM(275), SITE(40202), t65414, uint32_t(5)); }); });
(void)({ const Value t65419 = c2_34837; ({ const Value t65420[] = {({ const Value t65421 = P15_34836; ({ const Value t65422[] = {Value((R6_34839 * 0.93))}; invoke(t65421, NM(477), SITE(40203), t65422, uint32_t(1)); }); }), ({ const Value t65423 = P15_34836; ({ const Value t65424[] = {Value(cy_34840)}; invoke(t65423, NM(560), SITE(40204), t65424, uint32_t(1)); }); })}; invoke(t65419, NM(326), SITE(40205), t65420, uint32_t(2)); }); });
(void)({ const Value t65425 = c2_34837; ({ const Value t65426[] = {({ const Value t65427 = P15_34836; ({ const Value t65428[] = {Value(0.0)}; invoke(t65427, NM(477), SITE(40206), t65428, uint32_t(1)); }); }), ({ const Value t65429 = P15_34836; ({ const Value t65430[] = {Value(cy_34840)}; invoke(t65429, NM(560), SITE(40207), t65430, uint32_t(1)); }); }), Value(((R6_34839 * 0.93) * num(get(P15_34836, NM(302), SITE(40208))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t65425, NM(275), SITE(40209), t65426, uint32_t(5)); }); });
{ double e_34845 = 0.0;
for (; (e_34845 < 24.0); (e_34845 = (e_34845 + 1.0))) {
{
double a2_34846 = (a0_34842 + (({ double t65432 = e_34845; (t65432 * G.TAU54_3883); }) / 24.0));
(void)({ const Value t65433 = c2_34837; ({ const Value t65434[] = {({ const Value t65435 = P15_34836; ({ const Value t65436[] = {Value(0.0)}; invoke(t65435, NM(477), SITE(40210), t65436, uint32_t(1)); }); }), ({ const Value t65437 = P15_34836; ({ const Value t65438[] = {Value(cy_34840)}; invoke(t65437, NM(560), SITE(40211), t65438, uint32_t(1)); }); })}; invoke(t65433, NM(326), SITE(40212), t65434, uint32_t(2)); }); });
(void)({ const Value t65439 = c2_34837; ({ const Value t65440[] = {({ const Value t65441 = P15_34836; ({ const Value t65442[] = {Value((std::cos(a2_34846) * R6_34839))}; invoke(t65441, NM(477), SITE(40213), t65442, uint32_t(1)); }); }), ({ const Value t65443 = P15_34836; ({ const Value t65444[] = {Value((cy_34840 + (std::sin(a2_34846) * R6_34839)))}; invoke(t65443, NM(560), SITE(40214), t65444, uint32_t(1)); }); })}; invoke(t65439, NM(276), SITE(40215), t65440, uint32_t(2)); }); });
}
} }
(void)({ const Value t65445 = q2_34841; set(c2_34837, NM(289), t65445, SITE(40216)); t65445; });
(void)({ const double t65446 = (W9_34844 * 0.9); set(c2_34837, NM(290), Value(t65446), SITE(40217)); t65446; });
(void)({ const Value t65447 = c2_34837; invoke(t65447, NM(291), SITE(40218), nullptr, uint32_t(0)); });
{ double e_34847 = 0.0;
for (; (e_34847 < 72.0); (e_34847 = (e_34847 + 1.0))) {
{
double a2_34848 = (a0_34842 + (({ double t65449 = e_34847; (t65449 * G.TAU54_3883); }) / 72.0));
(void)({ const Value t65450 = P15_34836; ({ const Value t65451[] = {Value((std::cos(a2_34848) * (R6_34839 + 2.0))), Value(((cy_34840 + (std::sin(a2_34848) * (R6_34839 + 2.0))) - 0.6)), Value(1.4), ({ const Value t65452 = T6_34835; ({ const Value t65453[] = {({ Value t65454 = G.BAND_3891; element(t65454, Jmod(e_34847, 6.0)); })}; invoke(t65452, NM(559), SITE(40219), t65453, uint32_t(1)); }); }), Value(false)}; invoke(t65450, NM(349), SITE(40220), t65451, uint32_t(5)); }); });
}
} }
if (less(n3_34843, Value(0.05), 1)) {
{
double k_34849 = std::floor((num(get(K2_34833, NM(502), SITE(40221))) / 5.0)); Value cols3_34850 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t65455 = c2_34837; invoke(t65455, NM(35), SITE(40222), nullptr, uint32_t(0)); });
(void)({ const Value t65456 = TX(742); set(c2_34837, NM(517), t65456, SITE(40223)); t65456; });
{ double ring7_34851 = 1.0;
for (; (ring7_34851 <= 6.0); (ring7_34851 = (ring7_34851 + 1.0))) {
{
(void)({ const Value t65458 = c2_34837; invoke(t65458, NM(119), SITE(40224), nullptr, uint32_t(0)); });
{ double e_34852 = 0.0;
for (; (e_34852 < 48.0); (e_34852 = (e_34852 + 1.0))) {
{
double a2_34853 = (a0_34842 + (({ double t65460 = e_34852; (t65460 * G.TAU54_3883); }) / 48.0)); double rr2_34854 = ((R6_34839 * ring7_34851) / 6.0);
(void)({ const Value t65461 = c2_34837; ({ const Value t65462[] = {Value((num(({ const Value t65463 = P15_34836; ({ const Value t65464[] = {Value((std::cos(a2_34853) * rr2_34854))}; invoke(t65463, NM(477), SITE(40225), t65464, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t65465 = P15_34836; ({ const Value t65466[] = {Value((cy_34840 + (std::sin(a2_34853) * rr2_34854)))}; invoke(t65465, NM(560), SITE(40226), t65466, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t65461, NM(120), SITE(40227), t65462, uint32_t(4)); }); });
}
} }
(void)({ const Value t65473 = ({ const Value t65467 = K2_34833; ({ const Value t65468[] = {({ const Value t65469 = K2_34833; ({ const Value t65470[] = {element(cols3_34850, Jmod((k_34849 + ring7_34851), 5.0)), element(cols3_34850, Jmod(((k_34849 + ring7_34851) + 1.0), 5.0)), ({ const Value t65471[] = {Value(Jmod((num(get(K2_34833, NM(502), SITE(40228))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t65471, uint32_t(3)); })}; invoke(t65469, NM(556), SITE(40229), t65470, uint32_t(3)); }); }), Value((num(n3_34843) * (0.55 + (0.4 * std::sin(({ double t65472 = (num(get(K2_34833, NM(502), SITE(40230))) * 1.4); (t65472 - (ring7_34851 * 0.9)); }))))))}; invoke(t65467, NM(555), SITE(40231), t65468, uint32_t(2)); }); }); set(c2_34837, NM(27), t65473, SITE(40232)); t65473; });
(void)({ const Value t65474 = c2_34837; invoke(t65474, NM(204), SITE(40233), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t65475 = c2_34837; invoke(t65475, NM(40), SITE(40234), nullptr, uint32_t(0)); });
(void)({ const Value t65476[] = {K2_34833, ({ const Value t65477 = P15_34836; ({ const Value t65478[] = {Value(0.0)}; invoke(t65477, NM(477), SITE(40235), t65478, uint32_t(1)); }); }), ({ const Value t65479 = P15_34836; ({ const Value t65480[] = {Value(cy_34840)}; invoke(t65479, NM(560), SITE(40236), t65480, uint32_t(1)); }); }), Value(((R6_34839 * 1.2) * num(get(P15_34836, NM(302), SITE(40237))))), element(cols3_34850, Jmod(k_34849, 5.0)), Value((0.3 * num(n3_34843)))}; call(G.glow3_3175, undefined, t65476, uint32_t(6)); });
}
}
(void)({ const Value t65481 = P15_34836; ({ const Value t65482[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t65483 = T6_34835; ({ const Value t65484[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t65483, NM(559), SITE(40238), t65484, uint32_t(1)); }); })}; invoke(t65481, NM(476), SITE(40239), t65482, uint32_t(5)); }); });
return undefined;
}
Value w3970(const Call& c) { (void)c;  return Value(f3970(c[0], c[1], c[2])); }
// ledwall 124785
Value f3978(Value K2_34931, Value i_34932, Value T6_34933) { Globals& G = *now_; 
Value P15_34934 = ({ const Value t65775[] = {K2_34931, T6_34933}; call(G.at10_4012, undefined, t65775, uint32_t(2)); }); Value f3_34935 = ({ const Value t65776[] = {K2_34931}; call(G.near6_3171, undefined, t65776, uint32_t(1)); }); Value s2_34936 = get(i_34932, NM(492), SITE(40393));
(void)({ const Value t65777 = P15_34934; ({ const Value t65778[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t65779[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_34935, undefined, t65779, uint32_t(1)); })}; invoke(t65777, NM(476), SITE(40394), t65778, uint32_t(5)); }); });
(void)({ const Value t65780[] = {K2_34931, P15_34934, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_34936, made(SHAPE(615), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3911, undefined, t65780, uint32_t(10)); });
(void)({ const Value t65781[] = {K2_34931, P15_34934, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_34936}; call(G.face4_4021, undefined, t65781, uint32_t(8)); });
(void)({ const Value t65782[] = {K2_34931, P15_34934, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t65783[] = {get(G.WORD_3901, NM(1762), SITE(40395)), ({ const Value t65784 = T6_34933; ({ const Value t65785[] = {Value(1.0)}; invoke(t65784, NM(61), SITE(40396), t65785, uint32_t(1)); }); })}; call(G.pickOf3_3959, undefined, t65783, uint32_t(2)); }), ({ Value t65787 = G.BAND_3891; element(t65787, ({ const Value t65786[] = {s2_34936, Value(8.0)}; call(G.mod2_3958, undefined, t65786, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3910, undefined, t65782, uint32_t(9)); });
return undefined;
}
Value w3978(const Call& c) { (void)c;  return Value(f3978(c[0], c[1], c[2])); }
// function 124798
Value w3982(const Call& c) { (void)c;   const Value a2_34943 = c.fn->held_()[0];  Value e_34947 = c[0]; 
return listed({listed({add(a2_34943, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_34947)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_34943, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_34947)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// ring7 125905
Value f4002(Value X_35110, Value Y_35111, double sx_35112, double sy_35113, double a3_35114, Value c2_35091, Value K2_35089, double R6_35106, Value col_35107, Value n3_35090) { Globals& G = *now_; 
(void)({ const Value t66196 = c2_35091; invoke(t66196, NM(35), SITE(40646), nullptr, uint32_t(0)); });
(void)({ const Value t66197 = c2_35091; ({ const Value t66198[] = {X_35110, Y_35111}; invoke(t66197, NM(187), SITE(40647), t66198, uint32_t(2)); }); });
(void)({ const Value t66199 = c2_35091; ({ const Value t66200[] = {Value(sx_35112), Value(sy_35113)}; invoke(t66199, NM(188), SITE(40648), t66200, uint32_t(2)); }); });
(void)({ const Value t66201[] = {K2_35089, Value(0.0), Value(0.0), Value(R6_35106), col_35107, Value((a3_35114 * num(n3_35090)))}; call(G.glow3_3175, undefined, t66201, uint32_t(6)); });
(void)({ const Value t66202 = c2_35091; invoke(t66202, NM(40), SITE(40649), nullptr, uint32_t(0)); });
return undefined;
}
// H7 125964
Value f4007(Value X_35149, Value world_35140) { 
return ({ const Value t66284 = world_35140; ({ const Value t66285[] = {X_35149}; invoke(t66284, NM(42), SITE(40705), t66285, uint32_t(1)); }); });
}
// run9 125964
Value f4008(Value X_35150, double z_35151, double h4_35152, double w_35153, Value q2_35154, double a2_35155, Value PX_35138, double len3_35146, Value K2_35134, Value PY_35139, Value c2_35135, Value css12_35137, Value f3_35141, Value dz_35142, Value world_35140) { 
Value x02_35156 = ({ const Value t66286[] = {Value((num(X_35150) - len3_35146)), Value(z_35151)}; call(PX_35138, undefined, t66286, uint32_t(2)); }); Value x12_35157 = ({ const Value t66287[] = {add(X_35150, Value(len3_35146)), Value(z_35151)}; call(PX_35138, undefined, t66287, uint32_t(2)); });
if ((less(x12_35157, get(get(K2_35134, NM(476), SITE(40706)), NM(7), SITE(40707)), 0) || less(x02_35156, get(K2_35134, NM(595), SITE(40708)), 1))) {
return undefined;
}
Value y02_35158 = ({ const Value t66288[] = {add(f4007(Value((num(X_35150) - len3_35146)), world_35140), Value(h4_35152)), Value(z_35151)}; call(PY_35139, undefined, t66288, uint32_t(2)); }); Value y12_35159 = ({ const Value t66289[] = {add(f4007(add(X_35150, Value(len3_35146)), world_35140), Value(h4_35152)), Value(z_35151)}; call(PY_35139, undefined, t66289, uint32_t(2)); }); Value g_35160 = ({ const Value t66290 = c2_35135; ({ const Value t66291[] = {x02_35156, Value(0.0), x12_35157, Value(0.0)}; invoke(t66290, NM(301), SITE(40709), t66291, uint32_t(4)); }); });
(void)({ const Value t66292 = g_35160; ({ const Value t66293[] = {Value(0.0), ({ const Value t66294[] = {q2_35154, Value(0.0)}; call(css12_35137, undefined, t66294, uint32_t(2)); })}; invoke(t66292, NM(45), SITE(40710), t66293, uint32_t(2)); }); });
(void)({ const Value t66295 = g_35160; ({ const Value t66296[] = {Value(0.5), ({ const Value t66297[] = {q2_35154, Value(a2_35155)}; call(css12_35137, undefined, t66297, uint32_t(2)); })}; invoke(t66295, NM(45), SITE(40711), t66296, uint32_t(2)); }); });
(void)({ const Value t66298 = g_35160; ({ const Value t66299[] = {Value(1.0), ({ const Value t66300[] = {q2_35154, Value(0.0)}; call(css12_35137, undefined, t66300, uint32_t(2)); })}; invoke(t66298, NM(45), SITE(40712), t66299, uint32_t(2)); }); });
(void)({ const Value t66301 = c2_35135; invoke(t66301, NM(119), SITE(40713), nullptr, uint32_t(0)); });
(void)({ const Value t66302 = c2_35135; ({ const Value t66303[] = {x02_35156, y02_35158}; invoke(t66302, NM(326), SITE(40714), t66303, uint32_t(2)); }); });
(void)({ const Value t66304 = c2_35135; ({ const Value t66305[] = {x12_35157, y12_35159}; invoke(t66304, NM(276), SITE(40715), t66305, uint32_t(2)); }); });
(void)({ const Value t66306 = g_35160; set(c2_35135, NM(289), t66306, SITE(40716)); t66306; });
(void)({ const double t66308 = ({ double t66307 = (w_35153 * num(f3_35141)); (t66307 / num(add(Value(z_35151), dz_35142))); }); set(c2_35135, NM(290), Value(t66308), SITE(40717)); t66308; });
(void)({ const Value t66309 = c2_35135; invoke(t66309, NM(291), SITE(40718), nullptr, uint32_t(0)); });
return undefined;
}
// robed2 126035
Value f4010(Value K2_35168, Value X_35169, Value z_35170, Value seed2_35171, Value o_35172) { Globals& G = *now_; if (missing(o_35172)) o_35172 = Value(object()); 
Value l_35173 = (truthy(get(o_35172, NM(1056), SITE(40719))) ? G.COTTON2_4054 : G.SILK2_4053); Value q2_35174 = ({ const Value t66314 = get(o_35172, NM(178), SITE(40720)); truthy(t66314) ? t66314 : element(l_35173, ({ const Value t66312[] = {Value(({ double t66313 = (num(seed2_35171) * 5.0); (t66313 + double(i32(num(seed2_35171)) >> (u32(2.0) & 31))); })), lengthOf(l_35173, SITE(40721))}; call(G.mod2_3958, undefined, t66312, uint32_t(2)); })); }); Value b_35175 = ({ const Value t66319 = get(o_35172, NM(138), SITE(40722)); truthy(t66319) ? t66319 : (truthy(get(o_35172, NM(1056), SITE(40723))) ? ({ Value t66316 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t66316, ({ const Value t66315[] = {seed2_35171, Value(3.0)}; call(G.mod2_3958, undefined, t66315, uint32_t(2)); })); }) : ({ Value t66318 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t66318, ({ const Value t66317[] = {seed2_35171, Value(4.0)}; call(G.mod2_3958, undefined, t66317, uint32_t(2)); })); })); }); const Value t66320 = o_35172; needObject(t66320); Value t66321 = get(t66320, NM(370), SITE(40724)); if (t66321.undef()) t66321 = Value(1.0); Value dir_35176 = t66321; Value walk6_35177 = get(t66320, NM(496), SITE(40725)); Value pose4_35178 = get(t66320, NM(361), SITE(40726)); Value t66322 = get(t66320, NM(152), SITE(40727)); if (t66322.undef()) t66322 = Value(1.0); Value k_35179 = t66322; Value has10_35180 = get(t66320, NM(84), SITE(40728)); Value x_35181 = ({ const Value t66323 = K2_35168; ({ const Value t66324[] = {X_35169, z_35170}; invoke(t66323, NM(592), SITE(40729), t66324, uint32_t(2)); }); });
if ((less(x_35181, Value((num(get(get(K2_35168, NM(476), SITE(40730)), NM(7), SITE(40731))) - 30.0)), 0) || less(x_35181, add(get(K2_35168, NM(595), SITE(40732)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t66325 = K2_35168; ({ const Value t66326[] = {X_35169, z_35170, ({ Obj* t66327 = object(9); copyInto(t66327, ({ const Value t66328 = K2_35168; ({ const Value t66329[] = {seed2_35171}; invoke(t66328, NM(631), SITE(40733), t66329, uint32_t(1)); }); })); t66327->put(NM(460), ({ const Value t66330[] = {q2_35174}; call(G.hex7_4052, undefined, t66330, uint32_t(1)); })); t66327->put(NM(258), ({ const Value t66331[] = {({ const Value t66332 = q2_35174; ({ const Value t66333[] = {Value(function(w4011, "", 1, {}, 2))}; invoke(t66332, NM(16), SITE(40734), t66333, uint32_t(1)); }); })}; call(G.hex7_4052, undefined, t66331, uint32_t(1)); })); t66327->put(NM(370), dir_35176); t66327->put(NM(496), walk6_35177); t66327->put(NM(361), pose4_35178); t66327->put(NM(152), k_35179); t66327->put(NM(84), has10_35180); copyInto(t66327, ({ const Value t66334 = get(o_35172, NM(147), SITE(40735)); truthy(t66334) ? t66334 : Value(object()); })); Value{t66327}; })}; invoke(t66325, NM(505), SITE(40736), t66326, uint32_t(3)); }); });
double m3_35182 = (({ Value t66335 = get(K2_35168, NM(116), SITE(40737)); (num(t66335) / num(add(z_35170, get(K2_35168, NM(587), SITE(40738))))); }) * num(k_35179)); double y_35183 = ({ Value t66344 = ({ Value t66342 = ({ const Value t66336 = K2_35168; ({ const Value t66337[] = {(less(z_35170, Value(52.0), 0) ? ({ const Value t66338 = get(K2_35168, NM(500), SITE(40739)); ({ const Value t66339[] = {X_35169}; invoke(t66338, NM(42), SITE(40740), t66339, uint32_t(1)); }); }) : ({ const Value t66340 = get(K2_35168, NM(104), SITE(40741)); ({ const Value t66341[] = {X_35169, z_35170}; invoke(t66340, NM(81), SITE(40742), t66341, uint32_t(2)); }); })), z_35170}; invoke(t66336, NM(593), SITE(40743), t66337, uint32_t(2)); }); }); add(t66342, Value((less(z_35170, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t66344) - (num(({ const Value t66343 = get(o_35172, NM(145), SITE(40744)); truthy(t66343) ? t66343 : Value(0.0); })) * m3_35182)); });
if (((m3_35182 < 6.0) || equal(pose4_35178, TX(1320)))) {
return undefined;
}
Value P15_35184 = ({ const Value t66345[] = {K2_35168, x_35181, Value(y_35183), Value(m3_35182), ({ const Value t66346 = K2_35168; ({ const Value t66347[] = {get(K2_35168, NM(49), SITE(40745)), Value(0.5)}; invoke(t66346, NM(555), SITE(40746), t66347, uint32_t(2)); }); }), dir_35176}; call(G.pen6_3895, undefined, t66345, uint32_t(6)); }); Value f3_35185 = ({ const Value t66348[] = {K2_35168}; call(G.near6_3171, undefined, t66348, uint32_t(1)); }); double st6_35186 = (equal(walk6_35177, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_35177)))));
(void)({ const Value t66349 = P15_35184; ({ const Value t66350[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st6_35186)), Value(0.1)}), listed({Value((0.2 + st6_35186)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t66351[] = {q2_35174}; call(f3_35185, undefined, t66351, uint32_t(1)); }), Value((m3_35182 > 14.0))}; invoke(t66349, NM(562), SITE(40747), t66350, uint32_t(3)); }); });
(void)({ const Value t66352 = P15_35184; ({ const Value t66353[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st6_35186)), Value(0.12)})})}), ({ const Value t66354[] = {({ const Value t66355[] = {q2_35174, G.BLACK21_3887, Value(0.3)}; call(G.rgb9_3899, undefined, t66355, uint32_t(3)); })}; call(f3_35185, undefined, t66354, uint32_t(1)); }), Value(0.7)}; invoke(t66352, NM(210), SITE(40748), t66353, uint32_t(3)); }); });
(void)({ const Value t66356 = P15_35184; ({ const Value t66357[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t66358[] = {b_35175}; call(f3_35185, undefined, t66358, uint32_t(1)); }), Value(false)}; invoke(t66356, NM(476), SITE(40749), t66357, uint32_t(6)); }); });
if ((!equal(get(o_35172, NM(1778), SITE(40750)), Value(1.0)) && (m3_35182 > 7.0))) {
(void)({ const Value t66359 = P15_35184; ({ const Value t66360[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t66361[] = {b_35175}; call(f3_35185, undefined, t66361, uint32_t(1)); }), Value(false)}; invoke(t66359, NM(476), SITE(40751), t66360, uint32_t(6)); }); });
}
if (!equal(get(o_35172, NM(1779), SITE(40752)), Value(0.0))) {
(void)({ const Value t66362 = P15_35184; ({ const Value t66363[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t66364[] = {({ const Value t66365[] = {q2_35174, G.BLACK21_3887, Value(0.1)}; call(G.rgb9_3899, undefined, t66365, uint32_t(3)); })}; call(f3_35185, undefined, t66364, uint32_t(1)); }), Value(false)}; invoke(t66362, NM(562), SITE(40753), t66363, uint32_t(3)); }); });
}
return undefined;
}
// mantled 129100
double f4036(Value sc_35397, Value X_35398, Value z_35399, Value d_35400, Value slope2_35401) { Globals& G = *now_; 
Value id_35402 = get(get(get(sc_35397, NM(4), SITE(40935)), NM(104), SITE(40936)), NM(80), SITE(40937));
if ((((!equal(id_35402, TX(560)) && !equal(id_35402, TX(509))) || less(slope2_35401, Value(0.3), 0)) || less(d_35400, Value(4.0), 0))) {
return 0.0;
}
Value p_35403 = ({ const Value t66760 = get(sc_35397, NM(4), SITE(40938)); ({ const Value t66761[] = {X_35398, G.COVER_4170}; invoke(t66760, NM(267), SITE(40939), t66761, uint32_t(2)); }); }); Value sd_35404 = get(get(sc_35397, NM(4), SITE(40940)), NM(492), SITE(40941));
return ({ double t66768 = ({ Value t66764 = ({ const Value t66762[] = {d_35400, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t66762, uint32_t(3)); }); (num(t66764) * num(({ const Value t66763[] = {slope2_35401, Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t66763, uint32_t(3)); }))); }); (t66768 * num(({ const Value t66765[] = {({ Value t66767 = add(p_35403, Value((0.55 * num(({ const Value t66766[] = {sd_35404, Value(1664.0), Value((num(X_35398) / 74.0)), Value((num(z_35399) / 58.0))}; call(G.noise2_270, undefined, t66766, uint32_t(4)); }))))); add(t66767, Value((0.5 * (num(slope2_35401) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t66765, uint32_t(3)); }))); });
}
// function 129779
Value w4143(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0]; const Value wall6_36145 = c.fn->held_()[1];  Value e_36146 = c[0]; 
return ({ const Value t68011[] = {({ const Value t68012[] = {sc_36110, get(e_36146, NM(1195), SITE(41840))}; call(G.A__4208, undefined, t68012, uint32_t(2)); }), ({ const Value t68013[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_36146, NM(1195), SITE(41841)), NM(259), SITE(41842))}; call(G.dim5_4191, undefined, t68013, uint32_t(2)); }), Value((0.9 * Jmax(num(wall6_36145), num(get(get(e_36146, NM(1195), SITE(41843)), NM(61), SITE(41844))))))}; call(G.mixc7_4190, undefined, t68011, uint32_t(3)); });
}
// function 130296
Value w4253(const Call& c) { (void)c;   const double X_36876 = num(c.fn->held_()[0]);  Value q3_36889 = c[0]; 
return Value(((X_36876 > (num(get(q3_36889, NM(103), SITE(42693))) - 4.0)) && less(Value(X_36876), add(get(q3_36889, NM(101), SITE(42694)), Value(4.0)), 0)));
}
// function 130609
Value w4309(const Call& c) { (void)c;   const bool fresh5_37278 = truthy(c.fn->held_()[0]);  Value v_37298 = c[0]; 
return Value((num(v_37298) * (fresh5_37278 ? 1.3 : 1.14)));
}
// Y 132272
double f4420(Value v_38220, double h4_38190, double high4_38191, double k_38196) { 
return ((h4_38190 + (high4_38191 * 0.2)) + (num(v_38220) * k_38196));
}
// over25 134864
Value f4500(Value f3_38773, double s2_38774, Value A3_38745, Value w_38739) { Globals& G = *now_; 
const Value t72156 = ({ const Value t72154 = A3_38745; ({ const Value t72155[] = {Value(s2_38774)}; invoke(t72154, NM(256), SITE(44270), t72155, uint32_t(1)); }); }); needObject(t72156); Value t_38775 = get(t72156, NM(168), SITE(44271)); Value paint4_38776 = get(t72156, NM(193), SITE(44272)); Value c2_38777 = ({ const Value t72158 = ({ Value t72157 = G.PAINT3_4404; element(t72157, get(f883(w_38739, Value(s2_38774)), NM(452), SITE(44273))); }); truthy(t72158) ? t72158 : get(G.PAINT3_4404, NM(613), SITE(44274)); }); double k_38778 = ((0.36 + (0.64 * num(({ const Value t72159[] = {Value(1.0), paint4_38776}; call(G.min10_4405, undefined, t72159, uint32_t(2)); })))) * 0.87);
return ({ const Value t72160 = f3_38773; ({ const Value t72161[] = {Value(function(w4501, "", 2, {t_38775, Value(k_38778), c2_38777}, 2))}; invoke(t72160, NM(16), SITE(44275), t72161, uint32_t(1)); }); });
}
// beam2 135316
Value f4551(Value p_39274, Value q2_39275, double w_39276, Value c2_39277, Value a2_39227, Value m3_39231, Value L5_39223) { 

(void)({ const Value t72849 = L5_39223; ({ const Value t72850[] = {f4552(p_39274, 0.0, (-w_39276), 0.0, a2_39227, m3_39231), f4552(p_39274, 0.0, w_39276, 0.0, a2_39227, m3_39231), f4552(q2_39275, 0.0, w_39276, 0.0, a2_39227, m3_39231), f4552(q2_39275, 0.0, (-w_39276), 0.0, a2_39227, m3_39231), c2_39277, Value(3.0)}; invoke(t72849, NM(1749), SITE(44600), t72850, uint32_t(6)); }); });
(void)({ const Value t72851 = L5_39223; ({ const Value t72852[] = {f4552(p_39274, (-w_39276), 0.0, 0.0, a2_39227, m3_39231), f4552(p_39274, w_39276, 0.0, 0.0, a2_39227, m3_39231), f4552(q2_39275, w_39276, 0.0, 0.0, a2_39227, m3_39231), f4552(q2_39275, (-w_39276), 0.0, 0.0, a2_39227, m3_39231), f4550(c2_39277, 0.84), Value(3.0)}; invoke(t72851, NM(1749), SITE(44601), t72852, uint32_t(6)); }); });
(void)({ const Value t72853 = L5_39223; ({ const Value t72854[] = {f4552(p_39274, 0.0, 0.0, (-w_39276), a2_39227, m3_39231), f4552(p_39274, 0.0, 0.0, w_39276, a2_39227, m3_39231), f4552(q2_39275, 0.0, 0.0, w_39276, a2_39227, m3_39231), f4552(q2_39275, 0.0, 0.0, (-w_39276), a2_39227, m3_39231), f4550(c2_39277, 0.92), Value(3.0)}; invoke(t72853, NM(1749), SITE(44602), t72854, uint32_t(6)); }); });
return undefined;
}
// function 137163
Value w4572(const Call& c) { (void)c;   const Value r4_39466 = c.fn->held_()[0];  Value q2_39480 = c[0]; 
return Value(((((((!equal(q2_39480, r4_39466) && ({ Value t73414 = get(q2_39480, NM(321), SITE(45082)); less(t73414, get(r4_39466, NM(321), SITE(45083)), 1); })) && ({ Value t73415 = get(q2_39480, NM(322), SITE(45084)); less(t73415, get(r4_39466, NM(322), SITE(45085)), 0); })) && ({ Value t73416 = get(q2_39480, NM(368), SITE(45086)); less(t73416, add(get(r4_39466, NM(368), SITE(45087)), Value(0.3)), 1); })) && ({ Value t73417 = get(q2_39480, NM(369), SITE(45088)); less(t73417, get(r4_39466, NM(369), SITE(45089)), 0); })) && less(get(q2_39480, NM(4), SITE(45090)), Value(3.0), 0)) && less(get(q2_39480, NM(140), SITE(45091)), Value(0.5), 1)));
}
// function 137199
Value w4576(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39487 = c.fn->held_()[0];  Value s3_39498 = c[0]; 
return Value(((((((!truthy(get(s3_39498, NM(565), SITE(45127))) && ({ Value t73435 = get(s3_39498, NM(13), SITE(45128)); less(t73435, Value((0.3 * num(get(s3_39498, NM(433), SITE(45129))))), 0); })) && ({ Value t73437 = ({ const Value t73436[] = {get(s3_39498, NM(321), SITE(45130)), get(s3_39498, NM(322), SITE(45131)), get(q2_39487, NM(321), SITE(45132)), get(q2_39487, NM(322), SITE(45133))}; call(G.cross4_4505, undefined, t73436, uint32_t(4)); }); less(t73437, Value((0.92 * num(get(s3_39498, NM(4), SITE(45134))))), 1); })) && ({ Value t73438 = get(q2_39487, NM(369), SITE(45135)); less(t73438, Value((num(get(s3_39498, NM(369), SITE(45136))) - 0.2)), 1); })) && ({ Value t73439 = get(q2_39487, NM(369), SITE(45137)); less(t73439, add(get(s3_39498, NM(369), SITE(45138)), Value(1.6)), 0); })) && ({ Value t73440 = get(q2_39487, NM(321), SITE(45139)); less(t73440, Value((num(get(s3_39498, NM(321), SITE(45140))) - 2.5)), 1); })) && ({ Value t73441 = get(q2_39487, NM(322), SITE(45141)); less(t73441, add(get(s3_39498, NM(322), SITE(45142)), Value(2.5)), 0); })));
}
// function 138079
Value w4714(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_40171 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_40172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card5_40127 = c.fn->held_()[2]; const double q2_40139 = num(c.fn->held_()[3]); const double k_40133 = num(c.fn->held_()[4]);  Value s2_40205 = c[0]; 
return Value(less(({ const Value t74661[] = {get(s2_40205, NM(321), SITE(46246)), get(s2_40205, NM(322), SITE(46247)), f4712(x02_40171->v, card5_40127, q2_40139, k_40133), f4712(x12_40172->v, card5_40127, q2_40139, k_40133)}; call(G.cross4_4505, undefined, t74661, uint32_t(4)); }), Value(0.0), 1));
}
// at19 138364
Value f4753(Value x_40443, Value b_40444, Value off3_40429, Value cols3_40434, Value sc_40425, Value mid6_40428, double sg_40430, Value out10_40427) { Globals& G = *now_; 
Value p_40445 = f4752(x_40443, cols3_40434, sc_40425, mid6_40428, sg_40430, out10_40427); Value o_40446 = ({ const Value t74939[] = {p_40445, add(off3_40429, b_40444)}; call(G.lay3_4147, undefined, t74939, uint32_t(2)); });
return listed({({ Value t74940 = get(p_40445, NM(7), SITE(46498)); add(t74940, element(o_40446, 0.0)); }), ({ Value t74941 = get(p_40445, NM(493), SITE(46499)); add(t74941, element(o_40446, 1.0)); })});
}
Value w4753(const Call& c) { (void)c; const Value off3_40429 = c.fn->held_()[0]; const Value cols3_40434 = c.fn->held_()[1]; const Value sc_40425 = c.fn->held_()[2]; const Value mid6_40428 = c.fn->held_()[3]; const double sg_40430 = num(c.fn->held_()[4]); const Value out10_40427 = c.fn->held_()[5]; return Value(f4753(c[0], c[1], off3_40429, cols3_40434, sc_40425, mid6_40428, sg_40430, out10_40427)); }
// picture3 140332
Value f4925(Value sc_41576) { Globals& G = *now_; 
if (!truthy(get(get(sc_41576, NM(268), SITE(47920)), NM(1935), SITE(47921)))) {
{
(void)({ Value t77091 = get(sc_41576, NM(268), SITE(47924)); ({ const Value t77090 = ({ const Value t77088 = get(sc_41576, NM(522), SITE(47922)); ({ const Value t77089[] = {Value(G.W6_4650), Value(G.H5_4651)}; invoke(t77088, NM(1434), SITE(47923), t77089, uint32_t(2)); }); }); set(t77091, NM(1935), t77090, SITE(47925)); t77090; }); });
(void)f4917(sc_41576);
}
}
return get(get(sc_41576, NM(268), SITE(47926)), NM(1935), SITE(47927));
}
// wide 144652
Value w5175(const Call& c) { (void)c;   const Value X__42742 = c.fn->held_()[0]; const Value skin4_42743 = c.fn->held_()[1]; const Value W9_42716 = c.fn->held_()[2]; const Value E2_42459 = c.fn->held_()[3]; const Value len3_42474 = c.fn->held_()[4];  Value y_42953 = c[0]; 
return f5147(y_42953, ({ const Value t79607 = skin4_42743; ({ const Value t79608[] = {y_42953}; invoke(t79607, NM(148), SITE(49383), t79608, uint32_t(1)); }); }), W9_42716, E2_42459, len3_42474);
}
// out_ 144876
Value w5210(const Call& c) { (void)c;     Value a2_43258 = c[0]; Value b_43259 = c[1]; Value d_43260 = c[2]; Value n4_43261 = c[3]; 
Value e_43262 = ({ const Value t79721 = b_43259; ({ const Value t79722[] = {Value(function(w5211, "", 2, {a2_43258}, 2))}; invoke(t79721, NM(16), SITE(49429), t79722, uint32_t(1)); }); }); Value f3_43263 = ({ const Value t79723 = d_43260; ({ const Value t79724[] = {Value(function(w5212, "", 2, {a2_43258}, 2))}; invoke(t79723, NM(16), SITE(49430), t79724, uint32_t(1)); }); });
return Value((({ double t79738 = ({ double t79733 = ({ double t79728 = ({ double t79727 = ({ Value t79725 = element(e_43262, 1.0); (num(t79725) * num(element(f3_43263, 2.0))); }); (t79727 - ({ Value t79726 = element(e_43262, 2.0); (num(t79726) * num(element(f3_43263, 1.0))); })); }); (t79728 * num(element(n4_43261, 0.0))); }); (t79733 + ({ double t79732 = ({ double t79731 = ({ Value t79729 = element(e_43262, 2.0); (num(t79729) * num(element(f3_43263, 0.0))); }); (t79731 - ({ Value t79730 = element(e_43262, 0.0); (num(t79730) * num(element(f3_43263, 2.0))); })); }); (t79732 * num(element(n4_43261, 1.0))); })); }); (t79738 + ({ double t79737 = ({ double t79736 = ({ Value t79734 = element(e_43262, 0.0); (num(t79734) * num(element(f3_43263, 1.0))); }); (t79736 - ({ Value t79735 = element(e_43262, 1.0); (num(t79735) * num(element(f3_43263, 0.0))); })); }); (t79737 * num(element(n4_43261, 2.0))); })); }) >= 0.0));
}
// shred 151821
Value f5361(Value x_44348, double a2_44349, double b_44350, Value turn8_44351, double seed2_44352, Value k_44353, Value T6_44354, Value indoor_44355) { 
Value body3_44357 = ({ const Value t81548[] = {TX(2777)}; call(T6_44354, undefined, t81548, uint32_t(1)); }); Value edge7_44358 = (truthy(indoor_44355) ? TX(362) : ({ const Value t81549[] = {TX(362)}; call(T6_44354, undefined, t81549, uint32_t(1)); })); Value light5_44359 = ({ const Value t81550[] = {TX(421)}; call(T6_44354, undefined, t81550, uint32_t(1)); });
(void)({ const Value t81551 = TX(225); set(x_44348, NM(303), t81551, SITE(50667)); t81551; });
(void)({ const Value t81552 = body3_44357; set(x_44348, NM(27), t81552, SITE(50668)); t81552; });
(void)({ const Value t81553 = edge7_44358; set(x_44348, NM(289), t81553, SITE(50669)); t81553; });
(void)({ const double t81554 = 0.6; set(x_44348, NM(290), Value(t81554), SITE(50670)); t81554; });
if ((a2_44349 < (0.15 * num(k_44353)))) {
{
double c2_44366 = Jmax(1.6, (a2_44349 * 0.5)); double d2_44367 = Jmax(1.1, (b_44350 * 0.55));
(void)({ const Value t81555 = x_44348; invoke(t81555, NM(119), SITE(50671), nullptr, uint32_t(0)); });
(void)({ const Value t81556 = x_44348; ({ const Value t81557[] = {Value((-c2_44366)), Value((d2_44367 * 0.6))}; invoke(t81556, NM(326), SITE(50672), t81557, uint32_t(2)); }); });
(void)({ const Value t81558 = x_44348; ({ const Value t81559[] = {Value(((-c2_44366) * 0.7)), Value(((-d2_44367) * (0.5 + (0.5 * f5362(1.0, seed2_44352)))))}; invoke(t81558, NM(276), SITE(50673), t81559, uint32_t(2)); }); });
(void)({ const Value t81560 = x_44348; ({ const Value t81561[] = {Value((c2_44366 * 0.2)), Value((-d2_44367))}; invoke(t81560, NM(276), SITE(50674), t81561, uint32_t(2)); }); });
(void)({ const Value t81562 = x_44348; ({ const Value t81563[] = {Value(c2_44366), Value((((-d2_44367) * 0.2) * f5362(2.0, seed2_44352)))}; invoke(t81562, NM(276), SITE(50675), t81563, uint32_t(2)); }); });
(void)({ const Value t81564 = x_44348; ({ const Value t81565[] = {Value((c2_44366 * (0.5 + (0.4 * f5362(3.0, seed2_44352))))), Value((d2_44367 * 0.6))}; invoke(t81564, NM(276), SITE(50676), t81565, uint32_t(2)); }); });
(void)({ const Value t81566 = x_44348; invoke(t81566, NM(277), SITE(50677), nullptr, uint32_t(0)); });
(void)({ const Value t81567 = x_44348; invoke(t81567, NM(204), SITE(50678), nullptr, uint32_t(0)); });
(void)({ const Value t81568 = x_44348; invoke(t81568, NM(291), SITE(50679), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_44360 = Jmax(1.5, (b_44350 * 0.5)); double bow4_44361 = Jmin((a2_44349 * 0.2), ((a2_44349 * a2_44349) / (2.6 * num(k_44353)))); double N8_44363 = Jmax(4.0, Jmin(12.0, Jround((a2_44349 / Jmax(3.2, (0.05 * num(k_44353)))))));
{
double l_44369 = ((bow4_44361 * (1.0 - std::cos(num(turn8_44351)))) * 0.5);
(void)({ const Value t81569 = x_44348; ({ const Value t81570[] = {Value((l_44369 * std::sin(num(turn8_44351)))), Value(((-l_44369) * std::cos(num(turn8_44351))))}; invoke(t81569, NM(187), SITE(50680), t81570, uint32_t(2)); }); });
}
(void)({ const Value t81572 = ({ const Value t81571[] = {TX(2778)}; call(T6_44354, undefined, t81571, uint32_t(1)); }); set(x_44348, NM(289), t81572, SITE(50681)); t81572; });
(void)({ const double t81573 = 0.6; set(x_44348, NM(290), Value(t81573), SITE(50682)); t81573; });
(void)({ const Value t81574 = x_44348; invoke(t81574, NM(119), SITE(50683), nullptr, uint32_t(0)); });
for (Walk t81575(listed({Value((-1.0)), Value(1.0)})); t81575.next();) { Value e_44370 = t81575.now();
{ double n3_44371 = 0.0;
for (; (n3_44371 < 3.0); (n3_44371 = (n3_44371 + 1.0))) {
{
double u_44372 = (num(e_44370) * 0.48); double l_44373 = ((0.04 + (0.05 * f5362(({ double t81577 = n3_44371; (t81577 + (num(e_44370) * 5.0)); }), seed2_44352))) * num(k_44353));
(void)({ const Value t81578 = x_44348; ({ const Value t81579[] = {Value((u_44372 * a2_44349)), Value(({ double t81580 = f5363(u_44372, bow4_44361); (t81580 + (((n3_44371 - 1.0) * d_44360) * 0.5)); }))}; invoke(t81578, NM(326), SITE(50684), t81579, uint32_t(2)); }); });
(void)({ const Value t81581 = x_44348; ({ const Value t81582[] = {Value(((u_44372 * a2_44349) + (num(e_44370) * l_44373))), Value(({ double t81584 = f5363(u_44372, bow4_44361); (t81584 + ({ double t81583 = ((n3_44371 - 1.0) * d_44360); (t81583 * (0.7 + f5362((n3_44371 + 9.0), seed2_44352))); })); }))}; invoke(t81581, NM(276), SITE(50685), t81582, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t81585 = x_44348; invoke(t81585, NM(291), SITE(50686), nullptr, uint32_t(0)); });
(void)({ const Value t81586 = x_44348; invoke(t81586, NM(119), SITE(50687), nullptr, uint32_t(0)); });
{ double n3_44374 = 0.0;
for (; (n3_44374 <= N8_44363); (n3_44374 = (n3_44374 + 1.0))) {
{
double u_44375 = ((n3_44374 / N8_44363) - 0.5);
(void)({ const Value t81588 = x_44348; ({ const Value t81589[] = {Value(((u_44375 * a2_44349) * (((n3_44374 == 0.0) || (n3_44374 == N8_44363)) ? (0.9 + (0.1 * f5362(4.0, seed2_44352))) : 1.0))), Value((f5363(u_44375, bow4_44361) - d_44360))}; invoke(t81588, NM(276), SITE(50688), t81589, uint32_t(2)); }); });
}
} }
(void)({ const Value t81590 = x_44348; ({ const Value t81591[] = {Value((a2_44349 * 0.5)), Value((f5363(0.5, bow4_44361) - (d_44360 * 0.1)))}; invoke(t81590, NM(276), SITE(50689), t81591, uint32_t(2)); }); });
(void)({ const Value t81592 = x_44348; ({ const Value t81593[] = {Value((a2_44349 * 0.455)), Value((f5363(0.455, bow4_44361) + (d_44360 * 0.3)))}; invoke(t81592, NM(276), SITE(50690), t81593, uint32_t(2)); }); });
(void)({ const Value t81594 = x_44348; ({ const Value t81595[] = {Value((a2_44349 * 0.485)), Value((f5363(0.485, bow4_44361) + (d_44360 * 0.8)))}; invoke(t81594, NM(276), SITE(50691), t81595, uint32_t(2)); }); });
{ double n3_44376 = N8_44363;
for (; (n3_44376 >= 0.0); (n3_44376 = (n3_44376 - 1.0))) {
{
double u_44377 = (((n3_44376 / N8_44363) - 0.5) * 0.94);
(void)({ const Value t81597 = x_44348; ({ const Value t81598[] = {Value((u_44377 * a2_44349)), Value((f5363(u_44377, bow4_44361) + (d_44360 * 0.85)))}; invoke(t81597, NM(276), SITE(50692), t81598, uint32_t(2)); }); });
}
} }
(void)({ const Value t81599 = x_44348; ({ const Value t81600[] = {Value(((-a2_44349) * 0.5)), Value((f5363(0.5, bow4_44361) + (d_44360 * 0.2)))}; invoke(t81599, NM(276), SITE(50693), t81600, uint32_t(2)); }); });
(void)({ const Value t81601 = x_44348; ({ const Value t81602[] = {Value(((-a2_44349) * 0.46)), Value((f5363(0.46, bow4_44361) - (d_44360 * 0.4)))}; invoke(t81601, NM(276), SITE(50694), t81602, uint32_t(2)); }); });
(void)({ const Value t81603 = x_44348; invoke(t81603, NM(277), SITE(50695), nullptr, uint32_t(0)); });
(void)({ const Value t81604 = x_44348; invoke(t81604, NM(204), SITE(50696), nullptr, uint32_t(0)); });
(void)({ const Value t81605 = edge7_44358; set(x_44348, NM(289), t81605, SITE(50697)); t81605; });
(void)({ const double t81606 = 0.7; set(x_44348, NM(290), Value(t81606), SITE(50698)); t81606; });
(void)({ const Value t81607 = x_44348; invoke(t81607, NM(291), SITE(50699), nullptr, uint32_t(0)); });
(void)({ const Value t81608 = light5_44359; set(x_44348, NM(289), t81608, SITE(50700)); t81608; });
(void)({ const double t81609 = Jmax(0.7, (d_44360 * 0.34)); set(x_44348, NM(290), Value(t81609), SITE(50701)); t81609; });
(void)({ const Value t81610 = TX(241); set(x_44348, NM(325), t81610, SITE(50702)); t81610; });
(void)({ const Value t81611 = x_44348; invoke(t81611, NM(119), SITE(50703), nullptr, uint32_t(0)); });
{ double n3_44378 = 0.0;
for (; (n3_44378 < N8_44363); (n3_44378 = (n3_44378 + 1.0))) {
{
double u_44379 = (((n3_44378 + 0.16) / N8_44363) - 0.5); double w_44380 = (((n3_44378 + 0.8) / N8_44363) - 0.5);
(void)({ const Value t81613 = x_44348; ({ const Value t81614[] = {Value((u_44379 * a2_44349)), Value((f5363(u_44379, bow4_44361) - (d_44360 * 0.8)))}; invoke(t81613, NM(326), SITE(50704), t81614, uint32_t(2)); }); });
(void)({ const Value t81615 = x_44348; ({ const Value t81616[] = {Value((w_44380 * a2_44349)), Value((f5363(w_44380, bow4_44361) - (d_44360 * 0.8)))}; invoke(t81615, NM(276), SITE(50705), t81616, uint32_t(2)); }); });
}
} }
(void)({ const Value t81617 = x_44348; invoke(t81617, NM(291), SITE(50706), nullptr, uint32_t(0)); });
return undefined;
}
// at19 155629
Value f5390(Value v_44549) { Globals& G = *now_; 
return (truthy(v_44549) ? glue({TX(2860), ({ const Value t82018[] = {v_44549}; call(G.th_5122, undefined, t82018, uint32_t(1)); }), TX(2828)}) : TX(2));
}
// up6 155644
Value f5396(Value k_44561) { 
return Value(function(w5397, "", 2, {k_44561}, 2));
}
// gap3 164541
Value f5477(Value q2_45082, bool rolls_45071) { Globals& G = *now_; 
return ((!truthy(q2_45082) || (!rolls_45071 && !(std::fabs(num(get(q2_45082, NM(302), SITE(51709)))) < 999.0))) ? TX(2920) : (f5476(q2_45082, rolls_45071) ? ({ const Value t83006 = ({ const Value t83005[] = {Value(std::fabs(num(get(q2_45082, NM(302), SITE(51704)))))}; call(G.far6_5435, undefined, t83005, uint32_t(1)); }); ({ const Value t83007[] = {Value(1.0)}; invoke(t83006, NM(437), SITE(51705), t83007, uint32_t(1)); }); }) : (rolls_45071 ? ({ const Value t83008 = Value(std::fabs(num(get(q2_45082, NM(359), SITE(51706))))); ({ const Value t83009[] = {Value(1.0)}; invoke(t83008, NM(437), SITE(51707), t83009, uint32_t(1)); }); }) : Value(toStr(Value(Jround(({ double t83010 = std::fabs(num(get(q2_45082, NM(302), SITE(51708)))); (t83010 * (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? 1.0936 : 1.0)); }))))))));
}
// function 164697
Value w5489(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45153 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value y_45148 = c.fn->held_()[1]; Box* z_45155 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value x_45144 = c.fn->held_()[3]; Box* short2_45157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* X_45159 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* nz_45156 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value grey2_45150 = c.fn->held_()[7]; const Value at19_45160 = c.fn->held_()[8]; const double gap3_45158 = num(c.fn->held_()[9]);  Value q2_45165 = c[0]; Value i_45166 = c[1]; 
const Value t83094 = listOf(element(T6_45153->v, i_45166)); Value W9_45167 = element(t83094, 0.0); Value n3_45168 = element(t83094, 1.0); double ny_45169 = ((num(y_45148) - (num(z_45155->v) * 0.8)) - 3.5);
(void)({ const Value t83095[] = {x_45144, (truthy(({ const Value t83096 = short2_45157->v; !truthy(t83096) ? t83096 : get(q2_45165, NM(302), SITE(51763)); })) ? get(q2_45165, NM(302), SITE(51761)) : get(q2_45165, NM(126), SITE(51762))), X_45159->v, Value(ny_45169), nz_45156->v, grey2_45150}; call(G.label_60, undefined, t83095, uint32_t(6)); });
(void)({ Value t83099 = get(q2_45165, NM(174), SITE(51764)); Value t83100 = add(X_45159->v, n3_45168); Value t83101 = ({ const Value t83097[] = {z_45155->v, Value(600.0)}; call(G.F_31, undefined, t83097, uint32_t(2)); }); f4(x_45144, t83099, t83100, y_45148, t83101, ({ const Value t83098 = get(q2_45165, NM(186), SITE(51765)); truthy(t83098) ? t83098 : get(G.C_30, NM(39), SITE(51766)); }), undefined); });
if (truthy(get(q2_45165, NM(125), SITE(51767)))) {
(void)({ const Value t83102[] = {x_45144, get(q2_45165, NM(125), SITE(51768)), add(add(X_45159->v, n3_45168), Value(3.0)), y_45148, Value((num(nz_45156->v) - 0.5)), grey2_45150}; call(G.label_60, undefined, t83102, uint32_t(6)); });
}
if (!looseEqual(get(q2_45165, NM(146), SITE(51769)), null)) {
(void)({ const Value t83103[] = {x_45144, X_45159->v, add(y_45148, Value(3.5)), Value(Jmax(num(W9_45167), 30.0)), q2_45165}; call(G.bar2_5451, undefined, t83103, uint32_t(5)); });
}
(void)({ const Value t83104 = at19_45160; ({ const Value t83105[] = {listed({X_45159->v, add(X_45159->v, W9_45167)})}; invoke(t83104, NM(2), SITE(51770), t83105, uint32_t(1)); }); });
(void)(X_45159->v = ({ Value t83106 = X_45159->v; add(t83106, add(W9_45167, Value(gap3_45158))); }));
return undefined;
}
// hands2 170653
Value f5611(Value x_45759) { 
return ({ Arr* t84300 = array(3); t84300->push(TX(3154)); t84300->push(TX(3158)); spread(t84300, (truthy(({ const Value t84301 = listed({TX(178), TX(3182)}); ({ const Value t84302[] = {get(x_45759, NM(1945), SITE(53016))}; invoke(t84301, NM(443), SITE(53017), t84302, uint32_t(1)); }); })) ? listed({TX(3159)}) : Value(array()))); Value{t84300}; });
}
// function 170784
Value w5629(const Call& c) { (void)c;     Value x_45805 = c[0]; 
return get(x_45805, NM(80), SITE(53133));
}
// ok 170928
Value w5647(const Call& c) { (void)c;   Box* own9_45491 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_45856 = c[0]; 
return f5650(s2_45856, own9_45491, stamp3_45490);
}
// sponsorOffers 173391
Value f5842(Value s2_46531) { Globals& G = *now_; 
double k_46532 = (1.0 + (num(get(s2_46531, NM(91), SITE(54954))) / 28.0)); Value list5_46533 = ({ const Value t86447[] = {s2_46531, ({ const Value t86448 = G.SPONSORS_5779; ({ const Value t86449[] = {Value(function(w5843, "", 1, {s2_46531}, 2))}; invoke(t86448, NM(70), SITE(54955), t86449, uint32_t(1)); }); })}; call(G.shuffle_5717, undefined, t86447, uint32_t(2)); }); Value easy2_46534 = ({ const Value t86450[] = {s2_46531, listed({TX(767), TX(3498), TX(3499)})}; call(G.pick4_5714, undefined, t86450, uint32_t(2)); }); Value hard_46535 = ({ const Value t86451[] = {s2_46531, listed({TX(3500), TX(264), TX(3501), TX(3502)})}; call(G.pick4_5714, undefined, t86451, uint32_t(2)); });
if (less(lengthOf(list5_46533, SITE(54956)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5845(element(list5_46533, 0.0), easy2_46534, 150.0, s2_46531, k_46532), ({ Value t86452 = element(list5_46533, 1.0); f5845(t86452, hard_46535, (equal(hard_46535, TX(264)) ? 420.0 : 330.0), s2_46531, k_46532); })});
}
Value w5842(const Call& c) { (void)c;  return Value(f5842(c[0])); }
// function 175269
Value w5940(const Call& c) { (void)c;   const Value c2_46929 = c.fn->held_()[0];  Value x_46931 = c[0]; 
return Value(!equal(x_46931, c2_46929));
}
// function 176580
Value w6036(const Call& c) { (void)c;   const Value s2_47230 = c.fn->held_()[0];  Value p2_47270 = c[0]; 
return f6071(p2_47270);
}
// function 176643
Value w6068(const Call& c) { (void)c;     Value p2_47308 = c[0]; 
return ({ const Value t89281 = p2_47308; ({ const Value t89282[] = {Value(0.115), Value(0.014), Value(function(w6069, "", 1, {}, 2))}; invoke(t89281, NM(664), SITE(57600), t89282, uint32_t(3)); }); });
}
// function 176676
Value w6076(const Call& c) { (void)c;     Value p2_47339 = c[0]; 
(void)({ const Value t89355 = p2_47339; ({ const Value t89356[] = {TX(4180), TX(4181)}; invoke(t89355, NM(550), SITE(57638), t89356, uint32_t(2)); }); });
return undefined;
}
// function 177205
Value w6106(const Call& c) { (void)c;   const Value u_47456 = c.fn->held_()[0];  Value p2_47458 = c[0]; 
(void)({ const Value t89606 = p2_47458; ({ const Value t89607[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t89608 = p2_47458; ({ const Value t89609[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1840)}), listed({Value(1.0), TX(1836)})}; invoke(t89608, NM(127), SITE(57841), t89609, uint32_t(6)); }); })}; invoke(t89606, NM(61), SITE(57842), t89607, uint32_t(5)); }); });
{ double n3_47459 = 0.0;
for (; (n3_47459 < 6.0); (n3_47459 = (n3_47459 + 1.0))) {
{
(void)({ const Value t89611 = p2_47458; ({ const Value t89612[] = {Value(((-0.27) + (n3_47459 * 0.105))), Value(0.1), Value(0.016), TX(1840), Value(0.0)}; invoke(t89611, NM(171), SITE(57843), t89612, uint32_t(5)); }); });
if (less(u_47456, Value(0.3), 0)) {
(void)({ const Value t89613 = p2_47458; ({ const Value t89614[] = {Value(((-0.31) + (n3_47459 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(376), Value(0.0)}; invoke(t89613, NM(61), SITE(57844), t89614, uint32_t(6)); }); });
}
}
} }
if (less(u_47456, Value(0.15), 1)) {
(void)({ const Value t89615 = p2_47458; ({ const Value t89616[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1833)}; invoke(t89615, NM(124), SITE(57845), t89616, uint32_t(2)); }); });
}
if (less(u_47456, Value(0.3), 1)) {
(void)({ const Value t89617 = p2_47458; ({ const Value t89618[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1864)}; invoke(t89617, NM(61), SITE(57846), t89618, uint32_t(5)); }); });
}
if (less(u_47456, Value(0.45), 1)) {
{ double n3_47460 = 0.0;
for (; (n3_47460 < 6.0); (n3_47460 = (n3_47460 + 1.0))) {
(void)({ const Value t89620 = p2_47458; ({ const Value t89621[] = {glue({TX(89), Value(((-0.28) + (n3_47460 * 0.105))), TX(4224), Value(((-0.27) + (n3_47460 * 0.105))), TX(1850), Value(((-0.2) + (n3_47460 * 0.08))), TX(4225)}), Value(0.0), TX(4226), Value(0.03)}; invoke(t89620, NM(550), SITE(57847), t89621, uint32_t(4)); }); });
} }
}
if (less(u_47456, Value(0.6), 1)) {
(void)({ const Value t89622 = p2_47458; ({ const Value t89623[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(4218), Value(1.0), Value(0.025)}; invoke(t89622, NM(61), SITE(57848), t89623, uint32_t(7)); }); });
}
if (less(u_47456, Value(0.72), 1)) {
{ double n3_47461 = 0.0;
for (; (n3_47461 < 6.0); (n3_47461 = (n3_47461 + 1.0))) {
(void)({ const Value t89625 = p2_47458; ({ const Value t89626[] = {Value(((-0.27) + (n3_47461 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(376), Value(0.0)}; invoke(t89625, NM(61), SITE(57849), t89626, uint32_t(6)); }); });
} }
}
if (less(u_47456, Value(0.85), 1)) {
{
(void)({ const Value t89627 = p2_47458; ({ const Value t89628[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1840)}; invoke(t89627, NM(171), SITE(57850), t89628, uint32_t(4)); }); });
(void)({ const Value t89629 = p2_47458; ({ const Value t89630[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1840)}; invoke(t89629, NM(171), SITE(57851), t89630, uint32_t(4)); }); });
(void)({ const Value t89631 = p2_47458; ({ const Value t89632[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1841), Value(0.014)}; invoke(t89631, NM(117), SITE(57852), t89632, uint32_t(3)); }); });
}
}
return undefined;
}
// function 178425
Value w6211(const Call& c) { (void)c;   const Value X_47816 = c.fn->held_()[0]; const Value y_47824 = c.fn->held_()[1]; const Value G22_47814 = c.fn->held_()[2]; const double down5_47823 = num(c.fn->held_()[3]); const Value show4_47825 = c.fn->held_()[4]; const Value hx7_47829 = c.fn->held_()[5]; const double dir_47820 = num(c.fn->held_()[6]); const Value hy2_47830 = c.fn->held_()[7]; const bool clu_47821 = truthy(c.fn->held_()[8]); const bool fresh5_47827 = truthy(c.fn->held_()[9]); const double nose2_47826 = num(c.fn->held_()[10]); const Value t_47822 = c.fn->held_()[11];  Value p_47831 = c[0]; 
(void)({ const Value t90428 = p_47831; ({ const Value t90429[] = {X_47816, Value(0.0), Value(function(w6212, "", 1, {y_47824}, 2))}; invoke(t90428, NM(664), SITE(58283), t90429, uint32_t(3)); }); });
(void)({ const Value t90430 = p_47831; ({ const Value t90431[] = {X_47816, y_47824, Value(function(w6213, "", 1, {G22_47814, Value(down5_47823)}, 2)), Value(0.0), get(G22_47814, NM(2405), SITE(58284)), Value(1.0)}; invoke(t90430, NM(664), SITE(58285), t90431, uint32_t(6)); }); });
if (truthy(show4_47825)) {
(void)({ const Value t90432 = p_47831; ({ const Value t90433[] = {add(hx7_47829, Value((dir_47820 * 0.04))), add(hy2_47830, Value(0.02)), Value(function(w6214, "", 1, {Value(clu_47821), Value(fresh5_47827)}, 2)), Value((clu_47821 ? 0.0 : (0.25 * dir_47820))), Value((clu_47821 ? 1.15 : 0.9))}; invoke(t90432, NM(664), SITE(58286), t90433, uint32_t(5)); }); });
}
if (truthy(({ const Value t90435 = ({ const Value t90434 = show4_47825; !truthy(t90434) ? t90434 : Value((nose2_47826 > 0.5)); }); !truthy(t90435) ? t90435 : Value(!clu_47821); }))) {
{ double n3_47835 = 0.0;
for (; (n3_47835 < 3.0); (n3_47835 = (n3_47835 + 1.0))) {
(void)({ const Value t90437 = p_47831; ({ const Value t90438[] = {listed({listed({add(hx7_47829, Value((dir_47820 * (0.02 + (n3_47835 * 0.03))))), add(hy2_47830, Value(0.06))}), listed({add(hx7_47829, Value((dir_47820 * (0.03 + (n3_47835 * 0.03))))), ({ Value t90440 = add(hy2_47830, Value(0.1)); add(t90440, Value((0.02 * std::sin(({ double t90439 = (num(t_47822) * 6.0); (t90439 + n3_47835); }))))); })})}), TX(4392), Value(0.006)}; invoke(t90437, NM(117), SITE(58287), t90438, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 179488
Value w6272(const Call& c) { (void)c;   const double top3_48077 = num(c.fn->held_()[0]); const Value k_48068 = c.fn->held_()[1]; const Value s2_48066 = c.fn->held_()[2];  Value p2_48097 = c[0]; 
double u_48098 = (top3_48077 / num(k_48068));
if ((u_48098 > 0.3)) {
{
(void)({ const Value t91353 = p2_48097; ({ const Value t91354[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4520)}; invoke(t91353, NM(61), SITE(58762), t91354, uint32_t(5)); }); });
(void)({ const Value t91355 = p2_48097; ({ const Value t91356[] = {TX(4521), Value((-1.59)), Value(0.26), Value(0.08), TX(4522)}; invoke(t91355, NM(174), SITE(58763), t91356, uint32_t(5)); }); });
(void)({ const Value t91357 = p2_48097; ({ const Value t91358[] = {TX(4523), Value((-1.59)), Value(0.18), Value(0.06), TX(4522)}; invoke(t91357, NM(174), SITE(58764), t91358, uint32_t(5)); }); });
(void)({ const Value t91359 = p2_48097; ({ const Value t91360[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4524), Value(0.035)}; invoke(t91359, NM(570), SITE(58765), t91360, uint32_t(3)); }); });
for (Walk t91361(listed({Value((-0.9)), Value((-0.2))})); t91361.next();) { Value a2_48099 = t91361.now();
(void)({ const Value t91362 = p2_48097; ({ const Value t91363[] = {listed({listed({a2_48099, Value(0.16)}), listed({a2_48099, Value(0.28)})}), TX(4362), Value(0.03)}; invoke(t91362, NM(117), SITE(58766), t91363, uint32_t(3)); }); });
}
(void)({ const Value t91364 = p2_48097; ({ const Value t91365[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4361)}; invoke(t91364, NM(61), SITE(58767), t91365, uint32_t(5)); }); });
(void)({ const Value t91366 = p2_48097; ({ const Value t91367[] = {TX(4525), TX(4526)}; invoke(t91366, NM(550), SITE(58768), t91367, uint32_t(2)); }); });
(void)({ const Value t91368 = p2_48097; ({ const Value t91369[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4527), Value(0.012)}; invoke(t91368, NM(117), SITE(58769), t91369, uint32_t(3)); }); });
(void)({ const Value t91370 = p2_48097; ({ const Value t91371[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4527), Value(0.012)}; invoke(t91370, NM(117), SITE(58770), t91371, uint32_t(3)); }); });
(void)({ const Value t91372 = p2_48097; ({ const Value t91373[] = {TX(4528), Value(0.94), Value(0.2), Value(0.06), TX(4529)}; invoke(t91372, NM(174), SITE(58771), t91373, uint32_t(5)); }); });
if (truthy(get(s2_48066, NM(2443), SITE(58772)))) {
(void)({ const Value t91374 = p2_48097; ({ const Value t91375[] = {Value((-2.3)), Value(0.1), Value(function(w6273, "", 1, {}, 2))}; invoke(t91374, NM(664), SITE(58773), t91375, uint32_t(3)); }); });
}
}
}
if ((u_48098 > 0.5)) {
{
(void)({ const Value t91376 = p2_48097; ({ const Value t91377[] = {Value((-3.0)), Value(0.13), Value(function(w6274, "", 1, {}, 2))}; invoke(t91376, NM(664), SITE(58774), t91377, uint32_t(3)); }); });
(void)({ const Value t91378 = p2_48097; ({ const Value t91379[] = {Value((-2.35)), Value(0.13), Value(function(w6275, "", 1, {}, 2))}; invoke(t91378, NM(664), SITE(58775), t91379, uint32_t(3)); }); });
for (Walk t91380(listed({Value(1.8), Value(2.5)})); t91380.next();) { Value a2_48105 = t91380.now();
(void)({ const Value t91381 = p2_48097; ({ const Value t91382[] = {a2_48105, Value(0.42), Value(0.29), Value(0.0), TX(1840), Value(0.016)}; invoke(t91381, NM(171), SITE(58776), t91382, uint32_t(6)); }); });
}
(void)({ const Value t91383 = p2_48097; ({ const Value t91384[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4530), Value(0.022)}; invoke(t91383, NM(117), SITE(58777), t91384, uint32_t(3)); }); });
(void)({ const Value t91385 = p2_48097; ({ const Value t91386[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4530), Value(0.022)}; invoke(t91385, NM(117), SITE(58778), t91386, uint32_t(3)); }); });
}
}
return undefined;
}
// view 180869
Value w6394(const Call& c) { (void)c;   const Value c1_48387 = c.fn->held_()[0]; const Value c3_48389 = c.fn->held_()[1]; const Value P15_48380 = c.fn->held_()[2]; const Value c22_48388 = c.fn->held_()[3]; const double hx7_48392 = num(c.fn->held_()[4]); const double hy2_48393 = num(c.fn->held_()[5]); const Value d_48379 = c.fn->held_()[6]; const Value G22_48381 = c.fn->held_()[7];  Value t_48394 = c[0]; 
return ((less(t_48394, c1_48387, 0) || less(t_48394, c3_48389, 1)) ? listed({add(get(P15_48380, NM(186), SITE(59238)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_48394, c22_48388, 0) ? listed({Value(hx7_48392), Value((hy2_48393 + 0.12)), Value(9.0)}) : (equal(get(d_48379, NM(152), SITE(59241)), TX(2747)) ? listed({add(get(G22_48381, NM(186), SITE(59239)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G22_48381, NM(186), SITE(59240)), Value(1.3), Value(5.0)}))));
}
// function 181137
Value w6471(const Call& c) { (void)c;   const Value t_48634 = c.fn->held_()[0]; const bool off3_48639 = truthy(c.fn->held_()[1]);  Value p2_48643 = c[0]; 
return f2054(p2_48643, made(SHAPE(1084), {Value(less(t_48634, Value(3.6), 1)), Value(off3_48639)}));
}
// function 181210
Value w6501(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48717 = c[0]; 
return ({ const Value t92758[] = {p2_48717, Value(0.28)}; call(G.cheese_6200, undefined, t92758, uint32_t(2)); });
}
// brakes 181560
Value f6559(Value c2_48984) { Globals& G = *now_; 
if (truthy(get(get(c2_48984, NM(703), SITE(59939)), NM(461), SITE(59940)))) {
return f6556(c2_48984);
}
const Value t93288 = c2_48984; needObject(t93288); Value G22_48985 = get(t93288, NM(703), SITE(59941)); Value n3_48986 = get(G22_48985, NM(150), SITE(59942)); Value w_48987 = get(G22_48985, NM(149), SITE(59943)); Value up6_48988 = ({ const Value t93289 = get(c2_48984, NM(145), SITE(59944)); !t93289.none() ? t93289 : Value((equal(get(c2_48984, NM(425), SITE(59945)), TX(3160)) ? 0.5 : 0.2)); }); Value hx7_48989 = get(w_48987, NM(7), SITE(59946)); Value hy2_48990 = add(up6_48988, get(w_48987, NM(61), SITE(59947))); double R6_48991 = (num(get(w_48987, NM(68), SITE(59948))) * 0.72); Value mx_48992 = add(add(hx7_48989, get(w_48987, NM(61), SITE(59949))), Value(0.24)); Value pose4_48993 = (equal(get(c2_48984, NM(425), SITE(59950)), TX(3160)) ? TX(117) : TX(4802)); double fl_48994 = ((num(hx7_48989) - num(get(w_48987, NM(61), SITE(59951)))) - 0.5);
return made(SHAPE(1003), {TX(4394), listed({Value((num(hx7_48989) - 0.1)), Value((0.9 + (num(up6_48988) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_48984, NM(425), SITE(59952)), TX(4394)})}), ({ Arr* t93290 = array(3); spread(t93290, ({ const Value t93291[] = {({ const Value t93292[] = {Value(0.02), Value(0.7)}; call(G.backs2_6031, undefined, t93292, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93291, uint32_t(2)); })); t93290->push(listed({Value(1.93), TX(268)})); spread(t93290, (equal(get(c2_48984, NM(425), SITE(59953)), TX(3160)) ? listed({listed({Value(3.36), TX(2826)}), listed({Value(4.03), TX(4713)})}) : ({ const Value t93293[] = {({ const Value t93294[] = {Value(3.36), Value(4.4)}; call(G.backs2_6031, undefined, t93294, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93293, uint32_t(2)); }))); Value{t93290}; }), Value(function(w6560, "at", 1, {hx7_48989, Value(fl_48994), hy2_48990, Value(R6_48991), c2_48984, mx_48992, pose4_48993, up6_48988, n3_48986, w_48987, G22_48985}, 0))});
}
Value w6559(const Call& c) { (void)c;  return Value(f6559(c[0])); }
// function 184419
Value w6697(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49582 = c[0]; 
(void)({ const Value t94345 = p2_49582; ({ const Value t94346[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4886), G.INK15_6338, Value(0.02)}; invoke(t94345, NM(61), SITE(60646), t94346, uint32_t(7)); }); });
(void)({ const Value t94347 = p2_49582; ({ const Value t94348[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4887), G.INK15_6338, Value(0.01)}; invoke(t94347, NM(61), SITE(60647), t94348, uint32_t(7)); }); });
return undefined;
}
// planOf2 186562
Value f6765(Value from4_49799, Value moves_49800) { Globals& G = *now_; 
Value P15_49801 = made(SHAPE(1188), {Value(array()), listed({listed({Value((-1.0)), from4_49799})}), listed({listed({Value((-1.0)), from4_49799})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from4_49799, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T6_49802 = Value(0.35); Value v_49803 = from4_49799;
for (Walk t94702(moves_49800); t94702.next();) { const Value t94703 = listOf(t94702.now()); Value what_49805 = element(t94703, 0.0); Value d_49806 = element(t94703, 1.0);
{
Value a2_49807 = ({ const Value t94704[] = {v_49803}; call(G.heapOf_6491, undefined, t94704, uint32_t(1)); }); Value b_49808 = ({ const Value t94705[] = {add(v_49803, d_49806)}; call(G.heapOf_6491, undefined, t94705, uint32_t(1)); }); Value H7_49809 = get(P15_49801, NM(1512), SITE(60937)); bool big4_49810 = (std::fabs(num(d_49806)) >= G.PACK_6478); double cross6_49811 = ({ Value t94706 = get(b_49808, NM(2500), SITE(60938)); (num(t94706) - num(get(a2_49807, NM(2500), SITE(60939)))); }); double notes_49812 = Jmin(5.0, std::ceil((std::fabs(num(d_49806)) / 400.0))); Value some2_49813 = ((std::fabs(num(d_49806)) < 100.0) ? TX(4926) : Value(notes_49812)); Value half6_49814 = ((std::fabs(cross6_49811) > 4.0) ? TX(2211) : TX(511)); Value stack4_49815 = (equal(half6_49814, TX(2211)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross6_49811 > 0.0) ? b_49808 : a2_49807), NM(2500), SITE(60940))), 10.0)))))})); Value t0_49816 = T6_49802;
Box* t_49817 = box(T6_49802);
if ((less(v_49803, Value(0.0), 2) && less(add(v_49803, d_49806), Value(0.0), 1))) {
{
(void)({ const Value t94707 = get(P15_49801, NM(278), SITE(60941)); ({ const Value t94708[] = {listed({t_49817->v, Value(0.0)})}; invoke(t94707, NM(2), SITE(60942), t94708, uint32_t(1)); }); });
(void)({ const Value t94709 = get(P15_49801, NM(2345), SITE(60943)); ({ const Value t94710[] = {listed({add(t_49817->v, Value(0.3)), TX(4708), Value((-6.0)), Value(0.8)})}; invoke(t94709, NM(2), SITE(60944), t94710, uint32_t(1)); }); });
(void)(t_49817->v = add(t_49817->v, Value(0.25)));
}
}
Value go4_49818 = Value(function(w6766, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_49817), 0), H7_49809}, 2));
(void)({ const Value t94711 = H7_49809; ({ const Value t94712[] = {({ Arr* t94713 = array(3); t94713->push(t_49817->v); spread(t94713, G.OFF5_6484); t94713->push((less(d_49806, Value(0.0), 1) ? (((cross6_49811 > 0.0) && big4_49810) ? half6_49814 : some2_49813) : Value(0.0))); Value{t94713}; })}; invoke(t94711, NM(2), SITE(60945), t94712, uint32_t(1)); }); });
if ((less(d_49806, Value(0.0), 1) && big4_49810)) {
{
if ((cross6_49811 > 0.0)) {
{
(void)({ Arr* t94714 = array(3); spread(t94714, stack4_49815); t94714->push(Value(0.0)); t94714->push(Value(0.5)); const Value t94714r = call(go4_49818, undefined, t94714->a, uint32_t(t94714->n)); keep(t94714); t94714r; });
(void)f6767(Value(({ Value t94715 = get(b_49808, NM(2500), SITE(60946)); (num(t94715) * G.PACK_6478); })), TX(1120), P15_49801, t_49817);
}
}
(void)({ const Value t94716[] = {Value(G.TIN6_6482), Value(0.25), Value(0.0), Value(0.3)}; call(go4_49818, undefined, t94716, uint32_t(4)); });
(void)f6767(add(v_49803, d_49806), TX(1139), P15_49801, t_49817);
}
} else {
if (less(d_49806, Value(0.0), 1)) {
{
(void)({ const Value t94717[] = {Value(G.TIN6_6482), Value(0.27), some2_49813}; call(go4_49818, undefined, t94717, uint32_t(3)); });
(void)({ const Value t94718[] = {Value(G.TIN6_6482), Value(0.215), Value(0.0), Value(0.14)}; call(go4_49818, undefined, t94718, uint32_t(4)); });
(void)({ Value t94720 = ((cross6_49811 > 0.0) ? Value((({ Value t94719 = get(b_49808, NM(2500), SITE(60947)); (num(t94719) * G.PACK_6478); }) - 1.0)) : add(v_49803, d_49806)); f6767(t94720, (equal(some2_49813, TX(4926)) ? TX(1405) : TX(1139)), P15_49801, t_49817); });
if ((cross6_49811 > 0.0)) {
{
(void)({ const Value t94721[] = {Value(G.TIN6_6482), Value(0.2), TX(511), Value(0.16)}; call(go4_49818, undefined, t94721, uint32_t(4)); });
(void)f6767(({ double t94723 = ({ Value t94722 = get(a2_49807, NM(2500), SITE(60948)); (num(t94722) * G.PACK_6478); }); add(Value(t94723), get(b_49808, NM(1530), SITE(60949))); }), TX(1139), P15_49801, t_49817);
(void)({ Arr* t94724 = array(3); spread(t94724, stack4_49815); t94724->push(Value(0.0)); t94724->push(Value(0.34)); const Value t94724r = call(go4_49818, undefined, t94724->a, uint32_t(t94724->n)); keep(t94724); t94724r; });
(void)f6767(add(v_49803, d_49806), TX(1120), P15_49801, t_49817);
}
}
}
} else {
if (truthy(({ const bool t94725 = (cross6_49811 < 0.0); !t94725 ? Value(t94725) : get(a2_49807, NM(2500), SITE(60950)); }))) {
{
(void)({ Arr* t94726 = array(3); spread(t94726, stack4_49815); t94726->push((big4_49810 ? half6_49814 : TX(511))); t94726->push(Value(0.5)); const Value t94726r = call(go4_49818, undefined, t94726->a, uint32_t(t94726->n)); keep(t94726); t94726r; });
(void)f6767(({ Value t94728 = get(a2_49807, NM(1530), SITE(60951)); add(t94728, Value(({ Value t94727 = get(b_49808, NM(2500), SITE(60952)); (num(t94727) * G.PACK_6478); }))); }), TX(1120), P15_49801, t_49817);
(void)({ const Value t94729[] = {Value(G.TIN6_6482), Value(0.24), (big4_49810 ? half6_49814 : Value(notes_49812)), Value(0.34)}; call(go4_49818, undefined, t94729, uint32_t(4)); });
(void)f6767(add(v_49803, d_49806), TX(1139), P15_49801, t_49817);
}
} else {
{
(void)({ const Value t94730[] = {Value(G.TIN6_6482), Value(0.27), Value(0.0)}; call(go4_49818, undefined, t94730, uint32_t(3)); });
(void)({ const Value t94731[] = {Value(G.TIN6_6482), Value(0.205), (less(get(a2_49807, NM(296), SITE(60953)), Value(0.0), 1) ? some2_49813 : Value(0.0)), Value(0.14)}; call(go4_49818, undefined, t94731, uint32_t(4)); });
(void)({ Value t94732 = add(v_49803, d_49806); f6767(t94732, (equal(some2_49813, TX(4926)) ? TX(1405) : TX(1139)), P15_49801, t_49817); });
(void)({ const Value t94733[] = {Value(G.TIN6_6482), Value(0.27), (less(get(a2_49807, NM(296), SITE(60954)), Value(0.0), 1) ? some2_49813 : Value(0.0)), Value(0.12)}; call(go4_49818, undefined, t94733, uint32_t(4)); });
}
}
}
}
(void)({ const Value t94734 = get(P15_49801, NM(2336), SITE(60955)); ({ const Value t94735[] = {listed({element(({ const Value t94736 = get(P15_49801, NM(777), SITE(60956)); ({ const Value t94737[] = {Value((-1.0))}; invoke(t94736, NM(81), SITE(60957), t94737, uint32_t(1)); }); }), 0.0), add(v_49803, d_49806)})}; invoke(t94734, NM(2), SITE(60958), t94735, uint32_t(1)); }); });
(void)({ Arr* t94738 = array(3); spread(t94738, G.OFF5_6484); t94738->push(Value(0.0)); t94738->push(Value(0.4)); const Value t94738r = call(go4_49818, undefined, t94738->a, uint32_t(t94738->n)); keep(t94738); t94738r; });
(void)({ const Value t94739 = get(P15_49801, NM(425), SITE(60959)); ({ const Value t94740[] = {listed({t0_49816, what_49805})}; invoke(t94739, NM(2), SITE(60960), t94740, uint32_t(1)); }); });
(void)({ const Value t94741 = get(P15_49801, NM(2207), SITE(60961)); ({ const Value t94742[] = {listed({add(t0_49816, Value(0.1)), what_49805, d_49806})}; invoke(t94741, NM(2), SITE(60962), t94742, uint32_t(1)); }); });
(void)({ const Value t94743 = get(P15_49801, NM(2345), SITE(60963)); ({ const Value t94744[] = {listed({add(t0_49816, Value(0.2)), TX(4713), Value((-9.0)), Value(0.4)})}; invoke(t94743, NM(2), SITE(60964), t94744, uint32_t(1)); }); });
(void)(v_49803 = add(v_49803, d_49806));
if ((less(v_49803, Value(0.0), 2) && ((num(v_49803) - num(d_49806)) > 0.0))) {
{
(void)({ const Value t94745 = get(P15_49801, NM(278), SITE(60965)); ({ const Value t94746[] = {listed({t_49817->v, Value(1.0)})}; invoke(t94745, NM(2), SITE(60966), t94746, uint32_t(1)); }); });
(void)({ const Value t94747 = get(P15_49801, NM(2345), SITE(60967)); ({ const Value t94748[] = {listed({add(t_49817->v, Value(0.36)), TX(4708), Value((-2.0)), Value(0.85)})}; invoke(t94747, NM(2), SITE(60968), t94748, uint32_t(1)); }); });
(void)({ const Value t94749 = add(t_49817->v, Value(0.45)); set(P15_49801, NM(2501), t94749, SITE(60969)); t94749; });
}
}
(void)(T6_49802 = add(t_49817->v, Value(0.04)));
}
}
double f3_49804 = Jmin(1.0, (6.4 / num(T6_49802)));
for (Walk t94750(listed({TX(4927), TX(4928), TX(4929), TX(3024), TX(4930), TX(4931), TX(4932)})); t94750.next();) { Value k_49826 = t94750.now();
for (Walk t94751(element(P15_49801, k_49826)); t94751.next();) { Value q2_49827 = t94751.now();
if (less(element(q2_49827, 0.0), Value(0.0), 1)) {
(void)({ const Value t94752 = q2_49827; const Value t94753 = Value(0.0); const Value t94754 = element(t94752, t94753); const double t94755 = (num(t94754) * f3_49804); put(t94752, t94753, Value(t94755)); t94755; });
}
}
}
if (truthy(get(P15_49801, NM(2501), SITE(60970)))) {
(void)({ const Value t94756 = P15_49801; const Value t94758 = get(t94756, NM(2501), SITE(60971)); const double t94759 = (num(t94758) * f3_49804); set(t94756, NM(2501), Value(t94759), SITE(60972)); t94759; });
}
(void)({ const double t94761 = ({ double t94760 = (num(T6_49802) * f3_49804); (t94760 + (truthy(get(P15_49801, NM(2501), SITE(60973))) ? 3.0 : 0.9)); }); set(P15_49801, NM(101), Value(t94761), SITE(60974)); t94761; });
return P15_49801;
}
// keepWear 193544
Value f6822() { Globals& G = *now_; 
Value t_50041 = get(G.host4_6744, NM(219), SITE(61478));
if (truthy(({ const Value t95364 = ({ const Value t95361 = ({ const Value t95359 = ({ const Value t95357 = ({ const Value t95356 = get(G.S43_6763, NM(680), SITE(61479)); truthy(t95356) ? t95356 : get(G.tour_7080, NM(2529), SITE(61480)); }); truthy(t95357) ? t95357 : Value(!equal(get(get(G.S43_6763, NM(2537), SITE(61481)), NM(2538), SITE(61482)), Value(2.0))); }); truthy(t95359) ? t95359 : Value(({ Value t95358 = get(G.S43_6763, NM(2531), SITE(61483)); equal(t95358, ({ 0.0; undefined; })); })); }); truthy(t95361) ? t95361 : Value(({ Value t95360 = get(t_50041, NM(2000), SITE(61484)); equal(t95360, ({ 0.0; undefined; })); })); }); truthy(t95364) ? t95364 : Value((({ Value t95363 = ({ const Value t95362 = global(NM(218), SITE(61485)); invoke(t95362, NM(219), SITE(61486), nullptr, uint32_t(0)); }); (num(t95363) - num(get(G.S43_6763, NM(2535), SITE(61487)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t95366 = get(G.S43_6763, NM(504), SITE(61492)); Value t95367 = get(G.S43_6763, NM(2531), SITE(61493)); ({ const Value t95365 = listed({Value(Jmax(0.0, num(get(t_50041, NM(2000), SITE(61488))))), Value(Jmax(0.0, num(get(t_50041, NM(2007), SITE(61489))))), get(t_50041, NM(1844), SITE(61490)), Value((less(get(t_50041, NM(2139), SITE(61491)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t95366, t95367, t95365); t95365; }); });
(void)({ const Value t95368 = G.store4_5146; ({ const Value t95369[] = {TX(5052), get(G.S43_6763, NM(504), SITE(61494))}; invoke(t95368, NM(76), SITE(61495), t95369, uint32_t(2)); }); });
return undefined;
}
Value w6822(const Call& c) { (void)c;  return Value(f6822()); }
// getItem 13
Value w6933(const Call& c) { (void)c;      
return null;
}
// constructor 550
Value w6999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50569 = c[0]; 
(void)({ const Value t98152 = ({ const Value t98151[] = {el2_50569}; construct(G.Surface_53, t98151, uint32_t(1)); }); set(self, NM(103), t98152, SITE(64532)); t98152; });
(void)({ const Value t98153 = Value(object()); set(self, NM(2692), t98153, SITE(64533)); t98153; });
(void)({ const Value t98154 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t98154, SITE(64534)); t98154; });
return self;
}
// glare 841
Value w7051(const Call& c) { Globals& G = *now_; (void)c;     Value mic_50744 = c[0]; Value ride6_50745 = c[1]; 
(void)({ Value t98517 = G.HUD_71; ({ const Value t98516 = (truthy(({ const bool t98515 = equal(mic_50744, Value(1.0)); !t98515 ? Value(t98515) : ({ Value t98513; t98513 = ({ const Value t98514 = ride6_50745; if (t98514.none()) goto L98512; get(t98514, NM(2630), SITE(64846)); }); L98512: t98513; }); })) ? ({ const Value t98510[] = {Value(((num(({ const Value t98511 = get(ride6_50745, NM(1223), SITE(64845)); truthy(t98511) ? t98511 : Value(0.0); })) - 0.5) * 3.0))}; call(G.clamp_34, undefined, t98510, uint32_t(1)); }) : Value(0.0)); set(t98517, NM(1444), t98516, SITE(64847)); t98516; }); });
return undefined;
}
// function 1436
Value w7144(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H7_51144 = num(c.fn->held_()[0]); const Value w_51141 = c.fn->held_()[1]; const Value X_51145 = c.fn->held_()[2]; const Value t_51139 = c.fn->held_()[3]; const Value x_51140 = c.fn->held_()[4];  Value v_51183 = c[0]; Value k_51184 = c[1]; 
double y02_51185 = (H7_51144 * num(add(k_51184, Value(1.0)))); double py2_51186 = (y02_51185 - (num(({ const Value t99489[] = {Value((num(v_51183) / num(element(get(self, NM(13), SITE(65737)), k_51184))))}; call(G.clamp_34, undefined, t99489, uint32_t(1)); })) * (H7_51144 - 20.0))); double px3_51187 = Jmin(num(w_51141), num(({ const Value t99490[] = {get(t_51139, NM(0), SITE(65738))}; call(X_51145, undefined, t99490, uint32_t(1)); })));
(void)({ const Value t99491 = TX(2620); set(x_51140, NM(289), t99491, SITE(65739)); t99491; });
(void)({ const double t99492 = 1.0; set(x_51140, NM(290), Value(t99492), SITE(65740)); t99492; });
(void)({ const Value t99493 = x_51140; invoke(t99493, NM(119), SITE(65741), nullptr, uint32_t(0)); });
(void)({ const Value t99494 = x_51140; ({ const Value t99495[] = {Value(px3_51187), Value(y02_51185)}; invoke(t99494, NM(326), SITE(65742), t99495, uint32_t(2)); }); });
(void)({ const Value t99496 = x_51140; ({ const Value t99497[] = {Value(px3_51187), Value(py2_51186)}; invoke(t99496, NM(276), SITE(65743), t99497, uint32_t(2)); }); });
(void)({ const Value t99498 = x_51140; invoke(t99498, NM(291), SITE(65744), nullptr, uint32_t(0)); });
(void)({ const Value t99499 = get(G.C_30, NM(39), SITE(65745)); set(x_51140, NM(27), t99499, SITE(65746)); t99499; });
(void)({ const Value t99500 = x_51140; invoke(t99500, NM(119), SITE(65747), nullptr, uint32_t(0)); });
(void)({ const Value t99501 = x_51140; ({ const Value t99502[] = {Value(px3_51187), Value(py2_51186), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t99501, NM(275), SITE(65748), t99502, uint32_t(5)); }); });
(void)({ const Value t99503 = x_51140; invoke(t99503, NM(204), SITE(65749), nullptr, uint32_t(0)); });
return undefined;
}
// back 1574
Value w7166(const Call& c) { (void)c;   const Value DIN3_51229 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value TOP17_51238 = c.fn->held_()[2]; const Value bodyOf3_51228 = c.fn->held_()[3]; const Value figured_51246 = c.fn->held_()[4]; const Value LEAN0_51236 = c.fn->held_()[5];  Value p_51335 = c[0]; Value S44_51336 = c[1]; Value D11_51337 = c[2]; 
Value x_51338 = get(p_51335, NM(7), SITE(65840));
(void)({ const Value t99627 = p_51335; ({ const Value t99628[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5522), TX(658), Value(1.4)}; invoke(t99627, NM(581), SITE(65841), t99628, uint32_t(5)); }); });
(void)({ const Value t99629 = p_51335; ({ const Value t99630[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t99631 = p_51335; ({ const Value t99632[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5523), TX(5524), TX(5525), TX(5526)}; invoke(t99631, NM(335), SITE(65842), t99632, uint32_t(8)); }); })}; invoke(t99629, NM(476), SITE(65843), t99630, uint32_t(6)); }); });
(void)({ const Value t99633 = x_51338; invoke(t99633, NM(35), SITE(65844), nullptr, uint32_t(0)); });
(void)({ const Value t99634 = x_51338; invoke(t99634, NM(121), SITE(65845), nullptr, uint32_t(0)); });
{ double i_51339 = 0.0;
for (; (i_51339 < 90.0); (i_51339 = (i_51339 + 1.0))) {
(void)({ const Value t99636 = p_51335; ({ const Value t99637[] = {(truthy(Jmod(i_51339, 3.0)) ? TX(2621) : TX(346)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_51339 * 2.05))), Value(143.0), Value(((-90.0) + (i_51339 * 2.05)))}; invoke(t99636, NM(49), SITE(65846), t99637, uint32_t(6)); }); });
} }
(void)({ const Value t99638 = x_51338; invoke(t99638, NM(40), SITE(65847), nullptr, uint32_t(0)); });
for (Walk t99639(listed({Value((-69.0)), Value(69.0)})); t99639.next();) { Value m3_51340 = t99639.now();
{
(void)({ const Value t99640 = p_51335; ({ const Value t99641[] = {m3_51340, Value(27.0), Value(68.0), TX(5527)}; invoke(t99640, NM(349), SITE(65848), t99641, uint32_t(4)); }); });
(void)({ const Value t99642 = p_51335; ({ const Value t99643[] = {m3_51340, Value(27.0), Value(66.8), Value(2.6), ({ const Value t99644 = p_51335; ({ const Value t99645[] = {m3_51340, Value(27.0), Value(67.0)}; invoke(t99644, NM(312), SITE(65849), t99645, uint32_t(3)); }); })}; invoke(t99642, NM(48), SITE(65850), t99643, uint32_t(5)); }); });
(void)({ const Value t99646 = p_51335; ({ const Value t99647[] = {m3_51340, Value(27.0), Value(63.5), TX(1894), TX(4852)}; invoke(t99646, NM(914), SITE(65851), t99647, uint32_t(5)); }); });
}
}
(void)({ const Value t99648 = p_51335; ({ const Value t99649[] = {S44_51336, Value(61.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5528), TX(5528), TX(5529)}), TX(5530)})}; invoke(t99648, NM(2733), SITE(65852), t99649, uint32_t(3)); }); });
(void)({ const Value t99650 = p_51335; ({ const Value t99651[] = {S44_51336, get(S44_51336, NM(24), SITE(65853)), get(S44_51336, NM(130), SITE(65854)), Value(61.6), Value(2.4), TX(5530)}; invoke(t99650, NM(1112), SITE(65855), t99651, uint32_t(6)); }); });
(void)({ const Value t99652 = p_51335; ({ const Value t99653[] = {S44_51336, Value(42.0), Value(12.5), TX(5528), made(SHAPE(1296), {DIN3_51229, TX(5531)})}; invoke(t99652, NM(2734), SITE(65856), t99653, uint32_t(5)); }); });
(void)({ const Value t99654 = p_51335; ({ const Value t99655[] = {TX(5532), Value((-69.0)), Value(46.0), Value(8.0), TX(5533)}; invoke(t99654, NM(440), SITE(65857), t99655, uint32_t(5)); }); });
(void)({ const Value t99656 = p_51335; ({ const Value t99657[] = {add(TX(5534), get(S44_51336, NM(2735), SITE(65858))), Value((-69.0)), Value(12.0), Value(7.0), TX(5533)}; invoke(t99656, NM(440), SITE(65859), t99657, uint32_t(5)); }); });
(void)f7164(p_51335, 69.0, 27.0, 65.0, f7153(D11_51337, TOP17_51238, bodyOf3_51228), undefined, figured_51246, LEAN0_51236, U2_51227);
(void)({ const Value t99658 = p_51335; ({ const Value t99659[] = {get(U2_51227, NM(126), SITE(65860)), Value(69.0), Value(46.0), Value(8.0), TX(5533)}; invoke(t99658, NM(440), SITE(65861), t99659, uint32_t(5)); }); });
for (Walk t99660(({ const Value t99662 = listed({TX(5491), TX(4146), TX(5492)}); invoke(t99662, NM(71), SITE(65862), nullptr, uint32_t(0)); })); t99660.next();) { const Value t99661 = listOf(t99660.now()); Value i_51341 = element(t99661, 0.0); Value n3_51342 = element(t99661, 1.0);
{
double X_51343 = ((num(i_51341) - 1.0) * 60.0);
(void)({ const Value t99663 = p_51335; ({ const Value t99664[] = {Value(X_51343), Value((-65.0)), Value(22.0), TX(5527)}; invoke(t99663, NM(349), SITE(65863), t99664, uint32_t(4)); }); });
(void)({ const Value t99665 = p_51335; ({ const Value t99666[] = {Value(X_51343), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1297), {Value(4.0), n3_51342, TX(5535), Value(1.4), TX(5528), Value(7.4), Value(0.5), (truthy(i_51341) ? TX(5530) : null)})}; invoke(t99665, NM(461), SITE(65864), t99666, uint32_t(6)); }); });
}
}
return undefined;
}
// live 2547
Value w7238(const Call& c) { (void)c; Value self = c.self;  const Value water5_51221 = c.fn->held_()[0]; const Value fuel2_51222 = c.fn->held_()[1]; const Value oilP2_51219 = c.fn->held_()[2]; const Value clk2_51216 = c.fn->held_()[3]; const Value clamp64_51218 = c.fn->held_()[4]; const Value SANS3_51230 = c.fn->held_()[5]; const Value SOFT11_51234 = c.fn->held_()[6]; const Value U2_51227 = c.fn->held_()[7];  Value p_51825 = c[0]; Value S44_51826 = c[1]; Value D11_51827 = c[2]; Value v_51828 = c[3]; 
Value t_51829 = get(v_51828, NM(174), SITE(66679)); Value N8_51830 = TX(5873); const Value t101061 = listOf(get(self, NM(207), SITE(66680))); Value l_51831 = element(t101061, 0.0); Value m3_51832 = element(t101061, 1.0); Value q2_51833 = element(t101061, 2.0); const Value t101062 = listOf(get(self, NM(329), SITE(66681))); Value a2_51834 = element(t101062, 0.0); Value b_51835 = element(t101062, 1.0); Value r4_51836 = element(t101062, 2.0);
(void)({ const Value t101068 = listed({listed({TX(5833), ({ const Value t101063 = get(v_51828, NM(220), SITE(66682)); !truthy(t101063) ? t101063 : Value(!truthy(get(t_51829, NM(2532), SITE(66683)))); })}), listed({TX(5833), ({ const Value t101066 = ({ const Value t101064 = get(v_51828, NM(220), SITE(66684)); !truthy(t101064) ? t101064 : get(t_51829, NM(2532), SITE(66685)); }); !truthy(t101066) ? t101066 : Value(less(({ const Value t101065 = get(t_51829, NM(2695), SITE(66686)); truthy(t101065) ? t101065 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101067 = get(v_51828, NM(220), SITE(66687)); !truthy(t101067) ? t101067 : Value(!!truthy(get(t_51829, NM(2696), SITE(66688)))); })}), listed({TX(5833), Value(!!truthy(get(t_51829, NM(1512), SITE(66689))))})}); ({ const Value t101069[] = {Value(function(w7239, "", 2, {p_51825}, 2))}; invoke(t101068, NM(21), SITE(66690), t101069, uint32_t(1)); }); });
(void)({ const Value t101073 = listed({listed({({ const Value t101070[] = {t_51829}; call(water5_51221, undefined, t101070, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t101071[] = {t_51829, D11_51827}; call(fuel2_51222, undefined, t101071, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t101072[] = {t_51829}; call(oilP2_51219, undefined, t101072, uint32_t(1)); }), Value(72.0)})}); ({ const Value t101074[] = {Value(function(w7240, "", 1, {clk2_51216, clamp64_51218, p_51825, N8_51830, l_51831, q2_51833, m3_51832}, 2))}; invoke(t101073, NM(21), SITE(66691), t101074, uint32_t(1)); }); });
(void)({ Value t101075 = get(v_51828, NM(1110), SITE(66692)); f7152(p_51825, t101075, a2_51834, add(b_51835, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT11_51234); });
(void)({ const Value t101076 = p_51825; ({ const Value t101077[] = {get(v_51828, NM(38), SITE(66693)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t101078 = v_51828; ({ const Value t101079[] = {TX(5863), TX(5874)}; invoke(t101078, NM(190), SITE(66694), t101079, uint32_t(2)); }); }), ({ Obj* t101080 = object(2); copyInto(t101080, SANS3_51230); t101080->put(NM(1960), Value(18.0)); Value{t101080}; })}; invoke(t101076, NM(2732), SITE(66695), t101077, uint32_t(6)); }); });
for (Walk t101081(listed({listed({a2_51834, b_51835, ({ const Value t101083[] = {Value(((-132.0) + (264.0 * num(f7157(v_51828, Value(400.0), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t101083, uint32_t(1)); }), Value((num(r4_51836) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t101084 = p_51825; ({ const Value t101085[] = {S44_51826, get(v_51828, NM(0), SITE(66696))}; invoke(t101084, NM(1502), SITE(66697), t101085, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t101081.next();) { const Value t101082 = listOf(t101081.now()); Value X_51843 = element(t101082, 0.0); Value y_51844 = element(t101082, 1.0); Value w_51845 = element(t101082, 2.0); Value n3_51846 = element(t101082, 3.0); Value h4_51847 = element(t101082, 4.0);
{
(void)({ const Value t101086 = p_51825; ({ const Value t101087[] = {X_51843, y_51844, w_51845, TX(5537), n3_51846, Value(3.6), N8_51830, Value(10.0)}; invoke(t101086, NM(1512), SITE(66698), t101087, uint32_t(8)); }); });
(void)({ const Value t101088 = p_51825; ({ const Value t101089[] = {X_51843, y_51844, h4_51847, TX(676)}; invoke(t101088, NM(349), SITE(66699), t101089, uint32_t(4)); }); });
(void)({ const Value t101090 = p_51825; ({ const Value t101091[] = {X_51843, y_51844, h4_51847, Value(1.0), TX(4416)}; invoke(t101090, NM(48), SITE(66700), t101091, uint32_t(5)); }); });
}
}
return undefined;
}
// doomOf 4317
Value w7347(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52571 = c[0]; 
return ({ const Value t102909 = ({ const Value t102907 = ({ const Value t102905 = global(NM(50), SITE(67748)); ({ const Value t102906[] = {G.DOOMED_131}; invoke(t102905, NM(112), SITE(67749), t102906, uint32_t(1)); }); }); ({ const Value t102908[] = {Value(function(w7348, "", 1, {place9_52571}, 2))}; invoke(t102907, NM(208), SITE(67750), t102908, uint32_t(1)); }); }); truthy(t102909) ? t102909 : TX(2); });
}
// every 4860
Value w7403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52952 = c[0]; Value pitch_52953 = c[1]; Value h4_52954 = c[2]; Value t103537 = c[3]; if (t103537.undef()) t103537 = Value(1.0); Value wide4_52955 = t103537; 
Value far8_52956 = lengthOf(Value(toStr(Value(Jround(({ Value t103538 = get(S44_52952, NM(130), SITE(68176)); (num(t103538) / num(get(S44_52952, NM(2735), SITE(68177)))); }))))), SITE(68178)); double need3_52957 = (({ double t103539 = (num(far8_52956) * num(wide4_52955)); (t103539 * Jmax(num(h4_52954), (7.0 / num(get(self, NM(152), SITE(68179)))))); }) * 1.06);
return ({ const Value t103542 = ({ const Value t103540 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t103541[] = {Value(function(w7404, "", 1, {pitch_52953, Value(need3_52957)}, 2))}; invoke(t103540, NM(208), SITE(68180), t103541, uint32_t(1)); }); }); truthy(t103542) ? t103542 : Value(10.0); });
}
// function 5174
Value w7455(const Call& c) { (void)c;     Value q2_53168 = c[0]; Value i_53169 = c[1]; 
return Value((num(q2_53168) * (truthy(double(i32(num(i_53169)) & i32(1.0))) ? 0.965 : 0.975)));
}
// function 6257
Value w7540(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_53640 = num(c.fn->held_()[0]); const Value p_53636 = c.fn->held_()[1];  Value i_53643 = c[0]; Value f3_53644 = c[1]; 
if (less(f3_53644, Value(k_53640), 2)) {
(void)({ const Value t105679 = self; ({ const Value t105680[] = {p_53636, f3_53644, TX(6530)}; invoke(t105679, NM(433), SITE(69549), t105680, uint32_t(3)); }); });
}
return undefined;
}
// X 6423
Value w7553(const Call& c) { (void)c;     Value f3_53704 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_53704))));
}
// T 6424
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53705 = c[0]; 
return Value(({ double t105915 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t105914 = Jmin(1.0, (num(f3_53705) * 1.12)); (t105914 * G.PI_134); }) / 2.0)), 1.6))); (t105915 + ((10.0 * Jmax(0.0, (num(f3_53705) - 0.86))) * 7.0)); }));
}
// function 6719
Value w7594(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53851 = c.fn->held_()[0]; const Value S44_53852 = c.fn->held_()[1];  Value i_53856 = c[0]; Value f3_53857 = c[1]; 
return ({ const Value t106354 = self; ({ const Value t106355[] = {p_53851, f3_53857, (({ double t106356 = (num(f3_53857) * num(get(S44_53852, NM(130), SITE(69987)))); less(Value(t106356), get(S44_53852, NM(24), SITE(69988)), 3); }) ? TX(6645) : TX(6646))}; invoke(t106354, NM(1726), SITE(69989), t106355, uint32_t(3)); }); });
}
// constructor 6949
Value w7616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_53947 = c[0]; 
(void)({ const Value t106626 = ({ const Value t106625[] = {el2_53947}; construct(G.Surface_53, t106625, uint32_t(1)); }); set(self, NM(103), t106626, SITE(70179)); t106626; });
(void)({ const Value t106627 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t106627, SITE(70180)); t106627; });
(void)({ const Value t106628 = null; set(self, NM(814), t106628, SITE(70181)); t106628; });
(void)({ const double t106629 = 0.0; set(self, NM(34), Value(t106629), SITE(70182)); t106629; });
(void)({ const double t106637 = ({ const double t106636 = ({ const double t106635 = ({ const double t106634 = ({ const double t106633 = ({ const double t106632 = ({ const double t106631 = ({ const double t106630 = 0.0; set(self, NM(2212), Value(t106630), SITE(70183)); t106630; }); set(self, NM(1567), Value(t106631), SITE(70184)); t106631; }); set(self, NM(639), Value(t106632), SITE(70185)); t106632; }); set(self, NM(1051), Value(t106633), SITE(70186)); t106633; }); set(self, NM(2763), Value(t106634), SITE(70187)); t106634; }); set(self, NM(298), Value(t106635), SITE(70188)); t106635; }); set(self, NM(2764), Value(t106636), SITE(70189)); t106636; }); set(self, NM(126), Value(t106637), SITE(70190)); t106637; });
return self;
}
// v 7509
Value w7675(const Call& c) { Globals& G = *now_; (void)c;     Value t_54289 = c[0]; 
return Value((truthy(get(t_54289, NM(2532), SITE(71071))) ? 13.9 : (truthy(({ const Value t107430[] = {t_54289}; call(G.lit_238, undefined, t107430, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// a2 7767
Value f7705(double f3_54431) { Globals& G = *now_; 
return ({ const Value t107654[] = {({ const Value t107655[] = {Value((-92.0)), Value(92.0), Value(f3_54431)}; call(G.mix2_189, undefined, t107655, uint32_t(3)); })}; call(G.rad_190, undefined, t107654, uint32_t(1)); });
}
// shine 8245
Value w7762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54639 = c[0]; Value glow4_54640 = c[1]; Value D11_54641 = c[2]; 
if (!less(glow4_54640, Value(0.02), 1)) {
return undefined;
}
Value l_54642 = ({ const Value t108118 = ({ const Value t108116 = get(self, NM(207), SITE(71714)); ({ const Value t108117[] = {Value(function(w7763, "", 1, {}, 2))}; invoke(t108116, NM(70), SITE(71715), t108117, uint32_t(1)); }); }); ({ const Value t108119[] = {Value(function(w7764, "", 1, {}, 2))}; invoke(t108118, NM(16), SITE(71716), t108119, uint32_t(1)); }); });
if (truthy(({ const Value t108120 = D11_54641; !truthy(t108120) ? t108120 : Value(!truthy(get(D11_54641, NM(150), SITE(71717)))); }))) {
(void)({ const Value t108121 = l_54642; ({ const Value t108122[] = {listed({get(D11_54641, NM(7), SITE(71718)), Value((-num(get(D11_54641, NM(8), SITE(71719))))), get(D11_54641, NM(61), SITE(71720)), ({ const Value t108131 = ({ const Value t108130 = ({ Value t108124; t108124 = ({ const Value t108125 = element(get(self, NM(207), SITE(71721)), 0.0); if (t108125.none()) goto L108123; get(t108125, NM(126), SITE(71722)); }); L108123: t108124; }); truthy(t108130) ? t108130 : ({ Value t108127; t108127 = ({ const Value t108129 = ({ const Value t108128 = element(get(self, NM(207), SITE(71723)), 0.0); if (t108128.none()) goto L108126; get(t108128, NM(2781), SITE(71724)); }); if (t108129.none()) goto L108126; element(t108129, 0.0); }); L108126: t108127; }); }); truthy(t108131) ? t108131 : TX(6612); })})}; invoke(t108121, NM(2), SITE(71725), t108122, uint32_t(1)); }); });
}
(void)({ const Value t108132 = x_54639; invoke(t108132, NM(35), SITE(71726), nullptr, uint32_t(0)); });
(void)({ const Value t108133 = TX(533); set(x_54639, NM(517), t108133, SITE(71727)); t108133; });
for (Walk t108134(l_54642); t108134.next();) { const Value t108135 = listOf(t108134.now()); Value X_54645 = element(t108135, 0.0); Value Y_54646 = element(t108135, 1.0); Value r4_54647 = element(t108135, 2.0); Value n3_54648 = element(t108135, 3.0);
{
Value q2_54649 = ({ const Value t108136[] = {n3_54648}; call(G.rgb_192, undefined, t108136, uint32_t(1)); }); Value y_54650 = add(Y_54646, Value((num(r4_54647) * 0.22))); double R6_54651 = (num(r4_54647) * 1.9); Value g_54652 = ({ const Value t108137 = x_54639; ({ const Value t108138[] = {X_54645, y_54650, Value((num(r4_54647) * 0.7)), X_54645, y_54650, Value(R6_54651)}; invoke(t108137, NM(44), SITE(71728), t108138, uint32_t(6)); }); });
for (Walk t108139(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t108139.next();) { const Value t108140 = listOf(t108139.now()); Value at19_54653 = element(t108140, 0.0); Value a2_54654 = element(t108140, 1.0);
(void)({ const Value t108141 = g_54652; ({ const Value t108142[] = {at19_54653, ({ const Value t108143[] = {q2_54649, Value((num(a2_54654) * num(glow4_54640)))}; call(G.css_193, undefined, t108143, uint32_t(2)); })}; invoke(t108141, NM(45), SITE(71729), t108142, uint32_t(2)); }); });
}
(void)({ const Value t108144 = x_54639; invoke(t108144, NM(35), SITE(71730), nullptr, uint32_t(0)); });
(void)({ const Value t108145 = x_54639; invoke(t108145, NM(119), SITE(71731), nullptr, uint32_t(0)); });
(void)({ const Value t108146 = x_54639; ({ const Value t108147[] = {Value((num(X_54645) - R6_54651)), Value((num(Y_54646) - (num(r4_54647) * 1.36))), Value((2.0 * R6_54651)), Value((num(r4_54647) * 3.6))}; invoke(t108146, NM(120), SITE(71732), t108147, uint32_t(4)); }); });
(void)({ const Value t108148 = x_54639; invoke(t108148, NM(121), SITE(71733), nullptr, uint32_t(0)); });
(void)({ const Value t108149 = g_54652; set(x_54639, NM(27), t108149, SITE(71734)); t108149; });
(void)({ const Value t108150 = x_54639; invoke(t108150, NM(119), SITE(71735), nullptr, uint32_t(0)); });
(void)({ const Value t108151 = x_54639; ({ const Value t108152[] = {X_54645, y_54650, Value(R6_54651), Value(0.0), Value(G.TAU3_187)}; invoke(t108151, NM(275), SITE(71736), t108152, uint32_t(5)); }); });
(void)({ const Value t108153 = x_54639; invoke(t108153, NM(204), SITE(71737), nullptr, uint32_t(0)); });
(void)({ const Value t108154 = x_54639; invoke(t108154, NM(40), SITE(71738), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108155 = x_54639; invoke(t108155, NM(40), SITE(71739), nullptr, uint32_t(0)); });
return undefined;
}
// tint 8270
Value w7767(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54656 = c[0]; Value b_54657 = c[1]; Value f3_54658 = c[2]; 
(void)({ const Value t108174 = get(self, NM(207), SITE(71757)); ({ const Value t108175[] = {Value(function(w7768, "", 2, {a2_54656, b_54657, f3_54658}, 2))}; invoke(t108174, NM(21), SITE(71758), t108175, uint32_t(1)); }); });
return undefined;
}
// shell 11355
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56163 = c[0]; 
Value d_56164 = ({ const Value t111323 = G.shells_449; ({ const Value t111324[] = {s2_56163}; invoke(t111323, NM(75), SITE(73960), t111324, uint32_t(1)); }); });
if (!truthy(d_56164)) {
(void)({ const Value t111325 = G.shells_449; ({ const Value t111326[] = {s2_56163, (d_56164 = add(add(TX(89), ({ const Value t111335 = ({ const Value t111333 = ({ Arr* t111327 = array(2); spread(t111327, s2_56163); spread(t111327, ({ const Value t111331 = ({ const Value t111330 = ({ const Value t111328 = s2_56163; ({ const Value t111329[] = {Value(0.0), (truthy(element(element(s2_56163, (num(lengthOf(s2_56163, SITE(73961))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t111328, NM(74), SITE(73962), t111329, uint32_t(2)); }); }); invoke(t111330, NM(59), SITE(73963), nullptr, uint32_t(0)); }); ({ const Value t111332[] = {Value(function(w8082, "", 1, {}, 2))}; invoke(t111331, NM(16), SITE(73964), t111332, uint32_t(1)); }); })); Value{t111327}; }); ({ const Value t111334[] = {Value(function(w8083, "", 1, {}, 2))}; invoke(t111333, NM(16), SITE(73965), t111334, uint32_t(1)); }); }); ({ const Value t111336[] = {TX(69)}; invoke(t111335, NM(17), SITE(73966), t111336, uint32_t(1)); }); })), TX(91)))}; invoke(t111325, NM(76), SITE(73967), t111326, uint32_t(2)); }); });
}
return d_56164;
}
// nose 11646
Value w8102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56231 = c[0]; 
(void)({ const Value t111470 = P15_56231; ({ const Value t111471[] = {TX(6944), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t111470, NM(135), SITE(74018), t111471, uint32_t(4)); }); });
(void)({ const Value t111472 = P15_56231; ({ const Value t111473[] = {TX(6945), Value(0.7), TX(123), Value(0.8)}; invoke(t111472, NM(128), SITE(74019), t111473, uint32_t(4)); }); });
(void)({ const Value t111474 = P15_56231; ({ const Value t111475[] = {({ const Value t111476[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan_447, undefined, t111476, uint32_t(7)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t111474, NM(117), SITE(74020), t111475, uint32_t(4)); }); });
(void)({ const Value t111477 = P15_56231; ({ const Value t111478[] = {({ const Value t111479[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx3_445, undefined, t111479, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111477, NM(116), SITE(74021), t111478, uint32_t(3)); }); });
(void)({ const Value t111480 = P15_56231; ({ const Value t111481[] = {({ const Value t111482[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx3_445, undefined, t111482, uint32_t(5)); }), TX(116)}; invoke(t111480, NM(116), SITE(74022), t111481, uint32_t(2)); }); });
(void)f96(P15_56231, TX(117), Value(59.0), 67.0, 9.0, TX(116), undefined);
(void)({ const Value t111483 = P15_56231; ({ const Value t111484[] = {TX(143), ({ const Value t111485[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov3_446, undefined, t111485, uint32_t(4)); })}; invoke(t111483, NM(133), SITE(74023), t111484, uint32_t(2)); }); });
(void)({ const Value t111486 = P15_56231; ({ const Value t111487[] = {({ const Value t111488[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111488, uint32_t(5)); }), TX(116)}; invoke(t111486, NM(129), SITE(74024), t111487, uint32_t(2)); }); });
return undefined;
}
// vanface 12159
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56328 = c[0]; Value t111938 = c[1]; if (t111938.undef()) t111938 = Value(88.0); Value W9_56329 = t111938; 
(void)({ Value t111940 = ({ const Value t111939[] = {listed({Value((num(W9_56329) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_56329) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_56329, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_56329) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_56329) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_444, undefined, t111939, uint32_t(5)); }); double t111941 = (num(W9_56329) - 18.0); f97(P15_56328, t111940, Value(76.0), Value(104.0), Value(t111941), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111942 = P15_56328; ({ const Value t111943[] = {TX(143), ({ const Value t111944[] = {listed({Value((num(W9_56329) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_56329, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_56329, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_56329, Value(100.0), Value(3.0)})}; call(G.pp_444, undefined, t111944, uint32_t(4)); })}; invoke(t111942, NM(133), SITE(74168), t111943, uint32_t(2)); }); });
return undefined;
}
// back 12754
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56420 = c[0]; 
(void)({ const Value t112660[] = {P15_56420, TX(7029)}; call(G.line_468, undefined, t112660, uint32_t(2)); });
(void)({ const Value t112661[] = {P15_56420, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(7030), Value(true), Value(1.6)}; call(G.lam_7231, undefined, t112661, uint32_t(5)); });
(void)({ const Value t112662 = P15_56420; ({ const Value t112663[] = {({ const Value t112664[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx3_445, undefined, t112664, uint32_t(5)); }), TX(119)}; invoke(t112662, NM(116), SITE(74362), t112663, uint32_t(2)); }); });
(void)({ const Value t112665 = P15_56420; ({ const Value t112666[] = {TX(287), ({ const Value t112667[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx3_445, undefined, t112667, uint32_t(5)); })}; invoke(t112665, NM(133), SITE(74363), t112666, uint32_t(2)); }); });
return undefined;
}
// rgb3 14978
Value w8352(const Call& c) { (void)c;     Value s2_56843 = c[0]; 
return ({ const Value t114990 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t114991[] = {Value(function(w8353, "", 1, {s2_56843}, 2))}; invoke(t114990, NM(16), SITE(75068), t114991, uint32_t(1)); }); });
}
// front 15109
Value w8362(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56872 = c[0]; 
Value c2_56873 = ({ const Value t115199[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx3_445, undefined, t115199, uint32_t(5)); });
(void)({ const Value t115200 = P15_56872; ({ const Value t115201[] = {c2_56873, TX(120)}; invoke(t115200, NM(129), SITE(75160), t115201, uint32_t(2)); }); });
(void)({ const Value t115202 = P15_56872; ({ const Value t115203[] = {c2_56873, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115202, NM(135), SITE(75161), t115203, uint32_t(4)); }); });
(void)({ const Value t115204[] = {P15_56872, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115204, uint32_t(5)); });
(void)({ const Value t115205[] = {P15_56872, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_547}; call(G.leg_549, undefined, t115205, uint32_t(5)); });
(void)({ const Value t115206[] = {P15_56872, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115206, uint32_t(6)); });
if (!truthy(get(get(P15_56872, NM(171), SITE(75162)), NM(172), SITE(75163)))) {
(void)({ const Value t115207 = P15_56872; ({ const Value t115208[] = {TX(7176), Value(0.8), TX(70), Value(0.7)}; invoke(t115207, NM(117), SITE(75164), t115208, uint32_t(4)); }); });
}
(void)({ const Value t115209 = P15_56872; ({ const Value t115210[] = {({ const Value t115211[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov3_446, undefined, t115211, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t115209, NM(129), SITE(75165), t115210, uint32_t(2)); }); });
(void)({ const Value t115212 = P15_56872; ({ const Value t115213[] = {({ const Value t115214[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t115214, uint32_t(4)); }), Value(1.0), TX(70), Value(0.7)}; invoke(t115212, NM(128), SITE(75166), t115213, uint32_t(4)); }); });
(void)({ const Value t115215[] = {P15_56872, Value(33.0), Value(13.0)}; call(G.tyre_546, undefined, t115215, uint32_t(3)); });
(void)({ const Value t115216 = P15_56872; ({ const Value t115217[] = {TX(7177), Value(4.8), TX(128), Value(1.0)}; invoke(t115216, NM(128), SITE(75167), t115217, uint32_t(4)); }); });
(void)({ const Value t115218 = P15_56872; ({ const Value t115219[] = {TX(7178), Value(1.2), TX(70), Value(0.4)}; invoke(t115218, NM(128), SITE(75168), t115219, uint32_t(4)); }); });
(void)({ const Value t115220 = P15_56872; ({ const Value t115221[] = {({ const Value t115222[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx3_445, undefined, t115222, uint32_t(5)); }), TX(152)}; invoke(t115220, NM(129), SITE(75169), t115221, uint32_t(2)); }); });
(void)({ const Value t115223 = P15_56872; ({ const Value t115224[] = {({ const Value t115225[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx3_445, undefined, t115225, uint32_t(5)); }), TX(119)}; invoke(t115223, NM(129), SITE(75170), t115224, uint32_t(2)); }); });
(void)({ const Value t115226 = P15_56872; ({ const Value t115227[] = {TX(7179), TX(120)}; invoke(t115226, NM(116), SITE(75171), t115227, uint32_t(2)); }); });
(void)({ const Value t115228[] = {P15_56872, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115228, uint32_t(4)); });
Value f3_56874 = ({ const Value t115229[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_444, undefined, t115229, uint32_t(6)); });
(void)({ const Value t115230 = P15_56872; ({ const Value t115231[] = {f3_56874, TX(120)}; invoke(t115230, NM(116), SITE(75172), t115231, uint32_t(2)); }); });
(void)({ const Value t115232 = P15_56872; ({ const Value t115233[] = {f3_56874, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115232, NM(127), SITE(75173), t115233, uint32_t(4)); }); });
(void)({ const Value t115234 = P15_56872; ({ const Value t115235[] = {f3_56874, Value(0.6), TX(123), Value(0.7)}; invoke(t115234, NM(117), SITE(75174), t115235, uint32_t(4)); }); });
(void)({ const Value t115236 = P15_56872; ({ const Value t115237[] = {({ const Value t115238[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115238, uint32_t(7)); }), G.SKY_455, Value(0.55)}; invoke(t115236, NM(116), SITE(75175), t115237, uint32_t(3)); }); });
(void)({ const Value t115239 = P15_56872; ({ const Value t115240[] = {({ const Value t115241[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115241, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115239, NM(127), SITE(75176), t115240, uint32_t(4)); }); });
(void)({ const Value t115242 = P15_56872; ({ const Value t115243[] = {({ const Value t115244[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115244, uint32_t(7)); }), Value(0.8), TX(119), Value(0.9)}; invoke(t115242, NM(117), SITE(75177), t115243, uint32_t(4)); }); });
(void)({ const Value t115245 = P15_56872; ({ const Value t115246[] = {({ const Value t115247[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov3_446, undefined, t115247, uint32_t(4)); }), TX(70)}; invoke(t115245, NM(116), SITE(75178), t115246, uint32_t(2)); }); });
(void)({ const Value t115248 = P15_56872; ({ const Value t115249[] = {TX(117), ({ const Value t115250[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t115250, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115248, NM(133), SITE(75179), t115249, uint32_t(3)); }); });
(void)({ const Value t115251 = P15_56872; ({ const Value t115252[] = {TX(143), ({ const Value t115253[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_444, undefined, t115253, uint32_t(4)); })}; invoke(t115251, NM(133), SITE(75180), t115252, uint32_t(2)); }); });
Value g_56875 = ({ const Value t115254[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t115254, uint32_t(5)); });
(void)({ const Value t115255 = P15_56872; ({ const Value t115256[] = {g_56875, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t115255, NM(129), SITE(75181), t115256, uint32_t(2)); }); });
(void)({ const Value t115257 = P15_56872; ({ const Value t115258[] = {g_56875, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115257, NM(135), SITE(75182), t115258, uint32_t(4)); }); });
(void)({ const Value t115259[] = {P15_56872, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid_552, undefined, t115259, uint32_t(4)); });
return undefined;
}
// rear 16460
Value w8469(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57144 = c[0]; 
Value B14_57145 = ({ const Value t116852[] = {G.S22_584, TX(7352)}; call(G.hull_578, undefined, t116852, uint32_t(2)); });
(void)({ const Value t116853 = P15_57144; ({ const Value t116854[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t116853, NM(150), SITE(75724), t116854, uint32_t(3)); }); });
(void)({ const Value t116855 = P15_57144; ({ const Value t116856[] = {({ const Value t116857[] = {TX(7353)}; call(G.m_577, undefined, t116857, uint32_t(1)); }), TX(70)}; invoke(t116855, NM(116), SITE(75725), t116856, uint32_t(2)); }); });
(void)({ const Value t116858 = P15_57144; ({ const Value t116859[] = {B14_57145}; invoke(t116858, NM(116), SITE(75726), t116859, uint32_t(1)); }); });
(void)({ const Value t116860[] = {P15_57144, B14_57145, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round3_581, undefined, t116860, uint32_t(6)); });
(void)({ const Value t116861 = P15_57144; ({ const Value t116862[] = {({ const Value t116863[] = {TX(7354)}; call(G.m_577, undefined, t116863, uint32_t(1)); }), TX(70)}; invoke(t116861, NM(116), SITE(75727), t116862, uint32_t(2)); }); });
(void)({ const Value t116864 = P15_57144; ({ const Value t116865[] = {({ const Value t116866[] = {TX(7355)}; call(G.m_577, undefined, t116866, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t116864, NM(127), SITE(75728), t116865, uint32_t(4)); }); });
(void)({ const Value t116867 = P15_57144; ({ const Value t116868[] = {({ const Value t116869[] = {TX(7356)}; call(G.s_576, undefined, t116869, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t116867, NM(135), SITE(75729), t116868, uint32_t(4)); }); });
(void)({ const Value t116870 = P15_57144; ({ const Value t116871[] = {TX(7357), Value(0.5), TX(70), Value(0.9)}; invoke(t116870, NM(128), SITE(75730), t116871, uint32_t(4)); }); });
(void)({ const Value t116872 = P15_57144; ({ const Value t116873[] = {({ const Value t116874[] = {TX(7358)}; call(G.s_576, undefined, t116874, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116872, NM(135), SITE(75731), t116873, uint32_t(4)); }); });
(void)({ const Value t116875 = P15_57144; ({ const Value t116876[] = {({ const Value t116877[] = {TX(7359)}; call(G.s_576, undefined, t116877, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t116875, NM(128), SITE(75732), t116876, uint32_t(4)); }); });
(void)({ const Value t116878 = P15_57144; ({ const Value t116879[] = {TX(7360), Value(0.3), TX(123), Value(0.4)}; invoke(t116878, NM(128), SITE(75733), t116879, uint32_t(4)); }); });
(void)({ const Value t116880 = P15_57144; ({ const Value t116881[] = {({ const Value t116882[] = {TX(7361)}; call(G.s_576, undefined, t116882, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116880, NM(135), SITE(75734), t116881, uint32_t(4)); }); });
Value K2_57146 = ({ const Value t116883[] = {TX(7362)}; call(G.m_577, undefined, t116883, uint32_t(1)); });
(void)({ const Value t116884 = P15_57144; ({ const Value t116885[] = {K2_57146, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116884, NM(127), SITE(75735), t116885, uint32_t(4)); }); });
(void)({ const Value t116886 = P15_57144; ({ const Value t116887[] = {({ const Value t116888[] = {TX(7363)}; call(G.s_576, undefined, t116888, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t116886, NM(117), SITE(75736), t116887, uint32_t(4)); }); });
(void)({ const Value t116889 = P15_57144; ({ const Value t116890[] = {({ const Value t116891[] = {TX(7364)}; call(G.s_576, undefined, t116891, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t116889, NM(117), SITE(75737), t116890, uint32_t(4)); }); });
(void)({ const Value t116892 = P15_57144; ({ const Value t116893[] = {TX(287), ({ const Value t116894[] = {TX(7365)}; call(G.m_577, undefined, t116894, uint32_t(1)); }), TX(6947)}; invoke(t116892, NM(133), SITE(75738), t116893, uint32_t(3)); }); });
Value G22_57147 = ({ const Value t116895[] = {TX(7366)}; call(G.s_576, undefined, t116895, uint32_t(1)); });
(void)({ const Value t116896 = P15_57144; ({ const Value t116897[] = {G22_57147, TX(70)}; invoke(t116896, NM(129), SITE(75739), t116897, uint32_t(2)); }); });
{ double q2_57150 = 0.0;
for (; (q2_57150 < 15.0); (q2_57150 = (q2_57150 + 1.0))) {
for (Walk t116899(listed({Value(1.0), Value((-1.0))})); t116899.next();) { Value e_57151 = t116899.now();
{
double x_57152 = (34.0 + (q2_57150 * 2.1)); double y02_57153 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_57152 - 31.0)) * 0.88))); double y12_57154 = 81.6;
if (((y12_57154 - y02_57153) > 1.0)) {
(void)({ const Value t116900 = P15_57144; ({ const Value t116901[] = {glue({TX(89), Value(x_57152), TX(1), Value((less(e_57151, Value(0.0), 1) ? y02_57153 : y12_57154)), TX(69), Value(Jmin(66.0, (x_57152 + ((y12_57154 - y02_57153) * 0.7)))), TX(1), Value((less(e_57151, Value(0.0), 1) ? y12_57154 : y02_57153))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t116900, NM(128), SITE(75740), t116901, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t116902 = P15_57144; ({ const Value t116903[] = {G22_57147, Value(0.35), TX(123), Value(0.8)}; invoke(t116902, NM(128), SITE(75741), t116903, uint32_t(4)); }); });
(void)({ const Value t116904 = P15_57144; ({ const Value t116905[] = {({ const Value t116906[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring_579, undefined, t116906, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t116904, NM(129), SITE(75742), t116905, uint32_t(2)); }); });
(void)({ const Value t116907 = P15_57144; ({ const Value t116908[] = {TX(60), ({ const Value t116909[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring_579, undefined, t116909, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t116907, NM(133), SITE(75743), t116908, uint32_t(3)); }); });
{ double q2_57155 = 0.0;
for (; (q2_57155 < 24.0); (q2_57155 = (q2_57155 + 1.0))) {
{
double a2_57156 = ((q2_57155 * M_PI) / 12.0); double c2_57157 = std::cos(a2_57156); double t_57158 = std::sin(a2_57156);
(void)({ const Value t116911 = P15_57144; ({ const Value t116912[] = {({ const Value t116913[] = {Value((72.4 + (c2_57157 * 5.4))), Value((81.0 + (t_57158 * 5.4))), Value(0.42)}; call(G.ring_579, undefined, t116913, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t116911, NM(129), SITE(75744), t116912, uint32_t(3)); }); });
}
} }
(void)({ const Value t116914 = P15_57144; ({ const Value t116915[] = {TX(143), ({ const Value t116916[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring_579, undefined, t116916, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t116914, NM(133), SITE(75745), t116915, uint32_t(3)); }); });
(void)({ const Value t116917 = P15_57144; ({ const Value t116918[] = {TX(144), ({ const Value t116919[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring_579, undefined, t116919, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t116917, NM(133), SITE(75746), t116918, uint32_t(3)); }); });
(void)({ const Value t116920 = P15_57144; ({ const Value t116921[] = {({ const Value t116922[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring_579, undefined, t116922, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t116920, NM(128), SITE(75747), t116921, uint32_t(4)); }); });
(void)({ const Value t116923[] = {P15_57144, B14_57145, Value(65.0), Value(74.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t116923, uint32_t(6)); });
(void)({ const Value t116924 = P15_57144; ({ const Value t116925[] = {({ const Value t116926[] = {TX(7367)}; call(G.m_577, undefined, t116926, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t116924, NM(127), SITE(75748), t116925, uint32_t(4)); }); });
(void)({ const Value t116927 = P15_57144; ({ const Value t116928[] = {({ const Value t116929[] = {TX(7368)}; call(G.s_576, undefined, t116929, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t116927, NM(117), SITE(75749), t116928, uint32_t(4)); }); });
(void)({ const Value t116930 = P15_57144; ({ const Value t116931[] = {({ const Value t116932[] = {TX(7369)}; call(G.s_576, undefined, t116932, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116930, NM(128), SITE(75750), t116931, uint32_t(4)); }); });
(void)({ const Value t116933 = P15_57144; ({ const Value t116934[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t116933, NM(136), SITE(75751), t116934, uint32_t(4)); }); });
Value U2_57148 = ({ const Value t116935[] = {TX(7370)}; call(G.m_577, undefined, t116935, uint32_t(1)); });
(void)({ const Value t116936 = P15_57144; ({ const Value t116937[] = {U2_57148, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t116936, NM(127), SITE(75752), t116937, uint32_t(4)); }); });
(void)({ const Value t116938 = P15_57144; ({ const Value t116939[] = {({ const Value t116940[] = {TX(7371)}; call(G.s_576, undefined, t116940, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t116938, NM(128), SITE(75753), t116939, uint32_t(4)); }); });
(void)({ const Value t116941 = P15_57144; ({ const Value t116942[] = {({ const Value t116943[] = {TX(7372)}; call(G.s_576, undefined, t116943, uint32_t(1)); }), TX(70)}; invoke(t116941, NM(129), SITE(75754), t116942, uint32_t(2)); }); });
(void)({ const Value t116944 = P15_57144; ({ const Value t116945[] = {({ const Value t116946[] = {TX(7373)}; call(G.s_576, undefined, t116946, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t116944, NM(135), SITE(75755), t116945, uint32_t(4)); }); });
{ double x_57159 = 27.0;
for (; (x_57159 < 60.0); (void)(x_57159 = (x_57159 + 2.2))) {
(void)({ const Value t116948 = P15_57144; ({ const Value t116949[] = {glue({TX(89), Value(x_57159), TX(1), Value(((x_57159 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_57159 - 41.0) * 1.0))))), TX(69), Value((x_57159 + 1.0)), TX(1), Value((39.0 + ((x_57159 - 27.0) * 0.16)))}), Value(0.25), TX(70), Value(0.7)}; invoke(t116948, NM(128), SITE(75756), t116949, uint32_t(4)); }); });
} }
(void)({ const Value t116950 = P15_57144; ({ const Value t116951[] = {({ const Value t116952[] = {TX(7374)}; call(G.s_576, undefined, t116952, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t116950, NM(128), SITE(75757), t116951, uint32_t(4)); }); });
for (Walk t116953(listed({Value(20.4), Value(32.6), Value(45.0)})); t116953.next();) { Value x_57160 = t116953.now();
(void)({ const Value t116954 = P15_57144; ({ const Value t116955[] = {glue({TX(89), x_57160, TX(1), Value((less(x_57160, Value(40.0), 1) ? 30.0 : 35.0)), TX(69), Value((num(x_57160) * 0.98)), TX(7375)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t116954, NM(128), SITE(75758), t116955, uint32_t(4)); }); });
}
(void)({ const Value t116956 = P15_57144; ({ const Value t116957[] = {({ const Value t116958[] = {TX(7376)}; call(G.s_576, undefined, t116958, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t116956, NM(129), SITE(75759), t116957, uint32_t(2)); }); });
(void)({ const Value t116959 = P15_57144; ({ const Value t116960[] = {({ const Value t116961[] = {TX(7377)}; call(G.s_576, undefined, t116961, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t116959, NM(129), SITE(75760), t116960, uint32_t(2)); }); });
(void)({ const Value t116962 = P15_57144; ({ const Value t116963[] = {({ const Value t116964[] = {TX(7377)}; call(G.s_576, undefined, t116964, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(59), Value(0.9)}), listed({Value(0.5), TX(59), Value(0.0)}), listed({Value(1.0), TX(59), Value(0.5)})})}; invoke(t116962, NM(135), SITE(75761), t116963, uint32_t(4)); }); });
(void)({ const Value t116965 = P15_57144; ({ const Value t116966[] = {({ const Value t116967[] = {TX(7378)}; call(G.s_576, undefined, t116967, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t116965, NM(128), SITE(75762), t116966, uint32_t(4)); }); });
Value O2_57149 = ({ const Value t116968[] = {TX(7379)}; call(G.m_577, undefined, t116968, uint32_t(1)); });
(void)({ const Value t116969 = P15_57144; ({ const Value t116970[] = {({ const Value t116971[] = {TX(7380)}; call(G.m_577, undefined, t116971, uint32_t(1)); })}; invoke(t116969, NM(116), SITE(75763), t116970, uint32_t(1)); }); });
(void)({ const Value t116972 = P15_57144; ({ const Value t116973[] = {({ const Value t116974[] = {TX(7380)}; call(G.m_577, undefined, t116974, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.35), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t116972, NM(127), SITE(75764), t116973, uint32_t(4)); }); });
(void)({ const Value t116975 = P15_57144; ({ const Value t116976[] = {O2_57149, TX(70)}; invoke(t116975, NM(116), SITE(75765), t116976, uint32_t(2)); }); });
(void)({ const Value t116977 = P15_57144; ({ const Value t116978[] = {O2_57149, Value(0.35), TX(123), Value(0.8)}; invoke(t116977, NM(117), SITE(75766), t116978, uint32_t(4)); }); });
for (Walk t116979(listed({Value(0.0), Value(11.6)})); t116979.next();) { Value x_57161 = t116979.now();
{
(void)({ const Value t116980 = P15_57144; ({ const Value t116981[] = {x_57161, Value(37.4), Value(5.2), Value(5.2), Value(less(x_57161, Value(0.0), 1))}; invoke(t116980, NM(153), SITE(75767), t116981, uint32_t(5)); }); });
(void)({ const Value t116982 = P15_57144; const Value t116983 = element(t116982, (truthy(x_57161) ? TX(7381) : TX(2562))); ({ const Value t116984[] = {({ const Value t116985[] = {x_57161, Value(37.4), Value(4.9)}; call(G.ring_579, undefined, t116985, uint32_t(3)); }), Value(0.5), TX(128), Value(0.9)}; call(t116983, t116982, t116984, uint32_t(4)); }); });
}
}
return undefined;
}
// function 16949
Value w8484(const Call& c) { (void)c;   const Value x_57241 = c.fn->held_()[0]; const Value z_57243 = c.fn->held_()[1]; const Value y_57242 = c.fn->held_()[2];  Value t_57248 = c[0]; 
Value h4_57249 = ({ const Value t117971 = t_57248; ({ const Value t117972[] = {TX(253)}; invoke(t117971, NM(202), SITE(76107), t117972, uint32_t(1)); }); }); const Value t117979 = listOf(({ const Value t117977 = ({ const Value t117975 = ({ const Value t117973 = t_57248; ({ const Value t117974[] = {TX(253), TX(2)}; invoke(t117973, NM(1654), SITE(76108), t117974, uint32_t(2)); }); }); ({ const Value t117976[] = {TX(1)}; invoke(t117975, NM(20), SITE(76109), t117976, uint32_t(1)); }); }); ({ const Value t117978[] = {global(NM(305), SITE(76110))}; invoke(t117977, NM(16), SITE(76111), t117978, uint32_t(1)); }); })); Value a2_57250 = element(t117979, 0.0); Value b_57251 = element(t117979, 1.0);
return glue({add(x_57241, Value((num(a2_57250) * num(z_57243)))), TX(1), add(y_57242, Value((num(b_57251) * num(z_57243)))), (truthy(h4_57249) ? TX(253) : TX(2))});
}
// room 19368
Value w8546(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_57705 = 0.0;
for (Walk t120997(({ const Value t120998 = G.kept3_617; invoke(t120998, NM(1411), SITE(77178), nullptr, uint32_t(0)); })); t120997.next();) { Value m3_57706 = t120997.now();
(void)(sum5_57705 = ({ double t121000 = sum5_57705; (t121000 + (truthy(m3_57706) ? (({ Value t120999 = get(get(m3_57706, NM(189), SITE(77179)), NM(29), SITE(77180)); (num(t120999) * num(get(get(m3_57706, NM(189), SITE(77181)), NM(42), SITE(77182)))); }) * 8.0) : 0.0)); }));
}
for (Walk t121001(G.kept3_617); t121001.next();) { const Value t121002 = listOf(t121001.now()); Value k_57707 = element(t121002, 0.0); Value m3_57708 = element(t121002, 1.0);
{
if (({ double t121003 = sum5_57705; (t121003 <= G.ROOM_619); })) {
break;
}
if (truthy(({ const Value t121004 = m3_57708; !truthy(t121004) ? t121004 : Value(less(get(G.kept3_617, NM(111), SITE(77183)), Value(1.0), 1)); }))) {
{
(void)(sum5_57705 = ({ double t121006 = sum5_57705; (t121006 - (({ Value t121005 = get(get(m3_57708, NM(189), SITE(77184)), NM(29), SITE(77185)); (num(t121005) * num(get(get(m3_57708, NM(189), SITE(77186)), NM(42), SITE(77187)))); }) * 8.0)); }));
(void)({ Value t121009 = get(m3_57708, NM(189), SITE(77190)); ({ const double t121008 = ({ const double t121007 = 0.0; set(get(m3_57708, NM(239), SITE(77188)), NM(29), Value(t121007), SITE(77189)); t121007; }); set(t121009, NM(29), Value(t121008), SITE(77191)); t121008; }); });
if (truthy(get(m3_57708, NM(216), SITE(77192)))) {
(void)({ const double t121010 = 0.0; set(get(m3_57708, NM(216), SITE(77193)), NM(29), Value(t121010), SITE(77194)); t121010; });
}
(void)({ const Value t121011 = G.kept3_617; ({ const Value t121012[] = {k_57707}; invoke(t121011, NM(115), SITE(77195), t121012, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// once 25397
Value w8693(const Call& c) { (void)c;     Value n3_58117 = c[0]; Value f3_58118 = c[1]; 
return Value(function(w8694, "", 1, {n3_58117, f3_58118}, 2));
}
// bonnet 25896
Value w8734(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58331 = c[0]; 
Value b_58332 = ({ const Value t122919[] = {TX(8356)}; call(G.shut_739, undefined, t122919, uint32_t(1)); });
(void)({ const Value t122920 = P15_58331; ({ const Value t122921[] = {b_58332, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t122920, NM(127), SITE(78034), t122921, uint32_t(4)); }); });
(void)({ const Value t122922 = P15_58331; ({ const Value t122923[] = {({ const Value t122924[] = {TX(8357)}; call(G.run2_740, undefined, t122924, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t122922, NM(117), SITE(78035), t122923, uint32_t(4)); }); });
(void)({ const Value t122925 = P15_58331; ({ const Value t122926[] = {({ const Value t122927[] = {TX(8358)}; call(G.run2_740, undefined, t122927, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122925, NM(117), SITE(78036), t122926, uint32_t(4)); }); });
(void)({ const Value t122928 = P15_58331; ({ const Value t122929[] = {({ const Value t122930[] = {TX(8359)}; call(G.run2_740, undefined, t122930, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122928, NM(117), SITE(78037), t122929, uint32_t(4)); }); });
for (Walk t122931(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t122931.next();) { Value y_58333 = t122931.now();
(void)({ const Value t122932 = P15_58331; ({ const Value t122933[] = {glue({TX(8360), y_58333, TX(8361)}), Value(0.45), TX(70), Value(0.8)}; invoke(t122932, NM(117), SITE(78038), t122933, uint32_t(4)); }); });
}
return undefined;
}
// draw 27334
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58575 = c[0]; 
(void)({ const Value t125807 = P15_58575; ({ const Value t125808[] = {TX(8883), Value(1.6), TX(70), Value(1.0)}; invoke(t125807, NM(128), SITE(78993), t125808, uint32_t(4)); }); });
(void)({ const Value t125809 = P15_58575; ({ const Value t125810[] = {({ const Value t125811[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov4_741, undefined, t125811, uint32_t(4)); }), TX(70)}; invoke(t125809, NM(129), SITE(78994), t125810, uint32_t(2)); }); });
(void)({ const Value t125812 = P15_58575; ({ const Value t125813[] = {({ const Value t125814[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov4_741, undefined, t125814, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t125812, NM(148), SITE(78995), t125813, uint32_t(4)); }); });
(void)({ const Value t125815[] = {P15_58575, ({ const Value t125816[] = {TX(8884)}; call(G.run2_740, undefined, t125816, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube4_756, undefined, t125815, uint32_t(5)); });
(void)({ const Value t125817[] = {P15_58575, ({ const Value t125818[] = {TX(8885)}; call(G.run2_740, undefined, t125818, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t125817, uint32_t(5)); });
(void)({ const Value t125819 = P15_58575; ({ const Value t125820[] = {({ const Value t125821[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box4_742, undefined, t125821, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t125819, NM(129), SITE(78996), t125820, uint32_t(2)); }); });
(void)({ const Value t125822 = P15_58575; ({ const Value t125823[] = {({ const Value t125824[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov4_741, undefined, t125824, uint32_t(3)); }), TX(59), Value(0.8)}; invoke(t125822, NM(129), SITE(78997), t125823, uint32_t(3)); }); });
(void)({ const Value t125825 = P15_58575; ({ const Value t125826[] = {({ const Value t125827[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t125827, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t125825, NM(129), SITE(78998), t125826, uint32_t(2)); }); });
(void)({ const Value t125828[] = {P15_58575, TX(8886), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125828, uint32_t(5)); });
return undefined;
}
// sec2 28237
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value d_58779 = c[0]; Value n3_58780 = c[1]; 
Value s2_58781 = ({ const Value t126598[] = {d_58779}; call(G.cut_802, undefined, t126598, uint32_t(1)); }); Value out10_58782 = Value(array());
{ Value i_58783 = n3_58780;
for (; ({ Value t126600 = i_58783; less(t126600, lengthOf(s2_58781, SITE(79295)), 0); }); (i_58783 = Value((num(i_58783) + 1.0)))) {
{
Value p_58784 = ({ Arr* t126601 = array(2); spread(t126601, ({ const Value t126602 = element(element(s2_58781, (num(i_58783) - 1.0)), 1.0); ({ const Value t126603[] = {Value((-2.0))}; invoke(t126602, NM(74), SITE(79296), t126603, uint32_t(1)); }); })); spread(t126601, element(element(s2_58781, i_58783), 1.0)); Value{t126601}; }); Value c2_58785 = element(element(s2_58781, i_58783), 0.0); double N8_58786 = (equal(c2_58785, TX(473)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_58782, SITE(79297)))) {
(void)({ const Value t126604 = out10_58782; ({ const Value t126605[] = {listed({element(p_58784, 0.0), element(p_58784, 1.0)})}; invoke(t126604, NM(2), SITE(79298), t126605, uint32_t(1)); }); });
}
{ double k_58787 = 1.0;
for (; (k_58787 <= N8_58786); (k_58787 = (k_58787 + 1.0))) {
{
double t_58788 = (k_58787 / N8_58786); double u_58789 = (1.0 - t_58788); Value w_58790 = (equal(c2_58785, TX(473)) ? listed({Value(u_58789), Value(t_58788)}) : (equal(c2_58785, TX(393)) ? listed({Value((u_58789 * u_58789)), Value(((2.0 * u_58789) * t_58788)), Value((t_58788 * t_58788))}) : listed({Value(((u_58789 * u_58789) * u_58789)), Value((((3.0 * u_58789) * u_58789) * t_58788)), Value((((3.0 * u_58789) * t_58788) * t_58788)), Value(((t_58788 * t_58788) * t_58788))})));
(void)({ const Value t126607 = out10_58782; ({ const Value t126608[] = {({ const Value t126609 = listed({Value(0.0), Value(1.0)}); ({ const Value t126610[] = {Value(function(w8845, "", 1, {w_58790, p_58784}, 2))}; invoke(t126609, NM(16), SITE(79299), t126610, uint32_t(1)); }); })}; invoke(t126607, NM(2), SITE(79300), t126608, uint32_t(1)); }); });
}
} }
}
} }
return out10_58782;
}
// g 29026
Value f8881(double d_58990) { Globals& G = *now_; 
return ({ const Value t127943[] = {glue({TX(122), Value((53.4 + d_58990)), TX(9279), Value((54.0 + d_58990)), TX(9280), Value((54.6 + d_58990)), TX(67), Value((61.0 - d_58990)), TX(9281), Value((62.4 - d_58990)), TX(9282), Value((64.6 - d_58990)), TX(1), Value((76.0 - d_58990)), TX(9283), Value((78.0 - d_58990)), TX(9079), Value((78.8 - d_58990)), TX(160), Value((78.9 - d_58990))})}; call(G.sym_803, undefined, t127943, uint32_t(1)); });
}
// front 29311
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59050 = c[0]; 
Value D11_59051 = ({ const Value t128333[] = {G.F22_826}; call(G.sym_803, undefined, t128333, uint32_t(1)); }); Value R6_59052 = ({ const Value t128334[] = {TX(9371)}; call(G.sym_803, undefined, t128334, uint32_t(1)); });
(void)({ const Value t128335 = P15_59050; ({ const Value t128336[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t128335, NM(150), SITE(79989), t128336, uint32_t(3)); }); });
(void)({ const Value t128337[] = {P15_59050, Value(123.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t128337, uint32_t(4)); });
(void)({ const Value t128338 = P15_59050; ({ const Value t128339[] = {D11_59051}; invoke(t128338, NM(116), SITE(79990), t128339, uint32_t(1)); }); });
(void)({ const Value t128340[] = {P15_59050, D11_59051, Value(86.0), Value(34.0), Value(182.0)}; call(G.round6_807, undefined, t128340, uint32_t(5)); });
(void)({ const Value t128341[] = {P15_59050, D11_59051, Value(88.0), Value(104.0), Value(126.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128341, uint32_t(7)); });
(void)({ const Value t128342 = P15_59050; ({ const Value t128343[] = {R6_59052, TX(165)}; invoke(t128342, NM(116), SITE(79991), t128343, uint32_t(2)); }); });
(void)({ const Value t128344 = P15_59050; ({ const Value t128345[] = {R6_59052, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128344, NM(127), SITE(79992), t128345, uint32_t(4)); }); });
(void)({ const Value t128346 = P15_59050; ({ const Value t128347[] = {TX(9372), Value(0.8), TX(123), Value(0.6)}; invoke(t128346, NM(117), SITE(79993), t128347, uint32_t(4)); }); });
Value W9_59053 = TX(9373);
(void)({ const Value t128348[] = {P15_59050, W9_59053, TX(9374), Value(133.0), Value(175.0)}; call(G.pane3_810, undefined, t128348, uint32_t(5)); });
(void)({ const Value t128349 = P15_59050; ({ const Value t128350[] = {W9_59053, Value(0.6), TX(152), Value(0.7)}; invoke(t128349, NM(117), SITE(79994), t128350, uint32_t(4)); }); });
(void)({ const Value t128351 = P15_59050; ({ const Value t128352[] = {W9_59053, Value(0.25), TX(123), Value(0.4)}; invoke(t128351, NM(117), SITE(79995), t128352, uint32_t(4)); }); });
(void)({ const Value t128353 = P15_59050; ({ const Value t128354[] = {TX(9375), Value(0.9), TX(152), Value(0.95)}; invoke(t128353, NM(117), SITE(79996), t128354, uint32_t(4)); }); });
(void)({ const Value t128355 = P15_59050; ({ const Value t128356[] = {TX(9376), Value(0.9), TX(152), Value(0.95)}; invoke(t128355, NM(117), SITE(79997), t128356, uint32_t(4)); }); });
for (Walk t128357(listed({Value(11.0), Value(57.0)})); t128357.next();) { Value x_59057 = t128357.now();
(void)({ const Value t128358 = P15_59050; ({ const Value t128359[] = {({ const Value t128360[] = {x_59057, Value(131.6), Value(1.3)}; call(G.ell_805, undefined, t128360, uint32_t(3)); }), TX(152)}; invoke(t128358, NM(116), SITE(79998), t128359, uint32_t(2)); }); });
}
(void)({ const Value t128361 = P15_59050; ({ const Value t128362[] = {TX(9377), Value(0.45), TX(123), Value(0.45)}; invoke(t128361, NM(128), SITE(79999), t128362, uint32_t(4)); }); });
(void)({ const Value t128363 = P15_59050; ({ const Value t128364[] = {TX(9378), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128363, NM(127), SITE(80000), t128364, uint32_t(4)); }); });
(void)({ const Value t128365 = P15_59050; ({ const Value t128366[] = {TX(9379), Value(0.45), TX(281), Value(0.6)}; invoke(t128365, NM(117), SITE(80001), t128366, uint32_t(4)); }); });
(void)({ const Value t128367 = P15_59050; ({ const Value t128368[] = {TX(9380), Value(0.4), TX(281), Value(0.55)}; invoke(t128367, NM(117), SITE(80002), t128368, uint32_t(4)); }); });
Value G22_59054 = TX(9381);
(void)({ const Value t128369 = P15_59050; ({ const Value t128370[] = {G22_59054}; invoke(t128369, NM(116), SITE(80003), t128370, uint32_t(1)); }); });
(void)({ const Value t128371 = P15_59050; ({ const Value t128372[] = {G22_59054, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t128371, NM(127), SITE(80004), t128372, uint32_t(4)); }); });
(void)({ const Value t128373 = P15_59050; ({ const Value t128374[] = {G22_59054, Value(0.8), TX(152), Value(0.8)}; invoke(t128373, NM(117), SITE(80005), t128374, uint32_t(4)); }); });
(void)({ const Value t128375 = P15_59050; ({ const Value t128376[] = {G22_59054, Value(0.3), TX(123), Value(0.5)}; invoke(t128375, NM(117), SITE(80006), t128376, uint32_t(4)); }); });
{ double x_59058 = 6.0;
for (; (x_59058 < 58.0); (void)(x_59058 = (x_59058 + 2.3))) {
(void)({ const Value t128378 = P15_59050; ({ const Value t128379[] = {glue({TX(89), Value(x_59058), TX(9382), Value(x_59058), TX(7068)}), Value(1.2), TX(70), Value(1.0)}; invoke(t128378, NM(128), SITE(80007), t128379, uint32_t(4)); }); });
} }
(void)({ const Value t128380 = P15_59050; ({ const Value t128381[] = {({ const Value t128382[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_805, undefined, t128382, uint32_t(3)); }), TX(281), Value(0.35)}; invoke(t128380, NM(116), SITE(80008), t128381, uint32_t(3)); }); });
(void)({ const Value t128383 = P15_59050; ({ const Value t128384[] = {({ const Value t128385[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_805, undefined, t128385, uint32_t(3)); })}; invoke(t128383, NM(116), SITE(80009), t128384, uint32_t(1)); }); });
(void)({ const Value t128386 = P15_59050; ({ const Value t128387[] = {({ const Value t128388[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_805, undefined, t128388, uint32_t(3)); }), Value(1.6), TX(152), Value(0.95)}; invoke(t128386, NM(117), SITE(80010), t128387, uint32_t(4)); }); });
(void)({ const Value t128389 = P15_59050; ({ const Value t128390[] = {({ const Value t128391[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_805, undefined, t128391, uint32_t(3)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t128389, NM(117), SITE(80011), t128390, uint32_t(4)); }); });
(void)({ const Value t128392 = P15_59050; ({ const Value t128393[] = {({ const Value t128394[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_805, undefined, t128394, uint32_t(4)); }), TX(281), Value(0.5)}; invoke(t128392, NM(129), SITE(80012), t128393, uint32_t(3)); }); });
(void)({ const Value t128395 = P15_59050; ({ const Value t128396[] = {({ const Value t128397[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128397, uint32_t(3)); }), TX(116)}; invoke(t128395, NM(129), SITE(80013), t128396, uint32_t(2)); }); });
(void)({ const Value t128398 = P15_59050; ({ const Value t128399[] = {({ const Value t128400[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128400, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128398, NM(128), SITE(80014), t128399, uint32_t(4)); }); });
(void)({ const Value t128401 = P15_59050; ({ const Value t128402[] = {({ const Value t128403[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_805, undefined, t128403, uint32_t(3)); }), TX(129)}; invoke(t128401, NM(129), SITE(80015), t128402, uint32_t(2)); }); });
(void)({ const Value t128404 = P15_59050; ({ const Value t128405[] = {TX(117), ({ const Value t128406[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_805, undefined, t128406, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t128404, NM(133), SITE(80016), t128405, uint32_t(3)); }); });
{ double x_59059 = 55.6;
for (; (x_59059 < 70.0); (void)(x_59059 = (x_59059 + 1.9))) {
(void)({ const Value t128408 = P15_59050; ({ const Value t128409[] = {glue({TX(89), Value(x_59059), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_59059 - 62.4), 2.0))))), TX(69), Value(x_59059), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_59059 - 62.4), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t128408, NM(128), SITE(80017), t128409, uint32_t(4)); }); });
} }
Value V5_59055 = ({ const Value t128410[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box5_806, undefined, t128410, uint32_t(5)); });
(void)({ const Value t128411 = P15_59050; ({ const Value t128412[] = {V5_59055, TX(152)}; invoke(t128411, NM(129), SITE(80018), t128412, uint32_t(2)); }); });
(void)({ const Value t128413 = P15_59050; ({ const Value t128414[] = {V5_59055, Value(0.35), TX(123), Value(0.7)}; invoke(t128413, NM(128), SITE(80019), t128414, uint32_t(4)); }); });
(void)({ const Value t128415 = P15_59050; ({ const Value t128416[] = {TX(143), ({ const Value t128417[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box5_806, undefined, t128417, uint32_t(5)); }), TX(149)}; invoke(t128415, NM(133), SITE(80020), t128416, uint32_t(3)); }); });
{ double x_59060 = 55.0;
for (; (x_59060 < 72.0); (void)(x_59060 = (x_59060 + 2.0))) {
(void)({ const Value t128419 = P15_59050; ({ const Value t128420[] = {glue({TX(89), Value(x_59060), TX(9383)}), Value(0.25), TX(123), Value(0.25)}; invoke(t128419, NM(128), SITE(80021), t128420, uint32_t(4)); }); });
} }
Value K2_59056 = ({ const Value t128421[] = {TX(9384)}; call(G.sym_803, undefined, t128421, uint32_t(1)); });
(void)({ const Value t128422 = P15_59050; ({ const Value t128423[] = {K2_59056, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128422, NM(116), SITE(80022), t128423, uint32_t(2)); }); });
(void)({ const Value t128424 = P15_59050; ({ const Value t128425[] = {K2_59056, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.68), TX(92), Value(0.5)}), listed({Value(0.82), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128424, NM(127), SITE(80023), t128425, uint32_t(4)); }); });
(void)({ const Value t128426 = P15_59050; ({ const Value t128427[] = {K2_59056, Value(0.4), TX(123), Value(0.7)}; invoke(t128426, NM(117), SITE(80024), t128427, uint32_t(4)); }); });
(void)({ const Value t128428 = P15_59050; ({ const Value t128429[] = {TX(9385), Value(0.4), TX(123), Value(0.6)}; invoke(t128428, NM(128), SITE(80025), t128429, uint32_t(4)); }); });
(void)({ const Value t128430 = P15_59050; ({ const Value t128431[] = {({ const Value t128432[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128432, uint32_t(5)); }), TX(70)}; invoke(t128430, NM(116), SITE(80026), t128431, uint32_t(2)); }); });
(void)({ const Value t128433 = P15_59050; ({ const Value t128434[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t128433, NM(136), SITE(80027), t128434, uint32_t(4)); }); });
return undefined;
}
// bonnet 33815
Value w9080(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60232 = c[0]; 
Value d_60233 = ({ const Value t136241[] = {TX(10927)}; call(G.shut_739, undefined, t136241, uint32_t(1)); });
(void)({ const Value t136242 = P15_60232; ({ const Value t136243[] = {d_60233}; invoke(t136242, NM(116), SITE(83031), t136243, uint32_t(1)); }); });
(void)({ const Value t136244 = P15_60232; ({ const Value t136245[] = {d_60233, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136244, NM(127), SITE(83032), t136245, uint32_t(4)); }); });
(void)({ const Value t136246 = P15_60232; ({ const Value t136247[] = {({ const Value t136248[] = {TX(10928)}; call(G.run2_740, undefined, t136248, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136246, NM(117), SITE(83033), t136247, uint32_t(4)); }); });
(void)({ const Value t136249 = P15_60232; ({ const Value t136250[] = {({ const Value t136251[] = {TX(10929)}; call(G.run2_740, undefined, t136251, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136249, NM(117), SITE(83034), t136250, uint32_t(4)); }); });
return undefined;
}
// rear 34660
Value w9115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60443 = c[0]; 
(void)({ const Value t137855 = P15_60443; ({ const Value t137856[] = {({ const Value t137857[] = {TX(11201)}; call(G.half_737, undefined, t137857, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137855, NM(116), SITE(83590), t137856, uint32_t(2)); }); });
(void)({ const Value t137858 = P15_60443; ({ const Value t137859[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t137858, NM(150), SITE(83591), t137859, uint32_t(3)); }); });
for (Walk t137860(listed({Value(1.0), Value((-1.0))})); t137860.next();) { Value s2_60448 = t137860.now();
{
Value d_60449 = ({ const Value t137861[] = {glue({Value((num(s2_60448) * 17.0)), TX(11202), Value((num(s2_60448) * 21.0)), TX(11203), Value((num(s2_60448) * 57.0)), TX(11126), Value((num(s2_60448) * 59.0)), TX(11204)})}; call(G.shut_739, undefined, t137861, uint32_t(1)); });
(void)({ const Value t137862 = P15_60443; ({ const Value t137863[] = {d_60449, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t137862, NM(127), SITE(83592), t137863, uint32_t(4)); }); });
}
}
(void)({ const Value t137864 = P15_60443; ({ const Value t137865[] = {TX(11205), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t137864, NM(128), SITE(83593), t137865, uint32_t(4)); }); });
Value G22_60444 = ({ const Value t137866[] = {TX(11206)}; call(G.half_737, undefined, t137866, uint32_t(1)); });
(void)({ const Value t137867 = P15_60443; ({ const Value t137868[] = {G22_60444, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t137867, NM(116), SITE(83594), t137868, uint32_t(2)); }); });
(void)({ const Value t137869 = P15_60443; ({ const Value t137870[] = {G22_60444, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t137869, NM(127), SITE(83595), t137870, uint32_t(4)); }); });
(void)({ const Value t137871 = P15_60443; ({ const Value t137872[] = {G22_60444, Value(0.5), TX(70), Value(0.8)}; invoke(t137871, NM(117), SITE(83596), t137872, uint32_t(4)); }); });
(void)({ const Value t137873 = P15_60443; ({ const Value t137874[] = {({ const Value t137875[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t137875, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137873, NM(116), SITE(83597), t137874, uint32_t(2)); }); });
(void)({ const Value t137876 = P15_60443; ({ const Value t137877[] = {({ const Value t137878[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t137878, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t137876, NM(117), SITE(83598), t137877, uint32_t(4)); }); });
for (Walk t137879(listed({Value((-6.8)), Value(6.8)})); t137879.next();) { Value x_60450 = t137879.now();
for (Walk t137880(listed({Value(26.4), Value(34.6)})); t137880.next();) { Value y_60451 = t137880.now();
(void)({ const Value t137881 = P15_60443; ({ const Value t137882[] = {({ const Value t137883[] = {x_60450, y_60451, Value(0.8)}; call(G.ov4_741, undefined, t137883, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t137881, NM(116), SITE(83599), t137882, uint32_t(2)); }); });
}
}
(void)({ const Value t137884 = P15_60443; ({ const Value t137885[] = {TX(11207), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t137884, NM(128), SITE(83600), t137885, uint32_t(4)); }); });
(void)({ const Value t137886 = P15_60443; ({ const Value t137887[] = {TX(11208), Value(0.5), TX(92), Value(0.3)}; invoke(t137886, NM(128), SITE(83601), t137887, uint32_t(4)); }); });
(void)({ const Value t137888 = P15_60443; ({ const Value t137889[] = {TX(11209), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t137888, NM(128), SITE(83602), t137889, uint32_t(4)); }); });
Value C7_60445 = ({ const Value t137890[] = {TX(11210)}; call(G.shut_739, undefined, t137890, uint32_t(1)); });
(void)({ const Value t137891 = P15_60443; ({ const Value t137892[] = {C7_60445, TX(120)}; invoke(t137891, NM(129), SITE(83603), t137892, uint32_t(2)); }); });
(void)({ const Value t137893 = P15_60443; ({ const Value t137894[] = {C7_60445, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.08)})})}; invoke(t137893, NM(135), SITE(83604), t137894, uint32_t(4)); }); });
(void)({ const Value t137895 = P15_60443; ({ const Value t137896[] = {({ const Value t137897[] = {TX(11211)}; call(G.run2_740, undefined, t137897, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t137895, NM(128), SITE(83605), t137896, uint32_t(4)); }); });
Value D11_60446 = ({ const Value t137898[] = {TX(11212)}; call(G.half_737, undefined, t137898, uint32_t(1)); });
(void)({ const Value t137899 = P15_60443; ({ const Value t137900[] = {D11_60446, TX(120)}; invoke(t137899, NM(116), SITE(83606), t137900, uint32_t(2)); }); });
(void)({ const Value t137901 = P15_60443; ({ const Value t137902[] = {D11_60446, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.12), TX(281), Value(0.1)}), listed({Value(0.34), TX(113), Value(0.14)}), listed({Value(0.42), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t137901, NM(127), SITE(83607), t137902, uint32_t(4)); }); });
(void)({ const Value t137903 = P15_60443; ({ const Value t137904[] = {D11_60446, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.1), TX(92), Value(0.1)}), listed({Value(0.2), TX(70), Value(0.12)}), listed({Value(0.3), TX(70), Value(0.16)}), listed({Value(0.42), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.14)}), listed({Value(0.58), TX(92), Value(0.08)}), listed({Value(0.7), TX(70), Value(0.16)}), listed({Value(0.8), TX(70), Value(0.12)}), listed({Value(0.9), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137903, NM(131), SITE(83608), t137904, uint32_t(4)); }); });
(void)({ const Value t137905 = P15_60443; ({ const Value t137906[] = {({ const Value t137907[] = {TX(11213)}; call(G.run2_740, undefined, t137907, uint32_t(1)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t137905, NM(117), SITE(83609), t137906, uint32_t(4)); }); });
(void)({ const Value t137908 = P15_60443; ({ const Value t137909[] = {({ const Value t137910[] = {TX(11214)}; call(G.run2_740, undefined, t137910, uint32_t(1)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t137908, NM(117), SITE(83610), t137909, uint32_t(4)); }); });
Value L5_60447 = ({ const Value t137911[] = {TX(11215)}; call(G.half_737, undefined, t137911, uint32_t(1)); });
(void)({ const Value t137912 = P15_60443; ({ const Value t137913[] = {L5_60447, TX(120)}; invoke(t137912, NM(116), SITE(83611), t137913, uint32_t(2)); }); });
(void)({ const Value t137914 = P15_60443; ({ const Value t137915[] = {L5_60447, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137914, NM(127), SITE(83612), t137915, uint32_t(4)); }); });
(void)({ const Value t137916 = P15_60443; ({ const Value t137917[] = {({ const Value t137918[] = {TX(11216)}; call(G.run2_740, undefined, t137918, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137916, NM(117), SITE(83613), t137917, uint32_t(4)); }); });
(void)({ const Value t137919 = P15_60443; ({ const Value t137920[] = {({ const Value t137921[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov4_741, undefined, t137921, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t137919, NM(129), SITE(83614), t137920, uint32_t(2)); }); });
(void)({ const Value t137922 = P15_60443; ({ const Value t137923[] = {TX(60), ({ const Value t137924[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_741, undefined, t137924, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t137922, NM(133), SITE(83615), t137923, uint32_t(3)); }); });
(void)({ const Value t137925 = P15_60443; ({ const Value t137926[] = {TX(143), ({ const Value t137927[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov4_741, undefined, t137927, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t137925, NM(133), SITE(83616), t137926, uint32_t(3)); }); });
(void)({ const Value t137928 = P15_60443; ({ const Value t137929[] = {({ const Value t137930[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov4_741, undefined, t137930, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t137928, NM(128), SITE(83617), t137929, uint32_t(4)); }); });
(void)({ const Value t137931 = P15_60443; ({ const Value t137932[] = {({ const Value t137933[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_741, undefined, t137933, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t137931, NM(135), SITE(83618), t137932, uint32_t(4)); }); });
(void)({ const Value t137934 = P15_60443; ({ const Value t137935[] = {({ const Value t137936[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t137936, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t137934, NM(116), SITE(83619), t137935, uint32_t(2)); }); });
(void)({ const Value t137937 = P15_60443; ({ const Value t137938[] = {TX(1798), ({ const Value t137939[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box4_742, undefined, t137939, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t137937, NM(133), SITE(83620), t137938, uint32_t(3)); }); });
if (!truthy(get(get(P15_60443, NM(171), SITE(83621)), NM(1185), SITE(83622)))) {
{
(void)({ const Value t137940 = P15_60443; ({ const Value t137941[] = {TX(11217), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t137940, NM(116), SITE(83623), t137941, uint32_t(2)); }); });
Value W9_60452 = TX(11218);
(void)({ const Value t137942 = P15_60443; ({ const Value t137943[] = {W9_60452, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137942, NM(116), SITE(83624), t137943, uint32_t(2)); }); });
(void)({ const Value t137944 = P15_60443; ({ const Value t137945[] = {W9_60452, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(0.9), TX(92), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t137944, NM(127), SITE(83625), t137945, uint32_t(4)); }); });
(void)({ const Value t137946 = P15_60443; ({ const Value t137947[] = {TX(11219), Value(0.5), TX(70), Value(0.8)}; invoke(t137946, NM(117), SITE(83626), t137947, uint32_t(4)); }); });
(void)({ const Value t137948 = P15_60443; ({ const Value t137949[] = {TX(11220), TX(120)}; invoke(t137948, NM(129), SITE(83627), t137949, uint32_t(2)); }); });
}
}
return undefined;
}
// mirror 35803
Value w9255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_61225 = c[0]; 
const Value t139922 = self; needObject(t139922); Value P15_61226 = get(t139922, NM(876), SITE(84226)); Value O2_61227 = get(t139922, NM(2886), SITE(84227)); Value s2_61228 = get(t139922, NM(103), SITE(84228)); const Value t139923 = listOf(get(q2_61225, NM(81), SITE(84229))); Value u_61229 = element(t139923, 0.0); Value v_61230 = element(t139923, 1.0); const Value t139924 = listOf(get(q2_61225, NM(111), SITE(84230))); Value w_61231 = element(t139924, 0.0); Value h4_61232 = element(t139924, 1.0); Value col_61233 = ({ const Value t139925 = get(q2_61225, NM(178), SITE(84231)); truthy(t139925) ? t139925 : TX(120); }); Value k_61234 = ({ const Value t139926 = get(q2_61225, NM(68), SITE(84232)); truthy(t139926) ? t139926 : Value(0.86); }); double e_61235 = (({ double t139927 = (1.0 - num(k_61234)); (t139927 * num(add(w_61231, h4_61232))); }) / 4.0); Value a2_61236 = ({ Value t139930 = ({ const Value t139928 = get(q2_61225, NM(655), SITE(84233)); truthy(t139928) ? t139928 : TX(178); }); f365(t139930, w_61231, h4_61232, ({ const Value t139929 = get(q2_61225, NM(639), SITE(84234)); truthy(t139929) ? t139929 : Value(0.0); })); }); Value S44_61237 = Value(function(w9256, "S44", 1, {a2_61236, u_61229, v_61230, self}, 2));
if (truthy(get(q2_61225, NM(191), SITE(84235)))) {
{
Value t_61249 = ({ const Value t139931[] = {get(q2_61225, NM(191), SITE(84236))}; call(G.list2_948, undefined, t139931, uint32_t(1)); }); double low9_61250 = num(add(({ const Value t139932 = global(NM(14), SITE(84237)); ({ Arr* t139933 = array(1); spread(t139933, ({ const Value t139934 = t_61249; ({ const Value t139935[] = {Value(function(w9258, "", 1, {}, 2))}; invoke(t139934, NM(16), SITE(84238), t139935, uint32_t(1)); }); })); const Value t139933r = invoke(t139932, NM(134), SITE(84239), t139933->a, uint32_t(t139933->n)); keep(t139933); t139933r; }); }), Value(2.3))); Value us_61251 = ({ const Value t139938 = ({ const Value t139936 = t_61249; ({ const Value t139937[] = {Value(function(w9259, "", 1, {Value(low9_61250)}, 2))}; invoke(t139936, NM(70), SITE(84240), t139937, uint32_t(1)); }); }); ({ const Value t139939[] = {Value(function(w9260, "", 1, {}, 2))}; invoke(t139938, NM(16), SITE(84241), t139939, uint32_t(1)); }); }); double b0_61252 = num(({ const Value t139940 = global(NM(14), SITE(84242)); ({ Arr* t139941 = array(1); spread(t139941, us_61251); const Value t139941r = invoke(t139940, NM(134), SITE(84243), t139941->a, uint32_t(t139941->n)); keep(t139941); t139941r; }); })); double b1_61253 = num(({ const Value t139942 = global(NM(14), SITE(84244)); ({ Arr* t139943 = array(1); spread(t139943, us_61251); const Value t139943r = invoke(t139942, NM(130), SITE(84245), t139943->a, uint32_t(t139943->n)); keep(t139943); t139943r; }); })); double n3_61254 = ((b1_61253 - b0_61252) * 0.36); Value m3_61255 = add(u_61229, Value((num(({ const Value t139944[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t139946 = ({ double t139945 = (b0_61252 - num(u_61229)); (t139945 + (num(w_61231) * 0.7)); }); (t139946 / (num(w_61231) * 0.7)); }))))}; call(G.mix5_947, undefined, t139944, uint32_t(3)); })) * num(w_61231)))); double y_61256 = (num(v_61230) - (num(h4_61232) * 0.2)); Value g_61257 = ({ const Value t139947 = self; ({ const Value t139948[] = {Value(((b0_61252 + b1_61253) / 2.0))}; invoke(t139947, NM(13), SITE(84246), t139948, uint32_t(1)); }); });
Value sink_61258 = Value(function(w9261, "sink", 1, {self}, 2)); Value f3_61259 = ({ const Value t139949 = self; ({ const Value t139950[] = {listed({listed({Value(b0_61252), ({ const Value t139951[] = {Value(b0_61252)}; call(sink_61258, undefined, t139951, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_61255) - n3_61254)), Value(y_61256), Value(true)}), listed({add(m3_61255, Value(n3_61254)), Value(y_61256), Value(true)}), listed({Value(b1_61253), ({ const Value t139952[] = {Value(b1_61253)}; call(sink_61258, undefined, t139952, uint32_t(1)); }), Value(true)})})}; invoke(t139949, NM(124), SITE(84247), t139950, uint32_t(1)); }); });
(void)({ const Value t139953 = O2_61227; ({ const Value t139954[] = {f3_61259, ({ const Value t139955 = get(q2_61225, NM(270), SITE(84248)); truthy(t139955) ? t139955 : col_61233; })}; invoke(t139953, NM(116), SITE(84249), t139954, uint32_t(2)); }); });
(void)({ const Value t139956 = O2_61227; ({ const Value t139957[] = {f3_61259, Value((num(g_61257) - 1.0)), Value(y_61256), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t139956, NM(127), SITE(84250), t139957, uint32_t(4)); }); });
(void)({ const Value t139958 = O2_61227; ({ const Value t139959[] = {f3_61259, Value(0.35), TX(70), Value(0.7)}; invoke(t139958, NM(117), SITE(84251), t139959, uint32_t(4)); }); });
}
}
Value shell5_61238 = ({ const Value t139960[] = {Value(0.0)}; call(S44_61237, undefined, t139960, uint32_t(1)); });
(void)({ const Value t139961 = O2_61227; ({ const Value t139962[] = {shell5_61238, col_61233}; invoke(t139961, NM(116), SITE(84252), t139962, uint32_t(2)); }); });
(void)({ const Value t139963 = O2_61227; ({ const Value t139964[] = {shell5_61238, Value((num(v_61230) - (num(h4_61232) / 2.0))), add(v_61230, Value((num(h4_61232) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t139963, NM(127), SITE(84253), t139964, uint32_t(4)); }); });
(void)({ const Value t139965 = O2_61227; ({ const Value t139966[] = {shell5_61238, Value(0.35), TX(70), Value(0.8)}; invoke(t139965, NM(117), SITE(84254), t139966, uint32_t(4)); }); });
Value glass3_61239 = ({ const Value t139967[] = {Value(e_61235)}; call(S44_61237, undefined, t139967, uint32_t(1)); }); double lo_61240 = ((num(v_61230) - (num(h4_61232) / 2.0)) + e_61235); double hi_61241 = (num(add(v_61230, Value((num(h4_61232) / 2.0)))) - e_61235);
(void)({ const Value t139968 = O2_61227; ({ const Value t139969[] = {({ const Value t139970[] = {Value((e_61235 - 0.4))}; call(S44_61237, undefined, t139970, uint32_t(1)); }), TX(70)}; invoke(t139968, NM(116), SITE(84255), t139969, uint32_t(2)); }); });
(void)({ const Value t139971 = O2_61227; ({ const Value t139972[] = {glass3_61239, Value(lo_61240), Value(hi_61241)}; invoke(t139971, NM(148), SITE(84256), t139972, uint32_t(3)); }); });
Value B14_61242 = get(get(O2_61227, NM(171), SITE(84257)), NM(1499), SITE(84258)); Value flank4_61243 = ({ const Value t139973 = self; ({ const Value t139974[] = {listed({listed({Value((num(u_61229) - (num(w_61231) * 0.6))), Value((lo_61240 - 1.0)), Value(true)}), listed({Value((num(u_61229) - (num(w_61231) * 0.6))), add(v_61230, Value((num(h4_61232) * 0.6))), Value(true)}), listed({Value((num(u_61229) - (num(w_61231) * 0.46))), add(v_61230, Value((num(h4_61232) * 0.6))), Value(true)}), listed({Value((num(u_61229) - (num(w_61231) * 0.3))), Value((num(v_61230) - (num(h4_61232) * 0.04))), Value(true)}), listed({Value((num(u_61229) - (num(w_61231) * 0.24))), Value((lo_61240 - 1.0)), Value(true)})})}; invoke(t139973, NM(124), SITE(84259), t139974, uint32_t(1)); }); });
(void)({ Value t139976; t139976 = ({ const Value t139977 = get(get(O2_61227, NM(171), SITE(84260)), NM(2505), SITE(84261)); if (t139977.none()) goto L139975; ({ const Value t139978[] = {made(SHAPE(1501), {glass3_61239, flank4_61243, Value((num(add(u_61229, Value((num(w_61231) * 0.1)))) * num(s2_61228))), Value((num(v_61230) - (num(h4_61232) * 0.04))), w_61231, s2_61228})}; invoke(t139977, NM(2), SITE(84262), t139978, uint32_t(1)); }); }); L139975: t139976; });
Value c2_61244 = get(O2_61227, NM(186), SITE(84263));
(void)({ const Value t139979 = c2_61244; invoke(t139979, NM(35), SITE(84264), nullptr, uint32_t(0)); });
(void)({ const Value t139980 = c2_61244; ({ const Value t139981[] = {({ const Value t139982[] = {glass3_61239}; construct(global(NM(274), SITE(84265)), t139982, uint32_t(1)); })}; invoke(t139980, NM(121), SITE(84266), t139981, uint32_t(1)); }); });
Value way4_61245 = ({ const Value t139983 = self; ({ const Value t139984[] = {listed({listed({add(u_61229, Value((num(w_61231) * 0.02))), Value((lo_61240 - 1.0)), Value(true)}), listed({add(u_61229, Value((num(w_61231) * 0.17))), Value((num(v_61230) - (num(h4_61232) * 0.03))), Value(true)}), listed({add(u_61229, Value((num(w_61231) * 0.21))), Value((num(v_61230) - (num(h4_61232) * 0.03))), Value(true)}), listed({add(u_61229, Value((num(w_61231) * 0.6))), Value((lo_61240 - 1.0)), Value(true)})})}; invoke(t139983, NM(124), SITE(84267), t139984, uint32_t(1)); }); });
if (truthy(({ Value t139986; t139986 = ({ const Value t139987 = B14_61242; if (t139987.none()) goto L139985; get(t139987, NM(1015), SITE(84268)); }); L139985: t139986; }))) {
{
}
} else {
if (truthy(({ const Value t139988 = B14_61242; !truthy(t139988) ? t139988 : Value(!truthy(get(B14_61242, NM(664), SITE(84269)))); }))) {
{
(void)({ const Value t139991 = glue({TX(470), ({ const Value t139989 = get(B14_61242, NM(695), SITE(84270)); ({ const Value t139990[] = {Value(function(w9262, "", 1, {}, 2))}; invoke(t139989, NM(16), SITE(84271), t139990, uint32_t(1)); }); }), TX(22)}); set(c2_61244, NM(27), t139991, SITE(84272)); t139991; });
(void)({ const Value t139992 = c2_61244; ({ const Value t139993[] = {({ const Value t139994[] = {way4_61245}; construct(global(NM(274), SITE(84273)), t139994, uint32_t(1)); })}; invoke(t139992, NM(204), SITE(84274), t139993, uint32_t(1)); }); });
}
} else {
(void)({ const Value t139995 = O2_61227; ({ const Value t139996[] = {way4_61245, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t139995, NM(116), SITE(84275), t139996, uint32_t(3)); }); });
}
}
if (truthy(({ Value t139998; t139998 = ({ const Value t139999 = B14_61242; if (t139999.none()) goto L139997; get(t139999, NM(664), SITE(84276)); }); L139997: t139998; }))) {
for (Walk t140000(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t140000.next();) { const Value t140001 = listOf(t140000.now()); Value t_61265 = element(t140001, 0.0); Value r4_61266 = element(t140001, 1.0);
{
Value x_61267 = add(u_61229, Value((num(w_61231) * (0.19 + (0.13 * num(t_61265)))))); Value y_61268 = add(v_61230, Value((num(h4_61232) * (0.02 + (0.5 * num(t_61265)))))); double a3_61269 = ((num(w_61231) * num(r4_61266)) * 1.5); double b_61270 = ((num(w_61231) * num(r4_61266)) * 0.6);
(void)({ const Value t140002 = O2_61227; ({ const Value t140003[] = {({ const Value t140004 = self; ({ const Value t140005[] = {listed({listed({Value((num(x_61267) - a3_61269)), Value((num(y_61268) - b_61270)), Value(true)}), listed({add(x_61267, Value(a3_61269)), Value((num(y_61268) - b_61270)), Value(true)}), listed({add(x_61267, Value(a3_61269)), add(y_61268, Value(b_61270)), Value(true)}), listed({Value((num(x_61267) - a3_61269)), add(y_61268, Value(b_61270)), Value(true)})})}; invoke(t140004, NM(124), SITE(84277), t140005, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t140002, NM(116), SITE(84278), t140003, uint32_t(2)); }); });
}
}
}
(void)({ const Value t140006 = O2_61227; ({ const Value t140007[] = {({ const Value t140008 = self; ({ const Value t140009[] = {listed({listed({Value((num(u_61229) - (num(w_61231) * 0.6))), Value((lo_61240 - 1.0)), Value(true)}), listed({Value((num(u_61229) - (num(w_61231) * 0.6))), add(v_61230, Value((num(h4_61232) * 0.24))), Value(true)}), listed({Value((num(u_61229) - (num(w_61231) * 0.3))), Value((num(v_61230) - (num(h4_61232) * 0.04))), Value(true)}), listed({Value((num(u_61229) - (num(w_61231) * 0.24))), Value((lo_61240 - 1.0)), Value(true)})})}; invoke(t140008, NM(124), SITE(84279), t140009, uint32_t(1)); }); }), ({ const Value t140010 = get(q2_61225, NM(2889), SITE(84280)); truthy(t140010) ? t140010 : TX(120); })}; invoke(t140006, NM(116), SITE(84281), t140007, uint32_t(2)); }); });
(void)({ const Value t140011 = O2_61227; ({ const Value t140012[] = {({ const Value t140013 = self; ({ const Value t140014[] = {listed({listed({Value((num(u_61229) - (num(w_61231) * 0.6))), add(v_61230, Value((num(h4_61232) * 0.24))), Value(true)}), listed({Value((num(u_61229) - (num(w_61231) * 0.6))), add(v_61230, Value((num(h4_61232) * 0.6))), Value(true)}), listed({Value((num(u_61229) - (num(w_61231) * 0.46))), add(v_61230, Value((num(h4_61232) * 0.6))), Value(true)}), listed({Value((num(u_61229) - (num(w_61231) * 0.3))), Value((num(v_61230) - (num(h4_61232) * 0.04))), Value(true)})})}; invoke(t140013, NM(124), SITE(84282), t140014, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t140011, NM(116), SITE(84283), t140012, uint32_t(2)); }); });
(void)({ const Value t140015 = c2_61244; invoke(t140015, NM(40), SITE(84284), nullptr, uint32_t(0)); });
(void)({ P15_61226; undefined; });
(void)({ s2_61228; undefined; });
return undefined;
}
// door 36256
Value w9283(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61335 = c[0]; 
(void)({ const Value t140495 = D11_61335; ({ const Value t140496[] = {({ const Value t140497 = D11_61335; ({ const Value t140498[] = {Value(0.0), Value(60.0)}; invoke(t140497, NM(1266), SITE(84511), t140498, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140495, NM(127), SITE(84512), t140496, uint32_t(2)); }); });
Value I2_61336 = TX(11407);
(void)({ const Value t140499 = D11_61335; ({ const Value t140500[] = {I2_61336, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t140499, NM(116), SITE(84513), t140500, uint32_t(2)); }); });
(void)({ const Value t140501 = D11_61335; ({ const Value t140502[] = {I2_61336, Value(0.6), TX(70), Value(0.8)}; invoke(t140501, NM(48), SITE(84514), t140502, uint32_t(4)); }); });
(void)({ const Value t140503 = D11_61335; ({ const Value t140504[] = {TX(11408), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t140503, NM(117), SITE(84515), t140504, uint32_t(4)); }); });
(void)({ const Value t140505 = D11_61335; ({ const Value t140506[] = {TX(11409), Value(0.4), TX(70), Value(0.8)}; invoke(t140505, NM(117), SITE(84516), t140506, uint32_t(4)); }); });
(void)({ const Value t140507 = D11_61335; ({ const Value t140508[] = {TX(11410), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t140507, NM(117), SITE(84517), t140508, uint32_t(4)); }); });
(void)({ const Value t140509 = D11_61335; ({ const Value t140510[] = {({ const Value t140511 = D11_61335; ({ const Value t140512[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t140511, NM(476), SITE(84518), t140512, uint32_t(5)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140509, NM(116), SITE(84519), t140510, uint32_t(4)); }); });
(void)({ const Value t140513 = D11_61335; ({ const Value t140514[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(92), Value(0.5), Value(2.0)}; invoke(t140513, NM(117), SITE(84520), t140514, uint32_t(5)); }); });
(void)({ const Value t140515 = D11_61335; ({ const Value t140516[] = {({ const Value t140517 = D11_61335; ({ const Value t140518[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t140517, NM(15), SITE(84521), t140518, uint32_t(3)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140515, NM(116), SITE(84522), t140516, uint32_t(4)); }); });
(void)({ const Value t140519[] = {D11_61335, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_955, undefined, t140519, uint32_t(5)); });
(void)({ const Value t140520 = D11_61335; ({ const Value t140521[] = {TX(11411), Value(1.8), TX(70), Value(1.0), Value(5.0)}; invoke(t140520, NM(117), SITE(84523), t140521, uint32_t(5)); }); });
(void)({ const Value t140522 = D11_61335; ({ const Value t140523[] = {TX(11412), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t140522, NM(117), SITE(84524), t140523, uint32_t(5)); }); });
return undefined;
}
// function 36551
Value w9304(const Call& c) { (void)c;   const double w_61395 = num(c.fn->held_()[0]);  const Value t140890 = listOf(c[0]); Value u_61396 = element(t140890, 0.0); Value v_61397 = element(t140890, 1.0); 
return listed({Value((num(u_61396) - (w_61395 * 0.16))), add(v_61397, Value((w_61395 * 0.16)))});
}
// door 36846
Value w9324(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61460 = c[0]; 
(void)({ const Value t141235 = D11_61460; ({ const Value t141236[] = {({ const Value t141237 = D11_61460; ({ const Value t141238[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141237, NM(15), SITE(84861), t141238, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t141235, NM(116), SITE(84862), t141236, uint32_t(4)); }); });
(void)({ const Value t141239 = D11_61460; ({ const Value t141240[] = {({ const Value t141241 = D11_61460; ({ const Value t141242[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141241, NM(15), SITE(84863), t141242, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})}), Value(2.0)}; invoke(t141239, NM(127), SITE(84864), t141240, uint32_t(3)); }); });
(void)({ const Value t141243 = D11_61460; ({ const Value t141244[] = {({ const Value t141245 = D11_61460; ({ const Value t141246[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t141245, NM(15), SITE(84865), t141246, uint32_t(4)); }); }), G.BLACK2_961, Value(1.0), Value(2.0)}; invoke(t141243, NM(116), SITE(84866), t141244, uint32_t(4)); }); });
for (Walk t141247(listed({Value(8.8), Value(10.6), Value(12.4)})); t141247.next();) { Value h4_61461 = t141247.now();
(void)({ const Value t141248 = D11_61460; ({ const Value t141249[] = {listed({listed({Value(6.4), h4_61461}), listed({Value(13.6), h4_61461})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t141248, NM(117), SITE(84867), t141249, uint32_t(5)); }); });
}
(void)({ const Value t141250 = D11_61460; ({ const Value t141251[] = {({ const Value t141252 = D11_61460; ({ const Value t141253[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t141252, NM(15), SITE(84868), t141253, uint32_t(4)); }); }), TX(152)}; invoke(t141250, NM(116), SITE(84869), t141251, uint32_t(2)); }); });
(void)({ const Value t141254 = D11_61460; ({ const Value t141255[] = {({ const Value t141256 = D11_61460; ({ const Value t141257[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t141256, NM(15), SITE(84870), t141257, uint32_t(4)); }); }), TX(70)}; invoke(t141254, NM(116), SITE(84871), t141255, uint32_t(2)); }); });
(void)({ const Value t141258 = D11_61460; ({ const Value t141259[] = {({ const Value t141260 = D11_61460; ({ const Value t141261[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t141260, NM(476), SITE(84872), t141261, uint32_t(5)); }); }), TX(116), Value(0.9), Value(1.2)}; invoke(t141258, NM(116), SITE(84873), t141259, uint32_t(4)); }); });
(void)({ const Value t141262 = D11_61460; ({ const Value t141263[] = {TX(11513), G.BLACK2_961, Value(1.0), Value(5.0)}; invoke(t141262, NM(116), SITE(84874), t141263, uint32_t(4)); }); });
(void)({ const Value t141264 = D11_61460; ({ const Value t141265[] = {TX(11514), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t141264, NM(117), SITE(84875), t141265, uint32_t(5)); }); });
(void)({ const Value t141266 = D11_61460; ({ const Value t141267[] = {({ const Value t141268 = D11_61460; ({ const Value t141269[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t141268, NM(476), SITE(84876), t141269, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t141266, NM(116), SITE(84877), t141267, uint32_t(4)); }); });
(void)({ const Value t141270 = D11_61460; ({ const Value t141271[] = {TX(11515), Value(0.4), TX(70), Value(0.6)}; invoke(t141270, NM(117), SITE(84878), t141271, uint32_t(4)); }); });
(void)({ const Value t141272[] = {D11_61460, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_962, undefined, t141272, uint32_t(4)); });
return undefined;
}
// homeAt 37831
Value w9400(const Call& c) { (void)c;     Value K2_61725 = c[0]; Value X_61726 = c[1]; Value t142120 = c[2]; if (t142120.undef()) t142120 = X_61726; Value X2_61727 = t142120; 
return ({ const Value t142121 = get(K2_61725, NM(450), SITE(85341)); ({ const Value t142122[] = {Value(function(w9401, "", 1, {K2_61725, X_61726, X2_61727}, 2))}; invoke(t142121, NM(208), SITE(85342), t142122, uint32_t(1)); }); });
}
// row 38213
Value w9416(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61765 = c[0]; 
bool was_61766 = G.up_1082;
(void)(G.up_1082 = true);
(void)({ const Value t142182 = global(NM(525), SITE(85395)); ({ const Value t142183[] = {Value(true)}; invoke(t142182, NM(145), SITE(85396), t142183, uint32_t(1)); }); });
{ Finally fin_142184([&] {
(void)(G.up_1082 = was_61766);
(void)({ const Value t142185 = global(NM(525), SITE(85397)); ({ const Value t142186[] = {Value(was_61766)}; invoke(t142185, NM(145), SITE(85398), t142186, uint32_t(1)); }); });
});
{
return call(f3_61765, undefined, nullptr, uint32_t(0));
}
}
}
// save 38359
Value w9436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142242 = G.stack2_1065; ({ const Value t142243[] = {G.kx_1063, G.ky_1064}; invoke(t142242, NM(2), SITE(85441), t142243, uint32_t(2)); }); });
(void)({ const Value t142244 = get(G.P_1053, NM(35), SITE(85442)); ({ const Value t142245[] = {self}; invoke(t142244, NM(516), SITE(85443), t142245, uint32_t(1)); }); });
return undefined;
}
// constructor 38535
Value w9447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_61865 = c[0]; Value at19_61866 = c[1]; Value hole5_61867 = c[2]; 
const Value t142297 = K2_61865; needObject(t142297); Value near15_61868 = get(t142297, NM(450), SITE(85491)); Value world_61869 = get(t142297, NM(500), SITE(85492)); Value l_61870 = Value(array());
(void)({ const Value t142298 = K2_61865; set(self, NM(1195), t142298, SITE(85493)); t142298; });
(void)({ const Value t142299 = at19_61866; set(self, NM(81), t142299, SITE(85494)); t142299; });
(void)({ const Value t142302 = ({ const Value t142301 = ({ Value t142300 = G.LOOK_1096; element(t142300, get(get(world_61869, NM(104), SITE(85495)), NM(80), SITE(85496))); }); truthy(t142301) ? t142301 : G.green_1095; }); set(self, NM(256), t142302, SITE(85497)); t142302; });
for (Walk t142303(near15_61868); t142303.next();) { Value t_61879 = t142303.now();
if ((equal(get(t_61879, NM(83), SITE(85498)), TX(492)) && !truthy(get(t_61879, NM(484), SITE(85499))))) {
{
Value a2_61880 = ({ Value t142304 = get(t_61879, NM(103), SITE(85500)); add(t142304, element(G.PAVED_1025, 0.0)); }); double b_61881 = ({ Value t142305 = get(t_61879, NM(101), SITE(85501)); (num(t142305) - num(element(G.PAVED_1025, 1.0))); });
if (((less(Value(b_61881), a2_61880, 1) && (b_61881 > (num(get(K2_61865, NM(498), SITE(85502))) - 90.0))) && less(a2_61880, add(get(K2_61865, NM(499), SITE(85503)), Value(90.0)), 0))) {
(void)({ const Value t142306 = l_61870; ({ const Value t142307[] = {listed({a2_61880, Value(b_61881)})}; invoke(t142306, NM(2), SITE(85504), t142307, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t142308 = l_61870; ({ const Value t142309[] = {Value(function(w9448, "", 2, {}, 2))}; invoke(t142308, NM(78), SITE(85505), t142309, uint32_t(1)); }); });
Box* R6_61871 = box(Value(array()));
for (Walk t142310(l_61870); t142310.next();) { Value q2_61884 = t142310.now();
{
Value e2_61885 = ({ Value t142311 = R6_61871->v; element(t142311, (num(lengthOf(R6_61871->v, SITE(85506))) - 1.0)); });
if (truthy(({ const Value t142313 = e2_61885; !truthy(t142313) ? t142313 : Value(({ Value t142312 = element(q2_61884, 0.0); less(t142312, add(element(e2_61885, 1.0), Value(1.0)), 2); })); }))) {
(void)({ const double t142315 = ({ Value t142314 = element(e2_61885, 1.0); Jmax(num(t142314), num(element(q2_61884, 1.0))); }); put(e2_61885, Value(1.0), Value(t142315)); t142315; });
} else {
(void)({ const Value t142316 = R6_61871->v; ({ const Value t142317[] = {({ Arr* t142318 = array(1); spread(t142318, q2_61884); Value{t142318}; })}; invoke(t142316, NM(2), SITE(85507), t142317, uint32_t(1)); }); });
}
}
}
Value cut3_61872 = Value(function(w9449, "cut3", 2, {Value(reinterpret_cast<uint64_t>(R6_61871), 0)}, 2));
for (Walk t142319(hole5_61867); t142319.next();) { Value q2_61891 = t142319.now();
(void)({ Arr* t142320 = array(1); spread(t142320, q2_61891); const Value t142320r = call(cut3_61872, undefined, t142320->a, uint32_t(t142320->n)); keep(t142320); t142320r; });
}
for (Walk t142321(near15_61868); t142321.next();) { Value i_61892 = t142321.now();
if (equal(get(i_61892, NM(83), SITE(85508)), TX(495))) {
(void)({ const Value t142322[] = {Value((num(get(i_61892, NM(103), SITE(85509))) - 1.0)), add(get(i_61892, NM(101), SITE(85510)), Value(1.0))}; call(cut3_61872, undefined, t142322, uint32_t(2)); });
}
}
(void)({ const Value t142323 = R6_61871->v; set(self, NM(329), t142323, SITE(85511)); t142323; });
(void)({ const Value t142328 = ({ const Value t142326 = ({ const Value t142324 = near15_61868; ({ const Value t142325[] = {Value(function(w9452, "", 1, {}, 2))}; invoke(t142324, NM(70), SITE(85512), t142325, uint32_t(1)); }); }); ({ const Value t142327[] = {Value(function(w9453, "", 1, {}, 2))}; invoke(t142326, NM(16), SITE(85513), t142327, uint32_t(1)); }); }); set(self, NM(98), t142328, SITE(85514)); t142328; });
(void)({ const Value t142333 = ({ const Value t142331 = ({ const Value t142329 = near15_61868; ({ const Value t142330[] = {Value(function(w9454, "", 1, {}, 2))}; invoke(t142329, NM(70), SITE(85515), t142330, uint32_t(1)); }); }); ({ const Value t142332[] = {Value(function(w9455, "", 1, {}, 2))}; invoke(t142331, NM(16), SITE(85516), t142332, uint32_t(1)); }); }); set(self, NM(1283), t142333, SITE(85517)); t142333; });
(void)({ const Value t142334 = get(world_61869, NM(492), SITE(85518)); set(self, NM(492), t142334, SITE(85519)); t142334; });
(void)({ const Value t142335 = Value(array()); set(self, NM(876), t142335, SITE(85520)); t142335; });
(void)({ const Value t142336 = Value(array()); set(self, NM(365), t142336, SITE(85521)); t142336; });
if (truthy(lengthOf(R6_61871->v, SITE(85522)))) {
{
double k_61897 = (std::floor(({ double t142337 = (num(get(K2_61865, NM(498), SITE(85523))) - 8.0); (t142337 / G.LOT_1093); })) - 1.0); double e2_61898 = (std::ceil(({ Value t142338 = add(get(K2_61865, NM(499), SITE(85524)), Value(8.0)); (num(t142338) / G.LOT_1093); })) + 1.0);
{ double i_61899 = k_61897;
for (; (i_61899 <= e2_61898); (i_61899 = (i_61899 + 1.0))) {
{
Value p_61900 = ({ const Value t142340 = self; ({ const Value t142341[] = {Value(i_61899)}; invoke(t142340, NM(1783), SITE(85525), t142341, uint32_t(1)); }); });
if (truthy(p_61900)) {
(void)({ const Value t142342 = get(self, NM(876), SITE(85526)); ({ const Value t142343[] = {p_61900}; invoke(t142342, NM(2), SITE(85527), t142343, uint32_t(1)); }); });
}
}
} }
{ double i_61901 = (std::floor(({ Value t142345 = get(K2_61865, NM(498), SITE(85528)); (num(t142345) / G.CELL3_1094); })) - 1.0);
for (; ({ double t142347 = ({ double t142346 = i_61901; (t142346 * G.CELL3_1094); }); less(Value(t142347), get(K2_61865, NM(499), SITE(85529)), 0); }); (i_61901 = (i_61901 + 1.0))) {
{
double a2_61902 = (({ double t142348 = i_61901; (t142348 * G.CELL3_1094); }) + 6.0); double b_61903 = (a2_61902 + 23.0);
if (truthy(({ const Value t142365 = ({ const Value t142362 = ({ const Value t142356 = ({ const Value t142353 = ({ const Value t142349 = get(self, NM(329), SITE(85530)); ({ const Value t142350[] = {Value(function(w9456, "", 1, {Value(a2_61902), Value(b_61903)}, 2))}; invoke(t142349, NM(73), SITE(85531), t142350, uint32_t(1)); }); }); !truthy(t142353) ? t142353 : Value(!truthy(({ const Value t142351 = get(self, NM(98), SITE(85532)); ({ const Value t142352[] = {Value(function(w9457, "", 1, {Value(a2_61902), Value(b_61903)}, 2))}; invoke(t142351, NM(73), SITE(85533), t142352, uint32_t(1)); }); }))); }); !truthy(t142356) ? t142356 : Value(!truthy(({ const Value t142354 = get(self, NM(1283), SITE(85534)); ({ const Value t142355[] = {Value(function(w9458, "", 1, {Value(b_61903), Value(a2_61902)}, 2))}; invoke(t142354, NM(73), SITE(85535), t142355, uint32_t(1)); }); }))); }); !truthy(t142362) ? t142362 : ({ const bool t142361 = less(({ const Value t142357[] = {get(self, NM(492), SITE(85536)), Value(1421.0), Value(i_61901)}; call(G.hash_268, undefined, t142357, uint32_t(3)); }), Value(0.6), 0); t142361 ? Value(t142361) : ({ const Value t142360 = get(world_61869, NM(104), SITE(85537)); !truthy(t142360) ? t142360 : ({ const Value t142358 = K2_61865; ({ const Value t142359[] = {Value(a2_61902), Value(b_61903)}; invoke(t142358, NM(1585), SITE(85538), t142359, uint32_t(2)); }); }); }); }); }); !truthy(t142365) ? t142365 : Value(!less(get(({ const Value t142363 = world_61869; ({ const Value t142364[] = {Value(((a2_61902 + b_61903) / 2.0))}; invoke(t142363, NM(497), SITE(85539), t142364, uint32_t(1)); }); }), NM(763), SITE(85540)), Value(0.02), 1)); }))) {
(void)({ const Value t142366 = get(self, NM(365), SITE(85541)); ({ const Value t142367[] = {listed({Value(a2_61902), Value(b_61903)})}; invoke(t142366, NM(2), SITE(85542), t142367, uint32_t(1)); }); });
}
}
} }
}
}
Value M7_61873 = get(at19_61866, NM(1416), SITE(85543)); double z_61874 = ({ double t142371 = ({ Value t142369 = element(get(at19_61866, NM(529), SITE(85544)), 0.0); Value t142370 = ({ Value t142368 = get(at19_61866, NM(529), SITE(85545)); element(t142368, double(i32(num(M7_61873)) >> (u32(1.0) & 31))); }); Jmax(Jmax(num(t142369), num(t142370)), num(element(get(at19_61866, NM(529), SITE(85546)), M7_61873))); }); (t142371 - G.KERB_1088); }); double e_61875 = ({ double t142372 = (1000.0 * num(add(Value(z_61874), get(K2_61865, NM(587), SITE(85547))))); (t142372 / num(get(K2_61865, NM(116), SITE(85548)))); }); Value x02_61876 = ({ const Value t142373 = K2_61865; ({ const Value t142374[] = {get(K2_61865, NM(103), SITE(85549)), Value(z_61874)}; invoke(t142373, NM(592), SITE(85550), t142374, uint32_t(2)); }); }); double L0_61877 = (({ Value t142375 = get(K2_61865, NM(103), SITE(85551)); (num(t142375) - (((num(x02_61876) - num(get(get(K2_61865, NM(476), SITE(85552)), NM(7), SITE(85553)))) * e_61875) / 1000.0)); }) - 2.0); Value L1_61878 = add(({ Value t142376 = get(K2_61865, NM(103), SITE(85554)); add(t142376, Value((((num(get(K2_61865, NM(595), SITE(85555))) - num(x02_61876)) * e_61875) / 1000.0))); }), Value(2.0));
(void)({ const double t142377 = Jmax(L0_61877, num(get(at19_61866, NM(498), SITE(85556)))); set(self, NM(60), Value(t142377), SITE(85557)); t142377; });
(void)({ const double t142379 = Jmin(num(L1_61878), num(({ Value t142378 = get(at19_61866, NM(498), SITE(85558)); add(t142378, Value((num(M7_61873) * num(get(at19_61866, NM(1414), SITE(85559)))))); }))); set(self, NM(129), Value(t142379), SITE(85560)); t142379; });
(void)({ const Value t142382 = ({ const Value t142380 = get(self, NM(876), SITE(85561)); ({ const Value t142381[] = {Value(function(w9459, "", 1, {self}, 2))}; invoke(t142380, NM(70), SITE(85562), t142381, uint32_t(1)); }); }); set(self, NM(876), t142382, SITE(85563)); t142382; });
(void)({ const Value t142385 = ({ const Value t142383 = get(self, NM(365), SITE(85564)); ({ const Value t142384[] = {Value(function(w9460, "", 1, {self}, 2))}; invoke(t142383, NM(70), SITE(85565), t142384, uint32_t(1)); }); }); set(self, NM(365), t142385, SITE(85566)); t142385; });
(void)({ const Value t142388 = ({ const Value t142386 = get(self, NM(876), SITE(85567)); ({ const Value t142387[] = {Value(function(w9461, "", 1, {}, 2))}; invoke(t142386, NM(73), SITE(85568), t142387, uint32_t(1)); }); }); set(self, NM(211), t142388, SITE(85569)); t142388; });
return self;
}
// function 38716
Value w9484(const Call& c) { Globals& G = *now_; (void)c;   const Value KB_62001 = c.fn->held_()[0];  Value X_62051 = c[0]; 
return ({ Value t142678 = ({ const Value t142677[] = {X_62051}; call(KB_62001, undefined, t142677, uint32_t(1)); }); add(t142678, Value(G.EDGE2_1089)); });
}
// lines 40474
Value w9589(const Call& c) { (void)c;   const Value c2_62510 = c.fn->held_()[0]; const Value X_62511 = c.fn->held_()[1]; const Value Y_62512 = c.fn->held_()[2]; const Value x_62505 = c.fn->held_()[3]; const Value m3_62507 = c.fn->held_()[4]; const Value dir_62509 = c.fn->held_()[5]; const Value y_62506 = c.fn->held_()[6];  Value l_62522 = c[0]; Value col_62523 = c[1]; Value w_62524 = c[2]; 
(void)({ const Value t143401 = c2_62510; invoke(t143401, NM(119), SITE(86360), nullptr, uint32_t(0)); });
for (Walk t143402(l_62522); t143402.next();) { Value q2_62525 = t143402.now();
(void)({ const Value t143403 = q2_62525; ({ const Value t143404[] = {Value(function(w9590, "", 2, {c2_62510, X_62511, Y_62512, x_62505, m3_62507, dir_62509, y_62506}, 2))}; invoke(t143403, NM(21), SITE(86361), t143404, uint32_t(1)); }); });
}
(void)({ const Value t143405 = col_62523; set(c2_62510, NM(289), t143405, SITE(86362)); t143405; });
(void)({ const Value t143406 = w_62524; set(c2_62510, NM(290), t143406, SITE(86363)); t143406; });
(void)({ const Value t143407 = c2_62510; invoke(t143407, NM(291), SITE(86364), nullptr, uint32_t(0)); });
return undefined;
}
// westerlight 40744
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62696 = c[0]; Value i_62697 = c[1]; Value T6_62698 = c[2]; 
const Value t143966 = K2_62696; needObject(t143966); Value c2_62699 = get(t143966, NM(186), SITE(86718)); Value L5_62700 = get(t143966, NM(207), SITE(86719)); Value m3_62701 = get(T6_62698, NM(302), SITE(86720)); Value y_62702 = ({ const Value t143967 = K2_62696; ({ const Value t143968[] = {Value(5.5), get(i_62697, NM(493), SITE(86721))}; invoke(t143967, NM(593), SITE(86722), t143968, uint32_t(2)); }); }); Value P15_62703 = ({ const Value t143969[] = {K2_62696, get(T6_62698, NM(477), SITE(86723)), y_62702, m3_62701, get(T6_62698, NM(49), SITE(86724))}; call(G.pen_1193, undefined, t143969, uint32_t(5)); });
(void)({ const double t143970 = 0.8; set(get(K2_62696, NM(186), SITE(86725)), NM(290), Value(t143970), SITE(86726)); t143970; });
(void)({ const Value t143971 = P15_62703; ({ const Value t143972[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T6_62698, NM(1405), SITE(86727))}; invoke(t143971, NM(562), SITE(86728), t143972, uint32_t(2)); }); });
for (Walk t143973(listed({Value((-29.0)), Value(17.0)})); t143973.next();) { Value a2_62706 = t143973.now();
{
(void)({ const Value t143974 = P15_62703; ({ const Value t143975[] = {a2_62706, Value(0.0), Value(12.0), Value(4.0), ({ const Value t143976 = T6_62698; ({ const Value t143977[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t143976, NM(559), SITE(86729), t143977, uint32_t(1)); }); })}; invoke(t143974, NM(476), SITE(86730), t143975, uint32_t(5)); }); });
(void)({ const Value t143978 = P15_62703; ({ const Value t143979[] = {listed({listed({Value((num(a2_62706) - 0.6)), Value(4.0)}), listed({add(a2_62706, Value(2.6)), Value(8.4)}), listed({add(a2_62706, Value(9.4)), Value(8.4)}), listed({add(a2_62706, Value(12.6)), Value(4.0)})}), ({ const Value t143980 = T6_62698; ({ const Value t143981[] = {(less(get(K2_62696, NM(613), SITE(86731)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t143980, NM(559), SITE(86732), t143981, uint32_t(1)); }); })}; invoke(t143978, NM(562), SITE(86733), t143979, uint32_t(2)); }); });
}
}
double H7_62704 = 34.0;
{ double e_62708 = 0.0;
for (; (e_62708 < 7.0); (e_62708 = (e_62708 + 1.0))) {
{
double b_62709 = ((e_62708 * H7_62704) / 7.0); double q2_62710 = (((e_62708 + 1.0) * H7_62704) / 7.0);
(void)({ const Value t143983 = P15_62703; ({ const Value t143984[] = {listed({listed({Value((-num(f9605(b_62709, H7_62704)))), Value(b_62709)}), listed({Value((-num(f9605(q2_62710, H7_62704)))), Value(q2_62710)}), listed({f9605(q2_62710, H7_62704), Value(q2_62710)}), listed({f9605(b_62709, H7_62704), Value(b_62709)})}), ({ const Value t143985 = T6_62698; ({ const Value t143986[] = {(truthy(double(i32(e_62708) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t143985, NM(559), SITE(86734), t143986, uint32_t(1)); }); }), Value(false)}; invoke(t143983, NM(562), SITE(86735), t143984, uint32_t(3)); }); });
}
} }
(void)({ const Value t143987 = P15_62703; ({ const Value t143988[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H7_62704)}), listed({Value(2.5), Value(H7_62704)}), listed({Value(4.2), Value(0.0)})})}), get(T6_62698, NM(49), SITE(86736)), Value(0.8)}; invoke(t143987, NM(210), SITE(86737), t143988, uint32_t(3)); }); });
(void)({ const Value t143989 = P15_62703; ({ const Value t143990[] = {Value((-3.4)), Value(H7_62704), Value(6.8), Value(0.8), ({ const Value t143991 = T6_62698; ({ const Value t143992[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t143991, NM(559), SITE(86738), t143992, uint32_t(1)); }); })}; invoke(t143989, NM(476), SITE(86739), t143990, uint32_t(5)); }); });
(void)({ const Value t143993 = P15_62703; ({ const Value t143994[] = {Value((-1.8)), Value((H7_62704 + 0.8)), Value(3.6), Value(3.2), ({ const Value t143995 = K2_62696; ({ const Value t143996[] = {({ const Value t143997 = K2_62696; ({ const Value t143998[] = {({ const Value t143999 = L5_62700; ({ const Value t144000[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t143999, NM(193), SITE(86740), t144000, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t144001 = L5_62700; ({ const Value t144002[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t144001, NM(220), SITE(86741), t144002, uint32_t(4)); }); })}; invoke(t143997, NM(556), SITE(86742), t143998, uint32_t(3)); }); })}; invoke(t143995, NM(555), SITE(86743), t143996, uint32_t(1)); }); })}; invoke(t143993, NM(476), SITE(86744), t143994, uint32_t(5)); }); });
(void)({ const Value t144003 = P15_62703; ({ const Value t144004[] = {listed({listed({Value((-2.1)), Value((H7_62704 + 4.0))}), listed({Value(0.0), Value((H7_62704 + 6.4))}), listed({Value(2.1), Value((H7_62704 + 4.0))})}), ({ const Value t144005 = T6_62698; ({ const Value t144006[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t144005, NM(559), SITE(86745), t144006, uint32_t(1)); }); })}; invoke(t144003, NM(562), SITE(86746), t144004, uint32_t(2)); }); });
if (less(get(L5_62700, NM(65), SITE(86747)), Value(0.01), 1)) {
{
double t_62711 = Jmod(num(get(K2_62696, NM(502), SITE(86748))), 3.0); double on14_62712 = ((t_62711 < 1.0) ? 1.0 : 0.12); Value yy_62713 = ({ const Value t144007 = P15_62703; ({ const Value t144008[] = {Value((H7_62704 + 2.4))}; invoke(t144007, NM(560), SITE(86749), t144008, uint32_t(1)); }); }); Value g_62714 = ({ const Value t144009 = c2_62699; ({ const Value t144010[] = {get(T6_62698, NM(477), SITE(86750)), yy_62713, Value(0.0), get(T6_62698, NM(477), SITE(86751)), yy_62713, Value(30.0)}; invoke(t144009, NM(44), SITE(86752), t144010, uint32_t(6)); }); });
(void)({ const Value t144011 = g_62714; ({ const Value t144012[] = {Value(0.0), ({ const Value t144013 = K2_62696; ({ const Value t144014[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t144015 = L5_62700; ({ const Value t144016[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t144015, NM(220), SITE(86753), t144016, uint32_t(4)); }); }))) * on14_62712))}; invoke(t144013, NM(555), SITE(86754), t144014, uint32_t(2)); }); })}; invoke(t144011, NM(45), SITE(86755), t144012, uint32_t(2)); }); });
(void)({ const Value t144017 = g_62714; ({ const Value t144018[] = {Value(1.0), ({ const Value t144019 = K2_62696; ({ const Value t144020[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t144019, NM(555), SITE(86756), t144020, uint32_t(2)); }); })}; invoke(t144017, NM(45), SITE(86757), t144018, uint32_t(2)); }); });
(void)({ const Value t144021 = g_62714; set(c2_62699, NM(27), t144021, SITE(86758)); t144021; });
(void)({ const Value t144022 = c2_62699; ({ const Value t144023[] = {Value((num(get(T6_62698, NM(477), SITE(86759))) - 30.0)), Value((num(yy_62713) - 30.0)), Value(60.0), Value(60.0)}; invoke(t144022, NM(46), SITE(86760), t144023, uint32_t(4)); }); });
}
}
return undefined;
}
// h4 41585
Value f9682(double q2_63114, Value T6_63106, Box* e_63111) { Globals& G = *now_; 
return ({ const Value t144957[] = {get(T6_63106, NM(127), SITE(87312)), e_63111->v, Value((q2_63114 + 60.0))}; call(G.hash_268, undefined, t144957, uint32_t(3)); });
}
// squares 41676
Value w9700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63186 = c[0]; 
for (Walk t145091(get(K2_63186, NM(450), SITE(87419))); t145091.next();) { Value i_63187 = t145091.now();
if (equal(get(i_63187, NM(83), SITE(87420)), TX(616))) {
{
if (equal(get(i_63187, NM(478), SITE(87421)), TX(545))) {
(void)({ const Value t145092[] = {K2_63186, i_63187, Value(63.0), Value(150.0)}; call(G.before_1256, undefined, t145092, uint32_t(4)); });
} else {
if (equal(get(i_63187, NM(478), SITE(87422)), TX(11616))) {
(void)({ const Value t145093[] = {K2_63186, i_63187, Value(63.0), Value(142.0), Value(function(w9701, "", 1, {K2_63186, i_63187}, 2))}; call(G.before_1256, undefined, t145093, uint32_t(5)); });
} else {
if (equal(get(i_63187, NM(478), SITE(87423)), TX(11617))) {
(void)({ const Value t145094[] = {K2_63186, i_63187, Value(63.0), Value(118.0), Value(function(w9703, "", 1, {i_63187, K2_63186}, 2))}; call(G.before_1256, undefined, t145094, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// set2 42113
Value w9734(const Call& c) { (void)c;     Value l_63415 = c[0]; 
return ({ const Value t145710[] = {({ const Value t145711 = l_63415; ({ const Value t145712[] = {TX(67)}; invoke(t145711, NM(20), SITE(87842), t145712, uint32_t(1)); }); })}; construct(global(NM(306), SITE(87843)), t145710, uint32_t(1)); });
}
// larkOf 42154
Value w9751(const Call& c) { Globals& G = *now_; (void)c;     Value i_63441 = c[0]; 
return (equal(({ const Value t145787[] = {TX(560), i_63441}; call(G.kindOf2_1303, undefined, t145787, uint32_t(2)); }), TX(561)) ? TX(11672) : (truthy(Jmod(num(({ const Value t145786 = get(i_63441, NM(492), SITE(87886)); truthy(t145786) ? t145786 : Value(0.0); })), 2.0)) ? TX(11673) : TX(11674)));
}
// furnace 44729
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64689 = c[0]; Value i_64690 = c[1]; Value T6_64691 = c[2]; 
Value P15_64692 = f477(K2_64689, T6_64691, made(SHAPE(1557), {Value((less(({ const Value t149414 = T6_64691; ({ const Value t149415[] = {Value(1.0)}; invoke(t149414, NM(61), SITE(90418), t149415, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_64693 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_64694 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t149416(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t149416.next();) { const Value t149417 = listOf(t149416.now()); Value a2_64695 = element(t149417, 0.0); Value h4_64696 = element(t149417, 1.0);
(void)({ const Value t149418 = P15_64692; ({ const Value t149419[] = {a2_64695, Value(0.0), Value(6.4), h4_64696, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t149418, NM(570), SITE(90419), t149419, uint32_t(6)); }); });
}
for (Walk t149420(listed({Value((-44.0)), Value(14.0)})); t149420.next();) { Value a2_64697 = t149420.now();
{
{ double e_64698 = 0.0;
for (; (e_64698 < 3.0); (e_64698 = (e_64698 + 1.0))) {
{
(void)({ const Value t149422 = P15_64692; ({ const Value t149423[] = {Value(({ double t149424 = (num(a2_64697) - 15.0); (t149424 + (e_64698 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_64693}; invoke(t149422, NM(570), SITE(90420), t149423, uint32_t(5)); }); });
(void)({ const Value t149425 = P15_64692; ({ const Value t149426[] = {listed({listed({Value(({ double t149427 = (num(a2_64697) - 15.0); (t149427 + (e_64698 * 8.4)); })), Value(31.0)}), listed({Value(({ double t149428 = (num(a2_64697) - 13.4); (t149428 + (e_64698 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149429 = (num(a2_64697) - 9.4); (t149429 + (e_64698 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149430 = (num(a2_64697) - 7.8); (t149430 + (e_64698 * 8.4)); })), Value(31.0)})}), rust2_64693}; invoke(t149425, NM(562), SITE(90421), t149426, uint32_t(2)); }); });
}
} }
(void)({ const Value t149431 = P15_64692; ({ const Value t149432[] = {listed({listed({add(a2_64697, Value(14.0)), Value(0.0)}), listed({add(a2_64697, Value(12.0)), Value(13.0)}), listed({add(a2_64697, Value(14.4)), Value(34.0)}), listed({add(a2_64697, Value(24.6)), Value(34.0)}), listed({add(a2_64697, Value(27.0)), Value(13.0)}), listed({add(a2_64697, Value(25.0)), Value(0.0)})}), dark5_64694}; invoke(t149431, NM(562), SITE(90422), t149432, uint32_t(2)); }); });
(void)({ const Value t149433 = P15_64692; ({ const Value t149434[] = {listed({listed({add(a2_64697, Value(11.0)), Value(0.0)}), listed({add(a2_64697, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_64697, Value(28.0)), Value(0.0)}), listed({add(a2_64697, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t149433, NM(571), SITE(90423), t149434, uint32_t(5)); }); });
(void)({ const Value t149435 = P15_64692; ({ const Value t149436[] = {listed({listed({listed({add(a2_64697, Value(9.0)), Value(58.0)}), listed({add(a2_64697, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_64697, Value(9.0)), Value(38.0)}), listed({add(a2_64697, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_64697, Value(15.0)), Value(34.0)}), listed({add(a2_64697, Value(15.0)), Value(66.0)}), listed({add(a2_64697, Value(24.0)), Value(66.0)}), listed({add(a2_64697, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_64697, Value(24.0)), Value(66.0)}), listed({Value((num(a2_64697) - 18.0)), Value(38.0)}), listed({Value((num(a2_64697) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T6_64691, NM(302), SITE(90424))))))}; invoke(t149435, NM(210), SITE(90425), t149436, uint32_t(3)); }); });
(void)({ const Value t149437 = P15_64692; ({ const Value t149438[] = {add(a2_64697, Value(13.0)), Value(48.0), Value((num(a2_64697) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t149437, NM(563), SITE(90426), t149438, uint32_t(6)); }); });
}
}
(void)({ const Value t149439 = P15_64692; ({ const Value t149440[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_1159}; invoke(t149439, NM(476), SITE(90427), t149440, uint32_t(5)); }); });
(void)({ const Value t149441 = P15_64692; ({ const Value t149442[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_64690, NM(492), SITE(90428))}; invoke(t149441, NM(569), SITE(90429), t149442, uint32_t(9)); }); });
(void)({ const Value t149443 = P15_64692; ({ const Value t149444[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_1159}; invoke(t149443, NM(476), SITE(90430), t149444, uint32_t(5)); }); });
(void)({ const Value t149445 = P15_64692; ({ const Value t149446[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T6_64691, NM(302), SITE(90431))))))}; invoke(t149445, NM(210), SITE(90432), t149446, uint32_t(3)); }); });
for (Walk t149447(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t149447.next();) { const Value t149448 = listOf(t149447.now()); Value a2_64699 = element(t149448, 0.0); Value b_64700 = element(t149448, 1.0); Value q2_64701 = element(t149448, 2.0);
(void)({ const Value t149449 = P15_64692; ({ const Value t149450[] = {a2_64699, b_64700, Value(34.0), q2_64701, Value(0.5), Value(0.3)}; invoke(t149449, NM(572), SITE(90433), t149450, uint32_t(6)); }); });
}
return undefined;
}
// share 45904
Value w10047(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65369 = c[0]; Value X_65370 = c[1]; Value z_65371 = c[2]; 
return ({ const Value t151615[] = {({ const Value t151616[] = {sd_65369, Value((1670.0 + (less(z_65371, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_65370) / 420.0))}; call(G.noise_269, undefined, t151616, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_267, undefined, t151615, uint32_t(3)); });
}
// function 46629
Value w10109(const Call& c) { (void)c;   const double mid6_65760 = num(c.fn->held_()[0]);  Value e_65761 = c[0]; 
return add(Value(mid6_65760), e_65761);
}
// fountain 46699
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65763 = c[0]; Value X_65764 = c[1]; Value z_65765 = c[2]; Value h4_65766 = c[3]; 
double m3_65767 = ({ Value t152356 = get(K2_65763, NM(116), SITE(92170)); (num(t152356) / num(add(z_65765, get(K2_65763, NM(587), SITE(92171))))); }); Value P15_65768 = f477(K2_65763, made(SHAPE(88), {({ const Value t152357 = K2_65763; ({ const Value t152358[] = {X_65764, z_65765}; invoke(t152357, NM(592), SITE(92172), t152358, uint32_t(2)); }); }), add(({ const Value t152359 = K2_65763; ({ const Value t152360[] = {({ const Value t152361 = get(K2_65763, NM(500), SITE(92173)); ({ const Value t152362[] = {X_65764}; invoke(t152361, NM(42), SITE(92174), t152362, uint32_t(1)); }); }), z_65765}; invoke(t152359, NM(593), SITE(92175), t152360, uint32_t(2)); }); }), Value(2.0)), Value(m3_65767), ({ const Value t152363[] = {K2_65763}; call(G.near_1192, undefined, t152363, uint32_t(1)); }), get(K2_65763, NM(190), SITE(92176)), Value(function(w10112, "r", 0, {h4_65766}, 2))}), undefined);
(void)({ const Value t152364 = P15_65768; ({ const Value t152365[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152364, NM(476), SITE(92177), t152365, uint32_t(5)); }); });
(void)({ const Value t152366 = P15_65768; ({ const Value t152367[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t152366, NM(570), SITE(92178), t152367, uint32_t(5)); }); });
(void)({ const Value t152368 = P15_65768; ({ const Value t152369[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152368, NM(476), SITE(92179), t152369, uint32_t(5)); }); });
(void)({ const Value t152370 = P15_65768; ({ const Value t152371[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_65767)))}; invoke(t152370, NM(210), SITE(92180), t152371, uint32_t(3)); }); });
(void)({ const Value t152372 = P15_65768; ({ const Value t152373[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t152372, NM(562), SITE(92181), t152373, uint32_t(2)); }); });
(void)({ const Value t152374 = P15_65768; ({ const Value t152375[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152374, NM(562), SITE(92182), t152375, uint32_t(2)); }); });
(void)({ const Value t152376 = P15_65768; ({ const Value t152377[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152376, NM(349), SITE(92183), t152377, uint32_t(4)); }); });
if (less(get(get(K2_65763, NM(501), SITE(92184)), NM(490), SITE(92185)), Value(1.0), 1)) {
for (Walk t152378(listed({Value((-1.0)), Value(1.0)})); t152378.next();) { Value d_65769 = t152378.now();
{
(void)({ const Value t152379 = get(P15_65768, NM(186), SITE(92186)); invoke(t152379, NM(119), SITE(92187), nullptr, uint32_t(0)); });
(void)({ const Value t152380 = get(P15_65768, NM(186), SITE(92188)); ({ const Value t152381[] = {({ const Value t152382 = P15_65768; ({ const Value t152383[] = {Value((num(d_65769) * 0.5))}; invoke(t152382, NM(477), SITE(92189), t152383, uint32_t(1)); }); }), ({ const Value t152384 = P15_65768; ({ const Value t152385[] = {Value(3.6)}; invoke(t152384, NM(560), SITE(92190), t152385, uint32_t(1)); }); })}; invoke(t152380, NM(326), SITE(92191), t152381, uint32_t(2)); }); });
(void)({ const Value t152386 = get(P15_65768, NM(186), SITE(92192)); ({ const Value t152387[] = {({ const Value t152388 = P15_65768; ({ const Value t152389[] = {Value((num(d_65769) * 1.7))}; invoke(t152388, NM(477), SITE(92193), t152389, uint32_t(1)); }); }), ({ const Value t152390 = P15_65768; ({ const Value t152391[] = {Value(3.8)}; invoke(t152390, NM(560), SITE(92194), t152391, uint32_t(1)); }); }), ({ const Value t152392 = P15_65768; ({ const Value t152393[] = {Value((num(d_65769) * 2.1))}; invoke(t152392, NM(477), SITE(92195), t152393, uint32_t(1)); }); }), ({ const Value t152394 = P15_65768; ({ const Value t152395[] = {Value(1.1)}; invoke(t152394, NM(560), SITE(92196), t152395, uint32_t(1)); }); })}; invoke(t152386, NM(327), SITE(92197), t152387, uint32_t(4)); }); });
(void)({ Value t152401 = get(P15_65768, NM(186), SITE(92202)); ({ const Value t152400 = ({ const Value t152396 = K2_65763; ({ const Value t152397[] = {({ const Value t152398 = K2_65763; ({ const Value t152399[] = {get(get(K2_65763, NM(207), SITE(92198)), NM(579), SITE(92199)), G.WHITE3_1156, Value(0.5)}; invoke(t152398, NM(556), SITE(92200), t152399, uint32_t(3)); }); }), Value(0.7)}; invoke(t152396, NM(555), SITE(92201), t152397, uint32_t(2)); }); }); set(t152401, NM(289), t152400, SITE(92203)); t152400; }); });
(void)({ const double t152402 = 1.2; set(get(P15_65768, NM(186), SITE(92204)), NM(290), Value(t152402), SITE(92205)); t152402; });
(void)({ const Value t152403 = get(P15_65768, NM(186), SITE(92206)); invoke(t152403, NM(291), SITE(92207), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// hayracks 47536
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66034 = c[0]; Value q2_66035 = c[1]; Value T6_66036 = c[2]; 
Value P15_66037 = f477(K2_66034, T6_66036, undefined);
(void)({ const Value t152989 = P15_66037; ({ const Value t152990[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t152989, NM(568), SITE(92605), t152990, uint32_t(8)); }); });
(void)({ const Value t152991 = P15_66037; ({ const Value t152992[] = {({ const Value t152993 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t152994[] = {Value(function(w10180, "", 1, {}, 2))}; invoke(t152993, NM(16), SITE(92606), t152994, uint32_t(1)); }); }), get(P15_66037, NM(190), SITE(92607)), Value(0.6)}; invoke(t152991, NM(210), SITE(92608), t152992, uint32_t(3)); }); });
(void)({ const Value t152995 = P15_66037; ({ const Value t152996[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t152995, NM(476), SITE(92609), t152996, uint32_t(5)); }); });
(void)({ const Value t152997 = P15_66037; ({ const Value t152998[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_66037, NM(190), SITE(92610)), Value(0.7)}; invoke(t152997, NM(210), SITE(92611), t152998, uint32_t(3)); }); });
if ((less(get(K2_66034, NM(613), SITE(92612)), Value(0.5), 1) || less(get(K2_66034, NM(294), SITE(92613)), Value(0.7), 1))) {
return undefined;
}
{ double e_66039 = 0.0;
for (; (e_66039 < 5.0); (e_66039 = (e_66039 + 1.0))) {
{
double a2_66040 = (e_66039 * 2.6);
(void)({ const Value t153000 = P15_66037; ({ const Value t153001[] = {listed({listed({Value((a2_66040 - 0.95)), Value(0.25)}), listed({Value((a2_66040 - 0.8)), Value(1.2)}), listed({Value((a2_66040 - 0.1)), Value(2.0)}), listed({Value((a2_66040 + 0.6)), Value(1.3)}), listed({Value((a2_66040 + 0.95)), Value(0.3)})}), ({ Value t153002 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t153002, double(i32(e_66039) & i32(1.0))); })}; invoke(t153000, NM(562), SITE(92614), t153001, uint32_t(2)); }); });
(void)({ const Value t153003 = P15_66037; ({ const Value t153004[] = {listed({listed({listed({Value(a2_66040), Value(0.0)}), listed({Value(a2_66040), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t153003, NM(210), SITE(92615), t153004, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t153007 = ({ const Value t153005[] = {K2_66034}; call(G.out_1443, undefined, t153005, uint32_t(1)); }); !truthy(t153007) ? t153007 : ({ const Value t153006[] = {K2_66034}; call(G.warm3_1444, undefined, t153006, uint32_t(1)); }); }))) {
(void)({ const Value t153008[] = {K2_66034, q2_66035, Value(12.4), made(SHAPE(1580), {TX(1076), TX(1389), Value(2.0), TX(11764)})}; call(G.one5_1445, undefined, t153008, uint32_t(4)); });
}
return undefined;
}
// hairOf 49592
Value w10282(const Call& c) { Globals& G = *now_; (void)c;     Value look7_66527 = c[0]; Value id_66528 = c[1]; 
return ({ const Value t154113[] = {((equal(look7_66527, TX(493)) || equal(look7_66527, TX(509))) ? G.DARK6_1549 : G.HAIR2_1543), id_66528, Value(3.0)}; call(G.of_1541, undefined, t154113, uint32_t(3)); });
}
// boards3 51138
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value w_66811 = c[0]; Value k_66812 = c[1]; Value l_66813 = c[2]; 
{ double X_66814 = ((num(k_66812) * 100.0) + 1.0);
for (; ({ double t154779 = X_66814; (t154779 < ((num(k_66812) * 100.0) + 100.0)); }); ) {
{
Value q2_66815 = f885(w_66811, Value(X_66814));
if (((!truthy(q2_66815) || ({ Value t154780 = get(q2_66815, NM(61), SITE(93791)); less(t154780, Value(G.EDGE3_1656), 1); })) || ({ Value t154781 = get(q2_66815, NM(152), SITE(93792)); less(t154781, Value((0.3 / num(get(q2_66815, NM(61), SITE(93793))))), 0); }))) {
{
(void)(X_66814 = (X_66814 + 5.0));
continue;
}
}
double d_66816 = Jmax(12.0, Jmin(50.0, (num(get(q2_66815, NM(61), SITE(93794))) / 8.0))); double at19_66817 = (std::ceil(((X_66814 / d_66816) - 0.000001)) * d_66816);
if ((at19_66817 < ((num(k_66812) * 100.0) + 100.0))) {
{
Value b_66818 = f885(w_66811, Value(at19_66817));
if (truthy(({ const Value t154785 = ({ const Value t154783 = b_66818; !truthy(t154783) ? t154783 : Value(({ Value t154782 = get(b_66818, NM(61), SITE(93795)); less(t154782, Value(G.EDGE3_1656), 2); })); }); !truthy(t154785) ? t154785 : Value(({ Value t154784 = get(b_66818, NM(152), SITE(93796)); less(t154784, Value((0.3 / num(get(b_66818, NM(61), SITE(93797))))), 3); })); }))) {
(void)({ const Value t154786 = l_66813; ({ const Value t154787[] = {made(SHAPE(1615), {Value(at19_66817), TX(761), Value((-num(get(b_66818, NM(474), SITE(93798))))), Value(true), Value((({ Value t154789 = get(b_66818, NM(61), SITE(93801)); less(t154789, Value(G.BRAKE_1655), 1); }) ? 1.6 : (({ double t154788 = (at19_66817 - num(get(b_66818, NM(123), SITE(93799)))); (t154788 < ((0.5 * num(get(b_66818, NM(61), SITE(93800)))) + 30.0)); }) ? 2.1 : 1.3))), ({ Value t154791 = G.ARROWS_1654; element(t154791, ({ const Value t154790[] = {w_66811, Value(at19_66817)}; call(G.kitAt_1643, undefined, t154790, uint32_t(2)); })); })})}; invoke(t154786, NM(2), SITE(93802), t154787, uint32_t(1)); }); });
}
}
}
(void)(X_66814 = (at19_66817 + 0.01));
}
} }
{ double j_66819 = 0.0;
for (; (j_66819 < 25.0); (j_66819 = (j_66819 + 1.0))) {
{
double X_66820 = (({ double t154793 = (num(k_66812) * 100.0); (t154793 + (j_66819 * 10.0)); }) + 5.0); Value q2_66821 = f885(w_66811, Value(X_66820));
if (((!truthy(q2_66821) || ({ Value t154794 = get(q2_66821, NM(61), SITE(93803)); less(t154794, Value(G.BRAKE_1655), 1); })) || (std::fabs(((X_66820 - 5.0) - num(get(q2_66821, NM(123), SITE(93804))))) > 0.1))) {
continue;
}
for (Walk t154795(listed({Value(3.0), Value(2.0), Value(1.0)})); t154795.next();) { Value n3_66822 = t154795.now();
{
double at19_66823 = ({ Value t154796 = get(q2_66821, NM(123), SITE(93805)); (num(t154796) - (50.0 * num(n3_66822))); }); Value b_66824 = f885(w_66811, Value(at19_66823));
if (truthy(({ const Value t154797 = b_66824; !truthy(t154797) ? t154797 : Value(less(get(b_66824, NM(61), SITE(93806)), Value(500.0), 0)); }))) {
break;
}
if (((at19_66823 >= (num(k_66812) * 100.0)) && (at19_66823 < ((num(k_66812) * 100.0) + 100.0)))) {
for (Walk t154798(listed({Value((-1.0)), Value(1.0)})); t154798.next();) { Value side8_66825 = t154798.now();
(void)({ const Value t154799 = l_66813; ({ const Value t154800[] = {made(SHAPE(1616), {Value(at19_66823), TX(761), side8_66825, Value(true), Value(1.3), n3_66822, ({ Value t154802 = G.ARROWS_1654; element(t154802, ({ const Value t154801[] = {w_66811, Value(at19_66823)}; call(G.kitAt_1643, undefined, t154801, uint32_t(2)); })); })})}; invoke(t154799, NM(2), SITE(93807), t154800, uint32_t(1)); }); });
}
}
}
}
}
} }
return undefined;
}
// function 51260
Value w10390(const Call& c) { (void)c;     Value __66831 = c[0]; Value i_66832 = c[1]; 
return add(i_66832, Value(5.0));
}
// function 51592
Value w10431(const Call& c) { (void)c;   const Value T6_67003 = c.fn->held_()[0];  Value a2_67024 = c[0]; Value b2_67025 = c[1]; 
return Value(({ double t155395 = std::fabs(({ Value t155393 = get(b2_67025, NM(103), SITE(94411)); (num(t155393) - num(get(T6_67003, NM(103), SITE(94412)))); })); (t155395 - std::fabs(({ Value t155394 = get(a2_67024, NM(103), SITE(94413)); (num(t155394) - num(get(T6_67003, NM(103), SITE(94414)))); }))); }));
}
// run 53835
Value w10620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68150 = c[0]; Value miss_68151 = c[1]; 
return Value(({ double t158392 = ({ double t158389 = (num(miss_68151) / G.LOCK_1726); (t158389 * (truthy(({ const Value t158388[] = {o_68150}; call(G.heavy_1729, undefined, t158388, uint32_t(1)); })) ? 1.25 : 1.0)); }); (t158392 + (less(miss_68151, Value(0.03), 1) ? ({ Value t158391 = ({ const Value t158390[] = {o_68150}; call(G.tailWay_1691, undefined, t158390, uint32_t(1)); }); (num(t158391) * Jmin(1.0, (num(miss_68151) * 3.0))); }) : 0.0)); }));
}
// tuck 54056
Value w10634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68247 = c[0]; Value a2_68248 = c[1]; Value A3_68249 = c[2]; Value was_68250 = c[3]; 
if ((((less(get(o_68247, NM(81), SITE(97897)), Value(0.12), 0) || less(get(o_68247, NM(296), SITE(97898)), Value(1.3), 1)) || less(get(A3_68249, NM(3069), SITE(97899)), Value(0.7), 1)) || less(get(A3_68249, NM(149), SITE(97900)), Value(9.0), 1))) {
return a2_68248;
}
double run9_68251 = Jmin(3.0, num(add(Value(0.5), ({ const Value t158736 = self; ({ const Value t158737[] = {o_68247, get(o_68247, NM(81), SITE(97901))}; invoke(t158736, NM(617), SITE(97902), t158737, uint32_t(2)); }); })))); bool free4_68252 = (less(get(A3_68249, NM(158), SITE(97903)), Value(1.2), 1) && ({ Value t158739 = ({ const Value t158738 = get(o_68247, NM(3064), SITE(97904)); truthy(t158738) ? t158738 : Value(0.0); }); less(t158739, Value((G.BACK_1728 - 0.1)), 0); }));
if ((equal(was_68250, Value(2.0)) ? (free4_68252 && less(get(A3_68249, NM(149), SITE(97905)), Value((0.6 + run9_68251)), 0)) : (((less(get(A3_68249, NM(149), SITE(97906)), Value(0.75), 0) && less(get(o_68247, NM(296), SITE(97907)), Value(0.1), 0)) && free4_68252) && less(get(o_68247, NM(81), SITE(97908)), Value(0.2), 1)))) {
{
(void)({ const double t158740 = 2.0; set(o_68247, NM(3068), Value(t158740), SITE(97909)); t158740; });
return Value(0.0);
}
}
return (less(get(A3_68249, NM(149), SITE(97912)), Value(0.55), 1) ? Value(Jmax(num(a2_68248), (({ double t158741 = Jmin(1.3, (num(get(A3_68249, NM(149), SITE(97910))) - 0.3)); (t158741 - num(get(o_68247, NM(296), SITE(97911)))); }) * 1.5))) : a2_68248);
}
// mixAt 54267
Value w10656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68303 = c[0]; 
Value M7_68304 = get(get(self, NM(790), SITE(98067)), NM(829), SITE(98068)); Value k_68305 = get(({ Value t158914 = get(get(get(self, NM(4), SITE(98069)), NM(104), SITE(98070)), NM(675), SITE(98071)); element(t158914, get(p_68303, NM(650), SITE(98072))); }), NM(829), SITE(98073));
return element(M7_68304, (truthy(({ const Value t158917 = get(p_68303, NM(487), SITE(98077)); truthy(t158917) ? t158917 : Value(equal(get(p_68303, NM(695), SITE(98078)), TX(492))); })) ? TX(492) : (truthy(({ const Value t158916 = ({ const Value t158915 = k_68305; !truthy(t158915) ? t158915 : element(M7_68304, k_68305); }); !truthy(t158916) ? t158916 : Value(!equal(get(p_68303, NM(695), SITE(98076)), TX(621))); })) ? k_68305 : (truthy(element(M7_68304, get(p_68303, NM(695), SITE(98075)))) ? get(p_68303, NM(695), SITE(98074)) : TX(41)))));
}
// far8 54551
double f10688(Value x_68472, Value o_68455) { 
return ({ double t159379 = std::fabs(({ Value t159377 = get(x_68472, NM(103), SITE(98563)); (num(t159377) - num(get(o_68455, NM(103), SITE(98564)))); })); (t159379 - (num(({ Value t159378 = get(x_68472, NM(85), SITE(98565)); add(t159378, get(o_68455, NM(85), SITE(98566))); })) / 2.0)); });
}
// engine 56603
Value w10888(const Call& c) { Globals& G = *now_; (void)c;     Value t_69497 = c[0]; 
return made(SHAPE(1702), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t162047[] = {Value((num(t_69497) * 4.0))}; call(G.sin3_1842, undefined, t162047, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t162048[] = {Value((num(t_69497) * 5.0))}; call(G.sin3_1842, undefined, t162048, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t162049[] = {Value((num(t_69497) * 1.4))}; call(G.sin3_1842, undefined, t162049, uint32_t(1)); })))))});
}
// heavy 56689
Value w10934(const Call& c) { (void)c;      
return made(SHAPE(1046), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// function 61417
Value w11157(const Call& c) { (void)c;     Value a2_70275 = c[0]; 
return Value((equal(get(a2_70275, NM(1184), SITE(101866)), Value(2.0)) && !truthy(get(a2_70275, NM(1135), SITE(101867)))));
}
// wordSize 62404
Value w11223(const Call& c) { (void)c;     Value S44_70629 = c[0]; 
return Value(((({ Value t164738 = get(S44_70629, NM(129), SITE(102576)); (num(t164738) - num(get(S44_70629, NM(60), SITE(102577)))); }) < 8.0) ? 0.8 : 1.0));
}
// hx3 62438
Value w11224(const Call& c) { (void)c;     Value s2_70630 = c[0]; 
return ({ const Value t164739 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t164740[] = {Value(function(w11225, "", 1, {s2_70630}, 2))}; invoke(t164739, NM(16), SITE(102578), t164740, uint32_t(1)); }); });
}
// shop 62790
Value w11241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70701 = c[0]; Value i_70702 = c[1]; Value B14_70703 = c[2]; Value T6_70704 = c[3]; 
(void)({ const Value t164961 = B14_70703; ({ const Value t164962[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t164963 = T6_70704; ({ const Value t164964[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t164963, NM(876), SITE(102694), t164964, uint32_t(1)); }); })}; invoke(t164961, NM(120), SITE(102695), t164962, uint32_t(5)); }); });
(void)({ const Value t164965 = B14_70703; ({ const Value t164966[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t164967 = T6_70704; ({ const Value t164968[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t164967, NM(876), SITE(102696), t164968, uint32_t(1)); }); })}; invoke(t164965, NM(581), SITE(102697), t164966, uint32_t(2)); }); });
(void)({ const Value t164969 = B14_70703; ({ const Value t164970[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t164971 = T6_70704; ({ const Value t164972[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t164971, NM(876), SITE(102698), t164972, uint32_t(1)); }); })}; invoke(t164969, NM(120), SITE(102699), t164970, uint32_t(5)); }); });
(void)({ const Value t164973 = B14_70703; ({ const Value t164974[] = {({ const Value t164975 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t164976[] = {Value(function(w11242, "", 1, {}, 2))}; invoke(t164975, NM(16), SITE(102700), t164976, uint32_t(1)); }); })}; invoke(t164973, NM(210), SITE(102701), t164974, uint32_t(1)); }); });
(void)({ const Value t164977 = B14_70703; ({ const Value t164978[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t164979 = T6_70704; ({ const Value t164980[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t164979, NM(876), SITE(102702), t164980, uint32_t(1)); }); })}; invoke(t164977, NM(120), SITE(102703), t164978, uint32_t(5)); }); });
(void)({ const Value t164981 = B14_70703; ({ const Value t164982[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t164983 = T6_70704; ({ const Value t164984[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t164983, NM(876), SITE(102704), t164984, uint32_t(1)); }); })}; invoke(t164981, NM(120), SITE(102705), t164982, uint32_t(5)); }); });
(void)({ const Value t164985 = T6_70704; ({ const Value t164986[] = {B14_70703}; invoke(t164985, NM(673), SITE(102706), t164986, uint32_t(1)); }); });
(void)({ const Value t164987 = B14_70703; ({ const Value t164988[] = {TX(11677), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t164989 = K2_70701; ({ const Value t164990[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t164989, NM(555), SITE(102707), t164990, uint32_t(2)); }); })}; invoke(t164987, NM(39), SITE(102708), t164988, uint32_t(5)); }); });
{ double q2_70706 = 0.0;
for (; (q2_70706 < 4.0); (q2_70706 = (q2_70706 + 1.0))) {
(void)({ const Value t164992 = B14_70703; ({ const Value t164993[] = {Value(11.6), Value((q2_70706 * 0.24)), Value(0.8), Value(0.24), ({ const Value t164994 = T6_70704; ({ const Value t164995[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t164994, NM(876), SITE(102709), t164995, uint32_t(1)); }); })}; invoke(t164992, NM(120), SITE(102710), t164993, uint32_t(5)); }); });
} }
(void)({ const Value t164996[] = {B14_70703, T6_70704, listed({listed({TX(11909), Value((-7.4))}), listed({TX(11908), Value(2.3)}), listed({TX(1734), Value(5.0)})})}; call(G.front2_2085, undefined, t164996, uint32_t(3)); });
return undefined;
}
// beside8 62926
Value w11266(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len3_70758 = c.fn->held_()[0]; const Value l_70765 = c.fn->held_()[1];  Value x_70780 = c[0]; 
return ({ const Value t165261 = get(self, NM(117), SITE(102976)); ({ const Value t165262[] = {Value(function(w11267, "", 1, {x_70780, len3_70758, l_70765}, 2))}; invoke(t165261, NM(73), SITE(102977), t165262, uint32_t(1)); }); });
}
// function 62939
Value w11273(const Call& c) { (void)c;     Value q2_70803 = c[0]; 
return Value(equal(Value(kindOf(element(q2_70803, 0.0))), TX(523)));
}
// function 67986
static Sleeper g11387(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71198 = c[0]; 
Value o_71199 = ({ const Value t167111 = S44_71198; ({ const Value t167112[] = {TX(1131)}; invoke(t167111, NM(1129), SITE(104554), t167112, uint32_t(1)); }); }); Value d_71200 = ({ const Value t167113 = S44_71198; ({ const Value t167114[] = {({ const Value t167115 = S44_71198; ({ const Value t167116[] = {TX(1410), TX(966), TX(1587), TX(1719)}; invoke(t167115, NM(1128), SITE(104555), t167116, uint32_t(4)); }); }), o_71199, made(SHAPE(273), {Value(false)})}; invoke(t167113, NM(1130), SITE(104556), t167114, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167117 = o_71199; ({ const Value t167118[] = {Value((num(get(S44_71198, NM(7), SITE(104557))) - 2.5)), get(S44_71198, NM(493), SITE(104558))}; invoke(t167117, NM(1127), SITE(104559), t167118, uint32_t(2)); }); })});
(void)({ const double t167119 = 1.0; set(o_71199, NM(370), Value(t167119), SITE(104560)); t167119; });
Value b_71201 = ({ const Value t167120 = S44_71198; ({ const Value t167121[] = {TX(1400), get(o_71199, NM(7), SITE(104561)), get(S44_71198, NM(493), SITE(104562))}; invoke(t167120, NM(411), SITE(104563), t167121, uint32_t(3)); }); });
{ double i_71202 = 0.0;
for (; ({ double t167125 = i_71202; less(Value(t167125), ({ const Value t167123 = S44_71198; ({ const Value t167124[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t167123, NM(1128), SITE(104564), t167124, uint32_t(3)); }); }), 0); }); (i_71202 = (i_71202 + 1.0))) {
{
(void)({ const bool t167126 = true; set(b_71201, NM(1158), Value(t167126), SITE(104565)); t167126; });
(void)({ const bool t167127 = true; set(d_71200, NM(1132), Value(t167127), SITE(104566)); t167127; });
(void)(co_await Each{({ const Value t167128 = o_71199; ({ const Value t167129[] = {TX(1390), Value(1.2), made(SHAPE(184), {TX(1400), TX(11923)})}; invoke(t167128, NM(1131), SITE(104567), t167129, uint32_t(3)); }); })});
(void)({ const bool t167130 = false; set(b_71201, NM(1158), Value(t167130), SITE(104568)); t167130; });
Value X_71203 = ({ Value t167133 = get(S44_71198, NM(7), SITE(104569)); add(t167133, ({ const Value t167131 = S44_71198; ({ const Value t167132[] = {Value(1.0), Value(3.0)}; invoke(t167131, NM(126), SITE(104570), t167132, uint32_t(2)); }); })); }); Value x02_71204 = get(o_71199, NM(7), SITE(104571));
(void)({ const Value t167134 = S44_71198; ({ const Value t167135[] = {({ const Value t167136 = Value(function(w11388, "", 0, {x02_71204, X_71203, b_71201}, 0)); call(t167136, undefined, nullptr, uint32_t(0)); })}; invoke(t167134, NM(453), SITE(104572), t167135, uint32_t(1)); }); });
(void)({ const Value t167137 = TX(1209); set(o_71199, NM(361), t167137, SITE(104573)); t167137; });
(void)(co_await Each{({ const Value t167138 = d_71200; ({ const Value t167139[] = {X_71203, Value((num(get(S44_71198, NM(493), SITE(104574))) - 0.05)), made(SHAPE(270), {Value(4.2)})}; invoke(t167138, NM(1127), SITE(104575), t167139, uint32_t(3)); }); })});
if (truthy(({ const Value t167140 = S44_71198; ({ const Value t167141[] = {Value(0.2)}; invoke(t167140, NM(124), SITE(104576), t167141, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167142[] = {S44_71198, d_71200, Value(2.0)}; call(G.sniff_7500, undefined, t167142, uint32_t(3)); })});
}
}
(void)({ const bool t167143 = true; set(b_71201, NM(1158), Value(t167143), SITE(104577)); t167143; });
(void)(co_await Each{({ const Value t167144 = d_71200; ({ const Value t167145[] = {add(get(o_71199, NM(7), SITE(104578)), Value(0.8)), Value((num(get(S44_71198, NM(493), SITE(104579))) - 0.05)), made(SHAPE(270), {Value(3.0)})}; invoke(t167144, NM(1127), SITE(104580), t167145, uint32_t(3)); }); })});
if (truthy(({ const Value t167146 = S44_71198; ({ const Value t167147[] = {Value(0.4)}; invoke(t167146, NM(124), SITE(104581), t167147, uint32_t(1)); }); }))) {
(void)({ const Value t167148[] = {S44_71198, d_71200, Value((-20.0))}; call(G.bark_2155, undefined, t167148, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t167149 = S44_71198; ({ const Value t167150[] = {Value(0.8)}; invoke(t167149, NM(1069), SITE(104582), t167150, uint32_t(1)); }); })});
}
} }
(void)({ const bool t167151 = true; set(b_71201, NM(1135), Value(t167151), SITE(104583)); t167151; });
(void)({ const bool t167152 = false; set(d_71200, NM(1132), Value(t167152), SITE(104584)); t167152; });
(void)(co_await Each{({ const Value t167153 = o_71199; invoke(t167153, NM(143), SITE(104585), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// locked 70447
Value w11618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t170313 = ({ const Value t170311 = ({ const Value t170310 = self; invoke(t170310, NM(292), SITE(107150), nullptr, uint32_t(0)); }); ({ const Value t170312[] = {Value(function(w11619, "", 1, {}, 2))}; invoke(t170311, NM(70), SITE(107151), t170312, uint32_t(1)); }); }); ({ const Value t170314[] = {Value(function(w11620, "", 1, {self}, 2))}; invoke(t170313, NM(16), SITE(107152), t170314, uint32_t(1)); }); });
}
// wheelchair 70819
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72368 = c[0]; Value a2_72369 = c[1]; Value x_72370 = c[2]; Value y_72371 = c[3]; Value m3_72372 = c[4]; Value t_72373 = c[5]; Value line10_72374 = c[6]; 
Value P15_72375 = ({ const Value t170893[] = {K2_72368, a2_72369, x_72370, y_72371, m3_72372, line10_72374}; call(G.pen2_2212, undefined, t170893, uint32_t(6)); });
(void)({ const Value t170894 = get(P15_72375, NM(186), SITE(107464)); invoke(t170894, NM(119), SITE(107465), nullptr, uint32_t(0)); });
(void)({ const Value t170895 = get(P15_72375, NM(186), SITE(107466)); ({ const Value t170896[] = {({ const Value t170897 = P15_72375; ({ const Value t170898[] = {Value((-0.08))}; invoke(t170897, NM(477), SITE(107467), t170898, uint32_t(1)); }); }), ({ const Value t170899 = P15_72375; ({ const Value t170900[] = {Value(0.3)}; invoke(t170899, NM(560), SITE(107468), t170900, uint32_t(1)); }); }), Value((0.3 * num(m3_72372))), Value(0.0), Value(G.TAU20_2193)}; invoke(t170895, NM(275), SITE(107469), t170896, uint32_t(5)); }); });
(void)({ Value t170903 = get(P15_72375, NM(186), SITE(107470)); ({ const Value t170902 = ({ const Value t170901[] = {TX(520)}; call(t_72373, undefined, t170901, uint32_t(1)); }); set(t170903, NM(289), t170902, SITE(107471)); t170902; }); });
(void)({ Value t170906 = get(P15_72375, NM(186), SITE(107472)); ({ const Value t170905 = ({ const Value t170904[] = {Value(1.2), Value((0.035 * num(m3_72372)))}; call(G.max9_2189, undefined, t170904, uint32_t(2)); }); set(t170906, NM(290), t170905, SITE(107473)); t170905; }); });
(void)({ const Value t170907 = get(P15_72375, NM(186), SITE(107474)); invoke(t170907, NM(291), SITE(107475), nullptr, uint32_t(0)); });
(void)({ const Value t170908 = P15_72375; ({ const Value t170909[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t170910[] = {TX(514)}; call(t_72373, undefined, t170910, uint32_t(1)); })}; invoke(t170908, NM(349), SITE(107476), t170909, uint32_t(4)); }); });
(void)({ const Value t170911 = P15_72375; ({ const Value t170912[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t170913[] = {TX(514)}; call(t_72373, undefined, t170913, uint32_t(1)); }), Value(0.05)}; invoke(t170911, NM(49), SITE(107477), t170912, uint32_t(3)); }); });
return undefined;
}
// function 71760
Value w11734(const Call& c) { Globals& G = *now_; (void)c;     const Value t171838 = listOf(c[0]); Value w_72678 = element(t171838, 0.0); Value h4_72679 = element(t171838, 1.0); Value p_72680 = element(t171838, 2.0); Value col_72681 = element(t171838, 3.0); Value T6_72682 = element(t171838, 4.0); 
return listed({w_72678, h4_72679, ({ const Value t171839[] = {p_72680}; call(G.P9_2224, undefined, t171839, uint32_t(1)); }), col_72681, T6_72682});
}
// spud 72561
Value w11777(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_2479;
}
// starSide 72563
Value w11779(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_7568;
}
// plant 72614
Value w11825(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_2458;
}
// blows 75188
Value w11983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73850 = c[0]; Value way4_73851 = c[1]; 
Value q2_73852 = get(self, NM(502), SITE(109866)); Value S44_73853 = get(self, NM(492), SITE(109867)); Value W9_73854 = get(self, NM(96), SITE(109868)); Value d_73855 = add(dt_73850, Value(({ double t174318 = (num(((std::fabs(num(way4_73851)) < 30.0) ? way4_73851 : Value(0.0))) * std::cos(num(get(self, NM(123), SITE(109869))))); (t174318 / num(get(self, NM(617), SITE(109870)))); })));
{ double i_73856 = 0.0;
for (; (i_73856 < 2.0); (i_73856 = (i_73856 + 1.0))) {
(void)({ double t174323 = i_73856; ({ const double t174322 = Jmod(num(({ Value t174321 = element(W9_73854, i_73856); add(t174321, Value((num(({ Value t174320 = G.GUSTS_2350; element(t174320, i_73856); })) * num(d_73855)))); })), (2.0 * M_PI)); put(W9_73854, Value(t174323), Value(t174322)); t174322; }); });
} }
(void)({ Value t174326 = get(self, NM(1535), SITE(109871)); ({ const double t174325 = (0.45 + (0.2 * num(({ const Value t174324[] = {S44_73853, Value(97.0), Value((num(q2_73852) / 41.0))}; call(G.noise_269, undefined, t174324, uint32_t(3)); })))); put(t174326, Value(0.0), Value(t174325)); t174325; }); });
(void)({ Value t174329 = get(self, NM(1535), SITE(109872)); ({ const double t174328 = (0.35 + (0.15 * num(({ const Value t174327[] = {S44_73853, Value(98.0), Value((num(q2_73852) / 27.0))}; call(G.noise_269, undefined, t174327, uint32_t(3)); })))); put(t174329, Value(1.0), Value(t174328)); t174328; }); });
(void)({ const double t174334 = ({ double t174333 = (0.62 * num(({ const Value t174330 = self; ({ const Value t174331[] = {Value(0.0)}; invoke(t174330, NM(3198), SITE(109873), t174331, uint32_t(1)); }); }))); (t174333 + (0.18 * num(({ const Value t174332[] = {S44_73853, Value(99.0), Value((num(q2_73852) / 0.85))}; call(G.noise_269, undefined, t174332, uint32_t(3)); })))); }); set(self, NM(127), Value(t174334), SITE(109874)); t174334; });
return undefined;
}
// function 76404
Value w12080(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74341 = c.fn->held_()[0]; const Value z_74348 = c.fn->held_()[1]; const Value here3_74343 = c.fn->held_()[2]; const double X_74347 = num(c.fn->held_()[3]); const Value S44_74345 = c.fn->held_()[4]; Box* i_74346 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_74349 = ({ Value t176062 = get(K2_74341, NM(116), SITE(111267)); (num(t176062) / num(add(z_74348, get(K2_74341, NM(587), SITE(111268))))); }); const Value t176063 = K2_74341; needObject(t176063); Value c2_74350 = get(t176063, NM(186), SITE(111269));
(void)({ const Value t176064 = c2_74350; invoke(t176064, NM(35), SITE(111270), nullptr, uint32_t(0)); });
(void)({ const Value t176066 = ({ const Value t176065[] = {get(here3_74343, NM(2910), SITE(111271)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t176065, uint32_t(3)); }); set(c2_74350, NM(30), t176066, SITE(111272)); t176066; });
(void)({ const Value t176067 = c2_74350; ({ const Value t176068[] = {({ const Value t176069 = K2_74341; ({ const Value t176070[] = {Value(X_74347), z_74348}; invoke(t176069, NM(592), SITE(111273), t176070, uint32_t(2)); }); }), ({ const Value t176071 = K2_74341; ({ const Value t176072[] = {({ const Value t176073 = get(self, NM(4), SITE(111274)); ({ const Value t176074[] = {Value(X_74347)}; invoke(t176073, NM(42), SITE(111275), t176074, uint32_t(1)); }); }), z_74348}; invoke(t176071, NM(593), SITE(111276), t176072, uint32_t(2)); }); })}; invoke(t176067, NM(187), SITE(111277), t176068, uint32_t(2)); }); });
(void)({ const Value t176075 = c2_74350; ({ const Value t176076[] = {Value(m3_74349), Value((-m3_74349))}; invoke(t176075, NM(188), SITE(111278), t176076, uint32_t(2)); }); });
(void)({ const double t176077 = (0.9 / m3_74349); set(c2_74350, NM(290), Value(t176077), SITE(111279)); t176077; });
(void)({ const Value t176079 = ({ const Value t176078 = TX(225); set(c2_74350, NM(325), t176078, SITE(111280)); t176078; }); set(c2_74350, NM(303), t176079, SITE(111281)); t176079; });
(void)({ const Value t176080 = get(K2_74341, NM(190), SITE(111282)); set(c2_74350, NM(289), t176080, SITE(111283)); t176080; });
(void)({ const Value t176081 = self; ({ const Value t176082[] = {c2_74350, Value(function(w12081, "", 2, {K2_74341, z_74348, self}, 2)), ({ const Value t176083[] = {S44_74345, Value(1342.0), i_74346->v}; call(G.hash_268, undefined, t176083, uint32_t(3)); }), Value(1.0)}; invoke(t176081, NM(2427), SITE(111284), t176082, uint32_t(4)); }); });
(void)({ const Value t176084 = c2_74350; invoke(t176084, NM(40), SITE(111285), nullptr, uint32_t(0)); });
return undefined;
}
// shape12 76510
Value f12092(double a2_74438, double b_74439, double al_74440, Value col_74441, Value c2_74372, double N8_74392, Value hs_74393, double m3_74380, Value K2_74370, Value q2_74371, Value time_74377, Value z_74379, double slim4_74386, double H7_74382, double tip2_74385, Value G22_74381) { 
Value l_74442 = f12088((-1.0), a2_74438, hs_74393, m3_74380, K2_74370, q2_74371, time_74377, z_74379, slim4_74386, H7_74382, tip2_74385, G22_74381); Value r4_74443 = f12088(1.0, b_74439, hs_74393, m3_74380, K2_74370, q2_74371, time_74377, z_74379, slim4_74386, H7_74382, tip2_74385, G22_74381);
(void)({ const Value t176311 = c2_74372; invoke(t176311, NM(119), SITE(111440), nullptr, uint32_t(0)); });
(void)({ const Value t176312 = l_74442; ({ const Value t176313[] = {Value(function(w12093, "", 2, {c2_74372}, 2))}; invoke(t176312, NM(21), SITE(111441), t176313, uint32_t(1)); }); });
{ double i_74446 = N8_74392;
for (; (i_74446 >= 0.0); (i_74446 = (i_74446 - 1.0))) {
(void)({ const Value t176315 = c2_74372; ({ const Value t176316[] = {element(element(r4_74443, i_74446), 0.0), element(element(r4_74443, i_74446), 1.0)}; invoke(t176315, NM(276), SITE(111442), t176316, uint32_t(2)); }); });
} }
(void)({ const Value t176317 = c2_74372; invoke(t176317, NM(277), SITE(111443), nullptr, uint32_t(0)); });
(void)({ const double t176318 = al_74440; set(c2_74372, NM(30), Value(t176318), SITE(111444)); t176318; });
(void)({ const Value t176319 = col_74441; set(c2_74372, NM(27), t176319, SITE(111445)); t176319; });
(void)({ const Value t176320 = c2_74372; invoke(t176320, NM(204), SITE(111446), nullptr, uint32_t(0)); });
return undefined;
}
// gearbox 77894
Value w12200(const Call& c) { Globals& G = *now_; (void)c;     Value p_75511 = c[0]; Value t178144 = c[1]; if (t178144.undef()) t178144 = Value(object()); Value s2_75512 = t178144; 
if (truthy(get(s2_75512, NM(497), SITE(112970)))) {
{
(void)({ const Value t178145 = p_75511; ({ const Value t178146[] = {TX(12094), ({ const Value t178147 = p_75511; ({ const Value t178148[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(12095)}), listed({Value(1.0), TX(1836)})}; invoke(t178147, NM(127), SITE(112971), t178148, uint32_t(6)); }); })}; invoke(t178145, NM(550), SITE(112972), t178146, uint32_t(2)); }); });
(void)({ const Value t178149 = p_75511; ({ const Value t178150[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1829)}; invoke(t178149, NM(171), SITE(112973), t178150, uint32_t(4)); }); });
(void)({ const Value t178151 = p_75511; ({ const Value t178152[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1833)}; invoke(t178151, NM(171), SITE(112974), t178152, uint32_t(4)); }); });
(void)({ const Value t178153 = p_75511; ({ const Value t178154[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1840)}; invoke(t178153, NM(61), SITE(112975), t178154, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t178155 = p_75511; ({ const Value t178156[] = {TX(12096), ({ const Value t178157 = p_75511; ({ const Value t178158[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(12095)}), listed({Value(1.0), TX(1836)})}; invoke(t178157, NM(127), SITE(112976), t178158, uint32_t(6)); }); })}; invoke(t178155, NM(550), SITE(112977), t178156, uint32_t(2)); }); });
(void)({ const Value t178159 = p_75511; ({ const Value t178160[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL4_2406}; invoke(t178159, NM(61), SITE(112978), t178160, uint32_t(5)); }); });
for (Walk t178161(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t178161.next();) { Value a2_75513 = t178161.now();
(void)({ const Value t178162 = p_75511; ({ const Value t178163[] = {listed({listed({a2_75513, Value(0.09)}), listed({a2_75513, Value(0.28)})}), TX(12097), Value(0.01)}; invoke(t178162, NM(117), SITE(112979), t178163, uint32_t(3)); }); });
}
(void)({ const Value t178164 = p_75511; ({ const Value t178165[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1840)}; invoke(t178164, NM(61), SITE(112980), t178165, uint32_t(5)); }); });
(void)({ const Value t178166 = p_75511; ({ const Value t178167[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL4_2406, Value(0.016)}; invoke(t178166, NM(570), SITE(112981), t178167, uint32_t(3)); }); });
(void)({ const Value t178168 = p_75511; ({ const Value t178169[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK6_2411}; invoke(t178168, NM(171), SITE(112982), t178169, uint32_t(4)); }); });
}
}
if (truthy(get(s2_75512, NM(137), SITE(112983)))) {
{
double X_75514 = (truthy(get(s2_75512, NM(497), SITE(112984))) ? 0.2 : 0.3);
(void)({ const Value t178170 = p_75511; ({ const Value t178171[] = {Value(X_75514), Value(0.16), Value(0.045), Value(0.035), G.STEEL4_2406}; invoke(t178170, NM(61), SITE(112985), t178171, uint32_t(5)); }); });
}
}
return undefined;
}
// television 78099
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value p_75593 = c[0]; Value s2_75594 = c[1]; 
(void)({ const Value t178471 = p_75593; ({ const Value t178472[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(4023)}; invoke(t178471, NM(61), SITE(113143), t178472, uint32_t(5)); }); });
(void)({ const Value t178473 = p_75593; ({ const Value t178474[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t178475 = p_75593; ({ const Value t178476[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(12144)}), listed({Value(1.0), TX(12145)})}; invoke(t178475, NM(127), SITE(113144), t178476, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t178473, NM(61), SITE(113145), t178474, uint32_t(7)); }); });
(void)({ const Value t178477 = p_75593; ({ const Value t178478[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5909), Value(1.0), Value(0.04)}; invoke(t178477, NM(61), SITE(113146), t178478, uint32_t(7)); }); });
for (Walk t178479(listed({Value(0.37), Value(0.28)})); t178479.next();) { Value y_75595 = t178479.now();
{
(void)({ const Value t178480 = p_75593; ({ const Value t178481[] = {Value(0.53), y_75595, Value(0.026), TX(12146)}; invoke(t178480, NM(171), SITE(113147), t178481, uint32_t(4)); }); });
(void)({ const Value t178482 = p_75593; ({ const Value t178483[] = {listed({listed({Value(0.53), y_75595}), listed({Value(0.53), add(y_75595, Value(0.02))})}), G.BLACK6_2411, Value(0.008)}; invoke(t178482, NM(117), SITE(113148), t178483, uint32_t(3)); }); });
}
}
{ double n3_75596 = 0.0;
for (; (n3_75596 < 5.0); (n3_75596 = (n3_75596 + 1.0))) {
(void)({ const Value t178485 = p_75593; ({ const Value t178486[] = {listed({listed({Value(0.495), Value((0.1 + (n3_75596 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_75596 * 0.025)))})}), TX(4023), Value(0.008)}; invoke(t178485, NM(117), SITE(113149), t178486, uint32_t(3)); }); });
} }
for (Walk t178487(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t178487.next();) { Value e_75597 = t178487.now();
{
(void)({ const Value t178488 = p_75593; ({ const Value t178489[] = {listed({listed({Value(0.31), Value(0.47)}), e_75597}), TX(12147), Value(0.01)}; invoke(t178488, NM(117), SITE(113150), t178489, uint32_t(3)); }); });
(void)({ const Value t178490 = p_75593; ({ Arr* t178491 = array(4); spread(t178491, e_75597); t178491->push(Value(0.01)); t178491->push(TX(12147)); t178491->push(Value(0.0)); const Value t178491r = invoke(t178490, NM(171), SITE(113151), t178491->a, uint32_t(t178491->n)); keep(t178491); t178491r; }); });
}
}
if (truthy(get(s2_75594, NM(442), SITE(113152)))) {
{
(void)({ const Value t178492 = p_75593; ({ const Value t178493[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(12148), Value(0.02)}; invoke(t178492, NM(117), SITE(113153), t178493, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t178494 = p_75593; ({ const Value t178495[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w12225, "", 1, {s2_75594}, 2)), Value(0.035)}; invoke(t178494, NM(121), SITE(113154), t178495, uint32_t(6)); }); });
(void)({ const Value t178496 = p_75593; ({ const Value t178497[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1852), Value(0.008)}; invoke(t178496, NM(117), SITE(113155), t178497, uint32_t(3)); }); });
return undefined;
}
// basket 78215
Value w12240(const Call& c) { Globals& G = *now_; (void)c;     Value p_75659 = c[0]; Value t178681 = c[1]; if (t178681.undef()) t178681 = Value(object()); Value s2_75660 = t178681; 
(void)({ const Value t178682 = p_75659; ({ const Value t178683[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t178682, NM(239), SITE(113254), t178683, uint32_t(3)); }); });
(void)({ const Value t178684 = p_75659; ({ const Value t178685[] = {TX(12182), ({ const Value t178686 = p_75659; ({ const Value t178687[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(12183)}), listed({Value(1.0), TX(12184)})}; invoke(t178686, NM(127), SITE(113255), t178687, uint32_t(6)); }); })}; invoke(t178684, NM(550), SITE(113256), t178685, uint32_t(2)); }); });
{ double n3_75661 = 0.0;
for (; (n3_75661 < 9.0); (n3_75661 = (n3_75661 + 1.0))) {
(void)({ const Value t178689 = p_75659; ({ const Value t178690[] = {listed({listed({Value((0.06 + (n3_75661 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_75661 * 0.078))), Value(0.15)})}), TX(12185), Value(0.01)}; invoke(t178689, NM(117), SITE(113257), t178690, uint32_t(3)); }); });
} }
(void)({ const Value t178691 = p_75659; ({ const Value t178692[] = {TX(12186), TX(12187), Value(0.0)}; invoke(t178691, NM(550), SITE(113258), t178692, uint32_t(3)); }); });
if (truthy(get(s2_75660, NM(476), SITE(113259)))) {
{
(void)({ const Value t178693 = p_75659; ({ const Value t178694[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_2408, Value(0.025)}; invoke(t178693, NM(117), SITE(113260), t178694, uint32_t(3)); }); });
(void)({ const Value t178695 = p_75659; ({ const Value t178696[] = {Value(0.68), Value(0.66), Value(function(w12241, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t178695, NM(664), SITE(113261), t178696, uint32_t(4)); }); });
(void)({ const Value t178697 = p_75659; ({ const Value t178698[] = {TX(12188), Value(0.68), Value(0.665), Value(0.085), TX(12189)}; invoke(t178697, NM(174), SITE(113262), t178698, uint32_t(5)); }); });
(void)({ const Value t178699 = p_75659; ({ const Value t178700[] = {TX(4162), Value(0.68), Value(0.575), Value(0.085), TX(12189)}; invoke(t178699, NM(174), SITE(113263), t178700, uint32_t(5)); }); });
}
}
if (truthy(get(s2_75660, NM(653), SITE(113264)))) {
{
(void)({ const Value t178701 = p_75659; ({ const Value t178702[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_2408, Value(0.025)}; invoke(t178701, NM(117), SITE(113265), t178702, uint32_t(3)); }); });
(void)({ const Value t178703 = p_75659; ({ const Value t178704[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(12129)}; invoke(t178703, NM(61), SITE(113266), t178704, uint32_t(5)); }); });
(void)({ const Value t178705 = p_75659; ({ const Value t178706[] = {element(get(s2_75660, NM(653), SITE(113267)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3995)}; invoke(t178705, NM(174), SITE(113268), t178706, uint32_t(5)); }); });
(void)({ const Value t178707 = p_75659; ({ const Value t178708[] = {element(get(s2_75660, NM(653), SITE(113269)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4309)}; invoke(t178707, NM(174), SITE(113270), t178708, uint32_t(5)); }); });
}
}
return undefined;
}
// lamp3 78334
Value w12261(const Call& c) { Globals& G = *now_; (void)c;     Value p_75715 = c[0]; 
(void)({ const Value t178873 = p_75715; ({ const Value t178874[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4381)}; invoke(t178873, NM(61), SITE(113367), t178874, uint32_t(5)); }); });
(void)({ const Value t178875 = p_75715; ({ const Value t178876[] = {TX(12234), TX(12235), TX(1840), Value(0.01)}; invoke(t178875, NM(550), SITE(113368), t178876, uint32_t(4)); }); });
(void)({ const Value t178877 = p_75715; ({ const Value t178878[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_2397), G.STEEL4_2406, Value(0.008)}; invoke(t178877, NM(275), SITE(113369), t178878, uint32_t(7)); }); });
return undefined;
}
// un 80276
Value w12396(const Call& c) { (void)c;     Value s2_76325 = c[0]; Value r4_76326 = c[1]; 
Value b_76327 = ({ const Value t179998[] = {s2_76325}; call(global(NM(3245), SITE(114108)), undefined, t179998, uint32_t(1)); }); Value n3_76328 = lengthOf(r4_76326, SITE(114109)); Value f3_76329 = ({ const Value t179999[] = {lengthOf(b_76327, SITE(114110))}; construct(global(NM(205), SITE(114111)), t179999, uint32_t(1)); });
{ double i_76330 = 0.0;
for (; ({ double t180001 = i_76330; less(Value(t180001), lengthOf(b_76327, SITE(114112)), 0); }); (i_76330 = (i_76330 + 1.0))) {
{
const Value t180002 = listOf(element(r4_76326, Jmod(i_76330, num(n3_76328)))); Value lo_76331 = element(t180002, 0.0); Value hi_76332 = element(t180002, 1.0);
(void)({ double t180007 = i_76330; ({ const Value t180006 = add(lo_76331, Value((({ double t180005 = (num(hi_76332) - num(lo_76331)); (t180005 * num(({ const Value t180003 = b_76327; ({ const Value t180004[] = {Value(i_76330)}; invoke(t180003, NM(513), SITE(114113), t180004, uint32_t(1)); }); }))); }) / 255.0))); put(f3_76329, Value(t180007), t180006); t180006; }); });
}
} }
return f3_76329;
}
// arm3 81722
Value f12498(double x_76910, double y_76911, double a2_76912, double len3_76913, double deep4_76914, Value l_76906, Value wide4_76905, Value s2_76904, Box* n3_76907) { Globals& G = *now_; 
double x12_76915 = (x_76910 + (std::sin(a2_76912) * len3_76913)); double y12_76916 = (y_76911 + (std::cos(a2_76912) * len3_76913));
(void)({ const Value t181169 = l_76906; ({ const Value t181170[] = {listed({Value(x_76910), Value(y_76911), Value(x12_76915), Value(y12_76916), Value(deep4_76914)})}; invoke(t181169, NM(2), SITE(114799), t181170, uint32_t(1)); }); });
if (!truthy(deep4_76914)) {
return undefined;
}
double k_76917 = ((deep4_76914 > 2.0) ? 3.0 : 2.0);
{ double i_76918 = 0.0;
for (; (i_76918 < k_76917); (i_76918 = (i_76918 + 1.0))) {
(void)({ double t181177 = ({ double t181175 = ((a2_76912 * 0.8) + ({ double t181173 = ((i_76918 - ((k_76917 - 1.0) / 2.0)) * num(wide4_76905)); (t181173 * (1.1 + (0.5 * num(({ const Value t181172[] = {s2_76904, (n3_76907->v = Value((num(n3_76907->v) + 1.0)))}; call(G.hash_268, undefined, t181172, uint32_t(2)); }))))); })); (t181175 + ((num(({ const Value t181174[] = {s2_76904, (n3_76907->v = Value((num(n3_76907->v) + 1.0)))}; call(G.hash_268, undefined, t181174, uint32_t(2)); })) - 0.5) * 0.2)); }); f12498(x12_76915, y12_76916, t181177, (len3_76913 * (0.62 + (0.2 * num(({ const Value t181176[] = {s2_76904, (n3_76907->v = Value((num(n3_76907->v) + 1.0)))}; call(G.hash_268, undefined, t181176, uint32_t(2)); }))))), (deep4_76914 - 1.0), l_76906, wide4_76905, s2_76904, n3_76907); });
} }
return undefined;
}
// threepeaks 87162
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77288 = c[0]; Value i_77289 = c[1]; Value T6_77290 = c[2]; 
Value g_77291 = ({ const Value t182116 = K2_77288; ({ const Value t182117[] = {Value(0.3), get(T6_77290, NM(302), SITE(115327)), Value(2.6)}; invoke(t182116, NM(34), SITE(115328), t182117, uint32_t(3)); }); }); Value P15_77292 = f477(K2_77288, T6_77290, made(SHAPE(1565), {g_77291, Value((less(({ const Value t182118 = T6_77290; ({ const Value t182119[] = {Value(1.0)}; invoke(t182118, NM(61), SITE(115329), t182119, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182120[] = {K2_77288, P15_77292, Value(330.0), Value(64.0), get(i_77289, NM(492), SITE(115330))}; call(G.scree_2708, undefined, t182120, uint32_t(5)); });
(void)({ const Value t182121[] = {K2_77288, P15_77292, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_77289, NM(492), SITE(115331)), Value(1.0))}; call(G.tower2_2707, undefined, t182121, uint32_t(6)); });
(void)({ const Value t182122[] = {K2_77288, P15_77292, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_77289, NM(492), SITE(115332)), Value(2.0))}; call(G.tower2_2707, undefined, t182122, uint32_t(6)); });
(void)({ const Value t182123[] = {K2_77288, P15_77292, Value(150.0), Value(150.0), Value(214.0), add(get(i_77289, NM(492), SITE(115333)), Value(3.0))}; call(G.tower2_2707, undefined, t182123, uint32_t(6)); });
(void)({ const Value t182124[] = {K2_77288, P15_77292, Value(40.0), Value(110.0), Value(252.0), add(get(i_77289, NM(492), SITE(115334)), Value(4.0))}; call(G.tower2_2707, undefined, t182124, uint32_t(6)); });
(void)({ const Value t182125[] = {K2_77288, P15_77292, Value(300.0), Value(34.0), add(get(i_77289, NM(492), SITE(115335)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2708, undefined, t182125, uint32_t(6)); });
return undefined;
}
// at7 87643
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77600 = c[0]; Value X_77601 = c[1]; Value z_77602 = c[2]; Value t183014 = c[3]; if (t183014.undef()) t183014 = Value(0.0); Value seed2_77603 = t183014; 
return f477(K2_77600, made(SHAPE(88), {({ const Value t183015 = K2_77600; ({ const Value t183016[] = {X_77601, z_77602}; invoke(t183015, NM(592), SITE(115890), t183016, uint32_t(2)); }); }), add(({ const Value t183017 = K2_77600; ({ const Value t183018[] = {({ const Value t183019 = get(K2_77600, NM(104), SITE(115891)); ({ const Value t183020[] = {X_77601, z_77602}; invoke(t183019, NM(81), SITE(115892), t183020, uint32_t(2)); }); }), z_77602}; invoke(t183017, NM(593), SITE(115893), t183018, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t183021 = get(K2_77600, NM(116), SITE(115894)); (num(t183021) / num(add(z_77602, get(K2_77600, NM(587), SITE(115895))))); })), ({ const Value t183022[] = {K2_77600, z_77602}; call(G.matAt2_2716, undefined, t183022, uint32_t(2)); }), ({ const Value t183023 = K2_77600; ({ const Value t183024[] = {({ const Value t183025 = K2_77600; ({ const Value t183026[] = {get(K2_77600, NM(49), SITE(115896)), get(get(K2_77600, NM(207), SITE(115897)), NM(579), SITE(115898)), ({ const Value t183027 = K2_77600; ({ const Value t183028[] = {z_77602}; invoke(t183027, NM(589), SITE(115899), t183028, uint32_t(1)); }); })}; invoke(t183025, NM(556), SITE(115900), t183026, uint32_t(3)); }); }), Value(0.55)}; invoke(t183023, NM(555), SITE(115901), t183024, uint32_t(2)); }); }), Value(function(w12596, "r", 1, {seed2_77603}, 2))}), undefined);
}
// function 89347
Value w12795(const Call& c) { (void)c;     Value e_78445 = c[0]; 
return Value(less(get(get(e_78445, NM(501), SITE(117001)), NM(42), SITE(117002)), Value(1700.0), 0));
}
// cars 90215
Value w12866(const Call& c) { (void)c;     Value K2_78743 = c[0]; Value i_78744 = c[1]; Value z_78745 = c[2]; Value list5_78746 = c[3]; 
for (Walk t185331(list5_78746); t185331.next();) { const Value t185332 = listOf(t185331.now()); Value x_78747 = element(t185332, 0.0); Value k_78748 = element(t185332, 1.0); Value col_78749 = element(t185332, 2.0); Value dir_78750 = element(t185332, 3.0);
(void)({ const Value t185333 = K2_78743; ({ const Value t185334[] = {made(SHAPE(520), {k_78748, add(get(i_78744, NM(103), SITE(117266)), x_78747), ({ const Value t185335 = dir_78750; truthy(t185335) ? t185335 : Value(1.0); }), Value(0.0), Value(5.0), col_78749, Value(0.0), Value(1.0), Value(true)}), z_78745, Value(function(w12867, "", 1, {K2_78743, z_78745}, 2))}; invoke(t185333, NM(1596), SITE(117267), t185334, uint32_t(3)); }); });
}
return undefined;
}
// people2 90254
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78760 = c[0]; Value i_78761 = c[1]; Value x_78762 = c[2]; Value z_78763 = c[3]; Value seed2_78764 = c[4]; Value t185344 = c[5]; if (t185344.undef()) t185344 = Value(object()); Value o_78765 = t185344; 
return ({ const Value t185345 = K2_78760; ({ const Value t185346[] = {add(get(i_78761, NM(103), SITE(117278)), x_78762), z_78763, ({ Obj* t185347 = object(4); copyInto(t185347, ({ const Value t185348 = K2_78760; ({ const Value t185349[] = {seed2_78764}; invoke(t185348, NM(631), SITE(117279), t185349, uint32_t(1)); }); })); t185347->put(NM(297), Value((less(({ const Value t185350[] = {seed2_78764, Value(4.0)}; call(G.hash_268, undefined, t185350, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t185347->put(NM(469), ({ Value t185351 = listed({TX(12502), TX(12503), TX(12504)}); element(t185351, Jmod(num(seed2_78764), 3.0)); })); copyInto(t185347, o_78765); Value{t185347}; })}; invoke(t185345, NM(505), SITE(117280), t185346, uint32_t(3)); }); });
}
// mat5 91386
Value f12978(Value q2_79441, Value K2_79429, Value T6_79432) { 
return ({ const Value t187634 = K2_79429; ({ const Value t187635[] = {({ const Value t187636 = T6_79432; ({ const Value t187637[] = {q2_79441}; invoke(t187636, NM(876), SITE(118781), t187637, uint32_t(1)); }); })}; invoke(t187634, NM(555), SITE(118782), t187635, uint32_t(1)); }); });
}
// function 93520
Value w13135(const Call& c) { (void)c;   const double x_80025 = num(c.fn->held_()[0]); const double d_80024 = num(c.fn->held_()[1]);  const Value t188573 = listOf(c[0]); Value a2_80033 = element(t188573, 0.0); Value b_80034 = element(t188573, 1.0); 
return listed({Value((x_80025 + (num(a2_80033) * d_80024))), Value((num(b_80034) - 0.4))});
}
// function 93640
Value w13146(const Call& c) { (void)c;   const double a2_80114 = num(c.fn->held_()[0]); const double b_80115 = num(c.fn->held_()[1]);  Value __80116 = c[0]; Value q2_80117 = c[1]; 
return listed({listed({Value(((a2_80114 + 1.0) + (num(q2_80117) * 1.4))), Value((b_80115 - 1.0))}), listed({Value(((a2_80114 + 1.0) + (num(q2_80117) * 1.4))), Value(((b_80115 + 5.4) + (num(q2_80117) * 0.34)))})});
}
// balanced 93762
Value w13157(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80192 = c[0]; Value i_80193 = c[1]; Value T6_80194 = c[2]; 
Value P15_80195 = ({ const Value t188990[] = {K2_80192, T6_80194, made(SHAPE(272), {Value((less(({ const Value t188991 = T6_80194; ({ const Value t188992[] = {Value(1.0)}; invoke(t188991, NM(61), SITE(119499), t188992, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188990, uint32_t(3)); }); Value R_2_80196 = ({ const Value t188999 = ({ Value t188994; t188994 = ({ const Value t188998 = ({ Value t188997 = get(K2_80192, NM(646), SITE(119500)); element(t188997, get(({ const Value t188995 = get(K2_80192, NM(500), SITE(119501)); ({ const Value t188996[] = {get(i_80193, NM(103), SITE(119502)), Value(12.0)}; invoke(t188995, NM(81), SITE(119503), t188996, uint32_t(2)); }); }), NM(650), SITE(119504))); }); if (t188998.none()) goto L188993; get(t188998, NM(619), SITE(119505)); }); L188993: t188994; }); truthy(t188999) ? t188999 : G.RED11_2980; }); Value q0_80197 = ({ const Value t189000 = K2_80192; ({ const Value t189001[] = {R_2_80196, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t189000, NM(556), SITE(119506), t189001, uint32_t(3)); }); }); Value q1_80198 = ({ const Value t189002 = q0_80197; ({ const Value t189003[] = {Value(function(w13158, "", 1, {}, 2))}; invoke(t189002, NM(16), SITE(119507), t189003, uint32_t(1)); }); });
(void)({ const Value t189004[] = {K2_80192, P15_80195, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_80197, Value(6.0), Value(0.3)}; call(G.beds_2990, undefined, t189004, uint32_t(6)); });
(void)({ const Value t189005 = P15_80195; ({ const Value t189006[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t189005, NM(215), SITE(119508), t189006, uint32_t(2)); }); });
(void)({ const Value t189007[] = {K2_80192, P15_80195, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_80193, NM(492), SITE(119509)), q1_80198}; call(G.block3_2989, undefined, t189007, uint32_t(8)); });
{ double e_80200 = 0.0;
for (; (e_80200 < 3.0); (e_80200 = (e_80200 + 1.0))) {
(void)({ const Value t189009[] = {K2_80192, P15_80195, ({ Value t189010 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t189010, e_80200); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t189011 = get(i_80193, NM(492), SITE(119510)); add(t189011, Value(e_80200)); }), q1_80198}; call(G.block3_2989, undefined, t189009, uint32_t(8)); });
} }
(void)({ const Value t189012[] = {K2_80192, i_80193, Value((num(get(i_80193, NM(493), SITE(119511))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}), listed({Value(9.0), made(SHAPE(56), {TX(1413), Value((-1.0))})})})}; call(G.people3_2984, undefined, t189012, uint32_t(4)); });
return undefined;
}
// localcasino 94000
Value w13177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80333 = c[0]; Value i_80334 = c[1]; Value T6_80335 = c[2]; 
(void)({ const Value t189404[] = {K2_80333, i_80334, Value(function(w13178, "", 0, {K2_80333, T6_80335, i_80334}, 2))}; call(G.rooted_2987, undefined, t189404, uint32_t(3)); });
(void)({ const Value t189405[] = {K2_80333, i_80334, Value(Jmax(53.0, (num(get(i_80334, NM(493), SITE(119769))) - 5.0))), ({ const Value t189406 = global(NM(122), SITE(119770)); ({ const Value t189407[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13179, "", 2, {i_80334}, 2))}; invoke(t189406, NM(123), SITE(119771), t189407, uint32_t(2)); }); })}; call(G.cars2_2985, undefined, t189405, uint32_t(4)); });
return undefined;
}
// digsite 94666
Value w13239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80721 = c[0]; Value i_80722 = c[1]; Value T6_80723 = c[2]; 
Value P15_80724 = ({ const Value t190574[] = {K2_80721, T6_80723, made(SHAPE(272), {Value((less(({ const Value t190575 = T6_80723; ({ const Value t190576[] = {Value(1.0)}; invoke(t190575, NM(61), SITE(120465), t190576, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190574, uint32_t(3)); });
(void)({ const Value t190577 = P15_80724; ({ const Value t190578[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t190579 = K2_80721; ({ const Value t190580[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t190579, NM(584), SITE(120466), t190580, uint32_t(2)); }); })}; invoke(t190577, NM(562), SITE(120467), t190578, uint32_t(2)); }); });
(void)({ const Value t190581 = P15_80724; ({ const Value t190582[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t190581, NM(562), SITE(120468), t190582, uint32_t(3)); }); });
(void)({ const Value t190583 = P15_80724; ({ const Value t190584[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t190583, NM(210), SITE(120469), t190584, uint32_t(3)); }); });
(void)({ const Value t190585 = P15_80724; ({ const Value t190586[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_80724, NM(302), SITE(120470))))))}; invoke(t190585, NM(210), SITE(120471), t190586, uint32_t(3)); }); });
for (Walk t190587(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t190587.next();) { const Value t190588 = listOf(t190587.now()); Value a2_80725 = element(t190588, 0.0); Value b_80726 = element(t190588, 1.0);
(void)({ const Value t190589 = P15_80724; ({ const Value t190590[] = {a2_80725, b_80726, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t190589, NM(349), SITE(120472), t190590, uint32_t(5)); }); });
}
(void)({ const Value t190591 = P15_80724; ({ const Value t190592[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_80724, NM(190), SITE(120473)), Value(1.2)}; invoke(t190591, NM(210), SITE(120474), t190592, uint32_t(3)); }); });
(void)({ const Value t190593 = P15_80724; ({ const Value t190594[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t190593, NM(562), SITE(120475), t190594, uint32_t(2)); }); });
(void)({ const Value t190595 = P15_80724; ({ const Value t190596[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t190595, NM(562), SITE(120476), t190596, uint32_t(2)); }); });
(void)({ const Value t190597[] = {K2_80721, i_80722, Value((num(get(i_80722, NM(493), SITE(120477))) - 1.0)), listed({listed({Value((-22.0)), TX(1735), TX(12602)}), listed({Value(21.0), TX(186), element(G.PAINT_2988, 5.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t190597, uint32_t(4)); });
(void)({ const Value t190598[] = {K2_80721, i_80722, Value((num(get(i_80722, NM(493), SITE(120478))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(2.0), TX(11780)})}), listed({Value(5.0), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(11780)})}), listed({Value(13.0), made(SHAPE(56), {TX(498), Value((-1.0))})})})}; call(G.people3_2984, undefined, t190598, uint32_t(4)); });
return undefined;
}
// function 95714
Value w13365(const Call& c) { (void)c;     const Value t192234 = listOf(c[0]); Value a2_81399 = element(t192234, 0.0); Value b_81400 = element(t192234, 1.0); 
return listed({Value(({ double t192235 = (num(a2_81399) * 0.95); (t192235 - (num(b_81400) * 0.3)); })), Value(({ double t192236 = (4.8 + (num(b_81400) * 0.95)); (t192236 + (num(a2_81399) * 0.3)); }))});
}
// neonyard 96525
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81933 = c[0]; Value i_81934 = c[1]; Value T6_81935 = c[2]; 
Value P15_81936 = ({ const Value t193655[] = {K2_81933, T6_81935}; call(G.kit4_3020, undefined, t193655, uint32_t(2)); }); Value d_81937 = get(get(K2_81933, NM(207), SITE(122397)), NM(65), SITE(122398));
(void)({ const Value t193656 = P15_81936; ({ const Value t193657[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t193656, NM(562), SITE(122399), t193657, uint32_t(3)); }); });

(void)f13449(TX(12981), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K2_81933, P15_81936, d_81937);
(void)f13449(TX(2089), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K2_81933, P15_81936, d_81937);
(void)({ const Value t193658 = P15_81936; ({ const Value t193659[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t193658, NM(210), SITE(122400), t193659, uint32_t(3)); }); });
(void)({ const Value t193660 = P15_81936; ({ const Value t193661[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t193660, NM(562), SITE(122401), t193661, uint32_t(2)); }); });
(void)({ const Value t193662[] = {K2_81933, P15_81936, TX(12982), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_2822, NM(1655), SITE(122402)), ({ const Value t193663[] = {K2_81933, Value(3.0)}; call(G.flick2_2829, undefined, t193663, uint32_t(2)); })}; call(G.word2_3027, undefined, t193662, uint32_t(8)); });
Value st6_81939 = ({ const Value t193664[] = {Value(16.0), Value(function(w13450, "", 1, {}, 2))}; call(G.ring2_3029, undefined, t193664, uint32_t(2)); });
(void)({ const Value t193665 = P15_81936; ({ const Value t193666[] = {st6_81939, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t193665, NM(562), SITE(122403), t193666, uint32_t(2)); }); });
(void)({ const Value t193667[] = {K2_81933, P15_81936, listed({st6_81939}), get(G.NEON2_2822, NM(1107), SITE(122404)), Value(1.4)}; call(G.tube5_2827, undefined, t193667, uint32_t(5)); });
(void)f13449(TX(12127), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K2_81933, P15_81936, d_81937);
(void)({ const Value t193668 = P15_81936; ({ const Value t193669[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t193668, NM(562), SITE(122405), t193669, uint32_t(2)); }); });
(void)({ const Value t193670 = P15_81936; ({ const Value t193671[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t193670, NM(562), SITE(122406), t193671, uint32_t(2)); }); });
(void)({ const Value t193672[] = {K2_81933, P15_81936, TX(2084), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_2822, NM(24), SITE(122407)), ({ const Value t193673[] = {K2_81933, Value(9.0)}; call(G.flick2_2829, undefined, t193673, uint32_t(2)); })}; call(G.word2_3027, undefined, t193672, uint32_t(8)); });
(void)({ const Value t193674 = P15_81936; ({ const Value t193675[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t193674, NM(210), SITE(122408), t193675, uint32_t(3)); }); });
(void)({ const Value t193676 = P15_81936; ({ const Value t193677[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t193676, NM(562), SITE(122409), t193677, uint32_t(2)); }); });
{ double e_81951 = 0.0;
for (; (e_81951 < 8.0); (e_81951 = (e_81951 + 1.0))) {
(void)({ const Value t193679 = P15_81936; ({ const Value t193680[] = {Value((23.8 + (e_81951 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_81951 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t193681 = (num(get(K2_81933, NM(502), SITE(122410))) * 2.6); (t193681 - e_81951); })))))}; invoke(t193679, NM(133), SITE(122411), t193680, uint32_t(5)); }); });
} }
(void)({ const Value t193682 = P15_81936; ({ const Value t193683[] = {({ Arr* t193684 = array(2); t193684->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t193684, ({ const Value t193685 = global(NM(122), SITE(122412)); ({ const Value t193686[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w13451, "", 2, {}, 2))}; invoke(t193685, NM(123), SITE(122413), t193686, uint32_t(2)); }); })); Value{t193684}; }), ({ const Value t193687 = K2_81933; ({ const Value t193688[] = {get(get(K2_81933, NM(207), SITE(122414)), NM(49), SITE(122415)), Value(0.4)}; invoke(t193687, NM(555), SITE(122416), t193688, uint32_t(2)); }); }), Value(0.8)}; invoke(t193682, NM(210), SITE(122417), t193683, uint32_t(3)); }); });
(void)({ const Value t193689[] = {K2_81933, i_81934, Value((num(get(i_81934, NM(493), SITE(122418))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-4.6)), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}), listed({Value(9.0), made(SHAPE(272), {Value(1.0)})})})}; call(G.people4_3023, undefined, t193689, uint32_t(4)); });
return undefined;
}
// people 97866
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82474 = c[0]; Value a2_82475 = c[1]; Value b_82476 = c[2]; Value y_82477 = c[3]; 
double n3_82478 = Jmax(3.0, Jround(((num(b_82476) - num(a2_82475)) / 0.42)));
{ double i_82479 = 0.0;
for (; (i_82479 < n3_82478); (i_82479 = (i_82479 + 1.0))) {
{
Value x_82480 = ({ Value t194545 = add(a2_82475, Value(0.2)); add(t194545, Value((({ double t194544 = ((num(b_82476) - num(a2_82475)) - 0.4); (t194544 * i_82479); }) / (n3_82478 - 1.0)))); }); Value h4_82481 = ({ Value t194547 = add(y_82477, Value(0.42)); add(t194547, Value((0.09 * num(({ const Value t194546[] = {Value(i_82479), Value(77.0)}; call(G.hash_268, undefined, t194546, uint32_t(2)); }))))); });
(void)({ const Value t194548 = c2_82474; ({ const Value t194549[] = {Value((num(x_82480) - 0.17)), y_82477}; invoke(t194548, NM(326), SITE(122821), t194549, uint32_t(2)); }); });
(void)({ const Value t194550 = c2_82474; ({ const Value t194551[] = {Value((num(x_82480) - 0.16)), Value((num(h4_82481) - 0.06))}; invoke(t194550, NM(276), SITE(122822), t194551, uint32_t(2)); }); });
(void)({ const Value t194552 = c2_82474; ({ const Value t194553[] = {Value((num(x_82480) - 0.14)), h4_82481, x_82480, h4_82481}; invoke(t194552, NM(327), SITE(122823), t194553, uint32_t(4)); }); });
(void)({ const Value t194554 = c2_82474; ({ const Value t194555[] = {add(x_82480, Value(0.15)), h4_82481, add(x_82480, Value(0.17)), Value((num(h4_82481) - 0.06))}; invoke(t194554, NM(327), SITE(122824), t194555, uint32_t(4)); }); });
(void)({ const Value t194556 = c2_82474; ({ const Value t194557[] = {add(x_82480, Value(0.18)), y_82477}; invoke(t194556, NM(276), SITE(122825), t194557, uint32_t(2)); }); });
(void)({ const Value t194558 = c2_82474; invoke(t194558, NM(277), SITE(122826), nullptr, uint32_t(0)); });
(void)({ const Value t194559 = c2_82474; ({ const Value t194560[] = {add(x_82480, Value(0.11)), add(h4_82481, Value(0.14))}; invoke(t194559, NM(326), SITE(122827), t194560, uint32_t(2)); }); });
(void)({ const Value t194561 = c2_82474; ({ const Value t194562[] = {x_82480, add(h4_82481, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU39_3084)}; invoke(t194561, NM(275), SITE(122828), t194562, uint32_t(5)); }); });
}
} }
return Value(true);
}
// bloom 100651
Value w13903(const Call& c) { Globals& G = *now_; (void)c;     Value P15_84014 = c[0]; Value s2_84015 = c[1]; Value x_84016 = c[2]; Value y_84017 = c[3]; Value rx_84018 = c[4]; Value ry_84019 = c[5]; Value a2_84020 = c[6]; Value b_84021 = c[7]; 
{ double e_84022 = 0.0;
for (; (e_84022 < 11.0); (e_84022 = (e_84022 + 1.0))) {
{
Value q2_84023 = ({ double t198891 = (e_84022 * 2.4); add(Value(t198891), ({ const Value t198890[] = {s2_84015, Value(e_84022)}; call(G.hash_268, undefined, t198890, uint32_t(2)); })); }); double d_84024 = std::sqrt(((e_84022 + 0.5) / 11.0)); double k_84025 = (0.24 + (0.14 * num(({ const Value t198892[] = {s2_84015, Value(e_84022), Value(3.0)}; call(G.hash_268, undefined, t198892, uint32_t(3)); }))));
(void)({ const Value t198893 = P15_84014; ({ const Value t198894[] = {({ const Value t198895[] = {add(s2_84015, Value(e_84022)), add(x_84016, Value((((std::cos(num(q2_84023)) * num(rx_84018)) * d_84024) * 0.86))), add(y_84017, Value((((std::sin(num(q2_84023)) * num(ry_84019)) * d_84024) * 0.86))), Value((num(rx_84018) * k_84025)), Value(((num(ry_84019) * k_84025) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t198895, uint32_t(7)); }), (truthy(Jmod(e_84022, 3.0)) ? a2_84020 : b_84021), Value(false)}; invoke(t198893, NM(562), SITE(125612), t198894, uint32_t(3)); }); });
}
} }
return undefined;
}
// chir 100892
Value w13941(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199219[] = {Value(6.0), ({ const Value t199220[] = {G.chir_3200}; call(G.mid3_3204, undefined, t199220, uint32_t(1)); })}; call(G.set7_3181, undefined, t199219, uint32_t(2)); });
}
// level 101647
Value w13970(const Call& c) { (void)c;     Value K2_84341 = c[0]; 
return ({ const Value t199433 = ({ Value t199425; t199425 = ({ const Value t199432 = get((less(({ Value t199429; t199429 = ({ const Value t199431 = get(({ Value t199430 = get(K2_84341, NM(646), SITE(125844)); element(t199430, get(K2_84341, NM(647), SITE(125845))); }), NM(701), SITE(125846)); if (t199431.none()) goto L199428; get(t199431, NM(702), SITE(125847)); }); L199428: t199429; }), Value(1.0), 1) ? ({ Value t199426 = get(K2_84341, NM(646), SITE(125840)); element(t199426, get(K2_84341, NM(647), SITE(125841))); }) : ({ Value t199427 = get(K2_84341, NM(646), SITE(125842)); element(t199427, get(K2_84341, NM(649), SITE(125843))); })), NM(701), SITE(125848)); if (t199432.none()) goto L199424; get(t199432, NM(702), SITE(125849)); }); L199424: t199425; }); truthy(t199433) ? t199433 : Value(3.0); });
}
// w 101695
double f13976(Value v_84404, double full_84364) { 
return (({ double t199583 = ({ double t199582 = (1.3 + (1.5 * num(v_84404))); (t199582 + (less(v_84404, Value(0.36), 1) ? 0.7 : 0.0)); }); (t199583 + (less(v_84404, Value(0.7), 1) ? 0.9 : 0.0)); }) * full_84364);
}
// function 103926
Value w14100(const Call& c) { (void)c;   const Value K2_85447 = c.fn->held_()[0];  Value q2_85450 = c[0]; 
return Value(((equal(get(q2_85450, NM(83), SITE(127960)), TX(492)) && ({ double t202614 = (num(get(q2_85450, NM(103), SITE(127961))) - 700.0); less(Value(t202614), get(K2_85447, NM(103), SITE(127962)), 0); })) && ({ Value t202615 = add(get(q2_85450, NM(101), SITE(127963)), Value(700.0)); less(t202615, get(K2_85447, NM(103), SITE(127964)), 1); })));
}
// hillvilla 104249
Value w14127(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85679 = c[0]; Value i_85680 = c[1]; Value T6_85681 = c[2]; 
const Value t203428 = T6_85681; needObject(t203428); Value r4_85682 = get(t203428, NM(61), SITE(128423)); double k_85683 = double(i32((num(({ const Value t203429[] = {Value(1.0)}; call(r4_85682, undefined, t203429, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_85684 = ({ const Value t203430[] = {K2_85679, T6_85681, Value((less(({ const Value t203431[] = {Value(2.0)}; call(r4_85682, undefined, t203431, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3254, undefined, t203430, uint32_t(4)); }); const Value t203432 = K2_85679; needObject(t203432); Value c2_85685 = get(t203432, NM(186), SITE(128424)); Value wall6_85686 = ({ const Value t203433 = T6_85681; ({ const Value t203434[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_85683)}; invoke(t203433, NM(559), SITE(128425), t203434, uint32_t(1)); }); }); Value beam2_85687 = ({ const Value t203435 = T6_85681; ({ const Value t203436[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t203435, NM(559), SITE(128426), t203436, uint32_t(1)); }); }); Value roof6_85688 = ({ const Value t203437 = T6_85681; ({ const Value t203438[] = {({ Value t203440 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t203440, double(i32((num(({ const Value t203439[] = {Value(3.0)}; call(r4_85682, undefined, t203439, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203437, NM(559), SITE(128427), t203438, uint32_t(1)); }); }); Value stone3_85689 = ({ const Value t203441 = T6_85681; ({ const Value t203442[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t203441, NM(559), SITE(128428), t203442, uint32_t(1)); }); });
(void)({ const Value t203443 = P15_85684; ({ const Value t203444[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_85689}; invoke(t203443, NM(476), SITE(128429), t203444, uint32_t(5)); }); });

(void)({ const Value t203445 = P15_85684; ({ const Value t203446[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_85683 == 2.0) ? stone3_85689 : wall6_85686)}; invoke(t203445, NM(476), SITE(128430), t203446, uint32_t(5)); }); });
(void)({ const Value t203447 = P15_85684; ({ const Value t203448[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof6_85688}; invoke(t203447, NM(562), SITE(128431), t203448, uint32_t(2)); }); });
{ double e_85695 = 0.0;
for (; (e_85695 < 7.0); (e_85695 = (e_85695 + 1.0))) {
if (!(e_85695 == 3.0)) {
(void)({ const Value t203450 = P15_85684; ({ const Value t203451[] = {Value(((-10.0) + (e_85695 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t203452[] = {K2_85679, ({ const Value t203453[] = {Value((10.0 + e_85695))}; call(r4_85682, undefined, t203453, uint32_t(1)); })}; call(G.pane7_3173, undefined, t203452, uint32_t(2)); })}; invoke(t203450, NM(476), SITE(128432), t203451, uint32_t(5)); }); });
}
} }
(void)({ const Value t203454 = P15_85684; ({ const Value t203455[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_85687}; invoke(t203454, NM(476), SITE(128433), t203455, uint32_t(5)); }); });
for (Walk t203456(listed({Value((-7.0)), Value(8.0)})); t203456.next();) { Value a2_85696 = t203456.now();
{
(void)({ const Value t203457 = P15_85684; ({ const Value t203458[] = {a2_85696, Value(7.6), Value(1.2), Value(3.0), stone3_85689}; invoke(t203457, NM(476), SITE(128434), t203458, uint32_t(5)); }); });
{ double e_85697 = 0.0;
for (; (e_85697 < 4.0); (e_85697 = (e_85697 + 1.0))) {
{
Value u_85698 = ({ Value t203460 = get(K2_85679, NM(502), SITE(128435)); f417(t203460, 0.09, e_85697, Value(4.0), undefined); });
if (({ bool t203462 = less(a2_85696, Value(0.0), 1); (t203462 == less(({ const Value t203461[] = {Value(5.0)}; call(r4_85682, undefined, t203461, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t203471 = ({ const Value t203463 = P15_85684; ({ const Value t203464[] = {({ Value t203465 = add(a2_85696, Value(0.6)); add(t203465, Value(((4.0 * num(u_85698)) * num(u_85698)))); })}; invoke(t203463, NM(477), SITE(128436), t203464, uint32_t(1)); }); }); Value t203472 = ({ const Value t203466 = P15_85684; ({ const Value t203467[] = {Value((10.9 + (5.0 * num(u_85698))))}; invoke(t203466, NM(560), SITE(128437), t203467, uint32_t(1)); }); }); double t203473 = ({ double t203468 = (0.35 + (1.4 * num(u_85698))); (t203468 * num(get(T6_85681, NM(302), SITE(128438)))); }); Value t203474 = ({ const Value t203469 = K2_85679; ({ const Value t203470[] = {get(get(K2_85679, NM(207), SITE(128439)), NM(579), SITE(128440)), G.WHITE15_3250, Value(0.3)}; invoke(t203469, NM(556), SITE(128441), t203470, uint32_t(3)); }); }); double t203475 = (0.34 * (1.0 - num(u_85698))); f425(c2_85685, t203471, t203472, t203473, t203474, Value(t203475), Value(e_85697)); });
}
}
} }
}
}
(void)f14128(((-6.4) + (1.5 * num(({ const Value t203476[] = {Value(6.0)}; call(r4_85682, undefined, t203476, uint32_t(1)); })))), 3.0, ((k_85683 == 1.0) ? 0.7 : 3.4), 3.4, P15_85684, wall6_85686, k_85683, beam2_85687, T6_85681, roof6_85688, K2_85679, r4_85682);
if (!(k_85683 == 1.0)) {
(void)f14128((6.0 - (2.0 * num(({ const Value t203477[] = {Value(7.0)}; call(r4_85682, undefined, t203477, uint32_t(1)); })))), 2.4, 3.6, 2.8, P15_85684, wall6_85686, k_85683, beam2_85687, T6_85681, roof6_85688, K2_85679, r4_85682);
} else {
{
(void)({ const Value t203478 = P15_85684; ({ const Value t203479[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_85687}; invoke(t203478, NM(476), SITE(128442), t203479, uint32_t(5)); }); });
(void)({ const Value t203480 = P15_85684; ({ const Value t203481[] = {({ const Value t203482 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t203483[] = {Value(function(w14129, "", 1, {}, 2))}; invoke(t203482, NM(16), SITE(128443), t203483, uint32_t(1)); }); }), beam2_85687, Value(Jmax(1.0, (0.2 * num(get(T6_85681, NM(302), SITE(128444))))))}; invoke(t203480, NM(210), SITE(128445), t203481, uint32_t(3)); }); });
}
}
{ double e_85700 = 0.0;
for (; (e_85700 < 8.0); (e_85700 = (e_85700 + 1.0))) {
(void)({ const Value t203485 = P15_85684; ({ const Value t203486[] = {({ const Value t203487[] = {({ Value t203488 = get(i_85680, NM(492), SITE(128446)); add(t203488, Value(e_85700)); }), Value(((-15.5) + (e_85700 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_3187, undefined, t203487, uint32_t(7)); }), ({ const Value t203489 = T6_85681; ({ const Value t203490[] = {({ Value t203491 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t203491, Jmod(e_85700, 4.0)); })}; invoke(t203489, NM(559), SITE(128447), t203490, uint32_t(1)); }); }), Value(false)}; invoke(t203485, NM(562), SITE(128448), t203486, uint32_t(3)); }); });
} }
if (less(get(get(K2_85679, NM(207), SITE(128449)), NM(65), SITE(128450)), Value(0.01), 1)) {
(void)({ const Value t203492[] = {K2_85679, P15_85684, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t203492, uint32_t(6)); });
}
return undefined;
}
// g 104607
Value f14159(Value e_85955, Value i_85946, Value P15_85950, Value T6_85947) { Globals& G = *now_; 
Value a2_85956 = e_85955; double h4_85957 = (5.4 + (2.0 * num(({ const Value t204293[] = {get(i_85946, NM(492), SITE(128937)), Value(double(i32((num(e_85955) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t204293, uint32_t(2)); }))));
{ double q2_85958 = 0.0;
for (; (q2_85958 < 7.0); (q2_85958 = (q2_85958 + 1.0))) {
{
double u_85959 = (((q2_85958 / 6.0) * 2.0) - 0.93);
(void)({ const Value t204295 = P15_85950; ({ const Value t204296[] = {({ const Value t204298 = ({ const Value t204297[] = {a2_85956, Value(0.0), Value(((M_PI / 2.0) - (u_85959 * 0.75))), Value(h4_85957), Value((0.4 + (1.2 * std::fabs(u_85959)))), Value(0.62), Value(4.0)}; call(G.frond_3188, undefined, t204297, uint32_t(7)); }); ({ const Value t204299[] = {Value(function(w14160, "", 1, {}, 2))}; invoke(t204298, NM(16), SITE(128938), t204299, uint32_t(1)); }); }), ({ const Value t204300 = T6_85947; ({ const Value t204301[] = {(truthy(double(i32(q2_85958) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t204300, NM(559), SITE(128939), t204301, uint32_t(1)); }); }), Value(false)}; invoke(t204295, NM(562), SITE(128940), t204296, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 105810
Value w14246(const Call& c) { (void)c;   const Value K2_86551 = c.fn->held_()[0]; const Value i_86552 = c.fn->held_()[1];  Value X_86563 = c[0]; 
return ({ const Value t205862 = get(K2_86551, NM(104), SITE(129879)); ({ const Value t205863[] = {X_86563, get(i_86552, NM(493), SITE(129880))}; invoke(t205862, NM(81), SITE(129881), t205863, uint32_t(2)); }); });
}
// function 105959
Value w14259(const Call& c) { (void)c;   const Value K2_86667 = c.fn->held_()[0]; const Value i_86668 = c.fn->held_()[1];   
{ double e_86685 = 0.0;
for (; (e_86685 < 4.0); (e_86685 = (e_86685 + 1.0))) {
(void)({ double t206239 = ({ double t206237 = (num(get(i_86668, NM(103), SITE(130065))) - 20.0); (t206237 + (e_86685 * 13.0)); }); double t206240 = (num(get(i_86668, NM(493), SITE(130066))) - 2.0); Value t206241 = ({ Value t206238 = get(i_86668, NM(492), SITE(130067)); add(t206238, Value(e_86685)); }); f3255(K2_86667, Value(t206239), Value(t206240), t206241, Value((truthy(double(i32(e_86685) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// dhows 105999
Value w14264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86707 = c[0]; Value i_86708 = c[1]; Value T6_86709 = c[2]; 
const Value t206336 = K2_86707; needObject(t206336); Value c2_86710 = get(t206336, NM(186), SITE(130134));
{ double j_86711 = 0.0;
for (; (j_86711 < 2.0); (j_86711 = (j_86711 + 1.0))) {
{
double v_86712 = (2.6 - (j_86711 * 0.6)); const Value t206343 = listOf(({ const Value t206338[] = {K2_86707, ({ Value t206342 = ({ Value t206341 = get(K2_86707, NM(502), SITE(130135)); add(t206341, Value((130.0 * num(({ const Value t206339 = T6_86709; ({ const Value t206340[] = {Value(91.0)}; invoke(t206339, NM(61), SITE(130136), t206340, uint32_t(1)); }); }))))); }); add(t206342, Value((j_86711 * 60.0))); }), Value(v_86712), Value(160.0), Value(14.0), Value(((j_86711 * 24.0) - 12.0))}; call(G.sail_2973, undefined, t206338, uint32_t(6)); })); Value u_86713 = element(t206343, 0.0); Value off3_86714 = element(t206343, 1.0); Value h4_86715 = element(t206343, 2.0); Value z_86716 = add(Value(({ Value t206347 = get(i_86708, NM(493), SITE(130137)); (num(t206347) * (truthy(({ Value t206345; t206345 = ({ const Value t206346 = get(K2_86707, NM(268), SITE(130138)); if (t206346.none()) goto L206344; get(t206346, NM(1455), SITE(130139)); }); L206344: t206345; })) ? 1.0 : (1.0 + (0.3 * j_86711)))); })), off3_86714); Value dir_86717 = ({ const Value t206348[] = {h4_86715, Value(0.3)}; call(G.broad_2974, undefined, t206348, uint32_t(2)); }); double m3_86718 = ({ Value t206349 = get(K2_86707, NM(116), SITE(130140)); (num(t206349) / num(add(z_86716, get(K2_86707, NM(587), SITE(130141))))); }); Value x_86719 = ({ const Value t206350 = K2_86707; ({ const Value t206351[] = {add(get(i_86708, NM(103), SITE(130142)), u_86713), z_86716}; invoke(t206350, NM(592), SITE(130143), t206351, uint32_t(2)); }); }); Value y_86720 = ({ const Value t206352 = K2_86707; ({ const Value t206353[] = {Value(0.0), z_86716}; invoke(t206352, NM(593), SITE(130144), t206353, uint32_t(2)); }); }); Value P15_86721 = ({ const Value t206354[] = {K2_86707, x_86719, y_86720, Value(m3_86718), get(T6_86709, NM(49), SITE(130145)), dir_86717}; call(G.pen5_3174, undefined, t206354, uint32_t(6)); }); Value g_86722 = get(c2_86710, NM(30), SITE(130146));
if ((less(x_86719, Value((num(get(get(K2_86707, NM(476), SITE(130147)), NM(7), SITE(130148))) - (20.0 * m3_86718))), 0) || less(x_86719, add(get(K2_86707, NM(595), SITE(130149)), Value((20.0 * m3_86718))), 1))) {
continue;
}
(void)({ const double t206355 = 0.9; set(c2_86710, NM(290), Value(t206355), SITE(130150)); t206355; });
(void)({ const Value t206356[] = {K2_86707, x_86719, y_86720, Value((16.0 * m3_86718)), Value((2.0 * m3_86718)), Value(0.24)}; call(G.mirrorOf_3231, undefined, t206356, uint32_t(6)); });
(void)({ const Value t206357 = P15_86721; ({ const Value t206358[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t206359 = T6_86709; ({ const Value t206360[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t206359, NM(559), SITE(130151), t206360, uint32_t(1)); }); })}; invoke(t206357, NM(747), SITE(130152), t206358, uint32_t(2)); }); });
(void)({ const Value t206361 = P15_86721; ({ const Value t206362[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t206363 = T6_86709; ({ const Value t206364[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t206363, NM(559), SITE(130153), t206364, uint32_t(1)); }); }), Value(1.0)}; invoke(t206361, NM(210), SITE(130154), t206362, uint32_t(3)); }); });
(void)({ const Value t206365 = P15_86721; ({ const Value t206366[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t206367 = T6_86709; ({ const Value t206368[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t206367, NM(559), SITE(130155), t206368, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_86718)))}; invoke(t206365, NM(210), SITE(130156), t206366, uint32_t(3)); }); });
(void)({ const Value t206369 = P15_86721; ({ const Value t206370[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t206371 = T6_86709; ({ const Value t206372[] = {(truthy(j_86711) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t206371, NM(559), SITE(130157), t206372, uint32_t(1)); }); })}; invoke(t206369, NM(747), SITE(130158), t206370, uint32_t(2)); }); });
{ double e_86723 = 0.0;
for (; (e_86723 < 3.0); (e_86723 = (e_86723 + 1.0))) {
(void)({ const Value t206374 = P15_86721; ({ const Value t206375[] = {Value(((-4.0) + (e_86723 * 2.6))), Value(2.3), Value(0.28), ({ const Value t206376 = T6_86709; ({ const Value t206377[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t206376, NM(559), SITE(130159), t206377, uint32_t(1)); }); }), Value(false)}; invoke(t206374, NM(349), SITE(130160), t206375, uint32_t(5)); }); });
} }
if (less(get(get(K2_86707, NM(207), SITE(130161)), NM(65), SITE(130162)), Value(0.01), 1)) {
(void)({ const Value t206378[] = {K2_86707, P15_86721, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_3289, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t206378, uint32_t(6)); });
}
(void)({ const Value t206379 = g_86722; set(c2_86710, NM(30), t206379, SITE(130163)); t206379; });
}
} }
return undefined;
}
// pounding 106376
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86972 = c[0]; Value q2_86973 = c[1]; Value T6_86974 = c[2]; 
Value P15_86975 = ({ const Value t207156[] = {K2_86972, get(T6_86974, NM(7), SITE(130667)), get(T6_86974, NM(8), SITE(130668)), get(T6_86974, NM(302), SITE(130669)), get(T6_86974, NM(190), SITE(130670))}; call(G.pen5_3174, undefined, t207156, uint32_t(5)); }); Value f3_86976 = get(T6_86974, NM(204), SITE(130671)); double w_86977 = (num(get(K2_86972, NM(502), SITE(130672))) * 4.4);
(void)({ const Value t207157 = P15_86975; ({ const Value t207158[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t207159[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_86976, undefined, t207159, uint32_t(1)); })}; invoke(t207157, NM(562), SITE(130673), t207158, uint32_t(2)); }); });
for (Walk t207160(listed({Value((-1.0)), Value(1.0)})); t207160.next();) { Value d_86978 = t207160.now();
{
double u_86979 = ((std::sin((w_86977 + (less(d_86978, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t207161 = K2_86972; ({ const Value t207162[] = {({ Value t207163 = get(q2_86973, NM(103), SITE(130674)); add(t207163, Value((num(d_86978) * 0.8))); }), get(q2_86973, NM(493), SITE(130675)), ({ Obj* t207164 = object(3); copyInto(t207164, ({ const Value t207165 = K2_86972; ({ const Value t207166[] = {add(get(q2_86973, NM(495), SITE(130676)), d_86978)}; invoke(t207165, NM(631), SITE(130677), t207166, uint32_t(1)); }); })); t207164->put(NM(361), TX(1076)); t207164->put(NM(370), Value((-num(d_86978)))); Value{t207164}; })}; invoke(t207161, NM(505), SITE(130678), t207162, uint32_t(3)); }); });
(void)({ const Value t207167 = P15_86975; ({ const Value t207168[] = {listed({listed({listed({Value((num(d_86978) * 0.1)), Value((0.5 + (0.5 * u_86979)))}), listed({Value((num(d_86978) * 0.26)), Value((1.9 + (0.5 * u_86979)))})})}), ({ const Value t207169[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_86976, undefined, t207169, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_86974, NM(302), SITE(130679))))))}; invoke(t207167, NM(210), SITE(130680), t207168, uint32_t(3)); }); });
Value c0_86980 = ({ const Value t207170[] = {({ Value t207171 = G.STRONG_3088; element(t207171, Jmod(double(i32(num(add(add(get(q2_86973, NM(495), SITE(130681)), d_86978), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_86976, undefined, t207170, uint32_t(1)); });
(void)({ const Value t207172 = P15_86975; ({ const Value t207173[] = {listed({listed({Value(((num(d_86978) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_86978) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_86978) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_86978) * 0.8) + 0.2)), Value(1.0)})}), c0_86980}; invoke(t207172, NM(562), SITE(130682), t207173, uint32_t(2)); }); });
}
}
(void)({ const Value t207174 = P15_86975; ({ const Value t207175[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t207176[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_86976, undefined, t207176, uint32_t(1)); })}; invoke(t207174, NM(562), SITE(130683), t207175, uint32_t(2)); }); });
{ double e_86981 = 0.0;
for (; (e_86981 < 3.0); (e_86981 = (e_86981 + 1.0))) {
(void)({ const Value t207178 = K2_86972; ({ const Value t207179[] = {TX(1482), ({ Value t207180 = add(get(q2_86973, NM(103), SITE(130684)), Value(2.0)); add(t207180, Value((e_86981 * 0.7))); }), Value((num(get(q2_86973, NM(493), SITE(130685))) - 0.2)), made(SHAPE(2106), {Value((truthy(double(i32(e_86981) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t207181 = get(K2_86972, NM(502), SITE(130686)); add(t207181, Value(e_86981)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t207182 = listed({TX(13206), TX(13207), TX(13058)}); element(t207182, e_86981); })})}; invoke(t207178, NM(1152), SITE(130687), t207179, uint32_t(4)); }); });
} }
return undefined;
}
// species 107106
Value w14362(const Call& c) { (void)c;     Value r4_87210 = c[0]; 
return (less(r4_87210, Value(0.74), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87210, Value(0.84), 0) ? listed({TX(2167), Value(4.0), Value(8.0)}) : (less(r4_87210, Value(0.92), 0) ? listed({TX(13098), Value(3.0), Value(6.0)}) : listed({TX(542), Value(0.5), Value(1.8)}))));
}
// fronts10 108134
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87393 = c[0]; Value look7_87394 = c[1]; 
Value sd_87395 = get(get(K2_87393, NM(500), SITE(131173)), NM(492), SITE(131174));
if (equal(look7_87394, TX(13219))) {
{
(void)({ const Value t208043[] = {K2_87393, Value(60.0), Value(4.4), Value(function(w14438, "", 3, {K2_87393, sd_87395}, 2))}; call(G.each2_3369, undefined, t208043, uint32_t(4)); });
}
} else {
(void)({ const Value t208044[] = {K2_87393, Value(60.0), Value(5.2), Value(function(w14439, "", 3, {K2_87393, sd_87395}, 2))}; call(G.each2_3369, undefined, t208044, uint32_t(4)); });
}
(void)f3151(K2_87393);
return undefined;
}
// r4 108270
Value f14453(double n3_87491, Value sd_87473, Box* e_87488) { Globals& G = *now_; 
return ({ const Value t208355[] = {sd_87473, add(Value(300.0), e_87488->v), Value(n3_87491)}; call(G.hash_268, undefined, t208355, uint32_t(3)); });
}
// ground 108559
Value w14490(const Call& c) { Globals& G = *now_; (void)c;     Value d_87591 = c[0]; 
return ({ const Value t208443[] = {d_87591, Value(26.0), Value(1.0)}; call(G.rice_3180, undefined, t208443, uint32_t(3)); });
}
// float 109188
Value w14515(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87637 = c[0]; Value i_87638 = c[1]; Value T6_87639 = c[2]; Value t208513 = c[3]; if (t208513.undef()) t208513 = get(i_87638, NM(493), SITE(131420)); Value z_87640 = t208513; Value t208514 = c[4]; if (t208514.undef()) t208514 = get(T6_87639, NM(477), SITE(131421)); Value x_87641 = t208514; 
(void)({ const double t208515 = 0.9; set(get(K2_87637, NM(186), SITE(131422)), NM(290), Value(t208515), SITE(131423)); t208515; });
return ({ const Value t208516[] = {K2_87637, x_87641, ({ const Value t208517 = K2_87637; ({ const Value t208518[] = {Value(0.0), z_87640}; invoke(t208517, NM(593), SITE(131424), t208518, uint32_t(2)); }); }), Value(({ Value t208519 = get(K2_87637, NM(116), SITE(131425)); (num(t208519) / num(add(z_87640, get(K2_87637, NM(587), SITE(131426))))); })), get(T6_87639, NM(49), SITE(131427))}; call(G.pen5_3174, undefined, t208516, uint32_t(5)); });
}
// cinema 110017
Value w14576(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88028 = c[0]; Value i_88029 = c[1]; Value T6_88030 = c[2]; 
Value P15_88031 = ({ const Value t209416[] = {K2_88028, i_88029, T6_88030}; call(G.begin_3421, undefined, t209416, uint32_t(3)); }); Value mat5_88032 = ({ const Value t209417[] = {K2_88028}; call(G.near6_3171, undefined, t209417, uint32_t(1)); }); const Value t209418 = K2_88028; needObject(t209418); Value c2_88033 = get(t209418, NM(186), SITE(131923)); Value L5_88034 = get(t209418, NM(207), SITE(131924)); Value time_88035 = get(t209418, NM(502), SITE(131925)); Value col_88036 = ({ Value t209420 = G.NEON3_3169; element(t209420, ({ Value t209419 = G.TUBES_3416; element(t209419, Jmod(num(get(i_88029, NM(492), SITE(131926))), 3.0)); })); }); Value wall6_88037 = ({ const Value t209421[] = {({ Value t209422 = G.PASTEL_3414; element(t209422, Jmod(double(i32(num(get(i_88029, NM(492), SITE(131927)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_88032, undefined, t209421, uint32_t(1)); });
(void)({ const Value t209423 = P15_88031; ({ const Value t209424[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall6_88037}; invoke(t209423, NM(476), SITE(131928), t209424, uint32_t(5)); }); });
(void)({ const Value t209425 = P15_88031; ({ const Value t209426[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall6_88037}; invoke(t209425, NM(562), SITE(131929), t209426, uint32_t(2)); }); });
(void)({ const Value t209427 = P15_88031; ({ const Value t209428[] = {({ const Value t209429 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t209430[] = {Value(function(w14577, "", 1, {}, 2))}; invoke(t209429, NM(16), SITE(131930), t209430, uint32_t(1)); }); }), ({ const Value t209431[] = {({ Value t209432 = G.TRIM_3415; element(t209432, Jmod(num(get(i_88029, NM(492), SITE(131931))), 5.0)); })}; call(mat5_88032, undefined, t209431, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T6_88030, NM(302), SITE(131932))))))}; invoke(t209427, NM(210), SITE(131933), t209428, uint32_t(3)); }); });
(void)({ const Value t209433 = P15_88031; ({ const Value t209434[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t209435[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_88032, undefined, t209435, uint32_t(1)); })}; invoke(t209433, NM(562), SITE(131934), t209434, uint32_t(2)); }); });
Value t_88038 = listed({TX(17), TX(1825), TX(1826), TX(1825), TX(2091), TX(17), TX(11862)}); double n3_88039 = 7.0;
{ double e_88041 = 0.0;
for (; (e_88041 < n3_88039); (e_88041 = (e_88041 + 1.0))) {
(void)({ const Value t209437[] = {K2_88028, P15_88031, element(t_88038, e_88041), Value(0.0), Value((16.9 - (e_88041 * 1.75))), Value(1.5), col_88036, Value((({ double t209438 = Jmod(std::floor((num(time_88035) * 3.0)), 24.0); (t209438 == e_88041); }) ? 0.5 : 1.0))}; call(G.neonText2_3177, undefined, t209437, uint32_t(8)); });
} }
(void)({ const Value t209439[] = {K2_88028, P15_88031, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_3169, NM(1107), SITE(131935)), Value(1.4)}; call(G.tube6_3176, undefined, t209439, uint32_t(5)); });
(void)({ const Value t209440 = P15_88031; ({ const Value t209441[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t209442[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_88032, undefined, t209442, uint32_t(1)); })}; invoke(t209440, NM(476), SITE(131936), t209441, uint32_t(5)); }); });
(void)({ const Value t209445 = ({ const Value t209443 = K2_88028; ({ const Value t209444[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L5_88034, NM(65), SITE(131937)))))}; invoke(t209443, NM(555), SITE(131938), t209444, uint32_t(2)); }); }); set(c2_88033, NM(27), t209445, SITE(131939)); t209445; });
(void)({ const Value t209446 = c2_88033; ({ const Value t209447[] = {({ const Value t209448 = P15_88031; ({ const Value t209449[] = {Value((-9.3))}; invoke(t209448, NM(477), SITE(131940), t209449, uint32_t(1)); }); }), ({ const Value t209450 = P15_88031; ({ const Value t209451[] = {Value(5.1)}; invoke(t209450, NM(560), SITE(131941), t209451, uint32_t(1)); }); }), Value((18.6 * num(get(T6_88030, NM(302), SITE(131942))))), Value((1.5 * num(get(T6_88030, NM(302), SITE(131943)))))}; invoke(t209446, NM(46), SITE(131944), t209447, uint32_t(4)); }); });
(void)({ const Value t209452 = P15_88031; ({ const Value t209453[] = {({ Value t209454 = listed({TX(13348), TX(13349), TX(13350)}); element(t209454, Jmod(num(get(i_88029, NM(492), SITE(131945))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t209455 = K2_88028; ({ const Value t209456[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t209455, NM(555), SITE(131946), t209456, uint32_t(1)); }); })}; invoke(t209452, NM(39), SITE(131947), t209453, uint32_t(5)); }); });
(void)({ const Value t209457 = P15_88031; ({ const Value t209458[] = {TX(13351), Value(0.0), Value(3.62), Value(0.5), ({ const Value t209459 = K2_88028; ({ const Value t209460[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t209459, NM(555), SITE(131948), t209460, uint32_t(1)); }); })}; invoke(t209457, NM(39), SITE(131949), t209458, uint32_t(5)); }); });
(void)({ const Value t209461[] = {K2_88028, P15_88031, ({ const Value t209462 = global(NM(122), SITE(131950)); ({ const Value t209463[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w14578, "", 2, {}, 2))}; invoke(t209462, NM(123), SITE(131951), t209463, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_88035) * 6.0))))), Value(0.5)}; call(G.lampRow_3234, undefined, t209461, uint32_t(6)); });
(void)({ const Value t209464 = P15_88031; ({ const Value t209465[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t209466 = K2_88028; ({ const Value t209467[] = {({ const Value t209468 = K2_88028; ({ const Value t209469[] = {({ const Value t209470 = L5_88034; ({ const Value t209471[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t209470, NM(193), SITE(131952), t209471, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L5_88034, NM(65), SITE(131953)))))}; invoke(t209468, NM(556), SITE(131954), t209469, uint32_t(3)); }); })}; invoke(t209466, NM(555), SITE(131955), t209467, uint32_t(1)); }); })}; invoke(t209464, NM(476), SITE(131956), t209465, uint32_t(5)); }); });
(void)({ const Value t209472 = P15_88031; ({ const Value t209473[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t209474[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_88032, undefined, t209474, uint32_t(1)); })}; invoke(t209472, NM(476), SITE(131957), t209473, uint32_t(5)); }); });
{ double e_88044 = 0.0;
for (; (e_88044 < 4.0); (e_88044 = (e_88044 + 1.0))) {
(void)({ const Value t209476 = K2_88028; ({ const Value t209477[] = {Value(({ double t209478 = (num(get(i_88029, NM(103), SITE(131958))) - 5.4); (t209478 + (e_88044 * 1.1)); })), Value((num(get(i_88029, NM(493), SITE(131959))) - 1.6)), ({ Obj* t209479 = object(2); copyInto(t209479, ({ const Value t209480 = K2_88028; ({ const Value t209481[] = {Value(({ double t209482 = Jmod(num(get(i_88029, NM(492), SITE(131960))), 91.0); (t209482 + e_88044); }))}; invoke(t209480, NM(631), SITE(131961), t209481, uint32_t(1)); }); })); t209479->put(NM(370), Value(1.0)); Value{t209479}; })}; invoke(t209476, NM(505), SITE(131962), t209477, uint32_t(3)); }); });
} }
(void)({ const Value t209483[] = {K2_88028, i_88029, Value((num(get(i_88029, NM(493), SITE(131963))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(13352), Value(1.0)})})}; call(G.cars4_3424, undefined, t209483, uint32_t(4)); });
return undefined;
}
// function 110102
Value w14585(const Call& c) { (void)c;     Value x_88092 = c[0]; 
return listed({listed({x_88092, Value(2.3)}), listed({add(x_88092, Value(0.3)), Value(3.4)}), listed({x_88092, Value(4.3)})});
}
// parrothead 110803
Value w14643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88573 = c[0]; Value q2_88574 = c[1]; Value T6_88575 = c[2]; 
Value P15_88576 = ({ const Value t211292[] = {K2_88573, T6_88575}; call(G.small6_3422, undefined, t211292, uint32_t(2)); }); Value s2_88577 = get(q2_88574, NM(495), SITE(133044)); const Value t211293 = listOf(listed({Value(0.0), Value(0.0)})); Value x_88578 = element(t211293, 0.0); Value y_88579 = element(t211293, 1.0);
(void)({ x_88578; undefined; });
(void)({ y_88579; undefined; });
(void)({ const Value t211294[] = {K2_88573, P15_88576, Value(1.4), Value(2.4), ({ const Value t211295 = T6_88575; ({ const Value t211296[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t211295, NM(204), SITE(133045), t211296, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_3457, undefined, t211294, uint32_t(6)); });
(void)({ const Value t211297 = K2_88573; ({ const Value t211298[] = {get(q2_88574, NM(103), SITE(133046)), get(q2_88574, NM(493), SITE(133047)), ({ Obj* t211299 = object(6); copyInto(t211299, ({ const Value t211300 = K2_88573; ({ const Value t211301[] = {s2_88577}; invoke(t211300, NM(631), SITE(133048), t211301, uint32_t(1)); }); })); t211299->put(NM(361), TX(1320)); t211299->put(NM(84), TX(1074)); t211299->put(NM(460), TX(13408)); t211299->put(NM(297), Value(2.0)); t211299->put(NM(469), TX(13204)); Value{t211299}; })}; invoke(t211297, NM(505), SITE(133049), t211298, uint32_t(3)); }); });
(void)({ const Value t211302 = P15_88576; ({ const Value t211303[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t211304 = T6_88575; ({ const Value t211305[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t211304, NM(204), SITE(133050), t211305, uint32_t(1)); }); })}; invoke(t211302, NM(476), SITE(133051), t211303, uint32_t(5)); }); });
double a2_88580 = (-0.3); double h4_88581 = 1.2;
(void)({ const Value t211306 = P15_88576; ({ const Value t211307[] = {listed({listed({Value((a2_88580 - 0.1)), Value(h4_88581)}), listed({Value((a2_88580 - 0.34)), Value((h4_88581 - 0.34))}), listed({Value(a2_88580), Value((h4_88581 + 0.06))}), listed({Value((a2_88580 + 0.06)), Value((h4_88581 + 0.26))}), listed({Value((a2_88580 + 0.16)), Value((h4_88581 + 0.16))}), listed({Value((a2_88580 + 0.08)), Value((h4_88581 - 0.02))})}), ({ const Value t211308 = T6_88575; ({ const Value t211309[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t211308, NM(204), SITE(133052), t211309, uint32_t(1)); }); })}; invoke(t211306, NM(562), SITE(133053), t211307, uint32_t(2)); }); });
(void)({ const Value t211310 = P15_88576; ({ const Value t211311[] = {listed({listed({Value((a2_88580 - 0.14)), Value((h4_88581 - 0.02))}), listed({Value((a2_88580 - 0.4)), Value((h4_88581 - 0.4))}), listed({Value((a2_88580 - 0.02)), Value(h4_88581)})}), ({ const Value t211312 = T6_88575; ({ const Value t211313[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t211312, NM(204), SITE(133054), t211313, uint32_t(1)); }); }), Value(false)}; invoke(t211310, NM(562), SITE(133055), t211311, uint32_t(3)); }); });
return undefined;
}
// function 112368
Value w14750(const Call& c) { (void)c;   const double y_89213 = num(c.fn->held_()[0]);  Value x_89214 = c[0]; 
return listed({listed({x_89214, Value(y_89213)}), listed({x_89214, Value((y_89213 + 3.0))})});
}
// S16 113698
Value w14886(const Call& c) { (void)c;     Value w_90156 = c[0]; Value d_90157 = c[1]; Value h4_90158 = c[2]; Value m3_90159 = restArgs(c, 3); 
return made(SHAPE(2092), {listed({w_90156, d_90157, h4_90158}), Value(1.0), m3_90159});
}
// function 115043
Value w15000(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(136120)), nullptr, uint32_t(0));
}
// stateOf 115044
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value w_90434 = c[0]; Value q2_90435 = c[1]; 
return ({ const Value t216563 = ({ Value t216557; t216557 = ({ const Value t216561 = ({ const Value t216560 = ({ const Value t216558 = G.all3_3594; ({ const Value t216559[] = {w_90434}; invoke(t216558, NM(75), SITE(136121), t216559, uint32_t(1)); }); }); if (t216560.none()) goto L216556; get(t216560, NM(846), SITE(136122)); }); ({ const Value t216562[] = {get(q2_90435, NM(80), SITE(136123))}; invoke(t216561, NM(75), SITE(136124), t216562, uint32_t(1)); }); }); L216556: t216557; }); truthy(t216563) ? t216563 : null; });
}
// market 116120
Value w15108(const Call& c) { (void)c;     Value r4_91034 = c[0]; 
return Value((8.6 + (5.0 * num(r4_91034))));
}
// landmark 116606
Value w15170(const Call& c) { Globals& G = *now_; (void)c;     Value sq_91274 = c[0]; Value seed2_91275 = c[1]; Value i_91276 = c[2]; 
double b_91277 = std::floor((num(i_91276) / 40.0)); double k_91278 = (num(i_91276) - (b_91277 * 40.0));
return ({ const Value t218353 = G.ONCE_3673; ({ const Value t218354[] = {Value(function(w15171, "", 2, {sq_91274, Value(k_91278), seed2_91275, Value(b_91277)}, 2))}; invoke(t218353, NM(208), SITE(137088), t218354, uint32_t(1)); }); });
}
// css32 117148
Value w15207(const Call& c) { (void)c;     Value q2_91371 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_91371, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91371, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91371, 2.0))) | i32(0.0))), TX(22)});
}
// lit5 118873
Value w15259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91505 = c[0]; Value q2_91506 = c[1]; Value t218700 = c[2]; if (t218700.undef()) t218700 = Value(0.8); Value k_91507 = t218700; Value t218701 = c[3]; if (t218701.undef()) t218701 = null; Value tint4_91508 = t218701; Value t218702 = c[4]; if (t218702.undef()) t218702 = Value(1.0); Value a2_91509 = t218702; 
return ({ const Value t218703 = K2_91505; ({ const Value t218704[] = {({ const Value t218705 = K2_91505; ({ const Value t218706[] = {G.BLACK18_3752, (truthy(tint4_91508) ? ({ const Value t218707 = q2_91506; ({ const Value t218708[] = {Value(function(w15260, "", 2, {tint4_91508}, 2))}; invoke(t218707, NM(16), SITE(137355), t218708, uint32_t(1)); }); }) : q2_91506), k_91507}; invoke(t218705, NM(556), SITE(137356), t218706, uint32_t(3)); }); }), a2_91509}; invoke(t218703, NM(555), SITE(137357), t218704, uint32_t(2)); }); });
}
// bystander 119545
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value i_91691 = c[0]; Value B14_91692 = c[1]; 
return ({ const Value t219135[] = {B14_91692, Value(function(w15307, "", 1, {i_91691, B14_91692}, 2))}; call(G.onto3_3778, undefined, t219135, uint32_t(2)); });
}
// mat5 120289
Value f15359(Value q2_92094, Value K2_92088, Value T6_92091) { 
return ({ const Value t220458 = K2_92088; ({ const Value t220459[] = {({ const Value t220460 = T6_92091; ({ const Value t220461[] = {q2_92094}; invoke(t220460, NM(876), SITE(138315), t220461, uint32_t(1)); }); })}; invoke(t220458, NM(555), SITE(138316), t220459, uint32_t(1)); }); });
}
Value w15359(const Call& c) { (void)c; const Value K2_92088 = c.fn->held_()[0]; const Value T6_92091 = c.fn->held_()[1]; return Value(f15359(c[0], K2_92088, T6_92091)); }
// resting2 120462
Value w15370(const Call& c) { Globals& G = *now_; (void)c;     Value world_92145 = c[0]; Value i_92146 = c[1]; 
Value o_92147 = ({ const Value t220543[] = {world_92145, get(i_92146, NM(103), SITE(138363))}; call(G.roofOver_3609, undefined, t220543, uint32_t(2)); });
return (equal(o_92147, TX(273)) ? G.GLASS8_3823 : (equal(o_92147, TX(1966)) ? G.ROCK2_3822 : G.OPEN5_3821));
}
// function 120892
Value w15397(const Call& c) { (void)c;   const double R6_92231 = num(c.fn->held_()[0]);  Value u_92235 = c[0]; 
return listed({listed({Value((num(u_92235) * R6_92231)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// q2 121040
Value f15410(double p_92342, double w_92343, double u_92339, double v_92340) { 
return listed({Value(((3.6 + (p_92342 * u_92339)) - (w_92343 * v_92340))), Value(((14.0 + (p_92342 * v_92340)) + (w_92343 * u_92339)))});
}
// pen6 121738
Value w15464(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92639 = c[0]; Value x_92640 = c[1]; Value y_92641 = c[2]; Value m3_92642 = c[3]; Value ink2_92643 = c[4]; Value dir_92644 = c[5]; 
Value P15_92645 = ({ const Value t221724[] = {K2_92639, x_92640, y_92641, m3_92642, ({ const Value t221727 = ink2_92643; !t221727.none() ? t221727 : ({ const Value t221725 = K2_92639; ({ const Value t221726[] = {get(K2_92639, NM(49), SITE(139097)), Value(0.6)}; invoke(t221725, NM(555), SITE(139098), t221726, uint32_t(2)); }); }); }), dir_92644}; call(G.pen5_3174, undefined, t221724, uint32_t(6)); });
(void)({ const Value t221728 = Value(function(w15465, "", 5, {m3_92642, K2_92639, P15_92645}, 2)); set(P15_92645, NM(39), t221728, SITE(139099)); t221728; });
return P15_92645;
}
// halo4 121845
Value w15496(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92725 = c[0]; Value P15_92726 = c[1]; Value a2_92727 = c[2]; Value b_92728 = c[3]; Value w_92729 = c[4]; Value h4_92730 = c[5]; Value q2_92731 = c[6]; Value al_92732 = c[7]; 
double n3_92733 = (num(({ const Value t221871[] = {K2_92725}; call(G.eve3_3904, undefined, t221871, uint32_t(1)); })) * num(al_92732));
if ((n3_92733 < 0.03)) {
return undefined;
}
const Value t221872 = K2_92725; needObject(t221872); Value c2_92734 = get(t221872, NM(186), SITE(139171)); double r4_92735 = (Jmax(num(w_92729), num(h4_92730)) * num(get(P15_92726, NM(302), SITE(139172))));
if ((r4_92735 < 7.0)) {
return undefined;
}
(void)({ const Value t221873 = c2_92734; invoke(t221873, NM(35), SITE(139173), nullptr, uint32_t(0)); });
(void)({ const Value t221874 = c2_92734; ({ const Value t221875[] = {({ const Value t221876 = P15_92726; ({ const Value t221877[] = {add(a2_92727, Value((num(w_92729) / 2.0)))}; invoke(t221876, NM(477), SITE(139174), t221877, uint32_t(1)); }); }), ({ const Value t221878 = P15_92726; ({ const Value t221879[] = {add(b_92728, Value((num(h4_92730) / 2.0)))}; invoke(t221878, NM(560), SITE(139175), t221879, uint32_t(1)); }); })}; invoke(t221874, NM(187), SITE(139176), t221875, uint32_t(2)); }); });
(void)({ const Value t221880 = c2_92734; ({ const Value t221881[] = {Value((less(w_92729, h4_92730, 3) ? 1.0 : Jmax(0.35, ((num(w_92729) / num(h4_92730)) * 1.6)))), Value((less(w_92729, h4_92730, 3) ? Jmax(0.35, ((num(h4_92730) / num(w_92729)) * 1.6)) : 1.0))}; invoke(t221880, NM(188), SITE(139177), t221881, uint32_t(2)); }); });
(void)({ const Value t221882[] = {K2_92725, Value((r4_92735 * 0.85)), q2_92731, Value(n3_92733)}; call(G.soft6_3908, undefined, t221882, uint32_t(4)); });
(void)({ const Value t221883 = c2_92734; invoke(t221883, NM(40), SITE(139178), nullptr, uint32_t(0)); });
return undefined;
}
// blue 126082
Value w15743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94329 = c[0]; Value P15_94330 = c[1]; Value a2_94331 = c[2]; Value b_94332 = c[3]; Value w_94333 = c[4]; Value h4_94334 = c[5]; Value t225465 = c[6]; if (t225465.undef()) t225465 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_94335 = t225465; 
(void)({ const Value t225466 = P15_94330; ({ const Value t225467[] = {a2_94331, b_94332, w_94333, h4_94334, ({ const Value t225469 = ({ const Value t225468[] = {K2_94329}; call(G.near6_3171, undefined, t225468, uint32_t(1)); }); ({ const Value t225470[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t225469, undefined, t225470, uint32_t(1)); }); })}; invoke(t225466, NM(476), SITE(140943), t225467, uint32_t(5)); }); });
(void)({ const Value t225471 = P15_94330; ({ const Value t225472[] = {add(a2_94331, Value(0.05)), add(b_94332, Value(0.05)), Value((num(w_94333) - 0.1)), Value((num(h4_94334) - 0.1)), ({ const Value t225473 = K2_94329; ({ const Value t225474[] = {({ const Value t225475 = K2_94329; ({ const Value t225476[] = {({ const Value t225477 = get(K2_94329, NM(207), SITE(140944)); ({ const Value t225478[] = {q2_94335}; invoke(t225477, NM(193), SITE(140945), t225478, uint32_t(1)); }); }), q2_94335, Value(({ double t225481 = (0.5 * Jmax(0.0, num(({ const Value t225479 = get(K2_94329, NM(197), SITE(140946)); truthy(t225479) ? t225479 : Value(0.0); })))); (t225481 * num(({ const Value t225480[] = {K2_94329}; call(G.eve3_3904, undefined, t225480, uint32_t(1)); }))); }))}; invoke(t225475, NM(556), SITE(140947), t225476, uint32_t(3)); }); })}; invoke(t225473, NM(555), SITE(140948), t225474, uint32_t(1)); }); }), Value(false)}; invoke(t225471, NM(476), SITE(140949), t225472, uint32_t(6)); }); });
return undefined;
}
// salarymen 126486
Value w15787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94616 = c[0]; Value q2_94617 = c[1]; Value T6_94618 = c[2]; 
bool eve6_94619 = less(({ const Value t226341[] = {K2_94616}; call(G.hourOf_3893, undefined, t226341, uint32_t(1)); }), Value(18.0), 1); double n3_94620 = 3.0;
{ double j_94621 = 0.0;
for (; (j_94621 < n3_94620); (j_94621 = (j_94621 + 1.0))) {
{
double s2_94622 = ({ double t226343 = (num(get(q2_94617, NM(495), SITE(141450))) * 5.0); (t226343 + j_94621); }); double dir_94623 = (less(({ const Value t226344 = T6_94618; ({ const Value t226345[] = {Value(1.0)}; invoke(t226344, NM(61), SITE(141451), t226345, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226350 = listOf(({ const Value t226346[] = {get(K2_94616, NM(502), SITE(141452)), Value((eve6_94619 ? 1.0 : 1.5)), Value(50.0), Value(({ double t226349 = (num(({ const Value t226347 = T6_94618; ({ const Value t226348[] = {Value(2.0)}; invoke(t226347, NM(61), SITE(141453), t226348, uint32_t(1)); }); })) * 50.0); (t226349 + (j_94621 * (eve6_94619 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3955, undefined, t226346, uint32_t(5)); })); Value u_94624 = element(t226350, 0.0); Value a2_94625 = element(t226350, 1.0); Value g_94626 = get(get(K2_94616, NM(186), SITE(141454)), NM(30), SITE(141455));
if (less(a2_94625, Value(0.02), 0)) {
continue;
}
(void)({ Value t226352 = get(K2_94616, NM(186), SITE(141456)); ({ const double t226351 = (num(g_94626) * num(a2_94625)); set(t226352, NM(30), Value(t226351), SITE(141457)); t226351; }); });
Value X_94627 = ({ Value t226353 = get(q2_94617, NM(103), SITE(141458)); add(t226353, Value((dir_94623 * num(u_94624)))); });
(void)({ const Value t226354 = K2_94616; ({ const Value t226355[] = {X_94627, ({ Value t226356 = get(q2_94617, NM(493), SITE(141459)); add(t226356, Value((0.2 * j_94621))); }), ({ Obj* t226357 = object(5); copyInto(t226357, ({ const Value t226358 = K2_94616; ({ const Value t226359[] = {Value(s2_94622)}; invoke(t226358, NM(631), SITE(141460), t226359, uint32_t(1)); }); })); t226357->put(NM(460), ({ Value t226360 = listed({TX(13762), TX(13763), TX(13764)}); element(t226360, j_94621); })); t226357->put(NM(258), ({ Value t226361 = listed({TX(13762), TX(13763), TX(13764)}); element(t226361, j_94621); })); t226357->put(NM(370), Value(dir_94623)); t226357->put(NM(496), ({ Value t226363 = ({ const Value t226362[] = {u_94624}; call(G.step3_4056, undefined, t226362, uint32_t(1)); }); add(t226363, Value(j_94621)); })); Value{t226357}; })}; invoke(t226354, NM(505), SITE(141461), t226355, uint32_t(3)); }); });
Value P15_94628 = ({ const Value t226364[] = {K2_94616, ({ const Value t226365 = K2_94616; ({ const Value t226366[] = {X_94627, get(q2_94617, NM(493), SITE(141462))}; invoke(t226365, NM(592), SITE(141463), t226366, uint32_t(2)); }); }), ({ const Value t226367 = K2_94616; ({ const Value t226368[] = {({ const Value t226369 = get(K2_94616, NM(500), SITE(141464)); ({ const Value t226370[] = {X_94627}; invoke(t226369, NM(42), SITE(141465), t226370, uint32_t(1)); }); }), get(q2_94617, NM(493), SITE(141466))}; invoke(t226367, NM(593), SITE(141467), t226368, uint32_t(2)); }); }), get(T6_94618, NM(302), SITE(141468)), null, Value(dir_94623)}; call(G.pen6_3895, undefined, t226364, uint32_t(6)); });
(void)({ const Value t226371 = P15_94628; ({ const Value t226372[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t226374 = ({ const Value t226373[] = {K2_94616}; call(G.near6_3171, undefined, t226373, uint32_t(1)); }); ({ const Value t226375[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t226374, undefined, t226375, uint32_t(1)); }); }), Value(false)}; invoke(t226371, NM(476), SITE(141469), t226372, uint32_t(6)); }); });
(void)({ const Value t226376 = g_94626; set(get(K2_94616, NM(186), SITE(141470)), NM(30), t226376, SITE(141471)); t226376; });
}
} }
return undefined;
}
// function 126932
Value w15837(const Call& c) { (void)c;   const Value K2_94943 = c.fn->held_()[0]; const Value q2_94944 = c.fn->held_()[1];  Value X_94946 = c[0]; Value d_94947 = c[1]; Value u_94948 = c[2]; 
(void)({ const Value t227362 = K2_94943; ({ const Value t227363[] = {TX(13808), X_94946, get(q2_94944, NM(493), SITE(142045)), made(SHAPE(1914), {d_94947, Value((num(u_94948) * 5.0)), TX(1084)})}; invoke(t227362, NM(1152), SITE(142046), t227363, uint32_t(4)); }); });
{ double j_94949 = 0.0;
for (; (j_94949 < 4.0); (j_94949 = (j_94949 + 1.0))) {
(void)({ const Value t227365 = K2_94943; ({ const Value t227366[] = {TX(13808), Value((num(X_94946) - (num(d_94947) * (1.5 + (j_94949 * 0.7))))), get(q2_94944, NM(493), SITE(142047)), made(SHAPE(1993), {d_94947, Value(({ double t227367 = (num(u_94948) * 11.0); (t227367 + j_94949); })), TX(489), Value(0.36)})}; invoke(t227365, NM(1152), SITE(142048), t227366, uint32_t(4)); }); });
} }
return undefined;
}
// logs 126937
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94950 = c[0]; Value q2_94951 = c[1]; Value T6_94952 = c[2]; 
Value P15_94953 = ({ const Value t227368[] = {K2_94950, T6_94952}; call(G.at11_4051, undefined, t227368, uint32_t(2)); }); Value f3_94954 = ({ const Value t227369[] = {K2_94950}; call(G.near6_3171, undefined, t227369, uint32_t(1)); });
(void)({ const Value t227370 = T6_94952; ({ const Value t227371[] = {get(T6_94952, NM(7), SITE(142049)), get(T6_94952, NM(8), SITE(142050)), Value(2.4)}; invoke(t227370, NM(239), SITE(142051), t227371, uint32_t(3)); }); });
{ double y_94955 = 0.0;
for (; (y_94955 < 3.0); (y_94955 = (y_94955 + 1.0))) {
{ double e_94956 = 0.0;
for (; ({ double t227374 = e_94956; (t227374 < (5.0 - y_94955)); }); (e_94956 = (e_94956 + 1.0))) {
(void)({ const Value t227375 = P15_94953; ({ const Value t227376[] = {Value(({ double t227377 = ((-1.8) + (e_94956 * 0.82)); (t227377 + (y_94955 * 0.41)); })), Value((0.4 + (y_94955 * 0.7))), Value(0.4), ({ const Value t227378[] = {({ const Value t227379[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t227380[] = {get(q2_94951, NM(495), SITE(142052)), Value(e_94956), Value(y_94955)}; call(G.hash_268, undefined, t227380, uint32_t(3)); })}; call(G.rgb9_3899, undefined, t227379, uint32_t(3)); })}; call(f3_94954, undefined, t227378, uint32_t(1)); })}; invoke(t227375, NM(349), SITE(142053), t227376, uint32_t(4)); }); });
} }
} }
(void)({ const Value t227381 = P15_94953; ({ const Value t227382[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t227383[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_94954, undefined, t227383, uint32_t(1)); }), Value(1.8)}; invoke(t227381, NM(210), SITE(142054), t227382, uint32_t(3)); }); });
return undefined;
}
// mixc7 129537
Value w16043(const Call& c) { (void)c;     Value a2_95814 = c[0]; Value b_95815 = c[1]; Value t_95816 = c[2]; 
return listed({({ Value t229037 = element(a2_95814, 0.0); add(t229037, Value((({ Value t229036 = element(b_95815, 0.0); (num(t229036) - num(element(a2_95814, 0.0))); }) * num(t_95816)))); }), ({ Value t229039 = element(a2_95814, 1.0); add(t229039, Value((({ Value t229038 = element(b_95815, 1.0); (num(t229038) - num(element(a2_95814, 1.0))); }) * num(t_95816)))); }), ({ Value t229041 = element(a2_95814, 2.0); add(t229041, Value((({ Value t229040 = element(b_95815, 2.0); (num(t229040) - num(element(a2_95814, 2.0))); }) * num(t_95816)))); })});
}
// spread2 129584
Value w16053(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95852 = c[0]; Value p_95853 = c[1]; Value o_95854 = c[2]; Value step5_95855 = c[3]; Value f3_95856 = c[4]; 
if (truthy(get(p_95853, NM(1855), SITE(143193)))) {
{
Value a2_95858 = ({ const Value t229094 = get(sc_95852, NM(174), SITE(143194)); ({ const Value t229095[] = {Value((num(get(p_95853, NM(1856), SITE(143195))) - num(step5_95855))), o_95854, Value(0.0), Value(0.0)}; invoke(t229094, NM(1044), SITE(143196), t229095, uint32_t(4)); }); }); Value x_95859 = element(a2_95858, 0.0); Value z_95860 = element(a2_95858, 2.0); Value b2_95861 = ({ const Value t229096 = get(sc_95852, NM(174), SITE(143197)); ({ const Value t229097[] = {add(get(p_95853, NM(1856), SITE(143198)), step5_95855), o_95854, Value(0.0), Value(0.0)}; invoke(t229096, NM(1044), SITE(143199), t229097, uint32_t(4)); }); });
return Value(Jmax(0.2, ({ double t229099 = ({ double t229098 = (num(element(b2_95861, 0.0)) - num(x_95859)); Jhypot(t229098, (num(element(b2_95861, 2.0)) - num(z_95860))); }); (t229099 / (2.0 * num(step5_95855))); })));
}
}
Value b_95857 = ({ const Value t229100[] = {p_95853, o_95854}; call(G.bow2_4151, undefined, t229100, uint32_t(2)); });
return Value(Jmax(0.2, ({ double t229104 = ({ Value t229103 = ({ Value t229101 = element(f3_95856, 0.0); add(t229101, Value((num(element(f3_95856, 2.0)) * num(b_95857)))); }); Jhypot(num(t229103), num(({ Value t229102 = element(f3_95856, 1.0); add(t229102, Value((num(element(f3_95856, 3.0)) * num(b_95857)))); }))); }); (t229104 / (2.0 * num(step5_95855))); })));
}
// at 130331
Value w16077(const Call& c) { (void)c;   const Value p_95932 = c.fn->held_()[0]; const Value v_95935 = c.fn->held_()[1]; const Value h4_95934 = c.fn->held_()[2]; const Value out10_95928 = c.fn->held_()[3];  Value a2_95936 = c[0]; Value y_95937 = c[1]; 
return listed({({ Value t229198 = ({ Value t229197 = get(p_95932, NM(7), SITE(143258)); add(t229197, element(v_95935, 0.0)); }); add(t229198, Value((num(get(p_95932, NM(126), SITE(143259))) * num(a2_95936)))); }), Value(({ Value t229199 = add(h4_95934, y_95937); (num(t229199) - num(get(out10_95928, NM(8), SITE(143260)))); })), Value(({ Value t229201 = ({ Value t229200 = get(p_95932, NM(493), SITE(143261)); add(t229200, element(v_95935, 1.0)); }); (num(t229201) - (num(get(p_95932, NM(186), SITE(143262))) * num(a2_95936))); }))});
}
// mid4 130523
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95945 = c[0]; Value b_95946 = c[1]; Value t_95947 = c[2]; 
return listed({({ const Value t229207[] = {element(a2_95945, 0.0), element(b_95946, 0.0), t_95947}; call(G.mix3_265, undefined, t229207, uint32_t(3)); }), ({ const Value t229208[] = {element(a2_95945, 1.0), element(b_95946, 1.0), t_95947}; call(G.mix3_265, undefined, t229208, uint32_t(3)); }), ({ const Value t229209[] = {element(a2_95945, 2.0), element(b_95946, 2.0), t_95947}; call(G.mix3_265, undefined, t229209, uint32_t(3)); })});
}
// function 131524
Value w16176(const Call& c) { (void)c;   const double k_96527 = num(c.fn->held_()[0]);  Value v_96528 = c[0]; 
return Value((num(v_96528) * k_96527));
}
// lettersWide 132643
Value w16222(const Call& c) { (void)c;     Value t_96829 = c[0]; Value h4_96830 = c[1]; 
return Value(((num(({ const Value t230405 = ({ Arr* t230404 = array(1); spread(t230404, t_96829); Value{t230404}; }); ({ const Value t230406[] = {Value(function(w16223, "", 2, {}, 2)), Value((-1.4))}; invoke(t230405, NM(132), SITE(143940), t230406, uint32_t(2)); }); })) * num(h4_96830)) / 6.0));
}
// P15 132936
Value f16261(Value u_97080, Value v_97081, Value across4_97071, Value X_97066, Value y_97067, Value d_97068, Value S44_97074) { 
return (truthy(across4_97071) ? listed({X_97066, add(y_97067, v_97081), add(d_97068, Value((num(S44_97074) * num(u_97080))))}) : listed({Value((num(X_97066) - (num(S44_97074) * num(u_97080)))), add(y_97067, v_97081), d_97068}));
}
// function 134103
Value w16363(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value SHEET4_97762 = c.fn->held_()[1]; const Value PAINTS2_97764 = c.fn->held_()[2];  Value q2_97802 = c[0]; 
(void)({ const Value t232791 = K2_97754; ({ const Value t232792[] = {q2_97802, Value(3.2), Value(2.8), element(SHEET4_97762, 1.0), made(SHAPE(2254), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t232793[] = {element(PAINTS2_97764, 3.0), Value(0.95)}; call(G.dim10_4378, undefined, t232793, uint32_t(2)); })})}; invoke(t232791, NM(1839), SITE(145084), t232792, uint32_t(5)); }); });
(void)({ const Value t232794 = K2_97754; ({ const Value t232795[] = {add(q2_97802, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_4379, NM(1847), SITE(145085))}; invoke(t232794, NM(349), SITE(145086), t232795, uint32_t(5)); }); });
(void)({ const Value t232796 = K2_97754; ({ const Value t232797[] = {add(q2_97802, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_4379, NM(65), SITE(145087))}; invoke(t232796, NM(349), SITE(145088), t232797, uint32_t(5)); }); });
{ double i_97803 = 0.0;
for (; (i_97803 < 7.0); (i_97803 = (i_97803 + 1.0))) {
(void)({ const Value t232799 = K2_97754; ({ const Value t232800[] = {({ Value t232801 = add(q2_97802, Value(3.0)); add(t232801, Value((i_97803 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t232802 = add(q2_97802, Value(3.3)); add(t232802, Value((i_97803 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t232799, NM(146), SITE(145089), t232800, uint32_t(8)); }); });
} }
return undefined;
}
// function 136100
Value w16515(const Call& c) { (void)c;   const Value fine2_98474 = c.fn->held_()[0];  Value f3_98504 = c[0]; 
return f16512(f3_98504, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98474);
}
// pipe6 136112
Value f16531(double u_98520, double r4_98521, Value q2_98522, Value l_98479, Value F6_98470, Value L5_98469, Value fine2_98474, Value pt_98471, Value A3_98481) { Globals& G = *now_; 
{ double i_98523 = 0.0;
for (; ({ double t234211 = (i_98523 + 1.0); less(Value(t234211), lengthOf(l_98479, SITE(146059)), 0); }); (i_98523 = (i_98523 + 1.0))) {
{
Value f3_98524 = ({ const Value t234212[] = {element(l_98479, i_98523)}; call(F6_98470, undefined, t234212, uint32_t(1)); }); Value g_98525 = ({ const Value t234213[] = {element(l_98479, (i_98523 + 1.0))}; call(F6_98470, undefined, t234213, uint32_t(1)); }); double e_98526 = ((u_98520 < 0.5) ? (r4_98521 / 11.0) : ((-r4_98521) / 11.0));
for (Walk t234214(listed({listed({Value((u_98520 - e_98526)), Value(0.08), Value((u_98520 - e_98526)), Value((0.08 + r4_98521)), Value(0.7)}), listed({Value((u_98520 - e_98526)), Value((0.08 + r4_98521)), Value((u_98520 + e_98526)), Value((0.08 + r4_98521)), Value(1.0)}), listed({Value((u_98520 + e_98526)), Value((0.08 + r4_98521)), Value((u_98520 + e_98526)), Value(0.08), Value(0.55)})})); t234214.next();) { const Value t234215 = listOf(t234214.now()); Value u0_98527 = element(t234215, 0.0); Value d0_98528 = element(t234215, 1.0); Value u1_98529 = element(t234215, 2.0); Value d1_98530 = element(t234215, 3.0); Value h4_98531 = element(t234215, 4.0);
{
Value x_98532 = ({ const Value t234216[] = {f16512(f3_98524, q2_98522, fine2_98474), h4_98531}; call(G.dim12_4476, undefined, t234216, uint32_t(2)); }); Value y_98533 = ({ const Value t234217[] = {f16512(g_98525, q2_98522, fine2_98474), h4_98531}; call(G.dim12_4476, undefined, t234217, uint32_t(2)); }); Value A4_98534 = f16513(f3_98524, u0_98527, d0_98528, pt_98471, A3_98481); Value B14_98535 = f16513(g_98525, u0_98527, d0_98528, pt_98471, A3_98481); Value C7_98536 = f16513(g_98525, u1_98529, d1_98530, pt_98471, A3_98481); Value D11_98537 = f16513(f3_98524, u1_98529, d1_98530, pt_98471, A3_98481);
(void)({ const Value t234218 = L5_98469; ({ const Value t234219[] = {A4_98534, x_98532, Value(18.0)}; invoke(t234218, NM(716), SITE(146060), t234219, uint32_t(3)); }); });
(void)({ const Value t234220 = L5_98469; ({ const Value t234221[] = {B14_98535, y_98533, Value(18.0)}; invoke(t234220, NM(716), SITE(146061), t234221, uint32_t(3)); }); });
(void)({ const Value t234222 = L5_98469; ({ const Value t234223[] = {C7_98536, y_98533, Value(18.0)}; invoke(t234222, NM(716), SITE(146062), t234223, uint32_t(3)); }); });
(void)({ const Value t234224 = L5_98469; ({ const Value t234225[] = {A4_98534, x_98532, Value(18.0)}; invoke(t234224, NM(716), SITE(146063), t234225, uint32_t(3)); }); });
(void)({ const Value t234226 = L5_98469; ({ const Value t234227[] = {C7_98536, y_98533, Value(18.0)}; invoke(t234226, NM(716), SITE(146064), t234227, uint32_t(3)); }); });
(void)({ const Value t234228 = L5_98469; ({ const Value t234229[] = {D11_98537, x_98532, Value(18.0)}; invoke(t234228, NM(716), SITE(146065), t234229, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 136209
Value w16545(const Call& c) { (void)c;     Value p_98651 = c[0]; 
return element(p_98651, 0.0);
}
// put7 137030
Value w16731(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D11_99591 = c.fn->held_()[0]; const Value V5_99587 = c.fn->held_()[1];  Value key7_99601 = c[0]; Value A3_99602 = c[1]; Value B14_99603 = c[2]; Value C7_99604 = c[3]; Value E2_99605 = c[4]; Value t235770 = c[5]; if (t235770.undef()) t235770 = Value(1.0); Value sh4_99606 = t235770; Value t235771 = c[6]; if (t235771.undef()) t235771 = Value((-1.0)); Value m0_99607 = t235771; Value t235772 = c[7]; if (t235772.undef()) t235772 = Value(1.0); Value m1_99608 = t235772; 
Value d_99609 = ({ const Value t235773 = D11_99591; ({ const Value t235774[] = {key7_99601}; invoke(t235773, NM(75), SITE(147157), t235774, uint32_t(1)); }); });
if (({ Value t235778 = ({ Value t235776; t235776 = ({ const Value t235777 = d_99609; if (t235777.none()) goto L235775; get(t235777, NM(7), SITE(147158)); }); L235775: t235776; }); equal(t235778, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_99610 = ({ Value t235779 = add(get(d_99609, NM(7), SITE(147159)), Value(0.5)); (num(t235779) / num(get(self, NM(3438), SITE(147160)))); }); double u1_99611 = ({ double t235781 = (num(({ Value t235780 = get(d_99609, NM(7), SITE(147161)); add(t235780, get(d_99609, NM(997), SITE(147162))); })) - 0.5); (t235781 / num(get(self, NM(3438), SITE(147163)))); }); double v0_99612 = ({ double t235783 = (num(({ Value t235782 = get(d_99609, NM(8), SITE(147164)); add(t235782, get(d_99609, NM(542), SITE(147165))); })) - 0.5); (t235783 / num(get(self, NM(3439), SITE(147166)))); }); double v1_99613 = ({ Value t235784 = add(get(d_99609, NM(8), SITE(147167)), Value(0.5)); (num(t235784) / num(get(self, NM(3439), SITE(147168)))); });
for (Walk t235785(listed({listed({A3_99602, m0_99607, Value(v0_99612)}), listed({B14_99603, m1_99608, Value(v0_99612)}), listed({C7_99604, m1_99608, Value(v1_99613)}), listed({A3_99602, m0_99607, Value(v0_99612)}), listed({C7_99604, m1_99608, Value(v1_99613)}), listed({E2_99605, m0_99607, Value(v1_99613)})})); t235785.next();) { const Value t235786 = listOf(t235785.now()); Value p_99616 = element(t235786, 0.0); Value u_99617 = element(t235786, 1.0); Value v_99618 = element(t235786, 2.0);
(void)({ const Value t235787 = V5_99587; ({ const Value t235788[] = {element(p_99616, 0.0), element(p_99616, 1.0), element(p_99616, 2.0), Value(f16732(u_99617, u0_99610, u1_99611)), v_99618, Value(0.0), sh4_99606}; invoke(t235787, NM(2), SITE(147169), t235788, uint32_t(7)); }); });
}
return undefined;
}
// cross4 137111
Value w16749(const Call& c) { (void)c;     Value a0_99695 = c[0]; Value a1_99696 = c[1]; Value b0_99697 = c[2]; Value b1_99698 = c[3]; 
return Value((Jmin(num(a1_99696), num(b1_99698)) - Jmax(num(a0_99695), num(b0_99697))));
}
// roam 138513
Value w16807(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_8115;
}
// beams2 138530
Value w16813(const Call& c) { Globals& G = *now_; (void)c;     Value pos_99842 = c[0]; Value t236108 = c[1]; if (t236108.undef()) t236108 = Value(0.0); Value phase2_99843 = t236108; Value t236109 = c[2]; if (t236109.undef()) t236109 = Value(0.0); Value foul_99844 = t236109; 
return made(SHAPE(2297), {Value(((less(phase2_99843, Value(3.0), 0) && less(pos_99842, Value(({ double t236110 = G.FIRST3_4544; (t236110 - G.EARLY_4546); })), 3)) && less(pos_99842, Value(({ double t236111 = G.FIRST3_4544; (t236111 + G.WIDE10_4545); })), 0))), Value(((less(phase2_99843, Value(3.0), 0) && less(pos_99842, Value((-G.EARLY_4546)), 3)) && less(pos_99842, Value(G.WIDE10_4545), 0))), Value((less(foul_99844, Value(0.0), 1) || (equal(phase2_99843, Value(0.0)) && less(pos_99842, Value(G.WIDE10_4545), 3))))});
}
// constructor 138653
Value w16816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236117 = self; invoke(t236117, NM(1127), SITE(147425), nullptr, uint32_t(0)); });
return self;
}
// f0 141138
Value w16941(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_100368 = c.fn->held_()[0]; const Value z_100370 = c.fn->held_()[1];  Value X_100384 = c[0]; 
return (less(side8_100368, Value(0.0), 0) ? ({ const Value t237413 = self; ({ const Value t237414[] = {X_100384, z_100370}; invoke(t237413, NM(12), SITE(148350), t237414, uint32_t(2)); }); }) : ({ const Value t237415 = self; ({ const Value t237416[] = {X_100384, z_100370}; invoke(t237415, NM(595), SITE(148351), t237416, uint32_t(2)); }); }));
}
// function 141391
Value w16970(const Call& c) { (void)c;   const double q2_100600 = num(c.fn->held_()[0]);  Value v_100602 = c[0]; 
return Value((num(v_100602) * q2_100600));
}
// function 141591
Value w17007(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_100783 = c.fn->held_()[0]; const Value side8_100781 = c.fn->held_()[1]; const Value at19_100742 = c.fn->held_()[2]; const Value oy_100720 = c.fn->held_()[3];  Value p_100816 = c[0]; Value i_100817 = c[1]; 
Value l_100818 = element(col_100783, i_100817); Value q2_100819 = element(l_100818, (num(lengthOf(l_100818, SITE(149366))) - 1.0)); Value e_100820 = (less(side8_100781, Value(0.0), 0) ? get(p_100816, NM(1784), SITE(149367)) : get(p_100816, NM(1785), SITE(149368))); double o02_100821 = std::fabs(num(({ const Value t238595[] = {p_100816, Value((num(side8_100781) * num(add(e_100820, get(q2_100819, NM(550), SITE(149369))))))}; call(G.bow2_4151, undefined, t238595, uint32_t(2)); }))); Value u0_100822 = ({ const Value t238596[] = {Value((num(add(e_100820, get(q2_100819, NM(550), SITE(149370)))) - o02_100821)), Value(60.0), Value(700.0)}; call(G.ease_267, undefined, t238596, uint32_t(3)); }); Value low9_100823 = ((less(u0_100822, Value(0.02), 1) && equal(get(q2_100819, NM(754), SITE(149377)), null)) ? ({ const Value t238597 = self; ({ const Value t238598[] = {p_100816, side8_100781, Value(o02_100821), (truthy(get(self, NM(606), SITE(149375))) ? Value((num(get(p_100816, NM(542), SITE(149371))) - 30.0)) : ({ const Value t238599 = self; ({ const Value t238600[] = {get(p_100816, NM(103), SITE(149372)), add(e_100820, get(q2_100819, NM(550), SITE(149373)))}; invoke(t238599, NM(3474), SITE(149374), t238600, uint32_t(2)); }); }))}; invoke(t238597, NM(3495), SITE(149376), t238598, uint32_t(4)); }); }) : Value(0.0)); Value deep4_100824 = ((!equal(get(q2_100819, NM(754), SITE(149381)), null) || !less(u0_100822, Value(0.02), 1)) ? get(q2_100819, NM(140), SITE(149378)) : ({ const Value t238601[] = {get(q2_100819, NM(140), SITE(149379)), Value(Jmin(num(get(q2_100819, NM(140), SITE(149380))), num(low9_100823))), u0_100822}; call(G.mix3_265, undefined, t238601, uint32_t(3)); }));
if (truthy(({ const Value t238604 = ({ const Value t238603 = ({ const Value t238602 = get(self, NM(606), SITE(149382)); !truthy(t238602) ? t238602 : Value(!truthy(get(p_100816, NM(1793), SITE(149383)))); }); !truthy(t238603) ? t238603 : Value(less(u0_100822, Value(0.02), 1)); }); !truthy(t238604) ? t238604 : Value(less(deep4_100824, Value((num(get(q2_100819, NM(140), SITE(149384))) - 4.0)), 0)); }))) {
{ double j_100825 = 1.0;
for (; ({ double t238606 = j_100825; less(Value(t238606), lengthOf(l_100818, SITE(149385)), 0); }); (j_100825 = (j_100825 + 1.0))) {
{
Value g_100826 = element(l_100818, j_100825); double r4_100827 = std::fabs(num(({ const Value t238607[] = {p_100816, Value((num(side8_100781) * num(add(e_100820, get(g_100826, NM(550), SITE(149386))))))}; call(G.bow2_4151, undefined, t238607, uint32_t(2)); }))); Value u_100828 = ({ const Value t238608[] = {Value(r4_100827), Value(Jmax((0.4 * o02_100821), Jmin(460.0, (0.85 * o02_100821)))), Value((0.98 * o02_100821))}; call(G.ease_267, undefined, t238608, uint32_t(3)); });
if (less(u_100828, Value(0.0), 1)) {
{
(void)({ const Value t238610 = ({ const Value t238609[] = {get(g_100826, NM(140), SITE(149387)), Value(Jmin(num(get(g_100826, NM(140), SITE(149388))), num(deep4_100824))), u_100828}; call(G.mix3_265, undefined, t238609, uint32_t(3)); }); set(g_100826, NM(140), t238610, SITE(149389)); t238610; });
(void)({ const Value t238612 = ({ double t238611 = (num(side8_100781) * num(add(e_100820, get(g_100826, NM(550), SITE(149390))))); f17000(p_100816, Value(t238611), get(g_100826, NM(140), SITE(149391)), oy_100720); }); set(g_100826, NM(124), t238612, SITE(149392)); t238612; });
}
}
}
} }
}
(void)({ const Value t238613 = l_100818; ({ const Value t238614[] = {({ Obj* t238615 = object(6); copyInto(t238615, q2_100819); t238615->put(NM(124), f17000(p_100816, Value((num(side8_100781) * num(add(e_100820, get(q2_100819, NM(550), SITE(149393)))))), deep4_100824, oy_100720)); t238615->put(NM(140), deep4_100824); t238615->put(NM(550), add(get(q2_100819, NM(550), SITE(149394)), Value(1.0))); t238615->put(NM(334), Value(0.0)); t238615->put(NM(1264), Value((less(u0_100822, Value(0.02), 1) && equal(get(q2_100819, NM(754), SITE(149395)), null)))); Value{t238615}; })}; invoke(t238613, NM(2), SITE(149396), t238614, uint32_t(1)); }); });
for (Walk t238616(listed({Value(4900.0), Value(7200.0)})); t238616.next();) { Value d_100829 = t238616.now();
{
double u_100830 = (1.0 - num(({ const Value t238617[] = {Value(((std::fabs(num(({ const Value t238618[] = {p_100816, Value((num(side8_100781) * num(add(e_100820, d_100829))))}; call(G.bow2_4151, undefined, t238618, uint32_t(2)); }))) - o02_100821) / 900.0))}; call(G.clamp4_264, undefined, t238617, uint32_t(1)); }))); Value h4_100831 = (!equal(get(q2_100819, NM(754), SITE(149405)), null) ? get(q2_100819, NM(140), SITE(149397)) : (less(u0_100822, Value(0.02), 1) ? Value(Jmin(num(deep4_100824), num(({ const Value t238619[] = {Value(({ double t238620 = (num(get(p_100816, NM(542), SITE(149398))) - 30.0); Jmin(t238620, num(get(q2_100819, NM(140), SITE(149399)))); })), get(q2_100819, NM(140), SITE(149400)), Value(u_100830)}; call(G.mix3_265, undefined, t238619, uint32_t(3)); })))) : ({ const Value t238621 = self; ({ const Value t238622[] = {p_100816, side8_100781, add(e_100820, d_100829), Value(Jmin(num(deep4_100824), num(({ const Value t238623[] = {Value(({ double t238624 = (num(get(p_100816, NM(542), SITE(149401))) - 30.0); Jmin(t238624, num(get(q2_100819, NM(140), SITE(149402)))); })), get(q2_100819, NM(140), SITE(149403)), Value(u_100830)}; call(G.mix3_265, undefined, t238623, uint32_t(3)); }))))}; invoke(t238621, NM(3095), SITE(149404), t238622, uint32_t(4)); }); }))); double o_100832 = (num(side8_100781) * num(add(e_100820, d_100829)));
(void)({ const Value t238625 = l_100818; ({ const Value t238626[] = {({ Obj* t238627 = object(6); copyInto(t238627, q2_100819); t238627->put(NM(124), (less(u0_100822, Value(0.02), 1) ? listed({({ Value t238628 = get(p_100816, NM(7), SITE(149406)); add(t238628, Value((num(get(p_100816, NM(186), SITE(149407))) * o_100832))); }), Value((num(h4_100831) - num(oy_100720))), ({ Value t238629 = get(p_100816, NM(493), SITE(149408)); add(t238629, Value((num(get(p_100816, NM(126), SITE(149409))) * o_100832))); })}) : f17000(p_100816, Value(o_100832), h4_100831, oy_100720))); t238627->put(NM(140), h4_100831); t238627->put(NM(550), d_100829); t238627->put(NM(1264), Value((less(u0_100822, Value(0.02), 1) && equal(get(q2_100819, NM(754), SITE(149410)), null)))); t238627->put(NM(334), Value(({ Value t238630 = get(q2_100819, NM(334), SITE(149411)); (num(t238630) * (((u_100830 > 0.0) && less(u0_100822, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t238627}; })}; invoke(t238625, NM(2), SITE(149412), t238626, uint32_t(1)); }); });
}
}
return undefined;
}
// get 141638
Value f17018(Value s2_100862, Value K2_100854, Value line10_100738, Value span7_100782, Value fine2_100713, Value D11_100712, Value side8_100781) { 
Value l_100863 = ({ const Value t238653 = K2_100854; ({ const Value t238654[] = {f17015(s2_100862, fine2_100713, D11_100712, side8_100781)}; invoke(t238653, NM(75), SITE(149434), t238654, uint32_t(1)); }); });
if (!truthy(l_100863)) {
{
Value p_100864 = ({ const Value t238655[] = {s2_100862}; call(line10_100738, undefined, t238655, uint32_t(1)); });
(void)({ const Value t238656 = K2_100854; ({ const Value t238657[] = {f17015(s2_100862, fine2_100713, D11_100712, side8_100781), (l_100863 = ({ const Value t238659 = ({ const Value t238658[] = {p_100864}; call(span7_100782, undefined, t238658, uint32_t(1)); }); ({ const Value t238660[] = {Value(function(w17019, "", 1, {}, 2))}; invoke(t238659, NM(16), SITE(149435), t238660, uint32_t(1)); }); }))}; invoke(t238656, NM(76), SITE(149436), t238657, uint32_t(2)); }); });
}
}
return l_100863;
}
// function 141796
Value w17043(const Call& c) { (void)c;   const Value X2_100978 = c.fn->held_()[0]; const Value r4_100979 = c.fn->held_()[1];  Value q2_100982 = c[0]; 
return Value((less(X2_100978, Value((num(get(q2_100982, NM(103), SITE(149479))) - num(r4_100979))), 1) && less(X2_100978, add(get(q2_100982, NM(101), SITE(149480)), r4_100979), 0)));
}
// function 141980
Value w17079(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S44_101092 = c.fn->held_()[0]; const Value p_101091 = c.fn->held_()[1]; const Value at19_101083 = c.fn->held_()[2]; const Value b_101088 = c.fn->held_()[3]; const Value S03_101085 = c.fn->held_()[4];  Value u_101094 = c[0]; 
Value z_101095 = ({ const Value t238912[] = {element(S44_101092, 0.0), element(S44_101092, 1.0), u_101094}; call(G.mix3_265, undefined, t238912, uint32_t(3)); }); Value g_101096 = ({ const Value t238913 = self; ({ const Value t238914[] = {p_101091, Value((-1.0)), Value((num(z_101095) - 30.0)), get(p_101091, NM(103), SITE(149709))}; invoke(t238913, NM(1264), SITE(149710), t238914, uint32_t(4)); }); });
return made(SHAPE(2324), {({ const Value t238915[] = {p_101091, Value((30.0 - num(z_101095))), Value(({ Value t238916 = get(b_101088, NM(207), SITE(149711)); Jmax(num(t238916), num(add(g_101096, Value(0.14)))); }))}; call(at19_101083, undefined, t238915, uint32_t(3)); }), g_101096, z_101095, Value(({ double t238917 = (num(get(p_101091, NM(103), SITE(149712))) - num(S03_101085)); (t238917 + Jmod(num(S03_101085), 4000.0)); }))});
}
// col 142134
Value w17107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101265 = c[0]; Value out10_101266 = c[1]; 
Value c2_101267 = ({ const Value t239238 = get(self, NM(174), SITE(149921)); ({ const Value t239239[] = {s2_101265, Value(object())}; invoke(t239238, NM(81), SITE(149922), t239239, uint32_t(2)); }); }); Value q2_101268 = ({ const Value t239240 = get(self, NM(4), SITE(149923)); ({ const Value t239241[] = {s2_101265}; invoke(t239240, NM(497), SITE(149924), t239241, uint32_t(1)); }); }); Value st6_101269 = ({ const Value t239242 = get(out10_101266, NM(100), SITE(149925)); ({ const Value t239243[] = {Value(function(w17108, "", 1, {s2_101265}, 2))}; invoke(t239242, NM(208), SITE(149926), t239243, uint32_t(1)); }); });
return ({ Obj* t239244 = object(11); t239244->put(NM(103), s2_101265); copyInto(t239244, ({ const Value t239245 = get(self, NM(174), SITE(149927)); ({ const Value t239246[] = {s2_101265, Value(object())}; invoke(t239245, NM(1188), SITE(149928), t239246, uint32_t(2)); }); })); t239244->put(NM(7), Value(({ Value t239247 = get(c2_101267, NM(7), SITE(149929)); (num(t239247) - num(get(out10_101266, NM(7), SITE(149930)))); }))); t239244->put(NM(8), Value(({ Value t239248 = get(c2_101267, NM(8), SITE(149931)); (num(t239248) - num(get(out10_101266, NM(8), SITE(149932)))); }))); t239244->put(NM(493), Value(({ Value t239249 = get(c2_101267, NM(493), SITE(149933)); (num(t239249) - num(get(out10_101266, NM(493), SITE(149934)))); }))); t239244->put(NM(186), Value(std::cos(num(get(c2_101267, NM(60), SITE(149935)))))); t239244->put(NM(126), Value(std::sin(num(get(c2_101267, NM(60), SITE(149936)))))); t239244->put(NM(542), get(c2_101267, NM(8), SITE(149937))); t239244->put(NM(1784), Value((num(({ const Value t239250[] = {q2_101268}; call(G.farOf_299, undefined, t239250, uint32_t(1)); })) - 30.0))); t239244->put(NM(1785), ({ double t239255 = (30.0 - num(({ const Value t239251[] = {q2_101268}; call(G.nearOf_298, undefined, t239251, uint32_t(1)); }))); add(Value(t239255), (truthy(st6_101269) ? ({ const Value t239252 = self; ({ const Value t239253[] = {st6_101269, s2_101265, Value((30.0 - num(({ const Value t239254[] = {q2_101268}; call(G.nearOf_298, undefined, t239254, uint32_t(1)); }))))}; invoke(t239252, NM(1525), SITE(149938), t239253, uint32_t(3)); }); }) : Value(0.0))); })); t239244->put(NM(1788), Value((30.0 - num(({ const Value t239256[] = {q2_101268}; call(G.nearOf_298, undefined, t239256, uint32_t(1)); }))))); Value{t239244}; });
}
// W9 142236
Value f17134(Value X_101393, double k_101394, Value side8_101292) { Globals& G = *now_; 
return listed({({ const Value t239442[] = {X_101393}; call(G.toFro3_4719, undefined, t239442, uint32_t(1)); }), Value((num(side8_101292) * (3.0 + (3.4 * k_101394))))});
}
// function 142601
Value w17187(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0];   
return Value(({ Value t240476 = get(i_101712, NM(271), SITE(151252)); (num(t240476) * (num(get(i_101712, NM(493), SITE(151253))) - 30.0)); }));
}
// beside 142825
Value w17203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101868 = c[0]; Value out10_101869 = c[1]; Value ground8_101870 = c[2]; 
Value c2_101871 = get(i_101868, NM(1820), SITE(151421)); Value q2_101872 = get(i_101868, NM(806), SITE(151422)); Value n3_101873 = ({ const Value t240582[] = {Value(std::ceil((({ Value t240583 = get(c2_101871, NM(322), SITE(151423)); (num(t240583) - num(get(c2_101871, NM(321), SITE(151424)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_264, undefined, t240582, uint32_t(3)); }); Value V5_101874 = Value(array()); Value at19_101875 = Value(function(w17204, "at19", 1, {n3_101873, c2_101871, i_101868, out10_101869, q2_101872, ground8_101870, self}, 2));
Value a2_101876 = ({ const Value t240584[] = {Value(0.0)}; call(at19_101875, undefined, t240584, uint32_t(1)); });
{ double e_101885 = 1.0;
for (; less(Value(e_101885), n3_101873, 2); (e_101885 = (e_101885 + 1.0))) {
{
Value b_101886 = ({ const Value t240586[] = {Value(e_101885)}; call(at19_101875, undefined, t240586, uint32_t(1)); });
(void)({ const Value t240587 = V5_101874; ({ const Value t240588[] = {element(a2_101876, 0.0), ({ Value t240589 = element(a2_101876, 1.0); add(t240589, get(c2_101871, NM(368), SITE(151425))); }), element(a2_101876, 2.0), element(a2_101876, 3.0), Value(1.0), element(b_101886, 0.0), ({ Value t240590 = element(b_101886, 1.0); add(t240590, get(c2_101871, NM(368), SITE(151426))); }), element(b_101886, 2.0), element(b_101886, 3.0), Value(1.0), element(b_101886, 0.0), ({ Value t240591 = element(b_101886, 1.0); add(t240591, get(c2_101871, NM(369), SITE(151427))); }), element(b_101886, 2.0), element(b_101886, 3.0), Value(0.0), element(a2_101876, 0.0), ({ Value t240592 = element(a2_101876, 1.0); add(t240592, get(c2_101871, NM(368), SITE(151428))); }), element(a2_101876, 2.0), element(a2_101876, 3.0), Value(1.0), element(b_101886, 0.0), ({ Value t240593 = element(b_101886, 1.0); add(t240593, get(c2_101871, NM(369), SITE(151429))); }), element(b_101886, 2.0), element(b_101886, 3.0), Value(0.0), element(a2_101876, 0.0), ({ Value t240594 = element(a2_101876, 1.0); add(t240594, get(c2_101871, NM(369), SITE(151430))); }), element(a2_101876, 2.0), element(a2_101876, 3.0), Value(0.0)}; invoke(t240587, NM(2), SITE(151431), t240588, uint32_t(30)); }); });
(void)(a2_101876 = b_101886);
}
} }
(void)({ const Value t240598 = ({ const Value t240595 = get(self, NM(522), SITE(151432)); ({ const Value t240596[] = {TX(2617), ({ const Value t240597[] = {V5_101874}; construct(global(NM(205), SITE(151433)), t240597, uint32_t(1)); })}; invoke(t240595, NM(1889), SITE(151434), t240596, uint32_t(2)); }); }); set(i_101868, NM(302), t240598, SITE(151435)); t240598; });
return undefined;
}
// wall6 142963
Value f17226(Value a3_102097, Value b_102098, Value ha_102099, Value hb_102100, Value V5_102076, Value lean6_102071) { 
for (Walk t240910(listed({listed({a3_102097, Value(0.0)}), listed({b_102098, Value(0.0)}), listed({b_102098, hb_102100}), listed({a3_102097, Value(0.0)}), listed({b_102098, hb_102100}), listed({a3_102097, ha_102099})})); t240910.next();) { const Value t240911 = listOf(t240910.now()); Value q2_102101 = element(t240911, 0.0); Value y_102102 = element(t240911, 1.0);
(void)({ const Value t240912 = V5_102076; ({ Arr* t240913 = array(6); spread(t240913, q2_102101); t240913->push(Value((-1.0))); t240913->push(Value((-1.0))); t240913->push(Value(0.0)); t240913->push(y_102102); spread(t240913, lean6_102071); const Value t240913r = invoke(t240912, NM(2), SITE(151712), t240913->a, uint32_t(t240913->n)); keep(t240913); t240913r; }); });
}
return undefined;
}
// led 143383
Value w17266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value goal_102350 = c[0]; 
return (truthy(element(get(self, NM(152), SITE(152384)), 1.0)) ? (equal(get(element(get(self, NM(152), SITE(152380)), 1.0), NM(792), SITE(152381)), goal_102350) ? get(self, NM(174), SITE(152379)) : Value(0.0)) : Value((equal(({ Value t241514; t241514 = ({ const Value t241515 = element(get(self, NM(152), SITE(152382)), 0.0); if (t241515.none()) goto L241513; get(t241515, NM(792), SITE(152383)); }); L241513: t241514; }), goal_102350) ? 1.0 : 0.0)));
}
// function 145060
Value w17334(const Call& c) { (void)c;   const double cr_102637 = num(c.fn->held_()[0]); const Value y02_102641 = c.fn->held_()[1]; const double sr_102638 = num(c.fn->held_()[2]);  Value v_102644 = c[0]; Value i_102645 = c[1]; 
return Value(({ double t242257 = (num(v_102644) * cr_102637); (t242257 + (num(element(y02_102641, i_102645)) * sr_102638)); }));
}
// key7 145107
Value f17348(Value p_102684) { 
return ({ const Value t242340 = ({ const Value t242338 = p_102684; ({ const Value t242339[] = {Value(function(w17349, "", 1, {}, 2))}; invoke(t242338, NM(16), SITE(153080), t242339, uint32_t(1)); }); }); invoke(t242340, NM(17), SITE(153081), nullptr, uint32_t(0)); });
}
// beat 145943
Value w17469(const Call& c) { (void)c;     Value q2_103086 = c[0]; 
return Value(({ double t243294 = (less(get(q2_103086, NM(185), SITE(153945)), Value(260.0), 1) ? 1.0 : (less(get(q2_103086, NM(185), SITE(153944)), Value(110.0), 1) ? 2.0 : (less(get(q2_103086, NM(185), SITE(153943)), Value(45.0), 1) ? 3.0 : 6.0))); (t243294 * (truthy(get(q2_103086, NM(1154), SITE(153947))) ? (less(get(q2_103086, NM(185), SITE(153946)), Value(24.0), 1) ? 2.0 : 4.0) : 1.0)); }));
}
// size 145968
Value w17475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103094 = c[0]; 
double px3_103095 = (num(get(q2_103094, NM(185), SITE(153981))) * 1.1);
return Value(((((px3_103095 > 520.0) && !truthy(get(q2_103094, NM(780), SITE(153982)))) && !truthy(get(self, NM(845), SITE(153983)))) ? 1024.0 : ((px3_103095 > 220.0) ? 512.0 : ((px3_103095 > 90.0) ? 256.0 : 128.0))));
}
// spot7 146472
Value w17534(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_103489 = c.fn->held_()[0]; const Value e_103492 = c.fn->held_()[1];  Value s1_103498 = c[0]; Value o_103499 = c[1]; Value h4_103500 = c[2]; Value r4_103501 = c[3]; Value c2_103502 = c[4]; Value a2_103503 = c[5]; 
Value p_103504 = ({ const Value t244189 = self; ({ const Value t244190[] = {s1_103498, o_103499, h4_103500}; invoke(t244189, NM(81), SITE(154650), t244190, uint32_t(3)); }); });
(void)({ const Value t244191 = A3_103489; ({ const Value t244192[] = {listed({({ Value t244193 = element(p_103504, 0.0); add(t244193, element(e_103492, 0.0)); }), ({ Value t244194 = element(p_103504, 1.0); add(t244194, element(e_103492, 1.0)); }), ({ Value t244195 = element(p_103504, 2.0); add(t244195, element(e_103492, 2.0)); })}), r4_103501, listed({Value((num(element(c2_103502, 0.0)) / 255.0)), Value((num(element(c2_103502, 1.0)) / 255.0)), Value((num(element(c2_103502, 2.0)) / 255.0))}), a2_103503}; invoke(t244191, NM(1044), SITE(154651), t244192, uint32_t(4)); }); });
return undefined;
}
// left 147388
Value w17580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_103861 = c[0]; 
return Value((1.0 - num(({ const Value t245157[] = {Value(((({ Value t245159 = get(self, NM(502), SITE(155486)); (num(t245159) - num(({ Value t245158 = get(self, NM(876), SITE(155487)); element(t245158, ((num(i_103861) * G.RP_4854) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp14_4856, undefined, t245157, uint32_t(1)); }))));
}
// mod3 147960
Value w17621(const Call& c) { (void)c;     Value a2_104101 = c[0]; Value b_104102 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_104101), num(b_104102))), b_104102)), num(b_104102)));
}
// eaves_ 149429
Value w17751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104826 = c[0]; 
Value l_104827 = ({ const Value t248019 = self; Value t248018 = get(t248019, NM(2085), SITE(158091)); if (!truthy(t248018)) { t248018 = listed({({ const Value t248020[] = {Value(12.0)}; construct(global(NM(205), SITE(158093)), t248020, uint32_t(1)); }), ({ const Value t248021[] = {Value(12.0)}; construct(global(NM(205), SITE(158094)), t248021, uint32_t(1)); })}); set(t248019, NM(2085), t248018, SITE(158092)); } t248018; });
for (Walk t248022(l_104827); t248022.next();) { Value q2_104836 = t248022.now();
{ double n3_104837 = 0.0;
for (; (n3_104837 < 3.0); (n3_104837 = (n3_104837 + 1.0))) {
{
(void)({ double t248026 = (n3_104837 * 4.0); ({ const double t248025 = ({ const double t248024 = 0.0; put(q2_104836, Value(((n3_104837 * 4.0) + 1.0)), Value(t248024)); t248024; }); put(q2_104836, Value(t248026), Value(t248025)); t248025; }); });
(void)({ const double t248027 = (-1000000.0); put(q2_104836, Value(((n3_104837 * 4.0) + 2.0)), Value(t248027)); t248027; });
(void)({ const double t248028 = (-1000000.0); put(q2_104836, Value(((n3_104837 * 4.0) + 3.0)), Value(t248028)); t248028; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(158095)), NM(482), SITE(158096)))) {
return l_104827;
}
Box* i_104828 = box(null);
for (Walk t248029(({ const Value t248030 = get(self, NM(4), SITE(158097)); ({ const Value t248031[] = {Value((num(s2_104826) - 80.0)), add(s2_104826, Value(260.0)), TX(54)}; invoke(t248030, NM(100), SITE(158098), t248031, uint32_t(3)); }); })); t248029.next();) { Value q2_104838 = t248029.now();
if ((!truthy(i_104828->v) || ({ double t248032 = std::fabs((num(get(q2_104838, NM(103), SITE(158099))) - num(s2_104826))); (t248032 < std::fabs((num(get(i_104828->v, NM(103), SITE(158100))) - num(s2_104826)))); }))) {
(void)(i_104828->v = q2_104838);
}
}
if ((!truthy(i_104828->v) || (std::fabs((num(get(i_104828->v, NM(103), SITE(158101))) - num(s2_104826))) > 260.0))) {
return l_104827;
}
Value R6_104829 = ({ const Value t248033[] = {get(self, NM(4), SITE(158102)), i_104828->v}; call(G.over20_4457, undefined, t248033, uint32_t(2)); }); Value e_104830 = get(self, NM(287), SITE(158103)); Value P15_104831 = ({ const Value t248034 = get(R6_104829, NM(124), SITE(158104)); ({ const Value t248035[] = {Value(function(w17752, "", 1, {Value(reinterpret_cast<uint64_t>(i_104828), 0), self}, 2))}; invoke(t248034, NM(16), SITE(158105), t248035, uint32_t(1)); }); }); Value N8_104832 = lengthOf(P15_104831, SITE(158106)); double y_104833 = ({ Value t248039 = ({ Value t248038 = ({ const Value t248036 = get(self, NM(4), SITE(158107)); ({ const Value t248037[] = {get(i_104828->v, NM(103), SITE(158108))}; invoke(t248036, NM(42), SITE(158109), t248037, uint32_t(1)); }); }); add(t248038, get(R6_104829, NM(8), SITE(158110))); }); (num(t248039) - num(element(e_104830, 1.0))); });
double mx_104834 = 0.0; double mz_104835 = 0.0;
for (Walk t248040(P15_104831); t248040.next();) { Value p_104841 = t248040.now();
{
(void)(mx_104834 = ({ double t248041 = mx_104834; (t248041 + (num(element(p_104841, 0.0)) / num(N8_104832))); }));
(void)(mz_104835 = ({ double t248042 = mz_104835; (t248042 + (num(element(p_104841, 2.0)) / num(N8_104832))); }));
}
}
{ double n3_104842 = 0.0;
for (; (n3_104842 < 6.0); (n3_104842 = (n3_104842 + 1.0))) {
{
Value p_104843 = element(P15_104831, Jmod(n3_104842, num(N8_104832))); Value q2_104844 = element(P15_104831, Jmod((n3_104842 + 1.0), num(N8_104832))); double d_104845 = ({ const double t248047 = ({ double t248046 = ({ Value t248044 = element(q2_104844, 0.0); (num(t248044) - num(element(p_104843, 0.0))); }); Jhypot(t248046, ({ Value t248045 = element(q2_104844, 2.0); (num(t248045) - num(element(p_104843, 2.0))); })); }); truthy(t248047) ? t248047 : 1.0; });
double x_104846 = (({ Value t248048 = element(q2_104844, 2.0); (num(t248048) - num(element(p_104843, 2.0))); }) / d_104845); double z_104847 = (({ Value t248049 = element(p_104843, 0.0); (num(t248049) - num(element(q2_104844, 0.0))); }) / d_104845);
if ((({ double t248054 = ({ double t248051 = x_104846; (t248051 * ({ double t248050 = mx_104834; (t248050 - num(element(p_104843, 0.0))); })); }); (t248054 + ({ double t248053 = z_104847; (t248053 * ({ double t248052 = mz_104835; (t248052 - num(element(p_104843, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_104846 = (-x_104846));
(void)(z_104847 = (-z_104847));
}
}
Value t_104848 = element(l_104827, ((n3_104842 < 3.0) ? 0.0 : 1.0)); double j_104849 = (Jmod(n3_104842, 3.0) * 4.0);
(void)({ const double t248055 = x_104846; put(t_104848, Value(j_104849), Value(t248055)); t248055; });
(void)({ const double t248056 = z_104847; put(t_104848, Value((j_104849 + 1.0)), Value(t248056)); t248056; });
(void)({ const double t248062 = ({ double t248061 = ({ double t248058 = x_104846; (t248058 * ({ Value t248057 = element(e_104830, 0.0); (num(t248057) - num(element(p_104843, 0.0))); })); }); (t248061 + ({ double t248060 = z_104847; (t248060 * ({ Value t248059 = element(e_104830, 2.0); (num(t248059) - num(element(p_104843, 2.0))); })); })); }); put(t_104848, Value((j_104849 + 2.0)), Value(t248062)); t248062; });
(void)({ const double t248063 = y_104833; put(t_104848, Value((j_104849 + 3.0)), Value(t248063)); t248063; });
}
} }
return l_104827;
}
// keep 149959
Value w17814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to2_105218 = c[0]; Value a2_105219 = c[1]; Value b_105220 = c[2]; Value under13_105221 = c[3]; 
(void)({ const Value t248792 = get(a2_105219, NM(29), SITE(158698)); set(to2_105218, NM(29), t248792, SITE(158699)); t248792; });
(void)({ const Value t248793 = get(a2_105219, NM(42), SITE(158700)); set(to2_105218, NM(42), t248793, SITE(158701)); t248793; });
Value c2_105222 = ({ const Value t248794[] = {to2_105218}; call(G.blank2_4964, undefined, t248794, uint32_t(1)); });
(void)({ const Value t248795 = c2_105222; ({ const Value t248796[] = {a2_105219, Value(0.0), Value(0.0)}; invoke(t248795, NM(47), SITE(158702), t248796, uint32_t(3)); }); });
if ((less(under13_105221, Value(0.004), 1) && ({ Value t248797 = get(b_105220, NM(29), SITE(158703)); equal(t248797, get(a2_105219, NM(29), SITE(158704))); }))) {
{
(void)({ const Value t248798 = under13_105221; set(c2_105222, NM(30), t248798, SITE(158705)); t248798; });
(void)({ const Value t248799 = c2_105222; ({ const Value t248800[] = {b_105220, Value(0.0), Value(0.0)}; invoke(t248799, NM(47), SITE(158706), t248800, uint32_t(3)); }); });
(void)({ const double t248801 = 1.0; set(c2_105222, NM(30), Value(t248801), SITE(158707)); t248801; });
}
}
(void)({ const Value t248802 = c2_105222; invoke(t248802, NM(40), SITE(158708), nullptr, uint32_t(0)); });
return undefined;
}
// function 151212
Value w17899(const Call& c) { (void)c;     Value p_105861 = c[0]; 
return element(p_105861, 0.0);
}
// gone2 152937
Value f18022(double r4_106527, double n3_106528, Value c2_106500) { 
return ({ const Value t252584 = ({ const Value t252583 = ({ const Value t252582 = ({ const Value t252581 = ({ const Value t252580 = c2_106500; !truthy(t252580) ? t252580 : Value(less(get(c2_106500, NM(203), SITE(161770)), Value(0.75), 1)); }); !truthy(t252581) ? t252581 : Value((n3_106528 == 4.0)); }); !truthy(t252582) ? t252582 : Value((r4_106527 > 0.0)); }); !truthy(t252583) ? t252583 : Value((r4_106527 < 4.0)); }); !truthy(t252584) ? t252584 : get(c2_106500, NM(3242), SITE(161771)); });
}
// pace 153940
Value w18082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106982 = c[0]; Value v_106983 = c[1]; 
Value m3_106984 = get(self, NM(302), SITE(163014));
if (truthy(m3_106984)) {
{
(void)({ const bool t253875 = true; set(self, NM(3070), Value(t253875), SITE(163015)); t253875; });
(void)({ const Value t253876 = x_106982; set(m3_106984, NM(7), t253876, SITE(163016)); t253876; });
(void)({ const Value t253877 = v_106983; set(m3_106984, NM(2863), t253877, SITE(163017)); t253877; });
(void)({ const double t253879 = ({ const double t253878 = 0.0; set(m3_106984, NM(4), Value(t253878), SITE(163018)); t253878; }); set(m3_106984, NM(3816), Value(t253879), SITE(163019)); t253879; });
}
}
return undefined;
}
// tree 155469
Value w18203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107874 = c[0]; Value l_107875 = c[1]; Value r4_107876 = c[2]; Value y_107877 = c[3]; Value H7_107878 = c[4]; Value t_107879 = c[5]; Value rival_107880 = c[6]; Value pos_107881 = c[7]; Value w_107882 = c[8]; Value h4_107883 = c[9]; 
Value low9_107884 = ({ const Value t256455 = ({ const bool t256452 = ((less(w_107882, Value(380.0), 0) && !truthy(get(G.HUD_71, NM(551), SITE(165531)))) && !truthy(get(({ const Value t256449 = self; invoke(t256449, NM(386), SITE(165532), nullptr, uint32_t(0)); }), NM(260), SITE(165533)))); !t256452 ? Value(t256452) : ({ const Value t256450 = get(get(global(NM(5), SITE(165534)), NM(6), SITE(165535)), NM(18), SITE(165536)); ({ const Value t256451[] = {TX(5119)}; invoke(t256450, NM(2082), SITE(165537), t256451, uint32_t(1)); }); }); }); !truthy(t256455) ? t256455 : ({ const Value t256453 = get(get(global(NM(5), SITE(165538)), NM(6), SITE(165539)), NM(18), SITE(165540)); ({ const Value t256454[] = {TX(5117)}; invoke(t256453, NM(2082), SITE(165541), t256454, uint32_t(1)); }); }); });
if (truthy(low9_107884)) {
(void)(r4_107876 = add(r4_107876, Value(11.0)));
}
if (truthy(({ const Value t256458 = get(self, NM(1595), SITE(165542)); !truthy(t256458) ? t256458 : ({ const Value t256456 = get(get(global(NM(5), SITE(165543)), NM(6), SITE(165544)), NM(18), SITE(165545)); ({ const Value t256457[] = {TX(5117)}; invoke(t256456, NM(2082), SITE(165546), t256457, uint32_t(1)); }); }); }))) {
(void)(H7_107878 = Value(({ Value t256465 = H7_107878; Value t256466 = (truthy(({ const bool t256460 = less(w_107882, h4_107883, 1); t256460 ? Value(t256460) : get(({ const Value t256459 = self; invoke(t256459, NM(386), SITE(165547), nullptr, uint32_t(0)); }), NM(260), SITE(165548)); })) ? H7_107878 : Value(136.0)); Jmin(Jmin(num(t256465), num(t256466)), ({ double t256464 = (truthy(low9_107884) ? 70.0 : 88.0); Jmax(t256464, ((num(({ const Value t256461 = get(self, NM(1595), SITE(165549)); ({ const Value t256462[] = {Value(({ Value t256463 = r4_107876; (num(t256463) - (num(H7_107878) * 0.37)); })), r4_107876}; invoke(t256461, NM(1959), SITE(165550), t256462, uint32_t(2)); }); })) - num(y_107877)) - 5.0)); })); })));
}
{
Value o_107889 = get(({ const Value t256467 = self; invoke(t256467, NM(386), SITE(165551), nullptr, uint32_t(0)); }), NM(159), SITE(165552));
if (less(o_107889, Value(0.0), 1)) {
(void)(H7_107878 = Value(({ Value t256468 = H7_107878; Jmin(num(t256468), Jmax(88.0, ((num(o_107889) - num(y_107877)) - 8.0))); })));
}
}
(void)({ const Value t256470 = listed({Value(({ Value t256469 = r4_107876; (num(t256469) - (num(H7_107878) * 0.37)); })), y_107877, r4_107876, add(y_107877, H7_107878)}); set(self, NM(2514), t256470, SITE(165553)); t256470; });
double W9_107885 = Jround((num(H7_107878) * 0.37)); bool up6_107886 = (equal(get(t_107879, NM(1912), SITE(165554)), Value(0.0)) && ({ Value t256471 = get(t_107879, NM(2622), SITE(165555)); !equal(t256471, ({ 0.0; undefined; })); })); double L5_107887 = ({ double t256480 = (num(r4_107876) - W9_107885); Value t256481 = H7_107878; f4775(x_107874, t256480, y_107877, t256481, made(SHAPE(2518), {({ const Value t256472[] = {pos_107881, get(t_107879, NM(1912), SITE(165556)), get(t_107879, NM(1910), SITE(165557))}; call(G.beams2_4548, undefined, t256472, uint32_t(3)); }), (truthy(rival_107880) ? ({ const Value t256473[] = {get(rival_107880, NM(1911), SITE(165558)), ({ const Value t256474 = get(rival_107880, NM(1912), SITE(165559)); !t256474.none() ? t256474 : get(t_107879, NM(1912), SITE(165560)); })}; call(G.beams2_4548, undefined, t256473, uint32_t(2)); }) : null), ({ const Value t256475 = get(t_107879, NM(574), SITE(165561)); truthy(t256475) ? t256475 : Value(0.0); }), get(self, NM(1894), SITE(165562)), Value((up6_107886 ? (less(w_107882, h4_107883, 1) ? 1.0 : 2.0) : 0.0)), Value(((up6_107886 && less(H7_107878, Value(100.0), 3)) && !truthy(({ const bool t256479 = (equal(get(self, NM(1574), SITE(165563)), Value(2.0)) && !truthy(get(({ const Value t256476 = self; invoke(t256476, NM(386), SITE(165564), nullptr, uint32_t(0)); }), NM(62), SITE(165565)))); !t256479 ? Value(t256479) : ({ const Value t256477 = get(get(global(NM(5), SITE(165566)), NM(6), SITE(165567)), NM(18), SITE(165568)); ({ const Value t256478[] = {TX(5117)}; invoke(t256477, NM(2082), SITE(165569), t256478, uint32_t(1)); }); }); }))))})); });
(void)({ L5_107887; undefined; });
double slim4_107888 = (truthy(({ const bool t256483 = !truthy(get(({ const Value t256482 = self; invoke(t256482, NM(386), SITE(165570), nullptr, uint32_t(0)); }), NM(62), SITE(165571))); !t256483 ? Value(t256483) : get(self, NM(1849), SITE(165572)); })) ? 22.0 : 0.0);
(void)({ const double t256488 = ((132.0 - slim4_107888) - (truthy(({ const Value t256487 = ({ const double t256484 = slim4_107888; !truthy(t256484) ? Value(t256484) : Value(less(w_107882, Value(380.0), 0)); }); !truthy(t256487) ? t256487 : ({ const Value t256485 = get(get(global(NM(5), SITE(165573)), NM(6), SITE(165574)), NM(18), SITE(165575)); ({ const Value t256486[] = {TX(5117)}; invoke(t256485, NM(2082), SITE(165576), t256486, uint32_t(1)); }); }); })) ? 14.0 : 0.0)); set(self, NM(146), Value(t256488), SITE(165577)); t256488; });
if ((up6_107886 && equal(get(self, NM(1574), SITE(165578)), Value(2.0)))) {
(void)({ Value t256497 = ({ Value t256489 = add(l_107875, Value(10.0)); add(t256489, get(self, NM(146), SITE(165579))); }); double t256498 = ({ double t256496 = ({ Value t256491 = add(y_107877, Value(24.0)); (num(t256491) - num(({ const Value t256490 = get(self, NM(882), SITE(165580)); truthy(t256490) ? t256490 : Value(0.0); }))); }); (t256496 + (truthy(({ const Value t256495 = get(({ const Value t256492 = self; invoke(t256492, NM(386), SITE(165582), nullptr, uint32_t(0)); }), NM(260), SITE(165583)); !truthy(t256495) ? t256495 : ({ const Value t256494 = get(self, NM(1849), SITE(165584)); truthy(t256494) ? t256494 : Value(!truthy(get(({ const Value t256493 = self; invoke(t256493, NM(386), SITE(165585), nullptr, uint32_t(0)); }), NM(159), SITE(165586)))); }); })) ? ((less(w_107882, h4_107883, 0) && less(global(NM(10), SITE(165581)), Value(680.0), 2)) ? 34.0 : 58.0) : (less(w_107882, h4_107883, 1) ? 9.0 : 0.0))); }); f4779(x_107874, t256497, t256498, get(self, NM(146), SITE(165587)), pos_107881); });
}
return undefined;
}
// function 155993
Value w18282(const Call& c) { (void)c;   const Value t_108014 = c.fn->held_()[0]; const Value open11_108017 = c.fn->held_()[1];  const Value t256986 = listOf(c[0]); Value n3_108036 = element(t256986, 0.0); Value k_108037 = c[1]; 
return glue({TX(14233), k_108037, TX(5155), (equal(k_108037, ({ const Value t256987 = get(t_108014, NM(979), SITE(166061)); truthy(t256987) ? t256987 : Value(0.0); })) ? TX(2612) : TX(2)), TX(14229), (truthy(open11_108017) ? TX(2) : TX(2957)), TX(5143), n3_108036, TX(5149)});
}
// function 155997
Value w18284(const Call& c) { (void)c;     Value o_108040 = c[0]; 
return ({ const Value t256989 = get(o_108040, NM(2090), SITE(166062)); ({ const Value t256990[] = {Value(3.0)}; invoke(t256989, NM(437), SITE(166063), t256990, uint32_t(1)); }); });
}
// back4 156397
Value w18328(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108158 = call(G.friend_5177, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t257309 = n3_108158; !truthy(t257309) ? t257309 : Value(!G.coming_5175); }))) {
(void)({ const Value t257310 = n3_108158; invoke(t257310, NM(3896), SITE(166388), nullptr, uint32_t(0)); });
}
return undefined;
}
// fit 157065
Value w18371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257841 = c[0]; if (t257841.undef()) t257841 = Value(object()); const Value t257842 = t257841; needObject(t257842); Value t257843 = get(t257842, NM(2010), SITE(166889)); if (t257843.undef()) t257843 = Value(1400.0); Value kg_108320 = t257843; Value t257844 = get(t257842, NM(760), SITE(166890)); if (t257844.undef()) t257844 = Value(false); Value two11_108321 = t257844; 
double m3_108322 = std::sqrt((num(kg_108320) / 1400.0));
(void)({ const Value t257845 = kg_108320; set(self, NM(2010), t257845, SITE(166891)); t257845; });
(void)({ const Value t257846 = two11_108321; set(self, NM(760), t257846, SITE(166892)); t257846; });
(void)({ const double t257847 = (0.05 + (0.05 * m3_108322)); set(self, NM(2063), Value(t257847), SITE(166893)); t257847; });
(void)({ const double t257848 = (4.0 * num(get(self, NM(2063), SITE(166894)))); set(self, NM(1238), Value(t257848), SITE(166895)); t257848; });
(void)({ const double t257849 = (0.05 + (0.035 * m3_108322)); set(self, NM(1512), Value(t257849), SITE(166896)); t257849; });
return undefined;
}
// behind 157584
Value w18414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108519 = c[0]; Value v_108520 = c[1]; 
double want_108521 = 999.0; double tow_108522 = 0.0;
(void)({ const bool t258495 = false; set(self, NM(2697), Value(t258495), SITE(167468)); t258495; });
Value S44_108523 = get(self, NM(846), SITE(167469)); double B14_108524 = (({ double t258498 = ({ double t258497 = ({ Value t258496 = get(self, NM(1150), SITE(167470)); (num(t258496) * num(get(get(self, NM(806), SITE(167471)), NM(392), SITE(167472)))); }); (t258497 * num(get(get(self, NM(1556), SITE(167473)), NM(2019), SITE(167474)))); }); (t258498 * num(get(self, NM(3924), SITE(167475)))); }) * 0.8);
{ double i_108525 = 0.0;
for (; ({ double t258500 = i_108525; less(Value(t258500), get(H7_108519, NM(126), SITE(167476)), 0); }); (i_108525 = (i_108525 + 1.0))) {
{
Value b_108526 = ({ Value t258501 = get(H7_108519, NM(292), SITE(167477)); element(t258501, i_108525); });
if (equal(b_108526, self)) {
continue;
}
double ds_108527 = ({ Value t258502 = get(b_108526, NM(103), SITE(167478)); (num(t258502) - num(get(self, NM(103), SITE(167479)))); });
if (((ds_108527 <= 0.0) || (ds_108527 > 260.0))) {
continue;
}
double gap3_108528 = (ds_108527 - (num(({ Value t258503 = get(b_108526, NM(85), SITE(167480)); add(t258503, get(self, NM(85), SITE(167481))); })) / 2.0)); Value h4_108529 = (truthy(({ const Value t258509 = ({ const bool t258508 = less(v_108520, Value(8.0), 0); !t258508 ? Value(t258508) : get(b_108526, NM(3911), SITE(167484)); }); !truthy(t258509) ? t258509 : Value((gap3_108528 < 12.0)); })) ? add(({ Value t258506 = ({ const Value t258504[] = {b_108526}; call(G.halfWide_5194, undefined, t258504, uint32_t(1)); }); add(t258506, ({ const Value t258505[] = {self}; call(G.halfWide_5194, undefined, t258505, uint32_t(1)); })); }), Value(0.1)) : Value(((num(({ Value t258507 = get(b_108526, NM(4), SITE(167482)); add(t258507, get(self, NM(4), SITE(167483))); })) / 2.0) + 0.12))); double d_108530 = std::fabs(({ Value t258510 = get(b_108526, NM(8), SITE(167485)); (num(t258510) - num(get(self, NM(8), SITE(167486)))); })); Value by3_108531 = (truthy(get(b_108526, NM(3911), SITE(167490))) ? ({ Value t258512 = get(b_108526, NM(8), SITE(167487)); add(t258512, ({ const Value t258511[] = {get(b_108526, NM(850), SITE(167488)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t258511, uint32_t(3)); })); }) : get(b_108526, NM(8), SITE(167489)));
if (((gap3_108528 < 60.0) && (d_108530 < 1.6))) {
{
double share9_108538 = ({ double t258517 = ({ Value t258515 = ({ const Value t258513[] = {Value((1.6 - d_108530))}; call(G.clamp4_264, undefined, t258513, uint32_t(1)); }); (num(t258515) * Jmin(1.0, (({ Value t258514 = get(b_108526, NM(4), SITE(167491)); (num(t258514) * num(get(b_108526, NM(85), SITE(167492)))); }) / 7.5))); }); (t258517 * num(({ const Value t258516[] = {Value((num(get(b_108526, NM(296), SITE(167493))) / 30.0))}; call(G.clamp4_264, undefined, t258516, uint32_t(1)); }))); });
(void)(tow_108522 = ({ double t258518 = tow_108522; Jmax(t258518, (((less(get(b_108526, NM(2010), SITE(167494)), Value(6000.0), 1) ? 0.42 : 0.3) * share9_108538) * (1.0 - (gap3_108528 / 62.0)))); }));
}
}
bool now4_108532 = less(Value(d_108530), h4_108529, 0);
bool then_108533 = less(Value(std::fabs((num(by3_108531) - num(get(self, NM(792), SITE(167495)))))), h4_108529, 0);
if (((!now4_108532 && !then_108533) && !equal(b_108526, get(self, NM(3923), SITE(167496))))) {
continue;
}
Value bv_108534 = (truthy(get(b_108526, NM(3911), SITE(167499))) ? ({ const Value t258519 = self; ({ const Value t258520[] = {H7_108519, b_108526, Value(gap3_108528)}; invoke(t258519, NM(1314), SITE(167497), t258520, uint32_t(3)); }); }) : get(b_108526, NM(296), SITE(167498))); double u_108535 = (num(v_108520) - num(bv_108534));
if (((((u_108535 > 0.0) && now4_108532) && !then_108533) && !equal(b_108526, get(self, NM(3923), SITE(167500))))) {
{
double ay2_108539 = Jmin(4.0, (0.7 * num(get(self, NM(497), SITE(167501))))); double n3_108540 = (num(h4_108529) - d_108530); double w_108541 = std::fabs(num(get(self, NM(850), SITE(167502)))); double t_108542 = Jmax(((std::sqrt(((w_108541 * w_108541) + ((2.0 * ay2_108539) * n3_108540))) - w_108541) / ay2_108539), (n3_108540 / Jmax(0.4, Jmin((0.3 * num(v_108520)), 4.6))));
if (((gap3_108528 - (u_108535 * t_108542)) > (truthy(get(b_108526, NM(3911), SITE(167503))) ? (1.0 + (0.25 * u_108535)) : 0.6))) {
continue;
}
}
}
if (((!now4_108532 && then_108533) && (gap3_108528 < 0.0))) {
continue;
}
if ((equal(b_108526, get(self, NM(3923), SITE(167504))) && !then_108533)) {
{
double n3_108543 = (num(add(({ Value t258524 = ({ Value t258522 = ({ const Value t258521[] = {b_108526}; call(G.halfWide_5194, undefined, t258521, uint32_t(1)); }); add(t258522, Value((num(get(self, NM(4), SITE(167505))) / 2.0))); }); add(t258524, Value((2.2 * std::sin(num(({ const Value t258523[] = {Value(std::fabs(num(get(self, NM(847), SITE(167506))))), Value(0.12), Value(0.5)}; call(G.clamp4_264, undefined, t258523, uint32_t(3)); })))))); }), Value(0.12))) - d_108530); double room9_108544 = (gap3_108528 - 0.4);
if ((n3_108543 <= 0.0)) {
continue;
}
(void)(now4_108532 = true);
double w_108545 = std::fabs(num(get(self, NM(850), SITE(167507)))); double t_108546 = Jmax(((std::sqrt(((w_108545 * w_108545) + (6.0 * n3_108543))) - w_108545) / 3.0), (n3_108543 / (1.2 + (0.12 * Jmax(0.0, room9_108544)))));
if ((room9_108544 > ({ double t258527 = ({ double t258526 = (n3_108543 / G.TURN2_5275); (t258526 * num(({ const Value t258525[] = {Value((u_108535 / Jmax(1.0, num(v_108520)))), Value(0.2), Value((less(bv_108534, Value((-0.3)), 0) ? 2.0 : 1.0))}; call(G.clamp4_264, undefined, t258525, uint32_t(3)); }))); }); (t258527 + (truthy(get(self, NM(158), SITE(167508))) ? 0.5 : 0.0)); }))) {
{
(void)(want_108521 = ({ double t258528 = want_108521; Jmin(t258528, num(add(bv_108534, Value(Jmax(1.2, (room9_108544 / t_108546)))))); }));
continue;
}
}
if ((less(bv_108534, Value(1.0), 0) && (room9_108544 < 6.0))) {
{
(void)(want_108521 = 0.0);
(void)({ const bool t258529 = true; set(self, NM(2697), Value(t258529), SITE(167509)); t258529; });
(void)({ const double t258530 = Jmin(4.0, (1.6 - (Jmin(0.0, num(bv_108534)) * 1.5))); set(self, NM(3041), Value(t258530), SITE(167510)); t258530; });
continue;
}
}
}
}
Value g0_108536 = (truthy(get(b_108526, NM(3911), SITE(167515))) ? Value(({ double t258532 = (num(get(S44_108523, NM(1049), SITE(167511))) * 0.55); (t258532 + ((truthy(({ const Value t258531 = get(b_108526, NM(1062), SITE(167512)); truthy(t258531) ? t258531 : get(b_108526, NM(1606), SITE(167513)); })) ? 0.05 : 0.03) * num(v_108520))); })) : ({ Value t258533 = get(S44_108523, NM(1049), SITE(167514)); add(t258533, Value((0.03 * num(v_108520)))); })); double r4_108537 = (gap3_108528 - num((truthy(({ const Value t258534[] = {b_108526}; call(G.lame_5272, undefined, t258534, uint32_t(1)); })) ? Value(Jmax(num(g0_108536), 5.8)) : g0_108536)));
if (truthy(({ const Value t258537 = ({ const Value t258536 = ({ const Value t258535[] = {b_108526}; call(G.lame_5272, undefined, t258535, uint32_t(1)); }); !truthy(t258536) ? t258536 : Value(less(bv_108534, Value(0.5), 0)); }); !truthy(t258537) ? t258537 : Value((r4_108537 < 0.3)); }))) {
{
(void)(want_108521 = 0.0);
if ((less(bv_108534, Value((-0.3)), 0) && (gap3_108528 < 4.0))) {
{
(void)({ const bool t258538 = true; set(self, NM(2697), Value(t258538), SITE(167516)); t258538; });
(void)({ const double t258539 = Jmin(4.0, (1.2 - num(bv_108534))); set(self, NM(3041), Value(t258539), SITE(167517)); t258539; });
}
}
continue;
}
}
(void)(want_108521 = ({ double t258540 = want_108521; Jmin(t258540, num(((r4_108537 > 0.0) ? add(bv_108534, Value(std::sqrt(((2.0 * B14_108524) * r4_108537)))) : Value(Jmax(0.0, num(add(bv_108534, Value((r4_108537 * 0.8))))))))); }));
if (truthy(({ const Value t258541 = get(b_108526, NM(3911), SITE(167518)); !truthy(t258541) ? t258541 : Value(!truthy(get(b_108526, NM(143), SITE(167519)))); }))) {
{
bool lit8_108547 = less(get(b_108526, NM(1154), SITE(167520)), Value(1.5), 1); bool near15_108548 = ({ Value t258548 = ({ const Value t258542 = get(self, NM(1556), SITE(167521)); ({ const Value t258543[] = {get(b_108526, NM(142), SITE(167522)), Value(({ double t258547 = ({ double t258545 = ({ Value t258544 = get(b_108526, NM(103), SITE(167523)); (num(t258544) - num(get(get(self, NM(1556), SITE(167524)), NM(486), SITE(167525)))); }); (t258545 + (num(get(b_108526, NM(296), SITE(167526))) * 1.5)); }); (t258547 + (({ Value t258546 = get(b_108526, NM(296), SITE(167527)); (num(t258546) * num(get(b_108526, NM(296), SITE(167528)))); }) * 0.045)); }))}; invoke(t258542, NM(267), SITE(167529), t258543, uint32_t(2)); }); }); less(t258548, get(b_108526, NM(296), SITE(167530)), 0); });
if ((lit8_108547 || near15_108548)) {
(void)(want_108521 = ({ double t258551 = want_108521; Jmin(t258551, std::sqrt(Jmax(0.0, ({ double t258550 = ((2.0 * B14_108524) * Jmax(0.0, ((gap3_108528 - 1.2) - ((lit8_108547 ? 0.1 : 0.03) * num(v_108520))))); (t258550 + ({ double t258549 = ((num(bv_108534) * num(bv_108534)) * B14_108524); (t258549 / Jmax(B14_108524, num(get(b_108526, NM(1154), SITE(167531))))); })); })))); }));
}
}
}
}
} }
(void)({ const Value t258552 = self; const Value t258554 = get(t258552, NM(2255), SITE(167532)); const Value t258555 = add(t258554, Value((({ double t258556 = tow_108522; (t258556 - num(get(self, NM(2255), SITE(167533)))); }) * 0.08))); set(t258552, NM(2255), t258555, SITE(167534)); t258555; });
return Value(want_108521);
}
// cast 157922
Value w18435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108735 = c[0]; Value l_108736 = c[1]; 
(void)({ const Value t258864 = get(self, NM(126), SITE(167835)); ({ const Value t258865[] = {s2_108735, l_108736}; invoke(t258864, NM(234), SITE(167836), t258865, uint32_t(2)); }); });
return undefined;
}
// airy 159551
Value w18613(const Call& c) { Globals& G = *now_; (void)c;     Value e_109279 = c[0]; Value a2_109280 = c[1]; Value b_109281 = c[2]; 
return Value(({ Value t261112 = ({ const Value t261110[] = {get(e_109279, NM(578), SITE(170205)), a2_109280, b_109281}; call(G.up3_5324, undefined, t261110, uint32_t(3)); }); (num(t261112) * (1.0 - num(({ const Value t261111[] = {get(e_109279, NM(578), SITE(170206)), Value(9.0), Value(12.0)}; call(G.up3_5324, undefined, t261111, uint32_t(3)); })))); }));
}
// function 159689
Value w18739(const Call& c) { Globals& G = *now_; (void)c;     Value e_109407 = c[0]; 
return Value(({ double t262038 = (({ double t262037 = (truthy(({ const Value t262035 = ({ const Value t262032 = e_109407; ({ const Value t262033[] = {TX(2054)}; invoke(t262032, NM(81), SITE(170655), t262033, uint32_t(1)); }); }); truthy(t262035) ? t262035 : ({ const Value t262034[] = {e_109407, TX(2104), TX(2105)}; call(G.at16_5326, undefined, t262034, uint32_t(3)); }); })) ? 1.0 : 0.0); (t262037 * num(({ const Value t262036[] = {e_109407, Value(3.0), Value(6.0)}; call(G.airy_5331, undefined, t262036, uint32_t(3)); }))); }) * 0.6); (t262038 * double(less(get(e_109407, NM(140), SITE(170656)), Value(2000.0), 0))); }));
}
// function 159728
Value w18776(const Call& c) { Globals& G = *now_; (void)c;     Value e_109444 = c[0]; 
return Value(({ Value t262353 = ({ const Value t262350[] = {e_109444, TX(14435), TX(14438), TX(2213)}; call(G.at16_5326, undefined, t262350, uint32_t(4)); }); (num(t262353) * num(({ Value t262352 = ({ Value t262351 = get(e_109444, NM(607), SITE(170784)); add(t262351, Value((0.5 * num(get(e_109444, NM(426), SITE(170785)))))); }); add(t262352, Value((0.5 * num(get(e_109444, NM(4064), SITE(170786)))))); }))); }));
}
// function 159736
Value w18783(const Call& c) { (void)c;     Value e_109451 = c[0]; 
return Value((((equal(get(e_109451, NM(673), SITE(170816)), TX(601)) || equal(get(e_109451, NM(673), SITE(170817)), TX(273))) || equal(get(e_109451, NM(673), SITE(170818)), TX(1992))) ? 0.8 : 0.0));
}
// function 159740
Value w18787(const Call& c) { (void)c;     Value e_109455 = c[0]; 
return Value((truthy(get(e_109455, NM(673), SITE(170825))) ? 0.35 : 0.0));
}
// function 159745
Value w18791(const Call& c) { Globals& G = *now_; (void)c;     Value e_109459 = c[0]; 
return Value(({ double t262422 = ({ Value t262421 = ({ const Value t262418[] = {e_109459}; call(G.wet4_5334, undefined, t262418, uint32_t(1)); }); (num(t262421) * num(({ const Value t262419 = e_109459; ({ const Value t262420[] = {TX(2054), TX(34), TX(2238), TX(179), TX(14446), TX(14434)}; invoke(t262419, NM(81), SITE(170831), t262420, uint32_t(6)); }); }))); }); (t262422 * double(less(get(e_109459, NM(490), SITE(170832)), Value(1.0), 1))); }));
}
// function 159848
Value w18837(const Call& c) { (void)c;     Value e_109513 = c[0]; 
return Value((({ double t262584 = ({ Value t262581 = ({ const Value t262577 = e_109513; ({ const Value t262578[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t262577, NM(81), SITE(170899), t262578, uint32_t(4)); }); }); (num(t262581) * num(({ const Value t262579 = e_109513; ({ const Value t262580[] = {Value((-3.0)), Value(3.0)}; invoke(t262579, NM(651), SITE(170900), t262580, uint32_t(2)); }); }))); }); (t262584 * num(({ const Value t262582 = e_109513; ({ const Value t262583[] = {Value(60.0), Value(190.0)}; invoke(t262582, NM(678), SITE(170901), t262583, uint32_t(2)); }); }))); }) * 1.3));
}
// function 159874
Value w18863(const Call& c) { (void)c;     Value e_109539 = c[0]; 
return Value((({ double t262791 = ({ double t262788 = ({ Value t262785 = ({ const Value t262783 = e_109539; ({ const Value t262784[] = {TX(2054), TX(14439)}; invoke(t262783, NM(81), SITE(171000), t262784, uint32_t(2)); }); }); (num(t262785) * (equal(get(e_109539, NM(104), SITE(171001)), TX(56)) ? 1.0 : 0.5)); }); (t262788 * num(({ Value t262787 = ({ Value t262786 = get(e_109539, NM(607), SITE(171002)); add(t262786, get(e_109539, NM(426), SITE(171003))); }); add(t262787, get(e_109539, NM(4064), SITE(171004))); }))); }); (t262791 * num(({ const Value t262789 = e_109539; ({ const Value t262790[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t262789, NM(678), SITE(171005), t262790, uint32_t(3)); }); }))); }) * 2.0));
}
// function 159930
Value w18915(const Call& c) { (void)c;     Value e_109591 = c[0]; 
return Value((({ Value t263135 = ({ const Value t263131 = e_109591; ({ const Value t263132[] = {TX(3653), TX(628), TX(492)}; invoke(t263131, NM(81), SITE(171198), t263132, uint32_t(3)); }); }); (num(t263135) * num(({ const Value t263133 = e_109591; ({ const Value t263134[] = {Value((-1.0)), Value(3.0)}; invoke(t263133, NM(651), SITE(171199), t263134, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160209
Value w19006(const Call& c) { (void)c;   const Value v_109743 = c.fn->held_()[0];  Value r4_109748 = c[0]; 
return Value(equal(get(r4_109748, NM(296), SITE(171822)), v_109743));
}
// toEar 161351
Value w19140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_110245 = c[0]; Value z_110246 = c[1]; Value who3_110247 = c[2]; 
double d_110248 = Jmax(1.0, Jhypot(num(dx_110245), num(z_110246)));
return Value((!truthy(get(self, NM(149), SITE(173654))) ? (num(dx_110245) / d_110248) : ({ double t265864 = (((-num(get(self, NM(149), SITE(173650)))) * num(z_110246)) / d_110248); (t265864 * num((truthy(who3_110247) ? ({ const Value t265862 = who3_110247; Value t265861 = get(t265862, NM(144), SITE(173651)); if (!truthy(t265861)) { t265861 = Value((less(({ const Value t265863 = self; invoke(t265863, NM(1383), SITE(173653), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t265862, NM(144), t265861, SITE(173652)); } t265861; }) : Value(1.0)))); })));
}
// bedOn 161523
static Sleeper g19151(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_110332 = c[0]; 
Value id_110333 = k_110332; Value c2_110334 = get(self, NM(2205), SITE(173908)); Value b_110335 = ({ Value t266142 = get(self, NM(588), SITE(173910)); Value t266143 = k_110332; ({ const Value t266141 = made(SHAPE(2639), {k_110332, get(self, NM(174), SITE(173909))}); put(t266142, t266143, t266141); t266141; }); }); Value dr_110336 = ({ Value t266145; t266145 = ({ const Value t266147 = ({ Value t266146 = get(self, NM(1522), SITE(173911)); element(t266146, k_110332); }); if (t266147.none()) goto L266144; get(t266147, NM(550), SITE(173912)); }); L266144: t266145; });
if (truthy(dr_110336)) {
(void)(k_110332 = (equal(get(dr_110336, NM(152), SITE(173914)), TX(4091)) ? null : get(dr_110336, NM(152), SITE(173913))));
} else {
if (!truthy(({ Value t266148 = get(self, NM(3979), SITE(173915)); element(t266148, k_110332); }))) {
(void)(k_110332 = element(({ const Value t266149 = self; ({ const Value t266150[] = {k_110332}; invoke(t266149, NM(3103), SITE(173916), t266150, uint32_t(1)); }); }), 0.0));
}
}
Value tune_110337 = (equal(({ Value t266156; t266156 = ({ const Value t266157 = dr_110336; if (t266157.none()) goto L266155; get(t266157, NM(152), SITE(173921)); }); L266155: t266156; }), TX(4091)) ? ({ const Value t266153 = ({ const Value t266151 = global(NM(50), SITE(173917)); ({ const Value t266152[] = {get(self, NM(4103), SITE(173918))}; invoke(t266151, NM(112), SITE(173919), t266152, uint32_t(1)); }); }); ({ const Value t266154[] = {Value(function(w19152, "", 1, {self}, 2))}; invoke(t266153, NM(70), SITE(173920), t266154, uint32_t(1)); }); }) : null); Value m3_110338 = (truthy(tune_110337) ? made(SHAPE(2640), {listed({Value(1.0), Value(80.0)})}) : ({ Value t266158 = get(self, NM(3979), SITE(173922)); element(t266158, k_110332); }));
if (truthy(({ const bool t266160 = !truthy(m3_110338); t266160 ? Value(t266160) : ({ const Value t266159 = tune_110337; !truthy(t266159) ? t266159 : Value(!truthy(lengthOf(tune_110337, SITE(173923)))); }); }))) {
{
(void)({ const Value t266161 = add(get(self, NM(174), SITE(173924)), Value(60.0)); set(b_110335, NM(1683), t266161, SITE(173925)); t266161; });
co_return undefined;
}
}
Value buf2_110339 = (co_await Wait{({ const Value t266162 = self; ({ const Value t266163[] = {(truthy(tune_110337) ? add(TX(14536), element(tune_110337, ({ double t266164 = std::fabs(Jround(num(get(dr_110336, NM(7), SITE(173926))))); Jmod(t266164, num(lengthOf(tune_110337, SITE(173927)))); }))) : k_110332)}; invoke(t266162, NM(4048), SITE(173928), t266163, uint32_t(1)); }); })});
(void)({ id_110333; undefined; });
if (truthy(({ const Value t266165 = get(b_110335, NM(2360), SITE(173929)); truthy(t266165) ? t266165 : Value(!equal(c2_110334, get(self, NM(2205), SITE(173930)))); }))) {
co_return undefined;
}
if (!truthy(buf2_110339)) {
{
(void)({ const Value t266166 = add(get(self, NM(174), SITE(173931)), Value(20.0)); set(b_110335, NM(1683), t266166, SITE(173932)); t266166; });
co_return undefined;
}
}
if (truthy(({ const Value t266169 = dr_110336; truthy(t266169) ? t266169 : ({ const Value t266167 = get(get(self, NM(4106), SITE(173933)), NM(4068), SITE(173934)); ({ const Value t266168[] = {Value(function(w19153, "", 1, {b_110335}, 2))}; invoke(t266167, NM(73), SITE(173935), t266168, uint32_t(1)); }); }); }))) {
co_return ({ const Value t266170 = self; ({ const Value t266171[] = {b_110335, buf2_110339, ({ const Value t266172 = get(m3_110338, NM(1144), SITE(173936)); truthy(t266172) ? t266172 : listed({Value(0.02), Value((num(get(buf2_110339, NM(4053), SITE(173937))) - 0.02))}); }), dr_110336}; invoke(t266170, NM(62), SITE(173938), t266171, uint32_t(4)); }); });
}
Value s2_110340 = ({ const Value t266173 = c2_110334; invoke(t266173, NM(4049), SITE(173939), nullptr, uint32_t(0)); }); Value g_110341 = ({ const Value t266174 = c2_110334; invoke(t266174, NM(4044), SITE(173940), nullptr, uint32_t(0)); }); const Value t266175 = listOf(get(m3_110338, NM(1144), SITE(173941))); Value i_110342 = element(t266175, 0.0); Value o_110343 = element(t266175, 1.0);
(void)({ const Value t266176 = buf2_110339; set(s2_110340, NM(1781), t266176, SITE(173942)); t266176; });
(void)({ const bool t266177 = true; set(s2_110340, NM(1144), Value(t266177), SITE(173943)); t266177; });
(void)({ const Value t266178 = i_110342; set(s2_110340, NM(4058), t266178, SITE(173944)); t266178; });
(void)({ const Value t266179 = o_110343; set(s2_110340, NM(4059), t266179, SITE(173945)); t266179; });
(void)({ const double t266180 = 0.0; set(get(g_110341, NM(870), SITE(173946)), NM(114), Value(t266180), SITE(173947)); t266180; });
Value end2_110344 = s2_110340;
if (truthy(get(self, NM(1126), SITE(173948)))) {
{
(void)(end2_110344 = ({ const Value t266181 = c2_110334; invoke(t266181, NM(4045), SITE(173949), nullptr, uint32_t(0)); }));
(void)({ const Value t266182 = TX(14430); set(end2_110344, NM(199), t266182, SITE(173950)); t266182; });
(void)({ const double t266183 = 420.0; set(get(end2_110344, NM(4046), SITE(173951)), NM(114), Value(t266183), SITE(173952)); t266183; });
(void)({ const Value t266184 = s2_110340; ({ const Value t266185[] = {end2_110344}; invoke(t266184, NM(4036), SITE(173953), t266185, uint32_t(1)); }); });
}
}
(void)({ const Value t266186 = end2_110344; ({ const Value t266187[] = {g_110341}; invoke(t266186, NM(4036), SITE(173954), t266187, uint32_t(1)); }); });
(void)({ const Value t266188 = g_110341; ({ const Value t266189[] = {get(self, NM(2380), SITE(173955))}; invoke(t266188, NM(4036), SITE(173956), t266189, uint32_t(1)); }); });
(void)({ const Value t266190 = Value(function(w19154, "", 0, {g_110341, s2_110340}, 2)); set(s2_110340, NM(4056), t266190, SITE(173957)); t266190; });
(void)({ const Value t266191 = s2_110340; ({ const Value t266192[] = {Value(0.0), add(i_110342, Value(({ Value t266194 = ({ const Value t266193 = self; invoke(t266193, NM(1383), SITE(173958), nullptr, uint32_t(0)); }); (num(t266194) * (num(o_110343) - num(i_110342))); })))}; invoke(t266191, NM(1139), SITE(173959), t266192, uint32_t(2)); }); });
(void)({ const Value t266195 = s2_110340; set(b_110335, NM(1061), t266195, SITE(173960)); t266195; });
(void)({ const Value t266196 = g_110341; set(b_110335, NM(870), t266196, SITE(173961)); t266196; });
co_return undefined;
}
Value w19151(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19151(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R6 162925
double f19346(Box* s2_110986) { 
return (num((s2_110986->v = Value(Jmod((num(s2_110986->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// dim14 163609
Value w19386(const Call& c) { (void)c;     Value c2_111327 = c[0]; Value f3_111328 = c[1]; 
return listed({Value((num(element(c2_111327, 0.0)) * num(f3_111328))), Value((num(element(c2_111327, 1.0)) * num(f3_111328))), Value((num(element(c2_111327, 2.0)) * num(f3_111328)))});
}
// heading 163771
Value w19408(const Call& c) { (void)c;   const Value a2_111379 = c.fn->held_()[0];   
return a2_111379;
}
// function 163987
Value w19439(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_111527 = c.fn->held_()[0]; const double li_111574 = num(c.fn->held_()[1]); const double hz_111573 = num(c.fn->held_()[2]);  Value q2_111581 = c[0]; 
return ({ const Value t269960[] = {({ const Value t269961[] = {({ const Value t269962 = L5_111527; ({ const Value t269963[] = {q2_111581}; invoke(t269962, NM(193), SITE(177142), t269963, uint32_t(1)); }); }), q2_111581, Value((0.3 * li_111574))}; call(G.mixc3_2555, undefined, t269961, uint32_t(3)); }), get(L5_111527, NM(579), SITE(177143)), Value(hz_111573)}; call(G.mixc3_2555, undefined, t269960, uint32_t(3)); });
}
// part 164073
Value w19446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111626 = c[0]; Value finish2_111627 = c[1]; 
Value S44_111628 = get(get(self, NM(1195), SITE(177157)), NM(1902), SITE(177158)); Value key7_111629 = n3_111626;
Value M7_111630 = get(self, NM(1308), SITE(177159));
if (((!truthy(M7_111630) || !equal(get(M7_111630, NM(1902), SITE(177160)), S44_111628)) || !equal(get(M7_111630, NM(1852), SITE(177161)), finish2_111627))) {
{
(void)(M7_111630 = ({ const Value t269987 = construct(global(NM(679), SITE(177162)), nullptr, uint32_t(0)); set(self, NM(1308), t269987, SITE(177163)); t269987; }));
(void)({ const Value t269988 = S44_111628; set(M7_111630, NM(1902), t269988, SITE(177164)); t269988; });
(void)({ const Value t269989 = finish2_111627; set(M7_111630, NM(1852), t269989, SITE(177165)); t269989; });
}
}
Value q2_111631 = ({ const Value t269990 = M7_111630; ({ const Value t269991[] = {key7_111629}; invoke(t269990, NM(75), SITE(177166), t269991, uint32_t(1)); }); });
if (!truthy(q2_111631)) {
{
Value k_111632 = f4446(S44_111628, n3_111626, Value((-1.0)), finish2_111627, MISSING);
(void)({ const Value t269992 = get(k_111632, NM(116), SITE(177167)); ({ const Value t269993[] = {Value(function(w19447, "", 2, {}, 2))}; invoke(t269992, NM(21), SITE(177168), t269993, uint32_t(1)); }); });
Value l_111633 = ({ const Value t269994 = get(k_111632, NM(116), SITE(177169)); ({ const Value t269995[] = {Value(function(w19448, "", 2, {}, 2))}; invoke(t269994, NM(78), SITE(177170), t269995, uint32_t(1)); }); });
(void)(q2_111631 = made(SHAPE(2688), {({ const Value t269996 = l_111633; ({ const Value t269997[] = {Value(function(w19449, "", 1, {}, 2))}; invoke(t269996, NM(70), SITE(177171), t269997, uint32_t(1)); }); }), ({ const Value t269998 = l_111633; ({ const Value t269999[] = {Value(function(w19450, "", 1, {}, 2))}; invoke(t269998, NM(70), SITE(177172), t269999, uint32_t(1)); }); }), ({ const Value t270000 = get(k_111632, NM(505), SITE(177173)); ({ const Value t270001[] = {Value(function(w19451, "", 2, {}, 2))}; invoke(t270000, NM(78), SITE(177174), t270001, uint32_t(1)); }); }), get(k_111632, NM(197), SITE(177175)), get(k_111632, NM(1919), SITE(177176))}));
(void)({ const Value t270002 = M7_111630; ({ const Value t270003[] = {key7_111629, q2_111631}; invoke(t270002, NM(76), SITE(177177), t270003, uint32_t(2)); }); });
if (less(get(M7_111630, NM(111), SITE(177178)), Value(60.0), 1)) {
(void)({ const Value t270004 = M7_111630; ({ const Value t270005[] = {get(({ const Value t270007 = ({ const Value t270006 = M7_111630; invoke(t270006, NM(112), SITE(177179), nullptr, uint32_t(0)); }); invoke(t270007, NM(113), SITE(177180), nullptr, uint32_t(0)); }), NM(114), SITE(177181))}; invoke(t270004, NM(115), SITE(177182), t270005, uint32_t(1)); }); });
}
}
}
return q2_111631;
}
// front 164474
Value w19505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_111991 = c[0]; Value Y_111992 = c[1]; Value k_111993 = c[2]; Value len3_111994 = c[3]; Value t270686 = c[4]; if (t270686.undef()) t270686 = Value(0.0); Value lamps4_111995 = t270686; 
Value K2_111996 = get(self, NM(1195), SITE(177719));
if (!truthy(K2_111996)) {
return undefined;
}
(void)({ const Value t270687 = self; invoke(t270687, NM(524), SITE(177720), nullptr, uint32_t(0)); });
(void)({ const Value t270688 = get(self, NM(603), SITE(177721)); ({ const Value t270689[] = {K2_111996, made(SHAPE(2691), {X_111991, Y_111992, k_111993, len3_111994, lamps4_111995, Value(array()), Value(function(w19506, "laneZ", 0, {}, 2))})}; invoke(t270688, NM(149), SITE(177722), t270689, uint32_t(2)); }); });
return undefined;
}
// function 164584
Value w19522(const Call& c) { (void)c;     Value q2_112047 = c[0]; 
return element(q2_112047, 0.0);
}
// function 164592
Value w19526(const Call& c) { (void)c;   const Value to2_112041 = c.fn->held_()[0]; const Value x_112015 = c.fn->held_()[1];  Value q2_112052 = c[0]; Value i_112053 = c[1]; 
const Value t270761 = listOf(({ const Value t270760[] = {q2_112052}; call(to2_112041, undefined, t270760, uint32_t(1)); })); Value u_112054 = element(t270761, 0.0); Value v_112055 = element(t270761, 1.0);
if (truthy(i_112053)) {
(void)({ const Value t270762 = x_112015; ({ const Value t270763[] = {u_112054, v_112055}; invoke(t270762, NM(276), SITE(177782), t270763, uint32_t(2)); }); });
} else {
(void)({ const Value t270764 = x_112015; ({ const Value t270765[] = {u_112054, v_112055}; invoke(t270764, NM(326), SITE(177783), t270765, uint32_t(2)); }); });
}
return undefined;
}
// step 164886
Value w19538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_112112 = c[0]; Value t_112113 = c[1]; 
Value n3_112114 = get(h4_112112, NM(219), SITE(177855)); Value w_112115 = get(self, NM(1305), SITE(177856)); Value say6_112116 = Value(function(w19539, "say6", 5, {t_112113, self}, 2));
(void)({ const Value t270859 = made(SHAPE(2693), {get(n3_112114, NM(1912), SITE(177857)), get(n3_112114, NM(143), SITE(177858)), get(n3_112114, NM(1136), SITE(177859)), ({ Value t270854; t270854 = ({ const Value t270855 = get(n3_112114, NM(682), SITE(177860)); if (t270855.none()) goto L270853; get(t270855, NM(91), SITE(177861)); }); L270853: t270854; }), ({ Value t270857; t270857 = ({ const Value t270858 = get(n3_112114, NM(1499), SITE(177862)); if (t270858.none()) goto L270856; get(t270858, NM(91), SITE(177863)); }); L270856: t270857; }), get(n3_112114, NM(2033), SITE(177864)), Value(!!truthy(get(n3_112114, NM(2253), SITE(177865))))}); set(self, NM(1305), t270859, SITE(177866)); t270859; });
if (truthy(get(n3_112114, NM(143), SITE(177867)))) {
{
if (truthy(({ const Value t270860 = w_112115; !truthy(t270860) ? t270860 : Value(!truthy(get(w_112115, NM(143), SITE(177868)))); }))) {
{
(void)({ const double t270861 = 0.0; set(get(self, NM(806), SITE(177869)), NM(82), Value(t270861), SITE(177870)); t270861; });
(void)({ const Value t270862 = add(t_112113, Value(9.0)); set(self, NM(1142), t270862, SITE(177871)); t270862; });
return listed({(equal(get(n3_112114, NM(143), SITE(177872)), TX(2935)) ? TX(14638) : TX(14639)), TX(3030), Value(5000.0)});
}
}
return null;
}
}
if (!truthy(w_112115)) {
return null;
}
if ((equal(get(n3_112114, NM(1912), SITE(177873)), TX(2896)) && !equal(get(w_112115, NM(1912), SITE(177874)), TX(2896)))) {
{
(void)({ const double t270863 = 0.0; set(get(self, NM(806), SITE(177875)), NM(82), Value(t270863), SITE(177876)); t270863; });
(void)({ const double t270864 = 0.0; set(self, NM(1142), Value(t270864), SITE(177877)); t270864; });
(void)({ const Value t270865 = get(n3_112114, NM(1136), SITE(177878)); set(self, NM(1136), t270865, SITE(177879)); t270865; });
(void)({ const Value t270866 = t_112113; set(self, NM(2517), t270866, SITE(177880)); t270866; });
(void)({ const Value t270867[] = {TX(14640), TX(3061), Value(900.0)}; call(say6_112116, undefined, t270867, uint32_t(3)); });
}
}
if (truthy(({ const Value t270868 = get(n3_112114, NM(2253), SITE(177881)); !truthy(t270868) ? t270868 : Value(!truthy(get(w_112115, NM(2253), SITE(177882)))); }))) {
(void)({ const Value t270869[] = {TX(14641), TX(3030), Value(2600.0), Value(1.0)}; call(say6_112116, undefined, t270869, uint32_t(4)); });
}
if (equal(get(n3_112114, NM(1912), SITE(177883)), TX(2896))) {
{
if (({ Value t270870 = get(n3_112114, NM(2033), SITE(177884)); less(t270870, get(w_112115, NM(2033), SITE(177885)), 0); })) {
{
double d_112125 = ({ const double t270874 = ({ Value t270873 = ({ Value t270872 = ({ const Value t270871 = get(self, NM(3789), SITE(177886)); truthy(t270871) ? t270871 : Value(0.0); }); add(t270872, get(w_112115, NM(2033), SITE(177887))); }); (num(t270873) - num(get(n3_112114, NM(2033), SITE(177888)))); }); set(self, NM(3789), Value(t270874), SITE(177889)); t270874; }); double H7_112126 = std::ceil(num(get(n3_112114, NM(2033), SITE(177890))));
(void)({ const Value t270876 = self; Value t270875 = get(t270876, NM(4178), SITE(177891)); if (t270875.none()) { t270875 = t_112113; set(t270876, NM(4178), t270875, SITE(177892)); } t270875; });
if ((less(get(n3_112114, NM(2033), SITE(177893)), Value(60.0), 2) && less(get(w_112115, NM(2033), SITE(177894)), Value(60.0), 1))) {
(void)({ const Value t270877[] = {TX(14642), TX(5301), Value(3000.0), Value(1.0)}; call(say6_112116, undefined, t270877, uint32_t(4)); });
} else {
if ((less(get(n3_112114, NM(2033), SITE(177895)), Value(30.0), 2) && less(get(w_112115, NM(2033), SITE(177896)), Value(30.0), 1))) {
(void)({ const Value t270878[] = {TX(14643), TX(3030), Value(3200.0), Value(1.0)}; call(say6_112116, undefined, t270878, uint32_t(4)); });
} else {
if (((d_112125 >= 4.0) && !((num(t_112113) - num(get(self, NM(4179), SITE(177897)))) < 1.5))) {
{
(void)({ const Value t270879 = t_112113; set(self, NM(4179), t270879, SITE(177898)); t270879; });
(void)({ const double t270880 = 0.0; set(self, NM(3789), Value(t270880), SITE(177899)); t270880; });
(void)({ const Value t270881[] = {glue({((({ Value t270883 = get(n3_112114, NM(174), SITE(177900)); (num(t270883) - num(({ const Value t270882 = get(h4_112112, NM(4180), SITE(177901)); !t270882.none() ? t270882 : Value((-9.0)); }))); }) < 1.5) ? TX(14644) : TX(14645)), TX(14646), Value(H7_112126)}), TX(5301), Value(1500.0), Value(1.0)}; call(say6_112116, undefined, t270881, uint32_t(4)); });
}
}
}
}
}
} else {
if (truthy(({ const Value t270884 = get(self, NM(4178), SITE(177902)); !truthy(t270884) ? t270884 : Value(((num(t_112113) - num(get(self, NM(4178), SITE(177903)))) > 1.0)); }))) {
{
(void)({ const Value t270885 = null; set(self, NM(4178), t270885, SITE(177904)); t270885; });
(void)({ const double t270886 = 0.0; set(self, NM(3789), Value(t270886), SITE(177905)); t270886; });
}
}
}
if (less(get(n3_112114, NM(174), SITE(177906)), Value(3.0), 0)) {
{
(void)({ const Value t270887 = get(self, NM(1136), SITE(177907)); set(self, NM(2486), t270887, SITE(177908)); t270887; });
(void)({ const Value t270888 = get(n3_112114, NM(1136), SITE(177909)); set(self, NM(428), t270888, SITE(177910)); t270888; });
(void)({ const Value t270889 = t_112113; set(self, NM(2517), t270889, SITE(177911)); t270889; });
}
} else {
if (truthy(get(self, NM(2486), SITE(177912)))) {
{
if (({ Value t270890 = get(n3_112114, NM(1136), SITE(177913)); !equal(t270890, get(self, NM(2486), SITE(177914))); })) {
(void)({ const Value t270891[] = {glue({({ const Value t270892[] = {get(n3_112114, NM(1136), SITE(177915))}; call(G.NTH_5432, undefined, t270892, uint32_t(1)); }), TX(14647)}), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112116, undefined, t270891, uint32_t(5)); });
}
(void)({ const double t270893 = 0.0; set(self, NM(2486), Value(t270893), SITE(177916)); t270893; });
(void)({ const Value t270895 = ({ const Value t270894 = get(n3_112114, NM(1136), SITE(177917)); set(self, NM(428), t270894, SITE(177918)); t270894; }); set(self, NM(1136), t270895, SITE(177919)); t270895; });
}
} else {
if (({ Value t270896 = get(n3_112114, NM(1136), SITE(177920)); !equal(t270896, get(self, NM(1136), SITE(177921))); })) {
{
if (({ Value t270897 = get(self, NM(428), SITE(177922)); !equal(t270897, get(n3_112114, NM(1136), SITE(177923))); })) {
{
(void)({ const Value t270898 = get(n3_112114, NM(1136), SITE(177924)); set(self, NM(428), t270898, SITE(177925)); t270898; });
(void)({ const Value t270899 = t_112113; set(self, NM(2517), t270899, SITE(177926)); t270899; });
}
} else {
if (((num(t_112113) - num(get(self, NM(2517), SITE(177927)))) > 1.0)) {
{
bool up6_112127 = ({ Value t270900 = get(n3_112114, NM(1136), SITE(177928)); less(t270900, get(self, NM(1136), SITE(177929)), 0); }); Value who3_112128 = ({ const Value t270901[] = {(up6_112127 ? ({ Value t270903; t270903 = ({ const Value t270904 = get(n3_112114, NM(1499), SITE(177930)); if (t270904.none()) goto L270902; get(t270904, NM(91), SITE(177931)); }); L270902: t270903; }) : ({ Value t270906; t270906 = ({ const Value t270907 = get(n3_112114, NM(682), SITE(177932)); if (t270907.none()) goto L270905; get(t270907, NM(91), SITE(177933)); }); L270905: t270906; }))}; call(G.first2_5438, undefined, t270901, uint32_t(1)); });
(void)({ const Value t270908[] = {(up6_112127 ? (equal(get(n3_112114, NM(1136), SITE(177935)), Value(1.0)) ? TX(14648) : glue({({ const Value t270909[] = {get(n3_112114, NM(1136), SITE(177934))}; call(G.NTH_5432, undefined, t270909, uint32_t(1)); }), (truthy(who3_112128) ? glue({TX(14649), who3_112128}) : TX(2))})) : glue({(truthy(who3_112128) ? glue({who3_112128, TX(14650)}) : TX(2)), TX(14651), ({ const Value t270910[] = {get(n3_112114, NM(1136), SITE(177936))}; call(G.NTH_5432, undefined, t270910, uint32_t(1)); })})), (up6_112127 ? TX(3061) : TX(2)), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112116, undefined, t270908, uint32_t(5)); });
(void)({ const Value t270911 = get(n3_112114, NM(1136), SITE(177937)); set(self, NM(1136), t270911, SITE(177938)); t270911; });
}
}
}
}
} else {
(void)({ const Value t270912 = get(n3_112114, NM(1136), SITE(177939)); set(self, NM(428), t270912, SITE(177940)); t270912; });
}
}
}
double end2_112124 = (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? 1609.0 : 1000.0);
if ((((!truthy(get(self, NM(1286), SITE(177941))) && less(get(n3_112114, NM(12), SITE(177942)), Value(end2_112124), 0)) && less(get(n3_112114, NM(12), SITE(177943)), Value(50.0), 1)) && less(get(get(h4_112112, NM(1830), SITE(177944)), NM(85), SITE(177945)), Value((end2_112124 * 1.5)), 1))) {
{
(void)({ const bool t270913 = true; set(self, NM(1286), Value(t270913), SITE(177946)); t270913; });
(void)({ const Value t270914[] = {(truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? TX(14652) : TX(14653)), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112116, undefined, t270914, uint32_t(5)); });
}
}
}
}
if (truthy(({ const Value t270915 = get(h4_112112, NM(172), SITE(177947)); !truthy(t270915) ? t270915 : Value(!truthy(get(self, NM(628), SITE(177948)))); }))) {
{
(void)({ const bool t270916 = true; set(self, NM(628), Value(t270916), SITE(177949)); t270916; });
if (equal(get(n3_112114, NM(1912), SITE(177950)), TX(2896))) {
(void)({ const Value t270917[] = {TX(14654), TX(5301), Value(1800.0)}; call(say6_112116, undefined, t270917, uint32_t(3)); });
}
}
}
if ((equal(get(n3_112114, NM(1912), SITE(177951)), TX(2895)) && !equal(get(w_112115, NM(1912), SITE(177952)), TX(2895)))) {
{
(void)({ const double t270918 = 0.0; set(get(self, NM(806), SITE(177953)), NM(82), Value(t270918), SITE(177954)); t270918; });
(void)({ const double t270919 = 0.0; set(self, NM(1142), Value(t270919), SITE(177955)); t270919; });
(void)({ const Value t270920[] = {(equal(get(n3_112114, NM(1136), SITE(177957)), Value(1.0)) ? TX(2946) : glue({TX(14655), ({ const Value t270921[] = {get(n3_112114, NM(1136), SITE(177956))}; call(G.NTH_5432, undefined, t270921, uint32_t(1)); })})), TX(3061), Value(2600.0)}; call(say6_112116, undefined, t270920, uint32_t(3)); });
}
}
(void)({ const Value t270924 = ({ const Value t270922 = get(self, NM(806), SITE(177958)); ({ const Value t270923[] = {Value(function(w19540, "", 1, {t_112113}, 2))}; invoke(t270922, NM(70), SITE(177959), t270923, uint32_t(1)); }); }); set(self, NM(806), t270924, SITE(177960)); t270924; });
if (truthy(({ const Value t270937 = ({ const bool t270930 = (less(t_112113, get(self, NM(1142), SITE(177961)), 0) || !truthy(lengthOf(get(self, NM(806), SITE(177962)), SITE(177963)))); t270930 ? Value(t270930) : ({ const Value t270929 = ({ Value t270926; t270926 = ({ const Value t270927 = h4_112112; const Value t270928 = get(t270927, NM(4181), SITE(177964)); if (t270928.none()) goto L270925; call(t270928, t270927, nullptr, uint32_t(0)); }); L270925: t270926; }); !truthy(t270929) ? t270929 : Value(!equal(element(element(get(self, NM(806), SITE(177965)), 0.0), 1.0), TX(3030))); }); }); truthy(t270937) ? t270937 : ({ const Value t270936 = ({ const Value t270935 = ({ Value t270932; t270932 = ({ const Value t270934 = ({ const Value t270933 = get(h4_112112, NM(653), SITE(177966)); if (t270933.none()) goto L270931; get(t270933, NM(806), SITE(177967)); }); if (t270934.none()) goto L270931; get(t270934, NM(845), SITE(177968)); }); L270931: t270932; }); !truthy(t270935) ? t270935 : Value(equal(get(n3_112114, NM(1912), SITE(177969)), TX(2896))); }); !truthy(t270936) ? t270936 : element(element(get(self, NM(806), SITE(177970)), 0.0), 4.0); }); }))) {
return null;
}
Value m3_112117 = ({ const Value t270938 = get(self, NM(806), SITE(177971)); invoke(t270938, NM(224), SITE(177972), nullptr, uint32_t(0)); });
(void)({ const Value t270939 = add(t_112113, Value((num(element(m3_112117, 2.0)) / 1000.0))); set(self, NM(1142), t270939, SITE(177973)); t270939; });
return ({ const Value t270940 = m3_112117; ({ const Value t270941[] = {Value(0.0), Value(3.0)}; invoke(t270940, NM(74), SITE(177974), t270941, uint32_t(2)); }); });
}
// function 165110
Value w19562(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112169 = c.fn->held_()[0];  Value q2_112198 = c[0]; 
return Value((less(get(q2_112198, NM(103), SITE(178309)), s2_112169, 1) && (equal(get(q2_112198, NM(83), SITE(178310)), TX(54)) || ({ double t271213 = (num(get(q2_112198, NM(103), SITE(178311))) - num(s2_112169)); less(Value(t271213), ({ Value t271212 = get(G.REST6_5463, NM(653), SITE(178312)); add(t271212, get(G.STOP_1480, NM(123), SITE(178313))); }), 0); }))));
}
// step 165636
Value w19593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112368 = c[0]; Value q2_112369 = c[1]; 
(void)({ const Value t271767 = ({ const Value t271766[] = {Value((num(add(get(self, NM(1499), SITE(178839)), q2_112369)) - num(dt_112368))), Value((-0.1)), Value(3.0)}; call(G.clamp29_5479, undefined, t271766, uint32_t(3)); }); set(self, NM(1499), t271767, SITE(178840)); t271767; });
Value pay3_112370 = (((less(dt_112368, Value(0.099), 1) && less(get(self, NM(1499), SITE(178843)), Value(0.0), 1)) || less(get(self, NM(1499), SITE(178844)), Value(0.1), 1)) ? Value(({ Value t271768 = get(self, NM(1499), SITE(178841)); Jmin(num(t271768), (1.8 - num(dt_112368))); })) : ({ const Value t271769[] = {get(self, NM(1499), SITE(178842)), Value(((-0.05) * num(dt_112368))), Value((0.05 * num(dt_112368)))}; call(G.clamp29_5479, undefined, t271769, uint32_t(3)); }));
(void)({ const Value t271770 = self; const Value t271772 = get(t271770, NM(1499), SITE(178845)); const double t271773 = (num(t271772) - num(pay3_112370)); set(t271770, NM(1499), Value(t271773), SITE(178846)); t271773; });
return add(dt_112368, pay3_112370);
}
// shade10 167723
Value f19780(double y02_113255, Value y12_113256, double a0_113257, Value a1_113258, Value x_113137, Value w_113138) { 
Value q2_113259 = ({ const Value t275405 = x_113137; ({ const Value t275406[] = {Value(0.0), Value(y02_113255), Value(0.0), y12_113256}; invoke(t275405, NM(301), SITE(182976), t275406, uint32_t(4)); }); });
(void)({ const Value t275407 = q2_113259; ({ const Value t275408[] = {Value(0.0), glue({TX(21), Value(a0_113257), TX(22)})}; invoke(t275407, NM(45), SITE(182977), t275408, uint32_t(2)); }); });
(void)({ const Value t275409 = q2_113259; ({ const Value t275410[] = {Value(1.0), glue({TX(21), a1_113258, TX(22)})}; invoke(t275409, NM(45), SITE(182978), t275410, uint32_t(2)); }); });
(void)({ const Value t275411 = q2_113259; set(x_113137, NM(27), t275411, SITE(182979)); t275411; });
(void)({ const Value t275412 = x_113137; ({ const Value t275413[] = {Value(0.0), Value(Jmin(y02_113255, num(y12_113256))), w_113138, Value(std::fabs((num(y12_113256) - y02_113255)))}; invoke(t275412, NM(46), SITE(182980), t275413, uint32_t(4)); }); });
return undefined;
}
// put 168664
Value w19890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_113649 = c[0]; Value j_113650 = c[1]; 
Value f3_113651 = ({ const Value t276213 = get(self, NM(605), SITE(183638)); ({ const Value t276214[] = {glue({TX(14836), n3_113649, TX(14272)})}; invoke(t276213, NM(2575), SITE(183639), t276214, uint32_t(1)); }); });
if (!truthy(f3_113651)) {
return undefined;
}
Value c2_113652 = ({ const Value t276215 = f3_113651; ({ const Value t276216[] = {TX(19)}; invoke(t276215, NM(2575), SITE(183640), t276216, uint32_t(1)); }); });
(void)({ const Value t276217 = get(j_113650, NM(4), SITE(183641)); set(c2_113652, NM(29), t276217, SITE(183642)); t276217; });
(void)({ const Value t276218 = get(j_113650, NM(140), SITE(183643)); set(c2_113652, NM(42), t276218, SITE(183644)); t276218; });
(void)({ const Value t276221 = ({ const Value t276219 = c2_113652; ({ const Value t276220[] = {TX(20)}; invoke(t276219, NM(43), SITE(183645), t276220, uint32_t(1)); }); }); ({ const Value t276222[] = {({ const Value t276223[] = {get(j_113650, NM(235), SITE(183646)), get(j_113650, NM(4), SITE(183647)), get(j_113650, NM(140), SITE(183648))}; construct(global(NM(232), SITE(183649)), t276223, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t276221, NM(243), SITE(183650), t276222, uint32_t(3)); }); });
(void)({ const Value t276224 = null; set(j_113650, NM(235), t276224, SITE(183651)); t276224; });
(void)({ const Value t276225 = self; ({ const Value t276226[] = {f3_113651, j_113650}; invoke(t276225, NM(204), SITE(183652), t276226, uint32_t(2)); }); });
(void)({ const Value t276227 = get(f3_113651, NM(18), SITE(183653)); ({ const Value t276228[] = {TX(14837)}; invoke(t276227, NM(307), SITE(183654), t276228, uint32_t(1)); }); });
return undefined;
}
// layout3 169012
Value w19912(const Call& c) { Globals& G = *now_; (void)c;     Value t276615 = c[0]; if (t276615.undef()) t276615 = Value(0.0); Value steer3_113826 = t276615; Value t276616 = c[1]; if (t276616.undef()) t276616 = Value(1.0); Value feet4_113827 = t276616; 
Value m3_113828 = element(G.STEERS_5594, steer3_113826); Value x_113829 = (equal(steer3_113826, Value(2.0)) ? TX(14888) : TX(14889));
return (equal(feet4_113827, Value(2.0)) ? ({ Obj* t276617 = object(10); copyInto(t276617, m3_113828); t276617->put(NM(2137), TX(14890)); t276617->put(NM(392), TX(14891)); t276617->put(NM(1512), TX(14892)); t276617->put(NM(2761), TX(11807)); t276617->put(NM(98), add(x_113829, TX(114))); t276617->put(NM(1756), add(x_113829, TX(2973))); t276617->put(NM(551), TX(5245)); t276617->put(NM(1012), TX(5241)); t276617->put(NM(1849), TX(5242)); Value{t276617}; }) : (equal(feet4_113827, Value(3.0)) ? ({ Obj* t276618 = object(9); copyInto(t276618, m3_113828); t276618->put(NM(2026), TX(5245)); t276618->put(NM(392), TX(14891)); t276618->put(NM(2137), TX(14890)); t276618->put(NM(1512), TX(14893)); t276618->put(NM(551), TX(11807)); t276618->put(NM(98), TX(14894)); t276618->put(NM(1012), TX(5241)); t276618->put(NM(1849), TX(5242)); Value{t276618}; }) : m3_113828));
}
// lines 171161
Value w20060(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14951)}), listed({TX(14952), TX(14953), TX(14954)}), listed({TX(2649), TX(14955), TX(14956)}), listed({TX(3160), TX(14957), TX(14958)}), listed({TX(14952), TX(14959), TX(14960)}), listed({TX(3160), TX(14961), TX(14962)}), listed({TX(2649), TX(14963), TX(3502)}), listed({TX(2), TX(14964)}), listed({TX(14952), TX(14965), TX(14307)}), listed({TX(2), TX(14966)})});
}
// ask 171198
Value w20068(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13892), TX(14992), TX(14993)}), listed({TX(14994), TX(14995), TX(14996)})})});
}
// then 171393
Value w20128(const Call& c) { Globals& G = *now_; (void)c;     Value x_114446 = c[0]; Value k_114447 = c[1]; 
return (equal(k_114447, TX(2680)) ? listed({listed({TX(14952), TX(15225), TX(15226)}), listed({TX(2), TX(15227)})}) : (equal(k_114447, TX(13598)) ? listed({listed({TX(3159), TX(15228), TX(2579)}), listed({TX(2), TX(15229)})}) : listed({listed({TX(2), TX(15230)}), listed({TX(14952), TX(15231), TX(15232)}), listed({TX(3160), TX(15233), TX(15234)}), listed({TX(248), TX(3244)}), listed({TX(2), TX(15235)}), listed({TX(2), TX(15236)}), listed({TX(2), TX(15237)}), listed({TX(2), glue({({ const Value t278540[] = {G.FOOT4_5663}; call(G.cap2_5665, undefined, t278540, uint32_t(1)); }), TX(15238)})})})));
}
// none 171689
Value w20222(const Call& c) { (void)c;     Value x_114535 = c[0]; Value D11_114536 = c[1]; 
(void)({ const Value t278607 = TX(3238); set(get(get(x_114535, NM(103), SITE(186168)), NM(2197), SITE(186169)), NM(101), t278607, SITE(186170)); t278607; });
(void)({ const Value t278608 = D11_114536; ({ const Value t278609[] = {get(x_114535, NM(103), SITE(186171))}; invoke(t278608, NM(2729), SITE(186172), t278609, uint32_t(1)); }); });
return TX(15596);
}
// act 171726
Value w20229(const Call& c) { (void)c;     Value x_114542 = c[0]; Value k_114543 = c[1]; Value D11_114544 = c[2]; 
(void)({ const Value t278611 = TX(3237); set(get(get(x_114542, NM(103), SITE(186177)), NM(2197), SITE(186178)), NM(101), t278611, SITE(186179)); t278611; });
(void)({ const double t278612 = 1.0; set(get(x_114542, NM(116), SITE(186180)), NM(2215), Value(t278612), SITE(186181)); t278612; });
(void)({ const Value t278613 = D11_114544; ({ const Value t278614[] = {get(x_114542, NM(103), SITE(186182))}; invoke(t278613, NM(2729), SITE(186183), t278614, uint32_t(1)); }); });
return undefined;
}
// clamp39 172279
Value w20339(const Call& c) { (void)c;     Value x_114655 = c[0]; Value t278712 = c[1]; if (t278712.undef()) t278712 = Value(0.0); Value a2_114656 = t278712; Value t278713 = c[2]; if (t278713.undef()) t278713 = Value(1.0); Value b_114657 = t278713; 
return (less(x_114655, a2_114656, 0) ? a2_114656 : (less(x_114655, b_114657, 1) ? b_114657 : x_114655));
}
// whose 172661
Value w20373(const Call& c) { Globals& G = *now_; (void)c;     Value i_114725 = c[0]; Value f3_114726 = c[1]; 
return (truthy(({ const Value t278789 = listed({TX(3027), TX(3028)}); ({ const Value t278790[] = {get(element(G.FAULTS_5742, f3_114726), NM(1945), SITE(186425))}; invoke(t278789, NM(443), SITE(186426), t278790, uint32_t(1)); }); })) ? ({ const Value t278787[] = {i_114725}; call(G.engineOf_128, undefined, t278787, uint32_t(1)); }) : ({ const Value t278788[] = {i_114725}; call(G.bodyOf_127, undefined, t278788, uint32_t(1)); }));
}
// cap3 172730
Value w20387(const Call& c) { (void)c;     Value t_114747 = c[0]; 
return (truthy(t_114747) ? ({ Value t278832 = ({ const Value t278829 = element(t_114747, 0.0); invoke(t278829, NM(1689), SITE(186454), nullptr, uint32_t(0)); }); add(t278832, ({ const Value t278830 = t_114747; ({ const Value t278831[] = {Value(1.0)}; invoke(t278830, NM(74), SITE(186455), t278831, uint32_t(1)); }); })); }) : t_114747);
}
// function 172896
Value w20433(const Call& c) { (void)c;     Value q2_114847 = c[0]; 
return Value(!truthy(get(q2_114847, NM(126), SITE(186586))));
}
// text 173456
Value w20572(const Call& c) { (void)c;      
return TX(15990);
}
// title 173460
Value w20591(const Call& c) { (void)c;      
return TX(16001);
}
// function 173602
Value w20611(const Call& c) { Globals& G = *now_; (void)c;     Value x_115062 = c[0]; 
return Value(equal(get(({ Value t279423 = G.FAULTS_5742; element(t279423, get(x_115062, NM(116), SITE(186901))); }), NM(1869), SITE(186902)), TX(3178)));
}
// way 175545
Value w20787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115504 = c[0]; Value ref_115505 = c[1]; 
return ({ const Value t280916 = ({ const Value t280912 = G.WAY6_5976; ({ const Value t280913[] = {s2_115504, ref_115505}; invoke(t280912, NM(2125), SITE(188103), t280913, uint32_t(2)); }); }); truthy(t280916) ? t280916 : ({ const Value t280914 = G.V4_5974; ({ const Value t280915[] = {s2_115504}; invoke(t280914, NM(2121), SITE(188104), t280915, uint32_t(1)); }); }); });
}
// function 175688
Value w20882(const Call& c) { Globals& G = *now_; (void)c;     Value v_115692 = c[0]; 
return ({ const Value t281964[] = {v_115692, Value(3.0)}; call(G.sec5_5711, undefined, t281964, uint32_t(2)); });
}
// paint 175709
Value w20889(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115706 = c[0]; Value id_115707 = c[1]; 
Value c2_115708 = ({ const Value t282005[] = {s2_115706, id_115707}; call(G.own8_5824, undefined, t282005, uint32_t(2)); });
if (!truthy(c2_115708)) {
return ({ const Value t282006 = G.V4_5974; ({ const Value t282007[] = {s2_115706}; invoke(t282006, NM(2329), SITE(189208), t282007, uint32_t(1)); }); });
}
Value now4_115709 = ({ const Value t282008[] = {c2_115708}; call(G.coatOf2_5799, undefined, t282008, uint32_t(1)); });
return made(SHAPE(2889), {TX(557), TX(16600), glue({({ const Value t282009[] = {get(c2_115708, NM(495), SITE(189209))}; call(G.The_5731, undefined, t282009, uint32_t(1)); }), TX(16028), ({ const Value t282011 = get(({ const Value t282010[] = {get(c2_115708, NM(495), SITE(189210)), now4_115709}; call(G.paintOf_378, undefined, t282010, uint32_t(2)); }), NM(126), SITE(189211)); invoke(t282011, NM(2193), SITE(189212), nullptr, uint32_t(0)); }), TX(16601)}), get(c2_115708, NM(495), SITE(189213)), now4_115709, listed({TX(637), get(c2_115708, NM(80), SITE(189214))}), listed({made(SHAPE(2890), {get(c2_115708, NM(495), SITE(189215)), TX(16602), ({ const Value t282013 = ({ Value t282012 = G.PAINTS_371; element(t282012, get(c2_115708, NM(495), SITE(189216))); }); ({ const Value t282014[] = {Value(function(w20891, "", 2, {c2_115708, now4_115709, s2_115706}, 2))}; invoke(t282013, NM(16), SITE(189217), t282014, uint32_t(1)); }); })}), made(SHAPE(2890), {get(c2_115708, NM(495), SITE(189218)), TX(16603), ({ const Value t282017 = ({ const Value t282015 = global(NM(50), SITE(189219)); ({ const Value t282016[] = {G.WILD_374}; invoke(t282015, NM(71), SITE(189220), t282016, uint32_t(1)); }); }); ({ const Value t282018[] = {Value(function(w20892, "", 1, {c2_115708, now4_115709, s2_115706}, 2))}; invoke(t282017, NM(16), SITE(189221), t282018, uint32_t(1)); }); })}), made(SHAPE(2890), {get(c2_115708, NM(495), SITE(189222)), TX(16604), ({ const Value t282019 = G.PLAIN2_376; ({ const Value t282020[] = {Value(function(w20893, "", 1, {c2_115708, now4_115709, s2_115706}, 2))}; invoke(t282019, NM(16), SITE(189223), t282020, uint32_t(1)); }); })})})});
}
// function 177019
Value w21091(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_116179 = c.fn->held_()[0]; const Value i_116178 = c.fn->held_()[1]; const Value w_116177 = c.fn->held_()[2]; const Value paper2_116141 = c.fn->held_()[3];  Value p2_116180 = c[0]; 
(void)({ const Value t283395 = get(p2_116180, NM(7), SITE(190843)); invoke(t283395, NM(119), SITE(190844), nullptr, uint32_t(0)); });
{ double q2_116181 = 0.0;
for (; (q2_116181 <= 22.0); (q2_116181 = (q2_116181 + 1.0))) {
{
double e_116182 = ({ double t283397 = (q2_116181 / 22.0); (t283397 * num(G.TAU71_6012)); }); double m3_116183 = (num(r4_116179) * ({ double t283398 = (1.0 + (0.022 * std::sin(num(add(Value((q2_116181 * 5.1)), i_116178))))); (t283398 + (truthy(double(i32(q2_116181) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t283399 = get(p2_116180, NM(7), SITE(190845)); ({ const Value t283400[] = {Value((std::cos(e_116182) * m3_116183)), Value(Jmax(((-num(get(w_116177, NM(61), SITE(190846)))) + 0.004), (std::sin(e_116182) * m3_116183)))}; invoke(t283399, NM(276), SITE(190847), t283400, uint32_t(2)); }); });
}
} }
(void)({ const Value t283401 = get(p2_116180, NM(7), SITE(190848)); invoke(t283401, NM(277), SITE(190849), nullptr, uint32_t(0)); });
(void)({ Value t283405 = get(p2_116180, NM(7), SITE(190851)); ({ const Value t283404 = ({ const Value t283402 = p2_116180; ({ Arr* t283403 = array(5); t283403->push(Value((-num(r4_116179)))); t283403->push(r4_116179); t283403->push(r4_116179); t283403->push(Value((-num(r4_116179)))); spread(t283403, (truthy(paper2_116141) ? listed({listed({Value(0.0), TX(16790)}), listed({Value(0.35), TX(652)}), listed({Value(1.0), TX(6160)})}) : listed({listed({Value(0.0), TX(6083)}), listed({Value(0.6), TX(4782)}), listed({Value(1.0), TX(435)})}))); const Value t283403r = invoke(t283402, NM(127), SITE(190850), t283403->a, uint32_t(t283403->n)); keep(t283403); t283403r; }); }); set(t283405, NM(27), t283404, SITE(190852)); t283404; }); });
(void)({ const Value t283406 = get(p2_116180, NM(7), SITE(190853)); invoke(t283406, NM(204), SITE(190854), nullptr, uint32_t(0)); });
(void)({ const Value t283407 = p2_116180; ({ const Value t283408[] = {Value(1.0), Value(0.008)}; invoke(t283407, NM(190), SITE(190855), t283408, uint32_t(2)); }); });
{ double q2_116184 = 0.0;
for (; (q2_116184 < 7.0); (q2_116184 = (q2_116184 + 1.0))) {
{
Value e_116185 = add(Value((q2_116184 * 0.9)), i_116178);
(void)({ const Value t283410 = p2_116180; ({ const Value t283411[] = {listed({listed({Value(((std::cos(num(e_116185)) * num(r4_116179)) * 0.25)), Value(((std::sin(num(e_116185)) * num(r4_116179)) * 0.25))}), listed({Value(((std::cos(num(add(e_116185, Value(0.25)))) * num(r4_116179)) * 0.82)), Value(((std::sin(num(add(e_116185, Value(0.25)))) * num(r4_116179)) * 0.82))})}), (truthy(paper2_116141) ? TX(16791) : TX(16792)), Value(0.009)}; invoke(t283410, NM(117), SITE(190856), t283411, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 177412
Value w21144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116322 = c[0]; 
Value m3_116323 = ({ Value t283715 = get(self, NM(425), SITE(191161)); Value t283716 = get(self, NM(152), SITE(191162)); f6108(t_116322, t283715, t283716, get(get(self, NM(171), SITE(191163)), NM(481), SITE(191164))); });
if (truthy(get(m3_116323, NM(1135), SITE(191165)))) {
return null;
}
if (truthy(({ const Value t283718 = get(m3_116323, NM(84), SITE(191166)); !truthy(t283718) ? t283718 : Value(({ Value t283717 = get(m3_116323, NM(496), SITE(191167)); !equal(t283717, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t283719 = 1.0; set(m3_116323, NM(400), Value(t283719), SITE(191168)); t283719; });
}
return m3_116323;
}
// function 178441
Value w21291(const Call& c) { (void)c;     Value q2_116667 = c[0]; 
return listed({q2_116667, TX(4815), Value((-4.0)), Value(0.5), add(q2_116667, Value(0.6))});
}
// function 178558
Value w21316(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116715 = c[0]; 
const Value t284682 = c2_116715; needObject(t284682); Value P15_116716 = get(t284682, NM(876), SITE(191828)); double x_116717 = (num(get(P15_116716, NM(1795), SITE(191829))) - 0.5); Value w_116718 = ({ const Value t284683[] = {TX(3159), get(P15_116716, NM(715), SITE(191830))}; construct(G.Way2_6036, t284683, uint32_t(2)); });
(void)({ const Value t284686 = ({ const Value t284684 = w_116718; ({ const Value t284685[] = {Value(x_116717), Value(1.05)}; invoke(t284684, NM(1127), SITE(191831), t284685, uint32_t(2)); }); }); ({ const Value t284687[] = {Value(1.0)}; invoke(t284686, NM(169), SITE(191832), t284687, uint32_t(1)); }); });
Value t0_116719 = get(w_116718, NM(174), SITE(191833));
(void)({ const Value t284698 = ({ const Value t284696 = ({ const Value t284694 = ({ const Value t284692 = ({ const Value t284690 = ({ const Value t284688 = w_116718; ({ const Value t284689[] = {TX(286), Value(1.6), made(SHAPE(1039), {made(SHAPE(2935), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t284688, NM(1131), SITE(191834), t284689, uint32_t(3)); }); }); ({ const Value t284691[] = {TX(1600), Value(0.5)}; invoke(t284690, NM(1131), SITE(191835), t284691, uint32_t(2)); }); }); ({ const Value t284693[] = {TX(272), Value(1.6)}; invoke(t284692, NM(1131), SITE(191836), t284693, uint32_t(2)); }); }); ({ const Value t284695[] = {TX(1209), Value(1.8), made(SHAPE(1039), {made(SHAPE(1063), {Value((-0.4))})})}; invoke(t284694, NM(1131), SITE(191837), t284695, uint32_t(3)); }); }); ({ const Value t284697[] = {get(P15_116716, NM(715), SITE(191838)), Value(1.05)}; invoke(t284696, NM(1127), SITE(191839), t284697, uint32_t(2)); }); }); invoke(t284698, NM(101), SITE(191840), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116718, NM(174), SITE(191841)), listed({listed({add(t0_116719, Value(1.1)), TX(3159), TX(16939)})}), listed({listed({add(t0_116719, Value(1.6)), TX(4709), Value(0.0), Value(0.8), add(t0_116719, Value(3.2))})}), Value(function(w21317, "at", 1, {w_116718, t0_116719, Value(x_116717)}, 2))});
}
// function 179322
Value w21445(const Call& c) { (void)c;   const Value p_116921 = c.fn->held_()[0];  Value q2_116927 = c[0]; Value n3_116928 = c[1]; 
(void)({ const Value t285304 = p_116921; ({ const Value t285305[] = {q2_116927, Value(0.14), Value((0.735 - (num(n3_116928) * 0.05))), Value(0.036), TX(4550), TX(13)}; invoke(t285304, NM(174), SITE(192327), t285305, uint32_t(6)); }); });
return undefined;
}
// function 180014
Value w21512(const Call& c) { (void)c;     Value q2_117096 = c[0]; 
return Value((equal(element(q2_117096, 2.0), TX(3026)) || equal(element(q2_117096, 2.0), TX(4393))));
}
// loader 180659
Value w21628(const Call& c) { Globals& G = *now_; (void)c;     Value p_117412 = c[0]; Value t_117413 = c[1]; Value u_117414 = c[2]; Value load_117415 = c[3]; Value t286767 = c[4]; if (t286767.undef()) t286767 = Value(function(w21629, "what", 1, {}, 2)); Value what_117416 = t286767; 
double hy2_117418 = (0.5 + (num(u_117414) * 1.5)); Value lamp8_117419 = TX(12235);
(void)({ const Value t286768 = p_117412; ({ const Value t286769[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t286768, NM(239), SITE(193281), t286769, uint32_t(3)); }); });
(void)({ const Value t286770 = p_117412; ({ const Value t286771[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_117418 + 0.22))})}), TX(17199), Value(0.13)}; invoke(t286770, NM(570), SITE(193282), t286771, uint32_t(3)); }); });
(void)({ const Value t286772 = p_117412; ({ const Value t286773[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t286774[] = {Value(1.15), Value((hy2_117418 + 0.22)), Value(0.5)}; call(G.mix24_6190, undefined, t286774, uint32_t(3)); })) - 0.06))})}), TX(4470), Value(0.07)}; invoke(t286772, NM(570), SITE(193283), t286773, uint32_t(3)); }); });
(void)({ const Value t286775 = p_117412; ({ const Value t286776[] = {Value((-1.5)), Value((hy2_117418 + 0.1)), Value(0.32), Value(0.3), TX(17200)}; invoke(t286775, NM(61), SITE(193284), t286776, uint32_t(5)); }); });
for (Walk t286777(listed({Value(0.0)})); t286777.next();) { Value a2_117420 = t286777.now();
(void)({ const Value t286778 = p_117412; ({ const Value t286779[] = {listed({listed({Value((-1.45)), Value((hy2_117418 + 0.1))}), listed({Value((-2.35)), Value((hy2_117418 + 0.02))}), listed({Value((-2.35)), Value((hy2_117418 - 0.03))}), listed({Value((-1.45)), Value((hy2_117418 - 0.03))})}), TX(1840)}; invoke(t286778, NM(124), SITE(193285), t286779, uint32_t(2)); }); });
}
if (truthy(load_117415)) {
(void)({ const Value t286780 = p_117412; ({ const Value t286781[] = {Value((-1.95)), Value((hy2_117418 - 0.02)), Value(function(w21630, "", 1, {what_117416, t_117413}, 2))}; invoke(t286780, NM(664), SITE(193286), t286781, uint32_t(3)); }); });
}
(void)({ const Value t286782 = p_117412; ({ const Value t286783[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(17201), G.INK14_6194, Value(0.06)}; invoke(t286782, NM(61), SITE(193287), t286783, uint32_t(7)); }); });
(void)({ const Value t286784 = p_117412; ({ const Value t286785[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(652), Value(0.07)}; invoke(t286784, NM(61), SITE(193288), t286785, uint32_t(7)); }); });
(void)({ const Value t286786 = p_117412; ({ const Value t286787[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(17202), G.INK14_6194, Value(0.02)}; invoke(t286786, NM(124), SITE(193289), t286787, uint32_t(4)); }); });
(void)({ const Value t286788 = p_117412; ({ const Value t286789[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(17201), G.INK14_6194, Value(0.03)}; invoke(t286788, NM(61), SITE(193290), t286789, uint32_t(7)); }); });
(void)({ const Value t286790 = p_117412; ({ const Value t286791[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(652), Value(0.06)}; invoke(t286790, NM(570), SITE(193291), t286791, uint32_t(3)); }); });
(void)({ const Value t286792 = p_117412; ({ const Value t286793[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_117419}; invoke(t286792, NM(171), SITE(193292), t286793, uint32_t(4)); }); });
(void)({ const Value t286794 = p_117412; ({ const Value t286795[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t286794, NM(524), SITE(193293), t286795, uint32_t(5)); }); });
for (Walk t286796(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t286796.next();) { const Value t286797 = listOf(t286796.now()); Value x_117423 = element(t286797, 0.0); Value r4_117424 = element(t286797, 1.0);
(void)({ const Value t286798 = p_117412; ({ const Value t286799[] = {x_117423, r4_117424, Value(function(w21632, "", 1, {r4_117424, t_117413}, 2))}; invoke(t286798, NM(664), SITE(193294), t286799, uint32_t(3)); }); });
}
return undefined;
}
// low7 180808
Value w21667(const Call& c) { (void)c;     Value d_117497 = c[0]; 
return (equal(get(d_117497, NM(152), SITE(193376)), TX(766)) ? made(SHAPE(2965), {Value((-0.05)), Value(true)}) : (equal(get(d_117497, NM(152), SITE(193375)), TX(2747)) ? made(SHAPE(2965), {Value((-0.025)), Value(true)}) : (equal(get(d_117497, NM(152), SITE(193374)), TX(4699)) ? made(SHAPE(2966), {Value(0.035)}) : Value(object()))));
}
// X 180995
Value w21688(const Call& c) { (void)c;   const Value V5_117548 = c.fn->held_()[0]; const Value dx_117552 = c.fn->held_()[1];  Value m3_117555 = c[0]; 
return ({ const Value t287061 = V5_117548; ({ const Value t287062[] = {add(m3_117555, dx_117552)}; invoke(t287061, NM(477), SITE(193437), t287062, uint32_t(1)); }); });
}
// function 181327
Value w21701(const Call& c) { Globals& G = *now_; (void)c;   const Value col_117586 = c.fn->held_()[0]; const Value q2_117585 = c.fn->held_()[1]; const Value down5_117587 = c.fn->held_()[2];  Value x_117588 = c[0]; Value V5_117589 = c[1]; Value X_117590 = c[2]; 
Value k_117591 = get(V5_117589, NM(152), SITE(193459)); Value c2_117592 = ({ const Value t287106[] = {col_117586}; call(G.rgb11_6245, undefined, t287106, uint32_t(1)); }); Value gx_117593 = ({ const Value t287107[] = {Value(({ Value t287108 = get(q2_117585, NM(7), SITE(193460)); (num(t287108) - G.GAP5_6243); }))}; call(X_117590, undefined, t287107, uint32_t(1)); }); double y_117594 = ({ Value t287109 = get(V5_117589, NM(8), SITE(193461)); (num(t287109) - (num(get(q2_117585, NM(8), SITE(193462))) * num(k_117591))); }); Value tx_117595 = ({ const Value t287110[] = {get(q2_117585, NM(7), SITE(193463))}; call(X_117590, undefined, t287110, uint32_t(1)); }); double h4_117596 = ((G.FAN_6244 / 2.0) * num(k_117591)); Value g_117597 = ({ const Value t287111 = x_117588; ({ const Value t287112[] = {gx_117593, Value(0.0), tx_117595, Value(0.0)}; invoke(t287111, NM(301), SITE(193464), t287112, uint32_t(4)); }); });
(void)({ const Value t287113 = g_117597; ({ const Value t287114[] = {Value(0.0), f21702(0.9, c2_117592)}; invoke(t287113, NM(45), SITE(193465), t287114, uint32_t(2)); }); });
(void)({ const Value t287115 = g_117597; ({ const Value t287116[] = {Value(0.25), f21702(0.42, c2_117592)}; invoke(t287115, NM(45), SITE(193466), t287116, uint32_t(2)); }); });
(void)({ const Value t287117 = g_117597; ({ const Value t287118[] = {Value(1.0), f21702(0.1, c2_117592)}; invoke(t287117, NM(45), SITE(193467), t287118, uint32_t(2)); }); });
(void)({ const Value t287119 = g_117597; set(x_117588, NM(27), t287119, SITE(193468)); t287119; });
(void)({ const Value t287120 = x_117588; invoke(t287120, NM(119), SITE(193469), nullptr, uint32_t(0)); });
(void)({ const Value t287121 = x_117588; ({ const Value t287122[] = {gx_117593, Value((y_117594 - (0.008 * num(k_117591))))}; invoke(t287121, NM(326), SITE(193470), t287122, uint32_t(2)); }); });
(void)({ const Value t287123 = x_117588; ({ const Value t287124[] = {tx_117595, Value((y_117594 - h4_117596))}; invoke(t287123, NM(276), SITE(193471), t287124, uint32_t(2)); }); });
(void)({ const Value t287125 = x_117588; ({ const Value t287126[] = {add(tx_117595, Value((0.035 * num(k_117591)))), Value(y_117594), tx_117595, Value((y_117594 + h4_117596))}; invoke(t287125, NM(327), SITE(193472), t287126, uint32_t(4)); }); });
(void)({ const Value t287127 = x_117588; ({ const Value t287128[] = {gx_117593, Value((y_117594 + (0.008 * num(k_117591))))}; invoke(t287127, NM(276), SITE(193473), t287128, uint32_t(2)); }); });
(void)({ const Value t287129 = x_117588; invoke(t287129, NM(277), SITE(193474), nullptr, uint32_t(0)); });
(void)({ const Value t287130 = x_117588; invoke(t287130, NM(204), SITE(193475), nullptr, uint32_t(0)); });
{ double n3_117600 = 0.0;
for (; (n3_117600 < 7.0); (n3_117600 = (n3_117600 + 1.0))) {
{
Value u_117601 = ({ Value t287132 = get(q2_117585, NM(174), SITE(193476)); f417(t287132, 1.5, n3_117600, Value(7.0), undefined); }); double r4_117602 = ((0.06 + (0.2 * num(u_117601))) * num(k_117591)); double s2_117603 = std::sin((n3_117600 * 2.7));
(void)({ Value t287133 = add(tx_117595, Value((((0.02 - (num(u_117601) * 0.34)) + (0.1 * s2_117603)) * num(k_117591)))); double t287134 = (y_117594 + (((s2_117603 * 0.16) + (truthy(down5_117587) ? (num(u_117601) * num(add(get(q2_117585, NM(8), SITE(193477)), Value(0.1)))) : ((-num(u_117601)) * 0.18))) * num(k_117591))); f2028(x_117588, t287133, Value(t287134), Value(r4_117602), Value(r4_117602), c2_117592, Value((0.24 * (1.0 - num(u_117601))))); });
}
} }
return undefined;
}
// function 181878
Value w21716(const Call& c) { Globals& G = *now_; (void)c;     Value t_117660 = c[0]; 
return Value((num(t_117660) - G.HALF9_6268));
}
// function 182448
Value w21812(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117897 = c[0]; 
const Value t287733 = c2_117897; needObject(t287733); Value P15_117898 = get(t287733, NM(876), SITE(193957)); Value k_117899 = ({ const Value t287734[] = {TX(1399), Value((num(get(P15_117898, NM(12), SITE(193958))) - 0.5))}; construct(G.Way2_6036, t287734, uint32_t(2)); }); Value h4_117900 = ({ const Value t287735[] = {TX(3160), get(P15_117898, NM(715), SITE(193959))}; construct(G.Way2_6036, t287735, uint32_t(2)); }); double a2_117901 = (num(get(P15_117898, NM(715), SITE(193960))) - 1.1);
(void)({ const Value t287738 = ({ const Value t287736 = k_117899; ({ const Value t287737[] = {Value(Jmin(a2_117901, num(get(P15_117898, NM(4391), SITE(193961))))), Value(1.25), made(SHAPE(2957), {TX(178), TX(17259), made(SHAPE(160), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t287736, NM(1127), SITE(193962), t287737, uint32_t(3)); }); }); ({ const Value t287739[] = {Value(1.0)}; invoke(t287738, NM(169), SITE(193963), t287739, uint32_t(1)); }); });
Value t0_117902 = get(k_117899, NM(174), SITE(193964));
(void)({ const Value t287744 = ({ const Value t287742 = ({ const Value t287740 = k_117899; ({ const Value t287741[] = {TX(1375), Value(5.0), made(SHAPE(184), {TX(178), TX(17259)})}; invoke(t287740, NM(1131), SITE(193965), t287741, uint32_t(3)); }); }); ({ const Value t287743[] = {Value((num(get(P15_117898, NM(12), SITE(193966))) - 0.5)), Value(1.3), made(SHAPE(2957), {TX(178), TX(17259), made(SHAPE(160), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t287742, NM(1127), SITE(193967), t287743, uint32_t(3)); }); }); ({ const Value t287745[] = {Value(1.0)}; invoke(t287744, NM(101), SITE(193968), t287745, uint32_t(1)); }); });
(void)({ const Value t287752 = ({ const Value t287750 = ({ const Value t287748 = ({ const Value t287746 = h4_117900; ({ const Value t287747[] = {Value((num(t0_117902) - 0.3))}; invoke(t287746, NM(1142), SITE(193969), t287747, uint32_t(1)); }); }); ({ const Value t287749[] = {Value((-1.0))}; invoke(t287748, NM(169), SITE(193970), t287749, uint32_t(1)); }); }); ({ const Value t287751[] = {TX(1396), Value(5.2)}; invoke(t287750, NM(1131), SITE(193971), t287751, uint32_t(2)); }); }); invoke(t287752, NM(101), SITE(193972), nullptr, uint32_t(0)); });
return made(SHAPE(2960), {get(k_117899, NM(174), SITE(193973)), listed({listed({add(t0_117902, Value(0.1)), TX(1399), TX(17260)}), listed({add(t0_117902, Value(3.0)), TX(3160), TX(17261)})}), Value(array()), TX(17262), Value(function(w21813, "at", 1, {h4_117900, k_117899}, 2))});
}
// function 182575
Value w21855(const Call& c) { (void)c;      
return Value(1.0);
}
// tone2 182672
Value w21871(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118023 = c[0]; 
return get(({ const Value t288013 = ({ const Value t288012 = element(G.ROOMS4_6297, room9_118023); truthy(t288012) ? t288012 : ({ Value t288011 = G.ROOMS4_6297; element(t288011, element(G.SAME2_6295, room9_118023)); }); }); truthy(t288013) ? t288013 : get(G.ROOMS4_6297, NM(1525), SITE(194183)); }), NM(372), SITE(194184));
}
// load 183046
static Sleeper g21906(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_118118 = c[0]; Value room9_118119 = c[1]; Value only2_118120 = c[2]; 
Box* miss_118129 = box();
Value get_118121 = Value(function(w21907, "get", 2, {}, 2)); Value I2_118122 = ({ const Value t288382 = self; Value t288381 = get(t288382, NM(4399), SITE(194533)); if (!truthy(t288381)) { t288381 = get((co_await Wait{({ const Value t288383[] = {add(get(self, NM(4398), SITE(194535)), TX(17280)), TX(17281)}; call(get_118121, undefined, t288383, uint32_t(2)); })}), NM(3979), SITE(194536)); set(t288382, NM(4399), t288381, SITE(194534)); } t288381; }); Value mine7_118124 = (truthy(only2_118120) ? ({ const Value t288385 = ({ Arr* t288384 = array(1); spread(t288384, only2_118120); Value{t288384}; }); ({ const Value t288386[] = {Value(function(w21910, "", 1, {I2_118122}, 2))}; invoke(t288385, NM(206), SITE(194537), t288386, uint32_t(1)); }); }) : ({ const Value t288387 = global(NM(50), SITE(194538)); ({ const Value t288388[] = {I2_118122}; invoke(t288387, NM(112), SITE(194539), t288388, uint32_t(1)); }); })); Value s2_118125 = get(self, NM(268), SITE(194540)); Value new__118126 = Value(function(w21911, "new_", 1, {self}, 2));
Value l_118127 = ({ const Value t288390 = ({ const Value t288389[] = {mine7_118124}; call(new__118126, undefined, t288389, uint32_t(1)); }); ({ const Value t288391[] = {Value(function(w21913, "", 2, {I2_118122}, 2))}; invoke(t288390, NM(78), SITE(194541), t288391, uint32_t(1)); }); }); Value put7_118128 = Value(function(w21914, "put7", 2, {c2_118118, Value(reinterpret_cast<uint64_t>(miss_118129), 0), self}, 2));
miss_118129->v = Value(0.0);
Value some2_118130 = Value(function(w21915, "some2", 0, {l_118127, c2_118118, get_118121, put7_118128, Value(reinterpret_cast<uint64_t>(miss_118129), 0), self}, 2));
(void)(co_await Wait{({ const Value t288392 = global(NM(3240), SITE(194542)); ({ const Value t288393[] = {listed({call(some2_118130, undefined, nullptr, uint32_t(0)), call(some2_118130, undefined, nullptr, uint32_t(0)), call(some2_118130, undefined, nullptr, uint32_t(0))})}; invoke(t288392, NM(292), SITE(194543), t288393, uint32_t(1)); }); })});
Value theirs2_118131 = ({ const Value t288396 = (truthy(only2_118120) ? ({ Arr* t288394 = array(1); spread(t288394, only2_118120); Value{t288394}; }) : ({ const Value t288395 = element(G.NEEDS_6312, room9_118119); truthy(t288395) ? t288395 : Value(array()); })); ({ const Value t288397[] = {Value(function(w21916, "", 1, {I2_118122}, 2))}; invoke(t288396, NM(70), SITE(194544), t288397, uint32_t(1)); }); });
if (truthy(({ const Value t288399 = ({ const Value t288398 = lengthOf(theirs2_118131, SITE(194545)); !truthy(t288398) ? t288398 : Value(!truthy(get(s2_118125, NM(2098), SITE(194546)))); }); !truthy(t288399) ? t288399 : get(s2_118125, NM(818), SITE(194547)); }))) {
(void)(co_await Wait{({ const Value t288400 = s2_118125; ({ const Value t288401[] = {({ const Value t288402 = get(s2_118125, NM(104), SITE(194548)); !t288402.none() ? t288402 : TX(49); })}; invoke(t288400, NM(818), SITE(194549), t288401, uint32_t(1)); }); })});
}
for (Walk t288403(({ const Value t288404[] = {({ const Value t288405 = theirs2_118131; ({ const Value t288406[] = {Value(function(w21917, "", 1, {s2_118125}, 2))}; invoke(t288405, NM(206), SITE(194550), t288406, uint32_t(1)); }); })}; call(new__118126, undefined, t288404, uint32_t(1)); })); t288403.next();) { Value n3_118151 = t288403.now();
if (equal(get(self, NM(2178), SITE(194551)), c2_118118)) {
{
Value b_118152 = (co_await Wait{({ const Value t288407 = s2_118125; ({ const Value t288408[] = {n3_118151}; invoke(t288407, NM(1321), SITE(194552), t288408, uint32_t(1)); }); })});
(void)({ const Value t288409[] = {n3_118151, ({ const Value t288414 = b_118152; !truthy(t288414) ? t288414 : (co_await Wait{({ const Value t288412 = f21908(({ const Value t288410 = b_118152; ({ const Value t288411[] = {Value(0.0)}; invoke(t288410, NM(74), SITE(194553), t288411, uint32_t(1)); }); }), c2_118118); ({ const Value t288413[] = {Value(function(w21918, "", 0, {}, 2))}; invoke(t288412, NM(2816), SITE(194554), t288413, uint32_t(1)); }); })}); })}; call(put7_118128, undefined, t288409, uint32_t(2)); });
}
} else {
(void)({ const Value t288415 = get(self, NM(2254), SITE(194555)); ({ const Value t288416[] = {n3_118151}; invoke(t288415, NM(115), SITE(194556), t288416, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t288417 = miss_118129->v; !truthy(t288417) ? t288417 : Value(equal(get(self, NM(2178), SITE(194557)), c2_118118)); }))) {
throw Thrown{({ const Value t288418[] = {add(miss_118129->v, TX(17282))}; construct(global(NM(1611), SITE(194558)), t288418, uint32_t(1)); })};
}
co_return undefined;
}
Value w21906(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21906(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at 183431
Value w21957(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_118278 = c[0]; 
return made(SHAPE(2942), {made(SHAPE(3014), {TX(3158), get(get(self, NM(142), SITE(195110)), NM(715), SITE(195111)), Value(1.0), TX(4391), t_118278, made(SHAPE(2935), {listed({Value(0.34), Value(0.06)}), Value((less(t_118278, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w21958, "", 1, {self}, 2))})});
}
// w 183553
Value w21976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t289209 = ({ const Value t289208 = ({ Value t289203; t289203 = ({ const Value t289204 = get(self, NM(103), SITE(195339)); if (t289204.none()) goto L289202; get(t289204, NM(4), SITE(195340)); }); L289202: t289203; }); truthy(t289208) ? t289208 : ({ Value t289206; t289206 = ({ const Value t289207 = get(self, NM(111), SITE(195341)); if (t289207.none()) goto L289205; element(t289207, 0.0); }); L289205: t289206; }); }); truthy(t289209) ? t289209 : Value(0.0); });
}
// play 184045
Value w22079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_118625 = c[0]; Value id_118626 = c[1]; Value room9_118627 = c[2]; Value act5_118628 = c[3]; Value o_118629 = c[4]; 
return ({ const Value t290223 = global(NM(50), SITE(196352)); ({ const Value t290224[] = {Value(function(w22080, "", 0, {room9_118627, next3_118625, id_118626, act5_118628, o_118629, self}, 2)), made(SHAPE(3034), {Value(num(id_118626)), room9_118627, act5_118628, o_118629})}; invoke(t290223, NM(55), SITE(196353), t290224, uint32_t(2)); }); });
}
// props 184275
Value w22117(const Call& c) { (void)c;     Value q2_118733 = c[0]; Value c2_118734 = c[1]; Value t_118735 = c[2]; Value kick_118736 = c[3]; 
return made(SHAPE(3037), {({ Arr* t290483 = array(2); t290483->push(Value(function(w22118, "", 1, {q2_118733, c2_118734, t_118735}, 2))); spread(t290483, (truthy(get(q2_118733, NM(280), SITE(196583))) ? listed({Value(function(w22119, "", 1, {c2_118734, t_118735, kick_118736}, 2))}) : Value(array()))); Value{t290483}; }), (truthy(get(q2_118733, NM(1998), SITE(196585))) ? listed({Value(function(w22122, "", 1, {c2_118734}, 2))}) : (truthy(get(q2_118733, NM(2490), SITE(196584))) ? listed({Value(function(w22123, "", 1, {c2_118734, t_118735, kick_118736}, 2))}) : Value(array()))), (truthy(get(q2_118733, NM(4427), SITE(196595))) ? listed({made(SHAPE(1167), {TX(4734), (truthy(get(get(get(c2_118734, NM(876), SITE(196592)), NM(81), SITE(196593)), NM(2456), SITE(196594))) ? add(get(get(get(get(c2_118734, NM(876), SITE(196586)), NM(81), SITE(196587)), NM(2456), SITE(196588)), NM(7), SITE(196589)), Value(0.42)) : get(get(c2_118734, NM(876), SITE(196590)), NM(61), SITE(196591))), Value(1.0), ((Jmod(num(t_118735), 6.0) < 4.4) ? TX(1396) : TX(925)), Value(Jmod(num(t_118735), 6.0)), Value(1.0)})}) : Value(array()))});
}
// round 184426
Value w22139(const Call& c) { Globals& G = *now_; (void)c;     Value d_118789 = c[0]; 
return made(SHAPE(2964), {TX(17367), listed({({ const Value t290560[] = {d_118789, Value(function(w22140, "", 1, {d_118789}, 2))}; call(G.scene2_6352, undefined, t290560, uint32_t(2)); })})});
}
// function 184891
Value w22214(const Call& c) { (void)c;   const Value o_118953 = c.fn->held_()[0];  Value x_118954 = c[0]; Value k_118955 = c[1]; 
return f1100(x_118954, TX(1482), Value(0.0), Value(0.0), k_118955, ({ Obj* t291031 = object(2); t291031->put(NM(4), Value(1.0)); copyInto(t291031, o_118953); Value{t291031}; }));
}
// land2 186426
Value f22397(double i_119851) { Globals& G = *now_; 
double s2_119852 = double(i32((i_119851 / 10.0)) | i32(0.0)); double q2_119853 = Jmod(i_119851, 10.0);
return ({ const Value t293389[] = {f22396(s2_119852), Value((num(element(G.LOTTIME_6443, s2_119852)) - 0.02)), Value(((q2_119853 + 1.0) / 10.0))}; call(G.mix34_6449, undefined, t293389, uint32_t(3)); });
}
// steam3 187439
Value w22545(const Call& c) { Globals& G = *now_; (void)c;     Value p_120429 = c[0]; Value t_120430 = c[1]; Value a2_120431 = c[2]; Value y_120432 = c[3]; Value t294707 = c[4]; if (t294707.undef()) t294707 = Value(3.0); Value n3_120433 = t294707; 
return ({ const Value t294708[] = {p_120429, t_120430, a2_120431, y_120432, n3_120433, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_6537, undefined, t294708, uint32_t(12)); });
}
// function 187858
Value w22605(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120633 = c.fn->held_()[0];  Value p2_120643 = c[0]; 
(void)({ const Value t295292[] = {p2_120643}; call(G.bench_2437, undefined, t295292, uint32_t(1)); });
(void)({ const Value t295293 = p2_120643; ({ const Value t295294[] = {Value(0.5), Value(0.88), Value(function(w22606, "", 1, {q2_120633}, 2)), Value(0.0), Value(0.72)}; invoke(t295293, NM(664), SITE(199900), t295294, uint32_t(5)); }); });
(void)({ const Value t295295 = p2_120643; ({ const Value t295296[] = {Value(1.2), Value(0.88), Value(function(w22607, "", 1, {}, 2))}; invoke(t295295, NM(664), SITE(199901), t295296, uint32_t(3)); }); });
return undefined;
}
// function 188307
Value w22683(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120844 = c[0]; 
(void)({ const Value t295821 = p2_120844; ({ const Value t295822[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t295821, NM(239), SITE(200112), t295822, uint32_t(3)); }); });
(void)({ const Value t295823 = p2_120844; ({ const Value t295824[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1865)}; invoke(t295823, NM(124), SITE(200113), t295824, uint32_t(2)); }); });
(void)({ const Value t295825 = p2_120844; ({ const Value t295826[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4353), G.INK21_6520, Value(0.02)}; invoke(t295825, NM(61), SITE(200114), t295826, uint32_t(7)); }); });
(void)({ const Value t295827 = p2_120844; ({ const Value t295828[] = {Value(0.12), Value(0.1), Value(0.05), TX(4161)}; invoke(t295827, NM(171), SITE(200115), t295828, uint32_t(4)); }); });
(void)({ const Value t295829 = p2_120844; ({ const Value t295830[] = {Value(0.26), Value(0.08), Value(0.03), TX(1840)}; invoke(t295829, NM(171), SITE(200116), t295830, uint32_t(4)); }); });
(void)({ const Value t295831 = p2_120844; ({ const Value t295832[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1864), Value(0.025)}; invoke(t295831, NM(117), SITE(200117), t295832, uint32_t(3)); }); });
(void)({ const Value t295833 = p2_120844; ({ const Value t295834[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(4161)}; invoke(t295833, NM(61), SITE(200118), t295834, uint32_t(5)); }); });
return undefined;
}
// doomoffer 188506
Value w22716(const Call& c) { (void)c;     Value q2_120931 = c[0]; 
return made(SHAPE(3089), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4709), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4721), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(12012), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w22717, "back", 3, {}, 2)), Value(function(w22720, "live", 2, {q2_120931}, 2))});
}
// function 188523
Value w22718(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120935 = c[0]; 
(void)({ const Value t296135 = p2_120935; ({ const Value t296136[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(12120), G.INK21_6520, Value(0.01)}; invoke(t296135, NM(61), SITE(200218), t296136, uint32_t(7)); }); });
{ Box* i_120936 = box(Value(0.0));
for (bool t296137 = false;; t296137 = true) { if (t296137) { i_120936 = box(i_120936->v); (i_120936->v = Value((num(i_120936->v) + 1.0)));
 } if (!less(i_120936->v, Value(7.0), 0)) break;
(void)({ const Value t296138 = p2_120935; ({ const Value t296139[] = {Value((0.14 + (num(i_120936->v) * 0.16))), Value(0.16), Value(function(w22719, "", 1, {Value(reinterpret_cast<uint64_t>(i_120936), 0)}, 2)), Value(0.0)}; invoke(t296138, NM(664), SITE(200219), t296139, uint32_t(4)); }); });
} }
return undefined;
}
// ramp 189877
Value w22915(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(5030), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w22916, "back", 3, {}, 2)), Value(function(w22917, "live", 3, {}, 2)), Value(function(w22918, "over", 1, {}, 2))});
}
// slipOf 190421
Value w23001(const Call& c) { (void)c;     Value p_121768 = c[0]; Value a2_121769 = c[1]; Value b_121770 = c[2]; Value rot_121771 = c[3]; Value f3_121772 = c[4]; 
return ({ const Value t298396 = p_121768; ({ const Value t298397[] = {a2_121769, b_121770, Value(function(w23002, "", 1, {f3_121772}, 2)), rot_121771}; invoke(t298396, NM(664), SITE(201314), t298397, uint32_t(4)); }); });
}
// function 190728
Value w23072(const Call& c) { (void)c;   const double spin_121994 = num(c.fn->held_()[0]);  Value p2_121995 = c[0]; 
return ({ const Value t298948 = p2_121995; ({ const Value t298949[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(3192), {Value(1.0), Value(1.0), Value(false), Value(spin_121994), Value(0.0)})}; invoke(t298948, NM(1137), SITE(201565), t298949, uint32_t(5)); }); });
}
// say 191256
Value w23184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122330 = c[0]; Value s2_122331 = c[1]; 
(void)({ const double t299739 = 0.0; set(self, NM(2024), Value(t299739), SITE(201973)); t299739; });
(void)({ const bool t299740 = true; set(self, NM(1390), Value(t299740), SITE(201974)); t299740; });
(void)({ const Value t299741 = who3_122330; set(self, NM(425), t299741, SITE(201975)); t299741; });
(void)({ const Value t299742 = get(self, NM(174), SITE(201976)); set(self, NM(123), t299742, SITE(201977)); t299742; });
(void)({ const Value t299743 = add(get(self, NM(174), SITE(201978)), s2_122331); set(self, NM(1081), t299743, SITE(201979)); t299743; });
if (truthy(({ const Value t299745 = who3_122330; !truthy(t299745) ? t299745 : Value(({ Value t299744 = element(get(self, NM(177), SITE(201980)), who3_122330); equal(t299744, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t299747 = get(self, NM(177), SITE(201982)); ({ const Value t299746 = get(self, NM(174), SITE(201981)); put(t299747, who3_122330, t299746); t299746; }); });
}
if ((!truthy(who3_122330) && ({ Value t299748 = get(get(self, NM(177), SITE(201983)), NM(2215), SITE(201984)); !equal(t299748, ({ 0.0; undefined; })); }))) {
(void)({ const Value t299750 = self; Value t299749 = get(t299750, NM(2335), SITE(201985)); if (t299749.none()) { t299749 = get(self, NM(174), SITE(201987)); set(t299750, NM(2335), t299749, SITE(201986)); } t299749; });
}
return undefined;
}
// act 191296
Value w23192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_122343 = c[0]; Value t_122344 = c[1]; Value who3_122345 = c[2]; Value a2_122346 = c[3]; Value t299779 = c[4]; if (t299779.undef()) t299779 = Value(object()); Value o_122347 = t299779; Value t299780 = c[5]; if (t299780.undef()) t299780 = Value(0.0); Value y_122348 = t299780; 
if ((!truthy(get(o_122347, NM(1832), SITE(202012))) && !truthy(({ const Value t299781 = self; ({ const Value t299782[] = {who3_122345}; invoke(t299781, NM(84), SITE(202013), t299782, uint32_t(1)); }); })))) {
return null;
}
Value on14_122349 = ({ const Value t299783 = self; ({ const Value t299784[] = {who3_122345, t_122344}; invoke(t299783, NM(2503), SITE(202014), t299784, uint32_t(2)); }); });
Value x_122350 = a2_122346; Value go4_122351 = Value(object());
if (truthy(({ const bool t299790 = ({ Value t299785 = get(o_122347, NM(1764), SITE(202015)); !equal(t299785, ({ 0.0; undefined; })); }); !t299790 ? Value(t299790) : ({ Value t299787; t299787 = ({ const Value t299788 = get(self, NM(501), SITE(202016)); if (t299788.none()) goto L299786; ({ const Value t299789[] = {who3_122345}; invoke(t299788, NM(84), SITE(202017), t299789, uint32_t(1)); }); }); L299786: t299787; }); }))) {
} else {
if ((({ Value t299791 = get(o_122347, NM(1764), SITE(202018)); !equal(t299791, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1820), SITE(202019))))) {
{
Value f3_122356 = element(get(self, NM(177), SITE(202020)), who3_122345);
if (equal(f3_122356, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(780), SITE(202021)))) {
{
Value u_122357 = ({ const Value t299792[] = {Value(((num(t_122344) - num(f3_122356)) / 2.2))}; call(G.clamp62_6576, undefined, t299792, uint32_t(1)); }); double v_122358 = (1.0 - Jpow((1.0 - num(u_122357)), 2.0));
(void)(x_122350 = ({ const Value t299793[] = {get(o_122347, NM(1764), SITE(202022)), a2_122346, Value(v_122358)}; call(G.mix38_6577, undefined, t299793, uint32_t(3)); }));
if ((less(u_122357, Value(1.0), 0) && !truthy(get(o_122347, NM(801), SITE(202023))))) {
(void)(go4_122351 = made(SHAPE(3214), {Value(({ double t299794 = (num(x_122350) * 4.8); (t299794 * Jsign((num(a2_122346) - num(get(o_122347, NM(1764), SITE(202024)))))); })), Value((truthy(get(o_122347, NM(84), SITE(202025))) ? 1.0 : 0.0)), Value(Jsign((num(a2_122346) - num(get(o_122347, NM(1764), SITE(202026))))))}));
}
}
}
}
} else {
if (({ Value t299795 = get(o_122347, NM(1764), SITE(202027)); !equal(t299795, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_122352 = ({ Value t299797; t299797 = ({ const Value t299798 = get(self, NM(4448), SITE(202028)); if (t299798.none()) goto L299796; element(t299798, who3_122345); }); L299796: t299797; }); Value own9_122353 = element(G.DOES_6639, does_122352); Value pose4_122354 = (truthy(does_122352) ? ({ const Value t299802 = ({ Value t299800; t299800 = ({ const Value t299801 = own9_122353; if (t299801.none()) goto L299799; get(t299801, NM(361), SITE(202029)); }); L299799: t299800; }); truthy(t299802) ? t299802 : does_122352; }) : (truthy(on14_122349) ? ({ const Value t299805 = ({ const Value t299804 = get(o_122347, NM(1173), SITE(202030)); truthy(t299804) ? t299804 : ({ Value t299803 = G.SAY7_6638; element(t299803, get(o_122347, NM(361), SITE(202031))); }); }); truthy(t299805) ? t299805 : (truthy(get(o_122347, NM(801), SITE(202032))) ? TX(1464) : TX(497)); }) : get(o_122347, NM(361), SITE(202033)))); Value q2_122355 = ({ Obj* t299806 = object(7); copyInto(t299806, ({ const Value t299807[] = {who3_122345}; call(G.LOOK9_6582, undefined, t299807, uint32_t(1)); })); copyInto(t299806, o_122347); copyInto(t299806, (truthy(get(o_122347, NM(310), SITE(202034))) ? made(SHAPE(3215), {Value(0.0), TX(18616), Value(0.0)}) : Value(0.0))); t299806->put(NM(361), pose4_122354); t299806->put(NM(174), add(t_122344, Value((num(lengthOf(who3_122345, SITE(202035))) * 1.7)))); copyInto(t299806, own9_122353); copyInto(t299806, go4_122351); Value{t299806}; });
if (truthy(({ const Value t299808 = on14_122349; !truthy(t299808) ? t299808 : Value(equal(get(o_122347, NM(361), SITE(202036)), TX(1463))); }))) {
(void)({ const double t299809 = 0.0; set(q2_122355, NM(84), Value(t299809), SITE(202037)); t299809; });
}
if (truthy(get(o_122347, NM(1499), SITE(202038)))) {
(void)({ const Value t299810 = p_122343; ({ const Value t299811[] = {x_122350, Value(0.3), Value(0.3), Value(0.04)}; invoke(t299810, NM(239), SITE(202039), t299811, uint32_t(4)); }); });
}
(void)({ const Value t299812[] = {p_122343, x_122350, who3_122345, q2_122355, ({ const Value t299813 = y_122348; truthy(t299813) ? t299813 : Value((truthy(get(o_122347, NM(1499), SITE(202040))) ? 0.001 : 0.0)); })}; call(G.man2_6530, undefined, t299812, uint32_t(5)); });
if (truthy(get(o_122347, NM(310), SITE(202041)))) {
(void)({ const Value t299814[] = {p_122343, x_122350, y_122348, Value(function(w23193, "", 2, {o_122347}, 2))}; call(G.px2_6402, undefined, t299814, uint32_t(4)); });
}
return x_122350;
}
// point 191576
Value w23225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_122447 = ({ const Value t300209 = get(self, NM(191), SITE(202481)); ({ const Value t300210[] = {TX(18644)}; invoke(t300209, NM(2575), SITE(202482), t300210, uint32_t(1)); }); });
(void)({ Value t300212; t300212 = ({ const Value t300213 = b_122447; if (t300213.none()) goto L300211; ({ const Value t300214[] = {made(SHAPE(3049), {Value(true)})}; invoke(t300213, NM(3736), SITE(202483), t300214, uint32_t(1)); }); }); L300211: t300212; });
return undefined;
}
// shifting 191725
Value w23268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_122564 = get(self, NM(296), SITE(202781)); bool auto3_122565 = !truthy(({ Value t300520; t300520 = get(({ const Value t300522 = ({ Value t300521 = G.LEVELS3_4795; element(t300521, get(get(V5_122564, NM(103), SITE(202782)), NM(702), SITE(202783))); }); if (t300522.none()) goto L300519; get(t300522, NM(76), SITE(202784)); }), NM(476), SITE(202785)); L300519: t300520; })); Value b_122566 = ({ const Value t300532 = ({ Value t300524; t300524 = get(({ const Value t300525 = get(V5_122564, NM(3851), SITE(202786)); const Value t300526 = get(t300525, NM(4434), SITE(202787)); if (t300526.none()) goto L300523; call(t300526, t300525, nullptr, uint32_t(0)); }), NM(695), SITE(202788)); L300523: t300524; }); truthy(t300532) ? t300532 : (auto3_122565 ? Value(0.0) : ({ const Value t300531 = ({ Value t300528; t300528 = get(({ const Value t300530 = ({ Value t300529 = G.LEVELS3_4795; element(t300529, get(get(V5_122564, NM(103), SITE(202789)), NM(702), SITE(202790))); }); if (t300530.none()) goto L300527; get(t300530, NM(76), SITE(202791)); }), NM(476), SITE(202792)); L300527: t300528; }); truthy(t300531) ? t300531 : Value(1.0); })); }); Value l_122567 = ({ Arr* t300533 = array(3); spread(t300533, (auto3_122565 ? listed({listed({Value(0.0), TX(5163)})}) : Value(array()))); t300533->push(listed({Value(1.0), TX(5160)})); t300533->push(listed({Value(2.0), TX(18701)})); Value{t300533}; });
return glue({TX(18702), (auto3_122565 ? TX(18703) : TX(18704)), TX(5097), ({ const Value t300536 = ({ const Value t300534 = l_122567; ({ const Value t300535[] = {Value(function(w23269, "", 1, {b_122566}, 2))}; invoke(t300534, NM(16), SITE(202793), t300535, uint32_t(1)); }); }); ({ const Value t300537[] = {TX(2)}; invoke(t300536, NM(17), SITE(202794), t300537, uint32_t(1)); }); }), TX(2848)});
}
// pack 192023
Value w23311(const Call& c) { (void)c;     Value p_122779 = c[0]; Value a2_122780 = c[1]; Value y_122781 = c[2]; 
return ({ const Value t300994 = p_122779; ({ const Value t300995[] = {a2_122780, y_122781, Value(function(w23312, "", 1, {}, 2)), Value(0.1)}; invoke(t300994, NM(664), SITE(203038), t300995, uint32_t(4)); }); });
}
// fit4 192036
Value w23315(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122791 = c[0]; Value w_122792 = c[1]; 
return Value(Jmax(num(w_122792), (num(add(({ const Value t301011[] = {get(q2_122791, NM(1062), SITE(203042))}; call(G.long3_6532, undefined, t301011, uint32_t(1)); }), w_122792)) - 4.6)));
}
// open 192572
Value w23429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_5988, NM(1634), SITE(203424)))) {
{
(void)({ const Value t301681 = get(G.Runs_5988, NM(1634), SITE(203425)); set(self, NM(1634), t301681, SITE(203426)); t301681; });
(void)({ const Value t301682 = TX(2); set(G.Runs_5988, NM(1634), t301682, SITE(203427)); t301682; });
}
}
(void)({ const Value t301685 = ({ const Value t301683 = get(get(self, NM(3851), SITE(203428)), NM(1637), SITE(203429)); ({ const Value t301684[] = {TX(5100), null}; invoke(t301683, NM(75), SITE(203430), t301684, uint32_t(2)); }); }); set(self, NM(103), t301685, SITE(203431)); t301685; });
if (truthy(({ const Value t301687 = get(self, NM(103), SITE(203432)); !truthy(t301687) ? t301687 : Value(({ Value t301686 = get(get(self, NM(103), SITE(203433)), NM(296), SITE(203434)); !equal(t301686, Value(G.VERSION_5702)); })); }))) {
(void)({ const Value t301688 = f5960(get(self, NM(103), SITE(203435))); set(self, NM(103), t301688, SITE(203436)); t301688; });
}
if (truthy(get(self, NM(103), SITE(203437)))) {
(void)f5954(get(self, NM(103), SITE(203438)));
}
(void)({ const Value t301689 = self; invoke(t301689, NM(1111), SITE(203439), nullptr, uint32_t(0)); });
(void)({ const Value t301690 = listed({TX(3166)}); set(self, NM(81), t301690, SITE(203440)); t301690; });
if (equal(({ Value t301692; t301692 = ({ const Value t301694 = ({ const Value t301693 = get(self, NM(103), SITE(203441)); if (t301693.none()) goto L301691; get(t301693, NM(2240), SITE(203442)); }); if (t301694.none()) goto L301691; get(t301694, NM(83), SITE(203443)); }); L301691: t301692; }), TX(3297))) {
(void)({ const Value t301695 = self; invoke(t301695, NM(4464), SITE(203444), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t301697; t301697 = ({ const Value t301699 = ({ const Value t301698 = get(self, NM(103), SITE(203445)); if (t301698.none()) goto L301696; get(t301698, NM(2240), SITE(203446)); }); if (t301699.none()) goto L301696; get(t301699, NM(176), SITE(203447)); }); L301696: t301697; }))) {
{
(void)eraseName(get(get(self, NM(103), SITE(203448)), NM(2240), SITE(203449)), NM(176));
(void)({ const Value t301701 = ({ Value t301700 = get(self, NM(103), SITE(203450)); f5910(t301700, made(SHAPE(3243), {null, Value(0.0)})); }); set(self, NM(103), t301701, SITE(203451)); t301701; });
(void)({ const Value t301702 = self; invoke(t301702, NM(35), SITE(203452), nullptr, uint32_t(0)); });
(void)({ const Value t301703 = TX(18888); set(self, NM(1634), t301703, SITE(203453)); t301703; });
}
}
}
(void)({ const Value t301704 = null; set(self, NM(596), t301704, SITE(203454)); t301704; });
(void)({ const Value t301705 = self; invoke(t301705, NM(2335), SITE(203455), nullptr, uint32_t(0)); });
(void)({ const Value t301706 = get(self, NM(4460), SITE(203456)); invoke(t301706, NM(1140), SITE(203457), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(103), SITE(203458)))) {
(void)({ const Value t301707 = self; invoke(t301707, NM(2096), SITE(203459), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(767), SITE(203460)), NM(220), SITE(203461)))) {
(void)({ const Value t301708 = get(self, NM(767), SITE(203462)); invoke(t301708, NM(1049), SITE(203463), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2236), SITE(203464)), NM(220), SITE(203465)))) {
(void)({ const Value t301709 = get(self, NM(2236), SITE(203466)); invoke(t301709, NM(1049), SITE(203467), nullptr, uint32_t(0)); });
}
(void)({ const Value t301710 = self; invoke(t301710, NM(451), SITE(203468), nullptr, uint32_t(0)); });
return undefined;
}
// function 192961
Value w23480(const Call& c) { (void)c;   const Value e_123137 = c.fn->held_()[0];  Value t_123153 = c[0]; 
return ({ const Value t302257 = get(e_123137, NM(107), SITE(204145)); ({ const Value t302258[] = {t_123153}; invoke(t302257, NM(443), SITE(204146), t302258, uint32_t(1)); }); });
}
// function 193101
Value w23555(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123311 = c[0]; 
return ({ const Value t302811 = self; ({ const Value t302812[] = {c2_123311}; invoke(t302811, NM(1494), SITE(204670), t302812, uint32_t(1)); }); });
}
// function 193177
Value w23593(const Call& c) { (void)c;   const Value g_123409 = c.fn->held_()[0];   
return glue({TX(19109), ({ const Value t303040 = ({ const Value t303038 = get(g_123409, NM(100), SITE(204925)); ({ const Value t303039[] = {Value(function(w23594, "", 1, {}, 2))}; invoke(t303038, NM(16), SITE(204926), t303039, uint32_t(1)); }); }); ({ const Value t303041[] = {TX(2)}; invoke(t303040, NM(17), SITE(204927), t303041, uint32_t(1)); }); }), TX(2848)});
}
// function 193216
Value w23616(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_123446 = c.fn->held_()[0]; const Value main_123447 = c.fn->held_()[1]; const Value v_123444 = c.fn->held_()[2];  Value g_123452 = c[0]; Value k_123453 = c[1]; 
if (!looseEqual(get(g_123452, NM(1388), SITE(205107)), null)) {
{
(void)({ const Value t303226 = out10_123446; ({ const Value t303227[] = {glue({(truthy(get(g_123452, NM(107), SITE(205109))) ? glue({TX(19146), ({ const Value t303228[] = {get(g_123452, NM(107), SITE(205108))}; call(G.h3_6722, undefined, t303228, uint32_t(1)); }), TX(2848)}) : TX(2)), TX(19147), ({ const Value t303231 = ({ const Value t303229 = get(g_123452, NM(2168), SITE(205110)); ({ const Value t303230[] = {Value(function(w23617, "", 1, {g_123452, self}, 2))}; invoke(t303229, NM(16), SITE(205111), t303230, uint32_t(1)); }); }); ({ const Value t303232[] = {TX(2)}; invoke(t303231, NM(17), SITE(205112), t303232, uint32_t(1)); }); }), TX(2848)})}; invoke(t303226, NM(2), SITE(205113), t303227, uint32_t(1)); }); });
return undefined;
}
}
Value l_123454 = ({ const Value t303233 = get(g_123452, NM(2168), SITE(205114)); ({ const Value t303234[] = {Value(function(w23618, "", 1, {main_123447}, 2))}; invoke(t303233, NM(70), SITE(205115), t303234, uint32_t(1)); }); });
if (equal(get(g_123452, NM(83), SITE(205116)), TX(2743))) {
{
Value c2_123458 = element(l_123454, 0.0);
(void)({ const Value t303235 = out10_123446; ({ const Value t303236[] = {glue({TX(19148), Value((num(({ const Value t303237 = get(self, NM(100), SITE(205117)); ({ const Value t303238[] = {c2_123458}; invoke(t303237, NM(2), SITE(205118), t303238, uint32_t(1)); }); })) - 1.0)), TX(18625), ({ const Value t303239[] = {get(g_123452, NM(107), SITE(205119))}; call(G.h3_6722, undefined, t303239, uint32_t(1)); }), TX(6835), ({ const Value t303240[] = {g_123452}; call(G.pic3_6715, undefined, t303240, uint32_t(1)); }), TX(17600), ({ const Value t303241[] = {get(g_123452, NM(39), SITE(205120))}; call(G.h3_6722, undefined, t303241, uint32_t(1)); }), TX(66), (truthy(get(g_123452, NM(1055), SITE(205122))) ? ({ const Value t303242[] = {get(g_123452, NM(1055), SITE(205121))}; call(G.bars6_6728, undefined, t303242, uint32_t(1)); }) : TX(2)), TX(5149)})}; invoke(t303235, NM(2), SITE(205123), t303236, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_123452, NM(83), SITE(205124)), TX(4931))) {
{
(void)({ const Value t303243 = out10_123446; ({ const Value t303244[] = {glue({TX(19149), ({ const Value t303245[] = {get(g_123452, NM(107), SITE(205125))}; call(G.h3_6722, undefined, t303245, uint32_t(1)); }), TX(19150), ({ const Value t303246[] = {get(g_123452, NM(1137), SITE(205126))}; call(G.h3_6722, undefined, t303246, uint32_t(1)); }), TX(19151), ({ const Value t303247[] = {g_123452}; call(G.pic3_6715, undefined, t303247, uint32_t(1)); }), TX(19152), ({ const Value t303248[] = {get(g_123452, NM(39), SITE(205127))}; call(G.h3_6722, undefined, t303248, uint32_t(1)); }), TX(19023)})}; invoke(t303243, NM(2), SITE(205128), t303244, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_123452, NM(1990), SITE(205129)))) {
{
Value x_123459 = ({ const Value t303249 = self; ({ const Value t303250[] = {({ Value t303253 = ({ Value t303252 = get(v_123444, NM(2170), SITE(205130)); add(t303252, ({ const Value t303251 = get(v_123444, NM(495), SITE(205131)); !t303251.none() ? t303251 : TX(2); })); }); add(t303253, get(g_123452, NM(107), SITE(205132))); }), get(g_123452, NM(107), SITE(205133)), ({ const Value t303254 = get(g_123452, NM(595), SITE(205134)); truthy(t303254) ? t303254 : TX(2); }), get(g_123452, NM(39), SITE(205135)), Value(function(w23619, "", 0, {l_123454, self}, 2)), Value(true)}; invoke(t303249, NM(4477), SITE(205136), t303250, uint32_t(6)); }); });
if (truthy(({ Value t303256; t303256 = ({ const Value t303258 = ({ Value t303257 = get(v_123444, NM(2171), SITE(205137)); element(t303257, (num(k_123453) - 1.0)); }); if (t303258.none()) goto L303255; get(t303258, NM(1990), SITE(205138)); }); L303255: t303256; }))) {
(void)({ double t303264 = (num(lengthOf(out10_123446, SITE(205141))) - 1.0); ({ const Value t303263 = add(add(({ const Value t303261 = ({ const Value t303259 = out10_123446; ({ const Value t303260[] = {Value((-1.0))}; invoke(t303259, NM(81), SITE(205139), t303260, uint32_t(1)); }); }); ({ const Value t303262[] = {Value(0.0), Value((-6.0))}; invoke(t303261, NM(74), SITE(205140), t303262, uint32_t(2)); }); }), x_123459), TX(2848)); put(out10_123446, Value(t303264), t303263); t303263; }); });
} else {
(void)({ const Value t303265 = out10_123446; ({ const Value t303266[] = {glue({TX(18668), x_123459, TX(2848)})}; invoke(t303265, NM(2), SITE(205142), t303266, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t303268 = ({ const Value t303267 = get(g_123452, NM(39), SITE(205143)); truthy(t303267) ? t303267 : lengthOf(l_123454, SITE(205144)); }); truthy(t303268) ? t303268 : get(g_123452, NM(869), SITE(205145)); }))) {
(void)({ const Value t303269 = out10_123446; ({ const Value t303270[] = {({ const Value t303271 = self; ({ const Value t303272[] = {g_123452, l_123454}; invoke(t303271, NM(476), SITE(205146), t303272, uint32_t(2)); }); })}; invoke(t303269, NM(2), SITE(205147), t303270, uint32_t(1)); }); });
}
}
return undefined;
}
// function 193287
Value w23632(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_123480 = c.fn->held_()[0]; const Value l_123482 = c.fn->held_()[1]; const Value q2_123478 = c.fn->held_()[2]; const Value room9_123481 = c.fn->held_()[3]; const Value again4_123479 = c.fn->held_()[4];  Value ok2_123485 = c[0]; 
Box* on14_123487 = box();
if (((!truthy(ok2_123485) || !equal(me_123480, get(self, NM(639), SITE(205203)))) || !truthy(({ const Value t303347 = l_123482; ({ const Value t303348[] = {Value(function(w23633, "", 1, {q2_123478, self}, 2))}; invoke(t303347, NM(597), SITE(205204), t303348, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_123486 = box(Value(0.0));
(void)({ const Value t303349 = get(q2_123478, NM(80), SITE(205205)); set(self, NM(2116), t303349, SITE(205206)); t303349; });
on14_123487->v = Value(function(w23634, "on14", 0, {me_123480, Value(reinterpret_cast<uint64_t>(k_123486), 0), l_123482, q2_123478, room9_123481, Value(reinterpret_cast<uint64_t>(on14_123487), 0), self}, 2));
(void)({ const Value t303351 = ({ const Value t303350[] = {on14_123487->v, Value((truthy(again4_123479) ? 0.0 : 900.0))}; call(global(NM(223), SITE(205207)), undefined, t303350, uint32_t(2)); }); set(self, NM(113), t303351, SITE(205208)); t303351; });
return undefined;
}
// tankful 193605
Value w23669(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123534 = c[0]; 
Value l_123535 = (((({ Value t303522 = G.filled2_6784; equal(t303522, get(G.S43_6763, NM(495), SITE(205402))); }) && ({ Value t303523 = get(G.S43_6763, NM(2531), SITE(205403)); equal(t303523, get(G.S43_6763, NM(495), SITE(205404))); })) && less(get(get(G.host4_6744, NM(219), SITE(205405)), NM(2585), SITE(205406)), Value(0.0), 1)) ? get(get(G.host4_6744, NM(219), SITE(205396)), NM(2585), SITE(205397)) : (less(({ Value t303521 = G.tanks_6785; element(t303521, get(G.S43_6763, NM(495), SITE(205401))); }), Value(0.0), 1) ? ({ Value t303519 = G.tanks_6785; element(t303519, get(G.S43_6763, NM(495), SITE(205398))); }) : Value(({ double t303520 = ((70.0 + (10.0 * chance())) / 100.0); (t303520 * (less(get(c2_123534, NM(2518), SITE(205400)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_123534, NM(778), SITE(205399))))))); }))));
(void)(G.filled2_6784 = get(G.S43_6763, NM(495), SITE(205407)));
return Value(Jmin(num(get(get(c2_123534, NM(775), SITE(205408)), NM(130), SITE(205409))), num(l_123535)));
}
// rivalData 193711
Value w23681(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6763, NM(2551), SITE(205440));
}
// keyUp 194714
Value w23777(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6910)) {
{
(void)({ const Value t304378[] = {G.keyT_6910}; call(global(NM(1327), SITE(206196)), undefined, t304378, uint32_t(1)); });
(void)(G.keyT_6910 = Value(0.0));
if (equal(G.keyIs_6911, TX(3026))) {
if (truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t304379[] = {Value(true)}; call(G.crank7_6924, undefined, t304379, uint32_t(1)); });
 } else { (void)({ const Value t304380[] = {Value(false)}; call(G.power_6916, undefined, t304380, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6911, TX(3560))) {
(void)({ const Value t304381[] = {TX(19254), TX(2), Value(1500.0)}; call(G.say4_8458, undefined, t304381, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t304382 = G.cranking_6923; !truthy(t304382) ? t304382 : Value(!truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t304383[] = {Value(false)}; call(G.crank7_6924, undefined, t304383, uint32_t(1)); });
if (((equal(G.keyIs_6911, TX(3026)) && ({ double t304386 = ({ Value t304385 = ({ const Value t304384 = global(NM(218), SITE(206197)); invoke(t304384, NM(219), SITE(206198), nullptr, uint32_t(0)); }); (num(t304385) - num(G.keyAt_6912)); }); (t304386 < G.TAP2_6909); })) && !less(get(get(G.host4_6744, NM(219), SITE(206199)), NM(2532), SITE(206200)), Value(0.0), 1))) {
(void)({ const Value t304387[] = {Value(false)}; call(G.power_6916, undefined, t304387, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6911 = TX(2));
return undefined;
}
// togAbs 195103
Value w23842(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304699[] = {TX(5169)}; call(G.flip3_6967, undefined, t304699, uint32_t(1)); });
}
// cycMic 195104
Value w23843(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t304701 = G.S43_6763; ({ const double t304700 = Jmod(num(add(get(G.S43_6763, NM(956), SITE(206519)), Value(1.0))), 3.0); set(t304701, NM(956), Value(t304700), SITE(206520)); t304700; }); });
(void)({ const Value t304702 = G.store4_5146; ({ const Value t304703[] = {TX(1448), get(G.S43_6763, NM(956), SITE(206521))}; invoke(t304702, NM(76), SITE(206522), t304703, uint32_t(2)); }); });
(void)f6824();
(void)f6866();
(void)call(G.showEar_6951, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195559
Value w23990(const Call& c) { Globals& G = *now_; (void)c;     Value k_123955 = c[0]; 
return Value(({ Value t305508 = element(get(G.tour_7080, NM(76), SITE(207185)), k_123955); equal(t305508, element(G.TOUR_5544, k_123955)); }));
}
// lit7 196445
Value w24122(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(G.sheet9_6988, TX(3026)) ? TX(3355) : (truthy(get(G.S43_6763, NM(680), SITE(207831))) ? TX(5100) : (truthy(({ const Value t306220 = get(G.tour_7080, NM(2529), SITE(207829)); truthy(t306220) ? t306220 : Value(equal(get(G.S43_6763, NM(603), SITE(207830)), TX(52))); })) ? TX(3355) : (equal(get(G.S43_6763, NM(603), SITE(207828)), TX(2385)) ? TX(637) : get(G.S43_6763, NM(603), SITE(207827))))));
}
// find 196657
Value w24162(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306505 = G.pad2_7151; invoke(t306505, NM(208), SITE(208011), nullptr, uint32_t(0)); });
}
// function 196686
Value w24182(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6904, undefined, nullptr, uint32_t(0));
}
// function 196743
Value w24205(const Call& c) { (void)c;   const Value info_124154 = c.fn->held_()[0]; const Value hit3_124155 = c.fn->held_()[1]; const bool up6_124156 = truthy(c.fn->held_()[2]); const Value c2_124152 = c.fn->held_()[3];  Value e_124161 = c[0]; 
return Value(((!equal(e_124161, info_124154) || !truthy(hit3_124155)) && (up6_124156 || ({ bool t306631 = !truthy(({ const Value t306627 = e_124161; ({ const Value t306628[] = {TX(5203)}; invoke(t306627, NM(2603), SITE(208069), t306628, uint32_t(1)); }); })); (t306631 == !truthy(({ const Value t306629 = c2_124152; ({ const Value t306630[] = {TX(5203)}; invoke(t306629, NM(2603), SITE(208070), t306630, uint32_t(1)); }); }))); }))));
}
// start 196817
Value w24210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6810, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (truthy(G.hello_6984)) {
return ({ const Value t306680 = G.hello_6984; invoke(t306680, NM(1049), SITE(208096), nullptr, uint32_t(0)); });
}
if (!truthy(G.sheet9_6988)) {
return (truthy(({ const Value t306683 = get(G.S43_6763, NM(2547), SITE(208098)); !truthy(t306683) ? t306683 : call(G.away2_7077, undefined, nullptr, uint32_t(0)); })) ? ({ (G.beneath2_7142 = G.focusOn_7123); f6862(TX(5092), undefined); (({ const Value t306681[] = {call(G.first3_7136, undefined, nullptr, uint32_t(0))}; call(G.point_7132, undefined, t306681, uint32_t(1)); })); }) : ({ const Value t306682 = self; invoke(t306682, NM(158), SITE(208097), nullptr, uint32_t(0)); }));
}
(void)(G.asking_7026 = (G.chosen_7027 = null));
(void)(G.openK_6993 = TX(2));
(void)f6862(G.sheet9_6988, undefined);
(void)call(G.settle4_7144, undefined, nullptr, uint32_t(0));
return undefined;
}
// beside7 196971
Value w24217(const Call& c) { Globals& G = *now_; (void)c;     Value r4_124184 = c[0]; 
(void)({ Value t306729 = get(G.HUD_71, NM(617), SITE(208136)); ({ const Value t306728 = (!truthy(r4_124184) ? TX(2) : (equal(get(r4_124184, NM(91), SITE(208135)), TX(5055)) ? get(r4_124184, NM(91), SITE(208129)) : (truthy(get(r4_124184, NM(1015), SITE(208134))) ? get(r4_124184, NM(91), SITE(208130)) : ({ const Value t306727 = ({ Value t306724; t306724 = ({ const Value t306726 = ({ Value t306725 = G.cars5_6741; element(t306725, get(r4_124184, NM(83), SITE(208131))); }); if (t306726.none()) goto L306723; get(t306726, NM(91), SITE(208132)); }); L306723: t306724; }); truthy(t306727) ? t306727 : get(r4_124184, NM(91), SITE(208133)); })))); set(t306729, NM(432), t306728, SITE(208137)); t306728; }); });
return undefined;
}
// function 196996
Value w24218(const Call& c) { Globals& G = *now_; (void)c;     Value v_124185 = c[0]; Value ix_124186 = c[1]; Value nr_124187 = c[2]; 
if ((Jmod(num(nr_124187), 2.0) == 0.0)) {
(void)({ const Value t306730 = G.traces2_6752; ({ const Value t306731[] = {v_124185, ix_124186, Value(equal(get(G.S43_6763, NM(1221), SITE(208138)), TX(2385)))}; invoke(t306730, NM(2), SITE(208139), t306731, uint32_t(3)); }); });
}
Value t_124188 = element(v_124185, get(ix_124186, NM(174), SITE(208140))); Value k_124189 = element(v_124185, get(ix_124186, NM(1991), SITE(208141))); double goal_124190 = (less(get(G.U_21, NM(152), SITE(208142)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_124188, get(G.trip3_7164, NM(174), SITE(208143)), 0)) {
(void)({ const double t306732 = 0.0; set(G.trip3_7164, NM(1237), Value(t306732), SITE(208144)); t306732; });
}
if (less(k_124189, Value(1.0), 0)) {
{
(void)({ const double t306733 = 0.0; set(G.trip3_7164, NM(1237), Value(t306733), SITE(208145)); t306733; });
(void)({ const double t306734 = 0.0; set(G.trip3_7164, NM(13), Value(t306734), SITE(208146)); t306734; });
}
} else {
{
if (!truthy(get(G.trip3_7164, NM(1237), SITE(208147)))) {
{
(void)({ const Value t306735 = t_124188; set(G.trip3_7164, NM(1237), t306735, SITE(208148)); t306735; });
(void)({ const Value t306736 = null; set(G.trip3_7164, NM(219), t306736, SITE(208149)); t306736; });
}
}
if ((looseEqual(get(G.trip3_7164, NM(219), SITE(208150)), null) && less(k_124189, Value(goal_124190), 3))) {
(void)({ Value t306742 = G.trip3_7164; ({ const double t306741 = ({ Value t306740 = (less(get(G.trip3_7164, NM(152), SITE(208155)), Value(goal_124190), 0) ? ({ Value t306739 = get(G.trip3_7164, NM(174), SITE(208151)); add(t306739, Value(({ double t306738 = ({ double t306737 = (num(t_124188) - num(get(G.trip3_7164, NM(174), SITE(208152)))); (t306737 * (goal_124190 - num(get(G.trip3_7164, NM(152), SITE(208153))))); }); (t306738 / Jmax(0.001, (num(k_124189) - num(get(G.trip3_7164, NM(152), SITE(208154)))))); }))); }) : t_124188); (num(t306740) - num(get(G.trip3_7164, NM(1237), SITE(208156)))); }); set(t306742, NM(219), Value(t306741), SITE(208157)); t306741; }); });
}
(void)({ Value t306744 = G.trip3_7164; ({ const double t306743 = Jmax(num(get(G.trip3_7164, NM(13), SITE(208158))), num(k_124189)); set(t306744, NM(13), Value(t306743), SITE(208159)); t306743; }); });
}
}
(void)({ const Value t306745 = t_124188; set(G.trip3_7164, NM(174), t306745, SITE(208160)); t306745; });
(void)({ const Value t306746 = k_124189; set(G.trip3_7164, NM(152), t306746, SITE(208161)); t306746; });
return undefined;
}
// topped 197056
Value w24226(const Call& c) { Globals& G = *now_; (void)c;     Value t_124203 = c[0]; 
Value now4_124204 = ({ const Value t306772 = global(NM(218), SITE(208224)); invoke(t306772, NM(219), SITE(208225), nullptr, uint32_t(0)); }); Value on14_124205 = ({ const Value t306780 = ({ const Value t306779 = ({ const Value t306777 = ({ const Value t306776 = ({ const Value t306775 = ({ const Value t306774 = ({ const Value t306773 = get(get(G.S43_6763, NM(2537), SITE(208226)), NM(63), SITE(208227)); !truthy(t306773) ? t306773 : Value(!equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t306774) ? t306774 : Value(!truthy(get(get(G.S43_6763, NM(1137), SITE(208228)), NM(411), SITE(208229)))); }); !truthy(t306775) ? t306775 : Value(less(get(t_124203, NM(2006), SITE(208230)), Value(0.0), 1)); }); !truthy(t306776) ? t306776 : Value(less(get(G.S43_6763, NM(2026), SITE(208231)), Value(0.5), 1)); }); !truthy(t306777) ? t306777 : Value(less(get(t_124203, NM(38), SITE(208232)), Value(0.0), 1)); }); !truthy(t306779) ? t306779 : Value(({ Value t306778 = get(t_124203, NM(38), SITE(208233)); less(t306778, lengthOf(get(get(G.S43_6763, NM(1137), SITE(208234)), NM(2025), SITE(208235)), SITE(208236)), 0); })); }); !truthy(t306780) ? t306780 : Value(!truthy(get(t_124203, NM(2596), SITE(208237)))); });
if (!truthy(on14_124205)) {
{
if ((((num(now4_124204) - num(G.topAt2_7175)) > 400.0) && !less(get(t_124203, NM(2006), SITE(208238)), Value(0.0), 1))) {
(void)(G.topAt2_7175 = Value(0.0));
}
return Value(false);
}
}
(void)({ Value t306781 = G.topAt2_7175; if (!truthy(t306781)) { t306781 = now4_124204; G.topAt2_7175 = t306781; } t306781; });
return Value(((num(now4_124204) - num(G.topAt2_7175)) > 700.0));
}
// evening 197857
Value w24270(const Call& c) { Globals& G = *now_; (void)c;      
return G.evening2_6999;
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)w65, "loads.js:37 paintLoad"},
{(const void*)w89, "traffic.js:26 function"},
{(const void*)w103, "traffic.js:50 function"},
{(const void*)w158, "carlines.js:79 function"},
{(const void*)f204, "bones.js:73 P15"},
{(const void*)w269, "carart.js:1397 function"},
{(const void*)f273, "carart.js:1403 ray"},
{(const void*)w355, "carart.js:1634 function"},
{(const void*)w381, "tunnelwall.js:21 function"},
{(const void*)w398, "townfolk.js:50 function"},
{(const void*)f659, "bends.js:18 near15"},
{(const void*)w738, "road.js:172 function"},
{(const void*)f797, "road.js:197 blind"}, {(const void*)w797, "road.js:197 blind"},
{(const void*)f904, "massif.js:7 r4"},
{(const void*)f931, "figure.js:145 figure2"},
{(const void*)f1145, "roadbeasts.js:42 beast"}, {(const void*)w1145, "roadbeasts.js:42 beast"},
{(const void*)f1147, "roadbeasts.js:47 leg3"},
{(const void*)w1236, "roadstop.js:34 X"},
{(const void*)w1273, "restplace.js:25 function"},
{(const void*)g1322, "stationlocal.js:14 hop"}, {(const void*)w1322, "stationlocal.js:14 hop"},
{(const void*)g1399, "stationlocal.js:95 function"}, {(const void*)w1399, "stationlocal.js:95 function"},
{(const void*)g1438, "stationlocal.js:124 function"}, {(const void*)w1438, "stationlocal.js:124 function"},
{(const void*)w1451, "stationlocal.js:126 function"},
{(const void*)w1473, "stationlocal.js:139 function"},
{(const void*)w1538, "stationwild.js:18 function"},
{(const void*)g1573, "stationwild.js:33 function"}, {(const void*)w1573, "stationwild.js:33 function"},
{(const void*)g1815, "stationplays.js:48 rider2"}, {(const void*)w1815, "stationplays.js:48 rider2"},
{(const void*)f1903, "stationway.js:33 bodies3"},
{(const void*)f1971, "leaf.js:6 retire"},
{(const void*)w2009, "weather.js:56 function"},
{(const void*)f2034, "weatherview.js:24 weatherOn"},
{(const void*)f2037, "shopwrecks.js:14 star"}, {(const void*)w2037, "shopwrecks.js:14 star"},
{(const void*)f2159, "roadpaint.js:66 max13"},
{(const void*)f2207, "roadpaint.js:95 on14"}, {(const void*)w2207, "roadpaint.js:95 on14"},
{(const void*)f2414, "roadview.js:587 footLow"},
{(const void*)f2447, "roadview.js:653 folk4"}, {(const void*)w2447, "roadview.js:653 folk4"},
{(const void*)w2553, "roadview.js:875 function"},
{(const void*)f2563, "roadview.js:891 rope3"},
{(const void*)w2666, "roadview.js:694 function"},
{(const void*)f2757, "tow.js:13 on2"},
{(const void*)w2893, "nevadaland.js:164 has"},
{(const void*)f2900, "nevadaland.js:172 suburbFronts"},
{(const void*)w2996, "africalittles.js:107 function"},
{(const void*)w2997, "africalittles.js:107 function"},
{(const void*)w3015, "africaview.js:107 function"},
{(const void*)f3214, "africaplaces.js:41 R6"},
{(const void*)f3353, "floridaplaces.js:126 at19"},
{(const void*)w3368, "grains.js:7 much2"},
{(const void*)f3450, "mooncity.js:78 house4"},
{(const void*)f3554, "mooncity.js:188 farWall"},
{(const void*)f3623, "moonsky.js:47 comet"},
{(const void*)w3864, "japantokyo.js:167 function"},
{(const void*)w3882, "japantokyo.js:193 function"},
{(const void*)f3970, "japansights.js:79 ferriswheel"}, {(const void*)w3970, "japansights.js:79 ferriswheel"},
{(const void*)f3978, "japansights.js:89 ledwall"}, {(const void*)w3978, "japansights.js:89 ledwall"},
{(const void*)w3982, "japansights.js:90 function"},
{(const void*)f4002, "japanroad.js:27 ring7"},
{(const void*)f4007, "japanroad.js:34 H7"},
{(const void*)f4008, "japanroad.js:34 run9"},
{(const void*)f4010, "japanlittles.js:22 robed2"},
{(const void*)f4036, "coarse.js:36 mantled"},
{(const void*)w4143, "earth.js:77 function"},
{(const void*)w4253, "stand.js:29 function"},
{(const void*)w4309, "craters.js:12 function"},
{(const void*)f4420, "borewall.js:57 Y"},
{(const void*)f4500, "mend.js:18 over25"},
{(const void*)f4551, "stop.js:37 beam2"},
{(const void*)w4572, "form3.js:21 function"},
{(const void*)w4576, "form3.js:28 function"},
{(const void*)w4714, "form3.js:202 function"},
{(const void*)f4753, "houses.js:41 at19"}, {(const void*)w4753, "houses.js:41 at19"},
{(const void*)f4925, "lines.js:12 picture3"},
{(const void*)w5175, "solid.js:84 wide"},
{(const void*)w5210, "solid.js:134 out_"},
{(const void*)f5361, "scene.js:228 shred"},
{(const void*)f5390, "carbook.js:18 at19"},
{(const void*)f5396, "order.js:10 up6"},
{(const void*)f5477, "board.js:27 gap3"},
{(const void*)w5489, "board.js:63 function"},
{(const void*)f5611, "builder.js:18 hands2"},
{(const void*)w5629, "builder.js:46 function"},
{(const void*)w5647, "builder.js:69 ok"},
{(const void*)f5842, "career.js:467 sponsorOffers"}, {(const void*)w5842, "career.js:467 sponsorOffers"},
{(const void*)w5940, "career.js:874 function"},
{(const void*)w6036, "shoprudy.js:31 function"},
{(const void*)w6068, "shoprudy.js:40 function"},
{(const void*)w6076, "shoprudy.js:49 function"},
{(const void*)w6106, "shopmarta.js:27 function"},
{(const void*)w6211, "shopollie.js:144 function"},
{(const void*)w6272, "shophome.js:48 function"},
{(const void*)w6394, "shopshed.js:171 view"},
{(const void*)w6471, "shopshed.js:263 function"},
{(const void*)w6501, "shopshed.js:280 function"},
{(const void*)f6559, "shopacts.js:34 brakes"}, {(const void*)w6559, "shopacts.js:34 brakes"},
{(const void*)w6697, "shopdeal.js:100 function"},
{(const void*)f6765, "tin.js:18 planOf2"},
{(const void*)f6822, "main.js:80 keepWear"}, {(const void*)w6822, "main.js:80 keepWear"},
{(const void*)w6933, "shim.js:2 getItem"},
{(const void*)w6999, "draw.js:121 constructor"},
{(const void*)w7051, "draw.js:227 glare"},
{(const void*)w7144, "draw.js:370 function"},
{(const void*)w7166, "dials2.js:24 back"},
{(const void*)w7238, "dials2.js:220 live"},
{(const void*)w7347, "swaps.js:420 doomOf"},
{(const void*)w7403, "dials.js:117 every"},
{(const void*)w7455, "dials.js:190 function"},
{(const void*)w7540, "dials.js:383 function"},
{(const void*)w7553, "dials.js:407 X"},
{(const void*)w7554, "dials.js:407 T"},
{(const void*)w7594, "dials.js:443 function"},
{(const void*)w7616, "dials.js:486 constructor"},
{(const void*)w7675, "clocks.js:22 v"},
{(const void*)f7705, "clocks.js:115 a2"},
{(const void*)w7762, "clocks.js:267 shine"},
{(const void*)w7767, "clocks.js:274 tint"},
{(const void*)w8081, "traffic.js:16 shell"},
{(const void*)w8102, "traffic.js:84 nose"},
{(const void*)w8142, "traffic.js:168 vanface"},
{(const void*)w8181, "traffic.js:249 back"},
{(const void*)w8352, "traffic.js:542 rgb3"},
{(const void*)w8362, "traffic.js:556 front"},
{(const void*)w8469, "eight.js:104 rear"},
{(const void*)w8484, "eight.js:277 function"},
{(const void*)w8546, "bodylight.js:12 room"},
{(const void*)w8693, "young.js:5 once"},
{(const void*)w8734, "young.js:170 bonnet"},
{(const void*)w8791, "young.js:665 draw"},
{(const void*)w8844, "street.js:5 sec2"},
{(const void*)f8881, "street.js:292 g"},
{(const void*)w8893, "street.js:392 front"},
{(const void*)w9080, "cars2.js:245 bonnet"},
{(const void*)w9115, "groupc.js:83 rear"},
{(const void*)w9255, "room.js:64 mirror"},
{(const void*)w9283, "street.js:41 door"},
{(const void*)w9304, "eight.js:76 function"},
{(const void*)w9324, "icons.js:66 door"},
{(const void*)w9400, "built.js:21 homeAt"},
{(const void*)w9416, "form.js:22 row"},
{(const void*)w9436, "form.js:45 save"},
{(const void*)w9447, "townside.js:24 constructor"},
{(const void*)w9484, "townside.js:64 function"},
{(const void*)w9589, "germanyview.js:6 lines"},
{(const void*)w9604, "germanyview.js:75 westerlight"},
{(const void*)f9682, "germanydom.js:36 h4"},
{(const void*)w9700, "germanydom.js:58 squares"},
{(const void*)w9734, "pumproofs.js:22 set2"},
{(const void*)w9751, "pumproofs.js:37 larkOf"},
{(const void*)w9965, "germanysights.js:26 furnace"},
{(const void*)w10047, "germanyland.js:12 share"},
{(const void*)w10109, "germanyland.js:145 function"},
{(const void*)w10111, "germanyland.js:162 fountain"},
{(const void*)w10179, "germanylittles.js:54 hayracks"},
{(const void*)w10282, "roadfine.js:6 hairOf"},
{(const void*)w10386, "roadkit.js:51 boards3"},
{(const void*)w10390, "roadfast.js:9 function"},
{(const void*)w10431, "roadfast.js:77 function"},
{(const void*)w10620, "roadpast.js:22 run"},
{(const void*)w10634, "roadpast.js:73 tuck"},
{(const void*)w10656, "traffic.js:29 mixAt"},
{(const void*)f10688, "traffic.js:101 far8"},
{(const void*)w10888, "figure.js:35 engine"},
{(const void*)w10934, "figure.js:82 heavy"},
{(const void*)w11157, "stationroom.js:24 function"},
{(const void*)w11223, "stationkinds.js:153 wordSize"},
{(const void*)w11224, "roadstop.js:11 hx3"},
{(const void*)w11241, "roadstop.js:98 shop"},
{(const void*)w11266, "roadstop.js:134 beside8"},
{(const void*)w11273, "roadstop.js:141 function"},
{(const void*)g11387, "stationplays.js:89 function"}, {(const void*)w11387, "stationplays.js:89 function"},
{(const void*)w11618, "stationlife.js:219 locked"},
{(const void*)w11688, "stationlife.js:264 wheelchair"},
{(const void*)w11734, "africabeasts.js:78 function"},
{(const void*)w11777, "shopwrecks.js:1 spud"},
{(const void*)w11779, "shopwrecks.js:1 starSide"},
{(const void*)w11825, "shopthings.js:1 plant"},
{(const void*)w11983, "weather.js:145 blows"},
{(const void*)w12080, "wild.js:139 function"},
{(const void*)f12092, "wild.js:152 shape12"},
{(const void*)w12200, "shopthings.js:81 gearbox"},
{(const void*)w12224, "shopthings.js:108 television"},
{(const void*)w12240, "shopthings.js:121 basket"},
{(const void*)w12261, "shopthings.js:139 lamp3"},
{(const void*)w12396, "skytable.js:5 un"},
{(const void*)f12498, "roadview.js:151 arm3"},
{(const void*)w12556, "alpssights.js:51 threepeaks"},
{(const void*)w12595, "alpsvillage.js:6 at7"},
{(const void*)w12795, "alps.js:45 function"},
{(const void*)w12866, "nevadaview.js:145 cars"},
{(const void*)w12870, "nevadaview.js:157 people2"},
{(const void*)f12978, "nevadaview.js:350 mat5"},
{(const void*)w13135, "nevadasights.js:29 function"},
{(const void*)w13146, "nevadasights.js:42 function"},
{(const void*)w13157, "nevadasights.js:55 balanced"},
{(const void*)w13177, "nevadasights.js:79 localcasino"},
{(const void*)w13239, "nevadasights.js:148 digsite"},
{(const void*)w13365, "nevadalittles.js:134 function"},
{(const void*)w13448, "nevadacity.js:77 neonyard"},
{(const void*)w13569, "africahouses.js:56 people"},
{(const void*)w13903, "asiaview.js:37 bloom"},
{(const void*)w13941, "asiaview.js:65 chir"},
{(const void*)w13970, "asiaview.js:234 level"},
{(const void*)f13976, "asiaview.js:249 w"},
{(const void*)w14100, "asiaplaces.js:140 function"},
{(const void*)w14127, "asiaplaces.js:181 hillvilla"},
{(const void*)f14159, "asiaplaces.js:212 g"},
{(const void*)w14246, "africaplaces.js:148 function"},
{(const void*)w14259, "africaplaces.js:164 function"},
{(const void*)w14264, "africaplaces.js:170 dhows"},
{(const void*)w14305, "africaplaces.js:221 pounding"},
{(const void*)w14362, "africa.js:102 species"},
{(const void*)w14437, "asiabazaar.js:56 fronts10"},
{(const void*)f14453, "asiabazaar.js:77 r4"},
{(const void*)w14490, "asia.js:58 ground"},
{(const void*)w14515, "floridaview.js:12 float"},
{(const void*)w14576, "floridaview.js:166 cinema"},
{(const void*)w14585, "floridaview.js:175 function"},
{(const void*)w14643, "floridaview.js:244 parrothead"},
{(const void*)w14750, "floridaplaces.js:158 function"},
{(const void*)w14886, "floridaplaces.js:300 S16"},
{(const void*)w15000, "moonlock.js:28 function"},
{(const void*)w15001, "moonlock.js:29 stateOf"},
{(const void*)w15108, "moontown.js:46 market"},
{(const void*)w15170, "moontown.js:134 landmark"},
{(const void*)w15207, "mooncity.js:85 css32"},
{(const void*)w15259, "moonlockview.js:9 lit5"},
{(const void*)w15306, "moonlockview.js:125 bystander"},
{(const void*)f15359, "moonstation.js:71 mat5"}, {(const void*)w15359, "moonstation.js:71 mat5"},
{(const void*)w15370, "moonrest.js:46 resting2"},
{(const void*)w15397, "dreamview.js:107 function"},
{(const void*)f15410, "dreamview.js:119 q2"},
{(const void*)w15464, "japankit.js:10 pen6"},
{(const void*)w15496, "japankit.js:48 halo4"},
{(const void*)w15743, "japanlittles.js:32 blue"},
{(const void*)w15787, "japanlittles.js:84 salarymen"},
{(const void*)w15837, "japanlittles.js:133 function"},
{(const void*)w15838, "japanlittles.js:134 logs"},
{(const void*)w16043, "earth.js:8 mixc7"},
{(const void*)w16053, "earth.js:36 spread2"},
{(const void*)w16077, "sown.js:5 at"},
{(const void*)w16080, "terraces.js:4 mid4"},
{(const void*)w16176, "rails.js:28 function"},
{(const void*)w16222, "sites.js:16 lettersWide"},
{(const void*)f16261, "sites.js:67 P15"},
{(const void*)w16363, "sites.js:228 function"},
{(const void*)w16515, "moon.js:74 function"},
{(const void*)f16531, "moon.js:78 pipe6"},
{(const void*)w16545, "moon.js:96 function"},
{(const void*)w16731, "moon.js:238 put7"},
{(const void*)w16749, "form3.js:12 cross4"},
{(const void*)w16807, "meet.js:1 roam"},
{(const void*)w16813, "lineup.js:7 beams2"},
{(const void*)w16816, "lineup.js:27 constructor"},
{(const void*)w16941, "scene.js:104 f0"},
{(const void*)w16970, "scene.js:157 function"},
{(const void*)w17007, "scene.js:201 function"},
{(const void*)f17018, "scene.js:207 get"},
{(const void*)w17043, "scene.js:224 function"},
{(const void*)w17079, "scene.js:259 function"},
{(const void*)w17107, "scene.js:289 col"},
{(const void*)f17134, "scene.js:305 W9"},
{(const void*)w17187, "scene.js:379 function"},
{(const void*)w17203, "scene.js:403 beside"},
{(const void*)f17226, "scene.js:440 wall6"},
{(const void*)w17266, "sky.js:44 led"},
{(const void*)w17334, "solid.js:168 function"},
{(const void*)f17348, "out.js:17 key7"},
{(const void*)w17469, "herd.js:7 beat"},
{(const void*)w17475, "herd.js:15 size"},
{(const void*)w17534, "moonview.js:95 spot7"},
{(const void*)w17580, "rubber.js:23 left"},
{(const void*)w17621, "fall.js:5 mod3"},
{(const void*)w17751, "view.js:136 eaves_"},
{(const void*)w17814, "cab.js:58 keep"},
{(const void*)w17899, "scene.js:87 function"},
{(const void*)f18022, "scene.js:540 gone2"},
{(const void*)w18082, "crash.js:40 pace"},
{(const void*)w18203, "strip.js:119 tree"},
{(const void*)w18282, "garage.js:57 function"},
{(const void*)w18284, "garage.js:61 function"},
{(const void*)w18328, "together.js:18 back4"},
{(const void*)w18371, "wheel.js:26 fit"},
{(const void*)w18414, "rivals.js:91 behind"},
{(const void*)w18435, "eveningroad.js:5 cast"},
{(const void*)w18613, "surroundlife.js:9 airy"},
{(const void*)w18739, "surroundlife.js:143 function"},
{(const void*)w18776, "surroundlife.js:182 function"},
{(const void*)w18783, "surroundlife.js:190 function"},
{(const void*)w18787, "surroundlife.js:194 function"},
{(const void*)w18791, "surroundlife.js:197 function"},
{(const void*)w18837, "surround.js:36 function"},
{(const void*)w18863, "surround.js:62 function"},
{(const void*)w18915, "surround.js:117 function"},
{(const void*)w19006, "surround.js:218 function"},
{(const void*)w19140, "station.js:172 toEar"},
{(const void*)g19151, "station.js:205 bedOn"}, {(const void*)w19151, "station.js:205 bedOn"},
{(const void*)f19346, "stage.js:100 R6"},
{(const void*)w19386, "venue.js:9 dim14"},
{(const void*)w19408, "venue.js:54 heading"},
{(const void*)w19439, "venue.js:107 function"},
{(const void*)w19446, "venue.js:119 part"},
{(const void*)w19505, "venue.js:180 front"},
{(const void*)w19522, "board.js:39 function"},
{(const void*)w19526, "board.js:40 function"},
{(const void*)w19538, "board.js:98 step"},
{(const void*)w19562, "roaddock.js:33 function"},
{(const void*)w19593, "roadaid.js:88 step"},
{(const void*)f19780, "tour.js:246 shade10"},
{(const void*)w19890, "hello.js:55 put"},
{(const void*)w19912, "pad.js:25 layout3"},
{(const void*)w20060, "story.js:46 lines"},
{(const void*)w20068, "story.js:67 ask"},
{(const void*)w20128, "story.js:175 then"},
{(const void*)w20222, "story.js:336 none"},
{(const void*)w20229, "story.js:348 act"},
{(const void*)w20339, "careerroad.js:15 clamp39"},
{(const void*)w20373, "career.js:113 whose"},
{(const void*)w20387, "career.js:172 cap3"},
{(const void*)w20433, "career.js:247 function"},
{(const void*)w20572, "career.js:500 text"},
{(const void*)w20591, "career.js:504 title"},
{(const void*)w20611, "career.js:554 function"},
{(const void*)w20787, "career.js:968 way"},
{(const void*)w20882, "career.js:1033 function"},
{(const void*)w20889, "career.js:1042 paint"},
{(const void*)w21091, "shopcar.js:35 function"},
{(const void*)w21144, "shopway.js:26 at"},
{(const void*)w21291, "shopollie.js:150 function"},
{(const void*)w21316, "shopollie.js:182 function"},
{(const void*)w21445, "shophome.js:28 function"},
{(const void*)w21512, "shophome.js:122 function"},
{(const void*)w21628, "shopshed.js:94 loader"},
{(const void*)w21667, "shopshed.js:149 low7"},
{(const void*)w21688, "shopshed.js:204 X"},
{(const void*)w21701, "shoppaint.js:22 function"},
{(const void*)w21716, "shopacts.js:169 function"},
{(const void*)w21812, "shoplife.js:39 function"},
{(const void*)w21855, "shoplife.js:56 function"},
{(const void*)w21871, "shopvoice.js:29 tone2"},
{(const void*)g21906, "shopsound.js:29 load"}, {(const void*)w21906, "shopsound.js:29 load"},
{(const void*)w21957, "shop.js:33 at"},
{(const void*)w21976, "shop.js:56 w"},
{(const void*)w22079, "shopview.js:40 play"},
{(const void*)w22117, "shopdeal.js:53 props"},
{(const void*)w22139, "shopdeal.js:104 round"},
{(const void*)w22214, "firstplaces.js:12 function"},
{(const void*)f22397, "firstevening.js:175 land2"},
{(const void*)w22545, "weekcard.js:31 steam3"},
{(const void*)w22605, "weekcard.js:102 function"},
{(const void*)w22683, "weekcard.js:151 function"},
{(const void*)w22716, "weekcard.js:177 doomoffer"},
{(const void*)w22718, "weekcard.js:178 function"},
{(const void*)w22915, "storyart.js:121 ramp"},
{(const void*)w23001, "storyart.js:168 slipOf"},
{(const void*)w23072, "storyart.js:196 function"},
{(const void*)w23184, "storyart.js:248 say"},
{(const void*)w23192, "storyart.js:256 act"},
{(const void*)w23225, "storyview.js:65 point"},
{(const void*)w23268, "roadpages.js:51 shifting"},
{(const void*)w23311, "roadcards.js:56 pack"},
{(const void*)w23315, "roadcards.js:58 fit4"},
{(const void*)w23429, "careerview.js:76 open"},
{(const void*)w23480, "careerview.js:147 function"},
{(const void*)w23555, "careerview.js:216 function"},
{(const void*)w23593, "careerview.js:264 function"},
{(const void*)w23616, "careerview.js:280 function"},
{(const void*)w23632, "storyvoice.js:24 function"},
{(const void*)w23669, "main.js:91 tankful"},
{(const void*)w23681, "main.js:114 rivalData"},
{(const void*)w23777, "main.js:297 keyUp"},
{(const void*)w23842, "main.js:348 togAbs"},
{(const void*)w23843, "main.js:348 cycMic"},
{(const void*)w23990, "main.js:473 function"},
{(const void*)w24122, "main.js:589 lit7"},
{(const void*)w24162, "main.js:631 find"},
{(const void*)w24182, "main.js:633 function"},
{(const void*)w24205, "main.js:638 function"},
{(const void*)w24210, "main.js:643 start"},
{(const void*)w24217, "main.js:665 beside7"},
{(const void*)w24218, "main.js:672 function"},
{(const void*)w24226, "main.js:689 topped"},
{(const void*)w24270, "main.js:833 evening"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
