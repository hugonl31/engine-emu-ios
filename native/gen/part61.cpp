#include "game.hpp"
// hull 7840
Value f66(Value p_6639) { 
(void)({ const Value t597 = p_6639; ({ const Value t598[] = {Value(function(w67, "", 2, {}, 2))}; invoke(t597, NM(21), SITE(487), t598, uint32_t(1)); }); });

return ({ Arr* t599 = array(2); spread(t599, f69(p_6639)); spread(t599, f69(({ const Value t601 = ({ Arr* t600 = array(1); spread(t600, p_6639); Value{t600}; }); invoke(t601, NM(177), SITE(488), nullptr, uint32_t(0)); }))); Value{t599}; });
}
// gab 14482
Value f229(double a2_8081, double w2_8082, double H5_8083, double R3_8084, Value wall4_8085, Value roof4_8086, Value walls2_8059, Value dim6_8053, Value css11_8046, Value mixc12_8047, Value K_8040, Value o_8044, Value L2_8048, Value c2_8045, Value X_8055, Value Yb_8056, Value x_8041, Value m3_8043, Value y_8042) { 
(void)({ const Value t3365 = walls2_8059; ({ const Value t3366[] = {listed({Value(a2_8081), Value(w2_8082), Value(H5_8083), Value(R3_8084)})}; invoke(t3365, NM(5), SITE(2196), t3366, uint32_t(1)); }); });
(void)({ Value t3367 = listed({listed({Value(a2_8081), Value(0.0)}), listed({Value(a2_8081), Value(H5_8083)}), listed({Value((a2_8081 + (w2_8082 / 2.0))), Value((H5_8083 + R3_8084))}), listed({Value((a2_8081 + w2_8082)), Value(H5_8083)}), listed({Value((a2_8081 + w2_8082)), Value(0.0)})}); f227(t3367, f223(wall4_8085, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
(void)({ Value t3368 = listed({listed({Value((a2_8081 - 0.5)), Value((H5_8083 - 0.4))}), listed({Value((a2_8081 + (w2_8082 / 2.0))), Value(((H5_8083 + R3_8084) + 0.5))}), listed({Value(((a2_8081 + w2_8082) + 0.5)), Value((H5_8083 - 0.4))}), listed({Value((a2_8081 + (w2_8082 / 2.0))), Value(((H5_8083 + R3_8084) - 0.8))})}); f227(t3368, f224(roof4_8086, K_8040, dim6_8053, css11_8046, mixc12_8047, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
return undefined;
}
// h4 14725
Value f242(double n3_8212, Value sd_8197, Box* g_8201) { Globals& G = *now_; 
return ({ const Value t3718[] = {sd_8197, Value((1740.0 + n3_8212)), g_8201->v}; call(G.hash_29, undefined, t3718, uint32_t(3)); });
}
// keep4 16561
Value f311(Value map_8630, Value k_8631, Value make6_8632, double max13_8633) { 
Value v_8634 = ({ const Value t4462 = map_8630; ({ const Value t4463[] = {k_8631}; invoke(t4462, NM(147), SITE(2879), t4463, uint32_t(1)); }); });
if (!truthy(v_8634)) {
{
if (less(get(map_8630, NM(148), SITE(2880)), Value(max13_8633), 3)) {
(void)({ const Value t4464 = map_8630; ({ const Value t4465[] = {get(({ const Value t4467 = ({ const Value t4466 = map_8630; invoke(t4466, NM(415), SITE(2881), nullptr, uint32_t(0)); }); invoke(t4467, NM(469), SITE(2882), nullptr, uint32_t(0)); }), NM(470), SITE(2883))}; invoke(t4464, NM(471), SITE(2884), t4465, uint32_t(1)); }); });
}
(void)({ const Value t4468 = map_8630; ({ const Value t4469[] = {k_8631, (v_8634 = ({ const Value t4470[] = {k_8631}; call(make6_8632, undefined, t4470, uint32_t(1)); }))}; invoke(t4468, NM(150), SITE(2885), t4469, uint32_t(2)); }); });
}
}
return v_8634;
}
// wished 16603
Value f326(Value c2_8671, Box* seed2_8250, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254) { Globals& G = *now_; 
Value p_8673 = f324(c2_8671, journeys9_8260, JOURNEYS_8254, seed2_8250); Value pt_8674 = f327(p_8673, REG_8253); Value ct_8675 = f327(c2_8671, REG_8253); Value a2_8676 = (truthy(pt_8674) ? f325(f324(p_8673, journeys9_8260, JOURNEYS_8254, seed2_8250), REG_8253, seed2_8250) : f325(p_8673, REG_8253, seed2_8250)); Value b_8677 = (truthy(ct_8675) ? f325(f323(c2_8671, journeys9_8260, JOURNEYS_8254, seed2_8250), REG_8253, seed2_8250) : f325(c2_8671, REG_8253, seed2_8250));
Value far6_8680 = (truthy(ct_8675) ? f323(c2_8671, journeys9_8260, JOURNEYS_8254, seed2_8250) : (truthy(pt_8674) ? f324(p_8673, journeys9_8260, JOURNEYS_8254, seed2_8250) : c2_8671)); Value low9_8681 = ({ const Value t4532 = ({ const Value t4527 = f329(p_8673, REG_8253); truthy(t4527) ? t4527 : f329(c2_8671, REG_8253); }); truthy(t4532) ? t4532 : ({ const Value t4531 = ({ const Value t4528 = pt_8674; truthy(t4528) ? t4528 : ct_8675; }); !truthy(t4531) ? t4531 : ({ const Value t4530 = ({ const Value t4529 = f328(p_8673, REG_8253); truthy(t4529) ? t4529 : f328(c2_8671, REG_8253); }); truthy(t4530) ? t4530 : f328(far6_8680, REG_8253); }); }); });
if (truthy(low9_8681)) {
return Value((truthy(({ const Value t4538 = listed({p_8673, c2_8671, far6_8680}); ({ const Value t4539[] = {Value(function(w330, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2))}; invoke(t4538, NM(8), SITE(2935), t4539, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t4533[] = {seed2_8250->v, Value(32.0), get(c2_8671, NM(327), SITE(2928)), get(c2_8671, NM(78), SITE(2929))}; call(G.hash_29, undefined, t4533, uint32_t(4)); })))) : (truthy(({ const Value t4536 = listed({p_8673, c2_8671, far6_8680}); ({ const Value t4537[] = {Value(function(w331, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2))}; invoke(t4536, NM(8), SITE(2934), t4537, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t4534[] = {seed2_8250->v, Value(32.0), get(c2_8671, NM(327), SITE(2930)), get(c2_8671, NM(78), SITE(2931))}; call(G.hash_29, undefined, t4534, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t4535[] = {seed2_8250->v, Value(32.0), get(c2_8671, NM(327), SITE(2932)), get(c2_8671, NM(78), SITE(2933))}; call(G.hash_29, undefined, t4535, uint32_t(4)); })))))));
}
if (truthy(({ const Value t4540 = pt_8674; truthy(t4540) ? t4540 : ct_8675; }))) {
return ({ const Value t4541[] = {a2_8676, b_8677, Value((truthy(pt_8674) ? 0.53 : 0.47))}; call(G.mix_26, undefined, t4541, uint32_t(3)); });
}
return Value((({ Value t4544 = get(p_8673, NM(67), SITE(2939)); equal(t4544, get(c2_8671, NM(67), SITE(2940))); }) ? (num(add(a2_8676, b_8677)) / 2.0) : (Jmin(num(a2_8676), num(b_8677)) + ({ double t4543 = std::fabs((num(a2_8676) - num(b_8677))); (t4543 * num(({ const Value t4542 = get((less(a2_8676, b_8677, 1) ? element(REG_8253->v, get(p_8673, NM(67), SITE(2936))) : element(REG_8253->v, get(c2_8671, NM(67), SITE(2937)))), NM(474), SITE(2938)); !t4542.none() ? t4542 : Value(0.42); }))); }))));
}
Value w326(const Call& c) { (void)c; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f326(c[0], seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254)); }
// orbit 17216
Value w398(const Call& c) { Globals& G = *now_; (void)c;   const double d_8889 = num(c.fn->held_()[0]);  const Value t4803 = listOf(c[0]); Value l0_8908 = element(t4803, 0.0); Value n3_8909 = element(t4803, 1.0); Value a2_8910 = element(t4803, 2.0); Value k_8911 = element(t4803, 3.0); Value w_8912 = element(t4803, 4.0); Value i_8913 = element(t4803, 5.0); Value N8_8914 = element(t4803, 6.0); 
double M__8915 = f397(Value((num(add(l0_8908, Value((num(n3_8909) * d_8889)))) - num(w_8912)))); double v_8916 = ({ double t4805 = ({ double t4804 = f397(add(l0_8908, Value((num(n3_8909) * d_8889)))); (t4804 + ((2.0 * num(k_8911)) * std::sin(M__8915))); }); (t4805 + (((1.25 * num(k_8911)) * num(k_8911)) * std::sin((2.0 * M__8915)))); }); double r_8917 = ({ double t4806 = (num(a2_8910) * (1.0 - (num(k_8911) * num(k_8911)))); (t4806 / (1.0 + (num(k_8911) * std::cos((v_8916 - (num(w_8912) * G.RAD2_514)))))); });
return listed({Value((r_8917 * std::cos(v_8916))), Value((r_8917 * std::sin(v_8916))), Value(({ double t4807 = (r_8917 * std::sin((num(i_8913) * G.RAD2_514))); (t4807 * std::sin((v_8916 - (num(N8_8914) * G.RAD2_514)))); })), Value(r_8917)});
}
// disc 17312
Value f405(Value R3_8983, Value col_8984, Value c2_8966, Value x_8969, Value r_8970) { Globals& G = *now_; 
(void)({ const Value t4963 = col_8984; set(c2_8966, NM(49), t4963, SITE(3248)); t4963; });
(void)({ const Value t4964 = c2_8966; invoke(t4964, NM(132), SITE(3249), nullptr, uint32_t(0)); });
(void)({ const Value t4965 = c2_8966; ({ const Value t4966[] = {x_8969, r_8970, R3_8983, Value(0.0), Value(G.TAU11_534)}; invoke(t4965, NM(146), SITE(3250), t4966, uint32_t(5)); }); });
(void)({ const Value t4967 = c2_8966; invoke(t4967, NM(134), SITE(3251), nullptr, uint32_t(0)); });
return undefined;
}
// bigball 22435
Value w539(const Call& c) { (void)c;   const Value disc_9746 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value it_9752 = c.fn->held_()[3];   
return ({ const Value t7141[] = {add(x_9750, Value(0.1)), add(y_9751, Value(0.02)), Value(0.2), it_9752}; call(disc_9746, undefined, t7141, uint32_t(4)); });
}
// hands 24704
Value f652(double f3_10469, Box* c2_10394, Value paws_10422, Value K_10401, Value hand5_10413) { Globals& G = *now_; 
(void)({ const Value t9996 = c2_10394->v; invoke(t9996, NM(132), SITE(6417), nullptr, uint32_t(0)); });
(void)({ Value t9997 = c2_10394->v; Value t9998 = element(element(paws_10422, f3_10469), 0.0); f588(t9997, t9998, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t9999 = c2_10394->v; Value t10000 = element(element(paws_10422, f3_10469), 1.0); f588(t9999, t10000, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10001 = K_10401; ({ const Value t10002[] = {(truthy(f3_10469) ? ({ const Value t10003[] = {hand5_10413, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t10003, uint32_t(3)); }) : hand5_10413)}; invoke(t10001, NM(134), SITE(6418), t10002, uint32_t(1)); }); });
return undefined;
}
// function 28070
static Sleeper g830(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11558 = c.fn->held_()[0]; const Value i_11572 = c.fn->held_()[1]; const Value a2_11571 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t13179 = S37_11558; ({ const Value t13180[] = {Value((num(i_11572) * 0.3))}; invoke(t13179, NM(822), SITE(8367), t13180, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13181 = a2_11571; ({ const Value t13182[] = {Value(1.0), made(SHAPE(169), {Value((1.0 - (0.05 * num(i_11572))))})}; invoke(t13181, NM(892), SITE(8368), t13182, uint32_t(2)); }); })});
co_return undefined;
}
Value w830(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g830(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28669
static Sleeper g934(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11784 = c[0]; 
Value a2_11785 = ({ const Value t14457 = S37_11784; ({ const Value t14458[] = {TX(653), TX(35)}; invoke(t14457, NM(888), SITE(9244), t14458, uint32_t(2)); }); }); Value T4_11786 = ({ const Value t14459 = S37_11784; ({ const Value t14460[] = {listed({TX(1009)}), listed({TX(1010)}), listed({TX(1011)})}; invoke(t14459, NM(887), SITE(9245), t14460, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14461 = a2_11785; ({ const Value t14462[] = {get(S37_11784, NM(0), SITE(9246)), get(S37_11784, NM(74), SITE(9247))}; invoke(t14461, NM(886), SITE(9248), t14462, uint32_t(2)); }); })});
Value c2_11787 = ({ const Value t14463 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t14464[] = {Value(function(w935, "", 1, {S37_11784}, 2))}; invoke(t14463, NM(41), SITE(9249), t14464, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14465 = a2_11785; ({ const Value t14466[] = {TX(166), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t14465, NM(890), SITE(9250), t14466, uint32_t(3)); }); })});
(void)({ const Value t14467 = S37_11784; ({ const Value t14468[] = {TX(1012), Value((-14.0)), element(c2_11787, 1.0)}; invoke(t14467, NM(870), SITE(9251), t14468, uint32_t(3)); }); });
Value l_11788 = ({ const Value t14469 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t14470[] = {Value(function(w936, "", 1, {S37_11784, T4_11786}, 2))}; invoke(t14469, NM(41), SITE(9252), t14470, uint32_t(1)); }); });
(void)({ const double t14471 = 1.0; set(element(c2_11787, 2.0), NM(913), Value(t14471), SITE(9253)); t14471; });
(void)({ const double t14472 = 0.0; set(element(c2_11787, 2.0), NM(603), Value(t14472), SITE(9254)); t14472; });
(void)({ const Value t14473 = element(c2_11787, 2.0); const Value t14475 = get(t14473, NM(0), SITE(9255)); const Value t14476 = add(t14475, Value(0.9)); set(t14473, NM(0), t14476, SITE(9256)); t14476; });
(void)(co_await Each{({ const Value t14477 = S37_11784; ({ Arr* t14478 = array(2); t14478->push(({ const Value t14479 = a2_11785; ({ const Value t14480[] = {TX(907), Value(1.4)}; invoke(t14479, NM(890), SITE(9257), t14480, uint32_t(2)); }); })); spread(t14478, ({ const Value t14481 = l_11788; ({ const Value t14482[] = {Value(function(w937, "", 2, {S37_11784}, 2))}; invoke(t14481, NM(41), SITE(9258), t14482, uint32_t(1)); }); })); const Value t14478r = invoke(t14477, NM(232), SITE(9259), t14478->a, uint32_t(t14478->n)); keep(t14478); t14478r; }); })});
for (Walk t14483(l_11788); t14483.next();) { Value h4_11793 = t14483.now();
{
(void)(co_await Each{({ const Value t14484 = a2_11785; ({ const Value t14485[] = {Value((num(get(h4_11793, NM(0), SITE(9260))) - 0.4)), get(S37_11784, NM(74), SITE(9261)), made(SHAPE(179), {Value(true)})}; invoke(t14484, NM(886), SITE(9262), t14485, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14486 = a2_11785; ({ const Value t14487[] = {TX(166), Value(0.8)}; invoke(t14486, NM(890), SITE(9263), t14487, uint32_t(2)); }); })});
if (truthy(({ const Value t14488 = S37_11784; ({ const Value t14489[] = {Value(0.6)}; invoke(t14488, NM(571), SITE(9264), t14489, uint32_t(1)); }); }))) {
{
(void)({ const Value t14490 = S37_11784; ({ const Value t14491[] = {TX(1012), Value((-16.0)), h4_11793}; invoke(t14490, NM(870), SITE(9265), t14491, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14492 = h4_11793; ({ const Value t14493[] = {({ Value t14496 = get(h4_11793, NM(0), SITE(9266)); add(t14496, ({ const Value t14494 = S37_11784; ({ const Value t14495[] = {Value((-2.0)), Value(2.0)}; invoke(t14494, NM(86), SITE(9267), t14495, uint32_t(2)); }); })); }), get(h4_11793, NM(74), SITE(9268)), made(SHAPE(169), {Value(3.0)})}; invoke(t14492, NM(886), SITE(9269), t14493, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14497 = a2_11785; ({ const Value t14498[] = {get(h4_11793, NM(0), SITE(9270)), get(S37_11784, NM(74), SITE(9271)), made(SHAPE(179), {Value(true)})}; invoke(t14497, NM(886), SITE(9272), t14498, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14499 = a2_11785; ({ const Value t14500[] = {TX(1013), Value(0.8)}; invoke(t14499, NM(890), SITE(9273), t14500, uint32_t(2)); }); })});
}
}
(void)({ const bool t14501 = true; set(h4_11793, NM(896), Value(t14501), SITE(9274)); t14501; });
}
}
(void)(co_await Each{({ const Value t14502 = a2_11785; ({ const Value t14503[] = {get(S37_11784, NM(0), SITE(9275)), get(S37_11784, NM(74), SITE(9276))}; invoke(t14502, NM(886), SITE(9277), t14503, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14504 = a2_11785; ({ const Value t14505[] = {TX(663), Value(3.0)}; invoke(t14504, NM(890), SITE(9278), t14505, uint32_t(2)); }); })});
(void)({ const Value t14506 = c2_11787; ({ const Value t14507[] = {Value(function(w938, "", 1, {}, 2))}; invoke(t14506, NM(12), SITE(9279), t14507, uint32_t(1)); }); });
(void)({ const Value t14508 = TX(909); set(a2_11785, NM(10), t14508, SITE(9280)); t14508; });
(void)({ const Value t14510 = ({ const Value t14509 = TX(910); set(a2_11785, NM(433), t14509, SITE(9281)); t14509; }); set(a2_11785, NM(84), t14510, SITE(9282)); t14510; });
(void)(co_await Each{({ const Value t14511 = a2_11785; ({ const Value t14512[] = {Value((-1.0)), made(SHAPE(192), {Value(true)})}; invoke(t14511, NM(892), SITE(9283), t14512, uint32_t(2)); }); })});
co_return undefined;
}
Value w934(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g934(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28874
Value w972(const Call& c) { (void)c;   Box* i_11862 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11863 = c[0]; 
return ({ const Value t14937 = a2_11863; ({ const Value t14938[] = {(truthy(Jmod(num(i_11862->v), 2.0)) ? TX(955) : TX(954)), Value(8.0)}; invoke(t14937, NM(890), SITE(9580), t14938, uint32_t(2)); }); });
}
// function 28951
Value w986(const Call& c) { (void)c;   const Value S37_11884 = c.fn->held_()[0];  Value a2_11888 = c[0]; Value i_11889 = c[1]; 
return ({ const Value t15108 = a2_11888; ({ const Value t15109[] = {add(Value((num(get(S37_11884, NM(0), SITE(9702))) - 1.0)), i_11889), get(S37_11884, NM(74), SITE(9703))}; invoke(t15108, NM(886), SITE(9704), t15109, uint32_t(2)); }); });
}
// function 28978
Value w992(const Call& c) { (void)c;     Value a2_11898 = c[0]; 
return get(a2_11898, NM(896), SITE(9734));
}
// function 29287
static Sleeper g1037(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11999 = c[0]; 
Value a2_12000 = ({ const Value t15875 = S37_11999; ({ const Value t15876[] = {({ Obj* t15877 = object(3); copyInto(t15877, ({ const Value t15878 = S37_11999; ({ const Value t15879[] = {TX(699)}; invoke(t15878, NM(877), SITE(10161), t15879, uint32_t(1)); }); })); t15877->put(NM(102), TX(818)); t15877->put(NM(103), TX(1099)); Value{t15877}; }), TX(35)}; invoke(t15875, NM(888), SITE(10162), t15876, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15880 = a2_12000; ({ const Value t15881[] = {get(S37_11999, NM(0), SITE(10163)), get(S37_11999, NM(74), SITE(10164))}; invoke(t15880, NM(886), SITE(10165), t15881, uint32_t(2)); }); })});
Value l_12001 = ({ const Value t15882[] = {S37_11999, listed({TX(925), TX(867), TX(702)}), Value(3.0), TX(32), Value(0.7)}; call(G.group2_923, undefined, t15882, uint32_t(5)); });
(void)({ const Value t15883 = S37_11999; ({ const Value t15884[] = {({ const Value t15885 = a2_12000; ({ const Value t15886[] = {TX(1100), Value(16.0), made(SHAPE(92), {TX(1101)})}; invoke(t15885, NM(890), SITE(10166), t15886, uint32_t(3)); }); })}; invoke(t15883, NM(283), SITE(10167), t15884, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15887 = S37_11999; ({ Arr* t15888 = array(1); spread(t15888, ({ const Value t15889 = l_12001; ({ const Value t15890[] = {Value(function(w1038, "", 2, {S37_11999}, 2))}; invoke(t15889, NM(41), SITE(10168), t15890, uint32_t(1)); }); })); const Value t15888r = invoke(t15887, NM(232), SITE(10169), t15888->a, uint32_t(t15888->n)); keep(t15888); t15888r; }); })});
(void)({ const Value t15891 = l_12001; ({ const Value t15892[] = {Value(function(w1039, "", 1, {}, 2))}; invoke(t15891, NM(12), SITE(10170), t15892, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15893 = S37_11999; ({ Arr* t15894 = array(1); spread(t15894, ({ const Value t15895 = l_12001; ({ const Value t15896[] = {Value(function(w1040, "", 1, {S37_11999}, 2))}; invoke(t15895, NM(41), SITE(10171), t15896, uint32_t(1)); }); })); const Value t15894r = invoke(t15893, NM(232), SITE(10172), t15894->a, uint32_t(t15894->n)); keep(t15894); t15894r; }); })});
(void)({ const Value t15897 = ({ 0.0; undefined; }); set(a2_12000, NM(10), t15897, SITE(10173)); t15897; });
(void)({ const Value t15898 = S37_11999; ({ const Value t15899[] = {TX(1101), get(S37_11999, NM(0), SITE(10174)), get(S37_11999, NM(74), SITE(10175))}; invoke(t15898, NM(895), SITE(10176), t15899, uint32_t(3)); }); });
(void)({ const Value t15900 = S37_11999; ({ const Value t15901[] = {TX(948), Value((-20.0)), a2_12000}; invoke(t15900, NM(870), SITE(10177), t15901, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15902 = S37_11999; ({ Arr* t15903 = array(2); t15903->push(({ const Value t15904 = a2_12000; ({ const Value t15905[] = {TX(907), Value(2.0)}; invoke(t15904, NM(890), SITE(10178), t15905, uint32_t(2)); }); })); spread(t15903, ({ const Value t15906 = l_12001; ({ const Value t15907[] = {Value(function(w1041, "", 1, {}, 2))}; invoke(t15906, NM(41), SITE(10179), t15907, uint32_t(1)); }); })); const Value t15903r = invoke(t15902, NM(232), SITE(10180), t15903->a, uint32_t(t15903->n)); keep(t15903); t15903r; }); })});
(void)({ const Value t15908 = S37_11999; ({ const Value t15909[] = {TX(939), Value((-16.0)), element(l_12001, 0.0)}; invoke(t15908, NM(870), SITE(10181), t15909, uint32_t(3)); }); });
(void)({ const Value t15912 = ({ const Value t15910 = get(S37_11999, NM(156), SITE(10182)); ({ const Value t15911[] = {Value(function(w1042, "", 1, {}, 2))}; invoke(t15910, NM(4), SITE(10183), t15911, uint32_t(1)); }); }); ({ const Value t15913[] = {Value(function(w1043, "", 1, {}, 2))}; invoke(t15912, NM(12), SITE(10184), t15913, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15914 = a2_12000; ({ const Value t15915[] = {TX(889), Value(2.4)}; invoke(t15914, NM(890), SITE(10185), t15915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15916 = S37_11999; ({ Arr* t15917 = array(2); t15917->push(({ const Value t15918 = a2_12000; ({ const Value t15919[] = {Value((-1.0))}; invoke(t15918, NM(892), SITE(10186), t15919, uint32_t(1)); }); })); spread(t15917, ({ const Value t15920 = l_12001; ({ const Value t15921[] = {Value(function(w1044, "", 1, {}, 2))}; invoke(t15920, NM(41), SITE(10187), t15921, uint32_t(1)); }); })); const Value t15917r = invoke(t15916, NM(232), SITE(10188), t15917->a, uint32_t(t15917->n)); keep(t15917); t15917r; }); })});
co_return undefined;
}
Value w1037(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1037(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29915
static Sleeper g1106(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12166 = c[0]; 
Value a2_12167 = ({ const Value t17156 = S37_12166; ({ const Value t17157[] = {TX(670), TX(35)}; invoke(t17156, NM(888), SITE(11061), t17157, uint32_t(2)); }); }); Value b_12168 = ({ const Value t17158 = S37_12166; ({ const Value t17159[] = {({ const Value t17160 = S37_12166; ({ const Value t17161[] = {TX(653), TX(924)}; invoke(t17160, NM(887), SITE(11062), t17161, uint32_t(2)); }); }), TX(32)}; invoke(t17158, NM(888), SITE(11063), t17159, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17162 = S37_12166; ({ const Value t17163[] = {({ const Value t17164 = a2_12167; ({ const Value t17165[] = {Value((num(get(S37_12166, NM(0), SITE(11064))) - 0.6)), get(S37_12166, NM(74), SITE(11065))}; invoke(t17164, NM(886), SITE(11066), t17165, uint32_t(2)); }); }), ({ const Value t17166 = b_12168; ({ const Value t17167[] = {add(get(S37_12166, NM(0), SITE(11067)), Value(0.6)), get(S37_12166, NM(74), SITE(11068))}; invoke(t17166, NM(886), SITE(11069), t17167, uint32_t(2)); }); })}; invoke(t17162, NM(232), SITE(11070), t17163, uint32_t(2)); }); })});
(void)({ const Value t17168 = S37_12166; ({ const Value t17169[] = {TX(904), Value((-12.0)), a2_12167}; invoke(t17168, NM(870), SITE(11071), t17169, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17170 = S37_12166; ({ const Value t17171[] = {({ const Value t17172 = a2_12167; ({ const Value t17173[] = {TX(904), Value(4.0)}; invoke(t17172, NM(890), SITE(11072), t17173, uint32_t(2)); }); }), ({ const Value t17174 = b_12168; ({ const Value t17175[] = {TX(904), Value(4.0)}; invoke(t17174, NM(890), SITE(11073), t17175, uint32_t(2)); }); })}; invoke(t17170, NM(232), SITE(11074), t17171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17176 = S37_12166; ({ const Value t17177[] = {({ const Value t17178 = a2_12167; ({ const Value t17179[] = {TX(1128), Value(1.0)}; invoke(t17178, NM(890), SITE(11075), t17179, uint32_t(2)); }); }), ({ const Value t17180 = b_12168; ({ const Value t17181[] = {TX(907), Value(1.0)}; invoke(t17180, NM(890), SITE(11076), t17181, uint32_t(2)); }); })}; invoke(t17176, NM(232), SITE(11077), t17177, uint32_t(2)); }); })});
{ double i_12170 = 0.0;
for (; (i_12170 < 3.0); (i_12170 = (i_12170 + 1.0))) {
{
(void)(co_await Each{({ const Value t17183 = S37_12166; ({ const Value t17184[] = {({ const Value t17185 = a2_12167; ({ const Value t17186[] = {(truthy(double(i32(i_12170) & i32(1.0))) ? TX(166) : TX(1129)), Value(1.1)}; invoke(t17185, NM(890), SITE(11078), t17186, uint32_t(2)); }); }), ({ const Value t17187 = b_12168; ({ const Value t17188[] = {(truthy(double(i32(i_12170) & i32(1.0))) ? TX(1129) : TX(166)), Value(1.1)}; invoke(t17187, NM(890), SITE(11079), t17188, uint32_t(2)); }); })}; invoke(t17183, NM(232), SITE(11080), t17184, uint32_t(2)); }); })});
(void)({ const Value t17189 = S37_12166; ({ const Value t17190[] = {TX(965), Value((-12.0)), a2_12167}; invoke(t17189, NM(870), SITE(11081), t17190, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t17191 = S37_12166; ({ const Value t17192[] = {({ const Value t17193 = a2_12167; ({ const Value t17194[] = {TX(986), Value(2.0)}; invoke(t17193, NM(890), SITE(11082), t17194, uint32_t(2)); }); }), ({ const Value t17195 = b_12168; ({ const Value t17196[] = {TX(986), Value(2.0)}; invoke(t17195, NM(890), SITE(11083), t17196, uint32_t(2)); }); })}; invoke(t17191, NM(232), SITE(11084), t17192, uint32_t(2)); }); })});
Value w_12169 = ({ const Value t17197 = S37_12166; ({ const Value t17198[] = {TX(652), TX(32)}; invoke(t17197, NM(888), SITE(11085), t17198, uint32_t(2)); }); });
(void)({ const Value t17199 = TX(963); set(w_12169, NM(10), t17199, SITE(11086)); t17199; });
(void)(co_await Each{({ const Value t17200 = w_12169; ({ const Value t17201[] = {add(get(S37_12166, NM(0), SITE(11087)), Value(1.8)), get(S37_12166, NM(74), SITE(11088)), made(SHAPE(169), {Value(1.8)})}; invoke(t17200, NM(886), SITE(11089), t17201, uint32_t(3)); }); })});
(void)({ const double t17202 = (-1.0); set(w_12169, NM(85), Value(t17202), SITE(11090)); t17202; });
(void)({ const Value t17203 = S37_12166; ({ const Value t17204[] = {TX(44), add(get(S37_12166, NM(0), SITE(11091)), Value(1.3)), Value((num(get(S37_12166, NM(74), SITE(11092))) - 0.1)), made(SHAPE(171), {Value((-1.0))})}; invoke(t17203, NM(895), SITE(11093), t17204, uint32_t(4)); }); });
(void)({ const Value t17205 = S37_12166; ({ const Value t17206[] = {TX(964), Value((-8.0)), w_12169}; invoke(t17205, NM(870), SITE(11094), t17206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17207 = w_12169; ({ const Value t17208[] = {TX(916), Value(1.0)}; invoke(t17207, NM(890), SITE(11095), t17208, uint32_t(2)); }); })});
(void)({ const Value t17209 = S37_12166; ({ const Value t17210[] = {TX(976), get(S37_12166, NM(0), SITE(11096)), get(S37_12166, NM(74), SITE(11097)), Value(120.0), made(SHAPE(184), {Value(0.9)})}; invoke(t17209, NM(901), SITE(11098), t17210, uint32_t(5)); }); });
(void)({ const Value t17212 = ({ const Value t17211 = TX(1130); set(b_12168, NM(84), t17211, SITE(11099)); t17211; }); set(a2_12167, NM(84), t17212, SITE(11100)); t17212; });
(void)(co_await Each{({ const Value t17213 = w_12169; ({ const Value t17214[] = {TX(904), Value(4.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t17213, NM(890), SITE(11101), t17214, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17215 = S37_12166; ({ const Value t17216[] = {({ const Value t17217 = a2_12167; ({ const Value t17218[] = {TX(689), Value(2.0)}; invoke(t17217, NM(890), SITE(11102), t17218, uint32_t(2)); }); }), ({ const Value t17219 = b_12168; ({ const Value t17220[] = {TX(689), Value(2.0)}; invoke(t17219, NM(890), SITE(11103), t17220, uint32_t(2)); }); })}; invoke(t17215, NM(232), SITE(11104), t17216, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17221 = S37_12166; ({ const Value t17222[] = {({ const Value t17223 = a2_12167; ({ const Value t17224[] = {TX(1092), Value(2.0)}; invoke(t17223, NM(890), SITE(11105), t17224, uint32_t(2)); }); }), ({ const Value t17225 = b_12168; ({ const Value t17226[] = {TX(1092), Value(2.0)}; invoke(t17225, NM(890), SITE(11106), t17226, uint32_t(2)); }); })}; invoke(t17221, NM(232), SITE(11107), t17222, uint32_t(2)); }); })});
(void)({ const Value t17227 = S37_12166; ({ const Value t17228[] = {TX(713), Value((-16.0)), b_12168}; invoke(t17227, NM(870), SITE(11108), t17228, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17229 = S37_12166; ({ const Value t17230[] = {({ const Value t17231 = a2_12167; ({ const Value t17232[] = {Value((-1.0))}; invoke(t17231, NM(892), SITE(11109), t17232, uint32_t(1)); }); }), ({ const Value t17233 = b_12168; ({ const Value t17234[] = {Value(1.0)}; invoke(t17233, NM(892), SITE(11110), t17234, uint32_t(1)); }); }), ({ const Value t17235 = w_12169; ({ const Value t17236[] = {Value(1.0)}; invoke(t17235, NM(892), SITE(11111), t17236, uint32_t(1)); }); })}; invoke(t17229, NM(232), SITE(11112), t17230, uint32_t(3)); }); })});
co_return undefined;
}
Value w1106(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1106(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30175
static Sleeper g1134(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12219 = c[0]; 
Value a2_12220 = ({ const Value t17762 = S37_12219; ({ const Value t17763[] = {({ Obj* t17764 = object(5); copyInto(t17764, ({ const Value t17765 = S37_12219; ({ const Value t17766[] = {TX(653)}; invoke(t17765, NM(877), SITE(11495), t17766, uint32_t(1)); }); })); t17764->put(NM(113), Value(1.0)); t17764->put(NM(240), Value(1.0)); t17764->put(NM(111), Value(1.0)); t17764->put(NM(631), Value(1.0)); Value{t17764}; }), TX(35)}; invoke(t17762, NM(888), SITE(11496), t17763, uint32_t(2)); }); }); Value g_12221 = ({ const Value t17767 = S37_12219; ({ const Value t17768[] = {TX(977), a2_12220, made(SHAPE(137), {Value(0.55)})}; invoke(t17767, NM(889), SITE(11497), t17768, uint32_t(3)); }); });
(void)({ const Value t17769 = TX(675); set(a2_12220, NM(10), t17769, SITE(11498)); t17769; });
(void)(co_await Each{({ const Value t17770 = a2_12220; ({ const Value t17771[] = {get(S37_12219, NM(0), SITE(11499)), get(S37_12219, NM(74), SITE(11500)), made(SHAPE(169), {Value(0.9)})}; invoke(t17770, NM(886), SITE(11501), t17771, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17772 = a2_12220; ({ const Value t17773[] = {TX(655), Value(4.0), made(SHAPE(92), {TX(675)})}; invoke(t17772, NM(890), SITE(11502), t17773, uint32_t(3)); }); })});
(void)({ const Value t17774 = S37_12219; ({ const Value t17775[] = {TX(917), Value((-10.0)), a2_12220}; invoke(t17774, NM(870), SITE(11503), t17775, uint32_t(3)); }); });
Value b_12222 = ({ const Value t17776 = S37_12219; ({ const Value t17777[] = {TX(665), TX(32)}; invoke(t17776, NM(888), SITE(11504), t17777, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17778 = b_12222; ({ const Value t17779[] = {add(get(S37_12219, NM(0), SITE(11505)), Value(2.4)), get(S37_12219, NM(74), SITE(11506))}; invoke(t17778, NM(886), SITE(11507), t17779, uint32_t(2)); }); })});
(void)({ const Value t17780 = S37_12219; ({ const Value t17781[] = {TX(967), Value((-12.0)), b_12222}; invoke(t17780, NM(870), SITE(11508), t17781, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17782 = S37_12219; ({ const Value t17783[] = {({ const Value t17784 = b_12222; ({ const Value t17785[] = {TX(907), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17784, NM(890), SITE(11509), t17785, uint32_t(3)); }); }), ({ const Value t17786 = a2_12220; ({ const Value t17787[] = {TX(940), Value(2.0)}; invoke(t17786, NM(890), SITE(11510), t17787, uint32_t(2)); }); })}; invoke(t17782, NM(232), SITE(11511), t17783, uint32_t(2)); }); })});
(void)({ const bool t17788 = true; set(g_12221, NM(891), Value(t17788), SITE(11512)); t17788; });
(void)(co_await Each{({ const Value t17789 = g_12221; ({ const Value t17790[] = {add(get(S37_12219, NM(0), SITE(11513)), Value(1.5)), Value((num(get(S37_12219, NM(74), SITE(11514))) - 0.1)), made(SHAPE(169), {Value(1.6)})}; invoke(t17789, NM(886), SITE(11515), t17790, uint32_t(3)); }); })});
(void)({ const Value t17791 = S37_12219; ({ const Value t17792[] = {({ const Value t17793 = b_12222; ({ const Value t17794[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17793, NM(892), SITE(11516), t17794, uint32_t(2)); }); })}; invoke(t17791, NM(283), SITE(11517), t17792, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17795 = a2_12220; ({ const Value t17796[] = {TX(712), Value(2.4)}; invoke(t17795, NM(890), SITE(11518), t17796, uint32_t(2)); }); })});
(void)({ const Value t17797 = S37_12219; ({ const Value t17798[] = {TX(713), Value((-12.0)), a2_12220}; invoke(t17797, NM(870), SITE(11519), t17798, uint32_t(3)); }); });
(void)({ const bool t17799 = false; set(g_12221, NM(891), Value(t17799), SITE(11520)); t17799; });
if (({ Value t17800 = get(get(S37_12219, NM(897), SITE(11521)), NM(826), SITE(11522)); !equal(t17800, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t17801 = S37_12219; ({ const Value t17802[] = {({ const Value t17803 = Value(function(w1135, "", 0, {S37_12219}, 0)); call(t17803, undefined, nullptr, uint32_t(0)); })}; invoke(t17801, NM(283), SITE(11523), t17802, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17804 = a2_12220; ({ const Value t17805[] = {Value(14.0), made(SHAPE(228), {Value(false)})}; invoke(t17804, NM(331), SITE(11524), t17805, uint32_t(2)); }); })});
(void)({ const Value t17806 = TX(675); set(a2_12220, NM(10), t17806, SITE(11525)); t17806; });
}
}
(void)(co_await Each{({ const Value t17807 = a2_12220; ({ const Value t17808[] = {Value(1.0), made(SHAPE(169), {Value(1.0)})}; invoke(t17807, NM(892), SITE(11526), t17808, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17809 = S37_12219; ({ const Value t17810[] = {Value(12.0)}; invoke(t17809, NM(822), SITE(11527), t17810, uint32_t(1)); }); })});
co_return undefined;
}
Value w1134(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1134(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30390
Value w1164(const Call& c) { (void)c;     Value a2_12283 = c[0]; 
return ({ const Value t18235 = a2_12283; ({ const Value t18236[] = {TX(166), Value(3.0)}; invoke(t18235, NM(890), SITE(11829), t18236, uint32_t(2)); }); });
}
// function 30571
static Sleeper g1178(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12326 = c[0]; 
Value g_12327 = ({ const Value t18464[] = {S37_12326}; call(G.truck_930, undefined, t18464, uint32_t(1)); }); Value a2_12328 = ({ const Value t18465 = S37_12326; ({ const Value t18466[] = {TX(670), (truthy(g_12327) ? TX(32) : ({ const Value t18467 = S37_12326; ({ const Value t18468[] = {TX(35), TX(32)}; invoke(t18467, NM(887), SITE(11950), t18468, uint32_t(2)); }); }))}; invoke(t18465, NM(888), SITE(11951), t18466, uint32_t(2)); }); }); const Value t18470 = listOf((truthy(g_12327) ? ({ const Value t18469[] = {S37_12326, g_12327}; call(G.ends_931, undefined, t18469, uint32_t(2)); }) : listed({add(get(S37_12326, NM(0), SITE(11952)), Value(6.0))}))); Value b_12329 = element(t18470, 0.0);
(void)(co_await Each{({ const Value t18471 = a2_12328; ({ const Value t18472[] = {Value((num(b_12329) - 0.7)), (truthy(g_12327) ? Value(23.9) : get(G.Z_938, NM(508), SITE(11953))), made(SHAPE(169), {Value(1.1)})}; invoke(t18471, NM(886), SITE(11954), t18472, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18473 = a2_12328; ({ const Value t18474[] = {TX(663), Value(1.2), made(SHAPE(171), {Value((-1.0))})}; invoke(t18473, NM(890), SITE(11955), t18474, uint32_t(3)); }); })});
(void)({ const double t18475 = 1.0; set(a2_12328, NM(85), Value(t18475), SITE(11956)); t18475; });
(void)({ const Value t18476 = S37_12326; ({ const Value t18477[] = {TX(1187), Value((-27.0)), a2_12328, Value(0.6)}; invoke(t18476, NM(870), SITE(11957), t18477, uint32_t(4)); }); });
Value p_12330 = ({ const Value t18478 = S37_12326; ({ const Value t18479[] = {TX(1188), add(get(a2_12328, NM(0), SITE(11958)), Value(0.16)), Value((num(get(a2_12328, NM(74), SITE(11959))) - 0.02)), made(SHAPE(203), {Value(0.8)})}; invoke(t18478, NM(895), SITE(11960), t18479, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18480 = a2_12328; ({ const Value t18481[] = {TX(1189), ({ const Value t18482 = S37_12326; ({ const Value t18483[] = {Value(7.0), Value(14.0)}; invoke(t18482, NM(86), SITE(11961), t18483, uint32_t(2)); }); })}; invoke(t18480, NM(890), SITE(11962), t18481, uint32_t(2)); }); })});
(void)({ const bool t18484 = true; set(p_12330, NM(896), Value(t18484), SITE(11963)); t18484; });
(void)({ const Value t18485 = S37_12326; ({ const Value t18486[] = {TX(976), add(get(a2_12328, NM(0), SITE(11964)), Value(0.4)), get(a2_12328, NM(74), SITE(11965)), Value(90.0), made(SHAPE(184), {Value(0.3)})}; invoke(t18485, NM(901), SITE(11966), t18486, uint32_t(5)); }); });
if (truthy(({ const Value t18487 = S37_12326; ({ const Value t18488[] = {Value(0.4)}; invoke(t18487, NM(571), SITE(11967), t18488, uint32_t(1)); }); }))) {
(void)({ const Value t18489 = a2_12328; ({ const Value t18490[] = {TX(1190), Value((-22.0))}; invoke(t18489, NM(935), SITE(11968), t18490, uint32_t(2)); }); });
}
if (truthy(({ const Value t18491 = S37_12326; ({ const Value t18492[] = {Value(0.3)}; invoke(t18491, NM(571), SITE(11969), t18492, uint32_t(1)); }); }))) {
(void)({ const Value t18493 = S37_12326; ({ const Value t18494[] = {TX(1191), Value((-20.0)), a2_12328}; invoke(t18493, NM(870), SITE(11970), t18494, uint32_t(3)); }); });
}
(void)({ const Value t18495 = S37_12326; ({ const Value t18496[] = {TX(1192), Value((-28.0)), a2_12328, Value(0.5)}; invoke(t18495, NM(870), SITE(11971), t18496, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18497 = a2_12328; ({ const Value t18498[] = {TX(689), Value(0.8)}; invoke(t18497, NM(890), SITE(11972), t18498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18499 = a2_12328; ({ const Value t18500[] = {TX(743), Value(1.5)}; invoke(t18499, NM(890), SITE(11973), t18500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18501 = a2_12328; ({ const Value t18502[] = {Value((truthy(g_12327) ? 1.0 : 0.0))}; invoke(t18501, NM(892), SITE(11974), t18502, uint32_t(1)); }); })});
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31288
static Sleeper g1260(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12585 = c[0]; 
Value T4_12586 = ({ const Value t20022 = get(S37_12585, NM(839), SITE(12963)); ({ const Value t20023[] = {S37_12585, get(S37_12585, NM(0), SITE(12964))}; invoke(t20022, NM(926), SITE(12965), t20023, uint32_t(2)); }); });
if (!truthy(T4_12586)) {
co_return undefined;
}
Value a2_12587 = ({ const Value t20024 = S37_12585; ({ const Value t20025[] = {({ const Value t20026 = S37_12585; ({ const Value t20027[] = {TX(653), TX(893), TX(699)}; invoke(t20026, NM(887), SITE(12966), t20027, uint32_t(3)); }); }), TX(35)}; invoke(t20024, NM(888), SITE(12967), t20025, uint32_t(2)); }); }); Value b_12588 = ({ const Value t20028 = S37_12585; ({ const Value t20029[] = {TX(867), TX(35)}; invoke(t20028, NM(888), SITE(12968), t20029, uint32_t(2)); }); }); const Value t20031 = listOf(({ const Value t20030[] = {T4_12586}; call(G.seats_926, undefined, t20030, uint32_t(1)); })); Value p_12589 = element(t20031, 0.0); Value q2_12590 = element(t20031, 1.0);
(void)({ const Value t20033 = ({ const Value t20032 = ({ 0.0; undefined; }); set(b_12588, NM(10), t20032, SITE(12969)); t20032; }); set(a2_12587, NM(10), t20033, SITE(12970)); t20033; });
(void)({ const Value t20034 = b_12588; const Value t20036 = get(t20034, NM(0), SITE(12971)); const double t20037 = (num(t20036) - 0.9); set(t20034, NM(0), Value(t20037), SITE(12972)); t20037; });
(void)(co_await Each{({ const Value t20038 = S37_12585; ({ const Value t20039[] = {({ const Value t20040 = a2_12587; ({ const Value t20041[] = {element(p_12589, 0.0), element(p_12589, 1.0), G.slow_932}; invoke(t20040, NM(886), SITE(12973), t20041, uint32_t(3)); }); }), ({ const Value t20042 = b_12588; ({ const Value t20043[] = {element(q2_12590, 0.0), element(q2_12590, 1.0), G.slow_932}; invoke(t20042, NM(886), SITE(12974), t20043, uint32_t(3)); }); })}; invoke(t20038, NM(232), SITE(12975), t20039, uint32_t(2)); }); })});
(void)({ const Value t20044 = element(p_12589, 2.0); set(a2_12587, NM(85), t20044, SITE(12976)); t20044; });
(void)({ const Value t20045 = element(q2_12590, 2.0); set(b_12588, NM(85), t20045, SITE(12977)); t20045; });
(void)({ const Value t20049 = ({ const Value t20048 = ({ const Value t20047 = ({ const Value t20046 = TX(847); set(b_12588, NM(84), t20046, SITE(12978)); t20046; }); set(b_12588, NM(433), t20047, SITE(12979)); t20047; }); set(a2_12587, NM(84), t20048, SITE(12980)); t20048; }); set(a2_12587, NM(433), t20049, SITE(12981)); t20049; });
(void)(co_await Each{({ const Value t20050 = S37_12585; ({ const Value t20051[] = {({ const Value t20052 = a2_12587; ({ const Value t20053[] = {TX(990), Value(8.0), made(SHAPE(92), {TX(675)})}; invoke(t20052, NM(890), SITE(12982), t20053, uint32_t(3)); }); }), ({ const Value t20054 = b_12588; ({ const Value t20055[] = {TX(1149), Value(8.0), made(SHAPE(92), {TX(657)})}; invoke(t20054, NM(890), SITE(12983), t20055, uint32_t(3)); }); })}; invoke(t20050, NM(232), SITE(12984), t20051, uint32_t(2)); }); })});
Value k_12591 = ({ const Value t20056 = S37_12585; ({ const Value t20057[] = {TX(1254), add(get(a2_12587, NM(0), SITE(12985)), Value(0.3)), Value((G.TZ_897 - 0.1)), made(SHAPE(235), {Value(1.1)})}; invoke(t20056, NM(895), SITE(12986), t20057, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20058 = a2_12587; ({ const Value t20059[] = {TX(991), Value(0.5), made(SHAPE(171), {Value(1.0)})}; invoke(t20058, NM(890), SITE(12987), t20059, uint32_t(3)); }); })});
(void)({ const Value t20060 = S37_12585; ({ const Value t20061[] = {({ const Value t20062 = b_12588; ({ const Value t20063[] = {TX(847), Value(6.0)}; invoke(t20062, NM(890), SITE(12988), t20063, uint32_t(2)); }); })}; invoke(t20060, NM(283), SITE(12989), t20061, uint32_t(1)); }); });
double to_12592 = ({ double t20064 = (num(element(get(S37_12585, NM(288), SITE(12990)), 1.0)) - 1.0); Jmin(t20064, (G.BIN_900 + 4.5)); });
(void)(co_await Each{({ const Value t20065[] = {S37_12585, k_12591, Value(to_12592), Value(0.0), Value(1.4)}; call(G.lob_5339, undefined, t20065, uint32_t(5)); })});
(void)({ const Value t20066 = S37_12585; ({ const Value t20067[] = {TX(1015), Value((-20.0)), b_12588}; invoke(t20066, NM(870), SITE(12991), t20067, uint32_t(3)); }); });
(void)({ const double t20068 = 0.0; set(a2_12587, NM(433), Value(t20068), SITE(12992)); t20068; });
(void)({ const Value t20069 = S37_12585; ({ const Value t20070[] = {({ const Value t20071 = b_12588; ({ const Value t20072[] = {TX(991), Value(6.0)}; invoke(t20071, NM(890), SITE(12993), t20072, uint32_t(2)); }); })}; invoke(t20069, NM(283), SITE(12994), t20070, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20073 = a2_12587; ({ const Value t20074[] = {TX(907), Value(1.6)}; invoke(t20073, NM(890), SITE(12995), t20074, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20075 = a2_12587; ({ const Value t20076[] = {Value((to_12592 - 0.3)), Value(24.3), G.slow_932}; invoke(t20075, NM(886), SITE(12996), t20076, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20077 = a2_12587; ({ const Value t20078[] = {TX(166), Value(1.6)}; invoke(t20077, NM(890), SITE(12997), t20078, uint32_t(2)); }); })});
(void)({ const bool t20079 = true; set(k_12591, NM(896), Value(t20079), SITE(12998)); t20079; });
(void)({ const Value t20080 = TX(675); set(a2_12587, NM(10), t20080, SITE(12999)); t20080; });
(void)(co_await Each{({ const Value t20081 = a2_12587; ({ const Value t20082[] = {Value((G.BIN_900 - 0.2)), Value(24.2), G.slow_932}; invoke(t20081, NM(886), SITE(13000), t20082, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20083 = a2_12587; ({ const Value t20084[] = {TX(166), Value(1.6)}; invoke(t20083, NM(890), SITE(13001), t20084, uint32_t(2)); }); })});
(void)({ const Value t20085 = ({ 0.0; undefined; }); set(a2_12587, NM(10), t20085, SITE(13002)); t20085; });
(void)(co_await Each{({ const Value t20086 = a2_12587; ({ const Value t20087[] = {TX(797), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t20086, NM(890), SITE(13003), t20087, uint32_t(3)); }); })});
(void)({ const double t20088 = 0.0; set(b_12588, NM(433), Value(t20088), SITE(13004)); t20088; });
(void)(co_await Each{({ const Value t20089 = S37_12585; ({ const Value t20090[] = {({ const Value t20091 = a2_12587; ({ const Value t20092[] = {Value(1.0), G.slow_932}; invoke(t20091, NM(892), SITE(13005), t20092, uint32_t(2)); }); }), ({ const Value t20093 = b_12588; ({ const Value t20094[] = {Value(1.0), G.slow_932}; invoke(t20093, NM(892), SITE(13006), t20094, uint32_t(2)); }); })}; invoke(t20089, NM(232), SITE(13007), t20090, uint32_t(2)); }); })});
co_return undefined;
}
Value w1260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 33382
Value f1390(Value n3_12967, Value P14_12952) { Globals& G = *now_; 
return ({ const Value t22304[] = {({ const Value t22305 = get(P14_12952, NM(72), SITE(14438)); truthy(t22305) ? t22305 : Value(1.0); }), n3_12967}; call(G.hash_29, undefined, t22304, uint32_t(2)); });
}
// function 34612
Value w1414(const Call& c) { (void)c;      
return undefined;
}
// function 42344
Value w1611(const Call& c) { (void)c;   const Value ctx_14255 = c.fn->held_()[0];  Value e_14606 = c[0]; Value n3_14607 = c[1]; 
return ({ const Value t26527 = ctx_14255; const Value t26528 = element(t26527, (truthy(n3_14607) ? TX(87) : TX(88))); ({ Arr* t26529 = array(1); spread(t26529, e_14606); const Value t26529r = call(t26528, t26527, t26529->a, uint32_t(t26529->n)); keep(t26529); t26529r; }); });
}
// max13 43905
double f1713(Value k_15351, Value M6_15263, Value Q_15262) { 
double n3_15352 = 0.0;
{ double i_15353 = 0.0;
for (; less(Value(i_15353), M6_15263, 2); (void)(i_15353 = (i_15353 + 8.0))) {
(void)(n3_15352 = ({ double t27733 = n3_15352; Jmax(t27733, num(element(element(Q_15262, i_15353), k_15351))); }));
} }
return std::ceil((n3_15352 - 0.02));
}
// f3 46493
double f1819(double h4_16523, Value world_16518, double day17_16519, double el2_16520) { Globals& G = *now_; 
return (({ Value t29587 = get(get(({ const Value t29585 = world_16518; ({ const Value t29586[] = {Value(((day17_16519 * 24.0) + h4_16523))}; invoke(t29585, NM(287), SITE(19368), t29586, uint32_t(1)); }); }), NM(222), SITE(19369)), NM(290), SITE(19370)); (num(t29587) / G.RAD5_1259); }) - el2_16520);
}
// function 48532
Value w1833(const Call& c) { (void)c;     Value x_16684 = c[0]; 
return x_16684;
}
// function 48813
Value w1853(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16621 = c.fn->held_()[0];  Value r_16841 = c[0]; Value t30267 = c[1]; if (t30267.undef()) t30267 = Value(0.0); Value from3_16842 = t30267; Value t30268 = c[2]; if (t30268.undef()) t30268 = Value((-4.0)); Value to_16843 = t30268; Value t30269 = c[3]; if (t30269.undef()) t30269 = Value(0.8); Value soft9_16844 = t30269; 
return ({ const Value t30270[] = {get(L2_16621, NM(321), SITE(19535)), r_16841, from3_16842, to_16843, soft9_16844}; call(G.lampAt_1348, undefined, t30270, uint32_t(5)); });
}
// bays2 52662
Value f2030(Box* inTunnel_17203, Box* land_17111, Box* X02_17221, Box* X12_17222, Box* along3_17294, Box* c2_17093, Box* PX_17125, Box* PY_17126, Value world_17095, Box* frost_17176, Value asphalt_17296, Box* L2_17146, Box* ground4_17179, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
if (truthy(inTunnel_17203->v)) {
return undefined;
}
for (Walk t35308(({ const Value t35309 = get(land_17111->v, NM(77), SITE(22712)); ({ const Value t35310[] = {Value((num(X02_17221->v) - 10.0)), add(X12_17222->v, Value(10.0)), Value((-1.0))}; invoke(t35309, NM(1402), SITE(22713), t35310, uint32_t(3)); }); })); t35308.next();) { Value q2_18563 = t35308.now();
{
if (truthy(get(q2_18563, NM(66), SITE(22714)))) {
continue;
}
Value XS_18564 = ({ Value t35311 = get(q2_18563, NM(100), SITE(22715)); f2004(t35311, get(q2_18563, NM(169), SITE(22716)), Value(3.0)); });
(void)({ const Value t35312 = c2_17093->v; invoke(t35312, NM(132), SITE(22717), nullptr, uint32_t(0)); });
(void)({ const Value t35313 = XS_18564; ({ const Value t35314[] = {Value(function(w2033, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 2))}; invoke(t35313, NM(12), SITE(22718), t35314, uint32_t(1)); }); });
{ double i_18571 = (num(lengthOf(XS_18564, SITE(22719))) - 1.0);
for (; (i_18571 >= 0.0); (i_18571 = (i_18571 - 1.0))) {
{
Value X_18572 = element(XS_18564, i_18571); double e_18573 = ({ double t35316 = f2031(X_18572, world_17095); (t35316 + f2032(X_18572, q2_18563)); });
(void)({ const Value t35317 = c2_17093->v; ({ const Value t35318[] = {f2094(X_18572, Value(e_18573), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(({ const Value t35319 = world_17095; ({ const Value t35320[] = {X_18572}; invoke(t35319, NM(338), SITE(22720), t35320, uint32_t(1)); }); }), Value(e_18573), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35317, NM(138), SITE(22721), t35318, uint32_t(2)); }); });
}
} }
(void)({ const Value t35321 = c2_17093->v; invoke(t35321, NM(137), SITE(22722), nullptr, uint32_t(0)); });
(void)({ Value t35327 = c2_17093->v; ({ const Value t35326 = ({ const Value t35322[] = {f2110((truthy(get(q2_18563, NM(1355), SITE(22724))) ? asphalt_17296 : ({ const Value t35323[] = {({ const Value t35324 = L2_17146->v; ({ const Value t35325[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t35324, NM(229), SITE(22723), t35325, uint32_t(1)); }); }), ground4_17179->v, Value(0.3)}; call(G.mixc_1313, undefined, t35323, uint32_t(3)); })), Value(0.5), snowy7_17175, white2_17140)}; call(G.css_1312, undefined, t35322, uint32_t(1)); }); set(t35327, NM(49), t35326, SITE(22725)); t35326; }); });
(void)({ const Value t35328 = c2_17093->v; invoke(t35328, NM(134), SITE(22726), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mountain 52717
Value f2037(Value t_18597, Value world_17095, Box* X02_17221, Box* X12_17222, Box* L2_17146, Box* PX_17125, Box* PY_17126, Box* c2_17093, Box* bot_17123, Box* ground4_17179, Box* s2_17116, Box* pale2_17181, Box* v_17103, Box* k_17113, Box* smear_17187, Box* now3_17168, Box* RG_17107, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* carX_17120, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* doy_17135) { Globals& G = *now_; 
double TZ2_18598 = 29.0;
Value a2_18599 = get(t_18597, NM(81), SITE(22757)); Value b_18600 = get(t_18597, NM(82), SITE(22758)); double xa_18603 = Jmax(num(X02_17221->v), (num(a2_18599) - 8.0)); double xb_18604 = Jmin(num(X12_17222->v), num(add(b_18600, Value(8.0))));
if ((xb_18604 <= xa_18603)) {
return undefined;
}
double n3_18605 = Jmax(2.0, std::ceil(((xb_18604 - xa_18603) / 2.5)));
Value top2_18606 = Value(array()); Value stone2_18607 = ({ const Value t35403[] = {({ const Value t35404 = L2_17146->v; ({ const Value t35405[] = {f2107(TX(1617), now3_17168, RG_17107, ra_17141, rb_17142, rt_17143, doy_17135)}; invoke(t35404, NM(229), SITE(22759), t35405, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.62)}; call(G.mixc_1313, undefined, t35403, uint32_t(3)); }); Value rock3_18608 = ({ const Value t35406[] = {stone2_18607}; call(G.css_1312, undefined, t35406, uint32_t(1)); });
{ double i_18621 = 0.0;
for (; (i_18621 <= n3_18605); (i_18621 = (i_18621 + 1.0))) {
{
double X_18622 = (xa_18603 + (((xb_18604 - xa_18603) * i_18621) / n3_18605)); double q3_18623 = (less(Value(X_18622), a2_18599, 0) ? ((X_18622 - num(a2_18599)) + 8.0) : (less(Value(X_18622), b_18600, 1) ? (num(add(b_18600, Value(8.0))) - X_18622) : 0.0));
(void)({ const Value t35408 = top2_18606; ({ const Value t35409[] = {listed({f2094(Value(X_18622), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(({ Value t35410 = f2039(Value(X_18622), world_17095); add(t35410, Value(((less(Value(X_18622), a2_18599, 0) || less(Value(X_18622), b_18600, 1)) ? (q3_18623 * 0.95) : f2038(X_18622, a2_18599, b_18600, world_17095)))); }), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106))})}; invoke(t35408, NM(5), SITE(22760), t35409, uint32_t(1)); }); });
}
} }
(void)({ const Value t35411 = c2_17093->v; invoke(t35411, NM(132), SITE(22761), nullptr, uint32_t(0)); });
(void)({ const Value t35412 = top2_18606; ({ const Value t35413[] = {Value(function(w2040, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t35412, NM(12), SITE(22762), t35413, uint32_t(1)); }); });
(void)({ const Value t35414 = c2_17093->v; ({ const Value t35415[] = {f2094(Value(xb_18604), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t35414, NM(138), SITE(22763), t35415, uint32_t(2)); }); });
(void)({ const Value t35416 = c2_17093->v; ({ const Value t35417[] = {f2094(Value(xa_18603), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t35416, NM(138), SITE(22764), t35417, uint32_t(2)); }); });
(void)({ const Value t35418 = c2_17093->v; invoke(t35418, NM(137), SITE(22765), nullptr, uint32_t(0)); });
(void)({ const Value t35419 = rock3_18608; set(c2_17093->v, NM(49), t35419, SITE(22766)); t35419; });
(void)({ const Value t35420[] = {Value(function(w2041, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.row_305, undefined, t35420, uint32_t(1)); });
(void)({ Value t35424 = c2_17093->v; ({ const Value t35423 = ({ const Value t35421[] = {({ const Value t35422[] = {stone2_18607, ground4_17179->v, Value(0.35)}; call(G.mixc_1313, undefined, t35422, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t35421, uint32_t(2)); }); set(t35424, NM(131), t35423, SITE(22767)); t35423; }); });
(void)({ const double t35425 = 1.2; set(c2_17093->v, NM(135), Value(t35425), SITE(22768)); t35425; });
(void)({ const Value t35426 = c2_17093->v; invoke(t35426, NM(132), SITE(22769), nullptr, uint32_t(0)); });
(void)({ const Value t35427 = top2_18606; ({ const Value t35428[] = {Value(function(w2042, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t35427, NM(12), SITE(22770), t35428, uint32_t(1)); }); });
(void)({ const Value t35429 = c2_17093->v; invoke(t35429, NM(136), SITE(22771), nullptr, uint32_t(0)); });
(void)({ const Value t35430 = c2_17093->v; invoke(t35430, NM(54), SITE(22772), nullptr, uint32_t(0)); });
(void)({ const Value t35431 = c2_17093->v; invoke(t35431, NM(132), SITE(22773), nullptr, uint32_t(0)); });
(void)({ const Value t35432 = top2_18606; ({ const Value t35433[] = {Value(function(w2043, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t35432, NM(12), SITE(22774), t35433, uint32_t(1)); }); });
(void)({ const Value t35434 = c2_17093->v; ({ const Value t35435[] = {f2094(Value(xb_18604), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t35434, NM(138), SITE(22775), t35435, uint32_t(2)); }); });
(void)({ const Value t35436 = c2_17093->v; ({ const Value t35437[] = {f2094(Value(xa_18603), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t35436, NM(138), SITE(22776), t35437, uint32_t(2)); }); });
(void)({ const Value t35438 = c2_17093->v; invoke(t35438, NM(137), SITE(22777), nullptr, uint32_t(0)); });
(void)({ const Value t35439 = c2_17093->v; invoke(t35439, NM(254), SITE(22778), nullptr, uint32_t(0)); });

double y02_18611 = (std::floor(((({ double t35440 = (num(f2039(s2_17116->v, world_17095)) - 4.0); (t35440 - f2045(s2_17116->v, world_17095, a2_18599)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t35441 = c2_17093->v; invoke(t35441, NM(132), SITE(22779), nullptr, uint32_t(0)); });
{ double y_18633 = (y02_18611 - 1.0);
for (; (y_18633 < (y02_18611 + 22.0)); (y_18633 = (y_18633 + 1.0))) {
{
if (less(({ const Value t35443[] = {get(world_17095, NM(72), SITE(22780)), Value(688.0), Value(y_18633)}; call(G.hash_29, undefined, t35443, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_18634 = 0.0;
for (; (i_18634 <= n3_18605); (i_18634 = (i_18634 + 1.0))) {
{
double X_18635 = (xa_18603 + (((xb_18604 - xa_18603) * i_18634) / n3_18605));
(void)({ const Value t35445 = c2_17093->v; const Value t35446 = element(t35445, (truthy(i_18634) ? TX(87) : TX(88))); ({ const Value t35447[] = {f2094(Value(X_18635), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2044(y_18633, X_18635, PY_17126, world_17095, TZ2_18598, a2_18599, yh_17122, H0_17119, f3_17114, dz_17106))}; call(t35446, t35445, t35447, uint32_t(2)); }); });
}
} }
{ double i_18636 = n3_18605;
for (; (i_18636 >= 0.0); (i_18636 = (i_18636 - 1.0))) {
{
double X_18637 = (xa_18603 + (((xb_18604 - xa_18603) * i_18636) / n3_18605));
(void)({ const Value t35449 = c2_17093->v; ({ const Value t35450[] = {f2094(Value(X_18637), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2044(({ double t35452 = (y_18633 + 0.35); (t35452 + (0.6 * num(({ const Value t35451[] = {get(world_17095, NM(72), SITE(22781)), Value(689.0), Value(y_18633)}; call(G.hash_29, undefined, t35451, uint32_t(3)); })))); }), X_18637, PY_17126, world_17095, TZ2_18598, a2_18599, yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35449, NM(138), SITE(22782), t35450, uint32_t(2)); }); });
}
} }
(void)({ const Value t35453 = c2_17093->v; invoke(t35453, NM(137), SITE(22783), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t35457 = c2_17093->v; ({ const Value t35456 = ({ const Value t35454[] = {({ const Value t35455[] = {stone2_18607, pale2_17181->v, Value(0.17)}; call(G.mixc_1313, undefined, t35455, uint32_t(3)); }), Value(0.8)}; call(G.css_1312, undefined, t35454, uint32_t(2)); }); set(t35457, NM(49), t35456, SITE(22784)); t35456; }); });
(void)({ const Value t35458 = c2_17093->v; invoke(t35458, NM(134), SITE(22785), nullptr, uint32_t(0)); });
(void)({ Value t35463 = c2_17093->v; ({ const Value t35462 = ({ const Value t35459[] = {({ const Value t35460[] = {get(L2_17146->v, NM(195), SITE(22786)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc_1313, undefined, t35460, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t35461[] = {Value((num(v_17103->v) / 90.0))}; call(G.clamp_25, undefined, t35461, uint32_t(1)); }))))))}; call(G.css_1312, undefined, t35459, uint32_t(2)); }); set(t35463, NM(131), t35462, SITE(22787)); t35462; }); });
(void)({ const double t35464 = 0.7; set(c2_17093->v, NM(135), Value(t35464), SITE(22788)); t35464; });
(void)({ const Value t35465 = c2_17093->v; invoke(t35465, NM(132), SITE(22789), nullptr, uint32_t(0)); });
{ double y_18638 = (-3.0);
for (; (y_18638 < 8.0); (y_18638 = (y_18638 + 1.0))) {
{
bool pen7_18639 = false;
{ double i_18640 = 0.0;
for (; (i_18640 <= n3_18605); (i_18640 = (i_18640 + 1.0))) {
{
double X_18641 = (xa_18603 + (((xb_18604 - xa_18603) * i_18640) / n3_18605)); Value H5_18642 = ({ Value t35471 = ({ Value t35470 = ({ Value t35468 = add(f2039(s2_17116->v, world_17095), Value(9.0)); add(t35468, Value((y_18638 * 4.6))); }); add(t35470, Value((3.4 * num(({ const Value t35469[] = {get(world_17095, NM(72), SITE(22790)), Value((680.0 + y_18638)), Value((X_18641 / 46.0))}; call(G.noise_30, undefined, t35469, uint32_t(3)); }))))); }); add(t35471, Value((0.06 * (X_18641 - num(s2_17116->v))))); });
if (less(({ const Value t35472[] = {get(world_17095, NM(72), SITE(22791)), Value((690.0 + y_18638)), Value((X_18641 / 26.0))}; call(G.noise_30, undefined, t35472, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_18639 = false);
continue;
}
}
Value p_18643 = listed({f2094(Value(X_18641), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(H5_18642, Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106))});
if (pen7_18639) { (void)({ const Value t35473 = c2_17093->v; ({ Arr* t35474 = array(1); spread(t35474, p_18643); const Value t35474r = invoke(t35473, NM(138), SITE(22792), t35474->a, uint32_t(t35474->n)); keep(t35474); t35474r; }); });
 } else { (void)({ const Value t35475 = c2_17093->v; ({ Arr* t35476 = array(1); spread(t35476, p_18643); const Value t35476r = invoke(t35475, NM(139), SITE(22793), t35476->a, uint32_t(t35476->n)); keep(t35476); t35476r; }); });
 }
(void)(pen7_18639 = true);
}
} }
}
} }
(void)({ const Value t35477 = c2_17093->v; invoke(t35477, NM(136), SITE(22794), nullptr, uint32_t(0)); });
(void)({ const Value t35478 = c2_17093->v; invoke(t35478, NM(61), SITE(22795), nullptr, uint32_t(0)); });
double ia_18612 = Jmax(num(a2_18599), num(X02_17221->v)); double ib_18613 = Jmin(num(b_18600), num(X12_17222->v));
if ((ib_18613 <= ia_18612)) {
return undefined;
}
double q2_18614 = Jmax(2.0, std::ceil(((ib_18613 - ia_18612) / 4.0))); double roof4_18615 = 6.2;
(void)({ const Value t35479 = c2_17093->v; invoke(t35479, NM(132), SITE(22796), nullptr, uint32_t(0)); });
{ double i_18644 = 0.0;
for (; (i_18644 <= q2_18614); (i_18644 = (i_18644 + 1.0))) {
{
double X_18645 = (ia_18612 + (((ib_18613 - ia_18612) * i_18644) / q2_18614));
(void)({ const Value t35481 = c2_17093->v; ({ const Value t35482[] = {f2094(Value(X_18645), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(({ const Value t35483 = world_17095; ({ const Value t35484[] = {Value(X_18645)}; invoke(t35483, NM(338), SITE(22797), t35484, uint32_t(1)); }); }), Value(roof4_18615)), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35481, NM(138), SITE(22798), t35482, uint32_t(2)); }); });
}
} }
{ double i_18646 = q2_18614;
for (; (i_18646 >= 0.0); (i_18646 = (i_18646 - 1.0))) {
{
double X_18647 = (ia_18612 + (((ib_18613 - ia_18612) * i_18646) / q2_18614));
(void)({ const Value t35486 = c2_17093->v; ({ const Value t35487[] = {f2094(Value(X_18647), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(Value((num(({ const Value t35488 = world_17095; ({ const Value t35489[] = {Value(X_18647)}; invoke(t35488, NM(338), SITE(22799), t35489, uint32_t(1)); }); })) - 0.4)), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35486, NM(138), SITE(22800), t35487, uint32_t(2)); }); });
}
} }
(void)({ const Value t35490 = c2_17093->v; invoke(t35490, NM(137), SITE(22801), nullptr, uint32_t(0)); });
Value warm14_18616 = ((Jmod(num(get(t_18597, NM(11), SITE(22802))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t35494 = c2_17093->v; ({ const Value t35493 = ({ const Value t35491[] = {({ const Value t35492[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm14_18616, Value(0.13)}; call(G.mixc_1313, undefined, t35492, uint32_t(3)); })}; call(G.css_1312, undefined, t35491, uint32_t(1)); }); set(t35494, NM(49), t35493, SITE(22803)); t35493; }); });
(void)({ const Value t35495 = c2_17093->v; invoke(t35495, NM(134), SITE(22804), nullptr, uint32_t(0)); });
(void)({ Value t35499 = c2_17093->v; ({ const Value t35498 = ({ const Value t35496[] = {({ const Value t35497[] = {get(L2_17146->v, NM(195), SITE(22805)), warm14_18616, Value(0.3)}; call(G.mixc_1313, undefined, t35497, uint32_t(3)); }), Value(0.9)}; call(G.css_1312, undefined, t35496, uint32_t(2)); }); set(t35499, NM(131), t35498, SITE(22806)); t35498; }); });
(void)({ const double t35500 = 1.0; set(c2_17093->v, NM(135), Value(t35500), SITE(22807)); t35500; });
(void)({ const Value t35501 = c2_17093->v; invoke(t35501, NM(136), SITE(22808), nullptr, uint32_t(0)); });
double calm2_18617 = (1.0 / (1.0 + Jpow((num(v_17103->v) / 14.0), 2.0))); double gap3_18618 = 12.0;
(void)({ Value t35504 = c2_17093->v; ({ const Value t35503 = ({ const Value t35502[] = {warm14_18616, Value((0.9 - (0.35 * (1.0 - calm2_18617))))}; call(G.css_1312, undefined, t35502, uint32_t(2)); }); set(t35504, NM(49), t35503, SITE(22809)); t35503; }); });
(void)({ Value t35507 = c2_17093->v; ({ const Value t35506 = ({ const Value t35505[] = {warm14_18616, Value(((0.16 * calm2_18617) + 0.02))}; call(G.css_1312, undefined, t35505, uint32_t(2)); }); set(t35507, NM(131), t35506, SITE(22810)); t35506; }); });
{ double X_18648 = (std::ceil((ia_18612 / gap3_18618)) * gap3_18618);
for (; (X_18648 < ib_18613); (void)(X_18648 = (X_18648 + gap3_18618))) {
{
Value x_18649 = f2094(Value(X_18648), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106); double y_18650 = f2095(Value((num(add(({ const Value t35509 = world_17095; ({ const Value t35510[] = {Value(X_18648)}; invoke(t35509, NM(338), SITE(22811), t35510, uint32_t(1)); }); }), Value(roof4_18615))) - 0.7)), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106); double W6_18651 = ({ double t35512 = (gap3_18618 * num(k_17113->v)); Jmin(t35512, ({ double t35511 = ((2.2 * num(k_17113->v)) * 0.5); (t35511 + ((num(smear_17187->v) * num(k_17113->v)) * 2.2)); })); });
(void)({ Value t35514 = c2_17093->v; ({ const double t35513 = (1.0 / (1.0 + ((W6_18651 / ((9.0 * num(k_17113->v)) / 6.0)) * 0.35))); set(t35514, NM(151), Value(t35513), SITE(22812)); t35513; }); });
(void)({ const Value t35515 = c2_17093->v; ({ const Value t35516[] = {Value((num(x_18649) - (W6_18651 / 2.0))), Value(y_18650), Value(W6_18651), Value(1.4)}; invoke(t35515, NM(235), SITE(22813), t35516, uint32_t(4)); }); });
(void)({ const double t35517 = calm2_18617; set(c2_17093->v, NM(151), Value(t35517), SITE(22814)); t35517; });
Value g_18652 = ({ const Value t35518 = c2_17093->v; ({ const Value t35519[] = {x_18649, Value(y_18650), Value(0.0), x_18649, Value(y_18650), Value((5.6 * num(k_17113->v)))}; invoke(t35518, NM(236), SITE(22815), t35519, uint32_t(6)); }); });
(void)({ const Value t35520 = g_18652; ({ const Value t35521[] = {Value(0.0), ({ const Value t35522[] = {warm14_18616, Value(0.2)}; call(G.css_1312, undefined, t35522, uint32_t(2)); })}; invoke(t35520, NM(226), SITE(22816), t35521, uint32_t(2)); }); });
(void)({ const Value t35523 = g_18652; ({ const Value t35524[] = {Value(1.0), ({ const Value t35525[] = {warm14_18616, Value(0.0)}; call(G.css_1312, undefined, t35525, uint32_t(2)); })}; invoke(t35523, NM(226), SITE(22817), t35524, uint32_t(2)); }); });
Value old2_18653 = get(c2_17093->v, NM(49), SITE(22818));
(void)({ const Value t35526 = g_18652; set(c2_17093->v, NM(49), t35526, SITE(22819)); t35526; });
(void)({ const Value t35527 = c2_17093->v; ({ const Value t35528[] = {Value((num(x_18649) - (5.6 * num(k_17113->v)))), Value(y_18650), Value((11.2 * num(k_17113->v))), Value(((roof4_18615 - 0.7) * num(k_17113->v)))}; invoke(t35527, NM(235), SITE(22820), t35528, uint32_t(4)); }); });
(void)({ const Value t35529 = old2_18653; set(c2_17093->v, NM(49), t35529, SITE(22821)); t35529; });
}
} }
(void)({ const double t35530 = 1.0; set(c2_17093->v, NM(151), Value(t35530), SITE(22822)); t35530; });
for (Walk t35531(listed({listed({a2_18599, Value(1.0)}), listed({b_18600, Value((-1.0))})})); t35531.next();) { const Value t35532 = listOf(t35531.now()); Value X_18654 = element(t35532, 0.0); Value d_18655 = element(t35532, 1.0);
if ((less(X_18654, X02_17221->v, 1) && less(X_18654, X12_17222->v, 0))) {
{
Value x_18656 = f2094(X_18654, Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106); double y_18657 = f2095(({ const Value t35533 = world_17095; ({ const Value t35534[] = {X_18654}; invoke(t35533, NM(338), SITE(22823), t35534, uint32_t(1)); }); }), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ Value t35538 = c2_17093->v; ({ const Value t35537 = ({ const Value t35535[] = {({ const Value t35536[] = {get(L2_17146->v, NM(62), SITE(22824)), get(L2_17146->v, NM(195), SITE(22825)), Value(0.45)}; call(G.mixc_1313, undefined, t35536, uint32_t(3)); })}; call(G.css_1312, undefined, t35535, uint32_t(1)); }); set(t35538, NM(49), t35537, SITE(22826)); t35537; }); });
(void)({ const Value t35539 = c2_17093->v; ({ const Value t35540[] = {(less(d_18655, Value(0.0), 1) ? Value((num(x_18656) - (0.9 * num(k_17113->v)))) : x_18656), Value((y_18657 - ((roof4_18615 + 1.6) * num(k_17113->v)))), Value((0.9 * num(k_17113->v))), Value(((roof4_18615 + 1.6) * num(k_17113->v)))}; invoke(t35539, NM(235), SITE(22827), t35540, uint32_t(4)); }); });
}
}
}
return undefined;
}
// airy2 49886
double f2112(Value z_19098, Value st4_17096, Box* here3_17117) { 
return (truthy(get(st4_17096, NM(1311), SITE(23528))) ? 0.0 : (1.0 - std::exp(({ double t36713 = ((-3.912) * num(z_19098)); (t36713 / num(get(here3_17117->v, NM(157), SITE(23527)))); }))));
}
Value w2112(const Call& c) { (void)c; const Value st4_17096 = c.fn->held_()[0]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2112(c[0], st4_17096, here3_17117)); }
// draw 50418
Value w2155(const Call& c) { (void)c;   const Value b_19260 = c.fn->held_()[0]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17094 = c.fn->held_()[9]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17095 = c.fn->held_()[11]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return f143(f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), b_19260);
}
// function 50643
Value w2168(const Call& c) { Globals& G = *now_; (void)c;   const Value z_19275 = c.fn->held_()[0]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19274 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17095 = c.fn->held_()[3];  Value X_19344 = c[0]; 
return (less(z_19275, Value(80.0), 1) ? ({ const Value t37010 = land_17111->v; ({ const Value t37011[] = {X_19344, ({ Value t37012 = G.Z3_1380; element(t37012, add(n3_19274->v, Value(1.0))); })}; invoke(t37010, NM(6), SITE(23721), t37011, uint32_t(2)); }); }) : ({ const Value t37013[] = {({ const Value t37014 = land_17111->v; ({ const Value t37015[] = {X_19344, Value(53.0)}; invoke(t37014, NM(6), SITE(23722), t37015, uint32_t(2)); }); }), ({ const Value t37016 = world_17095; ({ const Value t37017[] = {X_19344}; invoke(t37016, NM(338), SITE(23723), t37017, uint32_t(1)); }); }), Value(0.5)}; call(G.mix_26, undefined, t37013, uint32_t(3)); }));
}
// tracks 52544
Value w2184(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__17228 = c.fn->held_()[0]; const double M6_17223 = num(c.fn->held_()[1]);   
Value q2_19434 = element(Q__17228, double(i32(M6_17223) >> (u32(1.0) & 31))); Value out8_19435 = Value(array());
{ double k2_19436 = 0.0;
for (; ({ double t37069 = k2_19436; less(Value(t37069), ({ const Value t37068[] = {q2_19434}; call(G.tracksOf_62, undefined, t37068, uint32_t(1)); }), 0); }); (k2_19436 = (k2_19436 + 1.0))) {
{
Value l_19437 = Value(array());
{ double i_19438 = 0.0;
for (; (i_19438 <= M6_17223); (i_19438 = (i_19438 + 1.0))) {
(void)({ const Value t37071 = l_19437; ({ const Value t37072[] = {({ const Value t37073[] = {element(Q__17228, i_19438), Value(k2_19436)}; call(G.trackZ_61, undefined, t37073, uint32_t(2)); })}; invoke(t37071, NM(5), SITE(23744), t37072, uint32_t(1)); }); });
} }
(void)({ const Value t37074 = out8_19435; ({ const Value t37075[] = {l_19437}; invoke(t37074, NM(5), SITE(23745), t37075, uint32_t(1)); }); });
}
} }
return out8_19435;
}
// X 53210
double f2191(Value x_19452, Box* s2_17116, Box* carX_17120, Box* dz_17106, Box* f3_17114, Value at11_19448) { 
return ({ Value t37090 = add(s2_17116->v, Value((({ double t37085 = (num(x_19452) - num(carX_17120->v)); (t37085 * num(add(Value(21.5), dz_17106->v))); }) / num(f3_17114->v)))); (num(t37090) - num(({ const Value t37089 = ({ Value t37087; t37087 = ({ const Value t37088 = at11_19448; if (t37088.none()) goto L37086; get(t37088, NM(81), SITE(23754)); }); L37086: t37087; }); truthy(t37089) ? t37089 : Value(0.0); }))); });
}
// e 54787
Value f2216(double d_19639, Value zs_19630, Value K_19622, Value R3_19628) { 
return ({ const Value t37589 = zs_19630; ({ const Value t37590[] = {Value(function(w2217, "", 1, {K_19622, R3_19628, Value(d_19639)}, 2))}; invoke(t37589, NM(41), SITE(24167), t37590, uint32_t(1)); }); });
}
// function 58643
Value w2332(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_20438 = c.fn->held_()[0]; const Value x02_20434 = c.fn->held_()[1]; const Value SP_20436 = c.fn->held_()[2]; const Value Y_20437 = c.fn->held_()[3]; const Value d_20444 = c.fn->held_()[4]; const Value sd_20441 = c.fn->held_()[5]; const Value i0_20432 = c.fn->held_()[6]; const double m3_20442 = num(c.fn->held_()[7]); const Value K_20429 = c.fn->held_()[8]; const Value z_20431 = c.fn->held_()[9];  Value a2_20448 = c[0]; Value b_20449 = c[1]; 
{ Value e_20450 = a2_20448;
for (; less(e_20450, b_20449, 2); (e_20450 = Value((num(e_20450) + 1.0)))) {
(void)({ const Value t39113 = c2_20438; const Value t39114 = element(t39113, (equal(e_20450, a2_20448) ? TX(88) : TX(87))); ({ const Value t39115[] = {add(x02_20434, Value((num(e_20450) * num(SP_20436)))), Value(({ Value t39118 = element(Y_20437, e_20450); (num(t39118) - (({ double t39117 = Jmin(1.0, (num(element(d_20444, e_20450)) * 5.0)); (t39117 * (9.0 + (17.0 * num(({ const Value t39116[] = {sd_20441, Value(1826.0), add(i0_20432, e_20450)}; call(G.hash_29, undefined, t39116, uint32_t(3)); }))))); }) * m3_20442)); }))}; call(t39114, t39113, t39115, uint32_t(2)); }); });
} }
{ Value e_20451 = b_20449;
for (; less(e_20451, a2_20448, 3); (e_20451 = Value((num(e_20451) - 1.0)))) {
(void)({ const Value t39120 = c2_20438; ({ const Value t39121[] = {add(x02_20434, Value((num(e_20451) * num(SP_20436)))), Value(({ Value t39125 = ({ const Value t39122 = K_20429; ({ const Value t39123[] = {add(get(G.LEVEL4_1621, NM(1489), SITE(25120)), Value(1.5)), z_20431}; invoke(t39122, NM(261), SITE(25121), t39123, uint32_t(2)); }); }); Jmin(num(t39125), num(({ Value t39124 = element(Y_20437, e_20451); add(t39124, Value((((Jmin(1.0, (num(element(d_20444, e_20451)) * 2.0)) * num(z_20431)) * 0.1) * m3_20442))); }))); }))}; invoke(t39120, NM(138), SITE(25122), t39121, uint32_t(2)); }); });
} }
(void)({ const Value t39126 = c2_20438; invoke(t39126, NM(137), SITE(25123), nullptr, uint32_t(0)); });
return undefined;
}
// function 58830
Value w2346(const Call& c) { (void)c;   const Value W6_20522 = c.fn->held_()[0]; const Value H5_20523 = c.fn->held_()[1];  Value u_20544 = c[0]; 
return listed({listed({Value((num(W6_20522) * num(u_20544))), Value(0.0)}), listed({Value((num(W6_20522) * num(u_20544))), Value((num(H5_20523) * (0.9 + (0.1 * std::sin((M_PI * num(u_20544)))))))})});
}
// function 59015
Value w2370(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_20657 = c.fn->held_()[0]; const Value d_20658 = c.fn->held_()[1];  Value P14_20659 = c[0]; Value r_20660 = c[1]; Value i_20661 = c[2]; Value X_20662 = c[3]; Value Q_20663 = c[4]; Value K2_20664 = c[5]; Value on13_20665 = c[6]; 
Value k_20666 = ({ const Value t39532[] = {K2_20664, i_20661}; call(G.kindOf2_1670, undefined, t39532, uint32_t(2)); }); Value C3_20667 = ({ Value t39534 = G.NEON2_1566; element(t39534, ({ Value t39533 = G.COLS2_1598; element(t39533, Jmod((Jmod(num(i_20661), 6.0) + 6.0), 6.0)); })); }); Value D9_20668 = ({ Value t39536 = G.NEON2_1566; element(t39536, ({ Value t39535 = G.COLS2_1598; element(t39535, Jmod((Jmod(((num(i_20661) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_20669 = ({ const Value t39537[] = {K2_20664}; call(G.near5_1567, undefined, t39537, uint32_t(1)); });
if (less(k_20666, Value(0.24), 0)) {
{
double w_20670 = 21.0; double h4_20671 = 5.2; Value q2_20672 = ({ Value t39539 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t39539, double(i32((num(({ const Value t39538[] = {Value(1.0)}; call(r_20660, undefined, t39538, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t39540 = P14_20659; ({ const Value t39541[] = {Value(0.0), Value(0.0), Value(w_20670), Value(h4_20671), q2_20672}; invoke(t39540, NM(204), SITE(25378), t39541, uint32_t(5)); }); });
{ double e_20673 = 0.0;
for (; (e_20673 < 3.0); (e_20673 = (e_20673 + 1.0))) {
{
double a2_20674 = (0.5 + (e_20673 * 7.0)); Value n3_20675 = ({ Value t39544 = G.SMALL2_1665; element(t39544, Jmod((Jmod(({ double t39543 = (num(i_20661) * 3.0); (t39543 + e_20673); }), 10.0) + 10.0), 10.0)); }); Value cc_20676 = ({ Value t39546 = G.NEON2_1566; element(t39546, ({ Value t39545 = G.COLS2_1598; element(t39545, Jmod((Jmod(num(add(i_20661, Value(e_20673))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t39547 = P14_20659; ({ const Value t39548[] = {Value(a2_20674), Value(0.5), Value(5.9), Value(2.4), ({ const Value t39549 = K2_20664; ({ const Value t39550[] = {({ const Value t39551 = K2_20664; ({ const Value t39552[] = {({ const Value t39553 = L2_20657; ({ const Value t39554[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t39553, NM(229), SITE(25379), t39554, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t39555 = L2_20657; ({ const Value t39556[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t39555, NM(171), SITE(25380), t39556, uint32_t(4)); }); }))))}; invoke(t39551, NM(189), SITE(25381), t39552, uint32_t(3)); }); })}; invoke(t39549, NM(188), SITE(25382), t39550, uint32_t(1)); }); })}; invoke(t39547, NM(204), SITE(25383), t39548, uint32_t(5)); }); });
(void)({ const Value t39557 = P14_20659; ({ const Value t39558[] = {listed({listed({listed({Value((a2_20674 + 2.0)), Value(0.5)}), listed({Value((a2_20674 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_20674 + 4.0)), Value(0.5)}), listed({Value((a2_20674 + 4.0)), Value(2.9)})})}), get(P14_20659, NM(196), SITE(25384)), Value(0.8)}; invoke(t39557, NM(205), SITE(25385), t39558, uint32_t(3)); }); });
(void)({ const Value t39559 = P14_20659; ({ const Value t39560[] = {Value((a2_20674 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t39559, NM(204), SITE(25386), t39560, uint32_t(5)); }); });
(void)({ const Value t39561[] = {K2_20664, Q_20663, n3_20675, Value((a2_20674 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_20675, SITE(25387)))))), cc_20676, ((e_20673 == 1.0) ? on13_20665 : Value(1.0))}; call(G.neonText_1572, undefined, t39561, uint32_t(8)); });
}
} }
(void)({ const Value t39562 = P14_20659; ({ const Value t39563[] = {Value((-0.2)), Value(h4_20671), Value((w_20670 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t39562, NM(204), SITE(25388), t39563, uint32_t(5)); }); });
}
} else {
if (less(k_20666, Value(0.42), 0)) {
{
double h4_20677 = (11.0 + (3.0 * num(({ const Value t39564[] = {Value(2.0)}; call(r_20660, undefined, t39564, uint32_t(1)); })))); double w_20678 = 7.4; Value q2_20679 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t39565 = P14_20659; ({ const Value t39566[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_20677 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t39565, NM(204), SITE(25389), t39566, uint32_t(5)); }); });
(void)({ const Value t39567 = P14_20659; ({ const Value t39568[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_20677 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t39567, NM(204), SITE(25390), t39568, uint32_t(5)); }); });
(void)({ const Value t39569 = P14_20659; ({ const Value t39570[] = {Value((10.0 - (w_20678 / 2.0))), Value((h4_20677 - 6.4)), Value(w_20678), Value(6.4), q2_20679}; invoke(t39569, NM(204), SITE(25391), t39570, uint32_t(5)); }); });
Value n3_20680 = ({ const Value t39571[] = {i_20661}; call(G.signName_1668, undefined, t39571, uint32_t(1)); });
(void)({ const Value t39572[] = {K2_20664, Q_20663, n3_20680, Value(10.0), Value((h4_20677 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_20680, SITE(25392)))))), C3_20667, on13_20665}; call(G.neonText_1572, undefined, t39572, uint32_t(8)); });
(void)({ const Value t39573 = P14_20659; ({ const Value t39574[] = {Value(((10.0 - (w_20678 / 2.0)) + 0.4)), Value((h4_20677 - 5.9)), Value((w_20678 - 0.8)), Value(3.0), ({ const Value t39575 = K2_20664; ({ const Value t39576[] = {({ const Value t39577 = K2_20664; ({ const Value t39578[] = {({ const Value t39579 = L2_20657; ({ const Value t39580[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t39579, NM(229), SITE(25393), t39580, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_20658)))}; invoke(t39577, NM(189), SITE(25394), t39578, uint32_t(3)); }); })}; invoke(t39575, NM(188), SITE(25395), t39576, uint32_t(1)); }); })}; invoke(t39573, NM(204), SITE(25396), t39574, uint32_t(5)); }); });
(void)({ const Value t39581 = P14_20659; ({ const Value t39582[] = {({ Value t39584 = listed({TX(1780), TX(1781), TX(1782), TX(1783)}); element(t39584, double(i32((num(({ const Value t39583[] = {Value(3.0)}; call(r_20660, undefined, t39583, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_20677 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t39581, NM(60), SITE(25397), t39582, uint32_t(5)); }); });
(void)({ const Value t39585 = P14_20659; ({ const Value t39586[] = {({ Value t39588 = listed({TX(1784), TX(1785), TX(1786), TX(1787)}); element(t39588, double(i32((num(({ const Value t39587[] = {Value(4.0)}; call(r_20660, undefined, t39587, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_20677 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t39585, NM(60), SITE(25398), t39586, uint32_t(5)); }); });
(void)({ const Value t39589[] = {K2_20664, Q_20663, listed({listed({listed({Value((10.0 - (w_20678 / 2.0))), Value((h4_20677 - 6.4))}), listed({Value((10.0 - (w_20678 / 2.0))), Value(h4_20677)}), listed({Value((10.0 + (w_20678 / 2.0))), Value(h4_20677)}), listed({Value((10.0 + (w_20678 / 2.0))), Value((h4_20677 - 6.4))}), listed({Value((10.0 - (w_20678 / 2.0))), Value((h4_20677 - 6.4))})})}), D9_20668, Value(1.6)}; call(G.tube3_1571, undefined, t39589, uint32_t(5)); });
(void)({ const Value t39590[] = {K2_20664, P14_20659, Value(function(w2371, "", 2, {Value(w_20678), Value(h4_20677)}, 2))}; call(G.alive_1366, undefined, t39590, uint32_t(3)); });
(void)({ const Value t39591 = P14_20659; ({ const Value t39592[] = {Value(2.0), Value(0.0), Value(1.4), TX(77), Value(double(i32(num(i_20661)) & i32(3.0)))}; invoke(t39591, NM(221), SITE(25399), t39592, uint32_t(5)); }); });
(void)({ const Value t39593[] = {P14_20659, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_20661)) & i32(15.0)))}; call(G.palm_1452, undefined, t39593, uint32_t(5)); });
(void)({ const Value t39594[] = {P14_20659, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_20661, Value(5.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39594, uint32_t(5)); });
}
} else {
if (less(k_20666, Value(0.56), 0)) {
{
(void)({ const Value t39595 = P14_20659; ({ const Value t39596[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t39595, NM(204), SITE(25400), t39596, uint32_t(5)); }); });
(void)({ const Value t39597 = P14_20659; ({ const Value t39598[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t39599 = P14_20659; ({ const Value t39600[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t39599, NM(209), SITE(25401), t39600, uint32_t(1)); }); })}; invoke(t39597, NM(203), SITE(25402), t39598, uint32_t(2)); }); });
(void)({ const Value t39601 = P14_20659; ({ const Value t39602[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t39601, NM(203), SITE(25403), t39602, uint32_t(2)); }); });
(void)({ const Value t39603 = P14_20659; ({ const Value t39604[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t39603, NM(204), SITE(25404), t39604, uint32_t(5)); }); });
(void)({ const Value t39605 = P14_20659; ({ const Value t39606[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t39607 = P14_20659; ({ const Value t39608[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t39607, NM(209), SITE(25405), t39608, uint32_t(1)); }); })}; invoke(t39605, NM(203), SITE(25406), t39606, uint32_t(2)); }); });
(void)({ const Value t39609 = P14_20659; ({ const Value t39610[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t39609, NM(203), SITE(25407), t39610, uint32_t(2)); }); });
(void)({ const Value t39611 = P14_20659; ({ const Value t39612[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_20661)) & i32(255.0))), made(SHAPE(408), {Value(1.0)})}; invoke(t39611, NM(214), SITE(25408), t39612, uint32_t(10)); }); });
(void)({ const Value t39613 = P14_20659; ({ const Value t39614[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_20661)) & i32(255.0))), made(SHAPE(408), {Value(1.0)})}; invoke(t39613, NM(214), SITE(25409), t39614, uint32_t(10)); }); });
Value h4_20684 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t39615[] = {K2_20664, Q_20663, listed({h4_20684}), get(G.NEON2_1566, NM(775), SITE(25410)), Value(1.7)}; call(G.tube3_1571, undefined, t39615, uint32_t(5)); });
(void)({ const Value t39616 = P14_20659; ({ const Value t39617[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t39616, NM(204), SITE(25411), t39617, uint32_t(5)); }); });
(void)({ const Value t39618 = P14_20659; ({ const Value t39619[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t39618, NM(204), SITE(25412), t39619, uint32_t(5)); }); });
(void)({ const Value t39620[] = {K2_20664, Q_20663, TX(1788), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_1566, NM(775), SITE(25413)), on13_20665}; call(G.neonText_1572, undefined, t39620, uint32_t(8)); });
(void)({ const Value t39621 = P14_20659; ({ const Value t39622[] = {Value(15.0), Value(0.0), Value(1.1), TX(77), Value(1.0)}; invoke(t39621, NM(221), SITE(25414), t39622, uint32_t(5)); }); });
}
} else {
if (less(k_20666, Value(0.7), 0)) {
{
double n3_20685 = 5.0; double h4_20686 = (2.9 * n3_20685);
{ double e_20687 = 0.0;
for (; (e_20687 < n3_20685); (e_20687 = (e_20687 + 1.0))) {
{
(void)({ const Value t39624 = P14_20659; ({ const Value t39625[] = {Value(1.0), Value((e_20687 * 2.9)), Value(21.0), Value(2.9), ({ const Value t39626 = K2_20664; ({ const Value t39627[] = {({ const Value t39628 = K2_20664; ({ const Value t39629[] = {({ const Value t39630 = L2_20657; ({ const Value t39631[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t39630, NM(229), SITE(25415), t39631, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t39632 = L2_20657; ({ const Value t39633[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t39632, NM(171), SITE(25416), t39633, uint32_t(4)); }); }))))}; invoke(t39628, NM(189), SITE(25417), t39629, uint32_t(3)); }); })}; invoke(t39626, NM(188), SITE(25418), t39627, uint32_t(1)); }); })}; invoke(t39624, NM(204), SITE(25419), t39625, uint32_t(5)); }); });
(void)({ const Value t39634 = P14_20659; ({ const Value t39635[] = {Value(0.8), Value(((e_20687 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t39634, NM(204), SITE(25420), t39635, uint32_t(5)); }); });
if (truthy(e_20687)) {
{
{ double q2_20688 = 0.0;
for (; (q2_20688 < 6.0); (q2_20688 = (q2_20688 + 1.0))) {
if (less(({ const Value t39637[] = {i_20661, Value(e_20687), Value(q2_20688)}; call(G.hash_29, undefined, t39637, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t39638 = P14_20659; ({ const Value t39639[] = {listed({listed({Value((2.0 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 0.1))})}), ({ Value t39641 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t39641, double(i32((num(({ const Value t39640[] = {i_20661, Value(e_20687), Value((q2_20688 + 9.0))}; call(G.hash_29, undefined, t39640, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t39638, NM(203), SITE(25421), t39639, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t39642 = P14_20659; ({ const Value t39643[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t39642, NM(204), SITE(25422), t39643, uint32_t(5)); }); });
(void)({ const Value t39644 = P14_20659; ({ const Value t39645[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_20686 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t39644, NM(204), SITE(25423), t39645, uint32_t(5)); }); });
(void)({ const Value t39646 = P14_20659; ({ const Value t39647[] = {Value(22.2), Value((h4_20686 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t39646, NM(204), SITE(25424), t39647, uint32_t(5)); }); });
(void)({ const Value t39648 = P14_20659; ({ const Value t39649[] = {TX(1424), Value(23.0), Value((h4_20686 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t39648, NM(60), SITE(25425), t39649, uint32_t(5)); }); });
}
} else {
if (less(k_20666, Value(0.82), 0)) {
{
(void)({ const Value t39650 = P14_20659; ({ const Value t39651[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t39650, NM(204), SITE(25426), t39651, uint32_t(5)); }); });
(void)({ const Value t39652 = P14_20659; ({ const Value t39653[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t39654 = K2_20664; ({ const Value t39655[] = {({ const Value t39656 = K2_20664; ({ const Value t39657[] = {get(L2_20657, NM(238), SITE(25427)), ({ const Value t39658 = L2_20657; ({ const Value t39659[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t39658, NM(229), SITE(25428), t39659, uint32_t(1)); }); }), Value(0.6)}; invoke(t39656, NM(189), SITE(25429), t39657, uint32_t(3)); }); })}; invoke(t39654, NM(188), SITE(25430), t39655, uint32_t(1)); }); })}; invoke(t39652, NM(203), SITE(25431), t39653, uint32_t(2)); }); });
(void)({ const Value t39660[] = {K2_20664, P14_20659, Value(function(w2373, "", 2, {L2_20657, d_20658, i_20661}, 2))}; call(G.alive_1366, undefined, t39660, uint32_t(3)); });
(void)({ const Value t39661[] = {P14_20659, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_20661)) & i32(15.0)))}; call(G.palm_1452, undefined, t39661, uint32_t(5)); });
(void)({ const Value t39662[] = {P14_20659, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_20661, Value(3.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39662, uint32_t(5)); });
}
} else {
if (less(k_20666, Value(0.92), 0)) {
{
(void)({ const Value t39663 = P14_20659; ({ const Value t39664[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t39663, NM(204), SITE(25432), t39664, uint32_t(5)); }); });
{ double f3_20700 = 0.0;
for (; (f3_20700 < 2.0); (f3_20700 = (f3_20700 + 1.0))) {
{ double e_20701 = 0.0;
for (; (e_20701 < 5.0); (e_20701 = (e_20701 + 1.0))) {
{
(void)({ const Value t39667 = P14_20659; ({ const Value t39668[] = {Value((0.8 + (e_20701 * 3.9))), Value(((f3_20700 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t39669 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t39669, double(i32(num(i_20661)) & i32(1.0))); })}; invoke(t39667, NM(204), SITE(25433), t39668, uint32_t(5)); }); });
(void)({ const Value t39670 = P14_20659; ({ const Value t39671[] = {Value((2.2 + (e_20701 * 3.9))), Value(((f3_20700 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t39673 = ({ double t39672 = (double(i32(num(i_20661)) & i32(127.0)) * 9.0); (t39672 + (f3_20700 * 5.0)); }); (t39673 + e_20701); }))}; invoke(t39670, NM(214), SITE(25434), t39671, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t39674 = P14_20659; ({ const Value t39675[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t39674, NM(204), SITE(25435), t39675, uint32_t(5)); }); });
(void)({ const Value t39676 = P14_20659; ({ const Value t39677[] = {({ const Value t39678 = global(NM(126), SITE(25436)); ({ const Value t39679[] = {made(SHAPE(9), {Value(20.0)}), Value(function(w2375, "", 2, {}, 2))}; invoke(t39678, NM(127), SITE(25437), t39679, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t39676, NM(205), SITE(25438), t39677, uint32_t(3)); }); });
(void)({ const Value t39680 = P14_20659; ({ const Value t39681[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t39680, NM(204), SITE(25439), t39681, uint32_t(5)); }); });
(void)({ const Value t39682 = P14_20659; ({ const Value t39683[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t39682, NM(204), SITE(25440), t39683, uint32_t(5)); }); });
(void)({ const Value t39684 = P14_20659; ({ const Value t39685[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t39684, NM(204), SITE(25441), t39685, uint32_t(5)); }); });
(void)({ const Value t39686[] = {K2_20664, Q_20663, TX(1743), Value(21.4), Value(8.6), Value(1.0), C3_20667, on13_20665}; call(G.neonText_1572, undefined, t39686, uint32_t(8)); });
(void)({ const Value t39687[] = {K2_20664, Q_20663, (less(({ const Value t39688[] = {Value(5.0)}; call(r_20660, undefined, t39688, uint32_t(1)); }), Value(0.5), 0) ? TX(1789) : TX(1790)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_1566, NM(1067), SITE(25442))}; call(G.neonText_1572, undefined, t39687, uint32_t(7)); });
}
} else {
{
(void)({ const Value t39689 = P14_20659; ({ const Value t39690[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t39689, NM(204), SITE(25443), t39690, uint32_t(5)); }); });
{ double e_20704 = 0.0;
for (; (e_20704 < 5.0); (e_20704 = (e_20704 + 1.0))) {
(void)({ const Value t39692 = P14_20659; ({ const Value t39693[] = {Value((2.0 + (e_20704 * 4.4))), Value(0.2), Value(1.3), TX(77), Value(e_20704)}; invoke(t39692, NM(221), SITE(25444), t39693, uint32_t(5)); }); });
} }
(void)({ const Value t39694[] = {P14_20659, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_20661)) & i32(15.0)))}; call(G.palm_1452, undefined, t39694, uint32_t(5)); });
(void)({ const Value t39695[] = {P14_20659, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_20661, Value(2.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39695, uint32_t(5)); });
(void)({ const Value t39696[] = {P14_20659, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_20661, Value(7.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39696, uint32_t(5)); });
(void)({ const Value t39697 = P14_20659; ({ const Value t39698[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t39697, NM(204), SITE(25445), t39698, uint32_t(5)); }); });
(void)({ const Value t39699[] = {K2_20664, P14_20659, Value(function(w2376, "", 2, {i_20661}, 2))}; call(G.alive_1366, undefined, t39699, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// function 59152
Value w2386(const Call& c) { (void)c;     Value b_20744 = c[0]; 
return listed({listed({Value(0.0), b_20744}), listed({Value(21.0), b_20744})});
}
// piece2 59778
Value f2392(double a3_20790, double b_20791, Value K_20764, Value D9_20785, double sh2_20786, Value z_20766, double m3_20781, Value sd_20780, Value i0_20767, Value dx_20770, Value on13_20782, Value css11_20775, Value c2_20774, Value x02_20769, Value SP_20771, Value Y_20772, double st4_20783, Value tone3_20779, Value L2_20777, Value mixc12_20776, Value n3_20765) { Globals& G = *now_; 
double X02_20793 = (num(add(i0_20767, Value(a3_20790))) * num(dx_20770)); double X12_20794 = (num(add(i0_20767, Value(b_20791))) * num(dx_20770)); Value w0_20795 = ({ const Value t39867[] = {Value(X02_20793)}; call(on13_20782, undefined, t39867, uint32_t(1)); }); Value w1_20796 = ({ const Value t39868[] = {Value(X12_20794)}; call(on13_20782, undefined, t39868, uint32_t(1)); }); bool whole2_20797 = (less(w0_20795, Value(0.98), 1) && less(w1_20796, Value(0.98), 1));
double hi_20799 = 1000000000.0;
{ double i_20810 = a3_20790;
for (; (i_20810 <= b_20791); (i_20810 = (i_20810 + 1.0))) {
(void)(hi_20799 = ({ double t39870 = hi_20799; Jmin(t39870, num(element(Y_20772, i_20810))); }));
} }
(void)({ const Value t39871 = c2_20774; invoke(t39871, NM(54), SITE(25560), nullptr, uint32_t(0)); });
(void)({ const Value t39872 = c2_20774; invoke(t39872, NM(132), SITE(25561), nullptr, uint32_t(0)); });
(void)({ const Value t39873 = c2_20774; ({ const Value t39874[] = {add(x02_20769, Value((a3_20790 * num(SP_20771)))), element(Y_20772, a3_20790)}; invoke(t39873, NM(139), SITE(25562), t39874, uint32_t(2)); }); });
{ double i_20811 = (a3_20790 + 1.0);
for (; (i_20811 <= b_20791); (i_20811 = (i_20811 + 1.0))) {
(void)({ const Value t39876 = c2_20774; ({ const Value t39877[] = {add(x02_20769, Value((i_20811 * num(SP_20771)))), element(Y_20772, i_20811)}; invoke(t39876, NM(138), SITE(25563), t39877, uint32_t(2)); }); });
} }
(void)({ const Value t39878 = c2_20774; ({ const Value t39879[] = {add(x02_20769, Value((b_20791 * num(SP_20771)))), add(get(K_20764, NM(258), SITE(25564)), Value(4.0))}; invoke(t39878, NM(138), SITE(25565), t39879, uint32_t(2)); }); });
(void)({ const Value t39880 = c2_20774; ({ const Value t39881[] = {add(x02_20769, Value((a3_20790 * num(SP_20771)))), add(get(K_20764, NM(258), SITE(25566)), Value(4.0))}; invoke(t39880, NM(138), SITE(25567), t39881, uint32_t(2)); }); });
(void)({ const Value t39882 = c2_20774; invoke(t39882, NM(137), SITE(25568), nullptr, uint32_t(0)); });
(void)({ const Value t39883 = c2_20774; invoke(t39883, NM(254), SITE(25569), nullptr, uint32_t(0)); });
{ double e_20812 = 0.0;
for (; ({ double t39885 = e_20812; less(Value(t39885), lengthOf(G.LAYERS2_1691, SITE(25570)), 0); }); (e_20812 = (e_20812 + 1.0))) {
{
const Value t39887 = listOf(({ Value t39886 = G.LAYERS2_1691; element(t39886, e_20812); })); Value h4_20813 = element(t39887, 0.0); Value q2_20814 = element(t39887, 1.0); Value h1_20815 = ({ const Value t39892 = ({ Value t39889; t39889 = ({ const Value t39891 = ({ Value t39890 = G.LAYERS2_1691; element(t39890, (e_20812 + 1.0)); }); if (t39891.none()) goto L39888; element(t39891, 0.0); }); L39888: t39889; }); !t39892.none() ? t39892 : Value(0.0); }); Value y02_20816 = ({ const Value t39893 = K_20764; ({ const Value t39894[] = {add(h4_20813, D9_20785), z_20766}; invoke(t39893, NM(261), SITE(25571), t39894, uint32_t(2)); }); }); Value y12_20817 = ({ const Value t39895 = K_20764; ({ const Value t39896[] = {add(h1_20815, D9_20785), z_20766}; invoke(t39895, NM(261), SITE(25572), t39896, uint32_t(2)); }); });
if (((less(y12_20817, Value((hi_20799 - 6.0)), 0) && ({ double t39897 = e_20812; (t39897 < (num(lengthOf(G.LAYERS2_1691, SITE(25573))) - 1.0)); })) || less(y02_20816, add(get(K_20764, NM(258), SITE(25574)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t39898 = c2_20774; invoke(t39898, NM(132), SITE(25575), nullptr, uint32_t(0)); });
{ double i_20818 = a3_20790;
for (; (i_20818 <= (b_20791 + st4_20783)); (void)(i_20818 = (i_20818 + st4_20783))) {
{
double p_20819 = Jmin(i_20818, b_20791);
(void)({ const Value t39900 = c2_20774; ({ const Value t39901[] = {add(x02_20769, Value((p_20819 * num(SP_20771)))), (truthy(e_20812) ? f2393(p_20819, h4_20813, K_20764, D9_20785, sh2_20786, z_20766, m3_20781, sd_20780, i0_20767, dx_20770) : Value((hi_20799 - 4.0)))}; invoke(t39900, NM(138), SITE(25576), t39901, uint32_t(2)); }); });
}
} }
(void)({ const Value t39902 = c2_20774; ({ const Value t39903[] = {add(x02_20769, Value((b_20791 * num(SP_20771)))), add(get(K_20764, NM(258), SITE(25577)), Value(6.0))}; invoke(t39902, NM(138), SITE(25578), t39903, uint32_t(2)); }); });
(void)({ const Value t39904 = c2_20774; ({ const Value t39905[] = {add(x02_20769, Value((a3_20790 * num(SP_20771)))), add(get(K_20764, NM(258), SITE(25579)), Value(6.0))}; invoke(t39904, NM(138), SITE(25580), t39905, uint32_t(2)); }); });
(void)({ const Value t39906 = c2_20774; invoke(t39906, NM(137), SITE(25581), nullptr, uint32_t(0)); });
(void)({ const Value t39913 = f2394(({ const Value t39907[] = {z_20766, ({ const Value t39908 = K_20764; ({ const Value t39909[] = {({ const Value t39910 = L2_20777; ({ const Value t39911[] = {q2_20814}; invoke(t39910, NM(229), SITE(25582), t39911, uint32_t(1)); }); }), Value((truthy(element(({ Value t39912 = G.LAYERS2_1691; element(t39912, e_20812); }), 2.0)) ? 0.22 : 0.85))}; invoke(t39908, NM(245), SITE(25583), t39909, uint32_t(2)); }); })}; call(tone3_20779, undefined, t39907, uint32_t(2)); }), MISSING, whole2_20797, css11_20775, c2_20774, x02_20769, a3_20790, SP_20771, b_20791, on13_20782, X02_20793, X12_20794); set(c2_20774, NM(49), t39913, SITE(25584)); t39913; });
(void)({ const Value t39914[] = {Value(function(w2395, "", 0, {c2_20774}, 2))}; call(G.row_305, undefined, t39914, uint32_t(1)); });
if (truthy(({ const bool t39916 = ((num(y12_20817) - num(y02_20816)) > 7.0); !t39916 ? Value(t39916) : element(({ Value t39915 = G.LAYERS2_1691; element(t39915, e_20812); }), 2.0); }))) {
{
(void)({ const Value t39917 = c2_20774; invoke(t39917, NM(132), SITE(25585), nullptr, uint32_t(0)); });
for (Walk t39918(listed({Value(0.36), Value(0.7)})); t39918.next();) { Value v_20820 = t39918.now();
{
bool pen7_20821 = false;
{ double i_20822 = a3_20790;
for (; (i_20822 <= (b_20791 + st4_20783)); (void)(i_20822 = (i_20822 + st4_20783))) {
{
double p_20823 = Jmin(i_20822, b_20791);
if (less(({ const Value t39920[] = {sd_20780, Value(({ double t39921 = (1720.0 + e_20812); (t39921 + (num(v_20820) * 10.0)); })), Value(({ double t39922 = (num(add(i0_20767, Value(p_20823))) * num(dx_20770)); (t39922 / (num(z_20766) * 0.06)); }))}; call(G.noise_30, undefined, t39920, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_20821 = false);
continue;
}
}
Value x_20824 = add(x02_20769, Value((p_20823 * num(SP_20771)))); Value y_20825 = ({ const Value t39923[] = {f2393(p_20823, h4_20813, K_20764, D9_20785, sh2_20786, z_20766, m3_20781, sd_20780, i0_20767, dx_20770), y12_20817, v_20820}; call(G.mix_26, undefined, t39923, uint32_t(3)); });
if (pen7_20821) { (void)({ const Value t39924 = c2_20774; ({ const Value t39925[] = {x_20824, y_20825}; invoke(t39924, NM(138), SITE(25586), t39925, uint32_t(2)); }); });
 } else { (void)({ const Value t39926 = c2_20774; ({ const Value t39927[] = {x_20824, y_20825}; invoke(t39926, NM(139), SITE(25587), t39927, uint32_t(2)); }); });
 }
(void)(pen7_20821 = true);
}
} }
}
}
(void)({ const Value t39935 = ({ Value t39934 = ({ const Value t39928[] = {({ const Value t39929[] = {z_20766, ({ const Value t39930 = L2_20777; ({ const Value t39931[] = {q2_20814}; invoke(t39930, NM(229), SITE(25588), t39931, uint32_t(1)); }); })}; call(tone3_20779, undefined, t39929, uint32_t(2)); }), G.BLACK2_263, Value(0.34)}; call(mixc12_20776, undefined, t39928, uint32_t(3)); }); f2394(t39934, (0.34 * (1.0 - num(({ const Value t39932 = K_20764; ({ const Value t39933[] = {z_20766}; invoke(t39932, NM(256), SITE(25589), t39933, uint32_t(1)); }); })))), whole2_20797, css11_20775, c2_20774, x02_20769, a3_20790, SP_20771, b_20791, on13_20782, X02_20793, X12_20794); }); set(c2_20774, NM(131), t39935, SITE(25590)); t39935; });
(void)({ const double t39936 = 0.8; set(c2_20774, NM(135), Value(t39936), SITE(25591)); t39936; });
(void)({ const Value t39937 = c2_20774; invoke(t39937, NM(136), SITE(25592), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_20800 = ({ const Value t39939 = ({ const Value t39938[] = {K_20764}; call(G.sunSide_1594, undefined, t39938, uint32_t(1)); }); truthy(t39939) ? t39939 : Value(1.0); }); double day17_20801 = (0.25 + (0.75 * num(get(L2_20777, NM(223), SITE(25593))))); double hard_20802 = ({ double t39942 = (1.0 - (0.6 * num(({ const Value t39940 = K_20764; ({ const Value t39941[] = {z_20766}; invoke(t39940, NM(256), SITE(25594), t39941, uint32_t(1)); }); })))); (t39942 * (0.35 + (0.65 * num(get(L2_20777, NM(246), SITE(25595)))))); }); Value bound2_20803 = ({ const Value t39943 = G.LAYERS2_1691; ({ const Value t39944[] = {Value(function(w2396, "", 2, {}, 2))}; invoke(t39943, NM(41), SITE(25596), t39944, uint32_t(1)); }); });
(void)({ bound2_20803; undefined; });
for (Walk t39945(listed({listed({Value(((num(z_20766) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_263}), listed({Value(((num(z_20766) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_263}), listed({Value(((num(z_20766) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t39945.next();) { const Value t39946 = listOf(t39945.now()); Value w_20828 = element(t39946, 0.0); Value k_20829 = element(t39946, 1.0); Value al_20830 = element(t39946, 2.0); Value col_20831 = element(t39946, 3.0);
{
if (((num(w_20828) * m3_20781) < 3.0)) {
continue;
}

(void)({ const Value t39947 = c2_20774; invoke(t39947, NM(132), SITE(25597), nullptr, uint32_t(0)); });
double p0_20833 = (-1.0);

{ double i_20837 = a3_20790;
for (; (i_20837 <= (b_20791 + 1.0)); (i_20837 = (i_20837 + 1.0))) {
{
bool q2_20838 = ((i_20837 <= b_20791) && (f2398(i_20837, i0_20767, dx_20770, w_20828, sun_20800, k_20829, sd_20780, n3_20765) > 0.16));
if ((q2_20838 && (p0_20833 < 0.0))) {
(void)(p0_20833 = i_20837);
}
if ((q2_20838 || (p0_20833 < 0.0))) {
continue;
}
Value xa_20839 = add(x02_20769, Value((p0_20833 * num(SP_20771)))); Value xb_20840 = add(x02_20769, Value(((i_20837 - 1.0) * num(SP_20771)))); Value r_20841 = ({ const Value t39949[] = {sd_20780, Value(1738.0), add(i0_20767, Value(p0_20833))}; call(G.hash_29, undefined, t39949, uint32_t(3)); }); Value r22_20842 = ({ const Value t39950[] = {sd_20780, Value(1739.0), add(i0_20767, Value(p0_20833))}; call(G.hash_29, undefined, t39950, uint32_t(3)); }); double len_20843 = ({ double t39951 = (((num(z_20766) * 0.05) + 26.0) * m3_20781); (t39951 * (0.5 + ((1.3 * num(r_20841)) * num(r_20841)))); }); double W6_20844 = (num(xb_20840) - num(xa_20839)); double up6_20845 = (len_20843 * (less(w_20828, Value(((num(z_20766) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_20842))));
if ((W6_20844 > 1.0)) {
{
(void)({ const Value t39952 = c2_20774; ({ const Value t39953[] = {xa_20839, Value(((num(element(Y_20772, p0_20833)) - 1.0) + up6_20845))}; invoke(t39952, NM(139), SITE(25598), t39953, uint32_t(2)); }); });
(void)({ const Value t39954 = c2_20774; ({ const Value t39955[] = {xb_20840, Value(((num(element(Y_20772, (i_20837 - 1.0))) - 1.0) + up6_20845))}; invoke(t39954, NM(138), SITE(25599), t39955, uint32_t(2)); }); });
(void)({ const Value t39956 = c2_20774; ({ const Value t39957[] = {add(xb_20840, Value(((W6_20844 * 0.22) * num(sun_20800)))), add(add(element(Y_20772, (i_20837 - 1.0)), Value(up6_20845)), Value((len_20843 * 0.42)))}; invoke(t39956, NM(138), SITE(25600), t39957, uint32_t(2)); }); });
(void)({ const Value t39958 = c2_20774; ({ const Value t39959[] = {Value((num(xb_20840) - (W6_20844 * 0.1))), ({ Value t39960 = add(element(Y_20772, (i_20837 - 1.0)), Value(up6_20845)); add(t39960, Value((len_20843 * (0.7 + (0.3 * num(r22_20842)))))); })}; invoke(t39958, NM(138), SITE(25601), t39959, uint32_t(2)); }); });
(void)({ const Value t39961 = c2_20774; ({ const Value t39962[] = {Value(({ double t39963 = (num(add(xa_20839, xb_20840)) / 2.0); (t39963 + ((W6_20844 * 0.3) * (num(r22_20842) - 0.5))); })), add(add(element(Y_20772, p0_20833), Value(up6_20845)), Value((len_20843 * 1.12)))}; invoke(t39961, NM(138), SITE(25602), t39962, uint32_t(2)); }); });
(void)({ const Value t39964 = c2_20774; ({ const Value t39965[] = {add(xa_20839, Value((W6_20844 * 0.06))), ({ Value t39966 = add(element(Y_20772, p0_20833), Value(up6_20845)); add(t39966, Value((len_20843 * (0.6 + (0.3 * num(r_20841)))))); })}; invoke(t39964, NM(138), SITE(25603), t39965, uint32_t(2)); }); });
(void)({ const Value t39967 = c2_20774; invoke(t39967, NM(137), SITE(25604), nullptr, uint32_t(0)); });
}
}
(void)(p0_20833 = (-1.0));
}
} }
(void)({ const Value t39969 = f2394(col_20831, ({ double t39968 = (num(al_20830) * day17_20801); (t39968 * (truthy(k_20829) ? (hard_20802 * num(get(L2_20777, NM(223), SITE(25605)))) : (0.4 + (0.6 * hard_20802)))); }), whole2_20797, css11_20775, c2_20774, x02_20769, a3_20790, SP_20771, b_20791, on13_20782, X02_20793, X12_20794); set(c2_20774, NM(49), t39969, SITE(25606)); t39969; });
(void)({ const Value t39970 = c2_20774; invoke(t39970, NM(134), SITE(25607), nullptr, uint32_t(0)); });
}
}
if (less(z_20766, Value(5000.0), 0)) {
{
(void)({ const Value t39971 = c2_20774; invoke(t39971, NM(132), SITE(25608), nullptr, uint32_t(0)); });
double G14_20846 = ((num(z_20766) * 0.012) + 3.0);
{ double j_20847 = std::floor((X02_20793 / G14_20846));
for (; (j_20847 < (X12_20794 / G14_20846)); (j_20847 = (j_20847 + 1.0))) {
{
Value r_20848 = ({ const Value t39973[] = {sd_20780, add(Value(1741.0), n3_20765), Value(j_20847)}; call(G.hash_29, undefined, t39973, uint32_t(3)); });
if (less(r_20848, Value(0.7), 1)) {
continue;
}
double X_20849 = (num(add(Value(j_20847), r_20848)) * G14_20846); double i_20850 = Jround(((X_20849 / num(dx_20770)) - num(i0_20767))); Value e_20851 = ({ Value t39975 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t39975, double(i32((num(({ const Value t39974[] = {sd_20780, add(Value(1742.0), n3_20765), Value(j_20847)}; call(G.hash_29, undefined, t39974, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_20850 <= a3_20790) || (i_20850 >= b_20791))) {
continue;
}
double y02_20852 = ({ Value t39976 = element(Y_20772, i_20850); Jmax(num(t39976), num(f2393(i_20850, element(element(G.LAYERS2_1691, e_20851), 0.0), K_20764, D9_20785, sh2_20786, z_20766, m3_20781, sd_20780, i0_20767, dx_20770))); }); Value y12_20853 = ({ const Value t39977 = K_20764; ({ const Value t39978[] = {add(element(({ Value t39979 = G.LAYERS2_1691; element(t39979, add(e_20851, Value(1.0))); }), 0.0), D9_20785), z_20766}; invoke(t39977, NM(261), SITE(25609), t39978, uint32_t(2)); }); });
if (((num(y12_20853) - y02_20852) < 5.0)) {
continue;
}
Value x_20854 = add(x02_20769, Value((i_20850 * num(SP_20771))));
(void)({ const Value t39980 = c2_20774; ({ const Value t39981[] = {x_20854, Value((y02_20852 + 1.0))}; invoke(t39980, NM(139), SITE(25610), t39981, uint32_t(2)); }); });
(void)({ const Value t39982 = c2_20774; ({ const Value t39983[] = {add(x_20854, Value(((num(r_20848) - 0.35) * 3.0))), ({ const Value t39984[] = {Value(y02_20852), y12_20853, Value((0.5 + (0.4 * num(r_20848))))}; call(G.mix_26, undefined, t39984, uint32_t(3)); })}; invoke(t39982, NM(138), SITE(25611), t39983, uint32_t(2)); }); });
}
} }
(void)({ const Value t39986 = f2394(({ const Value t39985[] = {get(L2_20777, NM(62), SITE(25612)), G.BLACK2_263, Value(0.3)}; call(mixc12_20776, undefined, t39985, uint32_t(3)); }), (0.3 * day17_20801), whole2_20797, css11_20775, c2_20774, x02_20769, a3_20790, SP_20771, b_20791, on13_20782, X02_20793, X12_20794); set(c2_20774, NM(131), t39986, SITE(25613)); t39986; });
(void)({ const double t39987 = 0.8; set(c2_20774, NM(135), Value(t39987), SITE(25614)); t39987; });
(void)({ const Value t39988 = c2_20774; invoke(t39988, NM(136), SITE(25615), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39989 = c2_20774; invoke(t39989, NM(61), SITE(25616), nullptr, uint32_t(0)); });
return undefined;
}
// paintOn 59779
Value f2394(Value q2_20806, double al_20807, bool whole2_20797, Value css11_20775, Value c2_20774, Value x02_20769, double a3_20790, Value SP_20771, double b_20791, Value on13_20782, double X02_20793, double X12_20794) { Globals& G = *now_; if (missing(al_20807)) al_20807 = 1.0; 
if (whole2_20797) {
return ({ const Value t39996[] = {q2_20806, Value(al_20807)}; call(css11_20775, undefined, t39996, uint32_t(2)); });
}
Value g_20808 = ({ const Value t39997 = c2_20774; ({ const Value t39998[] = {add(x02_20769, Value((a3_20790 * num(SP_20771)))), Value(0.0), add(add(x02_20769, Value((b_20791 * num(SP_20771)))), Value(1.0)), Value(0.0)}; invoke(t39997, NM(225), SITE(25618), t39998, uint32_t(4)); }); });
{ double e_20809 = 0.0;
for (; (e_20809 <= 8.0); (e_20809 = (e_20809 + 1.0))) {
(void)({ const Value t40000 = g_20808; ({ const Value t40001[] = {Value((e_20809 / 8.0)), ({ const Value t40002[] = {q2_20806, Value((al_20807 * num(({ const Value t40003[] = {({ const Value t40004[] = {({ const Value t40005[] = {Value(X02_20793), Value(X12_20794), Value((e_20809 / 8.0))}; call(G.mix_26, undefined, t40005, uint32_t(3)); })}; call(on13_20782, undefined, t40004, uint32_t(1)); })}; call(G.clamp_25, undefined, t40003, uint32_t(1)); }))))}; call(css11_20775, undefined, t40002, uint32_t(2)); })}; invoke(t40000, NM(226), SITE(25619), t40001, uint32_t(2)); }); });
} }
return g_20808;
}
// function 71692
Value w2689(const Call& c) { (void)c;     Value q2_23147 = c[0]; 
return ({ const Value t44967 = get(q2_23147, NM(1536), SITE(28635)); truthy(t44967) ? t44967 : Value(0.0); });
}
// coastline 75977
Value f2742(Value K_23612, Value n3_23613, Value z_23614, Value i0_23615, Value N8_23616, Value x02_23617, Value dx_23618, Value SP_23619, Value Y_23620) { Globals& G = *now_; 
const Value t45939 = K_23612; needObject(t45939); Value c2_23621 = get(t45939, NM(99), SITE(29136)); Value css11_23622 = get(t45939, NM(188), SITE(29137)); Value mixc12_23623 = get(t45939, NM(189), SITE(29138)); Value L2_23624 = get(t45939, NM(190), SITE(29139)); Value f3_23625 = get(t45939, NM(154), SITE(29140)); Value dz_23626 = get(t45939, NM(249), SITE(29141)); Value land_23627 = get(t45939, NM(62), SITE(29142)); Value world_23628 = get(t45939, NM(90), SITE(29143)); Value PY_23629 = get(t45939, NM(261), SITE(29144)); double m3_23630 = (num(f3_23625) / num(add(z_23614, dz_23626))); double G14_23631 = (less(z_23614, Value(5000.0), 1) ? 90.0 : 62.0); Value col_23632 = ({ const Value t45940 = K_23612; ({ const Value t45941[] = {z_23614, ({ const Value t45942 = L2_23624; ({ const Value t45943[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t45942, NM(229), SITE(29145), t45943, uint32_t(1)); }); })}; invoke(t45940, NM(248), SITE(29146), t45941, uint32_t(2)); }); }); Value side7_23633 = ({ const Value t45944[] = {col_23632, get(L2_23624, NM(62), SITE(29147)), Value(0.28)}; call(mixc12_23623, undefined, t45944, uint32_t(3)); }); Value one7_23634 = Value(array()); Value two6_23635 = Value(array()); Value lit6_23636 = listed({Value(array()), Value(array()), Value(array())}); double a2_23637 = std::floor(((num(i0_23615) * num(dx_23618)) / G14_23631)); double b_23638 = std::ceil(((num(add(i0_23615, N8_23616)) * num(dx_23618)) / G14_23631));
{ Box* i_23640 = box(Value(a2_23637));
for (bool t45945 = false;; t45945 = true) { if (t45945) { i_23640 = box(i_23640->v); (i_23640->v = Value((num(i_23640->v) + 1.0)));
 } if (!less(i_23640->v, Value(b_23638), 2)) break;
{
double X_23642 = (num(i_23640->v) * G14_23631);
if ((((less(f2743(0.0, world_23628, n3_23613, i_23640), Value(0.72), 1) || (less(({ const Value t45946[] = {K_23612, Value(X_23642), TX(185)}; call(G.share3_2178, undefined, t45946, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t45947[] = {K_23612, TX(97)}; call(G.either_2177, undefined, t45947, uint32_t(2)); })))) || less(({ const Value t45948[] = {K_23612, Value(X_23642), TX(1900)}; call(G.share3_2178, undefined, t45948, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t45949[] = {K_23612, Value(X_23642), TX(1902)}; call(G.share3_2178, undefined, t45949, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_23643 = ({ Value t45952 = get(element(get(land_23627, NM(573), SITE(29148)), n3_23613), NM(155), SITE(29149)); element(t45952, ({ const Value t45950 = land_23627; ({ const Value t45951[] = {n3_23613, f3_23625, Value(Jround((X_23642 / num(dx_23618))))}; invoke(t45950, NM(1345), SITE(29150), t45951, uint32_t(3)); }); })); });
if (less(h0_23643, Value(1.0), 0)) {
continue;
}
double much2_23644 = (0.3 + (0.9 * num(({ const Value t45953[] = {({ const Value t45954[] = {get(world_23628, NM(72), SITE(29151)), Value(1669.0), Value((X_23642 / 2600.0))}; call(G.noise_30, undefined, t45954, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t45953, uint32_t(3)); })))); double w_23645 = ((18.0 + (26.0 * num(f2743(1.0, world_23628, n3_23613, i_23640)))) * m3_23630); double h4_23646 = ((16.0 + ((95.0 * Jpow(num(f2743(2.0, world_23628, n3_23613, i_23640)), 1.6)) * much2_23644)) * m3_23630); Value x_23647 = ({ const Value t45955 = K_23612; ({ const Value t45956[] = {Value(X_23642), z_23614}; invoke(t45955, NM(260), SITE(29152), t45956, uint32_t(2)); }); }); Value y_23648 = ({ const Value t45957[] = {h0_23643, z_23614}; call(PY_23629, undefined, t45957, uint32_t(2)); });
if ((h4_23646 < 2.0)) {
continue;
}
(void)({ const Value t45958 = (less(f2743(3.0, world_23628, n3_23613, i_23640), Value(0.5), 0) ? one7_23634 : two6_23635); ({ const Value t45959[] = {listed({x_23647, y_23648, Value(w_23645), Value(h4_23646)})}; invoke(t45958, NM(5), SITE(29153), t45959, uint32_t(1)); }); });
if (less(get(L2_23624, NM(179), SITE(29154)), Value(0.02), 1)) {
{ double e_23650 = 0.0;
for (; (e_23650 < Jmin(9.0, ((h4_23646 * w_23645) / 26.0))); (e_23650 = (e_23650 + 1.0))) {
{
Value g_23651 = ({ const Value t45961[] = {i_23640->v, Value(e_23650), n3_23613}; call(G.hash_29, undefined, t45961, uint32_t(3)); }); Value on13_23652 = (less(g_23651, Value(0.55), 0) ? ({ const Value t45962 = L2_23624; ({ const Value t45963[] = {g_23651, ({ const Value t45964[] = {i_23640->v, Value(e_23650), Value(5.0)}; call(G.hash_29, undefined, t45964, uint32_t(3)); })}; invoke(t45962, NM(231), SITE(29155), t45963, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_23652, Value(0.06), 1)) {
(void)({ const Value t45965 = element(lit6_23636, Jmin(2.0, double(i32((num(on13_23652) * 3.0)) | i32(0.0)))); ({ const Value t45966[] = {({ Value t45968 = add(x_23647, Value(1.0)); add(t45968, Value(((w_23645 - 2.0) * num(({ const Value t45967[] = {i_23640->v, Value(e_23650), Value(7.0)}; call(G.hash_29, undefined, t45967, uint32_t(3)); }))))); }), Value(({ double t45970 = ((num(y_23648) - h4_23646) + 1.0); (t45970 + ((h4_23646 - 2.0) * num(({ const Value t45969[] = {i_23640->v, Value(e_23650), Value(8.0)}; call(G.hash_29, undefined, t45969, uint32_t(3)); })))); }))}; invoke(t45965, NM(5), SITE(29156), t45966, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_23639 = ({ Arr* t45971 = array(2); spread(t45971, one7_23634); spread(t45971, two6_23635); Value{t45971}; });
if (!truthy(lengthOf(all6_23639, SITE(29157)))) {
return undefined;
}
for (Walk t45972(listed({listed({one7_23634, col_23632}), listed({two6_23635, ({ const Value t45974[] = {col_23632, get(L2_23624, NM(238), SITE(29158)), Value(0.2)}; call(mixc12_23623, undefined, t45974, uint32_t(3)); })})})); t45972.next();) { const Value t45973 = listOf(t45972.now()); Value l_23653 = element(t45973, 0.0); Value q2_23654 = element(t45973, 1.0);
{
(void)({ const Value t45975 = c2_23621; invoke(t45975, NM(132), SITE(29159), nullptr, uint32_t(0)); });
for (Walk t45976(l_23653); t45976.next();) { const Value t45977 = listOf(t45976.now()); Value x_23655 = element(t45977, 0.0); Value y_23656 = element(t45977, 1.0); Value w_23657 = element(t45977, 2.0); Value h4_23658 = element(t45977, 3.0);
(void)({ const Value t45978 = c2_23621; ({ const Value t45979[] = {x_23655, Value((num(y_23656) - num(h4_23658))), w_23657, add(h4_23658, Value(1.0))}; invoke(t45978, NM(227), SITE(29160), t45979, uint32_t(4)); }); });
}
(void)({ const Value t45981 = ({ const Value t45980[] = {q2_23654}; call(css11_23622, undefined, t45980, uint32_t(1)); }); set(c2_23621, NM(49), t45981, SITE(29161)); t45981; });
(void)({ const Value t45982 = c2_23621; invoke(t45982, NM(134), SITE(29162), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45983 = c2_23621; invoke(t45983, NM(132), SITE(29163), nullptr, uint32_t(0)); });
for (Walk t45984(all6_23639); t45984.next();) { const Value t45985 = listOf(t45984.now()); Value x_23659 = element(t45985, 0.0); Value y_23660 = element(t45985, 1.0); Value w_23661 = element(t45985, 2.0); Value h4_23662 = element(t45985, 3.0);
(void)({ const Value t45986 = c2_23621; ({ const Value t45987[] = {add(x_23659, Value((num(w_23661) * 0.72))), Value((num(y_23660) - num(h4_23662))), Value((num(w_23661) * 0.28)), h4_23662}; invoke(t45986, NM(227), SITE(29164), t45987, uint32_t(4)); }); });
}
(void)({ const Value t45989 = ({ const Value t45988[] = {side7_23633, Value(0.8)}; call(css11_23622, undefined, t45988, uint32_t(2)); }); set(c2_23621, NM(49), t45989, SITE(29165)); t45989; });
(void)({ const Value t45990 = c2_23621; invoke(t45990, NM(134), SITE(29166), nullptr, uint32_t(0)); });
if (less(z_23614, Value(5000.0), 0)) {
{
(void)({ const Value t45991 = c2_23621; invoke(t45991, NM(132), SITE(29167), nullptr, uint32_t(0)); });
for (Walk t45992(all6_23639); t45992.next();) { const Value t45993 = listOf(t45992.now()); Value x_23663 = element(t45993, 0.0); Value y_23664 = element(t45993, 1.0); Value w_23665 = element(t45993, 2.0); Value h4_23666 = element(t45993, 3.0);
{
(void)({ const Value t45994 = c2_23621; ({ const Value t45995[] = {x_23663, y_23664}; invoke(t45994, NM(139), SITE(29168), t45995, uint32_t(2)); }); });
(void)({ const Value t45996 = c2_23621; ({ const Value t45997[] = {x_23663, Value((num(y_23664) - num(h4_23666)))}; invoke(t45996, NM(138), SITE(29169), t45997, uint32_t(2)); }); });
(void)({ const Value t45998 = c2_23621; ({ const Value t45999[] = {add(x_23663, w_23665), Value((num(y_23664) - num(h4_23666)))}; invoke(t45998, NM(138), SITE(29170), t45999, uint32_t(2)); }); });
(void)({ const Value t46000 = c2_23621; ({ const Value t46001[] = {add(x_23663, w_23665), y_23664}; invoke(t46000, NM(138), SITE(29171), t46001, uint32_t(2)); }); });
}
}
(void)({ const double t46002 = 0.7; set(c2_23621, NM(135), Value(t46002), SITE(29172)); t46002; });
(void)({ const Value t46007 = ({ const Value t46003[] = {({ const Value t46004[] = {get(K_23612, NM(195), SITE(29173)), get(L2_23624, NM(238), SITE(29174)), Value((0.3 + (0.7 * num(({ const Value t46005 = K_23612; ({ const Value t46006[] = {z_23614}; invoke(t46005, NM(256), SITE(29175), t46006, uint32_t(1)); }); })))))}; call(mixc12_23623, undefined, t46004, uint32_t(3)); }), Value(0.55)}; call(css11_23622, undefined, t46003, uint32_t(2)); }); set(c2_23621, NM(131), t46007, SITE(29176)); t46007; });
(void)({ const Value t46008 = c2_23621; invoke(t46008, NM(136), SITE(29177), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46009 = lit6_23636; ({ const Value t46010[] = {Value(function(w2744, "", 2, {c2_23621, css11_23622, mixc12_23623}, 2))}; invoke(t46009, NM(12), SITE(29178), t46010, uint32_t(1)); }); });
return undefined;
}
// over13 76237
Value f2760(Value K_23891, Value n3_23892, Value z_23893, Value i0_23894, Value N8_23895, Value x02_23896, Value dx_23897, Value SP_23898, Value Y_23899) { Globals& G = *now_; 
if (truthy(({ const Value t46387[] = {K_23891, TX(185)}; call(G.either_2177, undefined, t46387, uint32_t(2)); }))) {
{
if (equal(z_23893, Value(3600.0))) {
(void)f2738(K_23891);
}
if (truthy(({ const Value t46391 = ({ const Value t46390 = ({ const Value t46388[] = {K_23891, TX(1900)}; call(G.either_2177, undefined, t46388, uint32_t(2)); }); truthy(t46390) ? t46390 : ({ const Value t46389[] = {K_23891, TX(1901)}; call(G.either_2177, undefined, t46389, uint32_t(2)); }); }); !truthy(t46391) ? t46391 : element(G.WALL2_2179, z_23893); }))) {
(void)f2740(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
if (truthy(({ const bool t46395 = (equal(z_23893, Value(95.0)) || equal(z_23893, Value(68.0))); !t46395 ? Value(t46395) : ({ const Value t46394 = get(({ Value t46392 = get(K_23891, NM(344), SITE(29459)); element(t46392, get(K_23891, NM(345), SITE(29460))); }), NM(1110), SITE(29461)); truthy(t46394) ? t46394 : get(({ Value t46393 = get(K_23891, NM(344), SITE(29462)); element(t46393, get(K_23891, NM(347), SITE(29463))); }), NM(1110), SITE(29464)); }); }))) {
(void)f2597(K_23891, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899, G.SAND2_2150);
}
if (truthy(({ const bool t46397 = equal(z_23893, Value(95.0)); !t46397 ? Value(t46397) : ({ const Value t46396[] = {K_23891, TX(1900)}; call(G.either_2177, undefined, t46396, uint32_t(2)); }); }))) {
(void)f2745(K_23891);
}
}
}
if (truthy(({ const bool t46401 = (equal(z_23893, Value(3600.0)) || equal(z_23893, Value(7500.0))); !t46401 ? Value(t46401) : ({ const Value t46400 = ({ const Value t46398[] = {K_23891, TX(1846)}; call(G.either_2177, undefined, t46398, uint32_t(2)); }); truthy(t46400) ? t46400 : ({ const Value t46399[] = {K_23891, TX(97)}; call(G.either_2177, undefined, t46399, uint32_t(2)); }); }); }))) {
(void)f2742(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
if (truthy(({ const Value t46402[] = {K_23891, TX(1903)}; call(G.either_2177, undefined, t46402, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2180, z_23893))) {
(void)f2753(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
if (truthy(element(G.POOLS_2182, z_23893))) {
(void)f2755(K_23891, n3_23892, z_23893, i0_23894, N8_23895, dx_23897);
}
if (truthy(element(G.BLADES_2181, z_23893))) {
(void)f2757(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
if (equal(z_23893, Value(68.0))) {
(void)f2748(K_23891);
}
}
}
if (truthy(({ const Value t46404 = ({ const Value t46403[] = {K_23891, TX(1904)}; call(G.either_2177, undefined, t46403, uint32_t(2)); }); !truthy(t46404) ? t46404 : element(G.ROWS_2_2183, z_23893); }))) {
(void)f2758(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
return undefined;
}
Value w2760(const Call& c) { (void)c;  return Value(f2760(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 78277
Value f2800(double e_24172, Value world_24152, Value n3_24143, Box* i_24166) { Globals& G = *now_; 
return ({ const Value t47005[] = {get(world_24152, NM(72), SITE(29806)), Value(((1750.0 + e_24172) + (num(n3_24143) * 7.0))), i_24166->v}; call(G.hash_29, undefined, t47005, uint32_t(3)); });
}
// dog 83596
Value f2921(Value K_25216, double X_25217, double z_25218, double dir_25219, double walk4_25220, Value r_25221) { Globals& G = *now_; 
Value k_25222 = ({ Value t49469 = G.dogs_2434; element(t49469, double(i32((num(r_25221) * num(lengthOf(G.dogs_2434, SITE(31298))))) | i32(0.0))); });
if (!truthy(k_25222)) {
return undefined;
}
Value x_25223 = ({ const Value t49470 = K_25216; ({ const Value t49471[] = {Value(X_25217), Value(z_25218)}; invoke(t49470, NM(260), SITE(31299), t49471, uint32_t(2)); }); }); double m3_25224 = ({ Value t49472 = get(K_25216, NM(154), SITE(31300)); (num(t49472) / num(add(Value(z_25218), get(K_25216, NM(249), SITE(31301))))); }); Value B8_25226 = element(G.BEASTS_772, k_25222); Value o_25227 = made(SHAPE(452), {Value(dir_25219), Value((walk4_25220 * 1.8)), Value((num(get(K_25216, NM(94), SITE(31302))) * 6.0)), Value(0.75), ({ const Value t49473 = K_25216; ({ const Value t49474[] = {get(K_25216, NM(195), SITE(31303)), Value(0.6)}; invoke(t49473, NM(188), SITE(31304), t49474, uint32_t(2)); }); }), get(K_25216, NM(94), SITE(31305))});
if (truthy(get(B8_25226, NM(271), SITE(31306)))) {
(void)({ const Value t49475 = B8_25226; ({ const Value t49476[] = {get(K_25216, NM(99), SITE(31307)), x_25223, ({ const Value t49477 = K_25216; ({ const Value t49478[] = {({ const Value t49479 = get(K_25216, NM(90), SITE(31308)); ({ const Value t49480[] = {Value(X_25217)}; invoke(t49479, NM(338), SITE(31309), t49480, uint32_t(1)); }); }), Value(z_25218)}; invoke(t49477, NM(261), SITE(31310), t49478, uint32_t(2)); }); }), Value(m3_25224), ({ Obj* t49481 = object(2); copyInto(t49481, o_25227); t49481->put(NM(248), Value(function(w2923, "tone", 1, {K_25216}, 2))); Value{t49481}; })}; invoke(t49475, NM(271), SITE(31311), t49476, uint32_t(5)); }); });
} else {
(void)({ Value t49487 = get(K_25216, NM(99), SITE(31312)); Value t49488 = ({ const Value t49482 = K_25216; ({ const Value t49483[] = {({ const Value t49484 = get(K_25216, NM(90), SITE(31313)); ({ const Value t49485[] = {Value(X_25217)}; invoke(t49484, NM(338), SITE(31314), t49485, uint32_t(1)); }); }), Value(z_25218)}; invoke(t49482, NM(261), SITE(31315), t49483, uint32_t(2)); }); }); f673(t49487, k_25222, x_25223, t49488, Value(m3_25224), ({ Obj* t49486 = object(4); copyInto(t49486, o_25227); t49486->put(NM(134), f2922(listed({Value(138.0), Value(106.0), Value(72.0)}), K_25216)); t49486->put(NM(281), f2922(listed({Value(90.0), Value(70.0), Value(50.0)}), K_25216)); t49486->put(NM(753), f2922(listed({Value(200.0), Value(188.0), Value(164.0)}), K_25216)); Value{t49486}; })); });
}
return undefined;
}
// function 84172
Value w2998(const Call& c) { Globals& G = *now_; (void)c;   const double z_25596 = num(c.fn->held_()[0]); const double d_25597 = num(c.fn->held_()[1]);  Value k_25604 = c[0]; Value q2_25605 = c[1]; 
return f2997(k_25604, ({ Obj* t50531 = object(2); copyInto(t50531, q2_25605); t50531->put(NM(72), Value(G.LUCKY_2446)); Value{t50531}; }), z_25596, d_25597, 0.0, 1000000000.0);
}
// crane 84516
Value f3026(Value K_25816, Value Q_25817, double z_25818, double H5_25819) { Globals& G = *now_; 
if (truthy(get(K_25816, NM(1557), SITE(32175)))) {
{
(void)({ const Value t51036 = K_25816; ({ const Value t51037[] = {TX(2012), made(SHAPE(459), {Value(z_25818), Value(H5_25819)})}; invoke(t51036, NM(1557), SITE(32176), t51037, uint32_t(2)); }); });
return undefined;
}
}
const Value t51038 = K_25816; needObject(t51038); Value c2_25820 = get(t51038, NM(99), SITE(32177)); Value f3_25821 = get(t51038, NM(154), SITE(32178)); Value dz_25822 = get(t51038, NM(249), SITE(32179)); Value time_25823 = get(t51038, NM(94), SITE(32180)); double m3_25824 = (num(f3_25821) / num(add(Value(z_25818), dz_25822))); const Value t51040 = listOf(({ const Value t51039[] = {K_25816, Value(z_25818), Value(40.0)}; call(G.span3_2414, undefined, t51039, uint32_t(3)); })); Value x02_25825 = element(t51040, 0.0); Value x12_25826 = element(t51040, 1.0); double a2_25827 = Jmax(num(x02_25825), num(add(({ const Value t51041 = Q_25817; ({ const Value t51042[] = {Value(z_25818)}; invoke(t51041, NM(100), SITE(32181), t51042, uint32_t(1)); }); }), Value(4.0)))); double b_25828 = Jmin(num(x12_25826), (num(({ const Value t51043 = Q_25817; ({ const Value t51044[] = {Value(z_25818)}; invoke(t51043, NM(169), SITE(32182), t51044, uint32_t(1)); }); })) - 4.0));
if ((b_25828 <= a2_25827)) {
return undefined;
}

(void)({ const Value t51045 = f3028(listed({Value(146.0), Value(148.0), Value(148.0)}), K_25816); set(c2_25820, NM(131), t51045, SITE(32183)); t51045; });
(void)({ const double t51046 = Jmax(1.4, (1.5 * m3_25824)); set(c2_25820, NM(135), Value(t51046), SITE(32184)); t51046; });
(void)({ const Value t51047 = c2_25820; invoke(t51047, NM(132), SITE(32185), nullptr, uint32_t(0)); });
(void)({ const Value t51048 = c2_25820; ({ const Value t51049[] = {({ const Value t51050 = K_25816; ({ const Value t51051[] = {Value(a2_25827), Value(z_25818)}; invoke(t51050, NM(260), SITE(32186), t51051, uint32_t(2)); }); }), f3027(a2_25827, H5_25819, K_25816, Q_25817, z_25818)}; invoke(t51048, NM(139), SITE(32187), t51049, uint32_t(2)); }); });
(void)({ const Value t51052 = c2_25820; ({ const Value t51053[] = {({ const Value t51054 = K_25816; ({ const Value t51055[] = {Value(b_25828), Value(z_25818)}; invoke(t51054, NM(260), SITE(32188), t51055, uint32_t(2)); }); }), f3027(b_25828, H5_25819, K_25816, Q_25817, z_25818)}; invoke(t51052, NM(138), SITE(32189), t51053, uint32_t(2)); }); });
{ double X_25835 = (std::ceil((a2_25827 / 64.0)) * 64.0);
for (; (X_25835 < b_25828); (void)(X_25835 = (X_25835 + 64.0))) {
{
(void)({ const Value t51057 = c2_25820; ({ const Value t51058[] = {({ const Value t51059 = K_25816; ({ const Value t51060[] = {Value(X_25835), Value(z_25818)}; invoke(t51059, NM(260), SITE(32190), t51060, uint32_t(2)); }); }), f3027(X_25835, H5_25819, K_25816, Q_25817, z_25818)}; invoke(t51057, NM(139), SITE(32191), t51058, uint32_t(2)); }); });
(void)({ const Value t51061 = c2_25820; ({ const Value t51062[] = {({ const Value t51063 = K_25816; ({ const Value t51064[] = {Value(X_25835), Value(z_25818)}; invoke(t51063, NM(260), SITE(32192), t51064, uint32_t(2)); }); }), f3027(X_25835, 0.0, K_25816, Q_25817, z_25818)}; invoke(t51061, NM(138), SITE(32193), t51062, uint32_t(2)); }); });
}
} }
(void)({ const Value t51065 = c2_25820; invoke(t51065, NM(136), SITE(32194), nullptr, uint32_t(0)); });
double G14_25831 = 230.0;
{ double i_25836 = std::floor((num(x02_25825) / G14_25831));
for (; ({ double t51067 = i_25836; (t51067 <= std::ceil((num(x12_25826) / G14_25831))); }); (i_25836 = (i_25836 + 1.0))) {
{
Value r_25837 = ({ const Value t51068[] = {get(Q_25817, NM(72), SITE(32195)), Value(7670.0), Value(double(i32(z_25818) | i32(0.0))), Value(i_25836)}; call(G.hash_29, undefined, t51068, uint32_t(4)); }); double u_25838 = std::sin(({ double t51069 = (num(time_25823) * 0.07); (t51069 + (num(r_25837) * 20.0)); })); double X_25839 = (((i_25836 + 0.5) * G14_25831) + (74.0 * u_25838)); double drop2_25840 = (H5_25819 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t51070 = (num(time_25823) * 0.11); (t51070 + (num(r_25837) * 9.0)); })))))));
if ((less(Value(X_25839), add(({ const Value t51071 = Q_25817; ({ const Value t51072[] = {Value(z_25818)}; invoke(t51071, NM(100), SITE(32196), t51072, uint32_t(1)); }); }), Value(12.0)), 0) || (X_25839 > (num(({ const Value t51073 = Q_25817; ({ const Value t51074[] = {Value(z_25818)}; invoke(t51073, NM(169), SITE(32197), t51074, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P14_25841 = ({ const Value t51075[] = {K_25816, ({ const Value t51076 = K_25816; ({ const Value t51077[] = {Value(X_25839), Value(z_25818)}; invoke(t51076, NM(260), SITE(32198), t51077, uint32_t(2)); }); }), f3027(X_25839, H5_25819, K_25816, Q_25817, z_25818), Value(m3_25824), ({ const Value t51078 = K_25816; ({ const Value t51079[] = {get(K_25816, NM(195), SITE(32199)), Value(0.7)}; invoke(t51078, NM(188), SITE(32200), t51079, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t51075, uint32_t(5)); });
(void)({ const double t51080 = 0.8; set(c2_25820, NM(135), Value(t51080), SITE(32201)); t51080; });
(void)({ const Value t51081 = P14_25841; ({ const Value t51082[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3028(listed({Value(222.0), Value(160.0), Value(62.0)}), K_25816)}; invoke(t51081, NM(204), SITE(32202), t51082, uint32_t(5)); }); });
(void)({ const Value t51083 = P14_25841; ({ const Value t51084[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop2_25840))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop2_25840))})})}), null, Value(1.0)}; invoke(t51083, NM(205), SITE(32203), t51084, uint32_t(3)); }); });
(void)({ const Value t51085 = P14_25841; ({ const Value t51086[] = {Value((-3.4)), Value(((-drop2_25840) - 2.8)), Value(6.8), Value(2.8), f3028(({ Value t51087 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t51087, Jmod(std::fabs(i_25836), 3.0)); }), K_25816)}; invoke(t51085, NM(204), SITE(32204), t51086, uint32_t(5)); }); });
bool on__25842 = (Jmod(num(add(Value((num(time_25823) * 0.8)), r_25837)), 1.0) < 0.3);
(void)({ const Value t51090 = ({ const Value t51088 = K_25816; ({ const Value t51089[] = {G.AMBER_2361, Value((on__25842 ? 1.0 : 0.3))}; invoke(t51088, NM(188), SITE(32205), t51089, uint32_t(2)); }); }); set(c2_25820, NM(49), t51090, SITE(32206)); t51090; });
(void)({ const Value t51091 = c2_25820; ({ const Value t51092[] = {Value((num(({ const Value t51093 = P14_25841; ({ const Value t51094[] = {Value(0.0)}; invoke(t51093, NM(76), SITE(32207), t51094, uint32_t(1)); }); })) - 1.2)), ({ const Value t51095 = P14_25841; ({ const Value t51096[] = {Value(1.8)}; invoke(t51095, NM(198), SITE(32208), t51096, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t51091, NM(235), SITE(32209), t51092, uint32_t(4)); }); });
if (on__25842) {
(void)({ const Value t51097[] = {K_25816, ({ const Value t51098 = P14_25841; ({ const Value t51099[] = {Value(0.0)}; invoke(t51098, NM(76), SITE(32210), t51099, uint32_t(1)); }); }), ({ const Value t51100 = P14_25841; ({ const Value t51101[] = {Value(1.8)}; invoke(t51100, NM(198), SITE(32211), t51101, uint32_t(1)); }); }), Value(9.0), G.AMBER_2361, Value(0.6)}; call(G.glow2_1917, undefined, t51097, uint32_t(6)); });
}
}
} }
return undefined;
}
// one7 84881
double f3064(double e_26100, double n3_26101, Value Q_26088) { Globals& G = *now_; 
return double(i32((num(({ const Value t51698[] = {get(Q_26088, NM(72), SITE(32633)), Value(7801.0), Value(e_26100)}; call(G.hash_29, undefined, t51698, uint32_t(3)); })) * n3_26101)) | i32(0.0));
}
// r 85001
Value f3093(Value i_26187, Value seed2_26178, Value k_26182, double n3_26183) { Globals& G = *now_; 
return ({ const Value t51830[] = {seed2_26178, add(Value((7900.0 + (num(k_26182) * 20.0))), i_26187), Value(n3_26183)}; call(G.hash_29, undefined, t51830, uint32_t(3)); });
}
Value w3093(const Call& c) { (void)c; const Value seed2_26178 = c.fn->held_()[0]; const Value k_26182 = c.fn->held_()[1]; const double n3_26183 = num(c.fn->held_()[2]); return Value(f3093(c[0], seed2_26178, k_26182, n3_26183)); }
// locks 85878
Value f3127(Value K_26609) { Globals& G = *now_; 
Value out7_26610 = Value(array()); const Value t52689 = K_26609; needObject(t52689); Value X02_26611 = get(t52689, NM(88), SITE(33240)); Value X12_26612 = get(t52689, NM(89), SITE(33241));
for (Walk t52690(({ const Value t52691[] = {K_26609}; call(G.seen_2494, undefined, t52691, uint32_t(1)); })); t52690.next();) { Value q2_26613 = t52690.now();
{
Value S37_26614 = ({ const Value t52692[] = {get(K_26609, NM(90), SITE(33242)), q2_26613}; call(G.lockState_2330, undefined, t52692, uint32_t(2)); });
{ Box* k_26615 = box(Value(0.0));
for (bool t52693 = false;; t52693 = true) { if (t52693) { k_26615 = box(k_26615->v); (k_26615->v = Value((num(k_26615->v) + 1.0)));
 } if (!({ Value t52694 = k_26615->v; less(t52694, lengthOf(get(q2_26613, NM(1547), SITE(33243)), SITE(33244)), 0); })) break;
{
Value X_26616 = ({ Value t52695 = get(q2_26613, NM(1547), SITE(33245)); element(t52695, k_26615->v); });
if ((less(X_26616, Value((num(X02_26611) - 4.0)), 0) || less(X_26616, add(X12_26612, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t52696 = out7_26610; ({ const Value t52697[] = {listed({Value(99.0), Value(function(w3128, "", 0, {K_26609, q2_26613, X_26616}, 2))})}; invoke(t52696, NM(5), SITE(33246), t52697, uint32_t(1)); }); });
if (less(({ Value t52698 = get(S37_26614, NM(80), SITE(33247)); element(t52698, k_26615->v); }), Value(0.999), 0)) {
(void)({ const Value t52699 = out7_26610; ({ const Value t52700[] = {listed({Value((({ Value t52705 = ({ const Value t52701 = K_26609; ({ const Value t52702[] = {X_26616, Value(33.0)}; invoke(t52701, NM(260), SITE(33248), t52702, uint32_t(2)); }); }); less(t52705, ({ const Value t52703 = K_26609; ({ const Value t52704[] = {get(K_26609, NM(815), SITE(33249)), Value(33.0)}; invoke(t52703, NM(260), SITE(33250), t52704, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3129, "", 0, {K_26609, q2_26613, S37_26614, Value(reinterpret_cast<uint64_t>(k_26615), 0)}, 2))})}; invoke(t52699, NM(5), SITE(33251), t52700, uint32_t(1)); }); });
}
if (less(({ Value t52706 = get(S37_26614, NM(80), SITE(33252)); element(t52706, k_26615->v); }), Value(0.999), 0)) {
(void)({ const Value t52707 = out7_26610; ({ const Value t52708[] = {listed({add(G.Z0_2480, Value(0.1)), Value(function(w3130, "", 0, {K_26609, q2_26613, S37_26614, Value(reinterpret_cast<uint64_t>(k_26615), 0)}, 2))})}; invoke(t52707, NM(5), SITE(33253), t52708, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t52709 = out7_26610; ({ const Value t52710[] = {listed({Value(99.0), Value(function(w3131, "", 0, {K_26609, q2_26613}, 2))})}; invoke(t52709, NM(5), SITE(33254), t52710, uint32_t(1)); }); });
{ double i_26617 = 0.0;
for (; ({ double t52712 = i_26617; less(Value(t52712), get(q2_26613, NM(1548), SITE(33255)), 0); }); (i_26617 = (i_26617 + 1.0))) {
for (Walk t52713(f3141(q2_26613, i_26617)); t52713.next();) { Value w_26618 = t52713.now();
if ((({ Value t52714 = get(w_26618, NM(76), SITE(33256)); less(t52714, Value((num(X02_26611) - 2.0)), 1); }) && ({ Value t52715 = get(w_26618, NM(76), SITE(33257)); less(t52715, add(X12_26612, Value(2.0)), 0); }))) {
(void)({ const Value t52716 = out7_26610; ({ const Value t52717[] = {listed({get(w_26618, NM(74), SITE(33258)), Value(function(w3132, "", 0, {K_26609, w_26618}, 2))})}; invoke(t52716, NM(5), SITE(33259), t52717, uint32_t(1)); }); });
}
}
} }
}
}
return out7_26610;
}
// kerb 85915
Value f3135(Value K_26632, Value q2_26633) { Globals& G = *now_; 
const Value t52760 = K_26632; needObject(t52760); Value c2_26634 = get(t52760, NM(99), SITE(33271)); Value PX_26635 = get(t52760, NM(260), SITE(33272)); Value PY_26636 = get(t52760, NM(261), SITE(33273)); Value f3_26637 = get(t52760, NM(154), SITE(33274)); Value dz_26638 = get(t52760, NM(249), SITE(33275)); double a2_26640 = ({ Value t52761 = get(q2_26633, NM(100), SITE(33276)); Jmax(num(t52761), (num(get(K_26632, NM(88), SITE(33277))) - 3.0)); }); double b_26641 = ({ Value t52762 = get(q2_26633, NM(169), SITE(33278)); Jmin(num(t52762), num(add(get(K_26632, NM(89), SITE(33279)), Value(3.0)))); });
if ((b_26641 <= a2_26640)) {
return undefined;
}
(void)({ double t52765 = (num(G.Z0_2480) - 0.1); f3137(t52765, 0.0, Value(26.9), 0.0, ({ const Value t52763[] = {K_26632, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t52764[] = {K_26632}; call(G.soft5_2489, undefined, t52764, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52763, uint32_t(3)); }), c2_26634, PX_26635, a2_26640, PY_26636, b_26641, K_26632); });
(void)f3137(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t52766[] = {K_26632, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit3_2490, undefined, t52766, uint32_t(3)); }), c2_26634, PX_26635, a2_26640, PY_26636, b_26641, K_26632);
(void)({ const Value t52767 = c2_26634; invoke(t52767, NM(132), SITE(33280), nullptr, uint32_t(0)); });
{ double X_26651 = std::ceil(a2_26640);
for (; (X_26651 < b_26641); (void)(X_26651 = (X_26651 + 1.0))) {
{
(void)({ const Value t52769 = c2_26634; ({ const Value t52770[] = {({ const Value t52771[] = {Value(X_26651), Value(28.0)}; call(PX_26635, undefined, t52771, uint32_t(2)); }), ({ const Value t52772[] = {f3136(X_26651, K_26632), Value(28.0)}; call(PY_26636, undefined, t52772, uint32_t(2)); })}; invoke(t52769, NM(139), SITE(33281), t52770, uint32_t(2)); }); });
(void)({ const Value t52773 = c2_26634; ({ const Value t52774[] = {({ const Value t52775[] = {Value((X_26651 + 0.6)), Value(27.0)}; call(PX_26635, undefined, t52775, uint32_t(2)); }), ({ const Value t52776[] = {f3136(X_26651, K_26632), Value(27.0)}; call(PY_26636, undefined, t52776, uint32_t(2)); })}; invoke(t52773, NM(138), SITE(33282), t52774, uint32_t(2)); }); });
}
} }
(void)({ const Value t52780 = ({ const Value t52777 = K_26632; ({ const Value t52778[] = {G.BLACK16_2485, Value((0.35 * (1.0 - (0.8 * num(({ const Value t52779[] = {get(K_26632, NM(343), SITE(33283))}; call(G.clamp_25, undefined, t52779, uint32_t(1)); }))))))}; invoke(t52777, NM(188), SITE(33284), t52778, uint32_t(2)); }); }); set(c2_26634, NM(131), t52780, SITE(33285)); t52780; });
(void)({ const double t52781 = 1.0; set(c2_26634, NM(135), Value(t52781), SITE(33286)); t52781; });
(void)({ const Value t52782 = c2_26634; invoke(t52782, NM(136), SITE(33287), nullptr, uint32_t(0)); });
(void)({ Value t52785 = G.Z1_2481; f3137(36.3, 0.22, t52785, 0.22, ({ const Value t52783[] = {K_26632, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t52784[] = {K_26632}; call(G.soft5_2489, undefined, t52784, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52783, uint32_t(3)); }), c2_26634, PX_26635, a2_26640, PY_26636, b_26641, K_26632); });
(void)f3137(36.3, 0.0, Value(36.3), 0.22, ({ const Value t52786[] = {K_26632, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t52787[] = {K_26632}; call(G.soft5_2489, undefined, t52787, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52786, uint32_t(3)); }), c2_26634, PX_26635, a2_26640, PY_26636, b_26641, K_26632);
double m3_26643 = (num(f3_26637) / num(add(Value(36.4), dz_26638))); double calm2_26644 = (1.0 - (0.8 * num(({ const Value t52788[] = {get(K_26632, NM(343), SITE(33288))}; call(G.clamp_25, undefined, t52788, uint32_t(1)); }))));
(void)({ const Value t52789 = c2_26634; invoke(t52789, NM(132), SITE(33289), nullptr, uint32_t(0)); });
for (Walk t52790(listed({Value(0.8), Value(1.25)})); t52790.next();) { Value h4_26652 = t52790.now();
{
(void)({ const Value t52791 = c2_26634; ({ const Value t52792[] = {({ const Value t52793[] = {Value(a2_26640), Value(36.4)}; call(PX_26635, undefined, t52793, uint32_t(2)); }), ({ const Value t52794[] = {add(f3136(a2_26640, K_26632), h4_26652), Value(36.4)}; call(PY_26636, undefined, t52794, uint32_t(2)); })}; invoke(t52791, NM(139), SITE(33290), t52792, uint32_t(2)); }); });
(void)({ const Value t52795 = c2_26634; ({ const Value t52796[] = {({ const Value t52797[] = {Value(b_26641), Value(36.4)}; call(PX_26635, undefined, t52797, uint32_t(2)); }), ({ const Value t52798[] = {add(f3136(b_26641, K_26632), h4_26652), Value(36.4)}; call(PY_26636, undefined, t52798, uint32_t(2)); })}; invoke(t52795, NM(138), SITE(33291), t52796, uint32_t(2)); }); });
}
}
{ double X_26653 = (std::ceil((a2_26640 / 2.4)) * 2.4);
for (; (X_26653 < b_26641); (void)(X_26653 = (X_26653 + 2.4))) {
{
(void)({ const Value t52800 = c2_26634; ({ const Value t52801[] = {({ const Value t52802[] = {Value(X_26653), Value(36.4)}; call(PX_26635, undefined, t52802, uint32_t(2)); }), ({ const Value t52803[] = {add(f3136(X_26653, K_26632), Value(0.2)), Value(36.4)}; call(PY_26636, undefined, t52803, uint32_t(2)); })}; invoke(t52800, NM(139), SITE(33292), t52801, uint32_t(2)); }); });
(void)({ const Value t52804 = c2_26634; ({ const Value t52805[] = {({ const Value t52806[] = {Value(X_26653), Value(36.4)}; call(PX_26635, undefined, t52806, uint32_t(2)); }), ({ const Value t52807[] = {add(f3136(X_26653, K_26632), Value(1.25)), Value(36.4)}; call(PY_26636, undefined, t52807, uint32_t(2)); })}; invoke(t52804, NM(138), SITE(33293), t52805, uint32_t(2)); }); });
}
} }
(void)({ const Value t52810 = ({ const Value t52808[] = {K_26632, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t52809[] = {K_26632}; call(G.soft5_2489, undefined, t52809, uint32_t(1)); })))), null, Value((0.8 * calm2_26644))}; call(G.lit3_2490, undefined, t52808, uint32_t(5)); }); set(c2_26634, NM(131), t52810, SITE(33294)); t52810; });
(void)({ const double t52811 = Jmax(1.0, (0.05 * m3_26643)); set(c2_26634, NM(135), Value(t52811), SITE(33295)); t52811; });
(void)({ const Value t52812 = c2_26634; invoke(t52812, NM(136), SITE(33296), nullptr, uint32_t(0)); });
return undefined;
}
// canopy 86960
Value f3166(Value K_26845, Value B8_26846, Value look7_26847, Value P14_26848, Value x_26849, Value front5_26850) { Globals& G = *now_; 
Value n3_26851 = get(get(K_26845, NM(190), SITE(33577)), NM(179), SITE(33578)); const Value t53274 = K_26845; needObject(t53274); Value c2_26852 = get(t53274, NM(99), SITE(33579)); double N8_26853 = 9.0; Value arch3_26854 = ({ const Value t53275 = global(NM(126), SITE(33580)); ({ const Value t53276[] = {made(SHAPE(9), {Value(N8_26853)}), Value(function(w3167, "", 2, {Value(N8_26853), x_26849}, 2))}; invoke(t53275, NM(127), SITE(33581), t53276, uint32_t(2)); }); });
if (!truthy(front5_26850)) {
{
for (Walk t53277(listed({Value((-0.92)), Value(0.92)})); t53277.next();) { Value q2_26860 = t53277.now();
(void)f3168(q2_26860, B8_26846, x_26849, P14_26848);
}
return undefined;
}
}
for (Walk t53278(listed({Value((-1.0)), Value(1.0)})); t53278.next();) { Value q2_26861 = t53278.now();
(void)f3168(q2_26861, B8_26846, x_26849, P14_26848);
}
(void)({ const Value t53279[] = {B8_26846, P14_26848, arch3_26854, Value(0.36), Value(double(i32((num(x_26849) * 7.0)) | i32(0.0)))}; call(G.sacks_2555, undefined, t53279, uint32_t(5)); });
(void)({ const Value t53280 = B8_26846; ({ const Value t53281[] = {listed({arch3_26854}), Value(Jmax(1.4, (0.06 * num(get(B8_26846, NM(191), SITE(33582)))))), Value(1.0), ({ const Value t53282[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P14_26848, undefined, t53282, uint32_t(1)); })}; invoke(t53280, NM(205), SITE(33583), t53281, uint32_t(4)); }); });
if (less(n3_26851, Value(0.01), 1)) {
{
(void)({ const Value t53283 = c2_26852; invoke(t53283, NM(132), SITE(33584), nullptr, uint32_t(0)); });
(void)({ const Value t53284 = c2_26852; ({ const Value t53285[] = {({ const Value t53286 = B8_26846; ({ const Value t53287[] = {Value((num(x_26849) - 1.1))}; invoke(t53286, NM(76), SITE(33585), t53287, uint32_t(1)); }); }), ({ const Value t53288 = B8_26846; ({ const Value t53289[] = {Value(2.4), x_26849}; invoke(t53288, NM(198), SITE(33586), t53289, uint32_t(2)); }); })}; invoke(t53284, NM(139), SITE(33587), t53285, uint32_t(2)); }); });
(void)({ const Value t53290 = c2_26852; ({ const Value t53291[] = {({ const Value t53292 = B8_26846; ({ const Value t53293[] = {add(x_26849, Value(1.1))}; invoke(t53292, NM(76), SITE(33588), t53293, uint32_t(1)); }); }), ({ const Value t53294 = B8_26846; ({ const Value t53295[] = {Value(2.4), x_26849}; invoke(t53294, NM(198), SITE(33589), t53295, uint32_t(2)); }); })}; invoke(t53290, NM(138), SITE(33590), t53291, uint32_t(2)); }); });
(void)({ const Value t53298 = ({ const Value t53296 = K_26845; ({ const Value t53297[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_26851)))}; invoke(t53296, NM(188), SITE(33591), t53297, uint32_t(2)); }); }); set(c2_26852, NM(131), t53298, SITE(33592)); t53298; });
(void)({ const double t53299 = Jmax(1.4, (0.05 * num(get(B8_26846, NM(191), SITE(33593))))); set(c2_26852, NM(135), Value(t53299), SITE(33594)); t53299; });
(void)({ const Value t53300 = c2_26852; invoke(t53300, NM(136), SITE(33595), nullptr, uint32_t(0)); });
(void)({ const Value t53301[] = {K_26845, ({ const Value t53302 = B8_26846; ({ const Value t53303[] = {x_26849}; invoke(t53302, NM(76), SITE(33596), t53303, uint32_t(1)); }); }), ({ const Value t53304 = B8_26846; ({ const Value t53305[] = {Value(2.2), x_26849}; invoke(t53304, NM(198), SITE(33597), t53305, uint32_t(2)); }); }), Value((2.4 * num(get(B8_26846, NM(191), SITE(33598))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_26851)))}; call(G.glowAt_2554, undefined, t53301, uint32_t(6)); });
}
}
return undefined;
}
Value w3166(const Call& c) { (void)c;  return Value(f3166(c[0], c[1], c[2], c[3], c[4], c[5])); }
// span6 87139
Value f3179(double G14_26964, Value K_26917, Value PX_26931, Value z_26919, Value box10_26936, Value dz_26930, Value f3_26929, Value right_26935) { 
return listed({Value((std::floor((({ Value t53629 = get(K_26917, NM(81), SITE(33798)); (num(t53629) - (({ double t53628 = ({ Value t53627 = ({ const Value t53626[] = {get(K_26917, NM(81), SITE(33799)), z_26919}; call(PX_26931, undefined, t53626, uint32_t(2)); }); (num(t53627) - num(get(box10_26936, NM(0), SITE(33800)))); }); (t53628 * num(add(z_26919, dz_26930))); }) / num(f3_26929))); }) / G14_26964)) - 2.0)), Value((std::ceil((num(({ Value t53632 = get(K_26917, NM(81), SITE(33801)); add(t53632, Value((({ double t53631 = (num(right_26935) - num(({ const Value t53630[] = {get(K_26917, NM(81), SITE(33802)), z_26919}; call(PX_26931, undefined, t53630, uint32_t(2)); }))); (t53631 * num(add(z_26919, dz_26930))); }) / num(f3_26929)))); })) / G14_26964)) + 2.0))});
}
// run9 88931
Value f3241(Value f3_27432, Value N8_27400, Value ok2_27418) { 
Value l_27433 = Value(array());
{ double i_27434 = 0.0;
for (; less(Value(i_27434), N8_27400, 2); (i_27434 = (i_27434 + 1.0))) {
{
if ((less(Value(i_27434), N8_27400, 0) && less(element(ok2_27418, i_27434), Value(0.5), 1))) {
(void)({ const Value t54515 = l_27433; ({ const Value t54516[] = {Value(i_27434)}; invoke(t54515, NM(5), SITE(34383), t54516, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_27433, SITE(34384)), Value(2.0), 1)) {
(void)({ const Value t54517[] = {l_27433}; call(f3_27432, undefined, t54517, uint32_t(1)); });
}
(void)(l_27433 = Value(array()));
}
}
}
} }
return undefined;
}
// wood4 88992
Value f3249(double e_27512, Value W__27489, Value world_27479) { 
Value v_27513 = ({ const Value t54734 = W__27489; ({ const Value t54735[] = {Value(e_27512)}; invoke(t54734, NM(147), SITE(34498), t54735, uint32_t(1)); }); });
if (({ Value t54736 = v_27513; equal(t54736, ({ 0.0; undefined; })); })) {
(void)({ const Value t54737 = W__27489; ({ const Value t54738[] = {Value(e_27512), (v_27513 = ({ const Value t54739 = world_27479; ({ const Value t54740[] = {Value((e_27512 * 160.0)), Value(function(w3250, "", 1, {}, 2))}; invoke(t54739, NM(266), SITE(34499), t54740, uint32_t(2)); }); }))}; invoke(t54737, NM(150), SITE(34500), t54738, uint32_t(2)); }); });
}
return v_27513;
}
// high4 88996
Value f3251(double v_27515, Value R3_27486, Value land_27480, Value n3_27467, Value K_27466, Value i0_27469) { Globals& G = *now_; 
double j_27516 = std::floor(v_27515);
return ({ const Value t54742[] = {f3252(j_27516, R3_27486, land_27480, n3_27467, K_27466, i0_27469), f3252((j_27516 + 1.0), R3_27486, land_27480, n3_27467, K_27466, i0_27469), Value((v_27515 - j_27516))}; call(G.mix_26, undefined, t54742, uint32_t(3)); });
}
// function 89549
Value w3292(const Call& c) { (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double w_27867 = num(c.fn->held_()[1]);  Value __27883 = c[0]; Value e_27884 = c[1]; 
return listed({listed({({ Value t55563 = add(a2_27866, Value(0.3)); add(t55563, Value(((num(e_27884) * w_27867) * 0.1))); }), Value(0.9)}), listed({({ Value t55564 = add(a2_27866, Value(0.3)); add(t55564, Value(((num(e_27884) * w_27867) * 0.1))); }), Value(2.25)})});
}
// function 89552
Value w3294(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double w_27867 = num(c.fn->held_()[1]); const Value s2_27869 = c.fn->held_()[2];  Value K2_27887 = c[0]; Value P15_27888 = c[1]; 
return ({ const Value t55568[] = {K2_27887, P15_27888, add(a2_27866, Value((w_27867 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t55569[] = {listed({TX(2098), TX(2076), TX(2099)}), ({ const Value t55570[] = {s2_27869, Value(9.0)}; call(G.hash_29, undefined, t55570, uint32_t(2)); })}; call(G.pickOf2_2694, undefined, t55569, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_2652, undefined, t55568, uint32_t(10)); });
}
// function 89729
Value w3319(const Call& c) { (void)c;     Value v_28034 = c[0]; 
return Value((num(v_28034) * 0.86));
}
// temple 90434
Value f3385(Value K_28483, Value P14_28484, double x_28485, double w_28486, Value o_28487) { Globals& G = *now_; if (missing(o_28487)) o_28487 = Value(object()); 
Value f3_28488 = ({ const Value t57024[] = {K_28483}; call(G.near6_1913, undefined, t57024, uint32_t(1)); }); Value h4_28489 = ({ const Value t57025 = get(o_28487, NM(155), SITE(35696)); truthy(t57025) ? t57025 : Value((w_28486 * 0.3)); }); Value s2_28490 = ({ const Value t57026 = get(o_28487, NM(81), SITE(35697)); truthy(t57026) ? t57026 : Value(3.0); }); Value red_28491 = get(o_28487, NM(1067), SITE(35698)); Value R3_28492 = ({ const Value t57027 = get(o_28487, NM(209), SITE(35699)); truthy(t57027) ? t57027 : Value((w_28486 * 0.36)); }); Value tile_28493 = ({ const Value t57028[] = {({ const Value t57031 = get(o_28487, NM(1614), SITE(35700)); truthy(t57031) ? t57031 : ({ Value t57030 = G.TILE5_2731; element(t57030, ({ const Value t57029[] = {s2_28490, Value(3.0)}; call(G.mod2_2693, undefined, t57029, uint32_t(2)); })); }); })}; call(f3_28488, undefined, t57028, uint32_t(1)); });
(void)({ const Value t57032 = P14_28484; ({ const Value t57033[] = {Value(((x_28485 - (w_28486 / 2.0)) - 1.8)), Value(0.0), Value((w_28486 + 3.6)), Value(1.0), ({ const Value t57034[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_28488, undefined, t57034, uint32_t(1)); })}; invoke(t57032, NM(204), SITE(35701), t57033, uint32_t(5)); }); });
(void)({ const Value t57035 = P14_28484; ({ const Value t57036[] = {listed({listed({Value((x_28485 - (w_28486 * 0.17))), Value(0.0)}), listed({Value((x_28485 - (w_28486 * 0.15))), Value(1.0)}), listed({Value((x_28485 + (w_28486 * 0.15))), Value(1.0)}), listed({Value((x_28485 + (w_28486 * 0.17))), Value(0.0)})}), ({ const Value t57037[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_28488, undefined, t57037, uint32_t(1)); })}; invoke(t57035, NM(203), SITE(35702), t57036, uint32_t(2)); }); });
(void)({ const Value t57038 = P14_28484; ({ const Value t57039[] = {({ const Value t57040 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t57041[] = {Value(function(w3386, "", 1, {Value(x_28485), Value(w_28486)}, 2))}; invoke(t57040, NM(41), SITE(35703), t57041, uint32_t(1)); }); }), ({ const Value t57042[] = {K_28483, Value(0.25)}; call(G.shade7_2647, undefined, t57042, uint32_t(2)); }), Value(0.8)}; invoke(t57038, NM(205), SITE(35704), t57039, uint32_t(3)); }); });
(void)({ const Value t57043[] = {K_28483, P14_28484, Value(x_28485), Value(w_28486), Value(1.0), h4_28489, ({ const Value t57044 = get(o_28487, NM(1402), SITE(35705)); truthy(t57044) ? t57044 : Value(7.0); }), red_28491, s2_28490}; call(G.bays_2739, undefined, t57043, uint32_t(9)); });
if (less(get(P14_28484, NM(191), SITE(35706)), Value(3.0), 1)) {
(void)({ const Value t57045 = P14_28484; ({ const Value t57046[] = {listed({listed({listed({Value(((x_28485 - (w_28486 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_28485 - (w_28486 * 0.17))), Value(1.7)})}), listed({listed({Value((x_28485 + (w_28486 * 0.17))), Value(1.7)}), listed({Value(((x_28485 + (w_28486 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t57047[] = {(truthy(red_28491) ? G.VERM_2624 : element(G.WOOD2_2732, 0.0))}; call(f3_28488, undefined, t57047, uint32_t(1)); }), Value(1.2)}; invoke(t57045, NM(205), SITE(35707), t57046, uint32_t(3)); }); });
}
(void)({ const Value t57048[] = {K_28483, P14_28484, Value(x_28485), Value(w_28486), Value((num(add(Value(1.0), h4_28489)) - 0.1)), Value(0.9), red_28491}; call(G.brackets_2740, undefined, t57048, uint32_t(7)); });
(void)({ const Value t57049[] = {K_28483, P14_28484, Value(x_28485), Value(w_28486), add(add(Value(1.0), h4_28489), Value(0.6)), R3_28492, tile_28493, made(SHAPE(523), {Value((w_28486 * 0.13)), Value((w_28486 * 0.035)), (truthy(red_28491) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_2648, undefined, t57049, uint32_t(8)); });
if (!equal(get(o_28487, NM(1521), SITE(35708)), Value(false))) {
{
double pw_28495 = (w_28486 * 0.32); double y_28496 = (1.0 + (num(h4_28489) * 0.78));
(void)({ const Value t57050 = P14_28484; ({ const Value t57051[] = {({ const Value t57052 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t57053[] = {Value(function(w3387, "", 1, {Value(x_28485), Value(pw_28495), Value(y_28496)}, 2))}; invoke(t57052, NM(41), SITE(35709), t57053, uint32_t(1)); }); }), ({ const Value t57054[] = {(truthy(red_28491) ? G.VERM_2624 : element(G.WOOD2_2732, 1.0))}; call(f3_28488, undefined, t57054, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P14_28484, NM(191), SITE(35710))))))}; invoke(t57050, NM(205), SITE(35711), t57051, uint32_t(3)); }); });
(void)({ const Value t57055 = P14_28484; ({ const Value t57056[] = {listed({listed({Value((x_28485 - (pw_28495 * 0.66))), Value(y_28496)}), listed({Value((x_28485 - (pw_28495 * 0.36))), Value((y_28496 + 0.1)), Value((x_28485 - (pw_28495 * 0.2))), Value((y_28496 + (pw_28495 * 0.15)))}), listed({Value(x_28485), Value((y_28496 + (pw_28495 * 0.36))), Value((x_28485 + (pw_28495 * 0.2))), Value((y_28496 + (pw_28495 * 0.15)))}), listed({Value((x_28485 + (pw_28495 * 0.36))), Value((y_28496 + 0.1)), Value((x_28485 + (pw_28495 * 0.66))), Value(y_28496)}), listed({Value((x_28485 + (pw_28495 * 0.4))), Value((y_28496 - 0.5)), Value((x_28485 + (pw_28495 * 0.2))), Value((y_28496 - 0.1))}), listed({Value(x_28485), Value((y_28496 + (pw_28495 * 0.12))), Value((x_28485 - (pw_28495 * 0.2))), Value((y_28496 - 0.1))}), listed({Value((x_28485 - (pw_28495 * 0.4))), Value((y_28496 - 0.5)), Value((x_28485 - (pw_28495 * 0.66))), Value(y_28496)})}), tile_28493}; invoke(t57055, NM(456), SITE(35712), t57056, uint32_t(2)); }); });
if (truthy(({ const Value t57057 = get(o_28487, NM(18), SITE(35713)); !truthy(t57057) ? t57057 : Value(less(get(P14_28484, NM(191), SITE(35714)), Value(4.0), 1)); }))) {
{
(void)({ const Value t57058 = P14_28484; ({ const Value t57059[] = {Value((x_28485 - 1.5)), Value((y_28496 - 0.9)), Value(3.0), Value(0.9), ({ const Value t57060[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_28488, undefined, t57060, uint32_t(1)); })}; invoke(t57058, NM(204), SITE(35715), t57059, uint32_t(5)); }); });
(void)({ const Value t57061 = P14_28484; ({ const Value t57062[] = {get(o_28487, NM(18), SITE(35716)), Value(x_28485), Value((y_28496 - 0.7)), Value(0.6), ({ const Value t57063 = K_28483; ({ const Value t57064[] = {({ const Value t57065 = get(K_28483, NM(190), SITE(35717)); ({ const Value t57066[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t57065, NM(229), SITE(35718), t57066, uint32_t(1)); }); })}; invoke(t57063, NM(188), SITE(35719), t57064, uint32_t(1)); }); })}; invoke(t57061, NM(60), SITE(35720), t57062, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_28487, NM(1615), SITE(35721)), Value(false))) {
{
(void)({ const Value t57067 = P14_28484; ({ const Value t57068[] = {Value((x_28485 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t57069[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_28488, undefined, t57069, uint32_t(1)); })}; invoke(t57067, NM(204), SITE(35722), t57068, uint32_t(5)); }); });
(void)({ const Value t57070 = P14_28484; ({ const Value t57071[] = {listed({listed({listed({Value((x_28485 - 1.1)), Value(0.0)}), listed({Value((x_28485 - 1.1)), Value(2.6)})}), listed({listed({Value((x_28485 + 1.1)), Value(0.0)}), listed({Value((x_28485 + 1.1)), Value(2.6)})})}), ({ const Value t57072[] = {element(G.WOOD2_2732, 1.0)}; call(f3_28488, undefined, t57072, uint32_t(1)); }), Value(1.5)}; invoke(t57070, NM(205), SITE(35723), t57071, uint32_t(3)); }); });
(void)({ const Value t57073[] = {K_28483, P14_28484, Value(x_28485), Value(2.2), Value(2.5), Value(0.9), ({ const Value t57074[] = {G.COPPER3_2734}; call(f3_28488, undefined, t57074, uint32_t(1)); }), made(SHAPE(524), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_2648, undefined, t57073, uint32_t(8)); });
(void)({ const Value t57075[] = {K_28483, P14_28484, Value(x_28485), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_28490}; call(G.steam_2688, undefined, t57075, uint32_t(8)); });
}
}
return undefined;
}
// function 90729
Value w3410(const Call& c) { (void)c;   const double a2_28651 = num(c.fn->held_()[0]); const double w_28652 = num(c.fn->held_()[1]);  Value __28669 = c[0]; Value e_28670 = c[1]; 
return listed({listed({Value(((a2_28651 + 0.3) + ((num(e_28670) * (w_28652 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_28651 + 0.3) + ((num(e_28670) * (w_28652 - 0.6)) / 8.0))), Value(2.6)})});
}
// rect 94914
Value w3501(const Call& c) { (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1]; Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_29417 = c[0]; Value y_29418 = c[1]; Value w_29419 = c[2]; Value h4_29420 = c[3]; 
(void)(cur_29345->v = null);
for (Walk t59641(listed({listed({x_29417, y_29418}), listed({add(x_29417, w_29419), y_29418}), listed({add(x_29417, w_29419), add(y_29418, h4_29420)}), listed({x_29417, add(y_29418, h4_29420)})})); t59641.next();) { const Value t59642 = listOf(t59641.now()); Value e_29421 = element(t59642, 0.0); Value g_29422 = element(t59642, 1.0);
(void)f3489(self, e_29421, g_29422, undefined, cur_29345, subs_29344, M6_29343);
}
(void)(cur_29345->v = null);
(void)({ const Value t59643 = get(own8_29342, NM(227), SITE(36947)); ({ const Value t59644[] = {self, x_29417, y_29418, w_29419, h4_29420}; invoke(t59643, NM(272), SITE(36948), t59644, uint32_t(5)); }); });
return undefined;
}
// function 95507
Value w3523(const Call& c) { (void)c;   const Value ro_29554 = c.fn->held_()[0];  Value p2_29577 = c[0]; 
return add(f3520(p2_29577), Value(0.4));
}
// function 97948
Value w3581(const Call& c) { Globals& G = *now_; (void)c;   const Value x_30037 = c.fn->held_()[0]; const double d_30038 = num(c.fn->held_()[1]);  Value q2_30039 = c[0]; 
return (less(({ const Value t60874[] = {Value((num(element(q2_30039, 0.0)) - num(x_30037)))}; call(G.abs10_2978, undefined, t60874, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_30039, 0.0), Value(d_30038)), element(q2_30039, 1.0)}) : q2_30039);
}
// weld 101786
Value w3827(const Call& c) { Globals& G = *now_; (void)c;     Value c2_31436 = c[0]; const Value t63080 = c[1]; needObject(t63080); Value own8_31437 = get(t63080, NM(1115), SITE(39441)); Value S37_31438 = get(t63080, NM(616), SITE(39442)); Value high4_31439 = get(t63080, NM(401), SITE(39443)); Value A3_31440 = get(t63080, NM(77), SITE(39444)); Value ends4_31441 = get(t63080, NM(478), SITE(39445)); Value len_31442 = get(t63080, NM(11), SITE(39446)); Value base9_31443 = get(t63080, NM(799), SITE(39447)); Value belt2_31444 = get(t63080, NM(625), SITE(39448)); Value body3_31445 = get(t63080, NM(31), SITE(39449)); Value trim_31446 = get(t63080, NM(1025), SITE(39450)); Value two6_31447 = get(t63080, NM(472), SITE(39451)); Value edge5_31448 = get(t63080, NM(160), SITE(39452)); Value first3_31449 = get(t63080, NM(431), SITE(39453)); Value last3_31450 = get(t63080, NM(1276), SITE(39454)); Value pipe6_31451 = get(t63080, NM(709), SITE(39455)); Value cuts_31452 = get(t63080, NM(1321), SITE(39456)); Value joints_31453 = get(t63080, NM(1692), SITE(39457)); 
Value im_31454 = ({ const Value t63081 = c2_31436; ({ const Value t63082[] = {Value(0.0), Value(0.0), S37_31438, high4_31439}; invoke(t63081, NM(1009), SITE(39458), t63082, uint32_t(4)); }); }); Value D9_31455 = get(im_31454, NM(594), SITE(39459)); Value body__31460 = f3831(body3_31445); Value trim__31461 = ({ const Value t63083 = trim_31446; !truthy(t63083) ? t63083 : f3831(trim_31446); });



for (Walk t63084(cuts_31452); t63084.next();) { const Value t63085 = listOf(t63084.now()); Value z0_31519 = element(t63085, 0.0); Value z1_31520 = element(t63085, 1.0); Value y02_31521 = element(t63085, 2.0); Value y12_31522 = element(t63085, 3.0);
{
Value a2_31524 = f3841(z0_31519, (-1.0), y02_31521, y12_31522, trim__31461, two6_31447, body__31460, D9_31455, A3_31440, high4_31439, S37_31438); Value b_31525 = f3841(z1_31520, 1.0, y02_31521, y12_31522, trim__31461, two6_31447, body__31460, D9_31455, A3_31440, high4_31439, S37_31438);
if ((!truthy(a2_31524) && !truthy(b_31525))) {
continue;
}
{ double Y_31535 = std::ceil(f3830(y12_31522, A3_31440));
for (; ({ double t63087 = Y_31535; (t63087 < f3830(y02_31521, A3_31440)); }); (Y_31535 = (Y_31535 + 1.0))) {
{
Value n3_31536 = ({ const Value t63088[] = {Value(Jround(((({ double t63090 = ({ Value t63089 = get(A3_31440, NM(33), SITE(39460)); (num(t63089) - Y_31535); }); (t63090 / num(get(A3_31440, NM(107), SITE(39461)))); }) - num(y02_31521)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_31522) - num(y02_31521)) * 2.0)) - 1.0))}; call(G.clamp_25, undefined, t63088, uint32_t(3)); }); double X02_31537 = Jround(num(f3829(z0_31519, A3_31440))); double X12_31538 = Jround(num(f3829(z1_31520, A3_31440)));
{ double X_31539 = X02_31537;
for (; (X_31539 <= X12_31538); (X_31539 = (X_31539 + 1.0))) {
{
double i_31540 = (({ double t63092 = (Y_31535 * num(S37_31438)); (t63092 + X_31539); }) * 4.0); double u_31541 = ((X_31539 - X02_31537) / (X12_31538 - X02_31537));
if (less(element(D9_31455, (i_31540 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_31542 = 0.0;
for (; (e_31542 < 3.0); (e_31542 = (e_31542 + 1.0))) {
(void)({ double t63100 = (i_31540 + e_31542); ({ const Value t63099 = ({ const Value t63094[] = {element(({ Value t63096 = ({ const Value t63095 = a2_31524; truthy(t63095) ? t63095 : b_31525; }); element(t63096, e_31542); }), n3_31536), element(({ Value t63098 = ({ const Value t63097 = b_31525; truthy(t63097) ? t63097 : a2_31524; }); element(t63098, e_31542); }), n3_31536), Value(u_31541)}; call(G.mix_26, undefined, t63094, uint32_t(3)); }); put(D9_31455, Value(t63100), t63099); t63099; }); });
} }
(void)({ const double t63101 = 255.0; put(D9_31455, Value((i_31540 + 3.0)), Value(t63101)); t63101; });
}
} }
}
} }
}
}
{ Value y_31543 = base9_31443;
for (; ({ Value t63104 = y_31543; less(t63104, add(belt2_31444, Value((truthy(own8_31437) ? 60.0 : 0.0))), 0); }); (void)(y_31543 = ({ Value t63102 = y_31543; add(t63102, Value((1.0 / num(get(A3_31440, NM(107), SITE(39462)))))); }))) {
{
Value a2_31544 = ({ const Value t63105[] = {y_31543}; call(first3_31449, undefined, t63105, uint32_t(1)); }); Value b_31545 = ({ const Value t63106[] = {y_31543}; call(last3_31450, undefined, t63106, uint32_t(1)); });
if (equal(a2_31544, null)) {
continue;
}
Value z0_31546 = (({ Value t63108 = y_31543; less(t63108, element(pipe6_31451, 1.0), 0); }) ? Value(({ Value t63107 = add(a2_31544, Value(2.0)); Jmax(num(t63107), num(add(element(pipe6_31451, 0.0), Value(1.0)))); })) : add(a2_31544, Value(2.0)));
(void)({ Value t63110 = y_31543; f3834((-1.0), z0_31546, t63110, ({ Value t63109 = f3829(z0_31546, A3_31440); f3828(t63109, f3830(y_31543, A3_31440), high4_31439, S37_31438); }), D9_31455, high4_31439, S37_31438, A3_31440); });
(void)({ double t63112 = (num(b_31545) - 2.0); Value t63113 = add(len_31442, Value(1.0)); Value t63114 = y_31543; f3834(t63112, t63113, t63114, ({ Value t63111 = f3829(Value((num(b_31545) - 2.0)), A3_31440); f3828(t63111, f3830(y_31543, A3_31440), high4_31439, S37_31438); }), D9_31455, high4_31439, S37_31438, A3_31440); });
}
} }
Value one7_31467 = listed({Value(0.0)});
for (Walk t63115(ends4_31441); t63115.next();) { Value q2_31560 = t63115.now();
{
double N8_31561 = std::floor((num(get(edge5_31448, NM(401), SITE(39463))) - num(base9_31443))); Value l_31562 = Value(array());
{ double n3_31571 = 0.0;
for (; (n3_31571 < N8_31561); (n3_31571 = (n3_31571 + 1.0))) {
{
Value y_31572 = add(add(base9_31443, Value(n3_31571)), Value(0.5)); Value z_31573 = ({ const Value t63117 = q2_31560; ({ const Value t63118[] = {y_31572}; invoke(t63117, NM(459), SITE(39464), t63118, uint32_t(1)); }); }); Value x_31574 = ({ const Value t63119 = q2_31560; ({ const Value t63120[] = {y_31572}; invoke(t63119, NM(263), SITE(39465), t63120, uint32_t(1)); }); }); Value p_31575 = f3832(y_31572, trim__31461, two6_31447, body__31460); Value r_31576 = Value(array()); Value s2_31577 = Value(array());
{ double d2_31580 = 1.0;
for (; (d2_31580 < 6.0); (void)(d2_31580 = (d2_31580 + 0.5))) {
{
(void)({ const Value t63122 = r_31576; ({ const Value t63123[] = {Value(({ Value t63127 = ({ Value t63125 = element(get(q2_31560, NM(0), SITE(39466)), 0.0); add(t63125, Value(({ double t63124 = (num(x_31574) - d2_31580); (t63124 * num(get(q2_31560, NM(107), SITE(39467)))); }))); }); f3828(t63127, ({ Value t63126 = get(q2_31560, NM(33), SITE(39468)); (num(t63126) - (num(y_31572) * num(get(q2_31560, NM(107), SITE(39469))))); }), high4_31439, S37_31438); }))}; invoke(t63122, NM(5), SITE(39470), t63123, uint32_t(1)); }); });
(void)({ const Value t63128 = s2_31577; ({ const Value t63129[] = {Value(({ Value t63131 = f3829(add(z_31573, Value(({ Value t63130 = get(q2_31560, NM(85), SITE(39471)); (num(t63130) * d2_31580); }))), A3_31440); f3828(t63131, f3830(y_31572, A3_31440), high4_31439, S37_31438); }))}; invoke(t63128, NM(5), SITE(39472), t63129, uint32_t(1)); }); });
}
} }
Value a2_31578 = f3835(r_31576, p_31575, undefined, D9_31455); Value b_31579 = f3835(s2_31577, p_31575, undefined, D9_31455);
(void)({ const Value t63132 = l_31562; ({ const Value t63133[] = {(truthy(({ const Value t63136 = a2_31578; !truthy(t63136) ? t63136 : b_31579; })) ? ({ const Value t63134 = a2_31578; ({ const Value t63135[] = {Value(function(w3846, "", 2, {b_31579}, 2))}; invoke(t63134, NM(41), SITE(39473), t63135, uint32_t(1)); }); }) : null)}; invoke(t63132, NM(5), SITE(39474), t63133, uint32_t(1)); }); });
}
} }
Value d_31563 = f3836(l_31562, 4.0);
if (!truthy(d_31563)) {
continue;
}
double near11_31564 = 20.0; double far6_31565 = 30.0; Value W22_31566 = ({ const Value t63137[] = {Value(257.0)}; construct(global(NM(397), SITE(39475)), t63137, uint32_t(1)); });
{ double i_31584 = 0.0;
for (; (i_31584 < 257.0); (i_31584 = (i_31584 + 1.0))) {
(void)({ double t63141 = i_31584; ({ const double t63140 = (0.5 * num(({ const Value t63139[] = {Value((i_31584 / 256.0))}; call(G.soft8_3149, undefined, t63139, uint32_t(1)); }))); put(W22_31566, Value(t63141), Value(t63140)); t63140; }); });
} }
Value more7_31569 = ({ const Value t63142 = get(q2_31560, NM(0), SITE(39476)); ({ const Value t63143[] = {Value(function(w3849, "", 1, {q2_31560}, 2))}; invoke(t63142, NM(41), SITE(39477), t63143, uint32_t(1)); }); });
{ double Y_31587 = std::ceil(({ Value t63146 = get(q2_31560, NM(33), SITE(39478)); (num(t63146) - ({ Value t63145 = add(base9_31443, Value(N8_31561)); (num(t63145) * num(get(q2_31560, NM(107), SITE(39479)))); })); }));
for (; ({ double t63148 = Y_31587; (t63148 < ({ Value t63147 = get(q2_31560, NM(33), SITE(39480)); (num(t63147) - (num(base9_31443) * num(get(q2_31560, NM(107), SITE(39481))))); })); }); (Y_31587 = (Y_31587 + 1.0))) {
{
double y_31588 = ({ double t63150 = ({ Value t63149 = get(q2_31560, NM(33), SITE(39482)); (num(t63149) - Y_31587); }); (t63150 / num(get(q2_31560, NM(107), SITE(39483)))); }); Value n3_31589 = ({ const Value t63151[] = {Value(std::floor((y_31588 - num(base9_31443)))), Value(0.0), Value((N8_31561 - 1.0))}; call(G.clamp_25, undefined, t63151, uint32_t(3)); });
if (!f3847(n3_31589, d_31563)) {
continue;
}
Value x_31590 = ({ const Value t63152 = q2_31560; ({ const Value t63153[] = {Value(y_31588)}; invoke(t63152, NM(263), SITE(39484), t63153, uint32_t(1)); }); }); Value p_31591 = f3832(Value(y_31588), trim__31461, two6_31447, body__31460); double a2_31592 = Jmax(0.0, ({ double t63154 = (num(x_31590) - near11_31564); (t63154 * num(get(q2_31560, NM(107), SITE(39485)))); })); double b_31593 = ({ Value t63155 = add(x_31590, Value(4.0)); (num(t63155) * num(get(q2_31560, NM(107), SITE(39486)))); });
for (Walk t63156(listed({Value(1.0), Value((-1.0))})); t63156.next();) { Value s2_31594 = t63156.now();
{ double v_31595 = std::floor(a2_31592);
for (; (v_31595 < b_31593); (v_31595 = (v_31595 + 1.0))) {
{
double X_31596 = Jround(num(({ Value t63158 = element(get(q2_31560, NM(0), SITE(39487)), 0.0); add(t63158, Value((num(s2_31594) * v_31595))); })));
if (({ double t63159 = std::fabs((X_31596 - num(element(get(q2_31560, NM(0), SITE(39488)), 0.0)))); (t63159 >= (num(get(q2_31560, NM(314), SITE(39489))) - 1.0)); })) {
break;
}
(void)({ double t63161 = (((Y_31587 * num(S37_31438)) + X_31596) * 4.0); Value t63162 = f3848(((num(x_31590) - ({ double t63160 = v_31595; (t63160 / num(get(q2_31560, NM(107), SITE(39490)))); })) / near11_31564), W22_31566); f3845(t63161, t63162, d_31563, n3_31589, p_31591, more7_31569, (less(Value(y_31588), add(belt2_31444, Value(3.0)), 1) ? 0.5 : 0.16), one7_31467, D9_31455); });
}
} }
}
}
} }
Value neg_31570 = ({ const Value t63163 = d_31563; ({ const Value t63164[] = {Value(function(w3850, "", 1, {}, 2))}; invoke(t63163, NM(41), SITE(39491), t63164, uint32_t(1)); }); });
{ double Y_31599 = std::ceil(f3830(add(base9_31443, Value(N8_31561)), A3_31440));
for (; ({ double t63166 = Y_31599; (t63166 < f3830(base9_31443, A3_31440)); }); (Y_31599 = (Y_31599 + 1.0))) {
{
double y_31600 = ({ double t63168 = ({ Value t63167 = get(A3_31440, NM(33), SITE(39492)); (num(t63167) - Y_31599); }); (t63168 / num(get(A3_31440, NM(107), SITE(39493)))); }); Value n3_31601 = ({ const Value t63169[] = {Value(std::floor((y_31600 - num(base9_31443)))), Value(0.0), Value((N8_31561 - 1.0))}; call(G.clamp_25, undefined, t63169, uint32_t(3)); });
if (!f3847(n3_31601, d_31563)) {
continue;
}
Value z_31602 = ({ const Value t63170 = q2_31560; ({ const Value t63171[] = {Value(y_31600)}; invoke(t63170, NM(459), SITE(39494), t63171, uint32_t(1)); }); }); Value p_31603 = f3832(Value(y_31600), trim__31461, two6_31447, body__31460); Value a2_31604 = f3829(Value((less(get(q2_31560, NM(85), SITE(39495)), Value(0.0), 1) ? (num(z_31602) - 4.0) : (num(z_31602) - far6_31565))), A3_31440); Value b_31605 = f3829((less(get(q2_31560, NM(85), SITE(39496)), Value(0.0), 1) ? add(z_31602, Value(far6_31565)) : add(z_31602, Value(4.0))), A3_31440);
{ double X_31606 = Jmax(0.0, std::floor(num(a2_31604)));
for (; (X_31606 < Jmin(num(S37_31438), num(b_31605))); (X_31606 = (X_31606 + 1.0))) {
(void)({ double t63177 = (({ double t63173 = (Y_31599 * num(S37_31438)); (t63173 + X_31606); }) * 4.0); Value t63178 = f3848((({ double t63176 = (({ double t63175 = ({ double t63174 = X_31606; (t63174 - num(get(A3_31440, NM(0), SITE(39497)))); }); (t63175 / num(get(A3_31440, NM(107), SITE(39498)))); }) - num(z_31602)); (t63176 * num(get(q2_31560, NM(85), SITE(39499)))); }) / far6_31565), W22_31566); f3845(t63177, t63178, neg_31570, n3_31601, p_31603, one7_31467, (less(Value(y_31600), add(belt2_31444, Value(3.0)), 1) ? 0.5 : 0.16), one7_31467, D9_31455); });
} }
}
} }
}
}
{
double N8_31607 = std::floor(num(len_31442)); Value l_31608 = Value(array()); Value h4_31609 = Value(array());
{ double n3_31612 = 0.0;
for (; (n3_31612 < N8_31607); (n3_31612 = (n3_31612 + 1.0))) {
{
Value y_31613 = ({ const Value t63180[] = {Value((n3_31612 + 0.5))}; call(edge5_31448, undefined, t63180, uint32_t(1)); });
(void)({ const Value t63181 = h4_31609; ({ const Value t63182[] = {y_31613}; invoke(t63181, NM(5), SITE(39500), t63182, uint32_t(1)); }); });
if (equal(y_31613, null)) {
{
(void)({ const Value t63183 = l_31608; ({ const Value t63184[] = {null}; invoke(t63183, NM(5), SITE(39501), t63184, uint32_t(1)); }); });
continue;
}
}
Value s2_31614 = Value(array());
{ double d2_31616 = 0.5;
for (; (d2_31616 < 5.0); (void)(d2_31616 = (d2_31616 + 0.5))) {
(void)({ const Value t63186 = s2_31614; ({ const Value t63187[] = {Value(({ Value t63188 = f3829(Value((n3_31612 + 0.5)), A3_31440); f3828(t63188, f3830(Value((num(y_31613) - d2_31616)), A3_31440), high4_31439, S37_31438); }))}; invoke(t63186, NM(5), SITE(39502), t63187, uint32_t(1)); }); });
} }
Value m3_31615 = f3835(s2_31614, f3832(y_31613, trim__31461, two6_31447, body__31460), undefined, D9_31455);
(void)({ const Value t63189 = l_31608; ({ const Value t63190[] = {({ const Value t63193 = m3_31615; !truthy(t63193) ? t63193 : ({ const Value t63191 = m3_31615; ({ const Value t63192[] = {Value(function(w3852, "", 2, {y_31613, trim__31461, two6_31447, body__31460}, 2))}; invoke(t63191, NM(41), SITE(39503), t63192, uint32_t(1)); }); }); })}; invoke(t63189, NM(5), SITE(39504), t63190, uint32_t(1)); }); });
}
} }
Value d_31610 = f3836(l_31608, 5.0); Value on13_31611 = ({ const Value t63194[] = {({ const Value t63195 = h4_31609; ({ const Value t63196[] = {Value(function(w3853, "", 1, {}, 2))}; invoke(t63195, NM(41), SITE(39505), t63196, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3150, undefined, t63194, uint32_t(2)); });
if (truthy(d_31610)) {
{ double X_31620 = Jmax(0.0, std::ceil(num(f3829(Value(0.0), A3_31440))));
for (; ({ double t63198 = X_31620; (t63198 < Jmin(num(S37_31438), num(f3829(Value(N8_31607), A3_31440)))); }); (X_31620 = (X_31620 + 1.0))) {
{
Value n3_31621 = ({ const Value t63199[] = {Value(std::floor(({ double t63201 = ({ double t63200 = X_31620; (t63200 - num(get(A3_31440, NM(0), SITE(39506)))); }); (t63201 / num(get(A3_31440, NM(107), SITE(39507)))); }))), Value(0.0), Value((N8_31607 - 1.0))}; call(G.clamp_25, undefined, t63199, uint32_t(3)); }); Value y_31622 = element(h4_31609, n3_31621);
if (equal(y_31622, null)) {
continue;
}
Value p_31623 = f3832(y_31622, trim__31461, two6_31447, body__31460); Value w_31624 = ({ const Value t63202[] = {Value(((num(element(on13_31611, n3_31621)) * 2.0) - 1.0))}; call(G.clamp_25, undefined, t63202, uint32_t(1)); });
{ double Y_31625 = std::floor(f3830(add(y_31622, Value(4.0)), A3_31440));
for (; ({ double t63204 = Y_31625; (t63204 < f3830(Value((num(y_31622) - 11.0)), A3_31440)); }); (Y_31625 = (Y_31625 + 1.0))) {
(void)({ double t63209 = (({ double t63205 = (Y_31625 * num(S37_31438)); (t63205 + X_31620); }) * 4.0); f3845(t63209, Value((num(w_31624) * num(({ const Value t63206[] = {Value(((num(y_31622) - ({ double t63208 = ({ Value t63207 = get(A3_31440, NM(33), SITE(39508)); (num(t63207) - Y_31625); }); (t63208 / num(get(A3_31440, NM(107), SITE(39509)))); })) / 11.0))}; call(G.soft8_3149, undefined, t63206, uint32_t(1)); })))), d_31610, n3_31621, p_31623, undefined, MISSING, one7_31467, D9_31455); });
} }
}
} }
}
}
if (truthy(({ const Value t63210 = own8_31437; !truthy(t63210) ? t63210 : Value(less(element(f3832(add(belt2_31444, Value(9.0)), trim__31461, two6_31447, body__31460), 4.0), Value(90.0), 1)); }))) {
{
Value q2_31626 = element(ends4_31441, 0.0); Value more7_31627 = ({ const Value t63211 = get(q2_31626, NM(0), SITE(39510)); ({ const Value t63212[] = {Value(function(w3854, "", 1, {q2_31626}, 2))}; invoke(t63211, NM(41), SITE(39511), t63212, uint32_t(1)); }); }); double half5_31628 = ({ double t63216 = (num(get(q2_31626, NM(314), SITE(39512))) - 2.0); Jmin(t63216, ({ Value t63215 = ({ const Value t63213 = q2_31626; ({ const Value t63214[] = {belt2_31444}; invoke(t63213, NM(263), SITE(39513), t63214, uint32_t(1)); }); }); (num(t63215) * num(get(q2_31626, NM(107), SITE(39514)))); })); });
{ double Y_31630 = std::floor(({ Value t63219 = get(q2_31626, NM(33), SITE(39515)); (num(t63219) - ({ Value t63218 = add(get(edge5_31448, NM(401), SITE(39516)), Value(16.0)); (num(t63218) * num(get(q2_31626, NM(107), SITE(39517)))); })); }));
for (; ({ double t63222 = Y_31630; (t63222 < ({ Value t63221 = get(q2_31626, NM(33), SITE(39518)); (num(t63221) - ({ Value t63220 = add(belt2_31444, Value(1.0)); (num(t63220) * num(get(q2_31626, NM(107), SITE(39519)))); })); })); }); (Y_31630 = (Y_31630 + 1.0))) {
{
double y_31631 = ({ double t63224 = ({ Value t63223 = get(q2_31626, NM(33), SITE(39520)); (num(t63223) - Y_31630); }); (t63224 / num(get(q2_31626, NM(107), SITE(39521)))); }); Value p_31632 = f3832(Value(y_31631), trim__31461, two6_31447, body__31460); double w_31633 = (0.9 * num(({ const Value t63225[] = {Value((((y_31631 - num(belt2_31444)) - 1.0) / 9.0))}; call(G.clamp_25, undefined, t63225, uint32_t(1)); })));
{ double X_31634 = std::ceil((-half5_31628));
for (; (X_31634 < half5_31628); (X_31634 = (X_31634 + 1.0))) {
{
double i_31635 = (({ double t63228 = (Y_31630 * num(S37_31438)); (t63228 + Jround(num(({ Value t63227 = element(get(q2_31626, NM(0), SITE(39522)), 0.0); add(t63227, Value(X_31634)); })))); }) * 4.0); double k_31636 = (f3833(Value(i_31635), p_31632, Value(0.6), D9_31455) * w_31633);
if ((k_31636 > 0.01)) {
{ double e_31637 = 0.0;
for (; (e_31637 < 3.0); (e_31637 = (e_31637 + 1.0))) {
{
double d_31638 = (({ Value t63230 = element(p_31632, e_31637); (num(t63230) - num(element(D9_31455, (i_31635 + e_31637)))); }) * k_31636);
for (Walk t63231(more7_31627); t63231.next();) { Value o_31639 = t63231.now();
(void)({ const Value t63232 = D9_31455; const Value t63233 = ({ Value t63236 = add(Value(i_31635), o_31639); add(t63236, Value(e_31637)); }); const Value t63234 = element(t63232, t63233); const Value t63235 = add(t63234, Value(d_31638)); put(t63232, t63233, t63235); t63235; });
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
Value q2_31640 = element(ends4_31441, 0.0); double half5_31641 = std::floor(num(add(({ const Value t63237 = q2_31640; ({ const Value t63238[] = {belt2_31444}; invoke(t63237, NM(263), SITE(39523), t63238, uint32_t(1)); }); }), Value(4.0)))); Value more7_31642 = ({ const Value t63239 = get(q2_31640, NM(0), SITE(39524)); ({ const Value t63240[] = {Value(function(w3855, "", 1, {q2_31640}, 2))}; invoke(t63239, NM(41), SITE(39525), t63240, uint32_t(1)); }); });
for (Walk t63241(joints_31453); t63241.next();) { const Value t63242 = listOf(t63241.now()); Value y_31644 = element(t63242, 0.0); Value s2_31645 = element(t63242, 1.0);
{
Value p_31646 = f3832(y_31644, trim__31461, two6_31447, body__31460); Value l_31647 = Value(array());
{ double x_31649 = 0.0;
for (; (x_31649 < half5_31641); (x_31649 = (x_31649 + 1.0))) {
{
Value g_31650 = Value(array());
{ double d2_31652 = 0.6;
for (; (d2_31652 < 4.0); (void)(d2_31652 = (d2_31652 + 0.7))) {
(void)({ const Value t63245 = g_31650; ({ const Value t63246[] = {Value(({ Value t63251 = ({ Value t63248 = element(get(q2_31640, NM(0), SITE(39526)), 0.0); add(t63248, Value(({ double t63247 = (x_31649 + 0.5); (t63247 * num(get(q2_31640, NM(107), SITE(39527)))); }))); }); f3828(t63251, ({ Value t63250 = get(q2_31640, NM(33), SITE(39528)); (num(t63250) - ({ double t63249 = (num(y_31644) - (num(s2_31645) * d2_31652)); (t63249 * num(get(q2_31640, NM(107), SITE(39529)))); })); }), high4_31439, S37_31438); }))}; invoke(t63245, NM(5), SITE(39530), t63246, uint32_t(1)); }); });
} }
Value m3_31651 = f3835(g_31650, p_31646, Value(0.6), D9_31455);
(void)({ const Value t63252 = l_31647; ({ const Value t63253[] = {({ const Value t63256 = m3_31651; !truthy(t63256) ? t63256 : ({ const Value t63254 = m3_31651; ({ const Value t63255[] = {Value(function(w3856, "", 2, {p_31646}, 2))}; invoke(t63254, NM(41), SITE(39531), t63255, uint32_t(1)); }); }); })}; invoke(t63252, NM(5), SITE(39532), t63253, uint32_t(1)); }); });
}
} }
Value d_31648 = ({ const bool t63259 = less(lengthOf(({ const Value t63257 = l_31647; ({ const Value t63258[] = {Value(function(w3857, "", 1, {}, 2))}; invoke(t63257, NM(4), SITE(39533), t63258, uint32_t(1)); }); }), SITE(39534)), Value((half5_31641 * 0.15)), 1); !t63259 ? Value(t63259) : f3836(l_31647, 3.0); });
if (truthy(d_31648)) {
{ double Y_31656 = std::floor(({ Value t63262 = get(q2_31640, NM(33), SITE(39535)); (num(t63262) - ({ Value t63261 = add(y_31644, Value((less(s2_31645, Value(0.0), 1) ? 3.0 : 12.0))); (num(t63261) * num(get(q2_31640, NM(107), SITE(39536)))); })); }));
for (; ({ double t63265 = Y_31656; (t63265 < ({ Value t63264 = get(q2_31640, NM(33), SITE(39537)); (num(t63264) - ({ double t63263 = (num(y_31644) - (less(s2_31645, Value(0.0), 1) ? 12.0 : 3.0)); (t63263 * num(get(q2_31640, NM(107), SITE(39538)))); })); })); }); (Y_31656 = (Y_31656 + 1.0))) {
{
Value w_31657 = ({ const Value t63266[] = {Value((((num(y_31644) - ({ double t63268 = ({ Value t63267 = get(q2_31640, NM(33), SITE(39539)); (num(t63267) - Y_31656); }); (t63268 / num(get(q2_31640, NM(107), SITE(39540)))); })) * num(s2_31645)) / 12.0))}; call(G.soft8_3149, undefined, t63266, uint32_t(1)); });
{ double X_31658 = std::ceil(((-half5_31641) * num(get(q2_31640, NM(107), SITE(39541)))));
for (; ({ double t63270 = X_31658; (t63270 < (half5_31641 * num(get(q2_31640, NM(107), SITE(39542))))); }); (X_31658 = (X_31658 + 1.0))) {
(void)({ double t63274 = (({ double t63272 = (Y_31656 * num(S37_31438)); (t63272 + Jround(num(({ Value t63271 = element(get(q2_31640, NM(0), SITE(39543)), 0.0); add(t63271, Value(X_31658)); })))); }) * 4.0); f3845(t63274, w_31657, d_31648, Value(Jmin((half5_31641 - 1.0), std::floor(({ double t63273 = std::fabs(X_31658); (t63273 / num(get(q2_31640, NM(107), SITE(39544)))); })))), p_31646, more7_31642, 0.6, one7_31467, D9_31455); });
} }
}
} }
}
}
}
}
(void)({ const Value t63275 = c2_31436; ({ const Value t63276[] = {im_31454, Value(0.0), Value(0.0)}; invoke(t63275, NM(595), SITE(39545), t63276, uint32_t(3)); }); });
return undefined;
}
// P14 101790
Value f3832(Value y_31475, Value trim__31461, Value two6_31447, Value body__31460) { 
return (truthy(({ const Value t63288 = trim__31461; !truthy(t63288) ? t63288 : Value(less(y_31475, two6_31447, 1)); })) ? trim__31461 : body__31460);
}
// function 101918
Value w3853(const Call& c) { (void)c;     Value v_31619 = c[0]; 
return Value((equal(v_31619, null) ? 0.0 : 1.0));
}
// function 102851
Value w4040(const Call& c) { (void)c;     Value p_32595 = c[0]; 
return element(p_32595, 0.0);
}
// function 102913
Value w4047(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32603 = c.fn->held_()[0]; const Value v_32604 = c.fn->held_()[1]; const double at11_32608 = num(c.fn->held_()[2]);   
(void)({ const Value t64904[] = {P14_32603, Value((num(element(v_32604, 1.0)) * 0.47)), add(element(v_32604, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3173, undefined, t64904, uint32_t(5)); });
(void)f4025(P14_32603, Value(at11_32608), ({ const Value t64905[] = {element(v_32604, 0.0), element(v_32604, 2.0), Value(0.56)}; call(G.I_3160, undefined, t64905, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// function 130764
Value w4184(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_33494 = c.fn->held_()[0]; const Value g_33496 = c.fn->held_()[1]; const Value s2_33495 = c.fn->held_()[2]; const Value pale2_33498 = c.fn->held_()[3]; const Value x_33486 = c.fn->held_()[4]; const Value k_33488 = c.fn->held_()[5]; const Value cx_33489 = c.fn->held_()[6]; const Value cy_33490 = c.fn->held_()[7];  const Value t67178 = listOf(c[0]); Value X_33502 = element(t67178, 0.0); Value Y_33503 = element(t67178, 1.0); Value big3_33504 = element(t67178, 2.0); Value n3_33505 = c[1]; 
double N8_33506 = 11.0; double L2_33507 = (((22.0 + (46.0 * Jmin(1.0, num(h4_33494)))) * num(big3_33504)) * num(g_33496)); Value ray_33508 = Value(array());
{ double i_33509 = 0.0;
for (; (i_33509 < N8_33506); (i_33509 = (i_33509 + 1.0))) {
{
double a2_33510 = ({ double t67184 = (({ double t67183 = i_33509; (t67183 + (0.7 * num(({ const Value t67180[] = {Value(({ double t67182 = ({ double t67181 = i_33509; (t67181 + (num(n3_33505) * 31.0)); }); (t67182 + (num(element(s2_33495, 5.0)) * 9.0)); }))}; call(G.rand_3894, undefined, t67180, uint32_t(1)); })))); }) / N8_33506); (t67184 * G.TAU61_3891); }); double l_33511 = (L2_33507 * (0.45 + (0.75 * num(({ const Value t67185[] = {Value(({ double t67187 = ({ double t67186 = (i_33509 * 3.0); (t67186 + (num(n3_33505) * 17.0)); }); (t67187 + (num(element(s2_33495, 4.0)) * 9.0)); }))}; call(G.rand_3894, undefined, t67185, uint32_t(1)); }))))); Value pts3_33512 = listed({listed({X_33502, Y_33503})});
{ double q2_33513 = 1.0;
for (; (q2_33513 < 5.0); (q2_33513 = (q2_33513 + 1.0))) {
(void)({ const Value t67189 = pts3_33512; ({ const Value t67190[] = {listed({add(X_33502, Value((({ double t67193 = (std::cos((a2_33510 + ((num(({ const Value t67191[] = {add(Value(({ double t67192 = (i_33509 * 7.0); (t67192 + q2_33513); })), n3_33505)}; call(G.rand_3894, undefined, t67191, uint32_t(1)); })) - 0.5) * 0.28))) * l_33511); (t67193 * q2_33513); }) / 4.0))), add(Y_33503, Value((({ double t67196 = (std::sin((a2_33510 + ((num(({ const Value t67194[] = {add(Value(({ double t67195 = (i_33509 * 9.0); (t67195 + q2_33513); })), n3_33505)}; call(G.rand_3894, undefined, t67194, uint32_t(1)); })) - 0.5) * 0.28))) * l_33511); (t67196 * q2_33513); }) / 4.0)))})}; invoke(t67189, NM(5), SITE(41537), t67190, uint32_t(1)); }); });
} }
(void)({ const Value t67197 = ray_33508; ({ const Value t67198[] = {pts3_33512}; invoke(t67197, NM(5), SITE(41538), t67198, uint32_t(1)); }); });
}
} }
for (Walk t67199(listed({listed({Value(0.12), TX(2525), Value(0.2)}), listed({Value(0.0), glue({TX(73), pale2_33498, TX(25), add(pale2_33498, Value(6.0)), TX(25), add(pale2_33498, Value(10.0)), TX(2526)}), Value(0.13)})})); t67199.next();) { const Value t67200 = listOf(t67199.now()); Value o_33514 = element(t67200, 0.0); Value c2_33515 = element(t67200, 1.0); Value W6_33516 = element(t67200, 2.0);
{
(void)({ const Value t67201 = c2_33515; set(x_33486, NM(131), t67201, SITE(41539)); t67201; });
(void)({ const double t67202 = Jmax(0.6, (num(W6_33516) * num(k_33488))); set(x_33486, NM(135), Value(t67202), SITE(41540)); t67202; });
(void)({ const Value t67203 = x_33486; invoke(t67203, NM(132), SITE(41541), nullptr, uint32_t(0)); });
for (Walk t67204(ray_33508); t67204.next();) { Value r_33517 = t67204.now();
(void)({ const Value t67205 = r_33517; ({ const Value t67206[] = {Value(function(w4185, "", 2, {x_33486, o_33514, cx_33489, k_33488, cy_33490}, 2))}; invoke(t67205, NM(12), SITE(41542), t67206, uint32_t(1)); }); });
}
{ double q2_33521 = 1.0;
for (; (q2_33521 < 4.0); (q2_33521 = (q2_33521 + 1.0))) {
{ double i_33522 = 0.0;
for (; (i_33522 < N8_33506); (i_33522 = (i_33522 + 1.0))) {
if (less(({ const Value t67209[] = {add(Value(({ double t67210 = (i_33522 * 13.0); (t67210 + (q2_33521 * 5.0)); })), n3_33505)}; call(G.rand_3894, undefined, t67209, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_33523 = ({ Value t67211 = element(ray_33508, i_33522); element(t67211, q2_33521); }); Value b_33524 = ({ Value t67212 = element(ray_33508, Jmod((i_33522 + 1.0), N8_33506)); element(t67212, q2_33521); });
(void)({ const Value t67213 = x_33486; ({ Arr* t67214 = array(1); spread(t67214, ({ Value t67215 = add(element(a2_33523, 0.0), o_33514); f4183(t67215, Value((num(element(a2_33523, 1.0)) - num(o_33514))), cx_33489, k_33488, cy_33490); })); const Value t67214r = invoke(t67213, NM(139), SITE(41543), t67214->a, uint32_t(t67214->n)); keep(t67214); t67214r; }); });
(void)({ const Value t67216 = x_33486; ({ Arr* t67217 = array(1); spread(t67217, ({ Value t67218 = add(element(b_33524, 0.0), o_33514); f4183(t67218, Value((num(element(b_33524, 1.0)) - num(o_33514))), cx_33489, k_33488, cy_33490); })); const Value t67217r = invoke(t67216, NM(138), SITE(41544), t67217->a, uint32_t(t67217->n)); keep(t67217); t67217r; }); });
}
}
} }
} }
(void)({ const Value t67219 = x_33486; invoke(t67219, NM(136), SITE(41545), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67220 = glue({TX(73), pale2_33498, TX(25), add(pale2_33498, Value(6.0)), TX(25), add(pale2_33498, Value(10.0)), TX(1348)}); set(x_33486, NM(49), t67220, SITE(41546)); t67220; });
(void)({ const Value t67221 = x_33486; invoke(t67221, NM(132), SITE(41547), nullptr, uint32_t(0)); });
{ double i_33525 = 0.0;
for (; (i_33525 < N8_33506); (i_33525 = (i_33525 + 1.0))) {
{
Value r_33526 = element(element(ray_33508, i_33525), 1.0);
(void)({ const Value t67223 = x_33486; const Value t67224 = element(t67223, (truthy(i_33525) ? TX(87) : TX(88))); ({ Arr* t67225 = array(1); spread(t67225, ({ Value t67226 = add(X_33502, Value(((num(element(r_33526, 0.0)) - num(X_33502)) * 0.5))); f4183(t67226, add(Y_33503, Value(((num(element(r_33526, 1.0)) - num(Y_33503)) * 0.5))), cx_33489, k_33488, cy_33490); })); const Value t67225r = call(t67224, t67223, t67225->a, uint32_t(t67225->n)); keep(t67225); t67225r; }); });
}
} }
(void)({ const Value t67227 = x_33486; invoke(t67227, NM(134), SITE(41548), nullptr, uint32_t(0)); });
return undefined;
}
// fell 139326
Value f4257(Value s2_33944, Value c2_33945, Value where_33946, Box* stamp3_33836, Box* note2_33829) { Globals& G = *now_; 
Value D9_33947 = ({ Value t67878 = G.DOOMED_162; element(t67878, get(c2_33945, NM(1818), SITE(42091))); });
(void)({ const double t67879 = 0.0; put(c2_33945, get(D9_33947, NM(478), SITE(42092)), Value(t67879)); t67879; });
Value d_33948 = get(get(s2_33944, NM(1815), SITE(42093)), NM(1818), SITE(42094));
if (truthy(d_33948)) {
(void)({ const Value t67880 = global(NM(2), SITE(42095)); ({ const Value t67881[] = {d_33948, made(SHAPE(623), {TX(2573), add(({ const Value t67882[] = {s2_33944}; call(stamp3_33836->v, undefined, t67882, uint32_t(1)); }), Value(1.0))})}; invoke(t67880, NM(400), SITE(42096), t67881, uint32_t(2)); }); });
}
(void)({ const Value t67883[] = {s2_33944, ({ const Value t67884 = element(get(D9_33947, NM(1819), SITE(42097)), where_33946); truthy(t67884) ? t67884 : get(get(D9_33947, NM(1819), SITE(42098)), NM(385), SITE(42099)); }), TX(2574)}; call(note2_33829->v, undefined, t67883, uint32_t(3)); });
return get(D9_33947, NM(1820), SITE(42100));
}
Value w4257(const Call& c) { (void)c; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f4257(c[0], c[1], c[2], stamp3_33836, note2_33829)); }
// plan8 139484
Value f4280(Value s2_34023, Value c2_34024, Value k_34025, Value base9_34026, Box* ready6_33838, Box* ch2_33843, Box* cap3_33854, Box* cond2_33845, Box* ours3_33847, Box* sec6_33859, Box* par_33860, Box* money2_33856, Box* stamp3_33836, Box* needs2_33861, Value K_33823, Box* GEAR2_33827) { Globals& G = *now_; 
Value q2_34027 = element(G.KITS_161, k_34025); Value mine4_34028 = ({ const Value t68133 = f4292(s2_34023); ({ const Value t68134[] = {Value(function(w4281, "", 1, {k_34025}, 2))}; invoke(t68133, NM(4), SITE(42359), t68134, uint32_t(1)); }); }); Value off3_34029 = (truthy(f4296(s2_34023, c2_34024, stamp3_33836)) ? (truthy(get(c2_34024, NM(1850), SITE(42363))) ? TX(2645) : (({ Value t68138 = ({ Value t68136; t68136 = ({ const Value t68137 = get(s2_34023, NM(1851), SITE(42360)); if (t68137.none()) goto L68135; get(t68137, NM(171), SITE(42361)); }); L68135: t68136; }); equal(t68138, get(c2_34024, NM(1), SITE(42362))); }) ? TX(2662) : TX(26))) : TX(2631)); Value donors_34030 = ({ const Value t68139 = get(s2_34023, NM(1363), SITE(42364)); ({ const Value t68140[] = {Value(function(w4282, "", 1, {c2_34024, q2_34027, Value(reinterpret_cast<uint64_t>(ready6_33838), 0), s2_34023}, 2))}; invoke(t68139, NM(4), SITE(42365), t68140, uint32_t(1)); }); }); Value g_34031 = get(base9_34026, NM(1847), SITE(42366));
if (truthy(lengthOf(mine4_34028, SITE(42367)))) {
(void)({ const Value t68141 = g_34031; ({ const Value t68142[] = {made(SHAPE(634), {TX(2663), TX(2664), ({ const Value t68143 = mine4_34028; ({ const Value t68144[] = {Value(function(w4283, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), c2_34024, Value(reinterpret_cast<uint64_t>(cap3_33854), 0), q2_34027, Value(reinterpret_cast<uint64_t>(cond2_33845), 0), off3_34029}, 2))}; invoke(t68143, NM(41), SITE(42368), t68144, uint32_t(1)); }); })})}; invoke(t68141, NM(5), SITE(42369), t68142, uint32_t(1)); }); });
}
(void)({ const Value t68145 = g_34031; ({ const Value t68146[] = {made(SHAPE(634), {(truthy(lengthOf(mine4_34028, SITE(42370))) ? TX(2665) : TX(2666)), (truthy(lengthOf(mine4_34028, SITE(42371))) ? TX(26) : TX(2667)), ({ Arr* t68147 = array(2); spread(t68147, ({ const Value t68148 = listed({TX(2668), TX(2669)}); ({ const Value t68149[] = {Value(function(w4284, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), q2_34027, c2_34024, k_34025, s2_34023, off3_34029}, 2))}; invoke(t68148, NM(41), SITE(42372), t68149, uint32_t(1)); }); })); spread(t68147, ({ const Value t68150 = donors_34030; ({ const Value t68151[] = {Value(function(w4285, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), Value(reinterpret_cast<uint64_t>(ours3_33847), 0), c2_34024, k_34025, q2_34027, s2_34023, off3_34029}, 2))}; invoke(t68150, NM(41), SITE(42373), t68151, uint32_t(1)); }); })); Value{t68147}; })})}; invoke(t68145, NM(5), SITE(42374), t68146, uint32_t(1)); }); });
(void)({ const Value t68152 = g_34031; ({ const Value t68153[] = {({ Value t68154 = Value(array()); f4355(k_34025, t68154, (truthy(lengthOf(mine4_34028, SITE(42375))) ? TX(2563) : TX(26)), Value(false), money2_33856); })}; invoke(t68152, NM(5), SITE(42376), t68153, uint32_t(1)); }); });
return ({ Obj* t68155 = object(6); copyInto(t68155, base9_34026); t68155->put(NM(392), Value(0.0)); t68155->put(NM(1829), get(q2_34027, NM(18), SITE(42377))); t68155->put(NM(60), ({ const Value t68156 = glue({get(q2_34027, NM(60), SITE(42378)), TX(183), f4357(s2_34023, c2_34024, get(q2_34027, NM(897), SITE(42379)), needs2_33861, par_33860, K_33823, sec6_33859, GEAR2_33827)}); invoke(t68156, NM(1025), SITE(42380), nullptr, uint32_t(0)); })); t68155->put(NM(508), listed({TX(1091), Value(toStr(get(c2_34024, NM(1), SITE(42381))))})); t68155->put(NM(1846), listed({listed({TX(2639), glue({({ const Value t68157[] = {({ const Value t68158[] = {get(c2_34024, NM(78), SITE(42382))}; call(par_33860->v, undefined, t68158, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68157, uint32_t(1)); }), TX(2638)})}), listed({TX(2670), glue({({ const Value t68159[] = {({ const Value t68160[] = {get(q2_34027, NM(897), SITE(42383))}; call(par_33860->v, undefined, t68160, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68159, uint32_t(1)); }), TX(2638)})}), listed({TX(2671), Value(toStr(({ const Value t68161[] = {k_34025}; call(G.eveningsOf_4124, undefined, t68161, uint32_t(1)); })))}), listed({TX(2672), ({ const Value t68162[] = {({ const Value t68163[] = {k_34025}; call(G.partsOf_4123, undefined, t68163, uint32_t(1)); })}; call(money2_33856->v, undefined, t68162, uint32_t(1)); })})})); Value{t68155}; });
}
// willing 139362
Value f4351(Value s2_34204, Box* own8_33837, Box* stamp3_33836) { Globals& G = *now_; 
Value d_34205 = get(get(s2_34204, NM(1815), SITE(42856)), NM(1818), SITE(42857)); Value c2_34206 = ({ const Value t68654 = d_34205; !truthy(t68654) ? t68654 : ({ const Value t68653[] = {s2_34204, get(d_34205, NM(1), SITE(42858))}; call(own8_33837->v, undefined, t68653, uint32_t(2)); }); });
return ({ const Value t68665 = ({ const Value t68660 = ({ const Value t68659 = ({ const Value t68658 = ({ const bool t68655 = !!truthy(c2_34206); !t68655 ? Value(t68655) : f4296(s2_34204, c2_34206, stamp3_33836); }); !truthy(t68658) ? t68658 : Value(({ Value t68657 = get(c2_34206, NM(78), SITE(42859)); equal(t68657, get(({ Value t68656 = G.DOOMED_162; element(t68656, get(d_34205, NM(107), SITE(42860))); }), NM(31), SITE(42861))); })); }); !truthy(t68659) ? t68659 : Value(!truthy(get(c2_34206, NM(359), SITE(42862)))); }); !truthy(t68660) ? t68660 : Value(!truthy(get(c2_34206, NM(1850), SITE(42863)))); }); !truthy(t68665) ? t68665 : Value(({ Value t68664 = ({ Value t68662; t68662 = ({ const Value t68663 = get(s2_34204, NM(1851), SITE(42864)); if (t68663.none()) goto L68661; get(t68663, NM(171), SITE(42865)); }); L68661: t68662; }); !equal(t68664, get(c2_34206, NM(1), SITE(42866))); })); });
}
// sponsorTick 140341
Value f4451(Value s2_34535, Value what_34536, Value d_34537) { Globals& G = *now_; if (missing(d_34537)) d_34537 = Value(object()); 
for (Walk t69706(({ Arr* t69707 = array(1); spread(t69707, get(s2_34535, NM(1817), SITE(43750))); Value{t69707}; })); t69706.next();) { Value p_34538 = t69706.now();
{
Value was_34539 = get(p_34538, NM(907), SITE(43751));
if (((equal(get(p_34538, NM(192), SITE(43752)), what_34536) && (!equal(get(p_34538, NM(192), SITE(43753)), TX(2938)) || ({ Value t69708 = get(d_34537, NM(877), SITE(43754)); equal(t69708, get(p_34538, NM(877), SITE(43755))); }))) && (!equal(get(p_34538, NM(192), SITE(43756)), TX(2939)) || (({ Value t69709 = get(d_34537, NM(78), SITE(43757)); equal(t69709, get(p_34538, NM(78), SITE(43758))); }) && ({ Value t69710 = get(d_34537, NM(1919), SITE(43759)); less(t69710, get(p_34538, NM(1919), SITE(43760)), 2); }))))) {
({ const Value t69711 = p_34538; const Value t69713 = get(t69711, NM(907), SITE(43761)); const double t69714 = (num(t69713) + 1.0); set(t69711, NM(907), Value(t69714), SITE(43762)); t69714; });
}
if ((equal(get(p_34538, NM(192), SITE(43763)), TX(2935)) && equal(what_34536, TX(2940)))) {
(void)({ const double t69715 = 0.0; set(p_34538, NM(907), Value(t69715), SITE(43764)); t69715; });
}
Value lost2_34540 = ({ const Value t69716 = get(p_34538, NM(1412), SITE(43765)); !truthy(t69716) ? t69716 : Value(equal(what_34536, TX(1667))); });
if ((({ Value t69717 = get(p_34538, NM(907), SITE(43766)); less(t69717, get(p_34538, NM(1336), SITE(43767)), 3); }) && less(was_34539, get(p_34538, NM(1336), SITE(43768)), 0))) {
{
(void)({ const Value t69718 = get(s2_34535, NM(1817), SITE(43769)); ({ const Value t69719[] = {({ const Value t69720 = get(s2_34535, NM(1817), SITE(43770)); ({ const Value t69721[] = {p_34538}; invoke(t69720, NM(328), SITE(43771), t69721, uint32_t(1)); }); }), Value(1.0)}; invoke(t69718, NM(284), SITE(43772), t69719, uint32_t(2)); }); });
(void)f4380(s2_34535, Value(({ Value t69722 = get(p_34538, NM(828), SITE(43773)); (num(t69722) - num(get(p_34538, NM(603), SITE(43774)))); })), TX(2941), Value(false));
(void)({ const Value t69723[] = {s2_34535, Value(1.5)}; call(G.known2_4203, undefined, t69723, uint32_t(2)); });
(void)({ const Value t69724[] = {s2_34535, ({ const Value t69725[] = {s2_34535, TX(2942), listed({glue({({ const Value t69726[] = {get(p_34538, NM(1752), SITE(43775))}; call(G.cap2_4196, undefined, t69726, uint32_t(1)); }), TX(2943), ({ const Value t69727[] = {Value(({ Value t69728 = get(p_34538, NM(828), SITE(43776)); (num(t69728) - num(get(p_34538, NM(603), SITE(43777)))); }))}; call(G.money_4132, undefined, t69727, uint32_t(1)); }), TX(2944)}), glue({TX(2945), get(p_34538, NM(1752), SITE(43778)), TX(2946), ({ const Value t69729[] = {Value(({ Value t69730 = get(p_34538, NM(828), SITE(43779)); (num(t69730) - num(get(p_34538, NM(603), SITE(43780)))); }))}; call(G.money_4132, undefined, t69729, uint32_t(1)); }), TX(2947)}), glue({({ const Value t69731[] = {get(p_34538, NM(1752), SITE(43781))}; call(G.cap2_4196, undefined, t69731, uint32_t(1)); }), TX(2948), ({ const Value t69732[] = {Value(({ Value t69733 = get(p_34538, NM(828), SITE(43782)); (num(t69733) - num(get(p_34538, NM(603), SITE(43783)))); }))}; call(G.money_4132, undefined, t69732, uint32_t(1)); }), TX(2621)})})}; call(G.say2_4141, undefined, t69725, uint32_t(3)); }), TX(2606)}; call(G.note_4199, undefined, t69724, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t69735 = lost2_34540; truthy(t69735) ? t69735 : Value((equal(what_34536, TX(2713)) && ({ Value t69734 = get(s2_34535, NM(1789), SITE(43784)); less(t69734, get(p_34538, NM(837), SITE(43785)), 1); }))); }))) {
{
(void)({ const Value t69736 = get(s2_34535, NM(1817), SITE(43786)); ({ const Value t69737[] = {({ const Value t69738 = get(s2_34535, NM(1817), SITE(43787)); ({ const Value t69739[] = {p_34538}; invoke(t69738, NM(328), SITE(43788), t69739, uint32_t(1)); }); }), Value(1.0)}; invoke(t69736, NM(284), SITE(43789), t69737, uint32_t(2)); }); });
(void)({ const Value t69740[] = {s2_34535, Value((-6.0))}; call(G.known2_4203, undefined, t69740, uint32_t(2)); });
(void)({ const Value t69742 = add(({ const Value t69741[] = {s2_34535}; call(G.stamp2_4225, undefined, t69741, uint32_t(1)); }), Value(6.0)); set(s2_34535, NM(1898), t69742, SITE(43790)); t69742; });
(void)({ Value t69744 = get(s2_34535, NM(1815), SITE(43791)); ({ const double t69743 = 1.0; put(t69744, add(TX(2603), get(p_34538, NM(1752), SITE(43792))), Value(t69743)); t69743; }); });
(void)({ const Value t69745[] = {s2_34535, ({ const Value t69746[] = {s2_34535, TX(2949), listed({glue({({ const Value t69747[] = {get(p_34538, NM(1752), SITE(43793))}; call(G.cap2_4196, undefined, t69747, uint32_t(1)); }), TX(2950)}), glue({TX(2951), get(p_34538, NM(1752), SITE(43794)), TX(2952)}), glue({({ const Value t69748[] = {get(p_34538, NM(1752), SITE(43795))}; call(G.cap2_4196, undefined, t69748, uint32_t(1)); }), TX(2953)})})}; call(G.say2_4141, undefined, t69746, uint32_t(3)); }), TX(2574)}; call(G.note_4199, undefined, t69745, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// run7 141301
Value w4465(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34596 = c[0]; Value name_34597 = c[1]; Value x_34598 = restArgs(c, 2); 
if (!truthy(element(G.A2_4293, name_34597))) {
(void)({ const Value t69892[] = {add(TX(2980), name_34597)}; call(G.stop_4288, undefined, t69892, uint32_t(1)); });
}
(void)({ const Value t69893 = Value(array()); set(s2_34596, NM(1914), t69893, SITE(43927)); t69893; });
(void)eraseName(s2_34596, NM(1003));
(void)({ const Value t69894 = G.A2_4293; const Value t69895 = element(t69894, name_34597); ({ Arr* t69896 = array(2); t69896->push(s2_34596); spread(t69896, x_34598); const Value t69896r = call(t69895, t69894, t69896->a, uint32_t(t69896->n)); keep(t69896); t69896r; }); });
return s2_34596;
}
// function 141932
Value w4521(const Call& c) { (void)c;   const Value car3_34813 = c.fn->held_()[0];  Value x_34825 = c[0]; 
return Value(!equal(x_34825, car3_34813));
}
// ground3 143268
Value f4661(Value x_35240, Value V3_35241, Value P14_35242, Value s2_35243, Value p_35244, Value R3_35245) { Globals& G = *now_; 
const Value t72222 = V3_35241; needObject(t72222); Value k_35246 = get(t72222, NM(107), SITE(46092)); Value X_35247 = get(t72222, NM(76), SITE(46093)); Value g_35248 = get(t72222, NM(33), SITE(46094)); Value w_35249 = get(t72222, NM(32), SITE(46095)); Value h4_35250 = get(t72222, NM(155), SITE(46096)); const Value t72223 = listOf(get(P14_35242, NM(346), SITE(46097))); Value a2_35251 = element(t72223, 0.0); Value b_35252 = element(t72223, 1.0);
Value G14_35253 = ({ const Value t72224 = x_35240; ({ const Value t72225[] = {Value(0.0), g_35248, Value(0.0), h4_35250}; invoke(t72224, NM(225), SITE(46098), t72225, uint32_t(4)); }); });
(void)({ const Value t72226 = G14_35253; ({ const Value t72227[] = {Value(0.0), TX(3567)}; invoke(t72226, NM(226), SITE(46099), t72227, uint32_t(2)); }); });
(void)({ const Value t72228 = G14_35253; ({ const Value t72229[] = {Value(0.5), TX(3568)}; invoke(t72228, NM(226), SITE(46100), t72229, uint32_t(2)); }); });
(void)({ const Value t72230 = G14_35253; ({ const Value t72231[] = {Value(1.0), TX(3569)}; invoke(t72230, NM(226), SITE(46101), t72231, uint32_t(2)); }); });
(void)({ const Value t72232 = G14_35253; set(x_35240, NM(49), t72232, SITE(46102)); t72232; });
(void)({ const Value t72233 = x_35240; ({ const Value t72234[] = {Value(0.0), g_35248, w_35249, Value((num(h4_35250) - num(g_35248)))}; invoke(t72233, NM(235), SITE(46103), t72234, uint32_t(4)); }); });
{ double n3_35255 = double(i32(((num(w_35249) * (num(h4_35250) - num(g_35248))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t72236 = n3_35255; n3_35255 = (t72236 - 1.0); t72236; })); ) {
{
(void)({ const Value t72238 = ({ Value t72237 = listed({TX(3570), TX(3571), TX(3572)}); element(t72237, Jmod(n3_35255, 3.0)); }); set(x_35240, NM(49), t72238, SITE(46104)); t72238; });
double r_35256 = (0.6 + (num(call(R3_35245, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t72239 = x_35240; ({ const Value t72240[] = {Value((num(call(R3_35245, undefined, nullptr, uint32_t(0))) * num(w_35249))), ({ Value t72242 = add(g_35248, Value((0.16 * num(k_35246)))); add(t72242, Value(({ Value t72241 = call(R3_35245, undefined, nullptr, uint32_t(0)); (num(t72241) * (num(h4_35250) - num(g_35248))); }))); }), Value((r_35256 * 1.7)), Value(r_35256)}; invoke(t72239, NM(235), SITE(46105), t72240, uint32_t(4)); }); });
}
} }
{ double n3_35257 = 0.0;
for (; (n3_35257 < 16.0); (n3_35257 = (n3_35257 + 1.0))) {
{
(void)({ const Value t72244 = glue({TX(73), Value(double(i32((120.0 + (num(call(R3_35245, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(25), Value(double(i32((108.0 + (num(call(R3_35245, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3573)}); set(x_35240, NM(49), t72244, SITE(46106)); t72244; });
(void)({ const Value t72245 = x_35240; invoke(t72245, NM(132), SITE(46107), nullptr, uint32_t(0)); });
(void)({ const Value t72246 = x_35240; ({ const Value t72247[] = {Value((num(call(R3_35245, undefined, nullptr, uint32_t(0))) * num(w_35249))), add(g_35248, Value(((0.3 + (num(call(R3_35245, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_35246)))), Value(((0.02 + (num(call(R3_35245, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_35246))), Value(((0.015 + (num(call(R3_35245, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_35246))), call(R3_35245, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU65_4365}; invoke(t72246, NM(133), SITE(46108), t72247, uint32_t(7)); }); });
(void)({ const Value t72248 = x_35240; invoke(t72248, NM(134), SITE(46109), nullptr, uint32_t(0)); });
}
} }

(void)({ double t72249 = (num(a2_35251) - 0.75); f4662(Value(t72249), 0.52, Value(function(w4664, "", 1, {}, 2)), 0.3, MISSING, p_35244, X_35247, g_35248, k_35246); });
(void)({ double t72250 = (num(a2_35251) - 1.35); f4662(Value(t72250), 0.95, Value(function(w4665, "", 1, {}, 2)), 1.2, MISSING, p_35244, X_35247, g_35248, k_35246); });
(void)({ Value t72251 = add(b_35252, Value(0.55)); f4662(t72251, 0.66, Value(function(w4666, "", 1, {}, 2)), (-0.7), MISSING, p_35244, X_35247, g_35248, k_35246); });
(void)({ Value t72252 = add(b_35252, Value(1.3)); f4662(t72252, 1.12, Value(function(w4667, "", 1, {}, 2)), MISSING, MISSING, p_35244, X_35247, g_35248, k_35246); });
if (equal(get(s2_35243, NM(2030), SITE(46110)), TX(1130))) {
(void)({ Value t72253 = add(b_35252, Value(0.95)); f4662(t72253, 0.4, Value(function(w4668, "", 1, {}, 2)), 1.1, MISSING, p_35244, X_35247, g_35248, k_35246); });
}
(void)(G14_35253 = ({ const Value t72254 = x_35240; ({ const Value t72255[] = {Value(0.0), g_35248, Value(0.0), add(g_35248, Value((0.16 * num(k_35246))))}; invoke(t72254, NM(225), SITE(46111), t72255, uint32_t(4)); }); }));
(void)({ const Value t72256 = G14_35253; ({ const Value t72257[] = {Value(0.0), TX(3574)}; invoke(t72256, NM(226), SITE(46112), t72257, uint32_t(2)); }); });
(void)({ const Value t72258 = G14_35253; ({ const Value t72259[] = {Value(1.0), TX(3575)}; invoke(t72258, NM(226), SITE(46113), t72259, uint32_t(2)); }); });
(void)({ const Value t72260 = G14_35253; set(x_35240, NM(49), t72260, SITE(46114)); t72260; });
(void)({ const Value t72261 = x_35240; ({ const Value t72262[] = {Value(0.0), g_35248, w_35249, Value((0.16 * num(k_35246)))}; invoke(t72261, NM(235), SITE(46115), t72262, uint32_t(4)); }); });
{ double n3_35274 = double(i32((num(w_35249) / 5.0)) | i32(0.0));
for (; truthy(({ const double t72264 = n3_35274; n3_35274 = (t72264 - 1.0); t72264; })); ) {
{
(void)({ const Value t72265 = (truthy(double(i32(n3_35274) & i32(1.0))) ? TX(3576) : TX(3577)); set(x_35240, NM(49), t72265, SITE(46116)); t72265; });
(void)({ const Value t72266 = x_35240; ({ const Value t72267[] = {Value((num(call(R3_35245, undefined, nullptr, uint32_t(0))) * num(w_35249))), ({ Value t72268 = add(g_35248, Value(2.0)); add(t72268, Value(((num(call(R3_35245, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_35246)))); }), Value(1.6), Value(1.0)}; invoke(t72266, NM(235), SITE(46117), t72267, uint32_t(4)); }); });
}
} }
(void)({ const Value t72269 = TX(3578); set(x_35240, NM(49), t72269, SITE(46118)); t72269; });
(void)({ const Value t72270 = x_35240; ({ const Value t72271[] = {Value(0.0), g_35248, w_35249, Value(1.0)}; invoke(t72270, NM(235), SITE(46119), t72271, uint32_t(4)); }); });
(void)({ const Value t72272 = p_35244; ({ const Value t72273[] = {({ const Value t72274[] = {a2_35251}; call(X_35247, undefined, t72274, uint32_t(1)); }), g_35248, Value(function(w4669, "", 1, {b_35252, a2_35251}, 2))}; invoke(t72272, NM(6), SITE(46120), t72273, uint32_t(3)); }); });
return undefined;
}
// still6 143779
Value f4683(Value x_35358, Value V3_35359, Value P14_35360, Value s2_35361, Value stage2_35362) { Globals& G = *now_; 
(void)({ const Value t72481 = stage2_35362; ({ const Value t72482[] = {x_35358, get(V3_35359, NM(32), SITE(46279)), get(V3_35359, NM(155), SITE(46280))}; invoke(t72481, NM(392), SITE(46281), t72482, uint32_t(3)); }); });
const Value t72483 = V3_35359; needObject(t72483); Value k_35363 = get(t72483, NM(107), SITE(46282)); Value X_35364 = get(t72483, NM(76), SITE(46283)); Value B8_35365 = get(V3_35359, NM(799), SITE(46284)); Value p_35366 = ({ const Value t72484[] = {x_35358, k_35363}; construct(G.Pen4_3708, t72484, uint32_t(2)); });
(void)({ const Value t72485 = p_35366; ({ const Value t72486[] = {({ const Value t72487[] = {get(P14_35360, NM(99), SITE(46285))}; call(X_35364, undefined, t72487, uint32_t(1)); }), get(V3_35359, NM(33), SITE(46286)), Value(function(w4685, "", 1, {V3_35359, k_35363}, 2))}; invoke(t72485, NM(6), SITE(46287), t72486, uint32_t(3)); }); });
(void)f4684(TX(3495), Value(function(w4686, "", 1, {P14_35360}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(3612), Value(function(w4687, "", 1, {P14_35360}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(3613), Value(function(w4688, "", 1, {s2_35361}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(3614), Value(function(w4689, "", 1, {s2_35361}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(48), Value(function(w4691, "", 1, {s2_35361}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(3615), Value(function(w4692, "", 1, {}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
if (less(get(s2_35361, NM(2042), SITE(46288)), Value(0.99), 1)) {
(void)f4684(TX(48), Value(function(w4693, "", 1, {}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
}
return undefined;
}
Value w4683(const Call& c) { (void)c;  return Value(f4683(c[0], c[1], c[2], c[3], c[4])); }
// function 144173
Value w4723(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35499 = c[0]; 
return ({ const Value t72740[] = {p2_35499}; call(G.silencer_3732, undefined, t72740, uint32_t(1)); });
}
// function 146263
Value w4887(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36071 = c[0]; 
return ({ const Value t74452[] = {p2_36071, made(SHAPE(268), {Value((truthy(get(get(H5_36004, NM(57), SITE(47335)), NM(2083), SITE(47336))) ? 2.0 : (truthy(get(get(H5_36004, NM(57), SITE(47333)), NM(2088), SITE(47334))) ? 1.0 : 0.0)))})}; call(G.overall_4541, undefined, t74452, uint32_t(2)); });
}
// function 146363
Value w4914(const Call& c) { (void)c;     Value p2_36113 = c[0]; 
(void)({ const Value t74610 = p2_36113; ({ const Value t74611[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(3999), Value(1.0), Value(0.004)}; invoke(t74610, NM(97), SITE(47409), t74611, uint32_t(7)); }); });
(void)({ const Value t74612 = p2_36113; ({ const Value t74613[] = {TX(4023), Value(0.15), Value(0.125), Value(0.05), TX(3534)}; invoke(t74612, NM(93), SITE(47410), t74613, uint32_t(5)); }); });
(void)({ const Value t74614 = p2_36113; ({ const Value t74615[] = {TX(4024), Value(0.15), Value(0.07), Value(0.04), TX(3534)}; invoke(t74614, NM(93), SITE(47411), t74615, uint32_t(5)); }); });
(void)({ const Value t74616 = p2_36113; ({ const Value t74617[] = {TX(4025), Value(0.15), Value(0.02), Value(0.046), TX(3619)}; invoke(t74616, NM(93), SITE(47412), t74617, uint32_t(5)); }); });
return undefined;
}
// function 146892
Value w4941(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_36211 = c.fn->held_()[0]; const Value i_36218 = c.fn->held_()[1]; const Value j_36219 = c.fn->held_()[2];  Value q2_36221 = c[0]; Value k_36222 = c[1]; 
return (truthy(k_36222) ? ({ Value t74859 = ({ const Value t74858[] = {element(element(Q_36211, i_36218), 1.0), element(element(Q_36211, j_36219), 1.0), Value(0.3)}; call(G.mix24_4559, undefined, t74858, uint32_t(3)); }); add(t74859, Value((truthy(i_36218) ? 0.02 : 0.01))); }) : q2_36221);
}
// function 147722
Value w5050(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36523 = c.fn->held_()[0]; const double push_36535 = num(c.fn->held_()[1]);  Value p_36541 = c[0]; 
return ({ const Value t75514[] = {p_36541, add(get(P14_36523, NM(310), SITE(47972)), Value(0.72)), Value(6.0), Value((push_36535 * 0.25))}; call(G.tyres_4575, undefined, t75514, uint32_t(4)); });
}
// push 147774
Value f5071(Value t_36593, double hit2_36587) { Globals& G = *now_; 
return (less(t_36593, Value(hit2_36587), 0) ? Value(0.0) : ({ const Value t75605[] = {Value(((f5070(t_36593, hit2_36587) * 1.6) + 0.05))}; call(G.clamp37_4560, undefined, t75605, uint32_t(1)); }));
}
// view 147830
Value w5092(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36651 = truthy(c.fn->held_()[0]); const Value X_36652 = c.fn->held_()[1];  Value t_36654 = c[0]; 
return (truthy(({ const bool t75693 = v_36651; !t75693 ? Value(t75693) : ({ const Value t75692[] = {t_36654, Value(4.2), Value(7.6)}; call(G.on6_4565, undefined, t75692, uint32_t(3)); }); })) ? listed({add(X_36652, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_36652, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 148244
Value w5168(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36968 = c.fn->held_()[0];  Value p2_36981 = c[0]; 
(void)({ const Value t76345 = p2_36981; ({ const Value t76346[] = {Value((-0.5)), Value(0.0), G.creeper_3723}; invoke(t76345, NM(404), SITE(48487), t76346, uint32_t(3)); }); });
(void)({ const Value t76347 = p2_36981; ({ const Value t76348[] = {Value(0.0), Value(0.1), Value(function(w5169, "", 1, {G14_36968}, 2)), Value(0.0), Value(0.72)}; invoke(t76347, NM(404), SITE(48488), t76348, uint32_t(5)); }); });
return undefined;
}
// function 148396
Value w5210(const Call& c) { Globals& G = *now_; (void)c;   const Value X_37118 = c.fn->held_()[0]; const double y_37119 = num(c.fn->held_()[1]); const Value t_37121 = c.fn->held_()[2]; const bool w_37124 = truthy(c.fn->held_()[3]); const Value a2_37123 = c.fn->held_()[4];  Value p_37125 = c[0]; 
(void)({ const Value t76569 = p_37125; ({ const Value t76570[] = {X_37118, Value(y_37119), Value(0.17), Value(0.1), glue({TX(4235), Value((0.85 * (1.0 - num(({ const Value t76571[] = {t_37121, Value(1.0), Value(3.2)}; call(G.S21_4622, undefined, t76571, uint32_t(3)); }))))), TX(74)}), Value(0.0)}; invoke(t76569, NM(586), SITE(48616), t76570, uint32_t(6)); }); });
if (w_37124) {
(void)({ const Value t76572 = p_37125; ({ const Value t76573[] = {Value((num(a2_37123) - 0.07)), Value((y_37119 - 0.035)), Value(0.14), Value(0.07), TX(4236), Value(1.0), Value(0.01)}; invoke(t76572, NM(97), SITE(48617), t76573, uint32_t(7)); }); });
}
if (w_37124) {
{ double n3_37126 = 0.0;
for (; (n3_37126 < 6.0); (n3_37126 = (n3_37126 + 1.0))) {
{
Value f3_37127 = f45(t_37121, 1.7, n3_37126, Value(6.0), undefined);
(void)({ const Value t76575 = p_37125; ({ const Value t76576[] = {add(X_37118, Value((0.2 * std::sin((n3_37126 * 7.0))))), Value((y_37119 - (num(f3_37127) * (y_37119 - 0.02)))), Value(0.007), glue({TX(4237), Value((0.8 * (1.0 - num(f3_37127)))), TX(74)}), Value(0.0)}; invoke(t76575, NM(80), SITE(48618), t76576, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// idle4 149234
Value f5244(Value room7_37262, double t_37263, Value P14_37264, Value s2_37265) { Globals& G = *now_; if (missing(s2_37265)) s2_37265 = Value(object()); 
if (truthy(element(G.OWN9_4603, room7_37262))) {
return ({ const Value t76837 = ({ Value t76833; t76833 = ({ const Value t76834 = element(G.OWN9_4603, room7_37262); const Value t76835 = get(t76834, NM(1748), SITE(48762)); if (t76835.none()) goto L76832; ({ const Value t76836[] = {Value(t_37263), P14_37264, s2_37265}; call(t76835, t76834, t76836, uint32_t(3)); }); }); L76832: t76833; }); truthy(t76837) ? t76837 : null; });
}
Value l_37266 = (equal(room7_37262, TX(2705)) ? listed({listed({TX(655), made(SHAPE(95), {TX(606), TX(3565)})}), listed({TX(743)}), listed({TX(969)}), listed({TX(47)}), listed({TX(1035)}), listed({TX(48), made(SHAPE(92), {TX(762)})}), listed({TX(1200)})}) : listed({listed({TX(922)}), listed({TX(48), made(SHAPE(910), {TX(82), listed({Value(0.24), Value((-0.24))})})}), listed({TX(743)}), listed({TX(604), made(SHAPE(95), {TX(606), TX(2516)})}), listed({TX(452), made(SHAPE(911), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(901), made(SHAPE(95), {TX(4026), TX(402)})})})); double q2_37267 = (t_37263 / 7.4); double i_37268 = std::floor(q2_37267); const Value t76840 = listOf(element(l_37266, ({ Value t76839 = add(Value((i_37268 * 3.0)), ({ const Value t76838 = get(s2_37265, NM(86), SITE(48763)); truthy(t76838) ? t76838 : Value(0.0); })); Jmod(num(t76839), num(lengthOf(l_37266, SITE(48764)))); }))); Value pose3_37269 = element(t76840, 0.0); Value o_37270 = element(t76840, 1.0);
return ({ Obj* t76841 = object(6); t76841->put(NM(877), room7_37262); t76841->put(NM(0), get(P14_37264, NM(420), SITE(48765))); t76841->put(NM(84), pose3_37269); t76841->put(NM(93), Value(((q2_37267 - i_37268) * 7.4))); t76841->put(NM(85), Value((equal(room7_37262, TX(2705)) ? 1.0 : (-1.0)))); copyInto(t76841, o_37270); Value{t76841}; });
}
// clock4 151138
Value f5323(Value c2_37621, Value d_37622) { 
const Value t77429 = c2_37621; needObject(t77429); Value P14_37623 = get(t77429, NM(601), SITE(49240)); double L2_37624 = ({ Value t77430 = get(P14_37623, NM(264), SITE(49241)); (num(t77430) - num(get(P14_37623, NM(37), SITE(49242)))); }); Value m3_37625 = add(add(get(P14_37623, NM(37), SITE(49243)), Value((L2_37624 * 0.56))), Value(0.45)); double len_37626 = 5.0; double run9_37627 = 3.1;
return made(SHAPE(933), {Value(len_37626), Value(1.0), listed({m3_37625, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_37627), TX(4307), Value(1.0)})}), Value(function(w5324, "at", 1, {Value(run9_37627), d_37622}, 2))});
}
// function 151185
Value w5333(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37648 = c.fn->held_()[0]; const Value d_37647 = c.fn->held_()[1]; const Value t_37658 = c.fn->held_()[2]; const double A3_37653 = num(c.fn->held_()[3]);  Value p_37664 = c[0]; 
return ({ const Value t77466[] = {p_37664, get(P14_37648, NM(99), SITE(49270)), Value(1.3), d_37647, ({ const Value t77467[] = {t_37658, Value((A3_37653 + 0.3)), Value((A3_37653 + 1.7))}; call(G.S35_4734, undefined, t77467, uint32_t(3)); })}; call(G.ring4_4744, undefined, t77466, uint32_t(5)); });
}
// start 143
Value w5475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_38069 = c[0]; 
if (!truthy(get(self, NM(171), SITE(51429)))) {
return undefined;
}
Value t_38070 = ({ const Value t79457 = ({ const Value t79456 = call(G.now_7, undefined, nullptr, uint32_t(0)); set(self, NM(2321), t79456, SITE(51430)); t79456; }); set(self, NM(1145), t79457, SITE(51431)); t79457; }); double gap3_38071 = (truthy(get(self, NM(1276), SITE(51433))) ? (num(ts_38069) - num(get(self, NM(1276), SITE(51432)))) : 0.0);
(void)({ const Value t79458 = ts_38069; set(self, NM(1276), t79458, SITE(51434)); t79458; });
(void)({ const Value t79459 = Value(object()); set(self, NM(571), t79459, SITE(51435)); t79459; });
if (truthy(get(self, NM(2322), SITE(51436)))) {
{
const Value t79460 = get(self, NM(2322), SITE(51437)); needObject(t79460); Value g_38072 = get(t79460, NM(192), SITE(51438)); Value s2_38073 = get(t79460, NM(81), SITE(51439));
{ try {
if (({ Value t79464 = ({ const Value t79462 = g_38072; ({ const Value t79463[] = {s2_38073, get(g_38072, NM(2323), SITE(51440))}; invoke(t79462, NM(2324), SITE(51441), t79463, uint32_t(2)); }); }); !equal(t79464, get(g_38072, NM(2325), SITE(51442))); })) {
({ const Value t79465 = self; const Value t79467 = get(t79465, NM(1351), SITE(51443)); const double t79468 = (num(t79467) + 1.0); set(t79465, NM(1351), Value(t79468), SITE(51444)); t79468; });
}
(void)({ const Value t79469 = g_38072; ({ const Value t79470[] = {s2_38073}; invoke(t79469, NM(2326), SITE(51445), t79470, uint32_t(1)); }); });
}
 catch (Thrown& t79461) { (void)t79461; 
} }
(void)({ const Value t79471 = null; set(self, NM(2322), t79471, SITE(51446)); t79471; });
}
}
if ((((gap3_38071 > 0.0) && (gap3_38071 < 60000.0)) && !truthy(get(global(NM(30), SITE(51447)), NM(919), SITE(51448))))) {
{
(void)({ const Value t79472 = get(self, NM(1126), SITE(51449)); ({ const Value t79473[] = {Value(gap3_38071)}; invoke(t79472, NM(5), SITE(51450), t79473, uint32_t(1)); }); });
if ((gap3_38071 > 250.0)) {
(void)({ const Value t79474 = self; ({ const Value t79475[] = {TX(4631), made(SHAPE(973), {Value(Jround(gap3_38071)), get(self, NM(1205), SITE(51451))})}; invoke(t79474, NM(1899), SITE(51452), t79475, uint32_t(2)); }); });
} else {
if (((gap3_38071 > 28.0) && less(lengthOf(get(self, NM(498), SITE(51453)), SITE(51454)), Value(12.0), 0))) {
(void)({ const Value t79476 = get(self, NM(498), SITE(51455)); ({ const Value t79477[] = {({ Arr* t79478 = array(2); t79478->push(Value(Jround(gap3_38071))); spread(t79478, ({ const Value t79479 = get(self, NM(1205), SITE(51456)); truthy(t79479) ? t79479 : Value(array()); })); Value{t79478}; })}; invoke(t79476, NM(5), SITE(51457), t79477, uint32_t(1)); }); });
}
}
}
}
(void)({ t_38070; undefined; });
return undefined;
}
// calmer 616
Value w5535(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t79911; t79911 = ({ const Value t79912 = G.quiet_71; if (t79912.none()) goto L79910; get(t79912, NM(2223), SITE(51826)); }); L79910: t79911; })));
}
// topOf2 2065
Value f5697(Value km_39154, Value U2_39121) { 
return (f5696(U2_39121) ? Value((std::ceil(((num(km_39154) / 1.609) / 20.0)) * 20.0)) : km_39154);
}
// clk 4649
Value w5879(const Call& c) { Globals& G = *now_; (void)c;     Value d_40395 = c[0]; 
return Value((({ double t84948 = (num(d_40395) - 90.0); (t84948 * G.PI_165); }) / 180.0));
}
// back 5461
Value w5958(const Call& c) { Globals& G = *now_; (void)c;     Value p_40900 = c[0]; Value S37_40901 = c[1]; Value D9_40902 = c[2]; 
(void)({ const Value t86034 = p_40900; ({ const Value t86035[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -112.0, 56.0, -96.0, 142.0, -78.0, 142.0, 78.0, 56.0, 96.0, -44.0, 112.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(4828), TX(5509), Value(1.4)}; invoke(t86034, NM(242), SITE(56037), t86035, uint32_t(5)); }); });
for (Walk t86036(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t86036.next();) { const Value t86037 = listOf(t86036.now()); Value px3_40903 = element(t86037, 0.0); Value py2_40904 = element(t86037, 1.0); Value r_40905 = element(t86037, 2.0);
(void)({ const Value t86038 = p_40900; ({ const Value t86039[] = {px3_40903, py2_40904, r_40905, TX(4262)}; invoke(t86038, NM(207), SITE(56038), t86039, uint32_t(4)); }); });
}
(void)({ const Value t86040 = p_40900; ({ const Value t86041[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5510)}; invoke(t86040, NM(306), SITE(56039), t86041, uint32_t(5)); }); });
(void)({ const Value t86042 = p_40900; ({ const Value t86043[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(231), TX(4959)}; invoke(t86042, NM(650), SITE(56040), t86043, uint32_t(5)); }); });
(void)({ const Value t86044 = p_40900; ({ const Value t86045[] = {S37_40901, get(S37_40901, NM(1067), SITE(56041)), get(S37_40901, NM(252), SITE(56042)), Value(88.0), Value(7.0), TX(5511)}; invoke(t86044, NM(869), SITE(56043), t86045, uint32_t(6)); }); });
(void)({ const Value t86046 = p_40900; ({ const Value t86047[] = {S37_40901, Value(92.0), made(SHAPE(1023), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5512), TX(5512), TX(5513)})})}; invoke(t86046, NM(2431), SITE(56044), t86047, uint32_t(3)); }); });
(void)({ const Value t86048 = p_40900; ({ const Value t86049[] = {S37_40901, Value(65.0), Value(15.0), TX(5512), made(SHAPE(1021), {({ Obj* t86050 = object(2); copyInto(t86050, G.SANS_189); t86050->put(NM(2423), Value(0.14)); Value{t86050}; }), TX(5429)})}; invoke(t86048, NM(2432), SITE(56045), t86049, uint32_t(5)); }); });
(void)({ const Value t86051 = p_40900; ({ const Value t86052[] = {add(add(TX(5514), get(S37_40901, NM(2433), SITE(56046))), TX(4702)), Value((-44.0)), Value(28.0), Value(8.5), TX(5515), made(SHAPE(956), {Value(1.0)})}; invoke(t86051, NM(565), SITE(56047), t86052, uint32_t(6)); }); });
(void)({ const Value t86053 = p_40900; ({ const Value t86054[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(4812), TX(4813)}; invoke(t86053, NM(204), SITE(56048), t86054, uint32_t(7)); }); });
for (Walk t86055(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t86057[] = {D9_40902}; call(G.two_183, undefined, t86057, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(4755)}), listed({Value(94.0), Value(55.0), TX(3546)})})); t86055.next();) { const Value t86056 = listOf(t86055.now()); Value x_40906 = element(t86056, 0.0); Value y_40907 = element(t86056, 1.0); Value n3_40908 = element(t86056, 2.0);
(void)({ const Value t86058 = p_40900; ({ const Value t86059[] = {x_40906, y_40907, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1068), {Value(4.0), n3_40908, (equal(n3_40908, TX(3546)) ? null : TX(5516)), TX(5509), Value(8.0), Value(0.56)})}; invoke(t86058, NM(1140), SITE(56049), t86059, uint32_t(6)); }); });
}
return undefined;
}
// function 5970
Value w5995(const Call& c) { (void)c;     Value q2_41109 = c[0]; Value i_41110 = c[1]; 
return add(q2_41109, Value((truthy(double(i32(num(i_41110)) & i32(1.0))) ? 3.0 : 2.0)));
}
// constructor 7003
Value w6102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_41581 = c[0]; 
(void)({ const Value t88305 = ({ const Value t88304[] = {el2_41581}; construct(G.Surface_129, t88304, uint32_t(1)); }); set(self, NM(81), t88305, SITE(57491)); t88305; });
(void)({ const Value t88306 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t88306, SITE(57492)); t88306; });
(void)({ const Value t88307 = null; set(self, NM(534), t88307, SITE(57493)); t88307; });
(void)({ const double t88308 = 0.0; set(self, NM(349), Value(t88308), SITE(57494)); t88308; });
(void)({ const double t88316 = ({ const double t88315 = ({ const double t88314 = ({ const double t88313 = ({ const double t88312 = ({ const double t88311 = ({ const double t88310 = ({ const double t88309 = 0.0; set(self, NM(2457), Value(t88309), SITE(57495)); t88309; }); set(self, NM(1416), Value(t88310), SITE(57496)); t88310; }); set(self, NM(335), Value(t88311), SITE(57497)); t88311; }); set(self, NM(804), Value(t88312), SITE(57498)); t88312; }); set(self, NM(2458), Value(t88313), SITE(57499)); t88313; }); set(self, NM(393), Value(t88314), SITE(57500)); t88314; }); set(self, NM(2459), Value(t88315), SITE(57501)); t88315; }); set(self, NM(86), Value(t88316), SITE(57502)); t88316; });
return self;
}
// mirror 8547
Value w6163(const Call& c) { Globals& G = *now_; (void)c;     Value K_41895 = c[0]; Value P14_41896 = c[1]; Value a2_41897 = c[2]; Value b_41898 = c[3]; Value h4_41899 = c[4]; Value t88900 = c[5]; if (t88900.undef()) t88900 = Value(0.0); Value y_41900 = t88900; 
return ({ const Value t88901[] = {K_41895, Value(({ Value t88906 = ({ const Value t88902 = P14_41896; ({ const Value t88903[] = {a2_41897}; invoke(t88902, NM(76), SITE(58005), t88903, uint32_t(1)); }); }); Jmin(num(t88906), num(({ const Value t88904 = P14_41896; ({ const Value t88905[] = {b_41898}; invoke(t88904, NM(76), SITE(58006), t88905, uint32_t(1)); }); }))); })), Value(({ Value t88911 = ({ const Value t88907 = P14_41896; ({ const Value t88908[] = {a2_41897}; invoke(t88907, NM(76), SITE(58007), t88908, uint32_t(1)); }); }); Jmax(num(t88911), num(({ const Value t88909 = P14_41896; ({ const Value t88910[] = {b_41898}; invoke(t88909, NM(76), SITE(58008), t88910, uint32_t(1)); }); }))); })), ({ const Value t88912 = P14_41896; ({ const Value t88913[] = {y_41900}; invoke(t88912, NM(198), SITE(58009), t88913, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_41899) * num(get(P14_41896, NM(191), SITE(58010)))))), get(P14_41896, NM(191), SITE(58011))}; call(G.mirrorPx_272, undefined, t88901, uint32_t(6)); });
}
// function 9040
Value w6209(const Call& c) { (void)c;   const Value n3_42049 = c.fn->held_()[0]; const Value q2_42048 = c.fn->held_()[1];  Value o_42050 = c[0]; Value m3_42051 = c[1]; 
return Value((((less(m3_42051, n3_42049, 0) && ({ double t89161 = std::fabs(({ Value t89159 = get(o_42050, NM(81), SITE(58230)); (num(t89159) - num(get(q2_42048, NM(81), SITE(58231)))); })); (t89161 < (num(({ Value t89160 = get(o_42050, NM(314), SITE(58232)); add(t89160, get(q2_42048, NM(314), SITE(58233))); })) * 1.1)); })) && ({ Value t89162 = get(o_42050, NM(173), SITE(58234)); less(t89162, Value((num(get(q2_42048, NM(305), SITE(58235))) * 1.25)), 0); })) && ({ Value t89163 = get(q2_42048, NM(173), SITE(58236)); less(t89163, Value((num(get(o_42050, NM(305), SITE(58237))) * 1.25)), 0); })));
}
// function 9353
Value w6221(const Call& c) { (void)c;   const Value K_42104 = c.fn->held_()[0];  Value q2_42105 = c[0]; 
return ({ const Value t89267 = K_42104; ({ const Value t89268[] = {({ const Value t89269 = K_42104; ({ const Value t89270[] = {({ const Value t89271 = get(K_42104, NM(190), SITE(58336)); ({ const Value t89272[] = {q2_42105}; invoke(t89271, NM(229), SITE(58337), t89272, uint32_t(1)); }); }), get(get(K_42104, NM(190), SITE(58338)), NM(62), SITE(58339)), Value(0.14)}; invoke(t89269, NM(189), SITE(58340), t89270, uint32_t(3)); }); })}; invoke(t89267, NM(188), SITE(58341), t89268, uint32_t(1)); }); });
}
// oldfront 10468
Value w6320(const Call& c) { Globals& G = *now_; (void)c;     Value K_42706 = c[0]; Value l_42707 = c[1]; Value T4_42708 = c[2]; 
Value p_42709 = element(l_42707, 0.0); Value P14_42710 = f89(K_42706, made(SHAPE(29), {get(p_42709, NM(0), SITE(59291)), get(p_42709, NM(33), SITE(59292)), get(T4_42708, NM(191), SITE(59293)), ({ const Value t90826[] = {K_42706, get(T4_42708, NM(74), SITE(59294))}; call(G.matAt_381, undefined, t90826, uint32_t(2)); }), get(T4_42708, NM(196), SITE(59295)), get(T4_42708, NM(97), SITE(59296))}), undefined); double G14_42711 = 58.0;
double a2_42712 = 0.0; Box* e_42713 = box(Value(0.0));
if (less(({ const Value t90827 = T4_42708; ({ const Value t90828[] = {Value(3.0)}; invoke(t90827, NM(97), SITE(59297), t90828, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t90829 = P14_42710; ({ const Value t90830[] = {Value(8.0), Value(0.0), Value(15.0), TX(70), Value(2.0)}; invoke(t90829, NM(221), SITE(59298), t90830, uint32_t(5)); }); });
(void)({ const Value t90831 = P14_42710; ({ const Value t90832[] = {Value(20.0), Value(0.0), Value(17.0), TX(70), Value(5.0)}; invoke(t90831, NM(221), SITE(59299), t90832, uint32_t(5)); }); });
(void)({ const Value t90833 = P14_42710; ({ const Value t90834[] = {Value(34.0), Value(0.0), Value(14.0), TX(70), Value(1.0)}; invoke(t90833, NM(221), SITE(59300), t90834, uint32_t(5)); }); });
(void)({ const Value t90835 = P14_42710; ({ const Value t90836[] = {Value(48.0), Value(0.0), Value(16.0), TX(70), Value(3.0)}; invoke(t90835, NM(221), SITE(59301), t90836, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_42712 < (G14_42711 - 6.0))) {
{
double w_42715 = ({ double t90837 = (G14_42711 - a2_42712); Jmin(t90837, (5.6 + (3.0 * num(f6321(1.0, T4_42708, e_42713))))); });
if (less(f6321(5.0, T4_42708, e_42713), Value(0.13), 0)) {
{
(void)({ double t90839 = a2_42712; double t90840 = Jmin((G14_42711 - a2_42712), 14.0); double t90841 = (15.0 + (4.0 * num(f6321(2.0, T4_42708, e_42713)))); double t90842 = double(i32(num(({ double t90838 = (num(get(T4_42708, NM(192), SITE(59302))) * 9.0); add(Value(t90838), e_42713->v); }))) & i32(1023.0)); f189(P14_42710, t90839, t90840, t90841, t90842, get(T4_42708, NM(191), SITE(59303)), undefined); });
(void)(a2_42712 = ({ double t90843 = a2_42712; (t90843 + Jmin((G14_42711 - a2_42712), 14.0)); }));
}
} else {
{
(void)({ double t90846 = a2_42712; double t90847 = (13.0 + (5.5 * num(f6321(2.0, T4_42708, e_42713)))); Value t90848 = ({ Value t90844 = G.TINTS_389; element(t90844, double(i32((num(f6321(3.0, T4_42708, e_42713)) * 9.0)) | i32(0.0))); }); double t90849 = double(i32(num(({ double t90845 = (num(get(T4_42708, NM(192), SITE(59304))) * 13.0); add(Value(t90845), e_42713->v); }))) & i32(4095.0)); f187(P14_42710, t90846, w_42715, t90847, t90848, t90849, get(T4_42708, NM(191), SITE(59305))); });
(void)(a2_42712 = (a2_42712 + w_42715));
}
}
(e_42713->v = Value((num(e_42713->v) + 1.0)));
}
}
(void)({ const Value t90850 = P14_42710; ({ const Value t90851[] = {Value((-1.0)), Value((-6.0)), Value((G14_42711 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t90850, NM(204), SITE(59306), t90851, uint32_t(5)); }); });
(void)({ const Value t90852 = P14_42710; ({ const Value t90853[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM3_262, Value(0.2)}; invoke(t90852, NM(219), SITE(59307), t90853, uint32_t(5)); }); });
{ double q2_42717 = 0.0;
for (; (q2_42717 < 6.0); (q2_42717 = (q2_42717 + 1.0))) {
(void)({ const Value t90855 = P14_42710; ({ const Value t90856[] = {Value((3.0 + (q2_42717 * 10.0))), Value(2.6), Value(1.6), G.WARM3_262, Value(0.9), Value((0.2 + (0.1 * q2_42717)))}; invoke(t90855, NM(217), SITE(59308), t90856, uint32_t(6)); }); });
} }
return undefined;
}
// near2 10954
Value w6361(const Call& c) { (void)c;     Value K_42995 = c[0]; 
return ({ const Value t91574 = global(NM(2), SITE(59780)); ({ const Value t91575[] = {Value(function(w6362, "", 1, {K_42995}, 2)), made(SHAPE(482), {Value(function(w6363, "sun", 1, {K_42995}, 2))})}; invoke(t91574, NM(400), SITE(59781), t91575, uint32_t(2)); }); });
}
// afloat 12813
Value w6481(const Call& c) { Globals& G = *now_; (void)c;     Value K_43817 = c[0]; Value i_43818 = c[1]; Value T4_43819 = c[2]; Value v_43820 = c[3]; Value way2_43821 = c[4]; Value t94050 = c[5]; if (t94050.undef()) t94050 = get(i_43818, NM(74), SITE(61648)); Value z_43822 = t94050; 
Value R3_43823 = ({ const Value t94051[] = {K_43817}; call(G.river2_428, undefined, t94051, uint32_t(1)); });
if (!truthy(R3_43823)) {
return null;
}
double dir_43824 = (less(({ const Value t94052 = T4_43819; ({ const Value t94053[] = {Value(2.0)}; invoke(t94052, NM(97), SITE(61649), t94053, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_43825 = ({ Value t94057 = get(i_43818, NM(81), SITE(61650)); add(t94057, (truthy(v_43820) ? ({ const Value t94054[] = {K_43817, way2_43821, v_43820, ({ const Value t94055 = T4_43819; ({ const Value t94056[] = {Value(3.0)}; invoke(t94055, NM(97), SITE(61651), t94056, uint32_t(1)); }); }), Value(dir_43824)}; call(G.run_268, undefined, t94054, uint32_t(5)); }) : Value(0.0))); }); double m3_43826 = ({ Value t94058 = get(K_43817, NM(154), SITE(61652)); (num(t94058) / num(add(z_43822, get(K_43817, NM(249), SITE(61653))))); }); Value X_43827 = ({ const Value t94059 = K_43817; ({ const Value t94060[] = {x_43825, z_43822}; invoke(t94059, NM(260), SITE(61654), t94060, uint32_t(2)); }); });
Value deep4_43828 = ({ const Value t94061[] = {Value(({ Value t94064 = get(R3_43823, NM(395), SITE(61655)); (num(t94064) - num(({ const Value t94062 = get(K_43817, NM(62), SITE(61656)); ({ const Value t94063[] = {x_43825, z_43822}; invoke(t94062, NM(6), SITE(61657), t94063, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_28, undefined, t94061, uint32_t(3)); });
if (less(deep4_43828, Value(0.03), 0)) {
return null;
}
(void)({ const Value t94065 = get(K_43817, NM(99), SITE(61658)); const Value t94067 = get(t94065, NM(151), SITE(61659)); const double t94068 = (num(t94067) * num(deep4_43828)); set(t94065, NM(151), Value(t94068), SITE(61660)); t94068; });
return made(SHAPE(1138), {Value(dir_43824), X_43827, ({ const Value t94069 = K_43817; ({ const Value t94070[] = {get(R3_43823, NM(395), SITE(61661)), z_43822}; invoke(t94069, NM(261), SITE(61662), t94070, uint32_t(2)); }); }), Value(m3_43826), ({ Obj* t94071 = object(4); copyInto(t94071, T4_43819); t94071->put(NM(76), X_43827); t94071->put(NM(33), ({ const Value t94072 = K_43817; ({ const Value t94073[] = {get(R3_43823, NM(395), SITE(61663)), z_43822}; invoke(t94072, NM(261), SITE(61664), t94073, uint32_t(2)); }); })); t94071->put(NM(191), Value(m3_43826)); Value{t94071}; })});
}
// ruin 13745
Value w6536(const Call& c) { (void)c;     Value K_44364 = c[0]; Value i_44365 = c[1]; Value T4_44366 = c[2]; 
double g_44367 = (num(({ const Value t95726 = K_44364; ({ const Value t95727[] = {Value(0.5), get(T4_44366, NM(191), SITE(62636))}; invoke(t95726, NM(349), SITE(62637), t95727, uint32_t(2)); }); })) * 1.2); Value P14_44368 = f89(K_44364, T4_44366, made(SHAPE(1148), {Value(g_44367), Value((less(({ const Value t95728 = T4_44366; ({ const Value t95729[] = {Value(1.0)}; invoke(t95728, NM(97), SITE(62638), t95729, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_44369 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t95730 = P14_44368; ({ const Value t95731[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T4_44366, NM(1106), SITE(62639))}; invoke(t95730, NM(203), SITE(62640), t95731, uint32_t(2)); }); });
(void)({ const Value t95732 = P14_44368; ({ const Value t95733[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_44369}; invoke(t95732, NM(203), SITE(62641), t95733, uint32_t(2)); }); });
(void)({ const Value t95734 = P14_44368; ({ const Value t95735[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_44369}; invoke(t95734, NM(203), SITE(62642), t95735, uint32_t(2)); }); });
(void)({ const Value t95736 = P14_44368; ({ const Value t95737[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_44369}; invoke(t95736, NM(203), SITE(62643), t95737, uint32_t(2)); }); });
(void)({ const Value t95738 = P14_44368; ({ const Value t95739[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1152), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t95738, NM(214), SITE(62644), t95739, uint32_t(10)); }); });
(void)({ const Value t95740 = P14_44368; ({ const Value t95741[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1152), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t95740, NM(214), SITE(62645), t95741, uint32_t(10)); }); });
(void)({ const Value t95742 = P14_44368; ({ const Value t95743[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1152), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t95742, NM(214), SITE(62646), t95743, uint32_t(10)); }); });
(void)({ const Value t95744 = P14_44368; ({ const Value t95745[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t95744, NM(210), SITE(62647), t95745, uint32_t(2)); }); });
(void)({ const Value t95746 = P14_44368; ({ const Value t95747[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(70), Value(2.0)}; invoke(t95746, NM(221), SITE(62648), t95747, uint32_t(5)); }); });
(void)({ const Value t95748 = P14_44368; ({ const Value t95749[] = {Value(30.0), Value(0.0), Value(8.0), TX(70), Value(4.0)}; invoke(t95748, NM(221), SITE(62649), t95749, uint32_t(5)); }); });
(void)({ const Value t95750 = P14_44368; ({ const Value t95751[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P14_44368, NM(196), SITE(62650)), Value(0.8)}; invoke(t95750, NM(205), SITE(62651), t95751, uint32_t(3)); }); });
double t_44370 = (num(get(K_44364, NM(94), SITE(62652))) * 3.0);
(void)({ const Value t95752 = P14_44368; ({ const Value t95753[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_44370))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_44370))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t95752, NM(203), SITE(62653), t95753, uint32_t(2)); }); });
(void)({ const Value t95754 = P14_44368; ({ const Value t95755[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t95754, NM(212), SITE(62654), t95755, uint32_t(3)); }); });
return undefined;
}
// mat5 14390
Value f6597(Value q2_44806, Value a2_44807, Value css11_44801, Value mixc12_44802, Value K_44799, Value z_44800, Value L2_44803, double dark4_44804) { if (missing(a2_44807)) a2_44807 = Value(1.0); 
return ({ const Value t96896[] = {({ const Value t96897[] = {({ const Value t96898 = K_44799; ({ const Value t96899[] = {z_44800, ({ const Value t96900 = L2_44803; ({ const Value t96901[] = {q2_44806}; invoke(t96900, NM(229), SITE(63330), t96901, uint32_t(1)); }); })}; invoke(t96898, NM(248), SITE(63331), t96899, uint32_t(2)); }); }), get(L2_44803, NM(62), SITE(63332)), Value(dark4_44804)}; call(mixc12_44802, undefined, t96897, uint32_t(3)); }), a2_44807}; call(css11_44801, undefined, t96896, uint32_t(2)); });
}
Value w6597(const Call& c) { (void)c; const Value css11_44801 = c.fn->held_()[0]; const Value mixc12_44802 = c.fn->held_()[1]; const Value K_44799 = c.fn->held_()[2]; const Value z_44800 = c.fn->held_()[3]; const Value L2_44803 = c.fn->held_()[4]; const double dark4_44804 = num(c.fn->held_()[5]); return Value(f6597(c[0], c[1], css11_44801, mixc12_44802, K_44799, z_44800, L2_44803, dark4_44804)); }
// dug 14840
Value w6632(const Call& c) { (void)c;     Value K_44944 = c[0]; 
return ({ const Value t97179 = get(({ Value t97177 = get(K_44944, NM(344), SITE(63513)); element(t97177, get(K_44944, NM(345), SITE(63514))); }), NM(346), SITE(63515)); truthy(t97179) ? t97179 : get(({ Value t97178 = get(K_44944, NM(344), SITE(63516)); element(t97178, get(K_44944, NM(347), SITE(63517))); }), NM(346), SITE(63518)); });
}
// horn 19458
Value w6915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_46176 = c[0]; Value E2_46177 = c[1]; Value tm_46178 = c[2]; Value st4_46179 = c[3]; 
Value T4_46180 = get(self, NM(798), SITE(66047));
if (truthy(({ const bool t100280 = (equal(E2_46177, T4_46180) || !equal(M6_46176, T4_46180)); t100280 ? Value(t100280) : get(st4_46179, NM(820), SITE(66048)); }))) {
return undefined;
}
Value e_46181 = ({ const Value t100281 = get(self, NM(2201), SITE(66049)); ({ const Value t100282[] = {E2_46177}; invoke(t100281, NM(147), SITE(66050), t100282, uint32_t(1)); }); });
if (!truthy(e_46181)) {
(void)({ const Value t100283 = get(self, NM(2201), SITE(66051)); ({ const Value t100284[] = {E2_46177, (e_46181 = made(SHAPE(1205), {get(T4_46180, NM(94), SITE(66052)), Value(0.0)}))}; invoke(t100283, NM(150), SITE(66053), t100284, uint32_t(2)); }); });
}
if (((less(tm_46178, Value(1.55), 0) && !truthy(get(e_46181, NM(1904), SITE(66054)))) && less(get(T4_46180, NM(892), SITE(66055)), Value(0.3), 1))) {
{
(void)({ const double t100285 = 1.0; set(e_46181, NM(1904), Value(t100285), SITE(66056)); t100285; });
bool sc_46182 = equal(({ Value t100287; t100287 = ({ const Value t100288 = get(self, NM(1153), SITE(66057)); if (t100288.none()) goto L100286; get(t100288, NM(80), SITE(66058)); }); L100286: t100287; }), E2_46177);
if (((sc_46182 || less(({ const Value t100289 = self; invoke(t100289, NM(1274), SITE(66059), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t100291 = get(T4_46180, NM(94), SITE(66060)); less(t100291, ({ const Value t100290 = get(self, NM(2242), SITE(66061)); truthy(t100290) ? t100290 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t100292 = get(T4_46180, NM(1296), SITE(66062)); ({ const Value t100293[] = {E2_46177, ({ const Value t100294 = get(T4_46180, NM(1296), SITE(66063)); ({ const Value t100295[] = {Value((sc_46182 ? 2.0 : 1.0))}; invoke(t100294, NM(1286), SITE(66064), t100295, uint32_t(1)); }); }), TX(4585)}; invoke(t100292, NM(2495), SITE(66065), t100293, uint32_t(3)); }); });
(void)({ const Value t100296 = add(get(T4_46180, NM(94), SITE(66066)), Value(2.0)); set(self, NM(2242), t100296, SITE(66067)); t100296; });
if (less(({ const Value t100297 = self; invoke(t100297, NM(1274), SITE(66068), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t100298 = get(get(T4_46180, NM(1296), SITE(66069)), NM(1837), SITE(66070)); ({ const Value t100299[] = {made(SHAPE(1186), {E2_46177, Value((Jmax(0.2, num(tm_46178)) + 0.45)), Value(function(w6916, "do", 1, {T4_46180}, 2))})}; invoke(t100298, NM(5), SITE(66071), t100299, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// toss 21790
Value w7136(const Call& c) { Globals& G = *now_; (void)c;     Value t_47170 = c[0]; 
Value u_47171 = ({ const Value t103121[] = {t_47170, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_679, undefined, t103121, uint32_t(4)); });
return made(SHAPE(566), {({ const Value t103122[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_47171}; call(G.mid2_680, undefined, t103122, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_47171))))});
}
// creep 21839
Value w7163(const Call& c) { Globals& G = *now_; (void)c;     Value t_47205 = c[0]; 
return made(SHAPE(1272), {Value(0.2), Value(((-num(G.PI3_673)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t103183[] = {Value((num(t_47205) * 5.0))}; call(G.sin2_668, undefined, t103183, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// trundle 21845
Value w7166(const Call& c) { Globals& G = *now_; (void)c;     Value t_47209 = c[0]; 
return made(SHAPE(1238), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t103186[] = {Value((num(t_47209) * 6.0))}; call(G.sin2_668, undefined, t103186, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// function 25768
Value w7244(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_47551 = c.fn->held_()[0]; const Value side7_47552 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(32), SITE(69434)), NM(63), SITE(69435)))) {
return Value(array());
}
double m3_47553 = ({ double t103767 = G.CELL4_788; (t103767 / G.STEP3_789); }); double N8_47554 = (m3_47553 + (2.0 * G.PAD_790));
Value v_47556 = ({ const Value t103768 = global(NM(126), SITE(69436)); ({ const Value t103769[] = {made(SHAPE(9), {Value(N8_47554)}), Value(function(w7246, "", 2, {side7_47552, n3_47551, Value(m3_47553), self}, 2))}; invoke(t103768, NM(127), SITE(69437), t103769, uint32_t(2)); }); });

(void)(v_47556 = ({ Value t103771 = ({ Value t103770 = v_47556; f7247(t103770, G.HOLE_791, true); }); f7247(t103771, G.HOLE_791, false); }));
(void)(v_47556 = ({ Value t103773 = ({ Value t103772 = v_47556; f7247(t103772, G.LONG2_792, false); }); f7247(t103773, G.LONG2_792, true); }));
Value cut3_47558 = ({ const Value t103774 = v_47556; ({ const Value t103775[] = {Value(function(w7249, "", 2, {side7_47552, n3_47551, Value(m3_47553), self}, 2))}; invoke(t103774, NM(41), SITE(69438), t103775, uint32_t(1)); }); });
return ({ const Value t103776 = cut3_47558; ({ const Value t103777[] = {Value(G.PAD_790), Value((N8_47554 - G.PAD_790))}; invoke(t103776, NM(187), SITE(69439), t103777, uint32_t(2)); }); });
}
// function 25778
Value w7249(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_47552 = c.fn->held_()[0]; const Value n3_47551 = c.fn->held_()[1]; const double m3_47553 = num(c.fn->held_()[2]);  Value q2_47568 = c[0]; Value i_47569 = c[1]; 
return ({ const Value t103788 = q2_47568; !truthy(t103788) ? t103788 : Value(!truthy(({ const Value t103786 = self; ({ const Value t103787[] = {Value(f7245(i_47569, n3_47551, m3_47553)), side7_47552}; invoke(t103786, NM(356), SITE(69442), t103787, uint32_t(2)); }); }))); });
}
// verge 25906
Value w7273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47688 = c[0]; Value side7_47689 = c[1]; 
return ({ const Value t104049[] = {({ const Value t104051 = self; Value t104050 = get(t104051, NM(2067), SITE(69617)); if (!truthy(t104050)) { t104050 = construct(global(NM(369), SITE(69619)), nullptr, uint32_t(0)); set(t104051, NM(2067), t104050, SITE(69618)); } t104050; }), Value(({ double t104052 = (std::floor((num(s2_47688) / 10.0)) * 2.0); (t104052 + (less(side7_47689, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w7274, "", 0, {s2_47688, side7_47689, self}, 2))}; call(G.keep_806, undefined, t104049, uint32_t(3)); });
}
// function 26212
Value w7313(const Call& c) { (void)c;     const Value t104282 = listOf(c[0]); Value x_47801 = element(t104282, 0.0); Value z_47802 = element(t104282, 1.0); 
return listed({x_47801, z_47802, Value(true)});
}
// seats 30460
Value w7457(const Call& c) { Globals& G = *now_; (void)c;     Value T4_48300 = c[0]; 
return listed({listed({Value(({ Value t106324 = get(T4_48300, NM(0), SITE(71572)); (num(t106324) - G.SEAT_896); })), Value((G.TZ_897 - 0.04)), Value(1.0)}), listed({({ Value t106325 = get(T4_48300, NM(0), SITE(71573)); add(t106325, Value(G.SEAT_896)); }), Value((G.TZ_897 - 0.04)), Value((-1.0))}), listed({Value((({ Value t106326 = get(T4_48300, NM(0), SITE(71574)); (num(t106326) - G.SEAT_896); }) - 0.16)), Value((G.TZ_897 + 0.42)), Value(1.0)}), listed({add(({ Value t106327 = get(T4_48300, NM(0), SITE(71575)); add(t106327, Value(G.SEAT_896)); }), Value(0.16)), Value((G.TZ_897 + 0.42)), Value((-1.0))})});
}
// function 34337
Value w7677(const Call& c) { (void)c;     Value x_48961 = c[0]; 
return made(SHAPE(1334), {x_48961, null});
}
// function 34562
Value w7725(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_49149 = c[0]; 
return ({ const Value t110087 = self; ({ const Value t110088[] = {a2_49149}; invoke(t110087, NM(817), SITE(74553), t110088, uint32_t(1)); }); });
}
// box 34847
Value w7778(const Call& c) { Globals& G = *now_; (void)c;     Value K_49428 = c[0]; Value a2_49429 = c[1]; Value x_49430 = c[2]; Value y_49431 = c[3]; Value m3_49432 = c[4]; Value t_49433 = c[5]; Value line8_49434 = c[6]; 
return ({ const Value t110499 = ({ const Value t110498[] = {K_49428, a2_49429, x_49430, y_49431, m3_49432, line8_49434}; call(G.pen2_997, undefined, t110498, uint32_t(6)); }); ({ const Value t110500[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t110501[] = {TX(410)}; call(t_49433, undefined, t110501, uint32_t(1)); })}; invoke(t110499, NM(204), SITE(74791), t110500, uint32_t(5)); }); });
}
// function 43264
Value w8031(const Call& c) { (void)c;   const Value k_50688 = c.fn->held_()[0];  Value v_50695 = c[0]; Value i_50696 = c[1]; 
return Value((num(v_50695) / num(element(get(k_50688, NM(255), SITE(76712)), i_50696))));
}
// function 46049
Value w8211(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_51908 = c[0]; Value s2_51909 = c[1]; Value t_51910 = c[2]; 
return ({ const Value t115292 = self; ({ const Value t115293[] = {o_51908, s2_51909, t_51910}; invoke(t115292, NM(465), SITE(77643), t115293, uint32_t(3)); }); });
}
// things 46919
Value w8277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52244 = c[0]; 
Value out7_52245 = Value(array()); double G14_52246 = 620.0;
if (truthy(get(get(K_52244, NM(91), SITE(78745)), NM(427), SITE(78746)))) {
return out7_52245;
}
for (Walk t116589(get(self, NM(156), SITE(78747))); t116589.next();) { Value e_52247 = t116589.now();
if (less(get(e_52247, NM(74), SITE(78748)), Value(45.0), 3)) {
(void)({ const Value t116590 = out7_52245; ({ const Value t116591[] = {made(SHAPE(345), {get(e_52247, NM(74), SITE(78749)), Value(function(w8278, "draw", 0, {K_52244, e_52247, self}, 2))})}; invoke(t116590, NM(5), SITE(78750), t116591, uint32_t(1)); }); });
}
}
{ double i_52248 = std::floor(((num(get(K_52244, NM(88), SITE(78751))) - 90.0) / G14_52246));
for (; ({ double t116593 = i_52248; (t116593 <= std::ceil((num(add(get(K_52244, NM(89), SITE(78752)), Value(90.0))) / G14_52246))); }); (i_52248 = (i_52248 + 1.0))) {
{
Value y_52249 = ({ const Value t116594 = self; ({ const Value t116595[] = {K_52244, Value(i_52248)}; invoke(t116594, NM(1387), SITE(78753), t116595, uint32_t(2)); }); });
if (!truthy(y_52249)) {
continue;
}
Value x_52250 = ({ const Value t116596 = K_52244; ({ const Value t116597[] = {get(y_52249, NM(76), SITE(78754)), get(y_52249, NM(74), SITE(78755))}; invoke(t116596, NM(260), SITE(78756), t116597, uint32_t(2)); }); }); double m3_52251 = ({ Value t116599 = get(K_52244, NM(154), SITE(78757)); (num(t116599) / num(({ Value t116598 = get(y_52249, NM(74), SITE(78758)); add(t116598, get(K_52244, NM(249), SITE(78759))); }))); });
if ((((less(x_52250, Value((num(get(get(K_52244, NM(204), SITE(78760)), NM(0), SITE(78761))) - (14.0 * m3_52251))), 0) || less(x_52250, add(get(K_52244, NM(264), SITE(78762)), Value((14.0 * m3_52251))), 1)) || less(({ const Value t116600 = get(K_52244, NM(62), SITE(78763)); ({ const Value t116601[] = {get(y_52249, NM(76), SITE(78764)), get(y_52249, NM(74), SITE(78765))}; invoke(t116600, NM(270), SITE(78766), t116601, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_52249, NM(74), SITE(78767)), Value(52.0), 1) && (std::fabs(({ Value t116606 = ({ const Value t116602 = get(K_52244, NM(62), SITE(78768)); ({ const Value t116603[] = {Value((num(get(y_52249, NM(76), SITE(78769))) - 8.0)), get(y_52249, NM(74), SITE(78770))}; invoke(t116602, NM(6), SITE(78771), t116603, uint32_t(2)); }); }); (num(t116606) - num(({ const Value t116604 = get(K_52244, NM(62), SITE(78772)); ({ const Value t116605[] = {add(get(y_52249, NM(76), SITE(78773)), Value(8.0)), get(y_52249, NM(74), SITE(78774))}; invoke(t116604, NM(6), SITE(78775), t116605, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t116607 = out7_52245; ({ const Value t116608[] = {made(SHAPE(345), {get(y_52249, NM(74), SITE(78776)), Value(function(w8279, "draw", 0, {K_52244, y_52249, x_52250, Value(m3_52251), self}, 2))})}; invoke(t116607, NM(5), SITE(78777), t116608, uint32_t(1)); }); });
}
} }
return out7_52245;
}
// function 48514
Value w8408(const Call& c) { Globals& G = *now_; (void)c;     Value r_53465 = c[0]; 
Value o_53466 = Value(array());
{ double i_53467 = 1.0;
for (; ({ double t119100 = i_53467; less(Value(t119100), lengthOf(r_53465, SITE(80740)), 0); }); (void)(i_53467 = (i_53467 + 3.0))) {
(void)({ const Value t119101 = o_53466; ({ const Value t119102[] = {element(r_53465, i_53467), Value(({ Value t119104 = element(r_53465, (i_53467 + 1.0)); (num(t119104) * std::cos(({ Value t119103 = element(r_53465, (i_53467 + 2.0)); (num(t119103) * G.RAD6_1315); }))); })), Value(({ Value t119106 = element(r_53465, (i_53467 + 1.0)); (num(t119106) * std::sin(({ Value t119105 = element(r_53465, (i_53467 + 2.0)); (num(t119105) * G.RAD6_1315); }))); }))}; invoke(t119101, NM(5), SITE(80741), t119102, uint32_t(3)); }); });
} }
return o_53466;
}
// function 54686
Value w8588(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_54563 = c.fn->held_()[0];  Value p_54567 = c[0]; 
return Value(!truthy(({ const Value t121752[] = {K2_54563, get(p_54567, NM(76), SITE(82414)), Value(9.0)}; call(G.room2_1472, undefined, t121752, uint32_t(3)); })));
}
// X 54912
Value f8611(double u_54677, Value i_54667, double d_54669) { 
return add(get(i_54667, NM(81), SITE(82664)), Value((d_54669 * (((30.0 * std::sin((u_54677 * 13.0))) * (1.0 - (0.3 * u_54677))) + (26.0 * u_54677)))));
}
// near23 55081
Value w8637(const Call& c) { (void)c;     Value K_54800 = c[0]; Value z_54801 = c[1]; 
const Value t122367 = K_54800; needObject(t122367); Value css11_54802 = get(t122367, NM(188), SITE(82755)); Value mixc12_54803 = get(t122367, NM(189), SITE(82756)); Value L2_54804 = get(t122367, NM(190), SITE(82757)); double dark4_54805 = (0.5 * (1.0 - num(get(L2_54804, NM(223), SITE(82758))))); Value mat5_54806 = Value(function(w8638, "mat5", 1, {css11_54802, mixc12_54803, K_54800, z_54801, L2_54804, Value(dark4_54805)}, 2));
(void)({ const Value t122368 = Value(function(w8639, "", 1, {K_54800, mat5_54806, css11_54802, mixc12_54803, z_54801, L2_54804, Value(dark4_54805)}, 2)); set(mat5_54806, NM(222), t122368, SITE(82759)); t122368; });
return mat5_54806;
}
// function 55380
Value w8670(const Call& c) { Globals& G = *now_; (void)c;     const Value t122689 = listOf(c[0]); Value k_54957 = element(t122689, 0.0); Value f3_54958 = element(t122689, 1.0); 
return listed({k_54957, (truthy(({ const Value t122691 = G.FLOAT_1514; ({ const Value t122692[] = {k_54957}; invoke(t122691, NM(241), SITE(82984), t122692, uint32_t(1)); }); })) ? f3_54958 : ({ const Value t122690[] = {f3_54958}; call(G.ashore_1515, undefined, t122690, uint32_t(1)); }))});
}
// species 55537
Value w8687(const Call& c) { (void)c;     Value r_54989 = c[0]; 
return (less(r_54989, Value(0.5), 0) ? listed({TX(90), Value(9.0), Value(18.0)}) : (less(r_54989, Value(0.8), 0) ? listed({TX(1629), Value(9.0), Value(18.0)}) : (less(r_54989, Value(0.9), 0) ? listed({TX(6576), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.6)}))));
}
// roped 55965
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value K_55195 = c[0]; Value q2_55196 = c[1]; Value T4_55197 = c[2]; 
if (!truthy(({ const Value t123137[] = {K_55195}; call(G.out3_1533, undefined, t123137, uint32_t(1)); }))) {
return undefined;
}
Value g_55198 = ({ const Value t123138[] = {K_55195, Value(60.0), Value(0.8), Value((num(({ const Value t123139 = T4_55197; ({ const Value t123140[] = {Value(1.0)}; invoke(t123139, NM(97), SITE(83268), t123140, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123138, uint32_t(4)); }); Value P14_55199 = f89(K_55195, T4_55197, undefined); Value l_55200 = Value(array());
{ double e_55202 = 0.0;
for (; (e_55202 < 5.0); (e_55202 = (e_55202 + 1.0))) {
{
double X_55203 = ({ Value t123144 = ({ Value t123142 = get(q2_55196, NM(81), SITE(83269)); add(t123142, get(g_55198, NM(0), SITE(83270))); }); (num(t123144) - (({ Value t123143 = get(g_55198, NM(85), SITE(83271)); (num(t123143) * e_55202); }) * 2.6)); }); const Value t123147 = listOf(({ const Value t123145 = T4_55197; ({ const Value t123146[] = {Value(X_55203)}; invoke(t123145, NM(6), SITE(83272), t123146, uint32_t(1)); }); })); Value x_55204 = element(t123147, 0.0); Value y_55205 = element(t123147, 1.0);
(void)({ const Value t123148 = K_55195; ({ const Value t123149[] = {Value(X_55203), get(q2_55196, NM(74), SITE(83273)), ({ Obj* t123150 = object(6); copyInto(t123150, ({ const Value t123151 = K_55195; ({ const Value t123152[] = {({ Value t123153 = get(q2_55196, NM(78), SITE(83274)); add(t123153, Value(e_55202)); })}; invoke(t123151, NM(323), SITE(83275), t123152, uint32_t(1)); }); })); t123150->put(NM(79), Value(({ double t123154 = (num(get(g_55198, NM(1204), SITE(83276))) * 4.4); (t123154 + e_55202); }))); t123150->put(NM(85), get(g_55198, NM(85), SITE(83277))); t123150->put(NM(10), TX(60)); t123150->put(NM(115), Value(1.0)); t123150->put(NM(116), ({ Value t123155 = listed({TX(6601), TX(6602), TX(6603)}); element(t123155, Jmod(e_55202, 3.0)); })); Value{t123150}; })}; invoke(t123148, NM(96), SITE(83278), t123149, uint32_t(3)); }); });
(void)({ const Value t123156 = l_55200; ({ const Value t123157[] = {listed({x_55204, Value((num(y_55205) - (0.95 * num(get(T4_55197, NM(191), SITE(83279))))))})}; invoke(t123156, NM(5), SITE(83280), t123157, uint32_t(1)); }); });
}
} }
const Value t123158 = K_55195; needObject(t123158); Value c2_55201 = get(t123158, NM(99), SITE(83281));
(void)({ const Value t123159 = c2_55201; invoke(t123159, NM(132), SITE(83282), nullptr, uint32_t(0)); });
(void)({ const Value t123160 = l_55200; ({ const Value t123161[] = {Value(function(w8736, "", 2, {l_55200, c2_55201, T4_55197}, 2))}; invoke(t123160, NM(12), SITE(83283), t123161, uint32_t(1)); }); });
(void)({ const Value t123164 = ({ const Value t123162 = T4_55197; ({ const Value t123163[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t123162, NM(134), SITE(83284), t123163, uint32_t(1)); }); }); set(c2_55201, NM(131), t123164, SITE(83285)); t123164; });
(void)({ const double t123165 = 1.0; set(c2_55201, NM(135), Value(t123165), SITE(83286)); t123165; });
(void)({ const Value t123166 = c2_55201; invoke(t123166, NM(136), SITE(83287), nullptr, uint32_t(0)); });
(void)({ P14_55199; undefined; });
return undefined;
}
// function 56033
Value w8742(const Call& c) { (void)c;   const Value K_55236 = c.fn->held_()[0]; const Value q2_55237 = c.fn->held_()[1];  Value X_55239 = c[0]; 
return ({ const Value t123220 = get(K_55236, NM(62), SITE(83320)); ({ const Value t123221[] = {X_55239, get(q2_55237, NM(74), SITE(83321))}; invoke(t123220, NM(6), SITE(83322), t123221, uint32_t(2)); }); });
}
// dusk2 59195
Value w9022(const Call& c) { (void)c;     Value e_56590 = c[0]; 
return Value(less(get(e_56590, NM(179), SITE(85430)), Value(0.45), 1));
}
// river 59741
Value w9052(const Call& c) { Globals& G = *now_; (void)c;     Value X_56654 = c[0]; Value z_56655 = c[1]; Value base9_56656 = c[2]; Value k_56657 = c[3]; Value sd_56658 = c[4]; 
if (less(z_56655, Value(50.0), 0)) {
return base9_56656;
}
Value B8_56659 = ({ const Value t126711[] = {sd_56658, X_56654}; call(G.BANK4_1698, undefined, t126711, uint32_t(2)); });
if (less(z_56655, Value(60.0), 0)) {
return Value(({ double t126713 = (G.RIVER_1690 + 2.2); (t126713 + (0.5 * num(({ const Value t126712[] = {sd_56658, k_56657, Value((num(X_56654) / 30.0))}; call(G.noise_30, undefined, t126712, uint32_t(3)); })))); }));
}
if (less(z_56655, Value(72.0), 0)) {
return Value((G.RIVER_1690 + 0.7));
}
if (less(z_56655, B8_56659, 0)) {
return Value((G.RIVER_1690 - 3.0));
}
if (less(z_56655, Value(300.0), 0)) {
{
Value on13_56664 = ({ const Value t126714[] = {Value((num(z_56655) - num(B8_56659))), Value(0.0), Value(24.0)}; call(G.ease_28, undefined, t126714, uint32_t(3)); });
return Value(({ double t126718 = ({ double t126715 = (G.RIVER_1690 - 3.0); (t126715 + (6.0 * num(on13_56664))); }); (t126718 + (({ double t126717 = ((5.0 * (num(z_56655) - num(B8_56659))) / 40.0); (t126717 + (5.0 * num(({ const Value t126716[] = {sd_56658, k_56657, Value((num(X_56654) / 120.0))}; call(G.noise_30, undefined, t126716, uint32_t(3)); })))); }) * num(on13_56664))); }));
}
}
if (less(z_56655, Value(600.0), 0)) {
{
double q3_56665 = ({ double t126721 = (num(({ const Value t126719[] = {sd_56658, Value(1990.0), Value((num(X_56654) / 380.0))}; call(G.ridge2_1694, undefined, t126719, uint32_t(3)); })) * 0.7); (t126721 + (0.3 * num(({ const Value t126720[] = {sd_56658, Value(1991.0), Value((num(X_56654) / 110.0))}; call(G.ridge2_1694, undefined, t126720, uint32_t(3)); })))); });
return Value(({ double t126723 = (G.RIVER_1690 + 8.0); (t126723 + (100.0 * num(({ const Value t126722[] = {Value(q3_56665), Value(0.45), Value(0.95)}; call(G.ease_28, undefined, t126722, uint32_t(3)); })))); }));
}
}
double w_56660 = ((num(z_56655) * 0.5) + 260.0); double q2_56661 = ({ double t126728 = ({ double t126726 = (num(({ const Value t126724[] = {sd_56658, add(Value(1992.0), k_56657), Value((num(X_56654) / w_56660))}; call(G.ridge2_1694, undefined, t126724, uint32_t(3)); })) * 0.62); (t126726 + (0.34 * num(({ const Value t126725[] = {sd_56658, add(Value(1994.0), k_56657), Value((num(X_56654) / (w_56660 * 0.36)))}; call(G.ridge2_1694, undefined, t126725, uint32_t(3)); })))); }); (t126728 + (0.08 * num(({ const Value t126727[] = {sd_56658, add(Value(1996.0), k_56657), Value((num(X_56654) / (w_56660 * 0.1)))}; call(G.noise_30, undefined, t126727, uint32_t(3)); })))); }); const Value t126729 = listOf((less(z_56655, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_56655, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_56655, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_56655, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_56662 = element(t126729, 0.0); Value up6_56663 = element(t126729, 1.0);
return ({ Value t126732 = ({ const Value t126730[] = {add(lo_56662, Value((num(up6_56663) * q2_56661)))}; call(G.strat_1693, undefined, t126730, uint32_t(1)); }); add(t126732, ({ const Value t126731[] = {z_56655}; call(G.dip_1695, undefined, t126731, uint32_t(1)); })); });
}
// boneyard 61177
Value w9171(const Call& c) { Globals& G = *now_; (void)c;     Value K_57364 = c[0]; Value i_57365 = c[1]; Value T4_57366 = c[2]; 
Value P14_57367 = ({ const Value t128573[] = {K_57364, T4_57366, made(SHAPE(1148), {({ const Value t128574 = K_57364; ({ const Value t128575[] = {Value(0.9), get(T4_57366, NM(191), SITE(86610))}; invoke(t128574, NM(349), SITE(86611), t128575, uint32_t(2)); }); }), Value((less(({ const Value t128576 = T4_57366; ({ const Value t128577[] = {Value(1.0)}; invoke(t128576, NM(97), SITE(86612), t128577, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128573, uint32_t(3)); }); Value C3_57368 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_57369 = 2.0;
for (; (q2_57369 >= 0.0); (q2_57369 = (q2_57369 - 1.0))) {
{ double e_57370 = 0.0;
for (; (e_57370 < 4.0); (e_57370 = (e_57370 + 1.0))) {
{
Value s2_57371 = ({ Value t128581 = ({ Value t128580 = get(i_57365, NM(72), SITE(86613)); add(t128580, Value((e_57370 * 3.0))); }); add(t128581, Value((q2_57369 * 7.0))); }); Value len_57372 = ({ Value t128582 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t128582, double(i32(double(i32(num(s2_57371)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t128583[] = {P14_57367, Value(({ double t128586 = ({ double t128584 = ((-118.0) + (e_57370 * 58.0)); (t128584 + (q2_57369 * 15.0)); }); (t128586 + (8.0 * num(({ const Value t128585[] = {s2_57371, Value(1.0)}; call(G.hash_29, undefined, t128585, uint32_t(2)); })))); })), Value(((q2_57369 * 5.4) - 1.0)), len_57372, element(C3_57368, Jmod(num(s2_57371), 7.0)), s2_57371, made(SHAPE(1499), {Value(true)})}; call(G.liner_1731, undefined, t128583, uint32_t(7)); });
}
} }
} }
(void)({ const Value t128587[] = {K_57364, i_57365, Value((num(get(i_57365, NM(74), SITE(86614))) - 1.0)), listed({listed({Value((-24.0)), TX(1267), TX(6115)})})}; call(G.cars2_1724, undefined, t128587, uint32_t(4)); });
return undefined;
}
// shore3 61650
Value w9220(const Call& c) { (void)c;     Value K_57660 = c[0]; Value X_57661 = c[1]; Value T4_57662 = c[2]; Value P14_57663 = c[3]; 
Value R3_57664 = ({ const Value t129434 = get(({ Value t129432 = get(K_57660, NM(344), SITE(87089)); element(t129432, get(K_57660, NM(345), SITE(87090))); }), NM(394), SITE(87091)); truthy(t129434) ? t129434 : get(({ Value t129433 = get(K_57660, NM(344), SITE(87092)); element(t129433, get(K_57660, NM(347), SITE(87093))); }), NM(394), SITE(87094)); });
double low9_57665 = 1000000000.0;
if (truthy(R3_57664)) {
{ double z_57666 = 40.0;
for (; (z_57666 < 260.0); (void)(z_57666 = (z_57666 + 6.0))) {
{
Value h4_57667 = ({ const Value t129436 = get(K_57660, NM(62), SITE(87095)); ({ const Value t129437[] = {X_57661, Value(z_57666)}; invoke(t129436, NM(6), SITE(87096), t129437, uint32_t(2)); }); });
if (less(h4_57667, get(R3_57664, NM(395), SITE(87097)), 1)) {
(void)(low9_57665 = ({ double t129440 = low9_57665; Jmin(t129440, num(({ const Value t129438 = K_57660; ({ const Value t129439[] = {h4_57667, Value(z_57666)}; invoke(t129438, NM(261), SITE(87098), t129439, uint32_t(2)); }); }))); }));
} else {
if (({ Value t129443 = ({ const Value t129441 = K_57660; ({ const Value t129442[] = {get(R3_57664, NM(395), SITE(87099)), Value(z_57666)}; invoke(t129441, NM(261), SITE(87100), t129442, uint32_t(2)); }); }); less(t129443, Value((low9_57665 - 5.0)), 0); })) {
return listed({Value(({ double t129447 = ({ Value t129446 = ({ const Value t129444 = K_57660; ({ const Value t129445[] = {X_57661, Value(z_57666)}; invoke(t129444, NM(260), SITE(87101), t129445, uint32_t(2)); }); }); (num(t129446) - num(get(T4_57662, NM(0), SITE(87102)))); }); (t129447 / num(get(T4_57662, NM(191), SITE(87103)))); })), Value(({ double t129451 = ({ Value t129450 = get(T4_57662, NM(33), SITE(87104)); (num(t129450) - num(({ const Value t129448 = K_57660; ({ const Value t129449[] = {get(R3_57664, NM(395), SITE(87105)), Value(z_57666)}; invoke(t129448, NM(261), SITE(87106), t129449, uint32_t(2)); }); }))); }); (t129451 / num(get(T4_57662, NM(191), SITE(87107)))); }))});
}
}
}
} }
}
return null;
}
// table5 61702
Value w9233(const Call& c) { (void)c;     Value P14_57731 = c[0]; Value a2_57732 = c[1]; Value t129540 = c[2]; if (t129540.undef()) t129540 = Value(1.8); Value w_57733 = t129540; 
(void)({ const Value t129541 = P14_57731; ({ const Value t129542[] = {a2_57732, Value(0.7), w_57733, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t129541, NM(204), SITE(87193), t129542, uint32_t(5)); }); });
(void)({ const Value t129543 = P14_57731; ({ const Value t129544[] = {listed({listed({listed({add(a2_57732, Value(0.2)), Value(0.0)}), listed({add(a2_57732, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_57732, w_57733)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_57732, w_57733)) - 0.2)), Value(0.7)})})}), get(P14_57731, NM(196), SITE(87194)), Value(1.0)}; invoke(t129543, NM(205), SITE(87195), t129544, uint32_t(3)); }); });
return undefined;
}
// gasruin 62822
Value w9363(const Call& c) { (void)c;     Value K_58443 = c[0]; Value q2_58444 = c[1]; Value T4_58445 = c[2]; 
Value P14_58446 = f89(K_58443, T4_58445, made(SHAPE(171), {Value((less(({ const Value t131299 = T4_58445; ({ const Value t131300[] = {Value(1.0)}; invoke(t131299, NM(97), SITE(88295), t131300, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_58447 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t131301 = P14_58446; ({ const Value t131302[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_58447}; invoke(t131301, NM(203), SITE(88296), t131302, uint32_t(2)); }); });
(void)({ const Value t131303 = P14_58446; ({ const Value t131304[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t131305 = K_58443; ({ const Value t131306[] = {({ const Value t131307 = get(K_58443, NM(190), SITE(88297)); ({ const Value t131308[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t131307, NM(229), SITE(88298), t131308, uint32_t(1)); }); })}; invoke(t131305, NM(188), SITE(88299), t131306, uint32_t(1)); }); })}; invoke(t131303, NM(203), SITE(88300), t131304, uint32_t(2)); }); });
(void)({ const Value t131309 = P14_58446; ({ const Value t131310[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t131311 = K_58443; ({ const Value t131312[] = {({ const Value t131313 = get(K_58443, NM(190), SITE(88301)); ({ const Value t131314[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t131313, NM(229), SITE(88302), t131314, uint32_t(1)); }); })}; invoke(t131311, NM(188), SITE(88303), t131312, uint32_t(1)); }); })}; invoke(t131309, NM(203), SITE(88304), t131310, uint32_t(2)); }); });
(void)({ const Value t131315 = P14_58446; ({ const Value t131316[] = {TX(3825), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(34), Value(0.6)}; invoke(t131315, NM(60), SITE(88305), t131316, uint32_t(7)); }); });
(void)({ const Value t131317 = P14_58446; ({ const Value t131318[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t131317, NM(204), SITE(88306), t131318, uint32_t(5)); }); });
(void)({ const Value t131319 = P14_58446; ({ const Value t131320[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t131319, NM(203), SITE(88307), t131320, uint32_t(2)); }); });
(void)({ const Value t131321 = P14_58446; ({ const Value t131322[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P14_58446, NM(196), SITE(88308)), Value(1.6)}; invoke(t131321, NM(205), SITE(88309), t131322, uint32_t(3)); }); });
(void)({ const Value t131323 = P14_58446; ({ const Value t131324[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t131323, NM(207), SITE(88310), t131324, uint32_t(4)); }); });
{ double e_58448 = 0.0;
for (; (e_58448 < 5.0); (e_58448 = (e_58448 + 1.0))) {
(void)({ const Value t131326 = P14_58446; ({ const Value t131327[] = {listed({listed({Value((1.0 + (e_58448 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_58448 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_58448 * 0.5))), Value(0.0)})}), w_58447, Value(false)}; invoke(t131326, NM(203), SITE(88311), t131327, uint32_t(3)); }); });
} }
return undefined;
}
// species 63991
Value w9445(const Call& c) { (void)c;     Value r_58948 = c[0]; 
return (less(r_58948, Value(0.3), 0) ? listed({TX(7131), Value(4.0), Value(11.0)}) : (less(r_58948, Value(0.46), 0) ? listed({TX(7132), Value(2.4), Value(4.6)}) : (less(r_58948, Value(0.66), 0) ? listed({TX(6944), Value(3.0), Value(6.5)}) : (less(r_58948, Value(0.82), 0) ? listed({TX(6763), Value(0.7), Value(1.6)}) : listed({TX(6761), Value(1.0), Value(2.2)})))));
}
// walkers 64915
Value w9586(const Call& c) { Globals& G = *now_; (void)c;     Value K_59519 = c[0]; Value q2_59520 = c[1]; Value T4_59521 = c[2]; 
Value n3_59522 = ({ const Value t133425[] = {T4_59521, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133425, uint32_t(4)); }); const Value t133427 = listOf(({ const Value t133426[] = {K_59519, q2_59520, T4_59521, Value(34.0), Value(1.2)}; call(G.walkOf_1844, undefined, t133426, uint32_t(5)); })); Value X_59523 = element(t133427, 0.0); Value dir_59524 = element(t133427, 1.0); Value walk4_59525 = element(t133427, 2.0);
{ double j_59526 = 0.0;
for (; less(Value(j_59526), n3_59522, 0); (j_59526 = (j_59526 + 1.0))) {
{
double x_59527 = (num(X_59523) - ((num(dir_59524) * j_59526) * 1.15)); Value i_59528 = ({ Value t133429 = get(q2_59520, NM(78), SITE(89466)); add(t133429, Value((j_59526 * 7.0))); }); Value z_59529 = ({ Value t133430 = get(q2_59520, NM(74), SITE(89467)); add(t133430, Value((0.3 * double(i32(j_59526) & i32(1.0))))); }); Value w_59530 = ({ const Value t133431 = T4_59521; ({ const Value t133432[] = {Value((10.0 + j_59526))}; invoke(t133431, NM(97), SITE(89468), t133432, uint32_t(1)); }); });
if (less(w_59530, Value(0.6), 0)) {
{
(void)f2462(K_59519, Value(x_59527), z_59529, i_59528, made(SHAPE(1114), {dir_59524, add(walk4_59525, Value(j_59526))}));
Value P14_59531 = ({ const Value t133433[] = {K_59519, Value(x_59527), z_59529, get(T4_59521, NM(196), SITE(89469)), dir_59524}; call(G.spot_1830, undefined, t133433, uint32_t(5)); }); Value k_59532 = ({ const Value t133434 = T4_59521; ({ const Value t133435[] = {Value((20.0 + j_59526))}; invoke(t133434, NM(97), SITE(89470), t133435, uint32_t(1)); }); });
if (less(k_59532, Value(0.3), 0)) {
(void)({ const Value t133436[] = {P14_59531, ({ const Value t133437 = T4_59521; ({ const Value t133438[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t133437, NM(134), SITE(89471), t133438, uint32_t(1)); }); }), Value(1.78), ({ const Value t133439 = T4_59521; ({ const Value t133440[] = {({ Value t133441 = G.FRUIT2_1848; element(t133441, Jmod(j_59526, 5.0)); })}; invoke(t133439, NM(134), SITE(89472), t133440, uint32_t(1)); }); })}; call(G.basin_1841, undefined, t133436, uint32_t(4)); });
} else {
if (less(k_59532, Value(0.55), 0)) {
(void)({ const Value t133442[] = {P14_59531, ({ const Value t133443 = T4_59521; ({ const Value t133444[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133443, NM(134), SITE(89473), t133444, uint32_t(1)); }); }), Value(1.76)}; call(G.can_1842, undefined, t133442, uint32_t(3)); });
} else {
if (less(k_59532, Value(0.75), 0)) {
(void)({ const Value t133445[] = {P14_59531, ({ const Value t133446 = T4_59521; ({ const Value t133447[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t133446, NM(134), SITE(89474), t133447, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_1843, undefined, t133445, uint32_t(3)); });
} else {
(void)({ const Value t133448 = P14_59531; ({ const Value t133449[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t133450 = T4_59521; ({ const Value t133451[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t133450, NM(134), SITE(89475), t133451, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_59531, NM(191), SITE(89476))))))}; invoke(t133448, NM(205), SITE(89477), t133449, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t133452 = T4_59521; ({ const Value t133453[] = {Value((30.0 + j_59526))}; invoke(t133452, NM(97), SITE(89478), t133453, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t133454 = K_59519; ({ const Value t133455[] = {Value((x_59527 - (num(dir_59524) * 0.8))), z_59529, ({ Obj* t133456 = object(4); copyInto(t133456, ({ const Value t133457 = K_59519; ({ const Value t133458[] = {add(i_59528, Value(3.0))}; invoke(t133457, NM(323), SITE(89479), t133458, uint32_t(1)); }); })); t133456->put(NM(107), Value(0.6)); t133456->put(NM(85), dir_59524); t133456->put(NM(79), Value((num(walk4_59525) * 1.5))); Value{t133456}; })}; invoke(t133454, NM(96), SITE(89480), t133455, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t133459 = K_59519; ({ const Value t133460[] = {Value(x_59527), z_59529, ({ Obj* t133461 = object(6); copyInto(t133461, ({ const Value t133462 = K_59519; ({ const Value t133463[] = {i_59528}; invoke(t133462, NM(323), SITE(89481), t133463, uint32_t(1)); }); })); t133461->put(NM(85), dir_59524); t133461->put(NM(79), add(walk4_59525, Value(j_59526))); t133461->put(NM(115), Value((less(({ const Value t133464 = T4_59521; ({ const Value t133465[] = {Value((40.0 + j_59526))}; invoke(t133464, NM(97), SITE(89482), t133465, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t133461->put(NM(116), ({ const Value t133466[] = {K_59519, i_59528}; call(G.shirtOf_1840, undefined, t133466, uint32_t(2)); })); t133461->put(NM(10), (less(({ const Value t133467 = T4_59521; ({ const Value t133468[] = {Value((41.0 + j_59526))}; invoke(t133467, NM(97), SITE(89483), t133468, uint32_t(1)); }); }), Value(0.3), 0) ? TX(60) : ({ 0.0; undefined; }))); Value{t133461}; })}; invoke(t133459, NM(96), SITE(89484), t133460, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 66573
Value w9745(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value i_60381 = c.fn->held_()[1];  Value o_60406 = c[0]; Value z_60407 = c[1]; Value H5_60408 = c[2]; 
return ({ const Value t136260 = K_60380; ({ const Value t136261[] = {o_60406, z_60407, (less(z_60407, Value(52.0), 0) ? H5_60408 : Value(function(w9746, "", 0, {K_60380, i_60381}, 2)))}; invoke(t136260, NM(1442), SITE(91360), t136261, uint32_t(3)); }); });
}
// function 66778
Value w9775(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60485 = c.fn->held_()[0]; const Value P14_60486 = c.fn->held_()[1]; const Value mat5_60487 = c.fn->held_()[2];   
{ double e_60488 = 0.0;
for (; (e_60488 < 6.0); (e_60488 = (e_60488 + 1.0))) {
(void)({ double t136465 = ((-1.7) + (e_60488 * 0.68)); Value t136466 = ({ Value t136464 = G.GRAIN2_1890; element(t136464, Jmod(double(i32(num(({ double t136463 = e_60488; add(Value(t136463), get(S37_60485, NM(78), SITE(91465))); }))) & i32(7.0)), 5.0)); }); f2524(S37_60485, t136465, t136466, 0.62, (0.5 + (0.14 * double(i32(e_60488) & i32(1.0))))); });
} }
(void)({ const Value t136467 = P14_60486; ({ const Value t136468[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t136469[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_60487, undefined, t136469, uint32_t(1)); })}; invoke(t136467, NM(204), SITE(91466), t136468, uint32_t(5)); }); });
return undefined;
}
// function 66843
Value w9785(const Call& c) { (void)c;   const Value P14_60519 = c.fn->held_()[0]; const Value K_60521 = c.fn->held_()[1]; const Value S37_60518 = c.fn->held_()[2]; const Value cane2_60522 = c.fn->held_()[3]; const Value mat5_60520 = c.fn->held_()[4];   
{ double e_60523 = 0.0;
for (; (e_60523 < 3.0); (e_60523 = (e_60523 + 1.0))) {
{
double x_60524 = ((-1.6) + (e_60523 * 1.35));
(void)({ const Value t136545 = P14_60519; ({ const Value t136546[] = {listed({listed({Value((x_60524 - 0.56)), Value(0.0)}), listed({Value((x_60524 - 0.54)), Value(0.4)}), listed({Value((x_60524 - 0.3)), Value(0.68)}), listed({Value((x_60524 + 0.3)), Value(0.68)}), listed({Value((x_60524 + 0.54)), Value(0.4)}), listed({Value((x_60524 + 0.56)), Value(0.0)})}), ({ const Value t136547 = K_60521; ({ const Value t136548[] = {({ const Value t136549 = get(K_60521, NM(190), SITE(91511)); ({ const Value t136550[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t136549, NM(229), SITE(91512), t136550, uint32_t(1)); }); }), Value(0.35)}; invoke(t136547, NM(188), SITE(91513), t136548, uint32_t(2)); }); })}; invoke(t136545, NM(203), SITE(91514), t136546, uint32_t(2)); }); });
(void)({ const Value t136551 = K_60521; ({ const Value t136552[] = {TX(1009), Value((num(add(get(S37_60518, NM(76), SITE(91515)), Value(x_60524))) - 0.14)), get(S37_60518, NM(74), SITE(91516)), made(SHAPE(1592), {Value((truthy(double(i32(e_60523) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t136553 = (num(get(K_60521, NM(94), SITE(91517))) * 1.6); (t136553 + (e_60523 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t136555 = listed({TX(7195), TX(413), TX(7188)}); element(t136555, Jmod(num(({ double t136554 = e_60523; add(Value(t136554), get(S37_60518, NM(78), SITE(91518))); })), 3.0)); })})}; invoke(t136551, NM(914), SITE(91519), t136552, uint32_t(4)); }); });
(void)({ const Value t136556 = P14_60519; ({ const Value t136557[] = {({ const Value t136560 = ({ const Value t136558 = global(NM(126), SITE(91520)); ({ const Value t136559[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w9786, "", 2, {Value(x_60524)}, 2))}; invoke(t136558, NM(127), SITE(91521), t136559, uint32_t(2)); }); }); ({ const Value t136561[] = {listed({listed({listed({Value((x_60524 - 0.56)), Value(0.3)}), listed({Value((x_60524 + 0.56)), Value(0.3)})}), listed({listed({Value((x_60524 - 0.3)), Value(0.68)}), listed({Value((x_60524 + 0.3)), Value(0.68)})})})}; invoke(t136560, NM(360), SITE(91522), t136561, uint32_t(1)); }); }), cane2_60522, Value(1.0)}; invoke(t136556, NM(205), SITE(91523), t136557, uint32_t(3)); }); });
}
} }
{ double e_60527 = 0.0;
for (; (e_60527 < 2.0); (e_60527 = (e_60527 + 1.0))) {
{
double t_60528 = ({ double t136563 = (num(get(K_60521, NM(94), SITE(91524))) * 0.3); (t136563 + (e_60527 * 2.0)); });
(void)({ const Value t136564 = K_60521; ({ const Value t136565[] = {TX(1009), add(({ Value t136566 = add(get(S37_60518, NM(76), SITE(91525)), Value(2.1)); add(t136566, Value((e_60527 * 0.8))); }), Value((0.4 * std::sin(t_60528)))), Value((num(get(S37_60518, NM(74), SITE(91526))) - 0.8)), made(SHAPE(1592), {Value(((std::cos(t_60528) > 0.0) ? 1.0 : (-1.0))), Value((t_60528 * 6.0)), Value(((std::sin(({ double t136567 = (num(get(K_60521, NM(94), SITE(91527))) * 1.9); (t136567 + e_60527); })) > 0.1) ? 1.0 : 0.0)), ({ Value t136568 = listed({TX(7257), TX(397)}); element(t136568, e_60527); })})}; invoke(t136564, NM(914), SITE(91528), t136565, uint32_t(4)); }); });
}
} }
(void)({ const Value t136569 = P14_60519; ({ const Value t136570[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t136571[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_60520, undefined, t136571, uint32_t(1)); })}; invoke(t136569, NM(203), SITE(91529), t136570, uint32_t(2)); }); });
return undefined;
}
// function 66947
Value w9802(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60570 = c.fn->held_()[0]; const Value P14_60571 = c.fn->held_()[1]; const Value mat5_60572 = c.fn->held_()[2];   
{ double e_60574 = 0.0;
for (; (e_60574 < 5.0); (e_60574 = (e_60574 + 1.0))) {
{
double x_60575 = ((-1.7) + (e_60574 * 0.82)); Value q2_60576 = ({ Value t136751 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t136751, Jmod(double(i32(num(({ double t136750 = e_60574; add(Value(t136750), get(S37_60570, NM(78), SITE(91646))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t136752 = P14_60571; ({ const Value t136753[] = {Value(x_60575), Value(1.68), Value(0.32), ({ const Value t136754[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_60572, undefined, t136754, uint32_t(1)); })}; invoke(t136752, NM(207), SITE(91647), t136753, uint32_t(4)); }); });
(void)({ const Value t136755 = P14_60571; ({ const Value t136756[] = {Value(x_60575), Value(1.68), Value(0.2), ({ const Value t136757[] = {q2_60576}; call(mat5_60572, undefined, t136757, uint32_t(1)); }), Value(false)}; invoke(t136755, NM(207), SITE(91648), t136756, uint32_t(5)); }); });
(void)({ const Value t136758 = P14_60571; ({ const Value t136759[] = {Value(x_60575), Value(1.68), Value(0.09), ({ const Value t136760[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_60572, undefined, t136760, uint32_t(1)); }), Value(false)}; invoke(t136758, NM(207), SITE(91649), t136759, uint32_t(5)); }); });
}
} }
(void)({ const Value t136761[] = {S37_60570, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_1884, undefined, t136761, uint32_t(4)); });
{ double e_60577 = 0.0;
for (; (e_60577 < 6.0); (e_60577 = (e_60577 + 1.0))) {
{
double x_60578 = ((-1.6) + (e_60577 * 0.62)); double k_60579 = Jmod(num(({ double t136763 = e_60577; add(Value(t136763), get(S37_60570, NM(78), SITE(91650))); })), 3.0);
if ((k_60579 == 0.0)) { (void)({ const Value t136764 = P14_60571; ({ const Value t136765[] = {listed({listed({Value((x_60578 - 0.14)), Value(0.7)}), listed({Value((x_60578 - 0.1)), Value(1.16)}), listed({Value((x_60578 + 0.1)), Value(1.16)}), listed({Value((x_60578 + 0.14)), Value(0.7)})}), ({ const Value t136766[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_60572, undefined, t136766, uint32_t(1)); })}; invoke(t136764, NM(203), SITE(91651), t136765, uint32_t(2)); }); });
 } else { if ((k_60579 == 1.0)) { (void)({ const Value t136767 = P14_60571; ({ const Value t136768[] = {listed({listed({listed({Value((x_60578 - 0.14)), Value(0.7)}), listed({Value((x_60578 - 0.12)), Value(0.94)}), listed({Value((x_60578 + 0.1)), Value(0.96)}), listed({Value((x_60578 + 0.1)), Value(0.7)})}), listed({listed({Value((x_60578 + 0.08)), Value(0.95)}), listed({Value((x_60578 + 0.16)), Value(1.24)})})}), ({ const Value t136769[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_60572, undefined, t136769, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_60570, NM(191), SITE(91652))))))}; invoke(t136767, NM(205), SITE(91653), t136768, uint32_t(3)); }); });
 } else { (void)f2523(S37_60570, x_60578, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2523(S37_60570, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2523(S37_60570, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// fish 66967
Value w9803(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60580 = c[0]; 
const Value t136770 = S37_60580; needObject(t136770); Value P14_60581 = get(t136770, NM(601), SITE(91654)); Value mat5_60582 = get(t136770, NM(197), SITE(91655)); Value K_60583 = get(t136770, NM(956), SITE(91656));
(void)({ const Value t136771[] = {S37_60580, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_5524, undefined, t136771, uint32_t(5)); });
(void)({ const Value t136772[] = {S37_60580, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_1884, undefined, t136772, uint32_t(4)); });
(void)({ const Value t136773 = S37_60580; ({ const Value t136774[] = {Value(function(w9804, "", 0, {P14_60581, mat5_60582, S37_60580}, 2))}; invoke(t136773, NM(1003), SITE(91657), t136774, uint32_t(1)); }); });
(void)({ const Value t136775[] = {S37_60580, Value(0.3)}; call(G.seller_1893, undefined, t136775, uint32_t(2)); });
(void)({ const Value t136776[] = {S37_60580, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_1894, undefined, t136776, uint32_t(2)); });
(void)({ const Value t136777 = S37_60580; ({ const Value t136778[] = {Value(0.0), Value(1.95)}; invoke(t136777, NM(1509), SITE(91658), t136778, uint32_t(2)); }); });
(void)get(K_60583, NM(91), SITE(91659));
return undefined;
}
// hammocks 68998
Value w9948(const Call& c) { Globals& G = *now_; (void)c;     Value K_61539 = c[0]; Value q2_61540 = c[1]; Value T4_61541 = c[2]; 
const Value t139431 = T4_61541; needObject(t139431); Value r_61542 = get(t139431, NM(97), SITE(93278)); Value m3_61543 = get(t139431, NM(191), SITE(93279)); Value P14_61544 = ({ const Value t139432[] = {K_61539, get(T4_61541, NM(0), SITE(93280)), get(T4_61541, NM(33), SITE(93281)), m3_61543, get(T4_61541, NM(196), SITE(93282))}; call(G.pen4_1916, undefined, t139432, uint32_t(5)); }); Value f3_61545 = get(T4_61541, NM(134), SITE(93283)); const Value t139433 = K_61539; needObject(t139433); Value c2_61546 = get(t139433, NM(99), SITE(93284)); Value time_61547 = get(t139433, NM(94), SITE(93285));
(void)({ const Value t139434 = T4_61541; ({ const Value t139435[] = {get(T4_61541, NM(0), SITE(93286)), get(T4_61541, NM(33), SITE(93287)), Value(3.0)}; invoke(t139434, NM(281), SITE(93288), t139435, uint32_t(3)); }); });
(void)({ const double t139436 = 0.9; set(c2_61546, NM(135), Value(t139436), SITE(93289)); t139436; });
(void)({ const Value t139437 = P14_61544; ({ const Value t139438[] = {({ const Value t139439 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t139440[] = {Value(function(w9949, "", 1, {}, 2))}; invoke(t139439, NM(41), SITE(93290), t139440, uint32_t(1)); }); }), ({ const Value t139441[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_61545, undefined, t139441, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_61543))))}; invoke(t139437, NM(205), SITE(93291), t139438, uint32_t(3)); }); });
(void)({ const Value t139442 = P14_61544; ({ const Value t139443[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t139444[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_61545, undefined, t139444, uint32_t(1)); })}; invoke(t139442, NM(203), SITE(93292), t139443, uint32_t(2)); }); });
{ double j_61549 = 0.0;
for (; (j_61549 < 2.0); (j_61549 = (j_61549 + 1.0))) {
{
double a2_61550 = ((-3.0) + (j_61549 * 2.2)); double sw_61551 = (0.06 * std::sin(({ double t139446 = (num(time_61547) * 0.9); (t139446 + (j_61549 * 2.0)); }))); bool on13_61552 = less(({ const Value t139447[] = {Value((3.0 + j_61549))}; call(r_61542, undefined, t139447, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t139448 = P14_61544; ({ const Value t139449[] = {listed({listed({Value(a2_61550), Value(1.6)}), listed({Value(((a2_61550 + 1.1) + sw_61551)), Value((on13_61552 ? 0.3 : 0.62)), Value((a2_61550 + 2.2)), Value(1.6)}), listed({Value(((a2_61550 + 1.1) + sw_61551)), Value((on13_61552 ? 0.06 : 0.4)), Value(a2_61550), Value(1.6)})}), ({ const Value t139450[] = {({ Value t139452 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t139452, Jmod(double(i32(num(({ Value t139451 = get(q2_61540, NM(78), SITE(93293)); add(t139451, Value(j_61549)); }))) & i32(255.0)), 3.0)); })}; call(f3_61545, undefined, t139450, uint32_t(1)); })}; invoke(t139448, NM(456), SITE(93294), t139449, uint32_t(2)); }); });
if (on13_61552) {
{
(void)({ const Value t139453 = P14_61544; ({ const Value t139454[] = {listed({listed({Value((a2_61550 + 0.5)), Value(1.12)}), listed({Value(((a2_61550 + 1.1) + sw_61551)), Value(0.62), Value((a2_61550 + 1.62)), Value(1.0)})}), null, ({ const Value t139455[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_61545, undefined, t139455, uint32_t(1)); })}; invoke(t139453, NM(456), SITE(93295), t139454, uint32_t(3)); }); });
(void)({ const Value t139456 = P14_61544; ({ const Value t139457[] = {Value((a2_61550 + 0.46)), Value(1.17), Value(0.13), ({ const Value t139458[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61545, undefined, t139458, uint32_t(1)); })}; invoke(t139456, NM(207), SITE(93296), t139457, uint32_t(4)); }); });
(void)({ const Value t139459 = P14_61544; ({ const Value t139460[] = {listed({listed({listed({Value((a2_61550 + 1.6)), Value(1.0)}), listed({Value((a2_61550 + 1.95)), Value(1.2)})})}), ({ const Value t139461[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61545, undefined, t139461, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_61543))))}; invoke(t139459, NM(205), SITE(93297), t139460, uint32_t(3)); }); });
if (less(m3_61543, Value(7.0), 1)) {
(void)({ const Value t139462[] = {K_61539, ({ const Value t139463 = P14_61544; ({ const Value t139464[] = {Value((a2_61550 + 0.46))}; invoke(t139463, NM(76), SITE(93298), t139464, uint32_t(1)); }); }), ({ const Value t139465 = P14_61544; ({ const Value t139466[] = {Value(0.0)}; invoke(t139465, NM(198), SITE(93299), t139466, uint32_t(1)); }); }), m3_61543, Value(1.36), Value(0.2)}; call(G.cone4_1957, undefined, t139462, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t139467 = P14_61544; ({ const Value t139468[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t139469[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_61545, undefined, t139469, uint32_t(1)); })}; invoke(t139467, NM(204), SITE(93300), t139468, uint32_t(5)); }); });
(void)({ const Value t139470 = P14_61544; ({ const Value t139471[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t139472 = K_61539; ({ const Value t139473[] = {({ const Value t139474 = K_61539; ({ const Value t139475[] = {({ const Value t139476 = get(K_61539, NM(190), SITE(93301)); ({ const Value t139477[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t139476, NM(229), SITE(93302), t139477, uint32_t(1)); }); }), G.WARM11_1907, Value((0.6 * num(get(get(K_61539, NM(190), SITE(93303)), NM(179), SITE(93304)))))}; invoke(t139474, NM(189), SITE(93305), t139475, uint32_t(3)); }); })}; invoke(t139472, NM(188), SITE(93306), t139473, uint32_t(1)); }); })}; invoke(t139470, NM(204), SITE(93307), t139471, uint32_t(5)); }); });
(void)({ const Value t139478[] = {K_61539, add(get(q2_61540, NM(81), SITE(93308)), Value(5.0)), get(q2_61540, NM(74), SITE(93309)), get(q2_61540, NM(78), SITE(93310))}; call(G.scoot_1973, undefined, t139478, uint32_t(4)); });
return undefined;
}
// egrets 69167
Value w9962(const Call& c) { (void)c;     Value K_61676 = c[0]; Value q2_61677 = c[1]; Value T4_61678 = c[2]; 
double n3_61679 = (4.0 + double(i32((num(({ const Value t139796 = T4_61678; ({ const Value t139797[] = {Value(1.0)}; invoke(t139796, NM(97), SITE(93533), t139797, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_61680 = 0.0;
for (; (j_61680 < n3_61679); (j_61680 = (j_61680 + 1.0))) {
(void)({ const Value t139799 = K_61676; ({ const Value t139800[] = {TX(7284), ({ Value t139803 = get(q2_61677, NM(81), SITE(93534)); add(t139803, Value(((num(({ const Value t139801 = T4_61678; ({ const Value t139802[] = {Value((3.0 + j_61680))}; invoke(t139801, NM(97), SITE(93535), t139802, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t139806 = get(q2_61677, NM(74), SITE(93536)); (num(t139806) - (2.0 * num(({ const Value t139804 = T4_61678; ({ const Value t139805[] = {Value((14.0 + j_61680))}; invoke(t139804, NM(97), SITE(93537), t139805, uint32_t(1)); }); })))); })), made(SHAPE(1127), {Value((less(({ const Value t139807 = T4_61678; ({ const Value t139808[] = {Value((20.0 + j_61680))}; invoke(t139807, NM(97), SITE(93538), t139808, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7290), ((std::sin(({ double t139809 = (num(get(K_61676, NM(94), SITE(93540))) * 0.3); (t139809 + (j_61680 * 2.0)); })) > 0.7) ? Value((num(get(K_61676, NM(94), SITE(93539))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t139799, NM(914), SITE(93541), t139800, uint32_t(4)); }); });
} }
return undefined;
}
// function 69722
Value w9990(const Call& c) { (void)c;     const Value t140510 = listOf(c[0]); Value k_61925 = element(t140510, 0.0); Value g_61926 = element(t140510, 1.0); 
return listed({k_61925, Value(function(w9991, "", 0, {g_61926}, 2))});
}
// function 72561
Value w10187(const Call& c) { (void)c;     Value __63361 = c[0]; Value e_63362 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_63362) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_63362) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_63362), 3.0))))})});
}
// herders 72816
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K_63530 = c[0]; Value q2_63531 = c[1]; Value T4_63532 = c[2]; 
double dir_63533 = (less(({ const Value t145152 = T4_63532; ({ const Value t145153[] = {Value(1.0)}; invoke(t145152, NM(97), SITE(96817), t145153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145155 = listOf(({ const Value t145154[] = {K_63530, T4_63532, Value(0.8), Value(36.0)}; call(G.pace2_2052, undefined, t145154, uint32_t(4)); })); Value u_63534 = element(t145155, 0.0); Value a2_63535 = element(t145155, 1.0); double n3_63536 = (5.0 + double(i32((num(({ const Value t145156 = T4_63532; ({ const Value t145157[] = {Value(2.0)}; invoke(t145156, NM(97), SITE(96818), t145157, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t145158[] = {K_63530, a2_63535, Value(function(w10214, "", 0, {Value(n3_63536), K_63530, q2_63531, Value(dir_63533), u_63534}, 2))}; call(G.faded_2053, undefined, t145158, uint32_t(3)); });
return undefined;
}
// dry 74225
Value w10301(const Call& c) { Globals& G = *now_; (void)c;     Value d_63858 = c[0]; 
return Value(((0.3 * num(({ const Value t145745[] = {d_63858}; call(G.green2_2058, undefined, t145745, uint32_t(1)); }))) - 0.08));
}
// flowers 74526
Value w10334(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63949 = c[0]; 
const Value t146063 = S37_63949; needObject(t146063); Value P14_63950 = get(t146063, NM(601), SITE(97343)); Value mat5_63951 = get(t146063, NM(197), SITE(97344)); Value r_63952 = get(t146063, NM(97), SITE(97345));
(void)({ const Value t146064 = S37_63949; ({ const Value t146065[] = {Value(function(w10335, "", 0, {S37_63949, P14_63950, mat5_63951, r_63952}, 2))}; invoke(t146064, NM(1003), SITE(97346), t146065, uint32_t(1)); }); });
(void)({ const Value t146066[] = {S37_63949, Value(0.4)}; call(G.seller2_2092, undefined, t146066, uint32_t(2)); });
(void)({ const Value t146067[] = {S37_63949, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2093, undefined, t146067, uint32_t(2)); });
if (less(({ const Value t146068[] = {Value(2.0)}; call(r_63952, undefined, t146068, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t146069[] = {S37_63949, Value((-0.6)), ({ const Value t146070 = S37_63949; ({ const Value t146071[] = {G.CLOTHS_1879, Value(3.0)}; invoke(t146070, NM(887), SITE(97347), t146071, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.5)})}; call(G.sunshade_5525, undefined, t146069, uint32_t(4)); });
}
return undefined;
}
// lorry 74557
Value w10339(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63967 = c[0]; 
const Value t146125 = S37_63967; needObject(t146125); Value K_63968 = get(t146125, NM(956), SITE(97377)); Value P14_63969 = get(t146125, NM(601), SITE(97378));
(void)({ const Value t146126 = K_63968; ({ const Value t146127[] = {made(SHAPE(415), {TX(1267), get(S37_63967, NM(76), SITE(97379)), Value((less(({ const Value t146128 = S37_63967; ({ const Value t146129[] = {Value(4.0)}; invoke(t146128, NM(97), SITE(97380), t146129, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t146130 = listed({TX(7266), TX(7359), TX(7277)}); element(t146130, Jmod(num(get(S37_63967, NM(78), SITE(97381))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_63967, NM(74), SITE(97382)), get(get(K_63968, NM(90), SITE(97383)), NM(338), SITE(97384))}; invoke(t146126, NM(1442), SITE(97385), t146127, uint32_t(3)); }); });
double d_63970 = (less(({ const Value t146131 = S37_63967; ({ const Value t146132[] = {Value(4.0)}; invoke(t146131, NM(97), SITE(97386), t146132, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t146133 = S37_63967; ({ const Value t146134[] = {Value(function(w10340, "", 0, {S37_63967, Value(d_63970)}, 2))}; invoke(t146133, NM(1003), SITE(97387), t146134, uint32_t(1)); }); });
(void)({ const Value t146135[] = {S37_63967, listed({Value((d_63970 * 1.6))})}; call(G.buyers2_2093, undefined, t146135, uint32_t(2)); });
(void)({ P14_63969; undefined; });
return undefined;
}
// function 77093
Value w10535(const Call& c) { (void)c;     Value __65017 = c[0]; Value e_65018 = c[1]; 
return listed({Value(((-9.6) + (num(e_65018) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_65018)) & i32(1.0)))))});
}
// bridgefishers 77393
Value w10565(const Call& c) { Globals& G = *now_; (void)c;     Value K_65243 = c[0]; Value q2_65244 = c[1]; Value T4_65245 = c[2]; 
{ double j_65246 = 0.0;
for (; (j_65246 < 3.0); (j_65246 = (j_65246 + 1.0))) {
{
double a2_65247 = ((-3.0) + (j_65246 * 3.0)); Value P14_65248 = ({ const Value t149580[] = {K_65243, T4_65245}; call(G.small5_2154, undefined, t149580, uint32_t(2)); });
(void)({ const Value t149581 = K_65243; ({ const Value t149582[] = {add(get(q2_65244, NM(81), SITE(99413)), Value(a2_65247)), get(q2_65244, NM(74), SITE(99414)), ({ Obj* t149583 = object(4); copyInto(t149583, ({ const Value t149584 = K_65243; ({ const Value t149585[] = {({ Value t149586 = get(q2_65244, NM(78), SITE(99415)); add(t149586, Value(j_65246)); })}; invoke(t149584, NM(323), SITE(99416), t149585, uint32_t(1)); }); })); t149583->put(NM(115), Value((truthy(double(i32(j_65246) & i32(1.0))) ? 2.0 : 1.0))); t149583->put(NM(116), TX(7234)); t149583->put(NM(84), ((j_65246 == 1.0) ? TX(847) : TX(48))); Value{t149583}; })}; invoke(t149581, NM(96), SITE(99417), t149582, uint32_t(3)); }); });
double Y_65249 = ((j_65246 == 1.0) ? (-0.4) : 0.0); Value tip2_65250 = listed({({ const Value t149587 = P14_65248; ({ const Value t149588[] = {Value((a2_65247 + 1.5))}; invoke(t149587, NM(76), SITE(99418), t149588, uint32_t(1)); }); }), ({ const Value t149589 = P14_65248; ({ const Value t149590[] = {Value((2.9 + Y_65249))}; invoke(t149589, NM(198), SITE(99419), t149590, uint32_t(1)); }); })}); Value far6_65251 = listed({({ const Value t149591 = K_65243; ({ const Value t149592[] = {add(add(get(q2_65244, NM(81), SITE(99420)), Value(a2_65247)), Value(3.4)), Value(104.0)}; invoke(t149591, NM(260), SITE(99421), t149592, uint32_t(2)); }); }), ({ const Value t149593 = K_65243; ({ const Value t149594[] = {Value(0.0), Value(104.0)}; invoke(t149593, NM(261), SITE(99422), t149594, uint32_t(2)); }); })});
(void)({ const Value t149595 = P14_65248; ({ const Value t149596[] = {listed({listed({listed({Value((a2_65247 + 0.22)), Value((1.0 + Y_65249))}), listed({Value((a2_65247 + 1.5)), Value((2.9 + Y_65249))})})}), ({ const Value t149597 = K_65243; ({ const Value t149598[] = {get(K_65243, NM(195), SITE(99423)), Value(0.8)}; invoke(t149597, NM(188), SITE(99424), t149598, uint32_t(2)); }); }), Value(0.9)}; invoke(t149595, NM(205), SITE(99425), t149596, uint32_t(3)); }); });
(void)({ Value t149602 = get(K_65243, NM(99), SITE(99428)); ({ const Value t149601 = ({ const Value t149599 = K_65243; ({ const Value t149600[] = {get(K_65243, NM(195), SITE(99426)), Value(0.45)}; invoke(t149599, NM(188), SITE(99427), t149600, uint32_t(2)); }); }); set(t149602, NM(131), t149601, SITE(99429)); t149601; }); });
(void)({ const double t149603 = 0.6; set(get(K_65243, NM(99), SITE(99430)), NM(135), Value(t149603), SITE(99431)); t149603; });
(void)({ const Value t149604 = get(K_65243, NM(99), SITE(99432)); invoke(t149604, NM(132), SITE(99433), nullptr, uint32_t(0)); });
(void)({ const Value t149605 = get(K_65243, NM(99), SITE(99434)); ({ Arr* t149606 = array(1); spread(t149606, tip2_65250); const Value t149606r = invoke(t149605, NM(139), SITE(99435), t149606->a, uint32_t(t149606->n)); keep(t149606); t149606r; }); });
(void)({ const Value t149607 = get(K_65243, NM(99), SITE(99436)); ({ Arr* t149608 = array(3); t149608->push(({ Value t149610 = element(tip2_65250, 0.0); add(t149610, Value((({ Value t149609 = element(far6_65251, 0.0); (num(t149609) - num(element(tip2_65250, 0.0))); }) * 0.7))); })); t149608->push(element(tip2_65250, 1.0)); spread(t149608, far6_65251); const Value t149608r = invoke(t149607, NM(322), SITE(99437), t149608->a, uint32_t(t149608->n)); keep(t149608); t149608r; }); });
(void)({ const Value t149611 = get(K_65243, NM(99), SITE(99438)); invoke(t149611, NM(136), SITE(99439), nullptr, uint32_t(0)); });
(void)({ const Value t149612 = P14_65248; ({ const Value t149613[] = {Value((a2_65247 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t149614 = T4_65245; ({ const Value t149615[] = {({ Value t149617 = G.SHADE_2149; element(t149617, Jmod(num(({ double t149616 = j_65246; add(Value(t149616), get(q2_65244, NM(78), SITE(99440))); })), 6.0)); })}; invoke(t149614, NM(134), SITE(99441), t149615, uint32_t(1)); }); })}; invoke(t149612, NM(204), SITE(99442), t149613, uint32_t(5)); }); });
}
} }
return undefined;
}
// cattle 77619
Value w10594(const Call& c) { (void)c;     Value K_65426 = c[0]; Value q2_65427 = c[1]; Value T4_65428 = c[2]; 
double n3_65429 = (3.0 + double(i32((num(({ const Value t150133 = T4_65428; ({ const Value t150134[] = {Value(1.0)}; invoke(t150133, NM(97), SITE(99796), t150134, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_65430 = 0.0;
for (; (j_65430 < n3_65429); (j_65430 = (j_65430 + 1.0))) {
{
Value X_65431 = ({ Value t150139 = ({ Value t150136 = get(q2_65427, NM(81), SITE(99797)); add(t150136, Value(((j_65430 - (n3_65429 / 2.0)) * 6.0))); }); add(t150139, Value((3.0 * num(({ const Value t150137 = T4_65428; ({ const Value t150138[] = {Value((30.0 + j_65430))}; invoke(t150137, NM(97), SITE(99798), t150138, uint32_t(1)); }); }))))); }); Value z_65432 = ({ Value t150142 = get(q2_65427, NM(74), SITE(99799)); add(t150142, Value((8.0 * num(({ const Value t150140 = T4_65428; ({ const Value t150141[] = {Value((20.0 + j_65430))}; invoke(t150140, NM(97), SITE(99800), t150141, uint32_t(1)); }); }))))); });
(void)({ const Value t150143 = K_65426; ({ const Value t150144[] = {TX(433), X_65431, z_65432, made(SHAPE(1673), {Value((less(({ const Value t150145 = T4_65428; ({ const Value t150146[] = {Value((4.0 + j_65430))}; invoke(t150145, NM(97), SITE(99801), t150146, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t150147 = (num(get(K_65426, NM(94), SITE(99802))) * 0.16); (t150147 + (j_65430 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t150149 = listed({TX(934), TX(1014), TX(7552), TX(7553)}); element(t150149, double(i32(num(({ Value t150148 = get(q2_65427, NM(78), SITE(99803)); add(t150148, Value(j_65430)); }))) & i32(3.0))); }), ({ Value t150150 = get(K_65426, NM(94), SITE(99804)); add(t150150, Value(j_65430)); })})}; invoke(t150143, NM(914), SITE(99805), t150144, uint32_t(4)); }); });
if (less(({ const Value t150151 = T4_65428; ({ const Value t150152[] = {Value((40.0 + j_65430))}; invoke(t150151, NM(97), SITE(99806), t150152, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150153 = K_65426; ({ const Value t150154[] = {TX(7284), add(X_65431, Value(1.6)), Value((num(z_65432) - 0.5)), made(SHAPE(1474), {Value(1.0), TX(7550)})}; invoke(t150153, NM(914), SITE(99807), t150154, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 78852
Value w10660(const Call& c) { (void)c;     Value __65804 = c[0]; Value e_65805 = c[1]; 
return listed({Value(((-176.0) + (num(e_65805) * 44.0))), Value(20.0)});
}
// manatees 79926
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value K_66549 = c[0]; Value q2_66550 = c[1]; Value T4_66551 = c[2]; 
double n3_66552 = (1.0 + double(i32((num(({ const Value t153609 = T4_66551; ({ const Value t153610[] = {Value(1.0)}; invoke(t153609, NM(97), SITE(101709), t153610, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_66553 = 0.0;
for (; (e_66553 < n3_66552); (e_66553 = (e_66553 + 1.0))) {
{
Value z_66554 = ({ Value t153612 = get(q2_66550, NM(74), SITE(101710)); add(t153612, Value((e_66553 * 3.2))); }); const Value t153617 = listOf(({ const Value t153613[] = {({ Value t153616 = get(K_66549, NM(94), SITE(101711)); add(t153616, Value((num(({ const Value t153614 = T4_66551; ({ const Value t153615[] = {Value((e_66553 + 4.0))}; invoke(t153614, NM(97), SITE(101712), t153615, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2186, undefined, t153613, uint32_t(3)); })); Value u_66555 = element(t153617, 0.0); Value dir_66556 = element(t153617, 1.0); Value X_66557 = ({ Value t153618 = add(get(q2_66550, NM(81), SITE(101713)), u_66555); add(t153618, Value((e_66553 * 3.0))); });
(void)({ Value t153625 = ({ const Value t153619 = K_66549; ({ const Value t153620[] = {X_66557, z_66554}; invoke(t153619, NM(260), SITE(101714), t153620, uint32_t(2)); }); }); Value t153626 = ({ const Value t153621 = K_66549; ({ const Value t153622[] = {({ const Value t153623[] = {K_66549, X_66557}; call(G.levOf_2246, undefined, t153623, uint32_t(2)); }), z_66554}; invoke(t153621, NM(261), SITE(101715), t153622, uint32_t(2)); }); }); double t153627 = ({ Value t153624 = get(K_66549, NM(154), SITE(101716)); (num(t153624) / num(add(z_66554, get(K_66549, NM(249), SITE(101717))))); }); f2838(K_66549, t153625, t153626, t153627, dir_66556, ((e_66553 == 1.0) ? 0.55 : 1.0), T4_66551); });
}
} }
return undefined;
}
// city 80326
Value w10803(const Call& c) { Globals& G = *now_; (void)c;     Value X_66801 = c[0]; Value z_66802 = c[1]; Value base9_66803 = c[2]; Value k_66804 = c[3]; Value sd_66805 = c[4]; 
Value shore5_66806 = add(({ const Value t154321[] = {sd_66805, X_66801}; call(G.SHORE_1921, undefined, t154321, uint32_t(2)); }), Value(10.0)); Value n3_66807 = ({ const Value t154322[] = {sd_66805, k_66804, Value((num(X_66801) / 60.0))}; call(G.noise_30, undefined, t154322, uint32_t(3)); });
if (less(z_66802, shore5_66806, 0)) {
return ({ Value t154327 = ({ const Value t154323[] = {Value((num(base9_66803) - 0.06)), ({ const Value t154324[] = {Value(Jmax(2.0, (num(base9_66803) - 2.6))), Value(0.9), ({ const Value t154325[] = {z_66802, Value(80.0), shore5_66806}; call(G.ease_28, undefined, t154325, uint32_t(3)); })}; call(G.mix_26, undefined, t154324, uint32_t(3)); }), ({ const Value t154326[] = {z_66802, Value(66.0), Value(76.0)}; call(G.ease_28, undefined, t154326, uint32_t(3)); })}; call(G.mix_26, undefined, t154323, uint32_t(3)); }); add(t154327, Value((less(z_66802, Value(76.0), 1) ? (0.2 * num(n3_66807)) : 0.0))); });
}
return Value((-8.0));
}
// species 81347
Value w10890(const Call& c) { (void)c;     Value r_67007 = c[0]; 
return (less(r_67007, Value(0.6), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : (less(r_67007, Value(0.8), 0) ? listed({TX(1906), Value(10.0), Value(15.0)}) : listed({TX(1907), Value(7.0), Value(11.0)})));
}
// function 82583
Value w11016(const Call& c) { (void)c;     Value v_67642 = c[0]; 
return Value((num(v_67642) * 0.3));
}
// wash 82855
Value w11054(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67790 = c[0]; 
(void)({ const Value t156189 = E2_67790; ({ const Value t156190[] = {TX(494), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t156189, NM(421), SITE(103117), t156190, uint32_t(5)); }); });
(void)({ const Value t156191[] = {E2_67790, Value(5.0)}; call(G.cloth2_2401, undefined, t156191, uint32_t(2)); });
if (less(get(E2_67790, NM(891), SITE(103118)), Value(0.4), 1)) {
(void)({ const Value t156192 = E2_67790; ({ const Value t156193[] = {Value(1.0), Value(2.9), made(SHAPE(1691), {TX(771), Value((-1.0)), Value(0.0)})}; invoke(t156192, NM(877), SITE(103119), t156193, uint32_t(3)); }); });
}
return undefined;
}
// pong 83021
Value w11074(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67872 = c[0]; 
(void)({ const Value t156428 = E2_67872; ({ const Value t156429[] = {TX(7727), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t156428, NM(421), SITE(103293), t156429, uint32_t(5)); }); });
if (less(get(E2_67872, NM(891), SITE(103294)), Value(0.25), 0)) {
return undefined;
}
double T4_67873 = 1.1; Value b_67874 = ({ const Value t156430[] = {get(E2_67872, NM(93), SITE(103295)), Value(T4_67873)}; call(G.flight2_2399, undefined, t156430, uint32_t(2)); }); double l_67875 = double(i32(num(get(b_67874, NM(86), SITE(103296)))) & i32(1.0)); Value u_67876 = (truthy(l_67875) ? Value((1.0 - num(get(b_67874, NM(818), SITE(103297))))) : get(b_67874, NM(818), SITE(103298)));
(void)({ const Value t156431 = E2_67872; ({ const Value t156432[] = {Value(1.0), Value((-1.9)), made(SHAPE(1708), {TX(3644), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t156431, NM(877), SITE(103299), t156432, uint32_t(3)); }); });
(void)({ const Value t156433 = E2_67872; ({ const Value t156434[] = {Value(2.0), Value(1.9), made(SHAPE(1708), {TX(3644), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t156433, NM(877), SITE(103300), t156434, uint32_t(3)); }); });
(void)({ const Value t156435[] = {E2_67872, ({ const Value t156436[] = {Value((-1.5)), Value(1.5), u_67876}; call(G.mix_26, undefined, t156436, uint32_t(3)); }), add(Value(0.95), get(b_67874, NM(155), SITE(103301))), G.WHITE17_2377, Value(0.045)}; call(G.ball2_2402, undefined, t156435, uint32_t(5)); });
return undefined;
}
// css32 83686
Value w11122(const Call& c) { (void)c;     Value q2_68011 = c[0]; 
return glue({TX(2251), Value(double(i32(num(element(q2_68011, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68011, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68011, 2.0))) | i32(0.0))), TX(74)});
}
// watchers 86409
Value w11242(const Call& c) { Globals& G = *now_; (void)c;     Value K_68519 = c[0]; Value i_68520 = c[1]; 
(void)({ const Value t157933 = K_68519; ({ const Value t157934[] = {made(SHAPE(457), {TX(2059), Value(Jmod(num(get(i_68520, NM(72), SITE(104226))), 90.0)), Value((num(get(i_68520, NM(81), SITE(104227))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(7760), Value(0.0), Value(1.0), Value(true)}), get(i_68520, NM(74), SITE(104228)), Value(function(w11243, "", 1, {K_68519, i_68520}, 2))}; invoke(t157933, NM(1442), SITE(104229), t157934, uint32_t(3)); }); });
(void)({ const Value t157935[] = {K_68519, get(i_68520, NM(81), SITE(104230)), get(i_68520, NM(74), SITE(104231)), made(SHAPE(1729), {Value(1.0), element(G.HUE_2583, 0.0)})}; call(G.standing_2520, undefined, t157935, uint32_t(4)); });
(void)({ const Value t157936[] = {K_68519, add(get(i_68520, NM(81), SITE(104232)), Value(1.6)), get(i_68520, NM(74), SITE(104233)), made(SHAPE(1730), {Value(1.0), element(G.HUE_2583, 1.0), (truthy(Jmod(num(get(i_68520, NM(72), SITE(104234))), 3.0)) ? ({ 0.0; undefined; }) : TX(940))})}; call(G.standing_2520, undefined, t157936, uint32_t(4)); });
return undefined;
}
// function 87044
Value w11286(const Call& c) { (void)c;   const Value s2_68788 = c.fn->held_()[0];  Value q2_68791 = c[0]; 
return Value((less(s2_68788, Value((num(get(q2_68791, NM(100), SITE(104688))) - 210.0)), 1) && less(s2_68788, add(get(q2_68791, NM(169), SITE(104689)), Value(300.0)), 0)));
}
// function 87982
Value w11355(const Call& c) { (void)c;     Value s2_69200 = c[0]; 
return f3224(s2_69200, 0.8);
}
// function 88663
Value w11446(const Call& c) { (void)c;     const Value t160516 = listOf(c[0]); Value k_69631 = element(t160516, 0.0); const Value t160517 = listOf(element(t160516, 1.0)); Value a2_69632 = element(t160517, 0.0); Value b_69633 = element(t160517, 1.0); 
return listed({k_69631, Value(function(w11447, "", 3, {a2_69632, b_69633, k_69631}, 2))});
}
// mod2 89143
Value w11465(const Call& c) { (void)c;     Value a2_69737 = c[0]; Value n3_69738 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_69737), num(n3_69738))), n3_69738)), num(n3_69738)));
}
// whole 89169
Value w11469(const Call& c) { Globals& G = *now_; (void)c;     Value n3_69752 = c[0]; Value f3_69753 = c[1]; Value K_69754 = c[2]; Value P14_69755 = c[3]; Value a2_69756 = c[4]; Value w_69757 = c[5]; Value s2_69758 = c[6]; Value X_69759 = c[7]; Value o_69760 = restArgs(c, 8); 
return ({ const Value t160773[] = {K_69754, glue({n3_69752, s2_69758, TX(102), Value(Jround(num(add(X_69759, a2_69756))))}), ({ const Value t160774 = P14_69755; ({ const Value t160775[] = {Value(0.0)}; invoke(t160774, NM(76), SITE(105796), t160775, uint32_t(1)); }); }), ({ const Value t160776 = P14_69755; ({ const Value t160777[] = {Value(0.0)}; invoke(t160776, NM(198), SITE(105797), t160777, uint32_t(1)); }); }), get(P14_69755, NM(191), SITE(105798)), listed({Value((num(a2_69756) - 5.0)), Value(90.0), add(add(a2_69756, w_69757), Value(5.0)), Value(2.0)}), Value(function(w11470, "", 2, {f3_69753, a2_69756, w_69757, s2_69758, X_69759, o_69760}, 2)), Value(function(w11471, "", 1, {P14_69755}, 2))}; call(G.kept4_1368, undefined, t160773, uint32_t(8)); });
}
// function 90419
Value w11519(const Call& c) { (void)c;   const Value x_69992 = c.fn->held_()[0]; const Value w_69993 = c.fn->held_()[1]; const double W6_70002 = num(c.fn->held_()[2]); const Value b_69994 = c.fn->held_()[3]; const Value h4_69995 = c.fn->held_()[4];  Value __70008 = c[0]; Value e_70009 = c[1]; 
return listed({listed({Value(({ double t161110 = (num(x_69992) - (num(w_69993) / 2.0)); (t161110 + (num(e_70009) * W6_70002)); })), b_69994}), listed({Value(({ double t161111 = (num(x_69992) - (num(w_69993) / 2.0)); (t161111 + (num(e_70009) * W6_70002)); })), add(b_69994, h4_69995)})});
}
// function 91565
Value w11556(const Call& c) { (void)c;   Box* q2_70280 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __70283 = c[0]; Value e_70284 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_70284)) / 12.0))), Value(f11555((num(e_70284) / 12.0), q2_70280))});
}
// sawmill 91679
Value w11569(const Call& c) { Globals& G = *now_; (void)c;     Value K_70371 = c[0]; Value i_70372 = c[1]; Value T4_70373 = c[2]; 
Value P14_70374 = ({ const Value t162028[] = {K_70371, T4_70373}; call(G.at6_2743, undefined, t162028, uint32_t(2)); }); Value f3_70375 = ({ const Value t162029[] = {K_70371}; call(G.near6_1913, undefined, t162029, uint32_t(1)); }); Value s2_70376 = get(i_70372, NM(72), SITE(106431));
(void)({ const Value t162030 = P14_70374; ({ const Value t162031[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t162032[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_70375, undefined, t162032, uint32_t(1)); })}; invoke(t162030, NM(204), SITE(106432), t162031, uint32_t(5)); }); });
(void)({ const Value t162033 = P14_70374; ({ const Value t162034[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t162035[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_70375, undefined, t162035, uint32_t(1)); })}; invoke(t162033, NM(204), SITE(106433), t162034, uint32_t(5)); }); });
(void)({ const Value t162036 = P14_70374; ({ const Value t162037[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t162038[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_70375, undefined, t162038, uint32_t(1)); })}; invoke(t162036, NM(203), SITE(106434), t162037, uint32_t(2)); }); });
{ double j_70377 = 0.0;
for (; (j_70377 < 3.0); (j_70377 = (j_70377 + 1.0))) {
{
double a2_70378 = ((-26.0) + (j_70377 * 5.2));
{ double y_70379 = 0.0;
for (; (y_70379 < 4.0); (y_70379 = (y_70379 + 1.0))) {
{ double e_70380 = 0.0;
for (; ({ double t162042 = e_70380; (t162042 < (5.0 - y_70379)); }); (e_70380 = (e_70380 + 1.0))) {
(void)({ const Value t162043 = P14_70374; ({ const Value t162044[] = {Value(({ double t162045 = (a2_70378 + (e_70380 * 0.92)); (t162045 + (y_70379 * 0.46)); })), Value((0.46 + (y_70379 * 0.8))), Value(0.45), ({ const Value t162046[] = {({ const Value t162047 = K_70371; ({ const Value t162048[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t162049[] = {s2_70376, Value(j_70377), Value(({ double t162050 = (y_70379 * 5.0); (t162050 + e_70380); }))}; call(G.hash_29, undefined, t162049, uint32_t(3)); })}; invoke(t162047, NM(189), SITE(106435), t162048, uint32_t(3)); }); })}; call(f3_70375, undefined, t162046, uint32_t(1)); })}; invoke(t162043, NM(207), SITE(106436), t162044, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_70381 = 0.0;
for (; (e_70381 < 4.0); (e_70381 = (e_70381 + 1.0))) {
{
double a2_70382 = (14.5 + (e_70381 * 3.4));
(void)({ const Value t162052 = P14_70374; ({ const Value t162053[] = {Value(a2_70382), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t162054 = T4_70373; ({ const Value t162055[] = {Value(e_70381)}; invoke(t162054, NM(97), SITE(106437), t162055, uint32_t(1)); }); })), ({ const Value t162056[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_70375, undefined, t162056, uint32_t(1)); })}; invoke(t162052, NM(204), SITE(106438), t162053, uint32_t(5)); }); });
(void)({ const Value t162057 = P14_70374; ({ const Value t162058[] = {({ const Value t162059 = global(NM(126), SITE(106439)); ({ const Value t162060[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w11570, "", 2, {Value(a2_70382)}, 2))}; invoke(t162059, NM(127), SITE(106440), t162060, uint32_t(2)); }); }), ({ const Value t162061[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_70375, undefined, t162061, uint32_t(1)); }), Value(0.8)}; invoke(t162057, NM(205), SITE(106441), t162058, uint32_t(3)); }); });
}
} }
(void)({ const Value t162062[] = {K_70371, add(get(i_70372, NM(81), SITE(106442)), Value(4.0)), Value((num(get(i_70372, NM(74), SITE(106443))) - 3.0)), TX(2203), Value(1.0), s2_70376}; call(G.park3_2746, undefined, t162062, uint32_t(6)); });
(void)({ const Value t162063[] = {K_70371, P14_70374, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_70376}; call(G.steam_2688, undefined, t162063, uint32_t(8)); });
return undefined;
}
// surf 92276
Value w11621(const Call& c) { Globals& G = *now_; (void)c;     Value K_70801 = c[0]; Value P14_70802 = c[1]; Value a2_70803 = c[2]; Value b_70804 = c[3]; 
Value col_70805 = ({ const Value t163373 = K_70801; ({ const Value t163374[] = {({ const Value t163375 = K_70801; ({ const Value t163376[] = {get(get(K_70801, NM(190), SITE(107106)), NM(238), SITE(107107)), G.WHITE23_2619, Value(0.6)}; invoke(t163375, NM(189), SITE(107108), t163376, uint32_t(3)); }); }), Value(0.6)}; invoke(t163373, NM(188), SITE(107109), t163374, uint32_t(2)); }); }); double n3_70806 = 7.0;
{ double e_70807 = 0.0;
for (; (e_70807 < n3_70806); (e_70807 = (e_70807 + 1.0))) {
{
double u_70808 = (0.5 + (0.5 * std::sin(({ double t163378 = (num(get(K_70801, NM(94), SITE(107110))) * 0.7); (t163378 + (e_70807 * 1.7)); })))); Value x02_70809 = ({ const Value t163379[] = {a2_70803, b_70804, Value((({ double t163381 = e_70807; (t163381 + (0.3 * num(({ const Value t163380[] = {Value(e_70807), Value(3.0)}; call(G.hash_29, undefined, t163380, uint32_t(2)); })))); }) / n3_70806))}; call(G.mix_26, undefined, t163379, uint32_t(3)); }); Value x12_70810 = add(x02_70809, Value(({ double t163383 = ((num(b_70804) - num(a2_70803)) / n3_70806); (t163383 * (0.5 + (0.4 * num(({ const Value t163382[] = {Value(e_70807), Value(5.0)}; call(G.hash_29, undefined, t163382, uint32_t(2)); }))))); })));
(void)({ const Value t163384 = P14_70802; ({ const Value t163385[] = {listed({listed({x02_70809, Value((-0.5))}), listed({({ const Value t163386[] = {x02_70809, x12_70810, Value(0.5)}; call(G.mix_26, undefined, t163386, uint32_t(3)); }), Value((0.05 + ((0.7 * u_70808) * num(({ const Value t163387[] = {Value(e_70807), Value(7.0)}; call(G.hash_29, undefined, t163387, uint32_t(2)); }))))), x12_70810, Value((-0.5))}), listed({({ const Value t163388[] = {x02_70809, x12_70810, Value(0.5)}; call(G.mix_26, undefined, t163388, uint32_t(3)); }), Value((-0.3)), x02_70809, Value((-0.5))})}), col_70805, Value(false)}; invoke(t163384, NM(456), SITE(107111), t163385, uint32_t(3)); }); });
}
} }
return undefined;
}
// rgbOf 92488
Value f11634(Value q2_70884) { 
return ({ const Value t163529 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t163530[] = {Value(function(w11635, "", 1, {q2_70884}, 2))}; invoke(t163529, NM(41), SITE(107206), t163530, uint32_t(1)); }); });
}
// fireflies 92863
Value w11681(const Call& c) { Globals& G = *now_; (void)c;     Value K_71149 = c[0]; Value q2_71150 = c[1]; Value T4_71151 = c[2]; 
const Value t164305 = K_71149; needObject(t164305); Value c2_71152 = get(t164305, NM(99), SITE(107631)); Value L2_71153 = get(t164305, NM(190), SITE(107632)); Value time_71154 = get(t164305, NM(94), SITE(107633));
if (less(get(get(K_71149, NM(91), SITE(107634)), NM(69), SITE(107635)), Value(0.3), 1)) {
return undefined;
}
{ double j_71155 = 0.0;
for (; (j_71155 < 22.0); (j_71155 = (j_71155 + 1.0))) {
{
double p_71156 = Jpow(Jmax(0.0, std::sin(({ double t164308 = (num(time_71154) * (1.5 + (0.2 * Jmod(j_71155, 3.0)))); (t164308 + (4.0 * num(({ const Value t164307[] = {get(q2_71150, NM(78), SITE(107636)), Value(j_71155)}; call(G.hash_29, undefined, t164307, uint32_t(2)); })))); }))), 3.0);
if ((p_71156 < 0.05)) {
continue;
}
Value x_71157 = ({ Value t164313 = get(T4_71151, NM(0), SITE(107637)); add(t164313, Value(({ double t164312 = ({ double t164311 = ((num(({ const Value t164309[] = {get(q2_71150, NM(78), SITE(107638)), Value(j_71155), Value(1.0)}; call(G.hash_29, undefined, t164309, uint32_t(3)); })) - 0.5) * 26.0); (t164311 + (1.4 * std::sin(({ double t164310 = (num(time_71154) * 0.3); (t164310 + j_71155); })))); }); (t164312 * num(get(T4_71151, NM(191), SITE(107639)))); }))); }); double y_71158 = ({ Value t164318 = get(T4_71151, NM(33), SITE(107640)); (num(t164318) - ({ double t164317 = ({ double t164316 = (0.4 + (2.2 * num(({ const Value t164314[] = {get(q2_71150, NM(78), SITE(107641)), Value(j_71155), Value(2.0)}; call(G.hash_29, undefined, t164314, uint32_t(3)); })))); (t164316 + (0.4 * std::sin(({ double t164315 = (num(time_71154) * 0.5); (t164315 + (j_71155 * 2.0)); })))); }); (t164317 * num(get(T4_71151, NM(191), SITE(107642)))); })); });
(void)({ const Value t164319[] = {K_71149, x_71157, Value(y_71158), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_71156) * num(({ const Value t164320[] = {K_71149}; call(G.eve3_2639, undefined, t164320, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164319, uint32_t(6)); });
(void)({ const Value t164324 = ({ const Value t164321 = K_71149; ({ const Value t164322[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_71156 * num(({ const Value t164323[] = {K_71149}; call(G.eve3_2639, undefined, t164323, uint32_t(1)); }))))}; invoke(t164321, NM(188), SITE(107643), t164322, uint32_t(2)); }); }); set(c2_71152, NM(49), t164324, SITE(107644)); t164324; });
(void)({ const Value t164325 = c2_71152; ({ const Value t164326[] = {Value((num(x_71157) - 0.8)), Value((y_71158 - 0.8)), Value(1.6), Value(1.6)}; invoke(t164325, NM(235), SITE(107645), t164326, uint32_t(4)); }); });
}
} }
return undefined;
}
// crows 92875
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value K_71159 = c[0]; Value q2_71160 = c[1]; Value T4_71161 = c[2]; 
Value P14_71162 = ({ const Value t164327[] = {K_71159, T4_71161}; call(G.at7_2782, undefined, t164327, uint32_t(2)); }); double n3_71163 = (3.0 + double(i32((num(({ const Value t164328 = T4_71161; ({ const Value t164329[] = {Value(1.0)}; invoke(t164328, NM(97), SITE(107646), t164329, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_71164 = ({ const Value t164331 = ({ const Value t164330[] = {K_71159}; call(G.near6_1913, undefined, t164330, uint32_t(1)); }); ({ const Value t164332[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t164331, undefined, t164332, uint32_t(1)); }); });
{ double e_71165 = 0.0;
for (; (e_71165 < n3_71163); (e_71165 = (e_71165 + 1.0))) {
{
Value u_71166 = ({ double t164335 = (num(get(K_71159, NM(94), SITE(107647))) * 0.13); add(Value(t164335), ({ const Value t164334[] = {get(q2_71160, NM(78), SITE(107648)), Value(e_71165)}; call(G.hash_29, undefined, t164334, uint32_t(2)); })); }); double hop2_71167 = (Jpow(Jmax(0.0, std::sin(((num(u_71166) * G.TAU50_2618) * 3.0))), 8.0) * 0.16);
(void)({ const Value t164336[] = {P14_71162, Value((((num(({ const Value t164337[] = {get(q2_71160, NM(78), SITE(107649)), Value(e_71165), Value(2.0)}; call(G.hash_29, undefined, t164337, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_71166))))), Value((less(({ const Value t164338[] = {get(q2_71160, NM(78), SITE(107650)), Value(e_71165), Value(3.0)}; call(G.hash_29, undefined, t164338, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_71164, Value(hop2_71167)}; call(G.crowBird_2797, undefined, t164336, uint32_t(5)); });
}
} }
return undefined;
}
// mikoshi 92884
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value K_71168 = c[0]; Value q2_71169 = c[1]; Value T4_71170 = c[2]; 
double dir_71171 = (less(({ const Value t164339 = T4_71170; ({ const Value t164340[] = {Value(1.0)}; invoke(t164339, NM(97), SITE(107651), t164340, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t164344 = listOf(({ const Value t164341[] = {get(K_71168, NM(94), SITE(107652)), Value(0.55), Value(60.0), Value((num(({ const Value t164342 = T4_71170; ({ const Value t164343[] = {Value(2.0)}; invoke(t164342, NM(97), SITE(107653), t164343, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_2690, undefined, t164341, uint32_t(5)); })); Value u_71172 = element(t164344, 0.0); Value a2_71173 = element(t164344, 1.0); Value g_71174 = get(get(K_71168, NM(99), SITE(107654)), NM(151), SITE(107655)); double bob_71175 = (0.07 * std::sin((num(get(K_71168, NM(94), SITE(107656))) * 6.2))); Value X_71176 = ({ Value t164345 = get(q2_71169, NM(81), SITE(107657)); add(t164345, Value((dir_71171 * num(u_71172)))); }); Value x_71177 = ({ const Value t164346 = K_71168; ({ const Value t164347[] = {X_71176, get(q2_71169, NM(74), SITE(107658))}; invoke(t164346, NM(260), SITE(107659), t164347, uint32_t(2)); }); }); Value y_71178 = ({ const Value t164348 = K_71168; ({ const Value t164349[] = {({ const Value t164350 = get(K_71168, NM(90), SITE(107660)); ({ const Value t164351[] = {X_71176}; invoke(t164350, NM(338), SITE(107661), t164351, uint32_t(1)); }); }), get(q2_71169, NM(74), SITE(107662))}; invoke(t164348, NM(261), SITE(107663), t164349, uint32_t(2)); }); }); Value P14_71179 = ({ const Value t164352[] = {K_71168, x_71177, Value((num(y_71178) - (bob_71175 * num(get(T4_71170, NM(191), SITE(107664)))))), get(T4_71170, NM(191), SITE(107665)), get(T4_71170, NM(196), SITE(107666)), Value(dir_71171)}; call(G.pen5_2630, undefined, t164352, uint32_t(6)); }); Value f3_71180 = ({ const Value t164353[] = {K_71168}; call(G.near6_1913, undefined, t164353, uint32_t(1)); }); Value gold_71181 = ({ const Value t164354[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_71180, undefined, t164354, uint32_t(1)); });
if (less(a2_71173, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t164356 = get(K_71168, NM(99), SITE(107667)); ({ const double t164355 = (num(g_71174) * num(a2_71173)); set(t164356, NM(151), Value(t164355), SITE(107668)); t164355; }); });
(void)({ const double t164357 = 0.9; set(get(K_71168, NM(99), SITE(107669)), NM(135), Value(t164357), SITE(107670)); t164357; });
Value coat3_71182 = ({ Value t164359 = listed({listed({TX(7873), TX(323)}), listed({TX(7874), TX(323)}), listed({TX(7875), TX(323)})}); element(t164359, ({ const Value t164358[] = {get(q2_71169, NM(78), SITE(107671)), Value(3.0)}; call(G.mod2_2693, undefined, t164358, uint32_t(2)); })); });
{ double j_71183 = 0.0;
for (; (j_71183 < 12.0); (j_71183 = (j_71183 + 1.0))) {
{
double e_71184 = ((-3.6) + (j_71183 * 0.62));
(void)({ const Value t164361 = K_71168; ({ const Value t164362[] = {add(X_71176, Value(e_71184)), add(get(q2_71169, NM(74), SITE(107672)), Value(0.5)), ({ Obj* t164363 = object(6); copyInto(t164363, ({ const Value t164364 = K_71168; ({ const Value t164365[] = {({ Value t164366 = get(q2_71169, NM(78), SITE(107673)); add(t164366, Value(j_71183)); })}; invoke(t164364, NM(323), SITE(107674), t164365, uint32_t(1)); }); })); t164363->put(NM(102), element(coat3_71182, 0.0)); t164363->put(NM(103), element(coat3_71182, 1.0)); t164363->put(NM(85), Value(dir_71171)); t164363->put(NM(79), Value(({ double t164367 = (num(get(K_71168, NM(94), SITE(107675))) * 3.1); (t164367 + (j_71183 * 0.9)); }))); t164363->put(NM(104), TX(68)); Value{t164363}; })}; invoke(t164361, NM(96), SITE(107676), t164362, uint32_t(3)); }); });
}
} }
(void)({ const Value t164368 = P14_71179; ({ const Value t164369[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t164370[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_71180, undefined, t164370, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P14_71179, NM(191), SITE(107677))))))}; invoke(t164368, NM(205), SITE(107678), t164369, uint32_t(3)); }); });
(void)({ const Value t164371 = P14_71179; ({ const Value t164372[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t164373[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_71180, undefined, t164373, uint32_t(1)); })}; invoke(t164371, NM(204), SITE(107679), t164372, uint32_t(5)); }); });
(void)({ const Value t164374 = P14_71179; ({ const Value t164375[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold_71181}; invoke(t164374, NM(204), SITE(107680), t164375, uint32_t(5)); }); });
(void)({ const Value t164376 = P14_71179; ({ const Value t164377[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t164378[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_71180, undefined, t164378, uint32_t(1)); }), Value(1.2)}; invoke(t164376, NM(205), SITE(107681), t164377, uint32_t(3)); }); });
(void)({ const Value t164379 = P14_71179; ({ const Value t164380[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t164381[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_71180, undefined, t164381, uint32_t(1)); })}; invoke(t164379, NM(456), SITE(107682), t164380, uint32_t(2)); }); });
(void)({ const Value t164382 = P14_71179; ({ const Value t164383[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold_71181}; invoke(t164382, NM(456), SITE(107683), t164383, uint32_t(2)); }); });
(void)({ const Value t164384 = P14_71179; ({ const Value t164385[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t164386[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_71180, undefined, t164386, uint32_t(1)); }), Value(1.4)}; invoke(t164384, NM(205), SITE(107684), t164385, uint32_t(3)); }); });
{ double j_71185 = 0.0;
for (; (j_71185 < 12.0); (j_71185 = (j_71185 + 1.0))) {
{
double e_71186 = ((-3.4) + (j_71185 * 0.62));
(void)({ const Value t164388 = K_71168; ({ const Value t164389[] = {add(X_71176, Value(e_71186)), Value((num(get(q2_71169, NM(74), SITE(107685))) - 0.3)), ({ Obj* t164390 = object(6); copyInto(t164390, ({ const Value t164391 = K_71168; ({ const Value t164392[] = {({ Value t164393 = add(get(q2_71169, NM(78), SITE(107686)), Value(30.0)); add(t164393, Value(j_71185)); })}; invoke(t164391, NM(323), SITE(107687), t164392, uint32_t(1)); }); })); t164390->put(NM(102), element(coat3_71182, 0.0)); t164390->put(NM(103), element(coat3_71182, 1.0)); t164390->put(NM(85), Value(dir_71171)); t164390->put(NM(79), Value(({ double t164394 = (num(get(K_71168, NM(94), SITE(107688))) * 3.1); (t164394 + (j_71185 * 1.1)); }))); t164390->put(NM(104), TX(68)); Value{t164390}; })}; invoke(t164388, NM(96), SITE(107689), t164389, uint32_t(3)); }); });
}
} }
(void)({ const Value t164395 = K_71168; ({ const Value t164396[] = {add(X_71176, Value((dir_71171 * 5.0))), get(q2_71169, NM(74), SITE(107690)), ({ Obj* t164397 = object(6); copyInto(t164397, ({ const Value t164398 = K_71168; ({ const Value t164399[] = {add(get(q2_71169, NM(78), SITE(107691)), Value(60.0))}; invoke(t164398, NM(323), SITE(107692), t164399, uint32_t(1)); }); })); t164397->put(NM(102), element(coat3_71182, 0.0)); t164397->put(NM(103), element(coat3_71182, 1.0)); t164397->put(NM(85), Value((-dir_71171))); t164397->put(NM(84), TX(940)); t164397->put(NM(94), Value((num(get(K_71168, NM(94), SITE(107693))) * 0.7))); Value{t164397}; })}; invoke(t164395, NM(96), SITE(107694), t164396, uint32_t(3)); }); });
for (Walk t164400(listed({Value((-3.9)), Value(3.9)})); t164400.next();) { Value a3_71187 = t164400.now();
{
(void)({ const Value t164401 = P14_71179; ({ const Value t164402[] = {listed({listed({listed({a3_71187, Value(1.5)}), listed({a3_71187, Value(2.7)})})}), ({ const Value t164403[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71180, undefined, t164403, uint32_t(1)); }), Value(1.2)}; invoke(t164401, NM(205), SITE(107695), t164402, uint32_t(3)); }); });
(void)({ const Value t164404[] = {K_71168, P14_71179, a3_71187, Value(2.0), Value(0.42), Value(0.66), TX(2105)}; call(G.chochin_2652, undefined, t164404, uint32_t(7)); });
}
}
if (less(({ const Value t164405[] = {K_71168}; call(G.eve3_2639, undefined, t164405, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t164406[] = {K_71168, ({ const Value t164407 = P14_71179; ({ const Value t164408[] = {Value(0.0)}; invoke(t164407, NM(76), SITE(107696), t164408, uint32_t(1)); }); }), ({ const Value t164409 = P14_71179; ({ const Value t164410[] = {Value(1.9)}; invoke(t164409, NM(198), SITE(107697), t164410, uint32_t(1)); }); }), Value((6.0 * num(get(P14_71179, NM(191), SITE(107698))))), G.WARM21_2620, Value((0.7 * num(({ const Value t164411[] = {K_71168}; call(G.eve3_2639, undefined, t164411, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164406, uint32_t(6)); });
}
(void)({ const Value t164412[] = {K_71168, P14_71179, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2105)}; call(G.chochin_2652, undefined, t164412, uint32_t(7)); });
(void)({ const Value t164413 = P14_71179; ({ const Value t164414[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t164415[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71180, undefined, t164415, uint32_t(1)); }), Value(1.2)}; invoke(t164413, NM(205), SITE(107699), t164414, uint32_t(3)); }); });
(void)({ const Value t164416 = g_71174; set(get(K_71168, NM(99), SITE(107700)), NM(151), t164416, SITE(107701)); t164416; });
return undefined;
}
// lavender 93442
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value K_71587 = c[0]; Value q2_71588 = c[1]; Value T4_71589 = c[2]; 
(void)({ const Value t165600[] = {K_71587, q2_71588, T4_71589, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t165605 = ({ const Value t165601[] = {({ const Value t165602[] = {K_71587}; call(G.dayOf2_2627, undefined, t165602, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_28, undefined, t165601, uint32_t(3)); }); (num(t165605) * (1.0 - num(({ const Value t165603[] = {({ const Value t165604[] = {K_71587}; call(G.dayOf2_2627, undefined, t165604, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_28, undefined, t165603, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_2803, undefined, t165600, uint32_t(6)); });
return undefined;
}
// cyclists 93455
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value K_71598 = c[0]; Value q2_71599 = c[1]; Value T4_71600 = c[2]; 
double n3_71601 = (2.0 + double(i32((num(({ const Value t165626 = T4_71600; ({ const Value t165627[] = {Value(1.0)}; invoke(t165626, NM(97), SITE(108388), t165627, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_71602 = (less(({ const Value t165628 = T4_71600; ({ const Value t165629[] = {Value(2.0)}; invoke(t165628, NM(97), SITE(108389), t165629, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t165633 = listOf(({ const Value t165630[] = {get(K_71598, NM(94), SITE(108390)), Value(6.4), Value(170.0), Value((num(({ const Value t165631 = T4_71600; ({ const Value t165632[] = {Value(3.0)}; invoke(t165631, NM(97), SITE(108391), t165632, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_2690, undefined, t165630, uint32_t(5)); })); Value u_71603 = element(t165633, 0.0); Value a2_71604 = element(t165633, 1.0); Value g_71605 = get(get(K_71598, NM(99), SITE(108392)), NM(151), SITE(108393)); Value H5_71606 = get(get(K_71598, NM(90), SITE(108394)), NM(338), SITE(108395));
if (less(a2_71604, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t165635 = get(K_71598, NM(99), SITE(108396)); ({ const double t165634 = (num(g_71605) * num(a2_71604)); set(t165635, NM(151), Value(t165634), SITE(108397)); t165634; }); });
{ double j_71607 = 0.0;
for (; (j_71607 < n3_71601); (j_71607 = (j_71607 + 1.0))) {
(void)({ const Value t165637 = K_71598; ({ const Value t165638[] = {made(SHAPE(1777), {TX(1826), add(Value(700.0), ({ const Value t165639[] = {({ Value t165640 = get(q2_71599, NM(78), SITE(108398)); add(t165640, Value(j_71607)); }), Value(90.0)}; call(G.mod2_2693, undefined, t165639, uint32_t(2)); })), ({ Value t165641 = get(q2_71599, NM(81), SITE(108399)); add(t165641, Value((dir_71602 * (num(u_71603) - (j_71607 * 3.1))))); }), Value(dir_71602), Value((6.4 * dir_71602)), Value(1.8), ({ Value t165642 = listed({TX(535), TX(7929), TX(6608)}); element(t165642, Jmod(j_71607, 3.0)); }), Value(((num(u_71603) - (j_71607 * 3.1)) / 0.34))}), get(q2_71599, NM(74), SITE(108400)), H5_71606}; invoke(t165637, NM(1442), SITE(108401), t165638, uint32_t(3)); }); });
} }
(void)({ const Value t165643 = g_71605; set(get(K_71598, NM(99), SITE(108402)), NM(151), t165643, SITE(108403)); t165643; });
return undefined;
}
// add8 93581
Value w11764(const Call& c) { Globals& G = *now_; (void)c;     Value name_71695 = c[0]; Value q2_71696 = c[1]; Value can5_71697 = c[2]; 
for (Walk t165876(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t165876.next();) { Value k_71698 = t165876.now();
if (equal(Value(kindOf(element(q2_71696, k_71698))), TX(86))) {
(void)({ const Value t165878 = ({ const Value t165877[] = {element(q2_71696, k_71698)}; call(G.P28_2805, undefined, t165877, uint32_t(1)); }); put(q2_71696, k_71698, t165878); t165878; });
}
}
(void)({ const Value t165880 = G.CARS_574; const Value t165881 = name_71695; Value t165879 = element(t165880, t165881); if (!truthy(t165879)) { t165879 = q2_71696; put(t165880, t165881, t165879); } t165879; });
(void)({ const Value t165883 = G.CAN_606; const Value t165884 = name_71695; Value t165882 = element(t165883, t165884); if (!truthy(t165882)) { t165882 = can5_71697; put(t165883, t165884, t165882); } t165882; });
return undefined;
}
// fair4 93962
Value w11788(const Call& c) { Globals& G = *now_; (void)c;     Value e_71786 = c[0]; 
return ({ const Value t166097 = ({ const Value t166096[] = {e_71786}; call(G.day16_2823, undefined, t166096, uint32_t(1)); }); !truthy(t166097) ? t166097 : Value(less(get(get(e_71786, NM(91), SITE(108662)), NM(69), SITE(108663)), Value(0.15), 0)); });
}
// near8 95460
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value w_72160 = c[0]; Value X_72161 = c[1]; 
if (truthy(({ const bool t166709 = !equal(get(get(w_72160, NM(62), SITE(109103)), NM(1), SITE(109104)), TX(19)); t166709 ? Value(t166709) : get(w_72160, NM(63), SITE(109105)); }))) {
return G.NONE2_2889;
}
Value m3_72162 = ({ const Value t166710 = G.M2_2888; ({ const Value t166711[] = {w_72160}; invoke(t166710, NM(147), SITE(109106), t166711, uint32_t(1)); }); });
if (!truthy(m3_72162)) {
(void)({ const Value t166712 = G.M2_2888; ({ const Value t166713[] = {w_72160, (m3_72162 = construct(global(NM(369), SITE(109107)), nullptr, uint32_t(0)))}; invoke(t166712, NM(150), SITE(109108), t166713, uint32_t(2)); }); });
}
double k_72163 = std::floor((num(X_72161) / G.CELL8_2881));
Value l_72164 = ({ const Value t166714 = m3_72162; ({ const Value t166715[] = {Value(k_72163)}; invoke(t166714, NM(147), SITE(109109), t166715, uint32_t(1)); }); });
if (!truthy(l_72164)) {
{
if (less(get(m3_72162, NM(148), SITE(109110)), Value(400.0), 1)) {
(void)({ const Value t166716 = m3_72162; invoke(t166716, NM(149), SITE(109111), nullptr, uint32_t(0)); });
}
(void)({ const Value t166717 = m3_72162; ({ const Value t166718[] = {Value(k_72163), (l_72164 = ({ const Value t166719 = w_72160; ({ const Value t166720[] = {Value((({ double t166721 = (k_72163 * G.CELL8_2881); (t166721 - G.REACH3_2882); }) - 2.0)), Value((({ double t166722 = ((k_72163 + 1.0) * G.CELL8_2881); (t166722 + G.REACH3_2882); }) + 2.0)), TX(43)}; invoke(t166719, NM(83), SITE(109112), t166720, uint32_t(3)); }); }))}; invoke(t166717, NM(150), SITE(109113), t166718, uint32_t(2)); }); });
}
}
return l_72164;
}
// nose 95763
Value f11937(double g_72435, double N8_72436, double y02_72437, double y12_72438, double w2_72439, Value c3_72440, double h4_72381, Value L2_72375, double near11_72383, double back4_72384, Value m3_72380, Value U2_72378, Value V3_72379) { 
double a2_72441 = (g_72435 * (h4_72381 - N8_72436)); double z_72442 = (g_72435 * h4_72381); double q2_72443 = (g_72435 * (h4_72381 - (N8_72436 * 0.42))); double y2_72444 = (y12_72438 - ((y12_72438 - y02_72437) * 0.34));
for (Walk t167115(listed({listed({Value(a2_72441), Value(q2_72443), Value(y12_72438), Value(y2_72444)}), listed({Value(q2_72443), Value(z_72442), Value(y2_72444), Value((y02_72437 + 0.5))})})); t167115.next();) { const Value t167116 = listOf(t167115.now()); Value u0_72445 = element(t167116, 0.0); Value u1_72446 = element(t167116, 1.0); Value a1_72447 = element(t167116, 2.0); Value b1_72448 = element(t167116, 3.0);
{
double lo_72449 = 1.0;
(void)({ const Value t167117 = L2_72375; ({ const Value t167118[] = {f11929(u0_72445, Value(lo_72449), (near11_72383 * w2_72439), m3_72380, U2_72378, V3_72379), f11929(u1_72446, Value(lo_72449), (near11_72383 * w2_72439), m3_72380, U2_72378, V3_72379), f11929(u1_72446, b1_72448, ((near11_72383 * w2_72439) * 0.96), m3_72380, U2_72378, V3_72379), f11929(u0_72445, a1_72447, (near11_72383 * w2_72439), m3_72380, U2_72378, V3_72379), c3_72440, Value(3.0)}; invoke(t167117, NM(1588), SITE(109376), t167118, uint32_t(6)); }); });
(void)({ const Value t167119 = L2_72375; ({ const Value t167120[] = {f11929(u0_72445, a1_72447, (-w2_72439), m3_72380, U2_72378, V3_72379), f11929(u0_72445, a1_72447, w2_72439, m3_72380, U2_72378, V3_72379), f11929(u1_72446, b1_72448, (w2_72439 * 0.96), m3_72380, U2_72378, V3_72379), f11929(u1_72446, b1_72448, ((-w2_72439) * 0.96), m3_72380, U2_72378, V3_72379), f11930(c3_72440, 1.04), Value(3.0)}; invoke(t167119, NM(1588), SITE(109377), t167120, uint32_t(6)); }); });
}
}
if ((back4_72384 == g_72435)) {
(void)({ const Value t167121 = L2_72375; ({ const Value t167122[] = {f11929(Value(z_72442), Value(1.0), (-w2_72439), m3_72380, U2_72378, V3_72379), f11929(Value(z_72442), Value(1.0), w2_72439, m3_72380, U2_72378, V3_72379), f11929(Value(z_72442), Value((y02_72437 + 0.5)), (w2_72439 * 0.96), m3_72380, U2_72378, V3_72379), f11929(Value(z_72442), Value((y02_72437 + 0.5)), ((-w2_72439) * 0.96), m3_72380, U2_72378, V3_72379), f11930(c3_72440, 0.82), Value(3.0)}; invoke(t167121, NM(1588), SITE(109378), t167122, uint32_t(6)); }); });
}
return undefined;
}
// own5 96253
Value w11955(const Call& c) { (void)c;     Value l_72561 = restArgs(c, 0); 
return ({ const Value t167237 = l_72561; ({ const Value t167238[] = {Value(function(w11956, "", 1, {}, 2))}; invoke(t167237, NM(41), SITE(109467), t167238, uint32_t(1)); }); });
}
// line8 96680
Value f12029(Value a2_72906, Value b_72907, Value every_72908, Value more7_72909) { if (missing(more7_72909)) more7_72909 = Value(array()); 
Value l_72910 = listed({a2_72906});
{ Value s2_72911 = Value((std::floor(((num(a2_72906) / num(every_72908)) + 1.001)) * num(every_72908)));
for (; ({ Value t167858 = s2_72911; less(t167858, Value((num(b_72907) - 0.01)), 0); }); (void)(s2_72911 = add(s2_72911, every_72908))) {
(void)({ const Value t167859 = l_72910; ({ const Value t167860[] = {s2_72911}; invoke(t167859, NM(5), SITE(109975), t167860, uint32_t(1)); }); });
} }
(void)({ const Value t167861 = l_72910; ({ const Value t167862[] = {b_72907}; invoke(t167861, NM(5), SITE(109976), t167862, uint32_t(1)); }); });
for (Walk t167863(more7_72909); t167863.next();) { Value m3_72912 = t167863.now();
if ((less(m3_72912, add(a2_72906, Value(0.3)), 1) && less(m3_72912, Value((num(b_72907) - 0.3)), 0))) {
(void)({ const Value t167864 = l_72910; ({ const Value t167865[] = {m3_72912}; invoke(t167864, NM(5), SITE(109977), t167865, uint32_t(1)); }); });
}
}
return ({ const Value t167868 = ({ const Value t167866 = l_72910; ({ const Value t167867[] = {Value(function(w12030, "", 2, {}, 2))}; invoke(t167866, NM(21), SITE(109978), t167867, uint32_t(1)); }); }); ({ const Value t167869[] = {Value(function(w12031, "", 3, {}, 2))}; invoke(t167868, NM(4), SITE(109979), t167869, uint32_t(1)); }); });
}
Value w12029(const Call& c) { (void)c;  return Value(f12029(c[0], c[1], c[2], c[3])); }
// add9 96709
Value w12035(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_72863 = c.fn->held_()[0]; const Value S03_72859 = c.fn->held_()[1]; const Value S110_72860 = c.fn->held_()[2]; const Value out7_72854 = c.fn->held_()[3];  Value q2_72933 = c[0]; Value a2_72934 = c[1]; Value b_72935 = c[2]; 
Value A3_72936 = ({ const Value t167882 = self; ({ const Value t167883[] = {q2_72933}; invoke(t167882, NM(1172), SITE(109995), t167883, uint32_t(1)); }); });
if (!truthy(({ const Value t167884 = sheets2_72863; ({ const Value t167885[] = {A3_72936}; invoke(t167884, NM(10), SITE(109996), t167885, uint32_t(1)); }); }))) {
{
(void)({ const Value t167886 = sheets2_72863; ({ const Value t167887[] = {A3_72936}; invoke(t167886, NM(432), SITE(109997), t167887, uint32_t(1)); }); });
({ const Value t167888 = A3_72936; const Value t167890 = get(t167888, NM(2902), SITE(109998)); const double t167891 = (num(t167890) + 1.0); set(t167888, NM(2902), Value(t167891), SITE(109999)); t167891; });
}
}
{ double k_72937 = std::floor((Jmax(num(a2_72934), num(S03_72859)) / G.CHUNK_2955));
for (; (({ double t167893 = k_72937; (t167893 * G.CHUNK_2955); }) < Jmin(num(b_72935), num(S110_72860))); (k_72937 = (k_72937 + 1.0))) {
(void)({ const Value t167894 = get(out7_72854, NM(413), SITE(110000)); ({ const Value t167895[] = {made(SHAPE(1802), {TX(7962), Value(true), A3_72936, Value(k_72937), Value((({ double t167896 = k_72937; (t167896 * G.CHUNK_2955); }) + 50.0)), ({ const Value t167897 = get(out7_72854, NM(83), SITE(110001)); ({ const Value t167898[] = {Value(function(w12036, "", 1, {}, 2))}; invoke(t167897, NM(4), SITE(110002), t167898, uint32_t(1)); }); })})}; invoke(t167894, NM(5), SITE(110003), t167895, uint32_t(1)); }); });
} }
return undefined;
}
// function 96745
Value w12053(const Call& c) { (void)c;     Value f3_72985 = c[0]; 
return Value((-num(get(f3_72985, NM(1628), SITE(110041)))));
}
// function 96978
Value w12108(const Call& c) { (void)c;     Value i_73316 = c[0]; 
return Value((equal(get(i_73316, NM(9), SITE(110260)), TX(17)) || (equal(get(i_73316, NM(9), SITE(110261)), TX(18)) && ({ Value t168533 = get(i_73316, NM(72), SITE(110262)); !equal(t168533, ({ 0.0; undefined; })); }))));
}
// one7 96995
Value f12118(Value p_73347) { 
double l_73348 = num(({ const Value t168561 = ({ const Value t168559 = global(NM(39), SITE(110281)); ({ Arr* t168560 = array(1); spread(t168560, p_73347); const Value t168560r = invoke(t168559, NM(1650), SITE(110282), t168560->a, uint32_t(t168560->n)); keep(t168560); t168560r; }); }); truthy(t168561) ? t168561 : Value(1.0); }));
return ({ const Value t168562 = p_73347; ({ const Value t168563[] = {Value(function(w12119, "", 1, {Value(l_73348)}, 2))}; invoke(t168562, NM(41), SITE(110283), t168563, uint32_t(1)); }); });
}
// o 97145
Value w12164(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73568 = c.fn->held_()[0]; const Value z_73570 = c.fn->held_()[1];  Value f3_73581 = c[0]; 
return ({ const Value t168822 = self; ({ const Value t168823[] = {get(Q_73568, NM(77), SITE(110466)), f3_73581, z_73570}; invoke(t168822, NM(367), SITE(110467), t168823, uint32_t(3)); }); });
}
// u 97581
double f12249(Value m3_73980, Value d_73959, Value e_73958, Value N8_73949) { 
return (num(({ Value t169423 = get(d_73959, NM(0), SITE(111035)); add(t169423, Value(({ double t169422 = ({ Value t169421 = (truthy(get(e_73958, NM(953), SITE(111038))) ? Value((num(({ Value t169420 = element(get(d_73959, NM(204), SITE(111036)), 0.0); add(t169420, element(get(d_73959, NM(204), SITE(111037)), 2.0)); })) - num(m3_73980))) : m3_73980); (num(t169421) - num(element(get(d_73959, NM(204), SITE(111039)), 0.0))); }); (t169422 * num(get(d_73959, NM(524), SITE(111040)))); }))); })) / num(N8_73949));
}
// here3 97632
bool f12265(Value s2_74058, double a2_74028, double b_74029) { 
return (less(s2_74058, Value(a2_74028), 3) && less(s2_74058, Value(b_74029), 0));
}
// u 97665
Value w12270(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_74090 = c.fn->held_()[0];  Value m3_74100 = c[0]; 
return Value(({ Value t169528 = ({ Value t169527 = get(d_74090, NM(0), SITE(111133)); add(t169527, Value(({ double t169526 = (num(m3_74100) - num(element(get(d_74090, NM(204), SITE(111134)), 0.0))); (t169526 * num(get(d_74090, NM(524), SITE(111135)))); }))); }); (num(t169528) / num(get(self, NM(2914), SITE(111136)))); }));
}
// data 98161
Value w12296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t169722[] = {get(self, NM(169), SITE(111267)), Value(0.0), Value((num(get(self, NM(86), SITE(111268))) * 32.0))}; construct(global(NM(1144), SITE(111269)), t169722, uint32_t(3)); });
}
// near 98878
Value w12327(const Call& c) { Globals& G = *now_; (void)c;      
return G.near9_3086;
}
// function 100353
Value w12431(const Call& c) { (void)c;   const Value sh2_74730 = c.fn->held_()[0];  Value v_74733 = c[0]; 
return Value((num(v_74733) * num(sh2_74730)));
}
// S37 100599
Value f12482(double h0_74965, double h1_74966, Value col_74967, double off3_74968, double off1_74969, Value L2_74925, Value A3_74962, Value B8_74963, Value C3_74934, Value g_74947, Value at11_74926, Value o_74950, Value side7_74946) { if (missing(off3_74968)) off3_74968 = 0.0; if (missing(off1_74969)) off1_74969 = off3_74968; 
return ({ const Value t171444 = L2_74925; ({ const Value t171445[] = {f12481(A3_74962, off3_74968, h0_74965, C3_74934, g_74947, at11_74926, o_74950, side7_74946), f12481(B8_74963, off3_74968, h0_74965, C3_74934, g_74947, at11_74926, o_74950, side7_74946), f12481(B8_74963, off1_74969, h1_74966, C3_74934, g_74947, at11_74926, o_74950, side7_74946), f12481(A3_74962, off1_74969, h1_74966, C3_74934, g_74947, at11_74926, o_74950, side7_74946), col_74967, Value(3.0)}; invoke(t171444, NM(1588), SITE(112599), t171445, uint32_t(6)); }); });
}
// terrace 100988
Value w12539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75344 = c[0]; Value out7_75345 = c[1]; 
Value c2_75346 = get(i_75344, NM(1653), SITE(113535)); Value L2_75347 = ({ const Value t172201[] = {Value(60.0)}; construct(G.Heap_3123, t172201, uint32_t(1)); }); Value sg_75348 = get(i_75344, NM(77), SITE(113536)); Value F6_75349 = get(i_75344, NM(161), SITE(113537)); double x02_75350 = (num(({ Value t172202 = get(i_75344, NM(367), SITE(113538)); add(t172202, get(c2_75346, NM(297), SITE(113539))); })) - 0.5); Value x12_75351 = add(({ Value t172203 = get(i_75344, NM(367), SITE(113540)); add(t172203, get(c2_75346, NM(597), SITE(113541))); }), Value(0.5)); Value p0_75352 = ({ const Value t172204 = self; ({ const Value t172205[] = {get(i_75344, NM(76), SITE(113542)), out7_75345}; invoke(t172204, NM(199), SITE(113543), t172205, uint32_t(2)); }); }); Value C3_75353 = ({ const Value t172206 = self; ({ const Value t172207[] = {get(({ const Value t172208 = self; ({ const Value t172209[] = {get(i_75344, NM(76), SITE(113544)), ({ const Value t172210 = self; ({ const Value t172211[] = {p0_75352, get(i_75344, NM(367), SITE(113545))}; invoke(t172210, NM(2885), SITE(113546), t172211, uint32_t(2)); }); }), F6_75349, sg_75348}; invoke(t172208, NM(1631), SITE(113547), t172209, uint32_t(4)); }); }), NM(99), SITE(113548))}; invoke(t172206, NM(245), SITE(113549), t172207, uint32_t(1)); }); });
Value land_75355 = Value(function(w12541, "land", 2, {out7_75345, sg_75348, self}, 2)); Value pt_75356 = Value(function(w12542, "pt", 3, {out7_75345, self}, 2)); Value W6_75357 = Value(function(w12543, "W6", 2, {}, 2));
double n3_75359 = 6.0; double near11_75360 = (num(get(i_75344, NM(76), SITE(113550))) - 1.6); Value far6_75361 = add(get(i_75344, NM(76), SITE(113551)), Value(7.0));
{ double e_75387 = 0.0;
for (; (e_75387 < n3_75359); (e_75387 = (e_75387 + 1.0))) {
{
Value a2_75388 = ({ const Value t172213[] = {Value(x02_75350), x12_75351, Value((e_75387 / n3_75359))}; call(G.mix_26, undefined, t172213, uint32_t(3)); }); Value b_75389 = ({ const Value t172214[] = {Value(x02_75350), x12_75351, Value(((e_75387 + 1.0) / n3_75359))}; call(G.mix_26, undefined, t172214, uint32_t(3)); });
(void)({ Value t172215 = listed({Value(near11_75360), a2_75388, F6_75349}); Value t172216 = listed({Value(near11_75360), b_75389, F6_75349}); Value t172217 = listed({far6_75361, b_75389, F6_75349}); f12544(t172215, t172216, t172217, listed({far6_75361, a2_75388, F6_75349}), 1.03, L2_75347, pt_75356, C3_75353, W6_75357); });
(void)({ Value t172218 = f12546(Value(near11_75360), a2_75388, (-1.0), Value(0.0), F6_75349, land_75355); Value t172219 = f12546(Value(near11_75360), b_75389, (-1.0), Value(0.0), F6_75349, land_75355); Value t172220 = listed({Value(near11_75360), b_75389, F6_75349}); f12544(t172218, t172219, t172220, listed({Value(near11_75360), a2_75388, F6_75349}), 0.9, L2_75347, pt_75356, C3_75353, W6_75357); });
}
} }
for (Walk t172221(listed({listed({Value(x02_75350), Value((-1.0))}), listed({x12_75351, Value(1.0)})})); t172221.next();) { const Value t172222 = listOf(t172221.now()); Value x_75390 = element(t172222, 0.0); Value d_75391 = element(t172222, 1.0);
{
Value a2_75392 = f12546(Value(near11_75360), x_75390, 0.0, d_75391, F6_75349, land_75355); Value b_75393 = f12546(far6_75361, x_75390, 0.0, d_75391, F6_75349, land_75355);
(void)({ Value t172223 = listed({far6_75361, x_75390, F6_75349}); Value t172224 = listed({Value(near11_75360), x_75390, F6_75349}); f12544(a2_75392, b_75393, t172223, t172224, (less(d_75391, Value(0.0), 0) ? 0.84 : 0.98), L2_75347, pt_75356, C3_75353, W6_75357); });
Value q2_75394 = f12546(Value(near11_75360), x_75390, (-1.0), Value(0.0), F6_75349, land_75355);
(void)({ Value t172225 = listed({Value(near11_75360), x_75390, F6_75349}); f12544(q2_75394, a2_75392, t172225, listed({Value(near11_75360), x_75390, F6_75349}), 0.88, L2_75347, pt_75356, C3_75353, W6_75357); });
}
}
(void)({ const Value t172229 = ({ const Value t172226 = get(self, NM(278), SITE(113552)); ({ const Value t172227[] = {TX(2289), ({ const Value t172228 = L2_75347; invoke(t172228, NM(594), SITE(113553), nullptr, uint32_t(0)); })}; invoke(t172226, NM(1659), SITE(113554), t172227, uint32_t(2)); }); }); set(i_75344, NM(213), t172229, SITE(113555)); t172229; });
return undefined;
}
// nums2 101613
Value w12609(const Call& c) { (void)c;     Value d_75787 = c[0]; 
return ({ const Value t173194 = ({ const Value t173193 = ({ const Value t173191 = d_75787; ({ const Value t173192[] = {regex(TX(6193), "g")}; invoke(t173191, NM(1014), SITE(114538), t173192, uint32_t(1)); }); }); truthy(t173193) ? t173193 : Value(array()); }); ({ const Value t173195[] = {global(NM(1012), SITE(114539))}; invoke(t173194, NM(41), SITE(114540), t173195, uint32_t(1)); }); });
}
// pane4 103468
Value w12719(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76134 = c[0]; Value d_76135 = c[1]; Value y02_76136 = c[2]; Value y12_76137 = c[3]; Value t174088 = c[4]; if (t174088.undef()) t174088 = Value(1.2); Value f3_76138 = t174088; 
(void)({ const Value t174089 = P14_76134; ({ const Value t174090[] = {d_76135, Value((2.0 * num(f3_76138))), TX(1408), Value(1.0)}; invoke(t174089, NM(1709), SITE(114856), t174090, uint32_t(4)); }); });
(void)({ const Value t174091 = P14_76134; ({ const Value t174092[] = {d_76135, y02_76136, y12_76137, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3172})})}; invoke(t174091, NM(1710), SITE(114857), t174092, uint32_t(4)); }); });
return undefined;
}
// first 107225
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76839 = c[0]; 
(void)({ const Value t178271[] = {P14_76839, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire_3277, undefined, t178271, uint32_t(4)); });
Value d_76840 = ({ const Value t178272[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3162, undefined, t178272, uint32_t(5)); });
(void)({ const Value t178273 = P14_76839; ({ const Value t178274[] = {d_76840, TX(2318)}; invoke(t178273, NM(154), SITE(116126), t178274, uint32_t(2)); }); });
(void)({ const Value t178275 = P14_76839; ({ const Value t178276[] = {d_76840, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178275, NM(192), SITE(116127), t178276, uint32_t(4)); }); });
(void)({ const Value t178277 = P14_76839; ({ const Value t178278[] = {d_76840, Value(0.6), TX(1408), Value(0.7)}; invoke(t178277, NM(156), SITE(116128), t178278, uint32_t(4)); }); });
(void)({ const Value t178279 = P14_76839; ({ const Value t178280[] = {({ const Value t178281[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3162, undefined, t178281, uint32_t(4)); }), TX(2336)}; invoke(t178279, NM(169), SITE(116129), t178280, uint32_t(2)); }); });
(void)({ const Value t178282 = P14_76839; ({ const Value t178283[] = {({ const Value t178284[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3163, undefined, t178284, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t178282, NM(169), SITE(116130), t178283, uint32_t(3)); }); });
return undefined;
}
// rear 111489
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77898 = c[0]; 
Value st4_77899 = ({ const Value t186602[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box5_3321, undefined, t186602, uint32_t(4)); });
(void)({ const Value t186603 = P14_77898; ({ const Value t186604[] = {st4_77899, TX(1407)}; invoke(t186603, NM(169), SITE(118924), t186604, uint32_t(2)); }); });
(void)({ const Value t186605 = P14_77898; ({ const Value t186606[] = {({ const Value t186607[] = {TX(9875)}; call(G.shut_3318, undefined, t186607, uint32_t(1)); }), TX(1407)}; invoke(t186605, NM(169), SITE(118925), t186606, uint32_t(2)); }); });
(void)({ const Value t186608[] = {P14_77898, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_3341, undefined, t186608, uint32_t(5)); });
(void)({ const Value t186609 = P14_77898; ({ const Value t186610[] = {({ const Value t186611[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_3320, undefined, t186611, uint32_t(4)); }), TX(1408)}; invoke(t186609, NM(169), SITE(118926), t186610, uint32_t(2)); }); });
(void)({ const Value t186612 = P14_77898; ({ const Value t186613[] = {({ const Value t186614[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_3320, undefined, t186614, uint32_t(4)); }), Value(0.8), TX(2317), Value(0.9)}; invoke(t186612, NM(1709), SITE(118927), t186613, uint32_t(4)); }); });
(void)({ const Value t186615 = P14_77898; ({ const Value t186616[] = {TX(9876), Value(1.8), TX(1407), Value(1.0)}; invoke(t186615, NM(1709), SITE(118928), t186616, uint32_t(4)); }); });
(void)({ const Value t186617 = P14_77898; ({ const Value t186618[] = {TX(9877), Value(1.8), TX(1407), Value(1.0)}; invoke(t186617, NM(1709), SITE(118929), t186618, uint32_t(4)); }); });
(void)({ const Value t186619 = P14_77898; ({ const Value t186620[] = {({ const Value t186621[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3321, undefined, t186621, uint32_t(5)); }), TX(1407)}; invoke(t186619, NM(169), SITE(118930), t186620, uint32_t(2)); }); });
(void)({ const Value t186622 = P14_77898; ({ const Value t186623[] = {({ const Value t186624[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box5_3321, undefined, t186624, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t186622, NM(1710), SITE(118931), t186623, uint32_t(4)); }); });
(void)({ const Value t186625 = P14_77898; ({ const Value t186626[] = {({ const Value t186627[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3321, undefined, t186627, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.6)}; invoke(t186625, NM(1709), SITE(118932), t186626, uint32_t(4)); }); });
(void)({ const Value t186628 = P14_77898; ({ const Value t186629[] = {({ const Value t186630[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box5_3321, undefined, t186630, uint32_t(4)); }), TX(1408)}; invoke(t186628, NM(154), SITE(118933), t186629, uint32_t(2)); }); });
(void)({ const Value t186631 = P14_77898; ({ const Value t186632[] = {({ const Value t186633[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box5_3321, undefined, t186633, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t186631, NM(154), SITE(118934), t186632, uint32_t(2)); }); });
(void)({ const Value t186634 = P14_77898; ({ const Value t186635[] = {({ const Value t186636[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3320, undefined, t186636, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t186634, NM(192), SITE(118935), t186635, uint32_t(4)); }); });
(void)({ const Value t186637 = P14_77898; ({ const Value t186638[] = {({ const Value t186639[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3320, undefined, t186639, uint32_t(3)); }), Value(0.6), TX(1408), Value(0.8)}; invoke(t186637, NM(156), SITE(118936), t186638, uint32_t(4)); }); });
(void)({ const Value t186640 = P14_77898; ({ const Value t186641[] = {({ const Value t186642[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_3320, undefined, t186642, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t186640, NM(156), SITE(118937), t186641, uint32_t(4)); }); });
(void)({ const Value t186643 = P14_77898; ({ const Value t186644[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t186643, NM(513), SITE(118938), t186644, uint32_t(3)); }); });
(void)({ const Value t186645 = P14_77898; ({ const Value t186646[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t186645, NM(513), SITE(118939), t186646, uint32_t(3)); }); });
Value b_77900 = ({ const Value t186647[] = {G.E15_3364}; call(G.half2_3316, undefined, t186647, uint32_t(1)); });
(void)({ const Value t186648 = P14_77898; ({ const Value t186649[] = {b_77900}; invoke(t186648, NM(154), SITE(118940), t186649, uint32_t(1)); }); });
(void)({ const Value t186650 = P14_77898; ({ const Value t186651[] = {b_77900, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1621), Value(0.65)}), listed({Value(0.12), TX(1621), Value(0.2)}), listed({Value(0.5), TX(1430), Value(0.0)}), listed({Value(0.85), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t186650, NM(192), SITE(118941), t186651, uint32_t(4)); }); });
(void)({ const Value t186652 = P14_77898; ({ const Value t186653[] = {b_77900, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1621), Value(0.72)}), listed({Value(0.05), TX(1621), Value(0.3)}), listed({Value(0.11), TX(1621), Value(0.0)}), listed({Value(0.89), TX(1621), Value(0.0)}), listed({Value(0.95), TX(1621), Value(0.3)}), listed({Value(1.0), TX(1621), Value(0.72)})})}; invoke(t186652, NM(1708), SITE(118942), t186653, uint32_t(4)); }); });
(void)({ const Value t186654 = P14_77898; ({ const Value t186655[] = {b_77900, Value(0.9), TX(2299), Value(0.75)}; invoke(t186654, NM(156), SITE(118943), t186655, uint32_t(4)); }); });
(void)({ const Value t186656 = P14_77898; ({ const Value t186657[] = {({ const Value t186658[] = {TX(9878)}; call(G.arch_3317, undefined, t186658, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t186656, NM(156), SITE(118944), t186657, uint32_t(4)); }); });
(void)({ const Value t186659 = P14_77898; ({ const Value t186660[] = {({ const Value t186661[] = {TX(9879)}; call(G.run4_3319, undefined, t186661, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.45)}; invoke(t186659, NM(1709), SITE(118945), t186660, uint32_t(4)); }); });
{ double x_77903 = 6.0;
for (; (x_77903 < 102.0); (void)(x_77903 = (x_77903 + 9.6))) {
(void)({ const Value t186663 = P14_77898; ({ const Value t186664[] = {glue({TX(2295), ({ const Value t186665[] = {Value(x_77903)}; call(G.R_3312, undefined, t186665, uint32_t(1)); }), TX(9880)}), Value(1.0), TX(2299), Value(0.4)}; invoke(t186663, NM(1709), SITE(118946), t186664, uint32_t(4)); }); });
} }
Value d_77901 = ({ const Value t186666[] = {TX(9881)}; call(G.half2_3316, undefined, t186666, uint32_t(1)); });
(void)({ const Value t186667 = P14_77898; ({ const Value t186668[] = {d_77901, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t186667, NM(154), SITE(118947), t186668, uint32_t(2)); }); });
(void)({ const Value t186669 = P14_77898; ({ const Value t186670[] = {d_77901, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186669, NM(192), SITE(118948), t186670, uint32_t(4)); }); });
(void)({ const Value t186671 = P14_77898; ({ const Value t186672[] = {({ const Value t186673[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3321, undefined, t186673, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t186671, NM(154), SITE(118949), t186672, uint32_t(2)); }); });
(void)({ const Value t186674 = P14_77898; ({ const Value t186675[] = {({ const Value t186676[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3321, undefined, t186676, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186674, NM(192), SITE(118950), t186675, uint32_t(4)); }); });
(void)({ const Value t186677 = P14_77898; ({ const Value t186678[] = {({ const Value t186679[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3321, undefined, t186679, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.7)}; invoke(t186677, NM(156), SITE(118951), t186678, uint32_t(4)); }); });
(void)({ const Value t186680 = P14_77898; ({ const Value t186681[] = {TX(9882), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t186680, NM(1709), SITE(118952), t186681, uint32_t(4)); }); });
Value f3_77902 = ({ const Value t186682[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box5_3321, undefined, t186682, uint32_t(5)); });
(void)({ const Value t186683 = P14_77898; ({ const Value t186684[] = {f3_77902, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186683, NM(169), SITE(118953), t186684, uint32_t(2)); }); });
(void)({ const Value t186685 = P14_77898; ({ const Value t186686[] = {f3_77902, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186685, NM(1710), SITE(118954), t186686, uint32_t(4)); }); });
(void)({ const Value t186687 = P14_77898; ({ const Value t186688[] = {f3_77902, Value(0.6), TX(1408), Value(0.8)}; invoke(t186687, NM(1709), SITE(118955), t186688, uint32_t(4)); }); });
(void)({ const Value t186689 = P14_77898; ({ const Value t186690[] = {({ const Value t186691[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box5_3321, undefined, t186691, uint32_t(5)); }), TX(2317)}; invoke(t186689, NM(169), SITE(118956), t186690, uint32_t(2)); }); });
(void)({ const Value t186692 = P14_77898; ({ const Value t186693[] = {({ const Value t186694[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box5_3321, undefined, t186694, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t186692, NM(1710), SITE(118957), t186693, uint32_t(4)); }); });
(void)({ const Value t186695 = P14_77898; ({ const Value t186696[] = {({ const Value t186697[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box5_3321, undefined, t186697, uint32_t(5)); }), TX(1408)}; invoke(t186695, NM(169), SITE(118958), t186696, uint32_t(2)); }); });
(void)({ const Value t186698 = P14_77898; ({ const Value t186699[] = {TX(2329), ({ const Value t186700[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186700, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t186698, NM(217), SITE(118959), t186699, uint32_t(3)); }); });
(void)({ const Value t186701 = P14_77898; ({ const Value t186702[] = {TX(1711), ({ const Value t186703[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186703, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t186701, NM(217), SITE(118960), t186702, uint32_t(3)); }); });
(void)({ const Value t186704[] = {P14_77898, ({ const Value t186705[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186705, uint32_t(3)); })}; call(G.redTurn_3339, undefined, t186704, uint32_t(2)); });
(void)({ const Value t186706 = P14_77898; ({ const Value t186707[] = {TX(23), ({ const Value t186708[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186708, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t186706, NM(217), SITE(118961), t186707, uint32_t(3)); }); });
(void)({ const Value t186709 = P14_77898; ({ const Value t186710[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t186709, NM(542), SITE(118962), t186710, uint32_t(4)); }); });
return undefined;
}
// ring5 111672
Value f13211(Value x_77936, double y_77937, double r_77938, Value a2_77939, Value P14_77928) { Globals& G = *now_; 
(void)({ const Value t187013 = P14_77928; ({ const Value t187014[] = {({ const Value t187015[] = {x_77936, Value(y_77937), Value(r_77938)}; call(G.ov2_3320, undefined, t187015, uint32_t(3)); }), TX(1407)}; invoke(t187013, NM(154), SITE(119067), t187014, uint32_t(2)); }); });
(void)({ const Value t187016 = P14_77928; ({ const Value t187017[] = {({ const Value t187018[] = {x_77936, Value(y_77937), Value(r_77938)}; call(G.ov2_3320, undefined, t187018, uint32_t(3)); }), Value((y_77937 - r_77938)), Value((y_77937 + r_77938)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t187016, NM(192), SITE(119068), t187017, uint32_t(4)); }); });
(void)({ const Value t187019 = P14_77928; ({ const Value t187020[] = {({ const Value t187021[] = {x_77936, Value(y_77937), Value((r_77938 * 0.82))}; call(G.ov2_3320, undefined, t187021, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t187019, NM(154), SITE(119069), t187020, uint32_t(2)); }); });
return undefined;
}
// draw 112156
Value w13228(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78025 = c[0]; 
for (Walk t187889(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t187889.next();) { const Value t187890 = listOf(t187889.now()); Value x_78026 = element(t187890, 0.0); Value y_78027 = element(t187890, 1.0);
(void)({ const Value t187891 = P14_78025; ({ const Value t187892[] = {({ const Value t187893[] = {glue({x_78026, TX(25), y_78027, TX(10091)})}; call(G.run4_3319, undefined, t187893, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.9)}; invoke(t187891, NM(1709), SITE(119356), t187892, uint32_t(4)); }); });
}
(void)({ const Value t187894[] = {P14_78025, ({ const Value t187895[] = {TX(10092)}; call(G.run4_3319, undefined, t187895, uint32_t(1)); }), Value(2.8), TX(2317)}; call(G.tube6_3343, undefined, t187894, uint32_t(4)); });
(void)({ const Value t187896 = P14_78025; ({ const Value t187897[] = {TX(10093), Value(2.0), TX(1408), Value(0.8)}; invoke(t187896, NM(156), SITE(119357), t187897, uint32_t(4)); }); });
(void)({ const Value t187898 = P14_78025; ({ const Value t187899[] = {TX(10093), Value(1.5), TX(2317), Value(1.0)}; invoke(t187898, NM(156), SITE(119358), t187899, uint32_t(4)); }); });
(void)({ const Value t187900[] = {P14_78025, ({ const Value t187901[] = {TX(10094)}; call(G.run4_3319, undefined, t187901, uint32_t(1)); }), Value(1.2), TX(2317), Value(0.4)}; call(G.tube6_3343, undefined, t187900, uint32_t(5)); });
(void)({ const Value t187902 = P14_78025; ({ const Value t187903[] = {({ const Value t187904[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box5_3321, undefined, t187904, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t187902, NM(169), SITE(119359), t187903, uint32_t(2)); }); });
(void)({ const Value t187905 = P14_78025; ({ const Value t187906[] = {({ const Value t187907[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_3320, undefined, t187907, uint32_t(3)); }), TX(22)}; invoke(t187905, NM(169), SITE(119360), t187906, uint32_t(2)); }); });
(void)({ const Value t187908[] = {P14_78025, TX(10095), Value(5.2), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187908, uint32_t(5)); });
{ double x_78028 = 41.0;
for (; (x_78028 < 57.0); (void)(x_78028 = (x_78028 + 2.0))) {
(void)({ const Value t187910 = P14_78025; ({ const Value t187911[] = {glue({TX(2295), Value(x_78028), TX(25), ({ const Value t187912[] = {Value((6.2 - ((x_78028 - 39.0) * 0.21)))}; call(G.R_3312, undefined, t187912, uint32_t(1)); }), TX(10096)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t187910, NM(1709), SITE(119361), t187911, uint32_t(4)); }); });
} }
return undefined;
}
// function 112359
Value w13237(const Call& c) { (void)c;   const Value w_78074 = c.fn->held_()[0]; const Value p_78068 = c.fn->held_()[1];  Value j_78075 = c[0]; 
return Value((Jround((num(({ const Value t188237 = w_78074; ({ const Value t188238[] = {Value(function(w13238, "", 3, {p_78068, j_78075}, 2)), Value(0.0)}; invoke(t188237, NM(473), SITE(119475), t188238, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// front 113761
Value w13297(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78399 = c[0]; 
Value D9_78400 = ({ const Value t190568[] = {G.F23_3395}; call(G.sym_3368, undefined, t190568, uint32_t(1)); }); Value T4_78401 = (truthy(get(get(P14_78399, NM(80), SITE(120417)), NM(1025), SITE(120418))) ? TX(2349) : TX(1430));
(void)({ const Value t190569 = P14_78399; ({ const Value t190570[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t190569, NM(513), SITE(120419), t190570, uint32_t(3)); }); });
Value W6_78403 = TX(10673);
(void)({ const Value t190571 = P14_78399; ({ const Value t190572[] = {W6_78403, TX(1430)}; invoke(t190571, NM(154), SITE(120420), t190572, uint32_t(2)); }); });
(void)({ const Value t190573 = P14_78399; ({ const Value t190574[] = {W6_78403, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.6), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t190573, NM(192), SITE(120421), t190574, uint32_t(4)); }); });
(void)({ const Value t190575 = P14_78399; ({ const Value t190576[] = {W6_78403, Value(0.4), TX(2299), Value(0.7)}; invoke(t190575, NM(156), SITE(120422), t190576, uint32_t(4)); }); });
(void)({ const Value t190577 = P14_78399; ({ const Value t190578[] = {D9_78400, T4_78401}; invoke(t190577, NM(154), SITE(120423), t190578, uint32_t(2)); }); });
(void)f13298(D9_78400, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P14_78399);
(void)({ const Value t190579 = P14_78399; ({ const Value t190580[] = {TX(10674), TX(1430)}; invoke(t190579, NM(169), SITE(120424), t190580, uint32_t(2)); }); });
(void)({ const Value t190581 = P14_78399; ({ const Value t190582[] = {TX(10674), TX(1400), Value(0.35)}; invoke(t190581, NM(169), SITE(120425), t190582, uint32_t(3)); }); });
Value S37_78404 = TX(10675);
(void)({ const Value t190583 = P14_78399; ({ const Value t190584[] = {TX(10676), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t190583, NM(169), SITE(120426), t190584, uint32_t(2)); }); });
(void)({ const Value t190585[] = {P14_78399, S37_78404, TX(10677), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_3375, undefined, t190585, uint32_t(6)); });
Value V3_78405 = TX(10678);
(void)({ const Value t190586 = P14_78399; ({ const Value t190587[] = {V3_78405, TX(1430)}; invoke(t190586, NM(154), SITE(120427), t190587, uint32_t(2)); }); });
(void)({ const Value t190588 = P14_78399; ({ const Value t190589[] = {V3_78405, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t190588, NM(192), SITE(120428), t190589, uint32_t(4)); }); });
(void)({ const Value t190590 = P14_78399; ({ const Value t190591[] = {TX(10679), Value(0.8), TX(1408), Value(1.0)}; invoke(t190590, NM(156), SITE(120429), t190591, uint32_t(4)); }); });
(void)({ const Value t190592 = P14_78399; ({ const Value t190593[] = {TX(10680), Value(0.8), TX(1408), Value(0.9)}; invoke(t190592, NM(1709), SITE(120430), t190593, uint32_t(4)); }); });
for (Walk t190594(listed({Value(16.0), Value(34.0)})); t190594.next();) { Value x_78417 = t190594.now();
(void)({ const Value t190595 = P14_78399; ({ const Value t190596[] = {({ const Value t190597[] = {x_78417, Value((less(x_78417, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box6_3371, undefined, t190597, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t190595, NM(169), SITE(120431), t190596, uint32_t(3)); }); });
}
Value N8_78406 = TX(10681);
(void)({ const Value t190598 = P14_78399; ({ const Value t190599[] = {N8_78406, TX(1430)}; invoke(t190598, NM(154), SITE(120432), t190599, uint32_t(2)); }); });
(void)({ const Value t190600 = P14_78399; ({ const Value t190601[] = {N8_78406, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.4), TX(1400), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190600, NM(192), SITE(120433), t190601, uint32_t(4)); }); });
(void)({ const Value t190602 = P14_78399; ({ const Value t190603[] = {TX(10682), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t190602, NM(154), SITE(120434), t190603, uint32_t(2)); }); });
for (Walk t190604(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t190604.next();) { const Value t190605 = listOf(t190604.now()); Value x_78418 = element(t190605, 0.0); Value y_78419 = element(t190605, 1.0); Value u_78420 = element(t190605, 2.0); Value v_78421 = element(t190605, 3.0); Value n3_78422 = element(t190605, 4.0);
{ double i_78423 = 0.0;
for (; less(Value(i_78423), n3_78422, 0); (i_78423 = (i_78423 + 1.0))) {
{
double q2_78424 = (i_78423 / num(n3_78422)); double z_78425 = ((i_78423 + 0.62) / num(n3_78422));
(void)({ const Value t190607 = P14_78399; ({ const Value t190608[] = {glue({TX(2295), add(x_78418, Value(((num(u_78420) - num(x_78418)) * q2_78424))), TX(25), add(y_78419, Value(((num(v_78421) - num(y_78419)) * q2_78424))), TX(2296), add(x_78418, Value(((num(u_78420) - num(x_78418)) * z_78425))), TX(25), add(y_78419, Value(((num(v_78421) - num(y_78419)) * z_78425)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t190607, NM(1709), SITE(120435), t190608, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t190609 = P14_78399; ({ const Value t190610[] = {TX(10683), Value(0.5), TX(1408), Value(0.35)}; invoke(t190609, NM(1709), SITE(120436), t190610, uint32_t(4)); }); });
(void)f13298(TX(10684), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P14_78399);
(void)({ const Value t190611 = P14_78399; ({ const Value t190612[] = {TX(10685), TX(1408), Value(0.85)}; invoke(t190611, NM(169), SITE(120437), t190612, uint32_t(3)); }); });
Value L2_78407 = TX(10686);
(void)({ const Value t190613 = P14_78399; ({ const Value t190614[] = {L2_78407, TX(1408)}; invoke(t190613, NM(169), SITE(120438), t190614, uint32_t(2)); }); });
(void)({ const Value t190615 = P14_78399; ({ const Value t190616[] = {TX(10687), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t190615, NM(169), SITE(120439), t190616, uint32_t(2)); }); });
(void)({ const Value t190617 = P14_78399; ({ const Value t190618[] = {TX(10687), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1551), Value(0.14)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t190617, NM(1710), SITE(120440), t190618, uint32_t(4)); }); });
for (Walk t190619(listed({Value(73.0), Value(88.4)})); t190619.next();) { Value x_78426 = t190619.now();
{
(void)({ const Value t190620 = P14_78399; ({ const Value t190621[] = {({ const Value t190622[] = {x_78426, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_3370, undefined, t190622, uint32_t(4)); }), TX(2318)}; invoke(t190620, NM(169), SITE(120441), t190621, uint32_t(2)); }); });
(void)({ const Value t190623 = P14_78399; ({ const Value t190624[] = {TX(166), ({ const Value t190625[] = {x_78426, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_3370, undefined, t190625, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t190623, NM(217), SITE(120442), t190624, uint32_t(3)); }); });
(void)({ const Value t190626 = P14_78399; ({ const Value t190627[] = {glue({TX(2295), Value((num(x_78426) - 3.0)), TX(25), Value(31.2), TX(10688), x_78426, TX(10689), add(x_78426, Value(3.0)), TX(10690)}), Value(0.25), TX(2318), Value(0.6)}; invoke(t190626, NM(1709), SITE(120443), t190627, uint32_t(4)); }); });
}
}
(void)({ const Value t190628 = P14_78399; ({ const Value t190629[] = {TX(1711), ({ const Value t190630[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_3370, undefined, t190630, uint32_t(4)); })}; invoke(t190628, NM(217), SITE(120444), t190629, uint32_t(2)); }); });
(void)({ const Value t190631 = P14_78399; ({ const Value t190632[] = {L2_78407, Value(0.4), TX(1408), Value(0.8)}; invoke(t190631, NM(1709), SITE(120445), t190632, uint32_t(4)); }); });
for (Walk t190633(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t190633.next();) { const Value t190634 = listOf(t190633.now()); Value x_78427 = element(t190634, 0.0); Value y_78428 = element(t190634, 1.0);
(void)({ const Value t190635 = P14_78399; ({ const Value t190636[] = {({ const Value t190637[] = {x_78427, y_78428, Value(0.7)}; call(G.ell_3370, undefined, t190637, uint32_t(3)); }), TX(2336)}; invoke(t190635, NM(169), SITE(120446), t190636, uint32_t(2)); }); });
}
Value M6_78408 = TX(10691);
(void)({ const Value t190638 = P14_78399; ({ const Value t190639[] = {M6_78408, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t190638, NM(154), SITE(120447), t190639, uint32_t(2)); }); });
(void)({ const Value t190640 = P14_78399; ({ const Value t190641[] = {M6_78408, Value(0.4), TX(1408), Value(0.8)}; invoke(t190640, NM(156), SITE(120448), t190641, uint32_t(4)); }); });
(void)({ const Value t190642 = P14_78399; ({ const Value t190643[] = {TX(10692), TX(1408)}; invoke(t190642, NM(169), SITE(120449), t190643, uint32_t(2)); }); });
for (Walk t190644(listed({Value(11.6), Value(14.0)})); t190644.next();) { Value y_78429 = t190644.now();
(void)({ const Value t190645 = P14_78399; ({ const Value t190646[] = {glue({TX(10693), y_78429, TX(10694), add(y_78429, Value(0.3))}), Value(0.3), TX(2318), Value(0.5)}; invoke(t190645, NM(1709), SITE(120450), t190646, uint32_t(4)); }); });
}
(void)({ const Value t190647 = P14_78399; ({ const Value t190648[] = {TX(10695), TX(1408)}; invoke(t190647, NM(154), SITE(120451), t190648, uint32_t(2)); }); });
(void)({ const Value t190649 = P14_78399; ({ const Value t190650[] = {TX(10696), Value(0.4), TX(2318), Value(0.6)}; invoke(t190649, NM(156), SITE(120452), t190650, uint32_t(4)); }); });
(void)({ const Value t190651 = P14_78399; ({ const Value t190652[] = {TX(10697), TX(1430)}; invoke(t190651, NM(169), SITE(120453), t190652, uint32_t(2)); }); });
(void)({ const Value t190653 = P14_78399; ({ const Value t190654[] = {TX(10698), TX(1400), Value(0.5)}; invoke(t190653, NM(169), SITE(120454), t190654, uint32_t(3)); }); });
Value G14_78409 = TX(10699);
(void)({ const Value t190655 = P14_78399; ({ const Value t190656[] = {G14_78409, TX(1430)}; invoke(t190655, NM(169), SITE(120455), t190656, uint32_t(2)); }); });
(void)({ const Value t190657 = P14_78399; ({ const Value t190658[] = {G14_78409, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t190657, NM(1710), SITE(120456), t190658, uint32_t(4)); }); });
(void)({ const Value t190659 = P14_78399; ({ const Value t190660[] = {G14_78409, Value(0.35), TX(2299), Value(0.6)}; invoke(t190659, NM(1709), SITE(120457), t190660, uint32_t(4)); }); });
return undefined;
}
// sec3 113921
Value w13308(const Call& c) { (void)c;     Value p_78478 = c[0]; 
return ({ const Value t190837 = p_78478; ({ const Value t190838[] = {Value(function(w13309, "", 1, {}, 2))}; invoke(t190837, NM(41), SITE(120522), t190838, uint32_t(1)); }); });
}
// front 114847
Value w13356(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78719 = c[0]; 
(void)({ const Value t192499 = P14_78719; ({ const Value t192500[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t192499, NM(513), SITE(121149), t192500, uint32_t(3)); }); });
(void)({ const Value t192501 = P14_78719; ({ const Value t192502[] = {TX(11029), TX(1408)}; invoke(t192501, NM(154), SITE(121150), t192502, uint32_t(2)); }); });
(void)({ const Value t192503 = P14_78719; ({ const Value t192504[] = {TX(11010), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t192503, NM(156), SITE(121151), t192504, uint32_t(4)); }); });
(void)({ const Value t192505 = P14_78719; ({ const Value t192506[] = {TX(11030), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t192505, NM(169), SITE(121152), t192506, uint32_t(2)); }); });
Value O2_78720 = ({ const Value t192507[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_3400, undefined, t192507, uint32_t(1)); });
(void)({ const Value t192508[] = {P14_78719, O2_78720, Value(85.4), Value(111.0), made(SHAPE(1889), {Value(0.4), Value(0.34)})}; call(G.shell3_3404, undefined, t192508, uint32_t(5)); });
(void)({ const Value t192509[] = {P14_78719, ({ const Value t192510[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_3400, undefined, t192510, uint32_t(1)); }), ({ const Value t192511[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_3400, undefined, t192511, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_3405, undefined, t192509, uint32_t(6)); });
(void)({ const Value t192512 = P14_78719; ({ const Value t192513[] = {TX(11031), TX(1408)}; invoke(t192512, NM(169), SITE(121153), t192513, uint32_t(2)); }); });
(void)({ const Value t192514 = P14_78719; ({ const Value t192515[] = {TX(11032), Value(1.0), TX(1408), Value(1.0)}; invoke(t192514, NM(156), SITE(121154), t192515, uint32_t(4)); }); });
(void)({ const Value t192516[] = {P14_78719, TX(11033), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(0.75), TX(1400), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t192516, uint32_t(5)); });
(void)({ const Value t192517 = P14_78719; ({ const Value t192518[] = {TX(11034), Value(0.4), TX(2299), Value(0.4)}; invoke(t192517, NM(1709), SITE(121155), t192518, uint32_t(4)); }); });
(void)({ const Value t192519 = P14_78719; ({ const Value t192520[] = {({ const Value t192521[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_3400, undefined, t192521, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1339), Value(0.6)}), listed({Value(0.35), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t192519, NM(192), SITE(121156), t192520, uint32_t(4)); }); });
for (Walk t192522(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t192522.next();) { const Value t192523 = listOf(t192522.now()); Value a2_78722 = element(t192523, 0.0); Value b_78723 = element(t192523, 1.0); Value c2_78724 = element(t192523, 2.0); Value d_78725 = element(t192523, 3.0);
{
(void)({ const Value t192524 = P14_78719; ({ const Value t192525[] = {glue({TX(2295), a2_78722, TX(11035), b_78723, TX(11035), d_78725, TX(11036), c2_78724, TX(11037)}), Value(0.35), TX(2299), Value(0.6)}; invoke(t192524, NM(1709), SITE(121157), t192525, uint32_t(4)); }); });
{ double i_78726 = 0.0;
for (; (i_78726 < 8.0); (i_78726 = (i_78726 + 1.0))) {
{
double y_78727 = (65.4 + (i_78726 * 1.2)); double t_78728 = ((y_78727 - 64.4) / 10.6); Value l_78729 = add(add(a2_78722, Value(((num(c2_78724) - num(a2_78722)) * t_78728))), Value(1.0)); double r_78730 = (num(add(b_78723, Value(((num(d_78725) - num(b_78723)) * t_78728)))) - 1.0);
(void)({ const Value t192527 = P14_78719; ({ const Value t192528[] = {glue({TX(2295), l_78729, TX(25), Value(y_78727), TX(2296), Value(r_78730), TX(25), Value(y_78727)}), Value(0.5), TX(1621), Value(0.8)}; invoke(t192527, NM(1709), SITE(121158), t192528, uint32_t(4)); }); });
(void)({ const Value t192529 = P14_78719; ({ const Value t192530[] = {glue({TX(2295), l_78729, TX(25), Value((y_78727 + 0.5)), TX(2296), Value(r_78730), TX(25), Value((y_78727 + 0.5))}), Value(0.25), TX(1339), Value(0.6)}; invoke(t192529, NM(1709), SITE(121159), t192530, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t192531 = P14_78719; ({ const Value t192532[] = {TX(11038), Value(0.35), TX(2299), Value(0.3)}; invoke(t192531, NM(1709), SITE(121160), t192532, uint32_t(4)); }); });
if (truthy(({ const Value t192534 = get(get(P14_78719, NM(80), SITE(121161)), NM(451), SITE(121162)); !truthy(t192534) ? t192534 : Value(!truthy(({ const Value t192533[] = {P14_78719, TX(166)}; call(G.on2_3406, undefined, t192533, uint32_t(2)); }))); }))) {
(void)({ const Value t192535 = get(get(P14_78719, NM(80), SITE(121163)), NM(451), SITE(121164)); ({ const Value t192536[] = {made(SHAPE(1861), {TX(166), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t192535, NM(5), SITE(121165), t192536, uint32_t(1)); }); });
}
if (truthy(({ const Value t192537[] = {P14_78719, TX(166)}; call(G.on2_3406, undefined, t192537, uint32_t(2)); }))) {
{
(void)({ const Value t192538 = P14_78719; ({ const Value t192539[] = {TX(11039), TX(1400)}; invoke(t192538, NM(169), SITE(121166), t192539, uint32_t(2)); }); });
(void)({ const Value t192540 = P14_78719; ({ const Value t192541[] = {({ const Value t192542[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_3402, undefined, t192542, uint32_t(5)); }), TX(1408)}; invoke(t192540, NM(169), SITE(121167), t192541, uint32_t(2)); }); });
(void)({ const Value t192543 = P14_78719; ({ const Value t192544[] = {TX(166), ({ const Value t192545[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_3402, undefined, t192545, uint32_t(5)); })}; invoke(t192543, NM(217), SITE(121168), t192544, uint32_t(2)); }); });
}
} else {
{
Value l_78731 = TX(11040);
(void)({ const Value t192546 = P14_78719; ({ const Value t192547[] = {l_78731, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t192546, NM(1710), SITE(121169), t192547, uint32_t(4)); }); });
(void)({ const Value t192548 = P14_78719; ({ const Value t192549[] = {l_78731, Value(0.5), TX(2299), Value(0.8)}; invoke(t192548, NM(1709), SITE(121170), t192549, uint32_t(4)); }); });
}
}
(void)({ const Value t192550 = P14_78719; ({ const Value t192551[] = {({ const Value t192552[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3400, undefined, t192552, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.7), TX(1400), Value(0.55)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t192550, NM(192), SITE(121171), t192551, uint32_t(4)); }); });
(void)({ const Value t192553 = P14_78719; ({ const Value t192554[] = {TX(11041), Value(0.6), TX(2299), Value(0.7)}; invoke(t192553, NM(156), SITE(121172), t192554, uint32_t(4)); }); });
(void)({ const Value t192555 = P14_78719; ({ const Value t192556[] = {TX(11042), Value(0.4), TX(2299), Value(0.6)}; invoke(t192555, NM(1709), SITE(121173), t192556, uint32_t(4)); }); });
Value g_78721 = ({ const Value t192557[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_3400, undefined, t192557, uint32_t(1)); });
(void)({ const Value t192558 = P14_78719; ({ const Value t192559[] = {g_78721, TX(1408)}; invoke(t192558, NM(154), SITE(121174), t192559, uint32_t(2)); }); });
(void)({ const Value t192560 = P14_78719; ({ const Value t192561[] = {g_78721, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t192560, NM(192), SITE(121175), t192561, uint32_t(4)); }); });
{ double x_78732 = (-35.0);
for (; (x_78732 < 36.0); (void)(x_78732 = (x_78732 + 2.2))) {
(void)({ const Value t192563 = P14_78719; ({ const Value t192564[] = {glue({TX(2295), Value(x_78732), TX(25), Value((33.4 + (Jmax(0.0, (std::fabs(x_78732) - 31.0)) * 1.6))), TX(2296), Value(x_78732), TX(11043)}), Value(0.3), TX(1408), Value(0.5)}; invoke(t192563, NM(156), SITE(121176), t192564, uint32_t(4)); }); });
} }
{ double y_78733 = 34.0;
for (; (y_78733 < 48.0); (void)(y_78733 = (y_78733 + 2.0))) {
(void)({ const Value t192566 = P14_78719; ({ const Value t192567[] = {glue({TX(11044), Value(y_78733), TX(11045), Value(y_78733)}), Value(0.3), TX(1408), Value(0.5)}; invoke(t192566, NM(156), SITE(121177), t192567, uint32_t(4)); }); });
} }
(void)({ const Value t192568 = P14_78719; ({ const Value t192569[] = {g_78721, Value(0.5), TX(2299), Value(0.7)}; invoke(t192568, NM(156), SITE(121178), t192569, uint32_t(4)); }); });
(void)({ const Value t192570 = P14_78719; ({ const Value t192571[] = {({ const Value t192572[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_3402, undefined, t192572, uint32_t(5)); }), TX(1408)}; invoke(t192570, NM(169), SITE(121179), t192571, uint32_t(2)); }); });
(void)({ const Value t192573 = P14_78719; ({ const Value t192574[] = {({ const Value t192575[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3402, undefined, t192575, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t192573, NM(169), SITE(121180), t192574, uint32_t(2)); }); });
(void)({ const Value t192576 = P14_78719; ({ const Value t192577[] = {({ const Value t192578[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3402, undefined, t192578, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1551), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t192576, NM(1710), SITE(121181), t192577, uint32_t(4)); }); });
{ double x_78734 = 42.8;
for (; (x_78734 < 55.0); (void)(x_78734 = (x_78734 + 1.5))) {
(void)({ const Value t192580 = P14_78719; ({ const Value t192581[] = {glue({TX(2295), Value(x_78734), TX(11046), Value(x_78734), TX(11047)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t192580, NM(1709), SITE(121182), t192581, uint32_t(4)); }); });
} }
(void)({ const Value t192582 = P14_78719; ({ const Value t192583[] = {TX(11048), TX(1408)}; invoke(t192582, NM(169), SITE(121183), t192583, uint32_t(2)); }); });
(void)({ const Value t192584 = P14_78719; ({ const Value t192585[] = {TX(1711), TX(11049), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t192584, NM(217), SITE(121184), t192585, uint32_t(3)); }); });
{ double i_78735 = 0.0;
for (; (i_78735 < 7.0); (i_78735 = (i_78735 + 1.0))) {
(void)({ const Value t192587 = P14_78719; ({ const Value t192588[] = {glue({TX(2295), Value((58.6 + (i_78735 * 1.6))), TX(10991), Value((58.8 + (i_78735 * 1.6))), TX(11050)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192587, NM(1709), SITE(121185), t192588, uint32_t(4)); }); });
} }
(void)({ const Value t192589 = P14_78719; ({ const Value t192590[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t192589, NM(542), SITE(121186), t192590, uint32_t(4)); }); });
return undefined;
}
// dash 115094
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78785 = c[0]; 
(void)({ const Value t192897 = P14_78785; ({ const Value t192898[] = {TX(11113), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t192897, NM(154), SITE(121308), t192898, uint32_t(2)); }); });
Value s2_78786 = TX(11114);
(void)({ const Value t192899 = P14_78785; ({ const Value t192900[] = {s2_78786, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t192899, NM(154), SITE(121309), t192900, uint32_t(2)); }); });
(void)({ const Value t192901 = P14_78785; ({ const Value t192902[] = {s2_78786, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t192901, NM(192), SITE(121310), t192902, uint32_t(4)); }); });
(void)({ const Value t192903 = P14_78785; ({ const Value t192904[] = {TX(11115), Value(0.5), TX(1408), Value(0.9)}; invoke(t192903, NM(156), SITE(121311), t192904, uint32_t(4)); }); });
(void)({ const Value t192905 = P14_78785; ({ const Value t192906[] = {({ const Value t192907[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_3402, undefined, t192907, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t192905, NM(154), SITE(121312), t192906, uint32_t(2)); }); });
{ double x_78789 = (-64.0);
for (; (x_78789 < (-33.0)); (void)(x_78789 = (x_78789 + 1.6))) {
(void)({ const Value t192909 = P14_78785; ({ const Value t192910[] = {glue({TX(2295), Value(x_78789), TX(11116), Value(x_78789), TX(11117)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t192909, NM(156), SITE(121313), t192910, uint32_t(4)); }); });
} }
(void)({ const Value t192911 = P14_78785; ({ const Value t192912[] = {({ const Value t192913[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_3402, undefined, t192913, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t192911, NM(154), SITE(121314), t192912, uint32_t(2)); }); });
{ double y_78790 = (-37.0);
for (; (y_78790 < (-30.6)); (void)(y_78790 = (y_78790 + 1.5))) {
(void)({ const Value t192915 = P14_78785; ({ const Value t192916[] = {glue({TX(10741), Value(y_78790), TX(11024), Value(y_78790)}), Value(0.35), TX(1408), Value(0.8)}; invoke(t192915, NM(156), SITE(121315), t192916, uint32_t(4)); }); });
} }
(void)({ const Value t192917 = P14_78785; ({ const Value t192918[] = {({ const Value t192919[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3402, undefined, t192919, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t192917, NM(154), SITE(121316), t192918, uint32_t(2)); }); });
(void)({ const Value t192920 = P14_78785; ({ const Value t192921[] = {({ const Value t192922[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3402, undefined, t192922, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t192920, NM(192), SITE(121317), t192921, uint32_t(4)); }); });
(void)({ const Value t192923 = P14_78785; ({ const Value t192924[] = {({ const Value t192925[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_3402, undefined, t192925, uint32_t(5)); }), TX(1408)}; invoke(t192923, NM(154), SITE(121318), t192924, uint32_t(2)); }); });
Value t_78787 = TX(11118);
(void)({ const Value t192926 = P14_78785; ({ const Value t192927[] = {t_78787, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t192926, NM(154), SITE(121319), t192927, uint32_t(2)); }); });
(void)({ const Value t192928 = P14_78785; ({ const Value t192929[] = {t_78787, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t192928, NM(156), SITE(121320), t192929, uint32_t(4)); }); });
Value f3_78788 = TX(11119);
(void)({ const Value t192930 = P14_78785; ({ const Value t192931[] = {f3_78788, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t192930, NM(154), SITE(121321), t192931, uint32_t(2)); }); });
(void)({ const Value t192932 = P14_78785; ({ const Value t192933[] = {f3_78788, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t192932, NM(192), SITE(121322), t192933, uint32_t(4)); }); });
(void)({ const Value t192934 = P14_78785; ({ const Value t192935[] = {f3_78788, Value(0.7), TX(2336), Value(0.9)}; invoke(t192934, NM(156), SITE(121323), t192935, uint32_t(4)); }); });
(void)({ const Value t192936 = P14_78785; ({ const Value t192937[] = {({ const Value t192938[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_3402, undefined, t192938, uint32_t(5)); }), TX(1408)}; invoke(t192936, NM(154), SITE(121324), t192937, uint32_t(2)); }); });
for (Walk t192939(listed({Value(16.6), Value(18.6)})); t192939.next();) { Value x_78791 = t192939.now();
(void)({ const Value t192940 = P14_78785; ({ const Value t192941[] = {({ const Value t192942[] = {x_78791, Value((-27.6)), Value(0.7)}; call(G.el_3403, undefined, t192942, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t192940, NM(154), SITE(121325), t192941, uint32_t(2)); }); });
}
for (Walk t192943(listed({Value((-33.0)), Value((-36.8))})); t192943.next();) { Value y_78792 = t192943.now();
{
(void)({ const Value t192944 = P14_78785; ({ const Value t192945[] = {({ const Value t192946[] = {Value(15.9), y_78792, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_3402, undefined, t192946, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t192944, NM(154), SITE(121326), t192945, uint32_t(2)); }); });
(void)({ const Value t192947 = P14_78785; ({ const Value t192948[] = {({ const Value t192949[] = {Value(16.8), add(y_78792, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_3402, undefined, t192949, uint32_t(5)); }), TX(2336)}; invoke(t192947, NM(154), SITE(121327), t192948, uint32_t(2)); }); });
}
}
(void)({ const Value t192950 = P14_78785; ({ const Value t192951[] = {({ const Value t192952[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_3403, undefined, t192952, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t192950, NM(154), SITE(121328), t192951, uint32_t(2)); }); });
(void)({ const Value t192953 = P14_78785; ({ const Value t192954[] = {TX(11120), Value(1.2), TX(2317), Value(1.0)}; invoke(t192953, NM(156), SITE(121329), t192954, uint32_t(4)); }); });
(void)({ const Value t192955 = P14_78785; ({ const Value t192956[] = {({ const Value t192957[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_3403, undefined, t192957, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t192955, NM(154), SITE(121330), t192956, uint32_t(2)); }); });
(void)({ const Value t192958 = P14_78785; ({ const Value t192959[] = {({ const Value t192960[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_3403, undefined, t192960, uint32_t(3)); }), TX(1551), Value(0.5)}; invoke(t192958, NM(154), SITE(121331), t192959, uint32_t(3)); }); });
(void)({ const Value t192961[] = {P14_78785, Value((-52.0)), Value((-24.4)), Value((-66.0)), Value(60.0), Value(7.0), Value(8.0), TX(1400)}; call(G.pillar_3416, undefined, t192961, uint32_t(8)); });
(void)({ const Value t192962[] = {P14_78785, Value((-48.4)), Value((-24.4)), Value((-62.0)), Value(60.0), Value(1.6), Value(2.0), TX(1408)}; call(G.pillar_3416, undefined, t192962, uint32_t(8)); });
(void)({ const Value t192963[] = {P14_78785, Value(116.0), Value((-24.4)), Value(130.0), Value(60.0), Value(7.0), Value(8.0), TX(1400)}; call(G.pillar_3416, undefined, t192963, uint32_t(8)); });
(void)({ const Value t192964[] = {P14_78785, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_3415, undefined, t192964, uint32_t(5)); });
return undefined;
}
// front 117412
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79425 = c[0]; 
(void)({ const Value t196904 = P14_79425; ({ const Value t196905[] = {({ const Value t196906[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t196906, uint32_t(4)); }), TX(1408)}; invoke(t196904, NM(154), SITE(122871), t196905, uint32_t(2)); }); });
(void)({ const Value t196907 = P14_79425; ({ const Value t196908[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t196907, NM(513), SITE(122872), t196908, uint32_t(3)); }); });
(void)({ const Value t196909[] = {P14_79425, ({ const Value t196910[] = {G.E45f_3455}; call(G.half2_3316, undefined, t196910, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_3323, undefined, t196909, uint32_t(6)); });
Value T4_79426 = ({ const Value t196911[] = {TX(11907)}; call(G.half2_3316, undefined, t196911, uint32_t(1)); });
(void)({ const Value t196912 = P14_79425; ({ const Value t196913[] = {T4_79426, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t196912, NM(154), SITE(122873), t196913, uint32_t(2)); }); });
(void)({ const Value t196914 = P14_79425; ({ const Value t196915[] = {T4_79426, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t196914, NM(192), SITE(122874), t196915, uint32_t(4)); }); });
(void)({ const Value t196916[] = {P14_79425, ({ const Value t196917[] = {TX(11908)}; call(G.half2_3316, undefined, t196917, uint32_t(1)); }), ({ const Value t196918[] = {TX(11909)}; call(G.half2_3316, undefined, t196918, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_3325, undefined, t196916, uint32_t(5)); });
(void)({ const Value t196919 = P14_79425; ({ const Value t196920[] = {({ const Value t196921[] = {TX(11910)}; call(G.shut_3318, undefined, t196921, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t196919, NM(169), SITE(122875), t196920, uint32_t(3)); }); });
(void)({ const Value t196922 = P14_79425; ({ const Value t196923[] = {({ const Value t196924[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box5_3321, undefined, t196924, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t196922, NM(154), SITE(122876), t196923, uint32_t(3)); }); });
(void)({ const Value t196925 = P14_79425; ({ const Value t196926[] = {({ const Value t196927[] = {TX(11911)}; call(G.run4_3319, undefined, t196927, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t196925, NM(156), SITE(122877), t196926, uint32_t(4)); }); });
(void)({ const Value t196928 = P14_79425; ({ const Value t196929[] = {({ const Value t196930[] = {TX(11912)}; call(G.half2_3316, undefined, t196930, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1339), Value(0.34)}), listed({Value(0.5), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.06)})})}; invoke(t196928, NM(192), SITE(122878), t196929, uint32_t(4)); }); });
(void)({ const Value t196931 = P14_79425; ({ const Value t196932[] = {({ const Value t196933[] = {TX(11913)}; call(G.run4_3319, undefined, t196933, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t196931, NM(156), SITE(122879), t196932, uint32_t(4)); }); });
Value O2_79427 = ({ const Value t196934[] = {TX(11914)}; call(G.shut_3318, undefined, t196934, uint32_t(1)); });
(void)({ const Value t196935 = P14_79425; ({ const Value t196936[] = {O2_79427, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t196935, NM(169), SITE(122880), t196936, uint32_t(2)); }); });
for (Walk t196937(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t196937.next();) { Value y_79431 = t196937.now();
(void)({ const Value t196938 = P14_79425; ({ const Value t196939[] = {glue({TX(8157), y_79431, TX(8427), Value(Jround((40.0 + ((num(y_79431) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t196938, NM(1709), SITE(122881), t196939, uint32_t(4)); }); });
}
(void)({ const Value t196940 = P14_79425; ({ const Value t196941[] = {O2_79427, Value(0.5), TX(2299), Value(0.8)}; invoke(t196940, NM(1709), SITE(122882), t196941, uint32_t(4)); }); });
(void)({ const Value t196942 = P14_79425; ({ const Value t196943[] = {({ const Value t196944[] = {TX(11915)}; call(G.shut_3318, undefined, t196944, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t196942, NM(1710), SITE(122883), t196943, uint32_t(4)); }); });
Value L2_79428 = ({ const Value t196945[] = {TX(11916)}; call(G.shut_3318, undefined, t196945, uint32_t(1)); });
(void)({ const Value t196946 = P14_79425; ({ const Value t196947[] = {L2_79428, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t196946, NM(169), SITE(122884), t196947, uint32_t(2)); }); });
(void)({ const Value t196948 = P14_79425; ({ const Value t196949[] = {({ const Value t196950[] = {TX(11917)}; call(G.shut_3318, undefined, t196950, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t196948, NM(1710), SITE(122885), t196949, uint32_t(4)); }); });
(void)({ const Value t196951 = P14_79425; ({ const Value t196952[] = {({ const Value t196953[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_3320, undefined, t196953, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t196951, NM(169), SITE(122886), t196952, uint32_t(2)); }); });
(void)({ const Value t196954 = P14_79425; ({ const Value t196955[] = {TX(166), ({ const Value t196956[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_3320, undefined, t196956, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t196954, NM(217), SITE(122887), t196955, uint32_t(3)); }); });
(void)({ const Value t196957 = P14_79425; ({ const Value t196958[] = {({ const Value t196959[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_3320, undefined, t196959, uint32_t(3)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t196957, NM(1709), SITE(122888), t196958, uint32_t(4)); }); });
(void)({ const Value t196960 = P14_79425; ({ const Value t196961[] = {({ const Value t196962[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_3320, undefined, t196962, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t196960, NM(169), SITE(122889), t196961, uint32_t(2)); }); });
(void)({ const Value t196963 = P14_79425; ({ const Value t196964[] = {TX(1475), ({ const Value t196965[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_3320, undefined, t196965, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t196963, NM(217), SITE(122890), t196964, uint32_t(3)); }); });
(void)({ const Value t196966 = P14_79425; ({ const Value t196967[] = {({ const Value t196968[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_3320, undefined, t196968, uint32_t(3)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t196966, NM(1709), SITE(122891), t196967, uint32_t(4)); }); });
(void)({ const Value t196969 = P14_79425; ({ const Value t196970[] = {TX(1711), ({ const Value t196971[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_3320, undefined, t196971, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t196969, NM(217), SITE(122892), t196970, uint32_t(3)); }); });
(void)({ const Value t196972 = P14_79425; ({ const Value t196973[] = {L2_79428, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t196972, NM(1710), SITE(122893), t196973, uint32_t(4)); }); });
(void)({ const Value t196974 = P14_79425; ({ const Value t196975[] = {L2_79428, Value(0.55), TX(2299), Value(0.8)}; invoke(t196974, NM(1709), SITE(122894), t196975, uint32_t(4)); }); });
Value e_79429 = ({ const Value t196976[] = {TX(11918)}; call(G.shut_3318, undefined, t196976, uint32_t(1)); });
(void)({ const Value t196977 = P14_79425; ({ const Value t196978[] = {e_79429, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t196977, NM(169), SITE(122895), t196978, uint32_t(2)); }); });
(void)({ const Value t196979 = P14_79425; ({ const Value t196980[] = {TX(8000), ({ const Value t196981[] = {TX(11919)}; call(G.shut_3318, undefined, t196981, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t196979, NM(217), SITE(122896), t196980, uint32_t(3)); }); });
(void)({ const Value t196982 = P14_79425; ({ const Value t196983[] = {e_79429, Value(0.4), TX(2299), Value(0.7)}; invoke(t196982, NM(1709), SITE(122897), t196983, uint32_t(4)); }); });
(void)({ const Value t196984 = P14_79425; ({ const Value t196985[] = {({ const Value t196986[] = {TX(11920)}; call(G.shut_3318, undefined, t196986, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t196984, NM(169), SITE(122898), t196985, uint32_t(2)); }); });
for (Walk t196987(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t196987.next();) { Value x_79432 = t196987.now();
(void)({ const Value t196988 = P14_79425; ({ const Value t196989[] = {glue({TX(2295), x_79432, TX(11921)}), Value(0.7), TX(1430), Value(0.9)}; invoke(t196988, NM(1709), SITE(122899), t196989, uint32_t(4)); }); });
}
for (Walk t196990(listed({Value(33.0), Value(37.4)})); t196990.next();) { Value y_79433 = t196990.now();
(void)({ const Value t196991 = P14_79425; ({ const Value t196992[] = {glue({TX(11922), y_79433, TX(11923)}), Value(0.6), TX(1430), Value(0.8)}; invoke(t196991, NM(1709), SITE(122900), t196992, uint32_t(4)); }); });
}
Value G14_79430 = ({ const Value t196993[] = {TX(11924)}; call(G.half2_3316, undefined, t196993, uint32_t(1)); });
(void)({ const Value t196994 = P14_79425; ({ const Value t196995[] = {G14_79430, TX(1408)}; invoke(t196994, NM(154), SITE(122901), t196995, uint32_t(2)); }); });
for (Walk t196996(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t196996.next();) { Value x_79434 = t196996.now();
{
(void)({ const Value t196997 = P14_79425; ({ const Value t196998[] = {glue({TX(2295), x_79434, TX(11925)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t196997, NM(156), SITE(122902), t196998, uint32_t(4)); }); });
if (truthy(x_79434)) {
(void)({ const Value t196999 = P14_79425; ({ const Value t197000[] = {glue({TX(2295), Value((-num(x_79434))), TX(11925)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t196999, NM(156), SITE(122903), t197000, uint32_t(4)); }); });
}
}
}
for (Walk t197001(listed({Value(27.4), Value(31.8), Value(36.2)})); t197001.next();) { Value y_79435 = t197001.now();
(void)({ const Value t197002 = P14_79425; ({ const Value t197003[] = {glue({TX(10819), y_79435, TX(11926)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t197002, NM(156), SITE(122904), t197003, uint32_t(4)); }); });
}
(void)({ const Value t197004 = P14_79425; ({ const Value t197005[] = {({ const Value t197006[] = {TX(11924)}; call(G.half2_3316, undefined, t197006, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.8)}; invoke(t197004, NM(156), SITE(122905), t197005, uint32_t(4)); }); });
(void)({ const Value t197007 = P14_79425; ({ const Value t197008[] = {({ const Value t197009[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_3320, undefined, t197009, uint32_t(3)); }), TX(1408)}; invoke(t197007, NM(169), SITE(122906), t197008, uint32_t(2)); }); });
(void)({ const Value t197010 = P14_79425; ({ const Value t197011[] = {({ const Value t197012[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3320, undefined, t197012, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t197010, NM(169), SITE(122907), t197011, uint32_t(2)); }); });
(void)({ const Value t197013 = P14_79425; ({ const Value t197014[] = {({ const Value t197015[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3320, undefined, t197015, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t197013, NM(1710), SITE(122908), t197014, uint32_t(4)); }); });
(void)({ const Value t197016 = P14_79425; ({ const Value t197017[] = {({ const Value t197018[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_3320, undefined, t197018, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.7)}; invoke(t197016, NM(1709), SITE(122909), t197017, uint32_t(4)); }); });
(void)({ const Value t197019 = P14_79425; ({ const Value t197020[] = {({ const Value t197021[] = {TX(11927)}; call(G.half2_3316, undefined, t197021, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.16)})})}; invoke(t197019, NM(192), SITE(122910), t197020, uint32_t(4)); }); });
(void)({ const Value t197022 = P14_79425; ({ const Value t197023[] = {({ const Value t197024[] = {TX(11928)}; call(G.arch_3317, undefined, t197024, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t197022, NM(156), SITE(122911), t197023, uint32_t(4)); }); });
(void)({ const Value t197025 = P14_79425; ({ const Value t197026[] = {({ const Value t197027[] = {TX(11929)}; call(G.half2_3316, undefined, t197027, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t197025, NM(154), SITE(122912), t197026, uint32_t(3)); }); });
(void)({ const Value t197028 = P14_79425; ({ const Value t197029[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t197028, NM(542), SITE(122913), t197029, uint32_t(4)); }); });
(void)({ const Value t197030 = P14_79425; ({ const Value t197031[] = {({ const Value t197032[] = {TX(11930)}; call(G.run4_3319, undefined, t197032, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197030, NM(1709), SITE(122914), t197031, uint32_t(4)); }); });
return undefined;
}
// draw 119038
Value w13501(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79783 = c[0]; 
Value c2_79784 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t200106[] = {P14_79783, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_79784}; call(G.spoke2_3328, undefined, t200106, uint32_t(5)); });
(void)({ const Value t200107[] = {P14_79783, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_79784}; call(G.spoke2_3328, undefined, t200107, uint32_t(5)); });
(void)({ const Value t200108[] = {P14_79783, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_79784}; call(G.spoke2_3328, undefined, t200108, uint32_t(5)); });
for (Walk t200109(listed({TX(12518), TX(12519), TX(12450)})); t200109.next();) { Value s2_79785 = t200109.now();
(void)({ const Value t200110 = P14_79783; ({ const Value t200111[] = {s2_79785, Value(0.5), TX(1551), Value(0.1)}; invoke(t200110, NM(156), SITE(123969), t200111, uint32_t(4)); }); });
}
(void)({ const Value t200112[] = {P14_79783, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_3327, undefined, t200112, uint32_t(4)); });
for (Walk t200113(listed({Value(1.0), Value((-1.0))})); t200113.next();) { Value s2_79786 = t200113.now();
{
Value q2_79787 = glue({TX(2295), Value((num(s2_79786) * 8.2)), TX(12520), Value((num(s2_79786) * 12.8)), TX(12521), Value((num(s2_79786) * 13.0)), TX(12522), Value((num(s2_79786) * 8.4)), TX(11875)});
(void)({ const Value t200114 = P14_79783; ({ const Value t200115[] = {q2_79787, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t200114, NM(154), SITE(123970), t200115, uint32_t(2)); }); });
(void)({ const Value t200116 = P14_79783; ({ const Value t200117[] = {glue({TX(2295), Value((num(s2_79786) * 9.2)), TX(12523), Value((num(s2_79786) * 12.0)), TX(10581)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t200116, NM(156), SITE(123971), t200117, uint32_t(4)); }); });
}
}
(void)({ const Value t200118 = P14_79783; ({ const Value t200119[] = {({ const Value t200120[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3320, undefined, t200120, uint32_t(3)); }), c2_79784}; invoke(t200118, NM(154), SITE(123972), t200119, uint32_t(2)); }); });
(void)({ const Value t200121 = P14_79783; ({ const Value t200122[] = {({ const Value t200123[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3320, undefined, t200123, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t200121, NM(156), SITE(123973), t200122, uint32_t(4)); }); });
{ double i_79788 = 0.0;
for (; (i_79788 < 6.0); (i_79788 = (i_79788 + 1.0))) {
{
double t_79789 = (((i_79788 * M_PI) / 3.0) + 0.52);
(void)({ const Value t200125 = P14_79783; ({ const Value t200126[] = {({ const Value t200127[] = {Value((std::cos(t_79789) * 4.2)), Value((std::sin(t_79789) * 4.2)), Value(0.5)}; call(G.ov2_3320, undefined, t200127, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t200125, NM(154), SITE(123974), t200126, uint32_t(2)); }); });
}
} }
(void)({ const Value t200128 = P14_79783; ({ const Value t200129[] = {({ const Value t200130[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3320, undefined, t200130, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t200128, NM(192), SITE(123975), t200129, uint32_t(4)); }); });
(void)({ const Value t200131 = P14_79783; ({ const Value t200132[] = {({ const Value t200133[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3320, undefined, t200133, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t200131, NM(156), SITE(123976), t200132, uint32_t(4)); }); });
(void)({ const Value t200134 = P14_79783; ({ const Value t200135[] = {({ const Value t200136[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_3320, undefined, t200136, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t200134, NM(154), SITE(123977), t200135, uint32_t(2)); }); });
(void)({ const Value t200137 = P14_79783; ({ const Value t200138[] = {({ const Value t200139[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_3320, undefined, t200139, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t200137, NM(154), SITE(123978), t200138, uint32_t(2)); }); });
return undefined;
}
// function 121518
Value w13738(const Call& c) { (void)c;   const Value e_81079 = c.fn->held_()[0];  Value v_81091 = c[0]; Value i_81092 = c[1]; 
return Value((num(v_81091) - num(element(e_81079, i_81092))));
}
// R2 123759
Value w13968(const Call& c) { (void)c;     Value n3_82424 = c[0]; 
return Value((Jround((num(n3_82424) * 100.0)) / 100.0));
}
// door 124447
Value w14047(const Call& c) { (void)c;     Value D9_82751 = c[0]; 
(void)({ const Value t208054 = D9_82751; ({ const Value t208055[] = {TX(12826), Value(0.4), TX(1408), Value(0.8)}; invoke(t208054, NM(156), SITE(129892), t208055, uint32_t(4)); }); });
{ double b_82752 = 3.0;
for (; (b_82752 < 60.0); (void)(b_82752 = (b_82752 + 6.0))) {
(void)({ const Value t208057 = D9_82751; ({ const Value t208058[] = {({ const Value t208059 = D9_82751; ({ const Value t208060[] = {Value(b_82752), Value(1.7), Value(0.5)}; invoke(t208059, NM(40), SITE(129893), t208060, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t208057, NM(154), SITE(129894), t208058, uint32_t(2)); }); });
} }
(void)({ const Value t208061 = D9_82751; ({ const Value t208062[] = {({ const Value t208063 = D9_82751; ({ const Value t208064[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t208063, NM(204), SITE(129895), t208064, uint32_t(5)); }); }), TX(1408)}; invoke(t208061, NM(154), SITE(129896), t208062, uint32_t(2)); }); });
(void)({ const Value t208065 = D9_82751; ({ const Value t208066[] = {TX(12827), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t208065, NM(156), SITE(129897), t208066, uint32_t(5)); }); });
(void)({ const Value t208067 = D9_82751; ({ const Value t208068[] = {TX(12828), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t208067, NM(306), SITE(129898), t208068, uint32_t(4)); }); });
{ double i_82753 = 0.0;
for (; (i_82753 < 9.0); (i_82753 = (i_82753 + 1.0))) {
(void)({ const Value t208070 = D9_82751; ({ const Value t208071[] = {listed({listed({Value((8.0 + (i_82753 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_82753 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t208070, NM(156), SITE(129899), t208071, uint32_t(4)); }); });
} }
return undefined;
}
// door 124529
Value w14054(const Call& c) { (void)c;     Value D9_82772 = c[0]; 
(void)({ const Value t208164 = D9_82772; ({ const Value t208165[] = {TX(12841), Value(0.4), TX(1408), Value(0.7)}; invoke(t208164, NM(156), SITE(129941), t208165, uint32_t(4)); }); });
(void)({ const Value t208166 = D9_82772; ({ const Value t208167[] = {TX(12842), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t208166, NM(154), SITE(129942), t208167, uint32_t(2)); }); });
(void)({ const Value t208168 = D9_82772; ({ const Value t208169[] = {TX(12842), listed({listed({Value(0.0), TX(1551), Value(0.08)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t208168, NM(192), SITE(129943), t208169, uint32_t(2)); }); });
(void)({ const Value t208170 = D9_82772; ({ const Value t208171[] = {TX(12842), Value(0.4), TX(1408), Value(0.75)}; invoke(t208170, NM(306), SITE(129944), t208171, uint32_t(4)); }); });
(void)({ const Value t208172 = D9_82772; ({ const Value t208173[] = {TX(12843), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t208172, NM(154), SITE(129945), t208173, uint32_t(4)); }); });
(void)({ const Value t208174 = D9_82772; ({ const Value t208175[] = {TX(12844), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t208174, NM(154), SITE(129946), t208175, uint32_t(4)); }); });
(void)({ const Value t208176 = D9_82772; ({ const Value t208177[] = {TX(12845), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t208176, NM(156), SITE(129947), t208177, uint32_t(5)); }); });
(void)({ const Value t208178 = D9_82772; ({ const Value t208179[] = {TX(12846), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t208178, NM(156), SITE(129948), t208179, uint32_t(5)); }); });
(void)({ const Value t208180 = D9_82772; ({ const Value t208181[] = {({ const Value t208182 = D9_82772; ({ const Value t208183[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t208182, NM(40), SITE(129949), t208183, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t208180, NM(154), SITE(129950), t208181, uint32_t(2)); }); });
for (Walk t208184(listed({Value(2.0), Value(3.6)})); t208184.next();) { Value r_82773 = t208184.now();
(void)({ const Value t208185 = D9_82772; ({ const Value t208186[] = {({ const Value t208187 = D9_82772; ({ const Value t208188[] = {Value(15.0), Value(24.6), r_82773}; invoke(t208187, NM(40), SITE(129951), t208188, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t208185, NM(306), SITE(129952), t208186, uint32_t(4)); }); });
}
(void)({ const Value t208189 = D9_82772; ({ const Value t208190[] = {TX(12847), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t208189, NM(154), SITE(129953), t208190, uint32_t(2)); }); });
(void)({ const Value t208191 = D9_82772; ({ const Value t208192[] = {TX(12847), Value(0.35), TX(1408), Value(0.8)}; invoke(t208191, NM(306), SITE(129954), t208192, uint32_t(4)); }); });
return undefined;
}
// door 125236
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82912 = c[0]; 
(void)({ const Value t209057 = D9_82912; ({ const Value t209058[] = {TX(12742), Value(0.5), TX(1408), Value(0.7)}; invoke(t209057, NM(156), SITE(130367), t209058, uint32_t(4)); }); });
{ double k_82914 = (-20.0);
for (; (k_82914 < 80.0); (void)(k_82914 = (k_82914 + 3.0))) {
{
(void)({ const Value t209060 = D9_82912; ({ const Value t209061[] = {listed({listed({Value(k_82914), Value(6.0)}), listed({Value((k_82914 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t209060, NM(156), SITE(130368), t209061, uint32_t(4)); }); });
(void)({ const Value t209062 = D9_82912; ({ const Value t209063[] = {listed({listed({Value((k_82914 + 24.0)), Value(6.0)}), listed({Value(k_82914), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t209062, NM(156), SITE(130369), t209063, uint32_t(4)); }); });
}
} }
Value I2_82913 = TX(12968);
(void)({ const Value t209064 = D9_82912; ({ const Value t209065[] = {I2_82913, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t209064, NM(154), SITE(130370), t209065, uint32_t(2)); }); });
(void)({ const Value t209066 = D9_82912; ({ const Value t209067[] = {I2_82913, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t209066, NM(306), SITE(130371), t209067, uint32_t(4)); }); });
(void)({ const Value t209068 = D9_82912; ({ const Value t209069[] = {TX(12969), Value(0.7), TX(1408), Value(1.0), Value(3.0)}; invoke(t209068, NM(156), SITE(130372), t209069, uint32_t(5)); }); });
(void)({ const Value t209070 = D9_82912; ({ const Value t209071[] = {TX(12970), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t209070, NM(156), SITE(130373), t209071, uint32_t(5)); }); });
(void)({ const Value t209072[] = {D9_82912, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_3662, undefined, t209072, uint32_t(6)); });
(void)({ const Value t209073 = D9_82912; ({ const Value t209074[] = {TX(12971), Value(0.4), TX(1408), Value(0.8)}; invoke(t209073, NM(156), SITE(130374), t209074, uint32_t(4)); }); });
for (Walk t209075(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t209075.next();) { const Value t209076 = listOf(t209075.now()); Value b_82915 = element(t209076, 0.0); Value h4_82916 = element(t209076, 1.0);
(void)({ const Value t209077 = D9_82912; ({ const Value t209078[] = {({ const Value t209079 = D9_82912; ({ const Value t209080[] = {b_82915, h4_82916, Value(0.8)}; invoke(t209079, NM(40), SITE(130375), t209080, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t209077, NM(154), SITE(130376), t209078, uint32_t(3)); }); });
}
return undefined;
}
// function 125795
Value w14154(const Call& c) { Globals& G = *now_; (void)c;   const Value x_83131 = c.fn->held_()[0];  Value a2_83149 = c[0]; Value b_83150 = c[1]; Value r_83151 = c[2]; Value s2_83152 = c[3]; 
(void)({ const Value t209811 = x_83131; ({ const Value t209812[] = {add(a2_83149, r_83151), b_83150}; invoke(t209811, NM(139), SITE(130972), t209812, uint32_t(2)); }); });
(void)({ const Value t209813 = x_83131; ({ const Value t209814[] = {a2_83149, b_83150, r_83151, s2_83152, Value(0.0), Value(0.0), Value(G.TAU56_3688)}; invoke(t209813, NM(133), SITE(130973), t209814, uint32_t(7)); }); });
return undefined;
}
// clutch 126037
Value w14197(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_3730;
}
// lying2 126312
Value w14268(const Call& c) { (void)c;     Value p_83313 = c[0]; Value n3_83314 = c[1]; Value t210013 = c[2]; if (t210013.undef()) t210013 = Value(object()); Value s2_83315 = t210013; 
{ double i_83316 = 0.0;
for (; less(Value(i_83316), n3_83314, 0); (i_83316 = (i_83316 + 1.0))) {
{
double o_83317 = ((Jmod((i_83316 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t210015 = p_83313; ({ const Value t210016[] = {Value(((-0.315) + o_83317)), Value((i_83316 * 0.205)), Value(0.63), Value(0.2), ({ const Value t210017 = p_83313; ({ const Value t210018[] = {Value(0.0), Value((i_83316 * 0.205)), Value(0.0), Value(((i_83316 * 0.205) + 0.2)), listed({Value(0.0), TX(2405)}), listed({Value(0.55), TX(204)}), listed({Value(1.0), TX(12999)})}; invoke(t210017, NM(192), SITE(131116), t210018, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t210015, NM(97), SITE(131117), t210016, uint32_t(7)); }); });
{ double q2_83318 = (-4.0);
for (; (q2_83318 < 5.0); (q2_83318 = (q2_83318 + 1.0))) {
(void)({ const Value t210020 = p_83313; ({ const Value t210021[] = {listed({listed({Value(((q2_83318 * 0.066) + o_83317)), Value(((i_83316 * 0.205) + 0.035))}), listed({Value(({ double t210022 = ((q2_83318 * 0.066) + o_83317); (t210022 + (truthy(double(i32(q2_83318) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_83316 * 0.205) + 0.165))})}), TX(13000), Value(0.008)}; invoke(t210020, NM(156), SITE(131118), t210021, uint32_t(3)); }); });
} }
(void)({ const Value t210023 = p_83313; ({ const Value t210024[] = {listed({listed({Value(((-0.27) + o_83317)), Value(((i_83316 * 0.205) + 0.18))}), listed({Value((0.27 + o_83317)), Value(((i_83316 * 0.205) + 0.18))})}), TX(13001), Value(0.01)}; invoke(t210023, NM(156), SITE(131119), t210024, uint32_t(3)); }); });
}
} }
return undefined;
}
// can4 126666
Value w14301(const Call& c) { (void)c;     Value p_83425 = c[0]; Value t210437 = c[1]; if (t210437.undef()) t210437 = TX(13056); Value c2_83426 = t210437; 
(void)({ const Value t210438 = p_83425; ({ const Value t210439[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_83426, Value(1.0), Value(0.01)}; invoke(t210438, NM(97), SITE(131337), t210439, uint32_t(7)); }); });
(void)({ const Value t210440 = p_83425; ({ const Value t210441[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(2428), Value(0.0)}; invoke(t210440, NM(97), SITE(131338), t210441, uint32_t(6)); }); });
return undefined;
}
// pickup 127798
Value w14441(const Call& c) { Globals& G = *now_; (void)c;     Value o_83912 = c[0]; Value u_83913 = c[1]; Value d_83914 = c[2]; 
double s2_83915 = std::sin((num(({ const Value t211546[] = {Value((num(u_83913) / num(d_83914)))}; call(G.clamp18_3810, undefined, t211546, uint32_t(1)); })) * M_PI));
(void)({ const Value t211547[] = {o_83912, Value((G.STAND2_3829 - (0.36 * s2_83915))), Value((52.0 * s2_83915)), Value((20.0 * s2_83915)), TX(1968), TX(1968)}; call(G.pose2_3845, undefined, t211547, uint32_t(6)); });
(void)({ const Value t211549 = ({ const Value t211548[] = {Value(0.05), Value(0.3), Value(s2_83915)}; call(G.mix13_3811, undefined, t211548, uint32_t(3)); }); put(o_83912, Value(9.0), t211549); t211549; });
(void)({ const Value t211551 = ({ const Value t211550[] = {Value(0.03), Value(0.36), Value(s2_83915)}; call(G.mix13_3811, undefined, t211550, uint32_t(3)); }); put(o_83912, Value(11.0), t211551); t211551; });
return undefined;
}
// canopy 129084
Value w14528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84384 = c[0]; Value dt_84385 = c[1]; Value v_84386 = c[2]; 
Value c2_84387 = get(self, NM(1689), SITE(133327));
if (!truthy(c2_84387)) {
return undefined;
}
(void)({ const Value t213346 = c2_84387; const Value t213348 = get(t213346, NM(93), SITE(133328)); const Value t213349 = add(t213348, dt_84385); set(t213346, NM(93), t213349, SITE(133329)); t213349; });
if (truthy(get(c2_84387, NM(2664), SITE(133330)))) {
{
(void)({ const Value t213350 = c2_84387; const Value t213352 = get(t213350, NM(2365), SITE(133331)); const double t213353 = (num(t213352) - ({ Value t213354 = get(c2_84387, NM(2365), SITE(133332)); (num(t213354) * Jmin(1.0, (num(dt_84385) * 1.6))); })); set(t213350, NM(2365), Value(t213353), SITE(133333)); t213353; });
(void)({ const Value t213355 = c2_84387; const Value t213357 = get(t213355, NM(1730), SITE(133334)); const Value t213358 = add(t213357, Value((({ double t213359 = ((-G.G11_3806) * 0.22); (t213359 - (num(get(c2_84387, NM(1730), SITE(133335))) * 0.9)); }) * num(dt_84385)))); set(t213355, NM(1730), t213358, SITE(133336)); t213358; });
(void)({ const Value t213360 = c2_84387; const Value t213362 = get(t213360, NM(0), SITE(133337)); const Value t213363 = add(t213362, Value((num(({ Value t213364 = get(c2_84387, NM(2365), SITE(133338)); add(t213364, Value((num(get(self, NM(237), SITE(133339))) * 0.6))); })) * num(dt_84385)))); set(t213360, NM(0), t213363, SITE(133340)); t213363; });
(void)({ const double t213366 = Jmax(0.12, num(({ Value t213365 = get(c2_84387, NM(33), SITE(133341)); add(t213365, Value((num(get(c2_84387, NM(1730), SITE(133342))) * num(dt_84385)))); }))); set(c2_84387, NM(33), Value(t213366), SITE(133343)); t213366; });
(void)({ const Value t213367 = c2_84387; const Value t213369 = get(t213367, NM(100), SITE(133344)); const Value t213370 = add(t213369, Value((num(dt_84385) * (less(get(c2_84387, NM(33), SITE(133345)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t213367, NM(100), t213370, SITE(133346)); t213370; });
return undefined;
}
}
double want_84388 = (truthy(get(self, NM(2003), SITE(133348))) ? 0.0 : ({ Value t213373 = ({ const Value t213371[] = {Value((num(get(c2_84387, NM(93), SITE(133347))) / 0.55))}; call(G.ease9_3812, undefined, t213371, uint32_t(1)); }); (num(t213373) * num(({ const Value t213372[] = {Value(((num(v_84386) - 4.0) / 7.0))}; call(G.clamp18_3810, undefined, t213372, uint32_t(1)); }))); })); double W6_84389 = 2.3; double size2_84390 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t213374 = get(get(self, NM(3178), SITE(133349)), NM(2382), SITE(133350)); truthy(t213374) ? t213374 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_84391 = add(get(get(get(self, NM(2927), SITE(133351)), NM(1689), SITE(133352)), NM(33), SITE(133353)), Value(0.1));
(void)({ const Value t213375 = c2_84387; const Value t213377 = get(t213375, NM(1690), SITE(133354)); const Value t213378 = add(t213377, Value(({ double t213379 = (want_84388 - num(get(c2_84387, NM(1690), SITE(133355)))); (t213379 * Jmin(1.0, (num(dt_84385) * (less(Value(want_84388), get(c2_84387, NM(1690), SITE(133356)), 1) ? 14.0 : 2.2)))); }))); set(t213375, NM(1690), t213378, SITE(133357)); t213378; });
(void)({ const Value t213380 = c2_84387; const Value t213382 = get(t213380, NM(3204), SITE(133358)); const Value t213383 = add(t213382, Value((({ double t213388 = ({ double t213384 = (((-num(get(c2_84387, NM(100), SITE(133359)))) * W6_84389) * W6_84389); (t213384 - (num(get(c2_84387, NM(3204), SITE(133360))) * 0.35)); }); (t213388 + ({ double t213387 = ({ double t213386 = (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 7.0); (t213386 * num(({ const Value t213385[] = {Value((num(v_84386) / 30.0))}; call(G.clamp18_3810, undefined, t213385, uint32_t(1)); }))); }); (t213387 * num(get(c2_84387, NM(1690), SITE(133361)))); })); }) * num(dt_84385)))); set(t213380, NM(3204), t213383, SITE(133362)); t213383; });
(void)({ const Value t213391 = ({ const Value t213389[] = {({ Value t213390 = get(c2_84387, NM(100), SITE(133363)); add(t213390, Value((num(get(c2_84387, NM(3204), SITE(133364))) * num(dt_84385)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp18_3810, undefined, t213389, uint32_t(3)); }); set(c2_84387, NM(100), t213391, SITE(133365)); t213391; });
(void)({ const double t213392 = (size2_84390 / 2.0); set(c2_84387, NM(97), Value(t213392), SITE(133366)); t213392; });
bool down5_84392 = (less(get(c2_84387, NM(1690), SITE(133367)), Value(0.35), 0) && less(get(c2_84387, NM(93), SITE(133368)), Value(0.6), 1));
(void)({ const double t213394 = Jmin((3.2 + (size2_84390 * 2.2)), (0.5 + ({ Value t213393 = get(c2_84387, NM(93), SITE(133369)); (num(t213393) * Jmax(8.0, (num(v_84386) * 0.7))); }))); set(c2_84387, NM(755), Value(t213394), SITE(133370)); t213394; });
(void)({ const double t213401 = (down5_84392 ? Jmax(0.1, ({ Value t213395 = get(c2_84387, NM(155), SITE(133371)); (num(t213395) - (num(dt_84385) * 1.1)); })) : ({ double t213400 = ((({ Value t213396 = get(c2_84387, NM(97), SITE(133372)); (num(t213396) * num(get(c2_84387, NM(1690), SITE(133373)))); }) * 0.9) + 0.05); Jmax(t213400, num(({ const Value t213397[] = {get(c2_84387, NM(155), SITE(133374)), ({ Value t213399 = add(y02_84391, Value(0.25)); add(t213399, Value(({ double t213398 = std::sin(num(get(c2_84387, NM(100), SITE(133375)))); (t213398 * num(get(c2_84387, NM(755), SITE(133376)))); }))); }), Value(Jmin(1.0, (num(dt_84385) * 9.0)))}; call(G.mix13_3811, undefined, t213397, uint32_t(3)); }))); })); set(c2_84387, NM(155), Value(t213401), SITE(133377)); t213401; });
return undefined;
}
// function 129462
Value w14542(const Call& c) { Globals& G = *now_; (void)c;     Value m3_84539 = c[0]; 
(void)(G.WRECKS_3886 = m3_84539);
return undefined;
}
// look 130425
Value w14605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_85048 = c[0]; Value e_85049 = c[1]; Value t215248 = c[2]; if (t215248.undef()) t215248 = Value(object()); Value q2_85050 = t215248; 
Value p_85051 = get(self, NM(571), SITE(135097)); Value C3_85052 = get(self, NM(99), SITE(135098)); double u_85053 = Jmax(0.0, num(get(self, NM(93), SITE(135099)))); Value o_85054 = ({ const Value t215250 = self; Value t215249 = get(t215250, NM(327), SITE(135100)); if (!truthy(t215249)) { t215249 = Value(object()); set(t215250, NM(327), t215249, SITE(135101)); } t215249; });
(void)({ const Value t215251 = global(NM(2), SITE(135102)); ({ const Value t215252[] = {o_85054, made(SHAPE(2018), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t215251, NM(400), SITE(135103), t215252, uint32_t(2)); }); });
if ((less(get(self, NM(93), SITE(135104)), Value(0.0), 0) && !truthy(get(p_85051, NM(143), SITE(135105))))) {
return null;
}
Value crash2_85055 = ({ const bool t215256 = equal(get(self, NM(9), SITE(135106)), TX(2523)); t215256 ? Value(t215256) : ({ const Value t215255 = get(self, NM(1115), SITE(135107)); !truthy(t215255) ? t215255 : ({ const Value t215253 = listed({TX(4580), TX(1059), TX(13276)}); ({ const Value t215254[] = {get(self, NM(9), SITE(135108))}; invoke(t215253, NM(241), SITE(135109), t215254, uint32_t(1)); }); }); }); });
if (equal(eye3_85048, TX(298))) {
{
if (!truthy(crash2_85055)) {
return null;
}
bool k_85073 = equal(get(self, NM(9), SITE(135110)), TX(2523)); Value s2_85074 = ({ const Value t215257[] = {Value(((u_85053 - (k_85073 ? 0.04 : 0.25)) / (k_85073 ? 1.05 : 2.2)))}; call(G.ease10_3890, undefined, t215257, uint32_t(1)); }); Value free4_85075 = ({ const Value t215258 = get(q2_85050, NM(445), SITE(135111)); truthy(t215258) ? t215258 : Value((-1.0)); }); Value deep4_85076 = (k_85073 ? ({ const Value t215259[] = {Value(((num(get(p_85051, NM(339), SITE(135112))) - 0.9) / 2.0))}; call(G.clamp19_3888, undefined, t215259, uint32_t(1)); }) : Value(0.0)); double al_85077 = (({ double t215260 = (num(s2_85074) * (k_85073 ? (64.0 - (26.0 * num(deep4_85076))) : 34.0)); (t215260 * G.D6_3892); }) * num(free4_85075)); Value far6_85078 = ({ const Value t215261[] = {Value((-num(element(e_85049, 2.0)))), Value((k_85073 ? (2.9 + (num(get(C3_85052, NM(11), SITE(135113))) * 0.5)) : (6.2 + (num(get(C3_85052, NM(11), SITE(135114))) * 0.25)))), s2_85074}; call(G.mix14_3889, undefined, t215261, uint32_t(3)); }); Value high4_85079 = ({ const Value t215262[] = {element(e_85049, 1.0), Value((k_85073 ? ({ double t215263 = (1.2 + (num(get(C3_85052, NM(155), SITE(135115))) * 0.55)); (t215263 + (1.0 * num(deep4_85076))); }) : 2.5)), s2_85074}; call(G.mix14_3889, undefined, t215262, uint32_t(3)); }); Value tz_85080 = ({ const Value t215264[] = {Value(0.0), Value((k_85073 ? (num(get(C3_85052, NM(11), SITE(135116))) * 0.2) : 0.0)), s2_85074}; call(G.mix14_3889, undefined, t215264, uint32_t(3)); });
(void)({ const double t215266 = ({ double t215265 = (num(tz_85080) - (std::cos(al_85077) * num(far6_85078))); (t215265 - num(element(e_85049, 2.0))); }); set(o_85054, NM(154), Value(t215266), SITE(135117)); t215266; });
(void)({ const double t215268 = ({ double t215267 = (std::sin(al_85077) * num(far6_85078)); (t215267 + (num(get(p_85051, NM(77), SITE(135118))) * (k_85073 ? 0.5 : 1.0))); }); set(o_85054, NM(97), Value(t215268), SITE(135119)); t215268; });
(void)({ const double t215269 = (num(high4_85079) - num(element(e_85049, 1.0))); set(o_85054, NM(818), Value(t215269), SITE(135120)); t215269; });
double df_85081 = (num(tz_85080) - num(({ Value t215270 = element(e_85049, 2.0); add(t215270, get(o_85054, NM(154), SITE(135121))); }))); double dr_85082 = ({ Value t215271 = get(p_85051, NM(77), SITE(135122)); (num(t215271) - num(get(o_85054, NM(97), SITE(135123)))); });
(void)({ const double t215272 = (num(s2_85074) * std::atan2(dr_85082, Jmax(0.5, df_85081))); set(o_85054, NM(819), Value(t215272), SITE(135124)); t215272; });
(void)({ const double t215274 = (({ double t215273 = (-num(s2_85074)); (t215273 * std::atan2((num(high4_85079) - (num(get(C3_85052, NM(155), SITE(135125))) * 0.45)), Jhypot(df_85081, dr_85082))); }) * 0.62); set(o_85054, NM(143), Value(t215274), SITE(135126)); t215274; });
return o_85054;
}
}
Value a2_85056 = get(p_85051, NM(819), SITE(135127)); double ca_85057 = std::cos(num(a2_85056)); double sa_85058 = std::sin(num(a2_85056)); double cp_85059 = std::cos(num(get(p_85051, NM(143), SITE(135128)))); double sp_85060 = std::sin(num(get(p_85051, NM(143), SITE(135129)))); double cr_85061 = std::cos(num(get(p_85051, NM(516), SITE(135130)))); double sr_85062 = std::sin(num(get(p_85051, NM(516), SITE(135131))));
const Value t215275 = listOf(e_85049); Value x_85063 = element(t215275, 0.0); Value y_85064 = element(t215275, 1.0); Value z_85065 = element(t215275, 2.0); double head5_85066 = 0.0; double hp_85067 = 0.0; double hy2_85068 = 0.0;
if (truthy(({ const Value t215276 = crash2_85055; !truthy(t215276) ? t215276 : Value(equal(eye3_85048, TX(12647))); }))) {
{
double T4_85083 = (truthy(get(self, NM(1051), SITE(135134))) ? Jmax(0.09, (num(get(get(self, NM(1051), SITE(135132)), NM(798), SITE(135133))) * 1.15)) : 0.12); double h4_85084 = Jmin(1.0, num(get(self, NM(1127), SITE(135135)))); double w_85085 = (u_85053 - T4_85083);
(void)(head5_85066 = ((u_85053 < T4_85083) ? std::sin((((u_85053 / T4_85083) * M_PI) / 2.0)) : (std::exp(((-w_85085) * 5.5)) * std::cos((w_85085 * 7.5)))));
if (!truthy(get(self, NM(1051), SITE(135136)))) {
(void)(head5_85066 = (head5_85066 * 0.25));
}
(void)(hp_85067 = (((-head5_85066) * 0.3) * h4_85084));
(void)(hy2_85068 = ((({ double t215277 = head5_85066; (t215277 * num(element(get(self, NM(72), SITE(135137)), 2.0))); }) * 0.1) * h4_85084));
(void)(head5_85066 = (head5_85066 * (0.24 * std::sqrt(h4_85084))));
(void)(z_85065 = ({ Value t215278 = z_85065; add(t215278, Value(head5_85066)); }));
(void)(y_85064 = Value(({ Value t215279 = y_85064; (num(t215279) - (std::fabs(head5_85066) * 0.25)); })));
}
}
double X_85069 = ({ double t215280 = (num(x_85063) * cr_85061); (t215280 - (num(y_85064) * sr_85062)); }); double Y_85070 = ({ double t215281 = (num(x_85063) * sr_85062); (t215281 + (num(y_85064) * cr_85061)); }); double F6_85071 = ((num(z_85065) * cp_85059) - (Y_85070 * sp_85060)); double U2_85072 = ((num(z_85065) * sp_85060) + (Y_85070 * cp_85059));
(void)({ const double t215282 = (((F6_85071 * ca_85057) - (X_85069 * sa_85058)) - num(element(e_85049, 2.0))); set(o_85054, NM(154), Value(t215282), SITE(135138)); t215282; });
(void)({ const double t215284 = ({ Value t215283 = add(Value(((F6_85071 * sa_85058) + (X_85069 * ca_85057))), get(p_85051, NM(77), SITE(135139))); (num(t215283) - num(element(e_85049, 0.0))); }); set(o_85054, NM(97), Value(t215284), SITE(135140)); t215284; });
(void)({ const double t215286 = ({ Value t215285 = add(Value(U2_85072), get(p_85051, NM(603), SITE(135141))); (num(t215285) - num(element(e_85049, 1.0))); }); set(o_85054, NM(818), Value(t215286), SITE(135142)); t215286; });
(void)({ const Value t215287 = add(a2_85056, Value(hy2_85068)); set(o_85054, NM(819), t215287, SITE(135143)); t215287; });
(void)({ const Value t215290 = ({ const Value t215288[] = {({ Value t215289 = get(p_85051, NM(143), SITE(135144)); add(t215289, Value(hp_85067)); }), Value((-1.15)), Value(1.15)}; call(G.clamp19_3888, undefined, t215288, uint32_t(3)); }); set(o_85054, NM(143), t215290, SITE(135145)); t215290; });
(void)({ const Value t215292 = ({ const Value t215291[] = {get(p_85051, NM(516), SITE(135146)), Value((-0.5)), Value(0.5)}; call(G.clamp19_3888, undefined, t215291, uint32_t(3)); }); set(o_85054, NM(516), t215292, SITE(135147)); t215292; });
if ((equal(eye3_85048, TX(12648)) && equal(get(self, NM(9), SITE(135148)), TX(2523)))) {
{
(void)({ const Value t215293 = o_85054; const Value t215295 = get(t215293, NM(818), SITE(135149)); const Value t215296 = add(t215295, Value((0.15 * num(get(p_85051, NM(1738), SITE(135150)))))); set(t215293, NM(818), t215296, SITE(135151)); t215296; });
(void)({ const Value t215297 = o_85054; const Value t215299 = get(t215297, NM(143), SITE(135152)); const double t215300 = (num(t215299) - (0.03 * num(get(p_85051, NM(1738), SITE(135153))))); set(t215297, NM(143), Value(t215300), SITE(135154)); t215300; });
}
}
(void)({ const Value t215302 = made(SHAPE(2019), {Value((-hy2_85068)), Value((-hp_85067)), Value(head5_85066), Value((truthy(crash2_85055) ? ((({ double t215301 = (num(element(get(self, NM(72), SITE(135155)), 3.0)) * 1.5); (t215301 * Jmin(1.0, num(get(self, NM(1127), SITE(135156))))); }) * (1.0 - std::exp(((-u_85053) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_85053) * 3.0))))) : 0.0))}); set(o_85054, NM(3150), t215302, SITE(135157)); t215302; });
return o_85054;
}
// fetch 132965
Value w14869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86104 = c[0]; 
if (!truthy(({ const Value t218644 = self; invoke(t218644, NM(3380), SITE(138496), nullptr, uint32_t(0)); }))) {
return ({ const Value t218645 = global(NM(1742), SITE(138497)); ({ const Value t218646[] = {null}; invoke(t218645, NM(1743), SITE(138498), t218646, uint32_t(1)); }); });
}
Value b_86105 = ({ const Value t218647 = get(self, NM(2742), SITE(138499)); ({ const Value t218648[] = {id_86104}; invoke(t218647, NM(147), SITE(138500), t218648, uint32_t(1)); }); });
if (truthy(b_86105)) {
{
(void)({ const Value t218649 = get(self, NM(2742), SITE(138501)); ({ const Value t218650[] = {id_86104}; invoke(t218649, NM(471), SITE(138502), t218650, uint32_t(1)); }); });
(void)({ const Value t218651 = get(self, NM(2742), SITE(138503)); ({ const Value t218652[] = {id_86104, b_86105}; invoke(t218651, NM(150), SITE(138504), t218652, uint32_t(2)); }); });
return b_86105;
}
}
(void)(b_86105 = ({ const Value t218659 = ({ const Value t218657 = ({ const Value t218655 = ({ const Value t218653[] = {({ const Value t218654[] = {glue({TX(13480), id_86104, TX(13481)}), TX(12602)}; construct(global(NM(3009), SITE(138506)), t218654, uint32_t(2)); })}; call(global(NM(1213), SITE(138505)), undefined, t218653, uint32_t(1)); }); ({ const Value t218656[] = {Value(function(w14870, "", 1, {}, 2))}; invoke(t218655, NM(1224), SITE(138507), t218656, uint32_t(1)); }); }); ({ const Value t218658[] = {Value(function(w14871, "", 0, {}, 2))}; invoke(t218657, NM(2311), SITE(138508), t218658, uint32_t(1)); }); }); ({ const Value t218660[] = {Value(function(w14872, "", 1, {id_86104, self}, 2))}; invoke(t218659, NM(1224), SITE(138509), t218660, uint32_t(1)); }); }));
(void)({ const Value t218661 = get(self, NM(2742), SITE(138510)); ({ const Value t218662[] = {id_86104, b_86105}; invoke(t218661, NM(150), SITE(138511), t218662, uint32_t(2)); }); });
if (less(get(get(self, NM(2742), SITE(138512)), NM(148), SITE(138513)), Value(64.0), 1)) {
(void)({ const Value t218663 = get(self, NM(2742), SITE(138514)); ({ const Value t218664[] = {get(({ const Value t218666 = ({ const Value t218665 = get(self, NM(2742), SITE(138515)); invoke(t218665, NM(415), SITE(138516), nullptr, uint32_t(0)); }); invoke(t218666, NM(469), SITE(138517), nullptr, uint32_t(0)); }), NM(470), SITE(138518))}; invoke(t218663, NM(471), SITE(138519), t218664, uint32_t(1)); }); });
}
return b_86105;
}
// function 133016
Value w14878(const Call& c) { (void)c;     Value v_86130 = c[0]; 
(void)({ const Value t218781 = null; set(v_86130, NM(590), t218781, SITE(138638)); t218781; });
return undefined;
}
// function 133438
Value w15083(const Call& c) { Globals& G = *now_; (void)c;     Value e_86390 = c[0]; 
return Value(({ double t220379 = ({ double t220376 = ({ double t220373 = ({ Value t220371 = ({ const Value t220367 = e_86390; ({ const Value t220368[] = {Value(186.0), Value(276.0)}; invoke(t220367, NM(368), SITE(139536), t220368, uint32_t(2)); }); }); (num(t220371) * num(({ const Value t220369 = e_86390; ({ const Value t220370[] = {Value(14.0), Value(28.0)}; invoke(t220369, NM(350), SITE(139537), t220370, uint32_t(2)); }); }))); }); (t220373 * num(({ const Value t220372[] = {get(e_86390, NM(70), SITE(139538)), Value(17.0), Value(22.0)}; call(G.up3_3973, undefined, t220372, uint32_t(3)); }))); }); (t220376 * num(({ const Value t220374 = e_86390; ({ const Value t220375[] = {TX(191), TX(13490), TX(13486), TX(1654)}; invoke(t220374, NM(6), SITE(139539), t220375, uint32_t(4)); }); }))); }); (t220379 * (0.4 + (0.6 * num(({ const Value t220377 = e_86390; ({ const Value t220378[] = {Value(37.0)}; invoke(t220377, NM(24), SITE(139540), t220378, uint32_t(1)); }); }))))); }));
}
// function 133481
Value w15118(const Call& c) { (void)c;     Value e_86428 = c[0]; 
return Value(1.0);
}
// function 133565
Value w15154(const Call& c) { (void)c;     Value e_86469 = c[0]; 
return Value((({ double t220735 = ({ double t220732 = ({ Value t220729 = ({ const Value t220727 = e_86469; ({ const Value t220728[] = {TX(1708), TX(13492)}; invoke(t220727, NM(6), SITE(139703), t220728, uint32_t(2)); }); }); (num(t220729) * (equal(get(e_86469, NM(62), SITE(139704)), TX(19)) ? 1.0 : 0.5)); }); (t220732 * num(({ Value t220731 = ({ Value t220730 = get(e_86469, NM(292), SITE(139705)); add(t220730, get(e_86469, NM(3415), SITE(139706))); }); add(t220731, get(e_86469, NM(3414), SITE(139707))); }))); }); (t220735 * num(({ const Value t220733 = e_86469; ({ const Value t220734[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t220733, NM(368), SITE(139708), t220734, uint32_t(3)); }); }))); }) * 2.0));
}
// function 133567
Value w15156(const Call& c) { (void)c;     Value e_86471 = c[0]; 
return Value(({ double t220754 = ({ double t220753 = ({ Value t220750 = ({ const Value t220746 = e_86471; ({ const Value t220747[] = {TX(13492), TX(1654)}; invoke(t220746, NM(6), SITE(139715), t220747, uint32_t(2)); }); }); (num(t220750) * num(({ const Value t220748 = e_86471; ({ const Value t220749[] = {Value(1.0), Value(8.0)}; invoke(t220748, NM(350), SITE(139716), t220749, uint32_t(2)); }); }))); }); (t220753 * num(({ const Value t220751 = e_86471; ({ const Value t220752[] = {Value(150.0), Value(270.0)}; invoke(t220751, NM(368), SITE(139717), t220752, uint32_t(2)); }); }))); }); (t220754 * (truthy(get(e_86471, NM(2879), SITE(139718))) ? 0.02 : 0.09)); }));
}
// function 133667
Value w15254(const Call& c) { Globals& G = *now_; (void)c;     Value e_86569 = c[0]; 
return Value(({ double t221435 = ({ Value t221432 = ({ Value t221430 = get(e_86569, NM(292), SITE(140094)); add(t221430, Value((0.6 * num(get(e_86569, NM(3415), SITE(140095)))))); }); (num(t221432) * num(({ const Value t221431[] = {get(e_86569, NM(70), SITE(140096)), Value(11.0), Value(17.0)}; call(G.up4_3995, undefined, t221431, uint32_t(3)); }))); }); (t221435 * num(({ const Value t221433 = e_86569; ({ const Value t221434[] = {TX(77), TX(1760), TX(1654), TX(168), TX(97), TX(7219)}; invoke(t221433, NM(6), SITE(140097), t221434, uint32_t(6)); }); }))); }));
}
// near 133770
Value w15281(const Call& c) { (void)c;   const Value S37_86607 = c.fn->held_()[0];  Value r_86622 = c[0]; 
return Value((truthy(({ const Value t221709 = S37_86607; ({ const Value t221710[] = {r_86622}; invoke(t221709, NM(420), SITE(140292), t221710, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 134048
Value w15320(const Call& c) { (void)c;   const Value v_86763 = c.fn->held_()[0];  Value r_86766 = c[0]; 
return Value(equal(get(r_86766, NM(141), SITE(140845)), v_86763));
}
// thunder 134057
Value w15322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t222278 = c[0]; if (t222278.undef()) t222278 = Value(0.0); Value wait_86769 = t222278; 
(void)({ const Value t222279 = get(self, NM(1837), SITE(140847)); ({ const Value t222280[] = {made(SHAPE(2092), {add(get(self, NM(93), SITE(140848)), wait_86769), Value(function(w15323, "do", 0, {self}, 2))})}; invoke(t222279, NM(5), SITE(140849), t222280, uint32_t(1)); }); });
return undefined;
}
// set 134406
Value w15363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t222808 = c[0]; if (t222808.undef()) t222808 = Value(object()); const Value t222809 = t222808; needObject(t222809); Value music_86928 = get(t222809, NM(2190), SITE(141364)); Value world_86929 = get(t222809, NM(90), SITE(141365)); Value mic_86930 = get(t222809, NM(692), SITE(141366)); Value volume_86931 = get(t222809, NM(2188), SITE(141367)); 
if (!looseEqual(music_86928, null)) {
(void)({ const Value t222811 = ({ const Value t222810[] = {Value(num(music_86928)), Value(0.0), Value(2.0)}; call(G.lim5_4007, undefined, t222810, uint32_t(3)); }); set(self, NM(2190), t222811, SITE(141368)); t222811; });
}
if (!looseEqual(world_86929, null)) {
(void)({ const Value t222813 = ({ const Value t222812[] = {Value(num(world_86929)), Value(0.0), Value(1.6)}; call(G.lim5_4007, undefined, t222812, uint32_t(3)); }); set(self, NM(90), t222813, SITE(141369)); t222813; });
}
if (!looseEqual(volume_86931, null)) {
(void)({ const Value t222815 = ({ const Value t222814[] = {Value(num(volume_86931)), Value(0.0), Value(1.6)}; call(G.lim5_4007, undefined, t222814, uint32_t(3)); }); set(self, NM(2188), t222815, SITE(141370)); t222815; });
}
if (!looseEqual(mic_86930, null)) {
(void)({ const double t222816 = double(i32(num(mic_86930)) | i32(0.0)); set(self, NM(692), Value(t222816), SITE(141371)); t222816; });
}
if (!truthy(get(self, NM(2190), SITE(141372)))) {
(void)({ const Value t222817 = self; ({ const Value t222818[] = {Value(0.2)}; invoke(t222817, NM(3464), SITE(141373), t222818, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(90), SITE(141374)))) {
{
for (Walk t222819(({ Arr* t222820 = array(1); spread(t222820, get(self, NM(1323), SITE(141375))); Value{t222820}; })); t222819.next();) { Value v_86932 = t222819.now();
(void)({ const Value t222821 = self; ({ const Value t222822[] = {v_86932, Value(0.15)}; invoke(t222821, NM(881), SITE(141376), t222822, uint32_t(2)); }); });
}
(void)({ const Value t222823 = Value(array()); set(self, NM(418), t222823, SITE(141377)); t222823; });
}
}
return undefined;
}
// function 134662
Value w15387(const Call& c) { (void)c;     Value p_87044 = c[0]; 
return Value((!equal(get(p_87044, NM(1960), SITE(141796)), TX(190)) || equal(get(p_87044, NM(107), SITE(141797)), TX(13601))));
}
// drop 134880
Value w15414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_87131 = c[0]; Value t223598 = c[1]; if (t223598.undef()) t223598 = Value(0.3); Value s2_87132 = t223598; 
Value i_87133 = ({ const Value t223599 = get(self, NM(1323), SITE(142102)); ({ const Value t223600[] = {v_87131}; invoke(t223599, NM(328), SITE(142103), t223600, uint32_t(1)); }); });
if (less(i_87133, Value(0.0), 3)) {
(void)({ const Value t223601 = get(self, NM(1323), SITE(142104)); ({ const Value t223602[] = {i_87133, Value(1.0)}; invoke(t223601, NM(284), SITE(142105), t223602, uint32_t(2)); }); });
}
(void)({ const bool t223603 = true; set(v_87131, NM(1993), Value(t223603), SITE(142106)); t223603; });
if (truthy(get(v_87131, NM(590), SITE(142107)))) {
{ try {
Value a2_87134 = get(get(self, NM(3375), SITE(142108)), NM(3376), SITE(142109));
(void)({ const Value t223605 = get(get(v_87131, NM(590), SITE(142110)), NM(590), SITE(142111)); ({ const Value t223606[] = {a2_87134}; invoke(t223605, NM(3377), SITE(142112), t223606, uint32_t(1)); }); });
(void)({ const Value t223607 = get(get(v_87131, NM(590), SITE(142113)), NM(590), SITE(142114)); ({ const Value t223608[] = {Value(0.0), a2_87134, Value((num(s2_87132) / 4.0))}; invoke(t223607, NM(3378), SITE(142115), t223608, uint32_t(3)); }); });
(void)({ const Value t223609 = get(v_87131, NM(814), SITE(142116)); ({ const Value t223610[] = {add(a2_87134, Value((num(s2_87132) * 1.3)))}; invoke(t223609, NM(912), SITE(142117), t223610, uint32_t(1)); }); });
}
 catch (Thrown& t223604) { (void)t223604; 
} }
}
return undefined;
}
// ground 135053
Value w15433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_87184 = c[0]; Value t223820 = c[1]; if (t223820.undef()) t223820 = Value(0.0); Value h4_87185 = t223820; 
return Value(({ double t223827 = ({ double t223821 = (-Jmin(9.0, (num(d_87184) / 45.0))); (t223821 * (less(h4_87185, Value(25.0), 1) ? 0.25 : (less(h4_87185, Value(8.0), 1) ? 0.6 : 1.0))); }); (t223827 * (truthy(({ Value t223823; t223823 = ({ const Value t223825 = ({ const Value t223824 = get(get(self, NM(3463), SITE(142362)), NM(586), SITE(142363)); if (t223824.none()) goto L223822; get(t223824, NM(3425), SITE(142364)); }); if (t223825.none()) goto L223822; ({ const Value t223826[] = {TX(97)}; invoke(t223825, NM(10), SITE(142365), t223826, uint32_t(1)); }); }); L223822: t223823; })) ? 0.5 : 1.0)); }));
}
// tone3 137251
Value f15641(Value q2_88275, double a2_88276, Value L2_88251, Value lit6_88255, double hazy2_88260) { Globals& G = *now_; if (missing(a2_88276)) a2_88276 = 0.0; 
return ({ const Value t227062[] = {({ const Value t227063[] = {({ const Value t227064[] = {({ const Value t227065 = L2_88251; ({ const Value t227066[] = {q2_88275}; invoke(t227065, NM(229), SITE(145199), t227066, uint32_t(1)); }); }), q2_88275, Value((0.3 * num(lit6_88255)))}; call(G.mixc_1313, undefined, t227064, uint32_t(3)); }), get(L2_88251, NM(238), SITE(145200)), ({ const Value t227067[] = {Value((hazy2_88260 + a2_88276))}; call(G.clamp_25, undefined, t227067, uint32_t(1)); })}; call(G.mixc_1313, undefined, t227063, uint32_t(3)); })}; call(G.css_1312, undefined, t227062, uint32_t(1)); });
}
// note2 138225
Value w15728(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88617 = c[0]; Value long3_88618 = c[1]; 
(void)({ const Value t228167 = made(SHAPE(2206), {k_88617, get(self, NM(94), SITE(146475)), long3_88618}); set(self, NM(831), t228167, SITE(146476)); t228167; });
return undefined;
}
// function 138709
Value w15791(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_88845 = c[0]; Value i_88846 = c[1]; 
if (less(v_88845, Value((-0.9)), 0)) {
(void)({ const double t228927 = (-1.0); put(get(self, NM(433), SITE(147390)), i_88846, Value(t228927)); t228927; });
}
return undefined;
}
// menu 138793
Value w15801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88867 = c[0]; Value dt_88868 = c[1]; 
Value x_88870 = ({ const Value t228951 = element(get(p_88867, NM(3577), SITE(147419)), 0.0); !t228951.none() ? t228951 : Value(0.0); }); Value y_88871 = ({ const Value t228952 = element(get(p_88867, NM(3577), SITE(147420)), 1.0); !t228952.none() ? t228952 : Value(0.0); }); Value dir_88872 = ((f15802(Value(12.0), p_88867) || less(y_88871, Value((-0.6)), 0)) ? TX(771) : ((f15802(Value(13.0), p_88867) || less(y_88871, Value(0.6), 1)) ? TX(2544) : ((f15802(Value(14.0), p_88867) || less(x_88870, Value((-0.6)), 0)) ? TX(35) : ((f15802(Value(15.0), p_88867) || less(x_88870, Value(0.6), 1)) ? TX(32) : null)))); Value m3_88873 = ({ const Value t228953 = get(self, NM(191), SITE(147421)); truthy(t228953) ? t228953 : Value(object()); }); Value n3_88874 = made(SHAPE(2217), {Value(f15802(({ const Value t228954 = self; invoke(t228954, NM(1836), SITE(147422), nullptr, uint32_t(0)); }), p_88867)), Value(f15802(({ const Value t228955 = self; invoke(t228955, NM(1192), SITE(147423), nullptr, uint32_t(0)); }), p_88867)), Value(f15802(Value(4.0), p_88867)), Value(f15802(Value(5.0), p_88867)), Value((f15802(Value(9.0), p_88867) || f15802(Value(8.0), p_88867))), dir_88872});
if (truthy(({ const Value t228956 = dir_88872; !truthy(t228956) ? t228956 : Value(!equal(dir_88872, get(m3_88873, NM(85), SITE(147424)))); }))) {
{
(void)({ const Value t228957 = get(self, NM(155), SITE(147425)); ({ const Value t228958[] = {dir_88872}; invoke(t228957, NM(3583), SITE(147426), t228958, uint32_t(1)); }); });
(void)({ const double t228959 = 0.38; set(self, NM(3570), Value(t228959), SITE(147427)); t228959; });
}
} else {
if (truthy(({ const Value t228964 = dir_88872; !truthy(t228964) ? t228964 : Value((({ const Value t228960 = self; const Value t228962 = get(t228960, NM(3570), SITE(147428)); const double t228963 = (num(t228962) - num(dt_88868)); set(t228960, NM(3570), Value(t228963), SITE(147429)); t228963; }) < 0.0)); }))) {
{
(void)({ const Value t228965 = get(self, NM(155), SITE(147430)); ({ const Value t228966[] = {dir_88872}; invoke(t228965, NM(3583), SITE(147431), t228966, uint32_t(1)); }); });
(void)({ const double t228967 = 0.09; set(self, NM(3570), Value(t228967), SITE(147432)); t228967; });
}
}
}
if (truthy(({ const Value t228968 = get(n3_88874, NM(1836), SITE(147433)); !truthy(t228968) ? t228968 : Value(!truthy(get(m3_88873, NM(1836), SITE(147434)))); }))) {
(void)({ const Value t228969 = get(self, NM(155), SITE(147435)); invoke(t228969, NM(1978), SITE(147436), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t228970 = get(n3_88874, NM(1192), SITE(147437)); !truthy(t228970) ? t228970 : Value(!truthy(get(m3_88873, NM(1192), SITE(147438)))); }))) {
(void)({ const Value t228971 = get(self, NM(155), SITE(147439)); invoke(t228971, NM(508), SITE(147440), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t228972 = get(n3_88874, NM(156), SITE(147441)); !truthy(t228972) ? t228972 : Value(!truthy(get(m3_88873, NM(156), SITE(147442)))); }))) {
(void)({ const Value t228973 = get(self, NM(155), SITE(147443)); ({ const Value t228974[] = {Value((-1.0))}; invoke(t228973, NM(1793), SITE(147444), t228974, uint32_t(1)); }); });
}
if (truthy(({ const Value t228975 = get(n3_88874, NM(97), SITE(147445)); !truthy(t228975) ? t228975 : Value(!truthy(get(m3_88873, NM(97), SITE(147446)))); }))) {
(void)({ const Value t228976 = get(self, NM(155), SITE(147447)); ({ const Value t228977[] = {Value(1.0)}; invoke(t228976, NM(1793), SITE(147448), t228977, uint32_t(1)); }); });
}
if (truthy(({ const Value t228978 = get(n3_88874, NM(150), SITE(147449)); !truthy(t228978) ? t228978 : Value(!truthy(get(m3_88873, NM(150), SITE(147450)))); }))) {
(void)({ const Value t228979 = get(self, NM(155), SITE(147451)); invoke(t228979, NM(508), SITE(147452), nullptr, uint32_t(0)); });
}
(void)({ const Value t228980 = n3_88874; set(self, NM(191), t228980, SITE(147453)); t228980; });
return undefined;
}
// money 139527
Value w15829(const Call& c) { (void)c;     Value v_88939 = c[0]; 
return ({ Value t229160 = add((less(v_88939, Value(0.0), 0) ? TX(4406) : TX(26)), TX(13785)); add(t229160, ({ const Value t229158 = ({ const Value t229157 = Value(std::fabs(Jround(num(v_88939)))); invoke(t229157, NM(954), SITE(147588), nullptr, uint32_t(0)); }); ({ const Value t229159[] = {regex(TX(13786), "g"), TX(25)}; invoke(t229158, NM(1497), SITE(147589), t229159, uint32_t(2)); }); })); });
}
// movesText 139768
Value w15867(const Call& c) { Globals& G = *now_; (void)c;     Value l_89014 = c[0]; 
return ({ const Value t229269 = ({ const Value t229267 = ({ const Value t229266[] = {l_89014}; call(G.added_4200, undefined, t229266, uint32_t(1)); }); ({ const Value t229268[] = {Value(function(w15868, "", 1, {}, 2))}; invoke(t229267, NM(41), SITE(147647), t229268, uint32_t(1)); }); }); ({ const Value t229270[] = {TX(2677)}; invoke(t229269, NM(42), SITE(147648), t229270, uint32_t(1)); }); });
}
// thirst 140028
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value i_89148 = c[0]; 
return ({ const Value t229535 = element(made(SHAPE(2231), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_89148); !t229535.none() ? t229535 : ({ const Value t229519[] = {Value((equal(({ Value t229533; t229533 = ({ const Value t229534 = element(G.CARS3_4143, i_89148); if (t229534.none()) goto L229532; get(t229534, NM(9), SITE(147839)); }); L229532: t229533; }), TX(1209)) ? (2.8 + (2.4 * num(({ const Value t229523 = ({ Value t229521; t229521 = ({ const Value t229522 = element(G.T3_4148, i_89148); if (t229522.none()) goto L229520; get(t229522, NM(495), SITE(147836)); }); L229520: t229521; }); truthy(t229523) ? t229523 : Value(0.6); })))) : ({ double t229531 = (3.4 + (1.7 * num(({ const Value t229527 = ({ Value t229525; t229525 = ({ const Value t229526 = element(G.T3_4148, i_89148); if (t229526.none()) goto L229524; get(t229526, NM(495), SITE(147837)); }); L229524: t229525; }); truthy(t229527) ? t229527 : Value(2.0); })))); (t229531 * (truthy(({ Value t229529; t229529 = ({ const Value t229530 = element(G.T3_4148, i_89148); if (t229530.none()) goto L229528; get(t229530, NM(1885), SITE(147838)); }); L229528: t229529; })) ? 0.82 : 1.0)); })))}; call(G.r2_4129, undefined, t229519, uint32_t(1)); }); });
}
// text 140390
Value w16004(const Call& c) { (void)c;      
return TX(13855);
}
// function 140535
Value w16046(const Call& c) { (void)c;   const Value id_89255 = c.fn->held_()[0];  Value x_89257 = c[0]; 
return Value(({ Value t229718 = get(x_89257, NM(1), SITE(148002)); equal(t229718, Value(num(id_89255))); }));
}
// function 140736
Value w16077(const Call& c) { (void)c;     Value x_89345 = c[0]; 
return get(x_89345, NM(1784), SITE(148265));
}
// function 141088
Value w16109(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89456 = c[0]; 
return ({ const Value t230663 = ({ const Value t230662 = ({ const Value t230660[] = {s2_89431, c3_89456}; call(G.fit_4281, undefined, t230660, uint32_t(2)); }); !truthy(t230662) ? t230662 : Value(equal(get(({ Value t230661 = G.CARS3_4143; element(t230661, get(c3_89456, NM(78), SITE(148679))); }), NM(9), SITE(148680)), TX(2311))); }); !truthy(t230663) ? t230663 : Value(less(get(get(c3_89456, NM(1824), SITE(148681)), NM(37), SITE(148682)), Value(20.0), 1)); });
}
// clampDial 141720
Value w16162(const Call& c) { Globals& G = *now_; (void)c;     Value e_89571 = c[0]; Value v_89572 = c[1]; 
Value c2_89573 = ({ Value t230911 = G.CLASSES_4169; element(t230911, get(e_89571, NM(1925), SITE(148922))); });
return ({ const Value t230912[] = {(truthy(({ const Value t230914 = c2_89573; !truthy(t230914) ? t230914 : Value(equal(get(e_89571, NM(1300), SITE(148925)), Value(2.0))); })) ? ({ const Value t230913[] = {v_89572, get(c2_89573, NM(1023), SITE(148923)), get(c2_89573, NM(587), SITE(148924))}; call(G.clamp28_4128, undefined, t230913, uint32_t(3)); }) : v_89572)}; call(G.r2_4129, undefined, t230912, uint32_t(1)); });
}
// kms 142298
Value w16182(const Call& c) { (void)c;     Value v_89615 = c[0]; 
return glue({({ const Value t231001 = Value((less(v_89615, Value(20.0), 0) ? (Jround((num(v_89615) * 10.0)) / 10.0) : Jround(num(v_89615)))); ({ const Value t231002[] = {TX(1693)}; invoke(t231001, NM(1424), SITE(149036), t231002, uint32_t(1)); }); }), TX(1689)});
}
// function 145115
Value w16659(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90711 = c[0]; 
const Value t234262 = c2_90711; needObject(t234262); Value P14_90712 = get(t234262, NM(601), SITE(152291)); Value w_90713 = ({ const Value t234263[] = {TX(2706), get(P14_90712, NM(420), SITE(152292))}; construct(G.Way2_4405, t234263, uint32_t(2)); }); Value x_90714 = add(get(P14_90712, NM(97), SITE(152293)), Value(0.02));
(void)({ const Value t234268 = ({ const Value t234266 = ({ const Value t234264 = w_90713; ({ const Value t234265[] = {x_90714, Value(1.0)}; invoke(t234264, NM(886), SITE(152294), t234265, uint32_t(2)); }); }); ({ const Value t234267[] = {Value(1.0)}; invoke(t234266, NM(613), SITE(152295), t234267, uint32_t(1)); }); }); ({ const Value t234269[] = {TX(3792), Value(1.2), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t234268, NM(890), SITE(152296), t234269, uint32_t(3)); }); });
Value t0_90715 = get(w_90713, NM(93), SITE(152297));
(void)({ const Value t234280 = ({ const Value t234278 = ({ const Value t234276 = ({ const Value t234274 = ({ const Value t234272 = ({ const Value t234270 = w_90713; ({ const Value t234271[] = {TX(328), Value(2.4)}; invoke(t234270, NM(890), SITE(152298), t234271, uint32_t(2)); }); }); ({ const Value t234273[] = {TX(655), Value(2.4), made(SHAPE(95), {TX(606), TX(3783)})}; invoke(t234272, NM(890), SITE(152299), t234273, uint32_t(3)); }); }); ({ const Value t234275[] = {get(P14_90712, NM(420), SITE(152300)), Value(0.95), made(SHAPE(95), {TX(606), TX(3783)})}; invoke(t234274, NM(886), SITE(152301), t234275, uint32_t(3)); }); }); ({ const Value t234277[] = {Value(1.0)}; invoke(t234276, NM(613), SITE(152302), t234277, uint32_t(1)); }); }); ({ const Value t234279[] = {TX(743), Value(1.0)}; invoke(t234278, NM(890), SITE(152303), t234279, uint32_t(2)); }); }); invoke(t234280, NM(82), SITE(152304), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90713, NM(93), SITE(152305)), listed({listed({add(t0_90715, Value(2.6)), TX(2706), TX(14719)})}), listed({listed({t0_90715, TX(1187), Value(3.0), Value(0.8), add(t0_90715, Value(2.4))})}), Value(function(w16660, "at", 1, {w_90713, t0_90715, x_90714}, 2))});
}
// function 145192
Value w16686(const Call& c) { (void)c;   const Value m3_90769 = c.fn->held_()[0]; const Value t_90768 = c.fn->held_()[1]; const Value t0_90762 = c.fn->held_()[2]; const Value t1_90765 = c.fn->held_()[3];  Value p_90770 = c[0]; 
return ({ const Value t234459 = p_90770; ({ const Value t234460[] = {add(get(m3_90769, NM(0), SITE(152432)), Value(0.14)), add(({ Value t234461 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t234461, (less(t_90768, add(t0_90762, Value(1.6)), 0) ? 0.0 : (less(t_90768, Value((num(t1_90765) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w16687, "", 1, {}, 2))}; invoke(t234459, NM(404), SITE(152433), t234460, uint32_t(3)); }); });
}
// function 145245
Value w16704(const Call& c) { (void)c;      
return Value(1.0);
}
// function 145701
Value w16770(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90850 = c[0]; 
if (!truthy(get(get(c2_90850, NM(81), SITE(152622)), NM(2102), SITE(152623)))) {
return undefined;
}
{ Box* n3_90851 = box(Value(0.0));
for (bool t234705 = false;; t234705 = true) { if (t234705) { n3_90851 = box(n3_90851->v); (n3_90851->v = Value((num(n3_90851->v) + 1.0)));
 } if (!less(n3_90851->v, Value(3.0), 0)) break;
{
Value u_90852 = ({ const Value t234706[] = {Value(({ double t234707 = (num(get(get(c2_90850, NM(81), SITE(152624)), NM(2102), SITE(152625))) * 1.6); (t234707 - (num(n3_90851->v) * 0.3)); }))}; call(G.clamp35_4491, undefined, t234706, uint32_t(1)); }); double a2_90853 = ({ double t234708 = (num(element(get(get(c2_90850, NM(601), SITE(152626)), NM(417), SITE(152627)), 0.0)) - 0.42); (t234708 - (num(n3_90851->v) * 0.42)); });
if (less(u_90852, Value(0.0), 1)) {
(void)({ const Value t234709 = get(c2_90850, NM(571), SITE(152628)); ({ const Value t234710[] = {({ const Value t234711 = c2_90850; ({ const Value t234712[] = {Value(a2_90853)}; invoke(t234711, NM(76), SITE(152629), t234712, uint32_t(1)); }); }), Value(({ Value t234716 = get(get(c2_90850, NM(2067), SITE(152630)), NM(799), SITE(152631)); (num(t234716) - ({ double t234715 = ({ double t234714 = (0.62 + (0.3 * num(u_90852))); (t234714 + (0.012 * std::sin(({ double t234713 = (num(get(c2_90850, NM(93), SITE(152632))) * 2.3); (t234713 + (num(n3_90851->v) * 2.0)); })))); }); (t234715 * num(get(get(c2_90850, NM(2067), SITE(152633)), NM(107), SITE(152634)))); })); })), Value(function(w16771, "", 1, {u_90852, Value(reinterpret_cast<uint64_t>(n3_90851), 0)}, 2))}; invoke(t234709, NM(6), SITE(152635), t234710, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 145837
Value w16802(const Call& c) { (void)c;   const Value k_90938 = c.fn->held_()[0];  Value q2_90939 = c[0]; 
return Value(equal(element(q2_90939, 1.0), k_90938));
}
// things18 146528
Value w16872(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_91123 = c[0]; 
Value V3_91124 = get(shop2_91123, NM(2067), SITE(153230)); Value P14_91125 = get(shop2_91123, NM(418), SITE(153231));
if (truthy(get(P14_91125, NM(892), SITE(153232)))) {
return Value(array());
}
return listed({(truthy(({ const Value t235516[] = {get(P14_91125, NM(176), SITE(153245)), TX(3908)}; call(G.has7_4528, undefined, t235516, uint32_t(2)); })) ? made(SHAPE(2339), {TX(1318), ({ const Value t235508 = V3_91124; ({ const Value t235509[] = {Value((num(get(P14_91125, NM(99), SITE(153233))) - 1.78))}; invoke(t235508, NM(76), SITE(153234), t235509, uint32_t(1)); }); }), Value(({ Value t235511 = get(V3_91124, NM(799), SITE(153235)); (num(t235511) - ({ double t235510 = (G.HIGH7_4520 - 0.0); (t235510 * num(get(V3_91124, NM(107), SITE(153236)))); })); })), Value((1.26 * num(get(V3_91124, NM(107), SITE(153237))))), Value((0.2 * num(get(V3_91124, NM(107), SITE(153238)))))}) : made(SHAPE(2339), {TX(1318), ({ const Value t235512 = V3_91124; ({ const Value t235513[] = {Value((num(get(P14_91125, NM(217), SITE(153239))) - 0.12))}; invoke(t235512, NM(76), SITE(153240), t235513, uint32_t(1)); }); }), Value(({ Value t235515 = get(V3_91124, NM(799), SITE(153241)); (num(t235515) - ({ double t235514 = G.HIGH7_4520; (t235514 * num(get(V3_91124, NM(107), SITE(153242)))); })); })), Value((0.28 * num(get(V3_91124, NM(107), SITE(153243))))), Value((0.6 * num(get(V3_91124, NM(107), SITE(153244)))))})), made(SHAPE(2339), {TX(1130), ({ const Value t235517 = V3_91124; ({ const Value t235518[] = {Value((num(get(P14_91125, NM(99), SITE(153246))) - 1.55))}; invoke(t235517, NM(76), SITE(153247), t235518, uint32_t(1)); }); }), ({ Value t235519 = get(V3_91124, NM(33), SITE(153248)); add(t235519, Value((0.14 * num(get(V3_91124, NM(107), SITE(153249)))))); }), Value((0.9 * num(get(V3_91124, NM(107), SITE(153250))))), Value((0.34 * num(get(V3_91124, NM(107), SITE(153251)))))})});
}
// state 147080
Value w16963(const Call& c) { (void)c;     Value shop2_91339 = c[0]; Value s2_91340 = c[1]; 
return made(SHAPE(2371), {Value(1.0)});
}
// no 147331
Value w17015(const Call& c) { (void)c;     Value d_91513 = c[0]; 
return made(SHAPE(2372), {TX(14992), listed({({ Obj* t236634 = object(6); copyInto(t236634, d_91513); t236634->put(NM(392), TX(2058)); t236634->put(NM(897), TX(3796)); t236634->put(NM(68), Value(18.6)); t236634->put(NM(463), Value(0.0)); t236634->put(NM(857), Value(function(w17016, "play", 1, {}, 0))); Value{t236634}; })})});
}
// view 148491
Value w17084(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_91694 = c.fn->held_()[0];  Value t_91699 = c[0]; 
return ({ const Value t236929 = a2_91694; ({ const Value t236930[] = {add(t_91699, Value(G.HALF7_4637))}; invoke(t236929, NM(288), SITE(154107), t236930, uint32_t(1)); }); });
}
// season4 149205
Value w17229(const Call& c) { (void)c;     Value w_92045 = c[0]; 
double m3_92046 = std::floor((((num(({ const Value t237723 = w_92045; truthy(t237723) ? t237723 : Value(1.0); })) - 1.0) / 20.0) * 12.0));
return (((m3_92046 < 2.0) || (m3_92046 > 10.0)) ? TX(3772) : ((m3_92046 < 5.0) ? TX(3773) : ((m3_92046 < 8.0) ? TX(3774) : TX(3770))));
}
// load 149660
static Sleeper g17271(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_92154 = c[0]; Value room7_92155 = c[1]; Value only2_92156 = c[2]; 
Box* miss_92165 = box();
Value get_92157 = Value(function(w17272, "get", 2, {}, 2)); Value I2_92158 = ({ const Value t238101 = self; Value t238100 = get(t238101, NM(3699), SITE(155090)); if (!truthy(t238100)) { t238100 = get((co_await Wait{({ const Value t238102[] = {add(get(self, NM(3698), SITE(155092)), TX(15070)), TX(15071)}; call(get_92157, undefined, t238102, uint32_t(2)); })}), NM(3327), SITE(155093)); set(t238101, NM(3699), t238100, SITE(155091)); } t238100; }); Value mine4_92160 = (truthy(only2_92156) ? ({ const Value t238104 = ({ Arr* t238103 = array(1); spread(t238103, only2_92156); Value{t238103}; }); ({ const Value t238105[] = {Value(function(w17275, "", 1, {I2_92158}, 2))}; invoke(t238104, NM(447), SITE(155094), t238105, uint32_t(1)); }); }) : ({ const Value t238106 = global(NM(2), SITE(155095)); ({ const Value t238107[] = {I2_92158}; invoke(t238106, NM(415), SITE(155096), t238107, uint32_t(1)); }); })); Value s2_92161 = get(self, NM(92), SITE(155097)); Value new__92162 = Value(function(w17276, "new_", 1, {self}, 2));
Value l_92163 = ({ const Value t238109 = ({ const Value t238108[] = {mine4_92160}; call(new__92162, undefined, t238108, uint32_t(1)); }); ({ const Value t238110[] = {Value(function(w17278, "", 2, {I2_92158}, 2))}; invoke(t238109, NM(21), SITE(155098), t238110, uint32_t(1)); }); }); Value put5_92164 = Value(function(w17279, "put5", 2, {c2_92154, Value(reinterpret_cast<uint64_t>(miss_92165), 0), self}, 2));
miss_92165->v = Value(0.0);
Value some2_92166 = Value(function(w17280, "some2", 0, {l_92163, c2_92154, get_92157, put5_92164, Value(reinterpret_cast<uint64_t>(miss_92165), 0), self}, 2));
(void)(co_await Wait{({ const Value t238111 = global(NM(1742), SITE(155099)); ({ const Value t238112[] = {listed({call(some2_92166, undefined, nullptr, uint32_t(0)), call(some2_92166, undefined, nullptr, uint32_t(0)), call(some2_92166, undefined, nullptr, uint32_t(0))})}; invoke(t238111, NM(232), SITE(155100), t238112, uint32_t(1)); }); })});
Value theirs_92167 = ({ const Value t238115 = (truthy(only2_92156) ? ({ Arr* t238113 = array(1); spread(t238113, only2_92156); Value{t238113}; }) : ({ const Value t238114 = element(G.NEEDS_4681, room7_92155); truthy(t238114) ? t238114 : Value(array()); })); ({ const Value t238116[] = {Value(function(w17281, "", 1, {I2_92158}, 2))}; invoke(t238115, NM(4), SITE(155101), t238116, uint32_t(1)); }); });
if (truthy(({ const Value t238118 = ({ const Value t238117 = lengthOf(theirs_92167, SITE(155102)); !truthy(t238117) ? t238117 : Value(!truthy(get(s2_92161, NM(1765), SITE(155103)))); }); !truthy(t238118) ? t238118 : get(s2_92161, NM(539), SITE(155104)); }))) {
(void)(co_await Wait{({ const Value t238119 = s2_92161; ({ const Value t238120[] = {({ const Value t238121 = get(s2_92161, NM(62), SITE(155105)); !t238121.none() ? t238121 : TX(12); })}; invoke(t238119, NM(539), SITE(155106), t238120, uint32_t(1)); }); })});
}
for (Walk t238122(({ const Value t238123[] = {({ const Value t238124 = theirs_92167; ({ const Value t238125[] = {Value(function(w17282, "", 1, {s2_92161}, 2))}; invoke(t238124, NM(447), SITE(155107), t238125, uint32_t(1)); }); })}; call(new__92162, undefined, t238123, uint32_t(1)); })); t238122.next();) { Value n3_92187 = t238122.now();
if (equal(get(self, NM(1854), SITE(155108)), c2_92154)) {
{
Value b_92188 = (co_await Wait{({ const Value t238126 = s2_92161; ({ const Value t238127[] = {n3_92187}; invoke(t238126, NM(1213), SITE(155109), t238127, uint32_t(1)); }); })});
(void)({ const Value t238128[] = {n3_92187, ({ const Value t238133 = b_92188; !truthy(t238133) ? t238133 : (co_await Wait{({ const Value t238131 = f17273(({ const Value t238129 = b_92188; ({ const Value t238130[] = {Value(0.0)}; invoke(t238129, NM(187), SITE(155110), t238130, uint32_t(1)); }); }), c2_92154); ({ const Value t238132[] = {Value(function(w17283, "", 0, {}, 2))}; invoke(t238131, NM(2311), SITE(155111), t238132, uint32_t(1)); }); })}); })}; call(put5_92164, undefined, t238128, uint32_t(2)); });
}
} else {
(void)({ const Value t238134 = get(self, NM(1970), SITE(155112)); ({ const Value t238135[] = {n3_92187}; invoke(t238134, NM(471), SITE(155113), t238135, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t238136 = miss_92165->v; !truthy(t238136) ? t238136 : Value(equal(get(self, NM(1854), SITE(155114)), c2_92154)); }))) {
throw Thrown{({ const Value t238137[] = {add(miss_92165->v, TX(15072))}; construct(global(NM(1457), SITE(155115)), t238137, uint32_t(1)); })};
}
co_return undefined;
}
Value w17271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 149989
Value w17311(const Call& c) { (void)c;     Value id_92291 = c[0]; Value n3_92292 = c[1]; 
return made(SHAPE(2418), {id_92291, Value((truthy(n3_92292) ? 38.0 : 8.5))});
}
// cues 150125
Value w17330(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_92337 = c.fn->held_()[0]; const Value h4_92338 = c.fn->held_()[1];  Value o_92342 = c[0]; Value now3_92343 = c[1]; Value from3_92344 = c[2]; Value to_92345 = c[3]; 
(void)({ const Value t238868 = o_92342; Value t238867 = get(t238868, NM(2288), SITE(155835)); if (!truthy(t238867)) { t238867 = construct(global(NM(428), SITE(155837)), nullptr, uint32_t(0)); set(t238868, NM(2288), t238867, SITE(155836)); } t238867; });
for (Walk t238869(get(o_92342, NM(2049), SITE(155838))); t238869.next();) { Value q2_92346 = t238869.now();
{
if (truthy(({ const Value t238874 = ({ const Value t238870 = get(o_92342, NM(2288), SITE(155839)); ({ const Value t238871[] = {q2_92346}; invoke(t238870, NM(10), SITE(155840), t238871, uint32_t(1)); }); }); truthy(t238874) ? t238874 : Value(({ double t238873 = ({ Value t238872 = element(q2_92346, 0.0); (num(t238872) - num(call(now3_92343, undefined, nullptr, uint32_t(0)))); }); less(Value(t238873), add(Value(G.AHEAD2_4677), dt_92337), 1); })); }))) {
continue;
}
(void)({ const Value t238875 = get(o_92342, NM(2288), SITE(155841)); ({ const Value t238876[] = {q2_92346}; invoke(t238875, NM(432), SITE(155842), t238876, uint32_t(1)); }); });
if ((less(element(q2_92346, 0.0), to_92345, 3) || (({ Value t238877 = element(q2_92346, 0.0); less(t238877, Value((num(from3_92344) - 0.02)), 0); }) && !({ Value t238878 = element(q2_92346, 4.0); less(t238878, add(call(now3_92343, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t238880; t238880 = ({ const Value t238881 = h4_92338; const Value t238882 = get(t238881, NM(1982), SITE(155843)); if (t238882.none()) goto L238879; ({ const Value t238883[] = {element(q2_92346, 1.0), ({ const Value t238884 = element(q2_92346, 2.0); truthy(t238884) ? t238884 : Value(0.0); }), ({ const Value t238885 = self; ({ const Value t238886[] = {element(q2_92346, 3.0)}; invoke(t238885, NM(2105), SITE(155844), t238886, uint32_t(1)); }); }), Value(function(w17331, "", 0, {q2_92346, now3_92343}, 2)), (({ Value t238887 = element(q2_92346, 4.0); equal(t238887, ({ 0.0; undefined; })); }) ? null : Value(function(w17332, "", 0, {q2_92346, now3_92343}, 2))), made(SHAPE(2424), {o_92342})}; call(t238882, t238881, t238883, uint32_t(6)); }); }); L238879: t238880; });
}
}
return undefined;
}
// function 150134
Value w17333(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_92340 = c.fn->held_()[0];   
return ({ Value t238890 = get(r_92340, NM(818), SITE(155845)); add(t238890, get(self, NM(3713), SITE(155846))); });
}
// function 150541
Value w17409(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92601 = c[0]; 
return ({ const Value t239720[] = {p2_92601, made(SHAPE(2437), {Value(1.0)})}; call(G.mug_3744, undefined, t239720, uint32_t(2)); });
}
// function 151491
Value w17578(const Call& c) { (void)c;   const Value look7_92978 = c.fn->held_()[0]; const Value m3_92977 = c.fn->held_()[1]; const Value T4_92979 = c.fn->held_()[2];  Value x_92980 = c[0]; Value k_92981 = c[1]; 
return f465(x_92980, Value(0.0), Value(0.0), k_92981, ({ Obj* t240720 = object(3); copyInto(t240720, look7_92978); copyInto(t240720, m3_92977); t240720->put(NM(94), T4_92979); Value{t240720}; }));
}
// lit 151936
Value w17637(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93293 = c[0]; 
return ({ const Value t241376[] = {get(c2_93293, NM(93), SITE(157867)), Value(G.SIGN2_4797), Value((G.SIGN2_4797 + 0.3))}; call(G.st_4762, undefined, t241376, uint32_t(3)); });
}
// function 151988
Value w17648(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93303 = c.fn->held_()[0]; const Value p_93302 = c.fn->held_()[1];  Value q2_93333 = c[0]; Value n3_93334 = c[1]; 
Value o_93335 = ({ const Value t241475 = G.lot3_4799; ({ const Value t241476[] = {c2_93303, n3_93334}; invoke(t241475, NM(171), SITE(157921), t241476, uint32_t(2)); }); }); double g_93336 = (0.16 + (0.84 * num(o_93335)));
if (less(get(get(q2_93333, NM(1353), SITE(157922)), NM(338), SITE(157923)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t241477 = p_93302; ({ const Value t241478[] = {Value((num(({ Value t241483 = get(q2_93333, NM(0), SITE(157924)); add(t241483, ({ const Value t241482 = ({ Value t241480; t241480 = ({ const Value t241481 = get(get(q2_93333, NM(1353), SITE(157925)), NM(512), SITE(157926)); if (t241481.none()) goto L241479; get(t241481, NM(0), SITE(157927)); }); L241479: t241480; }); !t241482.none() ? t241482 : Value(1.0); })); })) - 0.1)), get(get(q2_93333, NM(1353), SITE(157928)), NM(338), SITE(157929)), Value(function(w17649, "", 1, {Value(g_93336), q2_93333}, 2))}; invoke(t241477, NM(404), SITE(157930), t241478, uint32_t(3)); }); });
return undefined;
}
// truck2 152005
Value w17650(const Call& c) { Globals& G = *now_; (void)c;     Value p_93338 = c[0]; Value o_93339 = c[1]; 
const Value t241488 = o_93339; needObject(t241488); Value lift6_93340 = get(t241488, NM(614), SITE(157934)); Value roll4_93341 = get(t241488, NM(516), SITE(157935)); Value Y_93342 = TX(15322);
(void)({ const Value t241489 = p_93338; ({ const Value t241490[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t241489, NM(281), SITE(157936), t241490, uint32_t(4)); }); });
(void)({ const Value t241491 = p_93338; ({ const Value t241492[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(15323)}; invoke(t241491, NM(97), SITE(157937), t241492, uint32_t(5)); }); });
(void)({ const Value t241493 = p_93338; ({ const Value t241494[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_93340, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157938)))) + 0.32)), Value((num(lift6_93340) - 0.02))})}), TX(2404), Value(0.1)}; invoke(t241493, NM(215), SITE(157939), t241494, uint32_t(3)); }); });
(void)({ const Value t241495 = p_93338; ({ const Value t241496[] = {Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157940)))) - 0.36)), Value((num(lift6_93340) - 0.07)), Value(0.7), Value(0.07), TX(15324)}; invoke(t241495, NM(97), SITE(157941), t241496, uint32_t(5)); }); });
(void)({ const Value t241497 = p_93338; ({ const Value t241498[] = {listed({listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157942)))) + 0.28)), lift6_93340}), listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157943)))) + 0.36)), add(lift6_93340, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157944)))) + 0.42)), add(lift6_93340, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157945)))) + 0.36)), Value((num(lift6_93340) - 0.05))})}), TX(15324)}; invoke(t241497, NM(571), SITE(157946), t241498, uint32_t(2)); }); });
(void)({ const Value t241499 = p_93338; ({ const Value t241500[] = {listed({listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157947)))) - 0.28)), lift6_93340}), listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157948)))) - 0.37)), add(lift6_93340, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157949)))) - 0.42)), add(lift6_93340, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157950)))) - 0.36)), Value((num(lift6_93340) - 0.05))})}), TX(15324)}; invoke(t241499, NM(571), SITE(157951), t241500, uint32_t(2)); }); });
(void)({ const Value t241501 = p_93338; ({ const Value t241502[] = {TX(15325), Y_93342}; invoke(t241501, NM(755), SITE(157952), t241502, uint32_t(2)); }); });
(void)({ const Value t241503 = p_93338; ({ const Value t241504[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(15326), Value(0.02)}; invoke(t241503, NM(156), SITE(157953), t241504, uint32_t(3)); }); });
for (Walk t241505(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t241505.next();) { const Value t241506 = listOf(t241505.now()); Value a2_93348 = element(t241506, 0.0); Value w_93349 = element(t241506, 1.0);
{
(void)({ const Value t241507 = p_93338; ({ const Value t241508[] = {a2_93348, Value(0.92), w_93349, Value(0.38), TX(15327), TX(15328), Value(0.02), Value(0.012)}; invoke(t241507, NM(97), SITE(157954), t241508, uint32_t(8)); }); });
(void)({ const Value t241509 = p_93338; ({ const Value t241510[] = {Value((num(add(a2_93348, Value((num(w_93349) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(15329), Value(0.0)}; invoke(t241509, NM(97), SITE(157955), t241510, uint32_t(6)); }); });
}
}
(void)({ const Value t241511 = p_93338; ({ const Value t241512[] = {TX(15330), TX(15331), Value(0.0)}; invoke(t241511, NM(755), SITE(157956), t241512, uint32_t(3)); }); });
(void)({ const Value t241513 = p_93338; ({ const Value t241514[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(2404), Value(0.14)}; invoke(t241513, NM(215), SITE(157957), t241514, uint32_t(3)); }); });
(void)({ const Value t241515 = p_93338; ({ const Value t241516[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(5614), Value(0.17)}; invoke(t241515, NM(215), SITE(157958), t241516, uint32_t(3)); }); });
(void)({ const Value t241517 = p_93338; ({ const Value t241518[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5142), Value(0.09)}; invoke(t241517, NM(215), SITE(157959), t241518, uint32_t(3)); }); });
(void)({ const Value t241519 = p_93338; ({ const Value t241520[] = {Value(0.15), Value(2.42), Value(0.1), TX(2404)}; invoke(t241519, NM(80), SITE(157960), t241520, uint32_t(4)); }); });
(void)({ const Value t241521 = p_93338; ({ const Value t241522[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4051), Value(0.022)}; invoke(t241521, NM(156), SITE(157961), t241522, uint32_t(3)); }); });
(void)({ const Value t241523 = p_93338; ({ const Value t241524[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(5614), Value(0.035)}; invoke(t241523, NM(146), SITE(157962), t241524, uint32_t(7)); }); });
(void)({ const Value t241525 = p_93338; ({ const Value t241526[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5142), Value(1.0), Value(0.04)}; invoke(t241525, NM(97), SITE(157963), t241526, uint32_t(7)); }); });
(void)({ const Value t241527 = p_93338; ({ const Value t241528[] = {TX(15332), Y_93342}; invoke(t241527, NM(755), SITE(157964), t241528, uint32_t(2)); }); });
(void)({ const Value t241529 = p_93338; ({ const Value t241530[] = {TX(15333), TX(15334)}; invoke(t241529, NM(755), SITE(157965), t241530, uint32_t(2)); }); });
if (truthy(get(o_93339, NM(1072), SITE(157966)))) {
{
(void)({ const Value t241531 = p_93338; ({ const Value t241532[] = {TX(15335), TX(15306), Value(0.0)}; invoke(t241531, NM(755), SITE(157967), t241532, uint32_t(3)); }); });
(void)({ const Value t241533 = p_93338; ({ const Value t241534[] = {Value(4.24), Value(1.93), Value(0.115), TX(3543), Value(0.0)}; invoke(t241533, NM(80), SITE(157968), t241534, uint32_t(5)); }); });
(void)({ const Value t241535 = p_93338; ({ const Value t241536[] = {TX(15336), TX(15181), Value(0.0)}; invoke(t241535, NM(755), SITE(157969), t241536, uint32_t(3)); }); });
}
}
(void)({ const Value t241537 = p_93338; ({ const Value t241538[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(15337), Value(0.018)}; invoke(t241537, NM(156), SITE(157970), t241538, uint32_t(3)); }); });
(void)({ const Value t241539 = p_93338; ({ const Value t241540[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4022), Value(0.0)}; invoke(t241539, NM(97), SITE(157971), t241540, uint32_t(6)); }); });
(void)({ const Value t241541 = p_93338; ({ const Value t241542[] = {TX(15338), Value(4.4), Value(1.2), Value(0.19), TX(15339)}; invoke(t241541, NM(93), SITE(157972), t241542, uint32_t(5)); }); });
(void)({ const Value t241543 = p_93338; ({ const Value t241544[] = {TX(15340), Value(4.4), Value(1.03), Value(0.11), TX(15339), TX(34), Value(600.0)}; invoke(t241543, NM(93), SITE(157973), t241544, uint32_t(7)); }); });
(void)({ const Value t241545 = p_93338; ({ const Value t241546[] = {TX(15341), TX(15331), Value(0.0)}; invoke(t241545, NM(755), SITE(157974), t241546, uint32_t(3)); }); });
(void)({ const Value t241547 = p_93338; ({ const Value t241548[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(5614), Value(1.0), Value(0.03)}; invoke(t241547, NM(97), SITE(157975), t241548, uint32_t(7)); }); });
(void)({ const Value t241549 = p_93338; ({ const Value t241550[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_93339, NM(26), SITE(157976))) ? TX(15342) : TX(4190)), Value(1.0), Value(0.03)}; invoke(t241549, NM(97), SITE(157977), t241550, uint32_t(7)); }); });
(void)({ const Value t241551 = p_93338; ({ const Value t241552[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(15343), Value(0.0)}; invoke(t241551, NM(97), SITE(157978), t241552, uint32_t(6)); }); });
(void)({ const Value t241553 = p_93338; ({ const Value t241554[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5142)}; invoke(t241553, NM(97), SITE(157979), t241554, uint32_t(5)); }); });
(void)({ const Value t241555 = p_93338; ({ const Value t241556[] = {TX(15344), TX(15345)}; invoke(t241555, NM(755), SITE(157980), t241556, uint32_t(2)); }); });
(void)({ const Value t241557 = p_93338; ({ const Value t241558[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_93339, NM(26), SITE(157981))) ? TX(5345) : TX(3532)), Value(0.0)}; invoke(t241557, NM(97), SITE(157982), t241558, uint32_t(6)); }); });
(void)f17651(get(G.TRUCK2_4806, NM(525), SITE(157983)), Value(1.0), p_93338, roll4_93341);
(void)f17651(get(G.TRUCK2_4806, NM(330), SITE(157984)), undefined, p_93338, roll4_93341);
return undefined;
}
// sign 152135
Value w17657(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93387 = c[0]; Value n3_93388 = c[1]; 
return ({ const Value t241701[] = {get(c2_93387, NM(93), SITE(158059)), Value(({ double t241702 = G.GLOW2_4800; (t241702 + (num(n3_93388) * 0.16)); })), Value((({ double t241703 = G.GLOW2_4800; (t241703 + (num(n3_93388) * 0.16)); }) + 0.22))}; call(G.st_4762, undefined, t241701, uint32_t(3)); });
}
// quiet 152367
Value w17694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t241985; t241985 = ({ const Value t241986 = get(get(self, NM(3283), SITE(158300)), NM(870), SITE(158301)); if (t241986.none()) goto L241984; invoke(t241986, NM(3701), SITE(158302), nullptr, uint32_t(0)); }); L241984: t241985; });
if (truthy(get(self, NM(1805), SITE(158303)))) {
{
(void)({ const Value t241987 = null; set(self, NM(1805), t241987, SITE(158304)); t241987; });
(void)({ Value t241989; t241989 = ({ const Value t241990 = get(get(self, NM(3283), SITE(158305)), NM(900), SITE(158306)); if (t241990.none()) goto L241988; invoke(t241990, NM(802), SITE(158307), nullptr, uint32_t(0)); }); L241988: t241989; });
}
}
return undefined;
}
// slipsOf 153140
Value w17790(const Call& c) { Globals& G = *now_; (void)c;     Value moves_93971 = c[0]; 
Value l_93972 = ({ const Value t243205 = moves_93971; ({ const Value t243206[] = {Value(function(w17791, "", 1, {}, 2))}; invoke(t243205, NM(4), SITE(159342), t243206, uint32_t(1)); }); });
if (({ Value t243207 = lengthOf(l_93972, SITE(159343)); less(t243207, Value(G.MOST15_4853), 2); })) {
return l_93972;
}
Value o_93973 = ({ const Value t243209 = ({ Arr* t243208 = array(1); spread(t243208, l_93972); Value{t243208}; }); ({ const Value t243210[] = {Value(function(w17792, "", 2, {}, 2))}; invoke(t243209, NM(21), SITE(159344), t243210, uint32_t(1)); }); }); Value keep4_93974 = ({ const Value t243211[] = {({ const Value t243214 = ({ const Value t243212 = o_93973; ({ const Value t243213[] = {Value(function(w17793, "", 1, {}, 2))}; invoke(t243212, NM(4), SITE(159345), t243213, uint32_t(1)); }); }); ({ const Value t243215[] = {Value(0.0), Value((G.MOST15_4853 - 1.0))}; invoke(t243214, NM(187), SITE(159346), t243215, uint32_t(2)); }); })}; construct(global(NM(428), SITE(159347)), t243211, uint32_t(1)); }); Value rest5_93975 = ({ const Value t243218 = ({ const Value t243216 = l_93972; ({ const Value t243217[] = {Value(function(w17794, "", 1, {keep4_93974}, 2))}; invoke(t243216, NM(4), SITE(159348), t243217, uint32_t(1)); }); }); ({ const Value t243219[] = {Value(function(w17795, "", 2, {}, 2)), Value(0.0)}; invoke(t243218, NM(473), SITE(159349), t243219, uint32_t(2)); }); });
return ({ Arr* t243220 = array(2); spread(t243220, ({ const Value t243221 = l_93972; ({ const Value t243222[] = {Value(function(w17796, "", 1, {keep4_93974}, 2))}; invoke(t243221, NM(4), SITE(159350), t243222, uint32_t(1)); }); })); spread(t243220, (truthy(rest5_93975) ? listed({listed({TX(2595), rest5_93975})}) : Value(array()))); Value{t243220}; });
}
// function 153548
Value w17849(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_94156 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_94157 = c[0]; 
return ({ const Value t243795 = self; ({ const Value t243796[] = {p6_94157, i_94156->v}; invoke(t243795, NM(786), SITE(159807), t243796, uint32_t(2)); }); });
}
// live 154620
Value w17996(const Call& c) { Globals& G = *now_; (void)c;     Value p_94740 = c[0]; Value t_94741 = c[1]; 
Value c2_94742 = made(SHAPE(2441), {Value(19.0), Value(1.0)}); double a2_94743 = 5.4; double n3_94744 = (a2_94743 + (num(({ const Value t245156[] = {c2_94742}; call(G.long2_4898, undefined, t245156, uint32_t(1)); })) / 2.0));
Value b_94745 = listed({Value((n3_94744 - 1.02)), Value(0.98)}); double u_94746 = 1.02;
(void)({ const Value t245157[] = {p_94740, c2_94742, Value(a2_94743)}; call(G.auto_4900, undefined, t245157, uint32_t(3)); });
(void)({ const Value t245158 = p_94740; ({ const Value t245159[] = {listed({listed({element(b_94745, 0.0), Value((num(element(b_94745, 1.0)) - 0.04))}), listed({Value((n3_94744 - 0.12)), Value(0.72)}), listed({Value((n3_94744 - 0.16)), Value(0.62)}), listed({add(element(b_94745, 0.0), Value(0.04)), Value(0.86)})}), TX(5057), Value(0.0)}; invoke(t245158, NM(571), SITE(160497), t245159, uint32_t(3)); }); });
(void)({ const Value t245160 = p_94740; ({ const Value t245161[] = {listed({listed({element(b_94745, 0.0), element(b_94745, 1.0)}), listed({add(element(b_94745, 0.0), Value((std::cos(u_94746) * 0.95))), add(element(b_94745, 1.0), Value((std::sin(u_94746) * 0.95)))}), listed({add(add(element(b_94745, 0.0), Value((std::cos(u_94746) * 0.95))), Value(0.05)), Value((num(add(element(b_94745, 1.0), Value((std::sin(u_94746) * 0.95)))) - 0.03))}), listed({add(element(b_94745, 0.0), Value(0.06)), Value((num(element(b_94745, 1.0)) - 0.02))})}), TX(2401)}; invoke(t245160, NM(571), SITE(160498), t245161, uint32_t(2)); }); });
(void)({ const Value t245162 = p_94740; ({ const Value t245163[] = {listed({listed({Value((n3_94744 - 0.3)), Value(0.74)}), listed({add(element(b_94745, 0.0), Value((std::cos(u_94746) * 0.8))), add(element(b_94745, 1.0), Value((std::sin(u_94746) * 0.8)))})}), TX(2404), Value(0.02)}; invoke(t245162, NM(156), SITE(160499), t245163, uint32_t(3)); }); });
(void)({ const Value t245164[] = {p_94740, t_94741, Value((n3_94744 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_4903, undefined, t245164, uint32_t(11)); });
(void)({ const Value t245165[] = {p_94740, Value((n3_94744 + 0.52)), TX(4136), made(SHAPE(2503), {t_94741, Value((-1.0)), (less(t_94741, Value(2.4), 0) ? TX(1091) : (less(t_94741, Value(5.0), 0) ? TX(969) : TX(773)))})}; call(G.man2_4896, undefined, t245165, uint32_t(4)); });
(void)({ const Value t245166[] = {p_94740, Value(0.95), TX(2701), made(SHAPE(2506), {t_94741, (less(t_94741, Value(4.0), 0) ? TX(48) : TX(4075)), (less(t_94741, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1231), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_4896, undefined, t245166, uint32_t(4)); });
return undefined;
}
// function 154668
Value w18005(const Call& c) { (void)c;   const Value x_94761 = c.fn->held_()[0]; const double r_94762 = num(c.fn->held_()[1]); const Value t_94760 = c.fn->held_()[2];  Value p2_94764 = c[0]; 
(void)({ const Value t245202 = p2_94764; ({ const Value t245203[] = {Value(0.0), Value(0.0), Value(function(w18006, "", 1, {}, 2)), Value(({ double t245204 = ((-num(x_94761)) / r_94762); (t245204 * (less(t_94760, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t245202, NM(404), SITE(160509), t245203, uint32_t(4)); }); });
return undefined;
}
// function 154898
Value w18046(const Call& c) { (void)c;     Value p2_94856 = c[0]; 
return ({ const Value t245501 = p2_94856; ({ const Value t245502[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(15790), Value(0.06)}; invoke(t245501, NM(156), SITE(160612), t245502, uint32_t(3)); }); });
}
// function 154911
Value w18050(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94863 = c[0]; 
(void)({ const Value t245541 = p2_94863; ({ const Value t245542[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t245541, NM(281), SITE(160622), t245542, uint32_t(3)); }); });
for (Walk t245543(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t245543.next();) { const Value t245544 = listOf(t245543.now()); Value a2_94864 = element(t245544, 0.0); Value b_94865 = element(t245544, 1.0);
(void)({ const Value t245545 = p2_94863; ({ const Value t245546[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_94864, b_94865})}), TX(2404), Value(0.03)}; invoke(t245545, NM(215), SITE(160623), t245546, uint32_t(3)); }); });
}
(void)({ const Value t245547 = p2_94863; ({ const Value t245548[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4193), G.INK21_4886, Value(0.02)}; invoke(t245547, NM(97), SITE(160624), t245548, uint32_t(7)); }); });
(void)({ const Value t245549 = p2_94863; ({ const Value t245550[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(2403)}; invoke(t245549, NM(80), SITE(160625), t245550, uint32_t(4)); }); });
(void)({ const Value t245551 = p2_94863; ({ const Value t245552[] = {Value(0.12), Value(1.58), Value(0.11), TX(2403)}; invoke(t245551, NM(80), SITE(160626), t245552, uint32_t(4)); }); });
(void)({ const Value t245553 = p2_94863; ({ const Value t245554[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(2464), Value(0.0)}; invoke(t245553, NM(80), SITE(160627), t245554, uint32_t(5)); }); });
(void)({ const Value t245555 = p2_94863; ({ const Value t245556[] = {Value(0.12), Value(1.58), Value(0.03), TX(2464), Value(0.0)}; invoke(t245555, NM(80), SITE(160628), t245556, uint32_t(5)); }); });
(void)({ const Value t245557 = p2_94863; ({ const Value t245558[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5191)}; invoke(t245557, NM(97), SITE(160629), t245558, uint32_t(5)); }); });
(void)({ const Value t245559 = p2_94863; ({ const Value t245560[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(4799)}; invoke(t245559, NM(97), SITE(160630), t245560, uint32_t(5)); }); });
return undefined;
}
// inUnits 155337
Value w18127(const Call& c) { Globals& G = *now_; (void)c;     Value t_95068 = c[0]; 
if (!equal(element(get(get(G.U_107, NM(524), SITE(160932)), NM(867), SITE(160933)), 0.0), Value(1.0))) {
(void)(t_95068 = ({ const Value t246115 = t_95068; ({ const Value t246116[] = {regex(TX(15876), "g"), Value(function(w18128, "", 2, {}, 2))}; invoke(t246115, NM(1497), SITE(160934), t246116, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_107, NM(524), SITE(160935)), NM(385), SITE(160936)), 0.0), Value(1.0))) {
(void)(t_95068 = ({ const Value t246119 = ({ const Value t246117 = t_95068; ({ const Value t246118[] = {regex(TX(15877), "g"), Value(function(w18129, "", 2, {}, 2))}; invoke(t246117, NM(1497), SITE(160937), t246118, uint32_t(2)); }); }); ({ const Value t246120[] = {regex(TX(15878), "g"), Value(function(w18130, "", 2, {}, 2))}; invoke(t246119, NM(1497), SITE(160938), t246120, uint32_t(2)); }); }));
}
return t_95068;
}
// function 155949
Value w18286(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_95391 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_95392 = c[0]; 
return glue({(truthy(({ const bool t247320 = ({ Value t247319 = get(l_95392, NM(33), SITE(162218)); !equal(t247319, y_95391->v); }); !t247320 ? Value(t247320) : (y_95391->v = get(l_95392, NM(33), SITE(162219))); })) ? glue({TX(16103), get(l_95392, NM(33), SITE(162217)), TX(4392)}) : TX(26)), TX(16104), get(l_95392, NM(107), SITE(162220)), TX(16105), get(l_95392, NM(32), SITE(162221)), TX(16106), ({ const Value t247321[] = {get(l_95392, NM(93), SITE(162222))}; call(G.h3_4931, undefined, t247321, uint32_t(1)); }), ({ const Value t247325 = ({ const Value t247323 = ({ const Value t247322[] = {get(get(self, NM(3283), SITE(162223)), NM(1479), SITE(162224)), get(self, NM(81), SITE(162225)), l_95392}; call(G.kept13_4756, undefined, t247322, uint32_t(3)); }); ({ const Value t247324[] = {Value(function(w18287, "", 1, {self}, 2))}; invoke(t247323, NM(41), SITE(162226), t247324, uint32_t(1)); }); }); ({ const Value t247326[] = {TX(26)}; invoke(t247325, NM(42), SITE(162227), t247326, uint32_t(1)); }); }), TX(16004)});
}
// $ 155997
Value w18301(const Call& c) { (void)c;     Value q2_95415 = c[0]; 
return ({ const Value t247481 = global(NM(30), SITE(162376)); ({ const Value t247482[] = {q2_95415}; invoke(t247481, NM(2232), SITE(162377), t247482, uint32_t(1)); }); });
}
// function 156009
Value w18306(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95418 = c[0]; 
return ({ const Value t247499 = ({ const Value t247498 = ({ const Value t247497 = ({ Value t247496 = G.cars5_4944; element(t247496, get(c2_95418, NM(78), SITE(162385))); }); !truthy(t247497) ? t247497 : Value(less(get(c2_95418, NM(78), SITE(162386)), Value((-10.0)), 0)); }); !truthy(t247498) ? t247498 : Value(!truthy(get(c2_95418, NM(1818), SITE(162387)))); }); !truthy(t247499) ? t247499 : Value(!truthy(get(c2_95418, NM(1804), SITE(162388)))); });
}
// auto2 156916
Value w18397(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5009, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t248038; t248038 = ({ const Value t248039 = get(G.S36_4966, NM(898), SITE(162884)); if (t248039.none()) goto L248037; get(t248039, NM(895), SITE(162885)); }); L248037: t248038; }))));
}
// gearAuto 156917
Value w18398(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t248040 = true; set(G.S36_4966, NM(1647), Value(t248040), SITE(162886)); t248040; });
(void)({ const Value t248041 = G.host3_4947; ({ const Value t248042[] = {TX(4526), made(SHAPE(55), {Value((less(get(get(G.host3_4947, NM(907), SITE(162887)), NM(57), SITE(162888)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t248041, NM(2174), SITE(162889), t248042, uint32_t(2)); }); });
return undefined;
}
// next2 156928
Value w18402(const Call& c) { Globals& G = *now_; (void)c;     Value d_95513 = c[0]; 
if (truthy(get(G.S36_4966, NM(2158), SITE(162899)))) {
return undefined;
}
Value l_95514 = ({ const Value t248053[] = {call(G.garageCars_4946, undefined, nullptr, uint32_t(0)), ({ const Value t248054 = G.store4_3934; ({ const Value t248055[] = {TX(13330), TX(2528)}; invoke(t248054, NM(147), SITE(162900), t248055, uint32_t(2)); }); })}; call(G.row4_3924, undefined, t248053, uint32_t(2)); });
(void)({ Value t248061 = G.S36_4966; ({ const Value t248060 = element(l_95514, ({ Value t248059 = ({ Value t248058 = add(({ const Value t248056 = l_95514; ({ const Value t248057[] = {get(G.S36_4966, NM(78), SITE(162901))}; invoke(t248056, NM(328), SITE(162902), t248057, uint32_t(1)); }); }), d_95513); add(t248058, lengthOf(l_95514, SITE(162903))); }); Jmod(num(t248059), num(lengthOf(l_95514, SITE(162904)))); })); set(t248061, NM(78), t248060, SITE(162905)); t248060; }); });
(void)f5365(undefined);
return undefined;
}
// function 156976
Value w18418(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248092 = get(G.S36_4966, NM(2158), SITE(162935)); truthy(t248092) ? t248092 : f5414(TX(178)); });
}
// nextMuch 157038
Value w18427(const Call& c) { Globals& G = *now_; (void)c;      
Value k_95541 = call(G.muchKey_5071, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t248166 = !truthy(k_95541); t248166 ? Value(t248166) : call(G.away2_5128, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t248168 = get(G.S36_4966, NM(1003), SITE(163015)); ({ const double t248167 = Jmod(num(add(element(get(G.S36_4966, NM(1003), SITE(163014)), k_95541), Value(1.0))), 4.0); put(t248168, k_95541, Value(t248167)); t248167; }); });
(void)({ const Value t248169 = G.store4_3934; ({ const Value t248170[] = {TX(2934), get(G.S36_4966, NM(1003), SITE(163016))}; invoke(t248169, NM(150), SITE(163017), t248170, uint32_t(2)); }); });
(void)f5399();
(void)({ const Value t248171[] = {({ Value t248172 = G.MUCH_5070; element(t248172, element(get(G.S36_4966, NM(1003), SITE(163018)), k_95541)); }), TX(16226)}; call(G.showEar_5066, undefined, t248171, uint32_t(2)); });
if ((equal(G.sheet8_5089, TX(16227)) || equal(G.sheet8_5089, TX(4437)))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
// dn 157092
Value f18436(Value e_95547) { Globals& G = *now_; 
if (!equal(get(G.S36_4966, NM(288), SITE(163046)), TX(2607))) {
return ({ const Value t248195 = G.host3_4947; ({ const Value t248196[] = {TX(16228)}; invoke(t248195, NM(2174), SITE(163047), t248196, uint32_t(1)); }); });
}
(void)({ Value t248198; t248198 = ({ const Value t248199 = e_95547; if (t248199.none()) goto L248197; const Value t248200 = get(t248199, NM(2219), SITE(163048)); if (t248200.none()) goto L248197; call(t248200, t248199, nullptr, uint32_t(0)); }); L248197: t248198; });
(void)f5417();
return undefined;
}
// function 157264
Value w18483(const Call& c) { (void)c;     Value e_95608 = c[0]; 
return glue({get(e_95608, NM(18), SITE(163336)), TX(2677), get(e_95608, NM(446), SITE(163337)), TX(183), get(e_95608, NM(368), SITE(163338))});
}
// doing 157271
Value w18487(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95612 = c[0]; 
return ({ const Value t248478 = ({ const Value t248476 = G.ACTIONS_4107; ({ const Value t248477[] = {Value(function(w18488, "", 1, {c2_95612}, 2))}; invoke(t248476, NM(4), SITE(163356), t248477, uint32_t(1)); }); }); ({ const Value t248479[] = {Value(function(w18489, "", 1, {}, 2))}; invoke(t248478, NM(41), SITE(163357), t248479, uint32_t(1)); }); });
}
// function 157451
Value w18544(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248911 = G.pa_4948; ({ const Value t248912[] = {Value(2.0), TX(16142)}; invoke(t248911, NM(935), SITE(163710), t248912, uint32_t(2)); }); });
}
// hum 157792
Value w18590(const Call& c) { Globals& G = *now_; (void)c;     Value k_95718 = c[0]; Value dB_95719 = c[1]; 
return ({ const Value t248993 = G.station4_4950; ({ const Value t248994[] = {k_95718, dB_95719}; invoke(t248993, NM(3745), SITE(163807), t248994, uint32_t(2)); }); });
}
// close 157798
Value w18595(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t249013 = G.host3_4947; ({ const Value t249014[] = {null}; invoke(t249013, NM(1351), SITE(163821), t249014, uint32_t(1)); }); });
(void)({ const Value t249015 = G.runs3_5135; ({ const Value t249016[] = {null}; invoke(t249015, NM(1859), SITE(163822), t249016, uint32_t(1)); }); });
return undefined;
}
// function 157944
Value w18639(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_5076, undefined, nullptr, uint32_t(0));
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f66, "shadows.js:40 hull"},
{(const void*)f229, "germanyland.js:81 gab"},
{(const void*)f242, "germanyland.js:137 h4"},
{(const void*)f311, "road.js:20 keep4"},
{(const void*)f326, "road.js:35 wished"}, {(const void*)w326, "road.js:35 wished"},
{(const void*)w398, "road.js:227 orbit"},
{(const void*)f405, "roadfine.js:19 disc"},
{(const void*)w539, "figure.js:196 bigball"},
{(const void*)f652, "wildkin.js:48 hands"},
{(const void*)g830, "stationlocal.js:54 function"}, {(const void*)w830, "stationlocal.js:54 function"},
{(const void*)g934, "stationlocal.js:121 function"}, {(const void*)w934, "stationlocal.js:121 function"},
{(const void*)w972, "stationlocal.js:137 function"},
{(const void*)w986, "stationlocal.js:147 function"},
{(const void*)w992, "stationlocal.js:149 function"},
{(const void*)g1037, "stationwild.js:19 function"}, {(const void*)w1037, "stationwild.js:19 function"},
{(const void*)g1106, "stationwild.js:51 function"}, {(const void*)w1106, "stationwild.js:51 function"},
{(const void*)g1134, "stationwild.js:58 function"}, {(const void*)w1134, "stationwild.js:58 function"},
{(const void*)w1164, "stationwild.js:65 function"},
{(const void*)g1178, "stationrest.js:47 function"}, {(const void*)w1178, "stationrest.js:47 function"},
{(const void*)g1260, "stationmoonrest.js:25 function"}, {(const void*)w1260, "stationmoonrest.js:25 function"},
{(const void*)f1390, "stationway.js:22 r"},
{(const void*)w1414, "stationlife.js:230 function"},
{(const void*)w1611, "carart.js:1448 function"},
{(const void*)f1713, "roadpaint.js:64 max13"},
{(const void*)f1819, "weather.js:182 f3"},
{(const void*)w1833, "light.js:56 function"},
{(const void*)w1853, "light.js:134 function"},
{(const void*)f2030, "roadview.js:573 bays2"},
{(const void*)f2037, "roadview.js:577 mountain"},
{(const void*)f2112, "roadview.js:162 airy2"}, {(const void*)w2112, "roadview.js:162 airy2"},
{(const void*)w2155, "roadview.js:261 draw"},
{(const void*)w2168, "roadview.js:294 function"},
{(const void*)w2184, "roadview.js:550 tracks"},
{(const void*)f2191, "roadview.js:650 X"},
{(const void*)f2216, "alpsvillage.js:34 e"},
{(const void*)w2332, "nevadaland.js:64 function"},
{(const void*)w2346, "nevadaland.js:107 function"},
{(const void*)w2370, "nevadaland.js:153 function"},
{(const void*)w2386, "nevadaland.js:172 function"},
{(const void*)f2392, "nevadacanyon.js:36 piece2"},
{(const void*)f2394, "nevadacanyon.js:37 paintOn"},
{(const void*)w2689, "africaplaces.js:35 function"},
{(const void*)f2742, "floridaview.js:76 coastline"},
{(const void*)f2760, "floridaview.js:120 over13"}, {(const void*)w2760, "floridaview.js:120 over13"},
{(const void*)f2800, "floridaplaces.js:56 r"},
{(const void*)f2921, "mooncity.js:66 dog"},
{(const void*)w2998, "mooncity.js:143 function"},
{(const void*)f3026, "mooncity.js:185 crane"},
{(const void*)f3064, "mooncity.js:231 one7"},
{(const void*)f3093, "moonsky.js:24 r"}, {(const void*)w3093, "moonsky.js:24 r"},
{(const void*)f3127, "moonlockview.js:88 locks"},
{(const void*)f3135, "moonlockview.js:95 kerb"},
{(const void*)f3166, "moonrest.js:30 canopy"}, {(const void*)w3166, "moonrest.js:30 canopy"},
{(const void*)f3179, "dreamview.js:34 span6"},
{(const void*)f3241, "japankit.js:155 run9"},
{(const void*)f3249, "japankit.js:168 wood4"},
{(const void*)f3251, "japankit.js:168 high4"},
{(const void*)w3292, "japantokyo.js:96 function"},
{(const void*)w3294, "japantokyo.js:96 function"},
{(const void*)w3319, "japantokyo.js:138 function"},
{(const void*)f3385, "japantowns.js:15 temple"},
{(const void*)w3410, "japansights.js:20 function"},
{(const void*)w3501, "mould.js:18 rect"},
{(const void*)w3523, "gallery.js:17 function"},
{(const void*)w3581, "form3.js:62 function"},
{(const void*)w3827, "skin.js:17 weld"},
{(const void*)f3832, "skin.js:18 P14"},
{(const void*)w3853, "skin.js:33 function"},
{(const void*)w4040, "traffic.js:48 function"},
{(const void*)w4047, "traffic.js:57 function"},
{(const void*)w4184, "crash.js:137 function"},
{(const void*)f4257, "builder.js:62 fell"}, {(const void*)w4257, "builder.js:62 fell"},
{(const void*)f4280, "builder.js:116 plan8"},
{(const void*)f4351, "builder.js:71 willing"},
{(const void*)f4451, "career.js:432 sponsorTick"},
{(const void*)w4465, "career.js:604 run7"},
{(const void*)w4521, "career.js:765 function"},
{(const void*)f4661, "shoprudy.js:45 ground3"},
{(const void*)f4683, "shopmarta.js:15 still6"}, {(const void*)w4683, "shopmarta.js:15 still6"},
{(const void*)w4723, "shopunder.js:39 function"},
{(const void*)w4887, "shophome.js:61 function"},
{(const void*)w4914, "shophome.js:72 function"},
{(const void*)w4941, "shopshed.js:31 function"},
{(const void*)w5050, "shopshed.js:254 function"},
{(const void*)f5071, "shopshed.js:268 push"},
{(const void*)w5092, "shopshed.js:285 view"},
{(const void*)w5168, "shopacts.js:56 function"},
{(const void*)w5210, "shopacts.js:123 function"},
{(const void*)f5244, "shoplife.js:77 idle4"},
{(const void*)f5323, "shopbig.js:39 clock4"},
{(const void*)w5333, "shopbig.js:54 function"},
{(const void*)w5475, "report.js:27 start"},
{(const void*)w5535, "motion.js:18 calmer"},
{(const void*)f5697, "dials2.js:10 topOf2"},
{(const void*)w5879, "dials.js:6 clk"},
{(const void*)w5958, "dials.js:184 back"},
{(const void*)w5995, "dials.js:277 function"},
{(const void*)w6102, "dials.js:427 constructor"},
{(const void*)w6163, "germanykit.js:69 mirror"},
{(const void*)w6209, "water.js:64 function"},
{(const void*)w6221, "germanyview.js:5 function"},
{(const void*)w6320, "germanydom.js:36 oldfront"},
{(const void*)w6361, "alpsview.js:7 near2"},
{(const void*)w6481, "germanysights.js:11 afloat"},
{(const void*)w6536, "germanysights.js:128 ruin"},
{(const void*)f6597, "germanyland.js:52 mat5"}, {(const void*)w6597, "germanyland.js:52 mat5"},
{(const void*)w6632, "germanyland.js:157 dug"},
{(const void*)w6915, "roadclose.js:75 horn"},
{(const void*)w7136, "figure.js:100 toss"},
{(const void*)w7163, "figure.js:128 creep"},
{(const void*)w7166, "figure.js:131 trundle"},
{(const void*)w7244, "roadside.js:47 function"},
{(const void*)w7249, "roadside.js:49 function"},
{(const void*)w7273, "roadside.js:95 verge"},
{(const void*)w7313, "stationroom.js:22 function"},
{(const void*)w7457, "stationrest.js:25 seats"},
{(const void*)w7677, "stationlife.js:157 function"},
{(const void*)w7725, "stationlife.js:210 function"},
{(const void*)w7778, "stationlife.js:256 box"},
{(const void*)w8031, "roadage.js:74 function"},
{(const void*)w8211, "weather.js:46 function"},
{(const void*)w8277, "wild.js:78 things"},
{(const void*)w8408, "light.js:47 function"},
{(const void*)w8588, "alpsvillage.js:16 function"},
{(const void*)f8611, "alpsvillage.js:67 X"},
{(const void*)w8637, "alpsland.js:17 near23"},
{(const void*)w8670, "alpsland.js:82 function"},
{(const void*)w8687, "alpsregions.js:28 species"},
{(const void*)w8735, "alpslittles.js:58 roped"},
{(const void*)w8742, "alpslittles.js:68 function"},
{(const void*)w9022, "nevadaregions.js:6 dusk2"},
{(const void*)w9052, "nevadacanyon.js:21 river"},
{(const void*)w9171, "nevadasights.js:122 boneyard"},
{(const void*)w9220, "nevadalittles.js:11 shore3"},
{(const void*)w9233, "nevadalittles.js:21 table5"},
{(const void*)w9363, "nevadalittles.js:184 gasruin"},
{(const void*)w9445, "nevada.js:42 species"},
{(const void*)w9586, "africalittles.js:59 walkers"},
{(const void*)w9745, "stalls.js:18 function"},
{(const void*)w9775, "africamarket.js:15 function"},
{(const void*)w9785, "africamarket.js:23 function"},
{(const void*)w9802, "africamarket.js:35 function"},
{(const void*)w9803, "africamarket.js:37 fish"},
{(const void*)w9948, "asiaview.js:309 hammocks"},
{(const void*)w9962, "asiaview.js:330 egrets"},
{(const void*)w9990, "asiaview.js:415 function"},
{(const void*)w10187, "africaplaces.js:168 function"},
{(const void*)w10213, "africaplaces.js:203 herders"},
{(const void*)w10301, "africa.js:169 dry"},
{(const void*)w10334, "asiabazaar.js:30 flowers"},
{(const void*)w10339, "asiabazaar.js:34 lorry"},
{(const void*)w10535, "floridaview.js:211 function"},
{(const void*)w10565, "floridaview.js:248 bridgefishers"},
{(const void*)w10594, "floridaview.js:279 cattle"},
{(const void*)w10660, "floridaplaces.js:151 function"},
{(const void*)w10766, "floridaplaces.js:254 manatees"},
{(const void*)w10803, "floridacity.js:5 city"},
{(const void*)w10890, "florida.js:103 species"},
{(const void*)w11016, "moontown.js:39 function"},
{(const void*)w11054, "moontown.js:80 wash"},
{(const void*)w11074, "moontown.js:105 pong"},
{(const void*)w11122, "mooncity.js:85 css32"},
{(const void*)w11242, "moonsights.js:46 watchers"},
{(const void*)w11286, "moonrest.js:48 function"},
{(const void*)w11355, "dreamview.js:186 function"},
{(const void*)w11446, "japankit.js:105 function"},
{(const void*)w11465, "japantokyo.js:7 mod2"},
{(const void*)w11469, "japantokyo.js:18 whole"},
{(const void*)w11519, "japantowns.js:12 function"},
{(const void*)w11556, "japanplaces.js:32 function"},
{(const void*)w11569, "japanplaces.js:41 sawmill"},
{(const void*)w11621, "japanplaces.js:98 surf"},
{(const void*)f11634, "japanlittles.js:18 rgbOf"},
{(const void*)w11681, "japanlittles.js:74 fireflies"},
{(const void*)w11682, "japanlittles.js:75 crows"},
{(const void*)w11683, "japanlittles.js:78 mikoshi"},
{(const void*)w11747, "japanlittles.js:139 lavender"},
{(const void*)w11749, "japanlittles.js:141 cyclists"},
{(const void*)w11764, "japancars.js:5 add8"},
{(const void*)w11788, "japan.js:4 fair4"},
{(const void*)w11891, "gallery.js:5 near8"},
{(const void*)f11937, "rails.js:74 nose"},
{(const void*)w11955, "backs.js:4 own5"},
{(const void*)f12029, "moon.js:49 line8"}, {(const void*)w12029, "moon.js:49 line8"},
{(const void*)w12035, "moon.js:54 add9"},
{(const void*)w12053, "moon.js:67 function"},
{(const void*)w12108, "moon.js:114 function"},
{(const void*)f12118, "moon.js:118 one7"},
{(const void*)w12164, "moon.js:145 o"},
{(const void*)f12249, "moon.js:210 u"},
{(const void*)f12265, "moon.js:226 here3"},
{(const void*)w12270, "moon.js:232 u"},
{(const void*)w12296, "form3.js:91 data"},
{(const void*)w12327, "meet.js:1 near"},
{(const void*)w12431, "scene.js:84 function"},
{(const void*)f12482, "scene.js:130 S37"},
{(const void*)w12539, "scene.js:203 terrace"},
{(const void*)w12609, "pen.js:13 nums2"},
{(const void*)w12719, "traffic.js:148 pane4"},
{(const void*)w12994, "traffic.js:636 first"},
{(const void*)w13206, "young.js:547 rear"},
{(const void*)f13211, "young.js:596 ring5"},
{(const void*)w13228, "young.js:725 draw"},
{(const void*)w13237, "street.js:5 function"},
{(const void*)w13297, "street.js:504 front"},
{(const void*)w13308, "icons.js:5 sec3"},
{(const void*)w13356, "icons.js:404 front"},
{(const void*)w13365, "icons.js:501 dash"},
{(const void*)w13443, "cars2.js:39 front"},
{(const void*)w13501, "groupc.js:141 draw"},
{(const void*)w13738, "sunmap.js:23 function"},
{(const void*)w13968, "room.js:9 R2"},
{(const void*)w14047, "street.js:62 door"},
{(const void*)w14054, "eight.js:30 door"},
{(const void*)w14098, "cars2.js:21 door"},
{(const void*)w14154, "glass.js:21 function"},
{(const void*)w14197, "shopthings.js:1 clutch"},
{(const void*)w14268, "shopthings.js:47 lying2"},
{(const void*)w14301, "shopthings.js:105 can4"},
{(const void*)w14441, "scene.js:147 pickup"},
{(const void*)w14528, "scene.js:478 canopy"},
{(const void*)w14542, "scene.js:551 function"},
{(const void*)w14605, "crash.js:68 look"},
{(const void*)w14869, "crowd.js:258 fetch"},
{(const void*)w14878, "crowd.js:270 function"},
{(const void*)w15083, "surroundlife.js:199 function"},
{(const void*)w15118, "surroundlife.js:211 function"},
{(const void*)w15154, "surround.js:62 function"},
{(const void*)w15156, "surround.js:64 function"},
{(const void*)w15254, "surround.js:163 function"},
{(const void*)w15281, "surround.js:186 near"},
{(const void*)w15320, "surround.js:246 function"},
{(const void*)w15322, "surround.js:247 thunder"},
{(const void*)w15363, "station.js:40 set"},
{(const void*)w15387, "station.js:100 function"},
{(const void*)w15414, "station.js:147 drop"},
{(const void*)w15433, "station.js:177 ground"},
{(const void*)f15641, "venue.js:59 tone3"},
{(const void*)w15728, "tour.js:93 note2"},
{(const void*)w15791, "pad.js:33 function"},
{(const void*)w15801, "pad.js:49 menu"},
{(const void*)w15829, "career.js:13 money"},
{(const void*)w15867, "career.js:180 movesText"},
{(const void*)w15938, "career.js:319 thirst"},
{(const void*)w16004, "career.js:457 text"},
{(const void*)w16046, "career.js:513 function"},
{(const void*)w16077, "career.js:530 function"},
{(const void*)w16109, "career.js:569 function"},
{(const void*)w16162, "career.js:714 clampDial"},
{(const void*)w16182, "career.js:863 kms"},
{(const void*)w16659, "shopollie.js:177 function"},
{(const void*)w16686, "shopollie.js:183 function"},
{(const void*)w16704, "shopollie.js:191 function"},
{(const void*)w16770, "shopdrive.js:60 function"},
{(const void*)w16802, "shophome.js:12 function"},
{(const void*)w16872, "shophome.js:104 things18"},
{(const void*)w16963, "shopshed.js:55 state"},
{(const void*)w17015, "shopshed.js:111 no"},
{(const void*)w17084, "shopacts.js:169 view"},
{(const void*)w17229, "shoplife.js:67 season4"},
{(const void*)g17271, "shopsound.js:29 load"}, {(const void*)w17271, "shopsound.js:29 load"},
{(const void*)w17311, "shop.js:22 function"},
{(const void*)w17330, "shop.js:47 cues"},
{(const void*)w17333, "shop.js:48 function"},
{(const void*)w17409, "shop.js:116 function"},
{(const void*)w17578, "firstplaces.js:12 function"},
{(const void*)w17637, "firstplaces.js:118 lit"},
{(const void*)w17648, "firstplaces.js:126 function"},
{(const void*)w17650, "firstplaces.js:134 truck2"},
{(const void*)w17657, "firstplaces.js:155 sign"},
{(const void*)w17694, "firstevening.js:53 quiet"},
{(const void*)w17790, "tin.js:16 slipsOf"},
{(const void*)w17849, "tin.js:109 function"},
{(const void*)w17996, "weekcard.js:118 live"},
{(const void*)w18005, "weekcard.js:124 function"},
{(const void*)w18046, "weekcard.js:149 function"},
{(const void*)w18050, "weekcard.js:151 function"},
{(const void*)w18127, "careerview.js:12 inUnits"},
{(const void*)w18286, "careerview.js:239 function"},
{(const void*)w18301, "main.js:14 $"},
{(const void*)w18306, "main.js:21 function"},
{(const void*)w18397, "main.js:233 auto2"},
{(const void*)w18398, "main.js:233 gearAuto"},
{(const void*)w18402, "main.js:235 next2"},
{(const void*)w18418, "main.js:238 function"},
{(const void*)w18427, "main.js:250 nextMuch"},
{(const void*)f18436, "main.js:260 dn"},
{(const void*)w18483, "main.js:306 function"},
{(const void*)w18487, "main.js:310 doing"},
{(const void*)w18544, "main.js:356 function"},
{(const void*)w18590, "main.js:407 hum"},
{(const void*)w18595, "main.js:407 close"},
{(const void*)w18639, "main.js:429 function"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
