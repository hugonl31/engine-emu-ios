#include "game.hpp"
// surfaces 8593
Value f15(Value top3_7539, Value land2_7540, Value R4_7541, Value road6_7542, Value seed2_7543, Value id_7544, Value L3_7545, Value items_7546) { Globals& G = *now_; 
Value out10_7547 = Value(array());
(void)({ const Value t166 = top3_7539; ({ const Value t167[] = {Value(function(w16, "", 2, {seed2_7543, id_7544, top3_7539, L3_7545, out10_7547, land2_7540}, 2))}; invoke(t166, NM(21), SITE(104), t167, uint32_t(1)); }); });
Value D10_7548 = ({ Value t168 = G.DIRT_255; element(t168, get(land2_7540, NM(49), SITE(105))); }); Value share8_7549 = ({ const Value t173 = get(R4_7541, NM(59), SITE(106)); !t173.none() ? t173 : (truthy(({ const Value t172 = ({ const Value t171 = ({ const Value t170 = ({ const bool t169 = equal(road6_7542, TX(27)); !t169 ? Value(t169) : D10_7548; }); !truthy(t170) ? t170 : Value(!truthy(get(R4_7541, NM(61), SITE(108)))); }); !truthy(t171) ? t171 : Value(!truthy(get(R4_7541, NM(62), SITE(109)))); }); !truthy(t172) ? t172 : Value(!truthy(get(R4_7541, NM(63), SITE(110)))); })) ? get(D10_7548, NM(60), SITE(107)) : Value(0.0)); });
if ((less(share8_7549, Value(0.0), 1) && less(L3_7545, Value(6000.0), 1))) {
{ Box* k_7563 = box(Value(0.0));
for (bool t174 = false;; t174 = true) { if (t174) { k_7563 = box(k_7563->v); (k_7563->v = Value((num(k_7563->v) + 1.0)));
 } if (!({ double t175 = (num(add(k_7563->v, Value(0.5))) * 9000.0); (t175 < (num(L3_7545) - 2000.0)); })) break;
{

if (({ Value t176 = f18(0.0, seed2_7543, id_7544, k_7563); less(t176, Value((num(share8_7549) * 4.2)), 1); })) {
continue;
}
double a2_7565 = Jmax(1800.0, ({ double t177 = (num(k_7563->v) * 9000.0); (t177 + (5200.0 * num(f18(1.0, seed2_7543, id_7544, k_7563)))); })); double b_7566 = ({ double t178 = (num(L3_7545) - 1800.0); Jmin(t178, ((a2_7565 + 1200.0) + (1700.0 * num(f18(2.0, seed2_7543, id_7544, k_7563))))); });
if (truthy(({ const bool t181 = ((b_7566 - a2_7565) < 700.0); t181 ? Value(t181) : ({ const Value t179 = items_7546; ({ const Value t180[] = {Value(function(w19, "", 1, {Value(b_7566), Value(a2_7565)}, 2))}; invoke(t179, NM(55), SITE(111), t180, uint32_t(1)); }); }); }))) {
continue;
}
Value after_7568 = f20(b_7566, out10_7547); Value keep4_7569 = ({ const Value t182 = out10_7547; ({ const Value t183[] = {Value(function(w21, "", 1, {Value(a2_7565), Value(b_7566)}, 2))}; invoke(t182, NM(52), SITE(112), t183, uint32_t(1)); }); });
(void)({ const double t184 = 0.0; set(out10_7547, NM(54), Value(t184), SITE(113)); t184; });
(void)({ const Value t185 = out10_7547; ({ Arr* t186 = array(3); spread(t186, keep4_7569); t186->push(made(SHAPE(1), {Value(a2_7565), TX(28), Value(0.7), TX(28)})); t186->push(({ Obj* t187 = object(2); copyInto(t187, after_7568); t187->put(NM(7), Value(b_7566)); Value{t187}; })); const Value t186r = invoke(t185, NM(2), SITE(114), t186->a, uint32_t(t186->n)); keep(t186); t186r; }); });
(void)({ const Value t188 = out10_7547; ({ const Value t189[] = {Value(function(w22, "", 2, {}, 2))}; invoke(t188, NM(67), SITE(115), t189, uint32_t(1)); }); });
}
} }
}
return out10_7547;
}
// folkIn 9470
Value f33(Value w_7648, Value a2_7649, Value b_7650, Value time_7651, Value q2_7652) { Globals& G = *now_; if (missing(q2_7652)) q2_7652 = Value(object()); 
Value out10_7653 = Value(array()); Value land2_7654 = get(w_7648, NM(78), SITE(287));
if (truthy(({ const bool t368 = equal(get(land2_7654, NM(49), SITE(288)), TX(59)); t368 ? Value(t368) : get(w_7648, NM(117), SITE(289)); }))) {
return out10_7653;
}
Value built3_7655 = ({ double t369 = (num(a2_7649) - 400.0); f32(w_7648, Value(t369), add(b_7650, Value(400.0))); });
{ double f3_7656 = (std::floor((num(a2_7649) / G.FIELD2_343)) - 2.0);
for (; ({ double t371 = f3_7656; (t371 <= (std::floor((num(b_7650) / G.FIELD2_343)) + 2.0)); }); (f3_7656 = (f3_7656 + 1.0))) {
{
double s0_7657 = ({ double t372 = f3_7656; (t372 * G.FIELD2_343); });
if ((s0_7657 < 0.0)) {
continue;
}
Value c2_7658 = ({ const Value t373 = w_7648; ({ const Value t374[] = {Value(s0_7657)}; invoke(t373, NM(112), SITE(290), t374, uint32_t(1)); }); }); Value R4_7659 = get(c2_7658, NM(115), SITE(291));
if (!truthy(({ Value t376; t376 = ({ const Value t377 = R4_7659; if (t377.none()) goto L375; get(t377, NM(124), SITE(292)); }); L375: t376; }))) {
continue;
}
double n0_7660 = ({ double t388 = ({ double t386 = ({ double t384 = (1.6 * num(({ const Value t379 = ({ Value t378 = G.MANY2_345; element(t378, get(c2_7658, NM(114), SITE(293))); }); !t379.none() ? t379 : Value(2.8); }))); (t384 * num(({ const Value t380[] = {({ const Value t381 = get(q2_7652, NM(127), SITE(294)); !t381.none() ? t381 : Value(13.0); }), ({ const Value t382 = G.LATE3_346; ({ const Value t383[] = {get(c2_7658, NM(114), SITE(295))}; invoke(t382, NM(57), SITE(296), t383, uint32_t(1)); }); })}; call(G.busy_347, undefined, t380, uint32_t(2)); }))); }); (t386 * (1.0 - (0.6 * num(({ const Value t385 = get(q2_7652, NM(128), SITE(297)); truthy(t385) ? t385 : Value(0.0); }))))); }); (t388 * (less(({ const Value t387 = get(q2_7652, NM(129), SITE(298)); !t387.none() ? t387 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t389((truthy(get(q2_7652, NM(130), SITE(299))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t389.next();) { Value side7_7661 = t389.now();
{
double e_7662 = (less(side7_7661, Value(0.0), 1) ? 40.0 : 0.0); Value h0_7663 = ({ const Value t390[] = {get(w_7648, NM(131), SITE(300)), Value((5200.0 + e_7662)), Value(f3_7656)}; call(G.hash_228, undefined, t390, uint32_t(3)); }); double n3_7664 = std::floor(num(({ double t392 = (n0_7660 * (0.35 + (1.3 * num(h0_7663)))); add(Value(t392), ({ const Value t391[] = {get(w_7648, NM(131), SITE(301)), Value((5201.0 + e_7662)), Value(f3_7656)}; call(G.hash_228, undefined, t391, uint32_t(3)); })); })));
{ double j_7665 = 0.0;
for (; (j_7665 < n3_7664); (j_7665 = (j_7665 + 1.0))) {
(void)({ double t394 = f3_7656; f36(w_7648, c2_7658, t394, j_7665, side7_7661, time_7651, a2_7649, b_7650, q2_7652, out10_7653, built3_7655); });
} }
}
}
}
} }
return (truthy(get(q2_7652, NM(132), SITE(302))) ? out10_7653 : f34(out10_7653));
}
// function 9516
Value w38(const Call& c) { (void)c;   const double x02_7696 = num(c.fn->held_()[0]); const double x12_7697 = num(c.fn->held_()[1]);  Value t_7715 = c[0]; 
return Value(((x02_7696 > (num(get(t_7715, NM(120), SITE(352))) - 4.0)) && less(Value(x12_7697), add(get(t_7715, NM(121), SITE(353)), Value(4.0)), 0)));
}
// of3 9576
Value f51(Value l_7768, double e_7769, Value h4_7759, Value n3_7756, Value land2_7755) { 
return element(l_7768, double(i32(({ Value t556 = f50(Value(e_7769), n3_7756, land2_7755); (num(t556) * num(lengthOf(l_7768, SITE(438)))); })) | i32(0.0)));
}
// Y 10598
double f130(Value b_8368, double y_8356, double m3_8353) { 
return (y_8356 - (num(b_8368) * m3_8353));
}
Value w130(const Call& c) { (void)c; const double y_8356 = num(c.fn->held_()[0]); const double m3_8353 = num(c.fn->held_()[1]); return Value(f130(c[0], y_8356, m3_8353)); }
// rise 15794
double f263(double X_9532, double A3_9523, Value g_9490, Value B13_9524, Value sd_9525) { Globals& G = *now_; 
return ({ double t3740 = ({ Value t3736 = ({ const Value t3734[] = {Value(X_9532), Value(A3_9523), add(get(g_9490, NM(77), SITE(2440)), Value(10.0))}; call(G.ease_227, undefined, t3734, uint32_t(3)); }); (num(t3736) * (1.0 - num(({ const Value t3735[] = {Value(X_9532), Value((num(get(g_9490, NM(75), SITE(2441))) - 10.0)), B13_9524}; call(G.ease_227, undefined, t3735, uint32_t(3)); })))); }); (t3740 * ({ double t3739 = (12.0 + (3.4 * num(({ const Value t3737[] = {sd_9525, Value(850.0), Value((X_9532 / 60.0))}; call(G.noise_229, undefined, t3737, uint32_t(3)); })))); (t3739 + (1.1 * num(({ const Value t3738[] = {sd_9525, Value(851.0), Value((X_9532 / 13.0))}; call(G.noise_229, undefined, t3738, uint32_t(3)); })))); })); });
}
// box10 15950
Value f275(double x_9640, double y_9641, double u_9642, double v_9643, Value q2_9644, double up6_9645, Value P15_9622, Value a2_9623, double b_9624, Value K_9621, Value L3_9629, Value on13_9628) { 
return ({ const Value t3954 = P15_9622; ({ const Value t3955[] = {add(a2_9623, Value(x_9640)), Value((b_9624 + y_9641)), Value(u_9642), Value(v_9643), f272(q2_9644, up6_9645, K_9621, L3_9629, on13_9628), Value(false)}; invoke(t3954, NM(107), SITE(2517), t3955, uint32_t(6)); }); });
}
// function 20224
Value w368(const Call& c) { (void)c;   const Value base10_10009 = c.fn->held_()[0]; const Value cuts2_10012 = c.fn->held_()[1];  Value x2_10236 = c[0]; 
Value v_10237 = ({ const Value t5163 = base10_10009; truthy(t5163) ? t5163 : Value(999.0); });
for (Walk t5164(cuts2_10012); t5164.next();) { const Value t5165 = listOf(t5164.now()); Value a2_10238 = element(t5165, 0.0); Value q2_10239 = element(t5165, 1.0); Value b_10240 = element(t5165, 2.0);
if ((less(x2_10236, a2_10238, 3) && less(x2_10236, b_10240, 0))) {
(void)(v_10237 = Value(Jmin(num(v_10237), num(q2_10239))));
}
}
return (equal(v_10237, Value(999.0)) ? Value(0.0) : v_10237);
}
// function 20440
Value w449(const Call& c) { (void)c;     Value p_10494 = c[0]; Value q2_10495 = c[1]; 
return Value(({ Value t5521 = get(p_10494, NM(77), SITE(3581)); (num(t5521) - num(get(q2_10495, NM(77), SITE(3582)))); }));
}
// foot8 26368
Value f549(Value b_11459, double run9_11457) { Globals& G = *now_; 
Value S38_11460 = ({ const Value t7746[] = {b_11459}; call(G.sin2_1006, undefined, t7746, uint32_t(1)); }); Value C6_11461 = ({ const Value t7747[] = {Value(0.0), ({ const Value t7748[] = {b_11459}; call(G.cos2_1007, undefined, t7748, uint32_t(1)); })}; call(G.max2_1009, undefined, t7747, uint32_t(2)); });
return listed({Value((num(S38_11460) * (truthy(run9_11457) ? 0.5 : 0.33))), Value((num(C6_11461) * (truthy(run9_11457) ? 0.3 : 0.09)))});
}
// bucket 26989
Value w606(const Call& c) { (void)c;   const Value area5_11575 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value o_11578 = c.fn->held_()[4]; const Value line8_11573 = c.fn->held_()[5]; const Value c2_11569 = c.fn->held_()[6]; const Value w_11570 = c.fn->held_()[7];   
(void)({ const Value t8335[] = {listed({listed({Value((num(x_11580) - 0.13)), Value((num(y_11581) - 0.1))}), listed({add(x_11580, Value(0.15)), Value((num(y_11581) - 0.1))}), listed({add(x_11580, Value(0.11)), Value((num(y_11581) - 0.38))}), listed({Value((num(x_11580) - 0.09)), Value((num(y_11581) - 0.38))})}), ({ const Value t8336[] = {({ const Value t8337 = get(o_11578, NM(165), SITE(5723)); truthy(t8337) ? t8337 : TX(408); })}; call(tint4_11572, undefined, t8336, uint32_t(1)); })}; call(area5_11575, undefined, t8335, uint32_t(2)); });
(void)f580(listed({listed({Value((num(x_11580) - 0.13)), Value((num(y_11581) - 0.1))}), listed({x_11580, add(y_11581, Value(0.02))}), listed({add(x_11580, Value(0.15)), Value((num(y_11581) - 0.1))})}), 0.012, undefined, line8_11573, c2_11569, w_11570);
return undefined;
}
// grinder 27101
Value w637(const Call& c) { (void)c;   const Value bone2_11574 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value disc_11576 = c.fn->held_()[4]; const Value line8_11573 = c.fn->held_()[5]; const Value c2_11569 = c.fn->held_()[6]; const Value w_11570 = c.fn->held_()[7];   
(void)({ const Value t8450[] = {listed({listed({Value((num(x_11580) - 0.09)), add(y_11581, Value(0.005))}), listed({add(x_11580, Value(0.12)), Value((num(y_11581) - 0.012))})}), Value(0.062), ({ const Value t8451[] = {TX(438)}; call(tint4_11572, undefined, t8451, uint32_t(1)); })}; call(bone2_11574, undefined, t8450, uint32_t(3)); });
(void)({ Value t8453 = listed({listed({add(x_11580, Value(0.05)), add(y_11581, Value(0.03))}), listed({add(x_11580, Value(0.06)), add(y_11581, Value(0.1))})}); f580(t8453, 0.026, ({ const Value t8452[] = {TX(79)}; call(tint4_11572, undefined, t8452, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ const Value t8454[] = {add(x_11580, Value(0.135)), Value((num(y_11581) - 0.022)), Value(0.034), ({ const Value t8455[] = {TX(439)}; call(tint4_11572, undefined, t8455, uint32_t(1)); })}; call(disc_11576, undefined, t8454, uint32_t(4)); });
(void)({ Value t8457 = listed({listed({add(x_11580, Value(0.085)), Value((num(y_11581) - 0.056))}), listed({add(x_11580, Value(0.2)), Value((num(y_11581) - 0.062))})}); f580(t8457, 0.014, ({ const Value t8456[] = {TX(440)}; call(tint4_11572, undefined, t8456, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ Value t8459 = listed({listed({Value((num(x_11580) - 0.09)), y_11581}), listed({Value((num(x_11580) - 0.2)), Value((num(y_11581) - 0.12))}), listed({Value((num(x_11580) - 0.3)), Value((num(y_11581) - 0.4))})}); f580(t8459, 0.012, ({ const Value t8458[] = {TX(441)}; call(tint4_11572, undefined, t8458, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// trace_ 27896
Value f695(Value l_11899, Box* c2_11661) { 
(void)({ const Value t9465 = c2_11661->v; ({ const Value t9466[] = {element(element(l_11899, 0.0), 0.0), element(element(l_11899, 0.0), 1.0)}; invoke(t9465, NM(181), SITE(6230), t9466, uint32_t(2)); }); });
{ double i_11900 = 1.0;
for (; ({ double t9468 = i_11900; less(Value(t9468), lengthOf(l_11899, SITE(6231)), 2); }); (i_11900 = (i_11900 + 1.0))) {
{
Value a2_11901 = element(l_11899, ({ double t9469 = i_11900; Jmod(t9469, num(lengthOf(l_11899, SITE(6232)))); })); Value b_11902 = element(l_11899, ({ double t9470 = (i_11900 + 1.0); Jmod(t9470, num(lengthOf(l_11899, SITE(6233)))); }));
if ((i_11900 < 7.0)) {
(void)({ const Value t9471 = c2_11661->v; ({ const Value t9472[] = {element(a2_11901, 0.0), element(a2_11901, 1.0), Value((num(({ Value t9473 = element(a2_11901, 0.0); add(t9473, element(b_11902, 0.0)); })) / 2.0)), Value((num(({ Value t9474 = element(a2_11901, 1.0); add(t9474, element(b_11902, 1.0)); })) / 2.0))}; invoke(t9471, NM(227), SITE(6234), t9472, uint32_t(4)); }); });
} else {
(void)({ const Value t9475 = c2_11661->v; ({ const Value t9476[] = {element(a2_11901, 0.0), element(a2_11901, 1.0)}; invoke(t9475, NM(180), SITE(6235), t9476, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t9477 = c2_11661->v; invoke(t9477, NM(179), SITE(6236), nullptr, uint32_t(0)); });
return undefined;
}
// hits 30648
bool f779(Value p_12641, Value q2_12642, Value m3_12643, Value n3_12644) { Globals& G = *now_; if (missing(m3_12643)) m3_12643 = Value(0.0); if (missing(n3_12644)) n3_12644 = m3_12643; 
double X_12645 = ({ Value t12350 = get(q2_12642, NM(7), SITE(8018)); (num(t12350) - num(get(p_12641, NM(7), SITE(8019)))); }); double Y_12646 = ({ Value t12351 = get(q2_12642, NM(8), SITE(8020)); (num(t12351) - num(get(p_12641, NM(8), SITE(8021)))); }); Value a2_12647 = add(get(p_12641, NM(120), SITE(8022)), n3_12644); Value b_12648 = add(get(p_12641, NM(121), SITE(8023)), m3_12643);
if ((((X_12645 * X_12645) + (Y_12646 * Y_12646)) > Jpow(num(({ Value t12353 = ({ Value t12352 = add(a2_12647, b_12648); add(t12352, get(q2_12642, NM(120), SITE(8024))); }); add(t12353, get(q2_12642, NM(121), SITE(8025))); })), 2.0))) {
return false;
}
Value C6_12649 = ({ const Value t12354[] = {Value(({ double t12357 = ({ Value t12355 = get(p_12641, NM(154), SITE(8026)); (num(t12355) * num(get(q2_12642, NM(154), SITE(8027)))); }); (t12357 + ({ Value t12356 = get(p_12641, NM(77), SITE(8028)); (num(t12356) * num(get(q2_12642, NM(77), SITE(8029)))); })); }))}; call(G.abs4_1154, undefined, t12354, uint32_t(1)); }); Value S37_12650 = ({ const Value t12358[] = {Value(({ double t12361 = ({ Value t12359 = get(p_12641, NM(154), SITE(8030)); (num(t12359) * num(get(q2_12642, NM(77), SITE(8031)))); }); (t12361 - ({ Value t12360 = get(p_12641, NM(77), SITE(8032)); (num(t12360) * num(get(q2_12642, NM(154), SITE(8033)))); })); }))}; call(G.abs4_1154, undefined, t12358, uint32_t(1)); });
return (((({ Value t12365 = ({ const Value t12362[] = {Value(({ double t12363 = (X_12645 * num(get(p_12641, NM(154), SITE(8034)))); (t12363 + (Y_12646 * num(get(p_12641, NM(77), SITE(8035))))); }))}; call(G.abs4_1154, undefined, t12362, uint32_t(1)); }); less(t12365, ({ Value t12364 = add(a2_12647, Value((num(get(q2_12642, NM(120), SITE(8036))) * num(C6_12649)))); add(t12364, Value((num(get(q2_12642, NM(121), SITE(8037))) * num(S37_12650)))); }), 0); }) && ({ Value t12369 = ({ const Value t12366[] = {Value(({ double t12367 = ((-X_12645) * num(get(p_12641, NM(77), SITE(8038)))); (t12367 + (Y_12646 * num(get(p_12641, NM(154), SITE(8039))))); }))}; call(G.abs4_1154, undefined, t12366, uint32_t(1)); }); less(t12369, ({ Value t12368 = add(b_12648, Value((num(get(q2_12642, NM(120), SITE(8040))) * num(S37_12650)))); add(t12368, Value((num(get(q2_12642, NM(121), SITE(8041))) * num(C6_12649)))); }), 0); })) && ({ Value t12374 = ({ const Value t12370[] = {Value(({ double t12371 = (X_12645 * num(get(q2_12642, NM(154), SITE(8042)))); (t12371 + (Y_12646 * num(get(q2_12642, NM(77), SITE(8043))))); }))}; call(G.abs4_1154, undefined, t12370, uint32_t(1)); }); less(t12374, ({ Value t12373 = ({ Value t12372 = get(q2_12642, NM(120), SITE(8044)); add(t12372, Value((num(a2_12647) * num(C6_12649)))); }); add(t12373, Value((num(b_12648) * num(S37_12650)))); }), 0); })) && ({ Value t12379 = ({ const Value t12375[] = {Value(({ double t12376 = ((-X_12645) * num(get(q2_12642, NM(77), SITE(8045)))); (t12376 + (Y_12646 * num(get(q2_12642, NM(154), SITE(8046))))); }))}; call(G.abs4_1154, undefined, t12375, uint32_t(1)); }); less(t12379, ({ Value t12378 = ({ Value t12377 = get(q2_12642, NM(121), SITE(8047)); add(t12377, Value((num(a2_12647) * num(S37_12650)))); }); add(t12378, Value((num(b_12648) * num(C6_12649)))); }), 0); }));
}
// function 31189
Value w807(const Call& c) { (void)c;   const Value c2_12752 = c.fn->held_()[0]; const Value G17_12765 = c.fn->held_()[1]; const double light5_12833 = num(c.fn->held_()[2]); const Value css12_12753 = c.fn->held_()[3]; const Value I2_12768 = c.fn->held_()[4]; const Value T5_12746 = c.fn->held_()[5]; const Value n3_12758 = c.fn->held_()[6];  Value l_12834 = c[0]; Value k_12835 = c[1]; 
if (!truthy(lengthOf(l_12834, SITE(8428)))) {
return undefined;
}
(void)({ const Value t13031 = c2_12752; invoke(t13031, NM(174), SITE(8429), nullptr, uint32_t(0)); });
for (Walk t13032(l_12834); t13032.next();) { Value e_12836 = t13032.now();
(void)({ const Value t13033 = c2_12752; ({ Arr* t13034 = array(1); spread(t13034, e_12836); const Value t13034r = invoke(t13033, NM(229), SITE(8430), t13034->a, uint32_t(t13034->n)); keep(t13034); t13034r; }); });
}
(void)({ const Value t13037 = f796(({ const Value t13035 = element(G17_12765, k_12835); ({ const Value t13036[] = {Value(function(w808, "", 1, {Value(light5_12833)}, 2))}; invoke(t13035, NM(16), SITE(8431), t13036, uint32_t(1)); }); }), undefined, css12_12753, I2_12768, T5_12746, n3_12758); set(c2_12752, NM(25), t13037, SITE(8432)); t13037; });
(void)({ const Value t13038 = c2_12752; invoke(t13038, NM(176), SITE(8433), nullptr, uint32_t(0)); });
(void)({ const double t13039 = 0.0; set(l_12834, NM(54), Value(t13039), SITE(8434)); t13039; });
return undefined;
}
// far7 32733
Value f885(Value X_13312, Value i_13285) { Globals& G = *now_; 
double d_13313 = std::fabs((num(X_13312) - num(get(i_13285, NM(77), SITE(9095)))));
return ({ const Value t13947[] = {Value(G.KERB2_1273), Value(Jmin(28.1, num(({ Value t13950 = ({ const Value t13948[] = {Value(d_13313)}; call(G.laneZ2_1272, undefined, t13948, uint32_t(1)); }); add(t13950, ({ const Value t13949[] = {Value(d_13313)}; call(G.inner_1166, undefined, t13949, uint32_t(1)); })); })))), ({ const Value t13951[] = {Value(d_13313), Value(44.0), Value(78.0)}; call(G.ease_227, undefined, t13951, uint32_t(3)); })}; call(G.mix3_225, undefined, t13947, uint32_t(3)); });
}
Value w885(const Call& c) { (void)c; const Value i_13285 = c.fn->held_()[0]; return Value(f885(c[0], i_13285)); }
// function 32821
Value w905(const Call& c) { (void)c;   const Value look7_13352 = c.fn->held_()[0]; const Value P15_13353 = c.fn->held_()[1]; const Value x_13382 = c.fn->held_()[2]; const Value r_13354 = c.fn->held_()[3]; const Value q2_13383 = c.fn->held_()[4]; const Value i_13341 = c.fn->held_()[5];  Value K2_13386 = c[0]; Value B13_13387 = c[1]; 
return f930(B13_13387, look7_13352, P15_13353, x_13382, f894(add(Value(20.0), q2_13383), i_13341));
}
// function 33300
static Sleeper g941(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13577 = c[0]; 
Value o_13578 = ({ const Value t14667 = S37_13577; ({ const Value t14668[] = {({ const Value t14669 = S37_13577; ({ const Value t14670[] = {TX(39), TX(715), TX(765)}; invoke(t14669, NM(946), SITE(9422), t14670, uint32_t(3)); }); }), ({ const Value t14671 = S37_13577; ({ const Value t14672[] = {TX(12), TX(9)}; invoke(t14671, NM(946), SITE(9423), t14672, uint32_t(2)); }); })}; invoke(t14667, NM(947), SITE(9424), t14668, uint32_t(2)); }); }); Value g_13579 = ({ const Value t14673 = S37_13577; ({ const Value t14674[] = {TX(739), o_13578, made(SHAPE(208), {TX(981)})}; invoke(t14673, NM(948), SITE(9425), t14674, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14675 = o_13578; ({ const Value t14676[] = {get(S37_13577, NM(7), SITE(9426)), get(S37_13577, NM(133), SITE(9427)), made(SHAPE(207), {Value(0.9)})}; invoke(t14675, NM(945), SITE(9428), t14676, uint32_t(3)); }); })});
(void)({ const Value t14677 = S37_13577; ({ const Value t14678[] = {TX(739), Value((-16.0)), g_13579}; invoke(t14677, NM(930), SITE(9429), t14678, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14679[] = {S37_13577, g_13579, Value(3.0)}; call(G.sniff_6432, undefined, t14679, uint32_t(3)); })});
(void)({ const bool t14680 = true; set(g_13579, NM(950), Value(t14680), SITE(9430)); t14680; });
Value b_13580 = ({ const Value t14681 = S37_13577; ({ const Value t14682[] = {TX(727), TX(9)}; invoke(t14681, NM(947), SITE(9431), t14682, uint32_t(2)); }); });
(void)({ const Value t14683 = TX(736); set(b_13580, NM(57), t14683, SITE(9432)); t14683; });
(void)(co_await Each{({ const Value t14684 = b_13580; ({ const Value t14685[] = {add(get(S37_13577, NM(7), SITE(9433)), Value(1.6)), get(S37_13577, NM(133), SITE(9434))}; invoke(t14684, NM(945), SITE(9435), t14685, uint32_t(2)); }); })});
(void)({ const Value t14686 = TX(982); set(b_13580, NM(138), t14686, SITE(9436)); t14686; });
(void)(co_await Each{({ const Value t14687 = g_13579; ({ const Value t14688[] = {Value((num(get(b_13580, NM(7), SITE(9437))) - 0.5)), Value((num(get(S37_13577, NM(133), SITE(9438))) - 0.05)), made(SHAPE(207), {Value(0.8)})}; invoke(t14687, NM(945), SITE(9439), t14688, uint32_t(3)); }); })});
(void)({ const double t14689 = 1.0; set(g_13579, NM(139), Value(t14689), SITE(9440)); t14689; });
(void)({ const double t14690 = 0.3; set(g_13579, NM(790), Value(t14690), SITE(9441)); t14690; });
(void)(co_await Each{({ const Value t14691 = S37_13577; ({ const Value t14692[] = {Value(1.5)}; invoke(t14691, NM(881), SITE(9442), t14692, uint32_t(1)); }); })});
(void)({ const Value t14693 = ({ 0.0; undefined; }); set(b_13580, NM(57), t14693, SITE(9443)); t14693; });
(void)(co_await Each{({ const Value t14694 = b_13580; ({ const Value t14695[] = {TX(983), Value(2.0)}; invoke(t14694, NM(949), SITE(9444), t14695, uint32_t(2)); }); })});
(void)({ const double t14696 = 1.0; set(g_13579, NM(790), Value(t14696), SITE(9445)); t14696; });
(void)({ const Value t14697 = S37_13577; ({ const Value t14698[] = {TX(739), Value((-18.0)), g_13579}; invoke(t14697, NM(930), SITE(9446), t14698, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14699 = S37_13577; ({ const Value t14700[] = {({ const Value t14701 = o_13578; ({ const Value t14702[] = {TX(984), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t14701, NM(949), SITE(9447), t14702, uint32_t(3)); }); }), ({ const Value t14703 = b_13580; ({ const Value t14704[] = {TX(980), Value(3.0)}; invoke(t14703, NM(949), SITE(9448), t14704, uint32_t(2)); }); })}; invoke(t14699, NM(285), SITE(9449), t14700, uint32_t(2)); }); })});
(void)({ const double t14705 = 0.0; set(g_13579, NM(790), Value(t14705), SITE(9450)); t14705; });
(void)({ const bool t14706 = false; set(g_13579, NM(950), Value(t14706), SITE(9451)); t14706; });
(void)(co_await Each{({ const Value t14707[] = {S37_13577, g_13579}; call(G.pee_6433, undefined, t14707, uint32_t(2)); })});
(void)({ const Value t14708 = S37_13577; ({ const Value t14709[] = {({ const Value t14710 = b_13580; ({ const Value t14711[] = {Value(1.0)}; invoke(t14710, NM(951), SITE(9452), t14711, uint32_t(1)); }); })}; invoke(t14708, NM(332), SITE(9453), t14709, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14712 = o_13578; ({ const Value t14713[] = {Value((-1.0))}; invoke(t14712, NM(951), SITE(9454), t14713, uint32_t(1)); }); })});
co_return undefined;
}
Value w941(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g941(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33360
static Sleeper g949(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13581 = c.fn->held_()[0]; const Value i_13595 = c.fn->held_()[1]; const Value a2_13594 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t14807 = S37_13581; ({ const Value t14808[] = {Value((num(i_13595) * 0.3))}; invoke(t14807, NM(881), SITE(9513), t14808, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14809 = a2_13594; ({ const Value t14810[] = {Value(1.0), made(SHAPE(207), {Value((1.0 - (0.05 * num(i_13595))))})}; invoke(t14809, NM(951), SITE(9514), t14810, uint32_t(2)); }); })});
co_return undefined;
}
Value w949(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g949(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33699
Value w1014(const Call& c) { (void)c;     Value S37_13727 = c[0]; 
return ({ Obj* t15552 = object(5); copyInto(t15552, ({ const Value t15553 = S37_13727; ({ const Value t15554[] = {TX(39)}; invoke(t15553, NM(936), SITE(10010), t15554, uint32_t(1)); }); })); t15552->put(NM(159), Value(2.0)); t15552->put(NM(98), Value(2.0)); t15552->put(NM(99), TX(1048)); t15552->put(NM(57), ({ 0.0; undefined; })); Value{t15552}; });
}
// function 34056
Value w1074(const Call& c) { (void)c;     Value c2_13850 = c[0]; 
return Value(({ const double t16309 = 0.0; set(c2_13850, NM(790), Value(t16309), SITE(10551)); t16309; }));
}
// function 34518
static Sleeper g1146(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14005 = c[0]; 
Value b_14006 = ({ const Value t17325 = S37_14005; ({ const Value t17326[] = {({ Obj* t17327 = object(8); copyInto(t17327, ({ const Value t17328 = S37_14005; ({ const Value t17329[] = {TX(943)}; invoke(t17328, NM(936), SITE(11205), t17329, uint32_t(1)); }); })); t17327->put(NM(86), TX(1167)); t17327->put(NM(92), TX(1167)); t17327->put(NM(89), Value(1.1)); t17327->put(NM(88), Value(0.0)); t17327->put(NM(98), Value(0.0)); t17327->put(NM(697), Value(0.0)); t17327->put(NM(677), TX(1167)); Value{t17327}; }), TX(12)}; invoke(t17325, NM(947), SITE(11206), t17326, uint32_t(2)); }); }); Value g_14007 = ({ const Value t17330 = S37_14005; ({ const Value t17331[] = {TX(969), TX(12)}; invoke(t17330, NM(947), SITE(11207), t17331, uint32_t(2)); }); }); Value l_14008 = ({ const Value t17332[] = {S37_14005, listed({TX(969), TX(943), TX(39), TX(765)}), Value(4.0), TX(12)}; call(G.group2_1292, undefined, t17332, uint32_t(4)); });
(void)({ const Value t17333 = l_14008; ({ const Value t17334[] = {Value(function(w1147, "", 1, {}, 2))}; invoke(t17333, NM(21), SITE(11208), t17334, uint32_t(1)); }); });
(void)({ const Value t17335 = TX(1168); set(b_14006, NM(57), t17335, SITE(11209)); t17335; });
(void)(co_await Each{({ const Value t17336 = S37_14005; ({ Arr* t17337 = array(3); t17337->push(({ const Value t17338 = g_14007; ({ const Value t17339[] = {add(get(S37_14005, NM(7), SITE(11210)), Value(0.4)), get(S37_14005, NM(133), SITE(11211))}; invoke(t17338, NM(945), SITE(11212), t17339, uint32_t(2)); }); })); t17337->push(({ const Value t17340 = b_14006; ({ const Value t17341[] = {Value((num(get(S37_14005, NM(7), SITE(11213))) - 0.3)), get(S37_14005, NM(133), SITE(11214))}; invoke(t17340, NM(945), SITE(11215), t17341, uint32_t(2)); }); })); spread(t17337, ({ const Value t17342 = l_14008; ({ const Value t17343[] = {Value(function(w1148, "", 2, {S37_14005}, 2))}; invoke(t17342, NM(16), SITE(11216), t17343, uint32_t(1)); }); })); const Value t17337r = invoke(t17336, NM(285), SITE(11217), t17337->a, uint32_t(t17337->n)); keep(t17337); t17337r; }); })});
(void)({ const double t17344 = (-1.0); set(g_14007, NM(139), Value(t17344), SITE(11218)); t17344; });
(void)({ const double t17345 = 1.0; set(b_14006, NM(139), Value(t17345), SITE(11219)); t17345; });
(void)(co_await Each{({ const Value t17346 = S37_14005; ({ Arr* t17347 = array(3); t17347->push(({ const Value t17348 = b_14006; ({ const Value t17349[] = {TX(1169), Value(3.0)}; invoke(t17348, NM(949), SITE(11220), t17349, uint32_t(2)); }); })); t17347->push(({ const Value t17350 = g_14007; ({ const Value t17351[] = {TX(1169), Value(3.0)}; invoke(t17350, NM(949), SITE(11221), t17351, uint32_t(2)); }); })); spread(t17347, ({ const Value t17352 = l_14008; ({ const Value t17353[] = {Value(function(w1149, "", 1, {}, 2))}; invoke(t17352, NM(16), SITE(11222), t17353, uint32_t(1)); }); })); const Value t17347r = invoke(t17346, NM(285), SITE(11223), t17347->a, uint32_t(t17347->n)); keep(t17347); t17347r; }); })});
(void)({ const Value t17354 = S37_14005; ({ const Value t17355[] = {TX(836), Value((-14.0)), element(l_14008, 0.0)}; invoke(t17354, NM(930), SITE(11224), t17355, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17356 = S37_14005; ({ Arr* t17357 = array(3); t17357->push(({ const Value t17358 = b_14006; ({ const Value t17359[] = {TX(1029), Value(6.0)}; invoke(t17358, NM(949), SITE(11225), t17359, uint32_t(2)); }); })); t17357->push(({ const Value t17360 = g_14007; ({ const Value t17361[] = {TX(1029), Value(6.0)}; invoke(t17360, NM(949), SITE(11226), t17361, uint32_t(2)); }); })); spread(t17357, ({ const Value t17362 = l_14008; ({ const Value t17363[] = {Value(function(w1150, "", 1, {}, 2))}; invoke(t17362, NM(16), SITE(11227), t17363, uint32_t(1)); }); })); const Value t17357r = invoke(t17356, NM(285), SITE(11228), t17357->a, uint32_t(t17357->n)); keep(t17357); t17357r; }); })});
(void)({ const double t17364 = (-1.0); set(b_14006, NM(139), Value(t17364), SITE(11229)); t17364; });
(void)(co_await Each{({ const Value t17365 = S37_14005; ({ Arr* t17366 = array(2); t17366->push(({ const Value t17367 = b_14006; ({ const Value t17368[] = {TX(991), Value(1.4)}; invoke(t17367, NM(949), SITE(11230), t17368, uint32_t(2)); }); })); spread(t17366, ({ const Value t17369 = l_14008; ({ const Value t17370[] = {Value(function(w1151, "", 1, {}, 2))}; invoke(t17369, NM(16), SITE(11231), t17370, uint32_t(1)); }); })); const Value t17366r = invoke(t17365, NM(285), SITE(11232), t17366->a, uint32_t(t17366->n)); keep(t17366); t17366r; }); })});
(void)({ const Value t17371 = ({ 0.0; undefined; }); set(b_14006, NM(57), t17371, SITE(11233)); t17371; });
(void)({ const Value t17372 = TX(1168); set(element(l_14008, 1.0), NM(57), t17372, SITE(11234)); t17372; });
(void)(co_await Each{({ const Value t17373 = element(l_14008, 1.0); ({ const Value t17374[] = {TX(836), Value(2.4)}; invoke(t17373, NM(949), SITE(11235), t17374, uint32_t(2)); }); })});
(void)({ const Value t17375 = S37_14005; ({ const Value t17376[] = {TX(1090), Value((-18.0)), element(l_14008, 1.0)}; invoke(t17375, NM(930), SITE(11236), t17376, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17377 = S37_14005; ({ Arr* t17378 = array(1); spread(t17378, ({ const Value t17380 = ({ Arr* t17379 = array(3); t17379->push(b_14006); t17379->push(g_14007); spread(t17379, l_14008); Value{t17379}; }); ({ const Value t17381[] = {Value(function(w1152, "", 1, {}, 2))}; invoke(t17380, NM(16), SITE(11237), t17381, uint32_t(1)); }); })); const Value t17378r = invoke(t17377, NM(285), SITE(11238), t17378->a, uint32_t(t17378->n)); keep(t17378); t17378r; }); })});
co_return undefined;
}
Value w1146(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1146(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34680
Value w1170(const Call& c) { (void)c;   const Value p_14059 = c.fn->held_()[0];  Value b_14060 = c[0]; 
return ({ const Value t17760 = b_14060; ({ const Value t17761[] = {p_14059, Value(3.0)}; invoke(t17760, NM(949), SITE(11488), t17761, uint32_t(2)); }); });
}
// function 34737
static Sleeper g1175(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14075 = c[0]; 
Value v_14076 = (co_await Each{({ const Value t17872 = S37_14075; ({ const Value t17873[] = {made(SHAPE(255), {TX(1163)})}; invoke(t17872, NM(957), SITE(11565), t17873, uint32_t(1)); }); })});
if (!truthy(v_14076)) {
co_return undefined;
}
Value a2_14077 = ({ const Value t17874 = v_14076; ({ const Value t17875[] = {TX(727)}; invoke(t17874, NM(951), SITE(11566), t17875, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17876 = a2_14077; ({ const Value t17877[] = {({ const Value t17878 = S37_14075; ({ const Value t17879[] = {Value(8.0), Value(14.0)}; invoke(t17878, NM(140), SITE(11567), t17879, uint32_t(2)); }); })}; invoke(t17876, NM(377), SITE(11568), t17877, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17880 = a2_14077; ({ const Value t17881[] = {add(get(v_14076, NM(7), SITE(11569)), Value(0.3)), get(v_14076, NM(109), SITE(11570))}; invoke(t17880, NM(945), SITE(11571), t17881, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17882 = a2_14077; ({ const Value t17883[] = {TX(984), Value(2.0)}; invoke(t17882, NM(949), SITE(11572), t17883, uint32_t(2)); }); })});
(void)({ const Value t17884 = S37_14075; ({ const Value t17885[] = {TX(1040), Value((-18.0)), a2_14077}; invoke(t17884, NM(930), SITE(11573), t17885, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17886 = a2_14077; ({ const Value t17887[] = {TX(1044), Value(2.0)}; invoke(t17886, NM(949), SITE(11574), t17887, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17888 = a2_14077; ({ const Value t17889[] = {TX(983), Value(2.0)}; invoke(t17888, NM(949), SITE(11575), t17889, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17890 = a2_14077; ({ const Value t17891[] = {TX(202), Value(3.0)}; invoke(t17890, NM(949), SITE(11576), t17891, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17892 = a2_14077; ({ const Value t17893[] = {TX(780), Value(8.0), made(SHAPE(118), {TX(63)})}; invoke(t17892, NM(949), SITE(11577), t17893, uint32_t(3)); }); })});
Value b_14078 = ({ const Value t17894 = S37_14075; ({ const Value t17895[] = {TX(1043), ({ const Value t17896 = S37_14075; ({ const Value t17897[] = {TX(12), TX(9)}; invoke(t17896, NM(946), SITE(11578), t17897, uint32_t(2)); }); })}; invoke(t17894, NM(947), SITE(11579), t17895, uint32_t(2)); }); });
(void)({ const Value t17898 = TX(1181); set(b_14078, NM(57), t17898, SITE(11580)); t17898; });
(void)(co_await Each{({ const Value t17899 = b_14078; ({ const Value t17900[] = {add(get(v_14076, NM(7), SITE(11581)), Value(1.2)), get(v_14076, NM(109), SITE(11582))}; invoke(t17899, NM(945), SITE(11583), t17900, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17901 = S37_14075; ({ const Value t17902[] = {({ const Value t17903 = b_14078; ({ const Value t17904[] = {TX(202), Value(7.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t17903, NM(949), SITE(11584), t17904, uint32_t(3)); }); }), ({ const Value t17905 = a2_14077; ({ const Value t17906[] = {TX(825), Value(7.0)}; invoke(t17905, NM(949), SITE(11585), t17906, uint32_t(2)); }); })}; invoke(t17901, NM(285), SITE(11586), t17902, uint32_t(2)); }); })});
(void)({ const Value t17907 = S37_14075; ({ const Value t17908[] = {TX(1182), Value((-14.0)), v_14076}; invoke(t17907, NM(930), SITE(11587), t17908, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17909 = S37_14075; ({ const Value t17910[] = {({ const Value t17911 = a2_14077; ({ const Value t17912[] = {TX(836), Value(2.0)}; invoke(t17911, NM(949), SITE(11588), t17912, uint32_t(2)); }); }), ({ const Value t17913 = b_14078; ({ const Value t17914[] = {TX(861), Value(2.0)}; invoke(t17913, NM(949), SITE(11589), t17914, uint32_t(2)); }); })}; invoke(t17909, NM(285), SITE(11590), t17910, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17915 = S37_14075; ({ const Value t17916[] = {({ const Value t17917 = a2_14077; ({ const Value t17918[] = {TX(1166), Value(1.6)}; invoke(t17917, NM(949), SITE(11591), t17918, uint32_t(2)); }); }), ({ const Value t17919 = b_14078; ({ const Value t17920[] = {TX(1166), Value(1.6)}; invoke(t17919, NM(949), SITE(11592), t17920, uint32_t(2)); }); })}; invoke(t17915, NM(285), SITE(11593), t17916, uint32_t(2)); }); })});
(void)({ const Value t17921 = S37_14075; ({ const Value t17922[] = {({ const Value t17923 = b_14078; invoke(t17923, NM(951), SITE(11594), nullptr, uint32_t(0)); })}; invoke(t17921, NM(332), SITE(11595), t17922, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17924 = v_14076; ({ const Value t17925[] = {a2_14077}; invoke(t17924, NM(958), SITE(11596), t17925, uint32_t(1)); }); })});
(void)({ const Value t17926 = v_14076; invoke(t17926, NM(959), SITE(11597), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17927 = S37_14075; ({ const Value t17928[] = {Value(1.4)}; invoke(t17927, NM(881), SITE(11598), t17928, uint32_t(1)); }); })});
(void)({ const Value t17929 = v_14076; invoke(t17929, NM(960), SITE(11599), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1175(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1175(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34988
Value w1212(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_14126 = c.fn->held_()[0];  Value a2_14154 = c[0]; Value i_14155 = c[1]; 
return ({ const Value t18448 = a2_14154; ({ const Value t18449[] = {Value(({ double t18450 = (num(D10_14126) - 3.0); (t18450 - (num(i_14155) * 0.8)); })), get(G.Z_1307, NM(136), SITE(11982)), made(SHAPE(218), {Value(true)})}; invoke(t18448, NM(945), SITE(11983), t18449, uint32_t(3)); }); });
}
// function 35603
Value w1269(const Call& c) { (void)c;   const Value l_14278 = c.fn->held_()[0];   
return ({ const Value t19647 = l_14278; ({ const Value t19648[] = {Value(function(w1270, "", 1, {}, 2))}; invoke(t19647, NM(319), SITE(12837), t19648, uint32_t(1)); }); });
}
// function 36661
Value w1390(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14641 = c[0]; 
return ({ const Value t21833 = a2_14641; ({ const Value t21834[] = {Value((-1.0)), G.slow2_1301}; invoke(t21833, NM(951), SITE(14216), t21834, uint32_t(2)); }); });
}
// function 38305
Value w1442(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14840 = c.fn->held_()[0];  Value a2_14843 = c[0]; Value i_14844 = c[1]; 
return ({ const Value t23106 = a2_14843; ({ const Value t23107[] = {Value(({ Value t23108 = get(S37_14840, NM(7), SITE(15042)); (num(t23108) - (truthy(i_14844) ? ((-0.4) - (num(i_14844) * 0.8)) : 1.6)); })), get(S37_14840, NM(133), SITE(15043)), G.slow3_1319}; invoke(t23106, NM(945), SITE(15044), t23107, uint32_t(3)); }); });
}
// function 38587
Value w1496(const Call& c) { (void)c;     Value a2_14965 = c[0]; 
return ({ const Value t23799 = a2_14965; ({ const Value t23800[] = {Value((-1.0))}; invoke(t23799, NM(951), SITE(15506), t23800, uint32_t(1)); }); });
}
// function 38589
static Sleeper g1497(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14966 = c[0]; 
Value a2_14967 = ({ const Value t23801 = S37_14966; ({ const Value t23802[] = {TX(1000), TX(12)}; invoke(t23801, NM(947), SITE(15507), t23802, uint32_t(2)); }); }); Value b_14968 = ({ const Value t23803 = S37_14966; ({ const Value t23804[] = {TX(714), TX(12)}; invoke(t23803, NM(947), SITE(15508), t23804, uint32_t(2)); }); }); Value c2_14969 = ({ const Value t23805 = S37_14966; ({ const Value t23806[] = {TX(967), null, made(SHAPE(224), {add(element(get(S37_14966, NM(337), SITE(15509)), 1.0), Value(1.0)), get(S37_14966, NM(133), SITE(15510))})}; invoke(t23805, NM(948), SITE(15511), t23806, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23807 = S37_14966; ({ const Value t23808[] = {({ const Value t23809 = a2_14967; ({ const Value t23810[] = {Value((num(get(S37_14966, NM(7), SITE(15512))) - 0.8)), get(S37_14966, NM(133), SITE(15513))}; invoke(t23809, NM(945), SITE(15514), t23810, uint32_t(2)); }); }), ({ const Value t23811 = b_14968; ({ const Value t23812[] = {Value((num(get(S37_14966, NM(7), SITE(15515))) - 1.9)), get(S37_14966, NM(133), SITE(15516))}; invoke(t23811, NM(945), SITE(15517), t23812, uint32_t(2)); }); })}; invoke(t23807, NM(285), SITE(15518), t23808, uint32_t(2)); }); })});
(void)({ const double t23814 = ({ const double t23813 = 1.0; set(b_14968, NM(139), Value(t23813), SITE(15519)); t23813; }); set(a2_14967, NM(139), Value(t23814), SITE(15520)); t23814; });
(void)({ const double t23815 = (-1.0); set(c2_14969, NM(139), Value(t23815), SITE(15521)); t23815; });
(void)(co_await Each{({ const Value t23816 = c2_14969; ({ const Value t23817[] = {add(get(S37_14966, NM(7), SITE(15522)), Value(1.6)), get(S37_14966, NM(133), SITE(15523)), made(SHAPE(207), {Value(1.0)})}; invoke(t23816, NM(945), SITE(15524), t23817, uint32_t(3)); }); })});
double t_14970 = 0.0;
Value x02_14971 = get(c2_14969, NM(7), SITE(15525));
while ((t_14970 < 1.0)) {
{
(void)(t_14970 = Jmin(1.0, ({ double t23818 = t_14970; (t23818 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t23819 = (num(x02_14971) - (1.7 * t_14970)); set(c2_14969, NM(7), Value(t23819), SITE(15526)); t23819; });
(void)({ const double t23821 = ({ double t23820 = ((4.0 * 1.35) * t_14970); (t23820 * (1.0 - t_14970)); }); set(c2_14969, NM(665), Value(t23821), SITE(15527)); t23821; });
}
}
(void)({ const double t23822 = 0.0; set(c2_14969, NM(665), Value(t23822), SITE(15528)); t23822; });
(void)({ const Value t23823 = S37_14966; ({ const Value t23824[] = {TX(1042), Value((-22.0)), b_14968}; invoke(t23823, NM(930), SITE(15529), t23824, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23825 = S37_14966; ({ const Value t23826[] = {({ const Value t23827 = a2_14967; ({ const Value t23828[] = {TX(1030), Value(2.0)}; invoke(t23827, NM(949), SITE(15530), t23828, uint32_t(2)); }); }), ({ const Value t23829 = b_14968; ({ const Value t23830[] = {TX(983), Value(2.0)}; invoke(t23829, NM(949), SITE(15531), t23830, uint32_t(2)); }); })}; invoke(t23825, NM(285), SITE(15532), t23826, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23831 = a2_14967; ({ const Value t23832[] = {TX(834), Value(4.0)}; invoke(t23831, NM(949), SITE(15533), t23832, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23833 = S37_14966; ({ const Value t23834[] = {({ const Value t23835 = c2_14969; ({ const Value t23836[] = {Value((num(element(get(S37_14966, NM(337), SITE(15534)), 0.0)) - 2.0)), get(S37_14966, NM(133), SITE(15535)), made(SHAPE(207), {Value(2.0)})}; invoke(t23835, NM(945), SITE(15536), t23836, uint32_t(3)); }); }), ({ const Value t23837 = Value(function(w1498, "", 0, {S37_14966, a2_14967}, 0)); call(t23837, undefined, nullptr, uint32_t(0)); }), ({ const Value t23838 = Value(function(w1499, "", 0, {S37_14966, b_14968}, 0)); call(t23838, undefined, nullptr, uint32_t(0)); })}; invoke(t23833, NM(285), SITE(15537), t23834, uint32_t(3)); }); })});
(void)({ const bool t23839 = true; set(c2_14969, NM(955), Value(t23839), SITE(15538)); t23839; });
co_return undefined;
}
Value w1497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41440
Value w1557(const Call& c) { (void)c;   const Value C6_15230 = c.fn->held_()[0]; const Value c2_15221 = c.fn->held_()[1]; const Value q2_15227 = c.fn->held_()[2];   
(void)({ const Value t24688 = get(C6_15230, NM(196), SITE(16285)); set(c2_15221, NM(25), t24688, SITE(16286)); t24688; });
(void)({ const Value t24689 = c2_15221; ({ const Value t24690[] = {get(q2_15227, NM(121), SITE(16287))}; invoke(t24689, NM(176), SITE(16288), t24690, uint32_t(1)); }); });
return undefined;
}
// function 41487
Value w1560(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15227 = c.fn->held_()[0]; const Value o_15226 = c.fn->held_()[1]; const bool big3_15232 = truthy(c.fn->held_()[2]); const Value c2_15221 = c.fn->held_()[3]; const Value name_15222 = c.fn->held_()[4]; const Value C6_15230 = c.fn->held_()[5]; const double m3_15229 = num(c.fn->held_()[6]); const Value al_15242 = c.fn->held_()[7]; const double w_15231 = num(c.fn->held_()[8]); const Value wag_15233 = c.fn->held_()[9]; const double turn5_15246 = num(c.fn->held_()[10]); const bool moving_15234 = truthy(c.fn->held_()[11]); const double ph_15238 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t24736 = ({ const Value t24735 = get(q2_15227, NM(815), SITE(16341)); !truthy(t24735) ? t24735 : Value(!truthy(get(o_15226, NM(1042), SITE(16342)))); }); !truthy(t24736) ? t24736 : Value(big3_15232); }))) {
{
(void)({ const Value t24737 = c2_15221; invoke(t24737, NM(31), SITE(16343), nullptr, uint32_t(0)); });
(void)({ const Value t24738 = c2_15221; ({ const Value t24739[] = {Value((0.055 * num(get(q2_15227, NM(444), SITE(16344))))), Value(((-0.012) * num(get(q2_15227, NM(444), SITE(16345)))))}; invoke(t24738, NM(195), SITE(16346), t24739, uint32_t(2)); }); });
(void)({ const Value t24740 = c2_15221; ({ const Value t24741[] = {Value((-0.07))}; invoke(t24740, NM(583), SITE(16347), t24741, uint32_t(1)); }); });
(void)({ const Value t24742 = (equal(name_15222, TX(1212)) ? get(C6_15230, NM(1039), SITE(16348)) : get(C6_15230, NM(232), SITE(16349))); set(c2_15221, NM(173), t24742, SITE(16350)); t24742; });
(void)({ const double t24743 = Jmax((num(get(q2_15227, NM(444), SITE(16351))) * 0.032), (1.2 / m3_15229)); set(c2_15221, NM(177), Value(t24743), SITE(16352)); t24743; });
(void)f1550(c2_15221, q2_15227, turn5_15246);
(void)({ const Value t24744 = c2_15221; invoke(t24744, NM(38), SITE(16353), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t24745 = get(q2_15227, NM(1034), SITE(16354)); !truthy(t24745) ? t24745 : get(o_15226, NM(1035), SITE(16355)); }))) {
{
(void)({ const Value t24746 = get(C6_15230, NM(232), SITE(16356)); set(c2_15221, NM(25), t24746, SITE(16357)); t24746; });
(void)({ const Value t24747 = c2_15221; ({ const Value t24748[] = {get(q2_15227, NM(1034), SITE(16358))}; invoke(t24747, NM(176), SITE(16359), t24748, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15227, NM(159), SITE(16360)))) {
{
(void)({ const Value t24749 = get(C6_15230, NM(232), SITE(16361)); set(c2_15221, NM(25), t24749, SITE(16362)); t24749; });
(void)({ const Value t24750 = c2_15221; ({ const Value t24751[] = {get(q2_15227, NM(159), SITE(16363))}; invoke(t24750, NM(176), SITE(16364), t24751, uint32_t(1)); }); });
}
}
(void)({ const Value t24752 = get(C6_15230, NM(196), SITE(16365)); set(c2_15221, NM(25), t24752, SITE(16366)); t24752; });
(void)({ const Value t24753 = c2_15221; ({ const Value t24754[] = {get(q2_15227, NM(197), SITE(16367))}; invoke(t24753, NM(176), SITE(16368), t24754, uint32_t(1)); }); });
if (truthy(get(q2_15227, NM(224), SITE(16369)))) {
{
(void)f1548(0.0, q2_15227, o_15226, wag_15233, moving_15234, ph_15238, c2_15221);
(void)({ const Value t24755 = c2_15221; invoke(t24755, NM(176), SITE(16370), nullptr, uint32_t(0)); });
}
}
(void)f1555(TX(563), q2_15227, big3_15232, name_15222, c2_15221, C6_15230);
if (truthy(({ const Value t24756 = get(q2_15227, NM(224), SITE(16371)); !truthy(t24756) ? t24756 : Value(big3_15232); }))) {
{
(void)({ const Value t24757 = get(C6_15230, NM(232), SITE(16372)); set(c2_15221, NM(173), t24757, SITE(16373)); t24757; });
(void)({ const double t24758 = 0.02; set(c2_15221, NM(177), Value(t24758), SITE(16374)); t24758; });
(void)({ const double t24759 = (num(al_15242) * 0.6); set(c2_15221, NM(45), Value(t24759), SITE(16375)); t24759; });
(void)({ const Value t24760 = c2_15221; invoke(t24760, NM(174), SITE(16376), nullptr, uint32_t(0)); });
{ double e_15336 = 0.0;
for (; (e_15336 < 5.0); (e_15336 = (e_15336 + 1.0))) {
{
double Y_15337 = ({ Value t24763 = element(get(q2_15227, NM(224), SITE(16377)), 1.0); (num(t24763) - ({ Value t24762 = element(get(q2_15227, NM(224), SITE(16378)), 3.0); (num(t24762) * (0.18 + (e_15336 * 0.1))); })); }); Value X_15338 = ({ Value t24764 = element(get(q2_15227, NM(224), SITE(16379)), 0.0); add(t24764, Value((num(element(get(q2_15227, NM(224), SITE(16380)), 2.0)) * 0.5))); });
(void)({ const Value t24765 = c2_15221; ({ const Value t24766[] = {Value((num(X_15338) - (num(element(get(q2_15227, NM(224), SITE(16381)), 2.0)) * 0.3))), Value(Y_15337)}; invoke(t24765, NM(181), SITE(16382), t24766, uint32_t(2)); }); });
(void)({ const Value t24767 = c2_15221; ({ const Value t24768[] = {add(X_15338, Value((num(element(get(q2_15227, NM(224), SITE(16383)), 2.0)) * 0.1))), Value((Y_15337 - 0.03))}; invoke(t24767, NM(180), SITE(16384), t24768, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_15226, NM(790), SITE(16385)))) {
(void)({ const Value t24769 = c2_15221; invoke(t24769, NM(178), SITE(16386), nullptr, uint32_t(0)); });
}
(void)({ const Value t24770 = al_15242; set(c2_15221, NM(45), t24770, SITE(16387)); t24770; });
}
}
if (truthy(get(q2_15227, NM(808), SITE(16388)))) {
{
(void)({ const Value t24771 = get(C6_15230, NM(232), SITE(16389)); set(c2_15221, NM(173), t24771, SITE(16390)); t24771; });
(void)({ const Value t24772 = element(get(q2_15227, NM(808), SITE(16391)), 1.0); set(c2_15221, NM(177), t24772, SITE(16392)); t24772; });
(void)({ const Value t24773 = c2_15221; ({ const Value t24774[] = {element(get(q2_15227, NM(808), SITE(16393)), 0.0)}; invoke(t24773, NM(178), SITE(16394), t24774, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15227, NM(1033), SITE(16395)))) {
{
(void)({ const Value t24775 = (truthy(get(q2_15227, NM(224), SITE(16398))) ? get(C6_15230, NM(330), SITE(16396)) : get(C6_15230, NM(196), SITE(16397))); set(c2_15221, NM(25), t24775, SITE(16399)); t24775; });
(void)({ const Value t24776 = c2_15221; ({ const Value t24777[] = {get(q2_15227, NM(1033), SITE(16400))}; invoke(t24776, NM(176), SITE(16401), t24777, uint32_t(1)); }); });
if (big3_15232) {
{
(void)({ const Value t24778 = get(C6_15230, NM(232), SITE(16402)); set(c2_15221, NM(173), t24778, SITE(16403)); t24778; });
(void)({ const double t24779 = Jmax(0.012, (w_15231 * 0.7)); set(c2_15221, NM(177), Value(t24779), SITE(16404)); t24779; });
(void)({ const Value t24780 = c2_15221; ({ const Value t24781[] = {get(q2_15227, NM(1033), SITE(16405))}; invoke(t24780, NM(178), SITE(16406), t24781, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t24782 = get(q2_15227, NM(837), SITE(16407)); !truthy(t24782) ? t24782 : Value(!truthy(get(o_15226, NM(1042), SITE(16408)))); }))) {
{
(void)({ const Value t24783 = get(C6_15230, NM(197), SITE(16409)); set(c2_15221, NM(25), t24783, SITE(16410)); t24783; });
(void)({ const Value t24784 = c2_15221; ({ const Value t24785[] = {get(q2_15227, NM(837), SITE(16411))}; invoke(t24784, NM(176), SITE(16412), t24785, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15227, NM(824), SITE(16413)))) {
{
(void)({ const Value t24786 = c2_15221; invoke(t24786, NM(31), SITE(16414), nullptr, uint32_t(0)); });
(void)({ const Value t24787 = c2_15221; ({ const Value t24788[] = {Value(0.2), Value(0.0)}; invoke(t24787, NM(195), SITE(16415), t24788, uint32_t(2)); }); });
(void)({ const Value t24789 = c2_15221; ({ const Value t24790[] = {Value(({ double t24791 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_15233) * 1.9))))); (t24791 + (truthy(get(o_15226, NM(474), SITE(16416))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t24789, NM(170), SITE(16417), t24790, uint32_t(2)); }); });
(void)({ const Value t24792 = c2_15221; ({ const Value t24793[] = {Value((-0.2)), Value(0.0)}; invoke(t24792, NM(195), SITE(16418), t24793, uint32_t(2)); }); });
(void)({ const Value t24794 = get(C6_15230, NM(330), SITE(16419)); set(c2_15221, NM(25), t24794, SITE(16420)); t24794; });
(void)({ const Value t24795 = c2_15221; ({ const Value t24796[] = {get(q2_15227, NM(824), SITE(16421))}; invoke(t24795, NM(176), SITE(16422), t24796, uint32_t(1)); }); });
(void)({ const Value t24798 = ({ const Value t24797 = get(C6_15230, NM(48), SITE(16423)); truthy(t24797) ? t24797 : get(C6_15230, NM(232), SITE(16424)); }); set(c2_15221, NM(173), t24798, SITE(16425)); t24798; });
(void)({ const double t24799 = (num(al_15242) * 0.5); set(c2_15221, NM(45), Value(t24799), SITE(16426)); t24799; });
(void)({ const double t24800 = (w_15231 * 0.9); set(c2_15221, NM(177), Value(t24800), SITE(16427)); t24800; });
(void)({ const Value t24801 = c2_15221; ({ const Value t24802[] = {get(q2_15227, NM(824), SITE(16428))}; invoke(t24801, NM(178), SITE(16429), t24802, uint32_t(1)); }); });
(void)({ const Value t24803 = al_15242; set(c2_15221, NM(45), t24803, SITE(16430)); t24803; });
(void)({ const Value t24804 = c2_15221; invoke(t24804, NM(38), SITE(16431), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15227, NM(1043), SITE(16432)))) {
{
(void)({ const Value t24805 = get(C6_15230, NM(197), SITE(16433)); set(c2_15221, NM(25), t24805, SITE(16434)); t24805; });
(void)({ const Value t24806 = c2_15221; ({ const Value t24807[] = {get(q2_15227, NM(1043), SITE(16435))}; invoke(t24806, NM(176), SITE(16436), t24807, uint32_t(1)); }); });
(void)({ const Value t24808 = get(C6_15230, NM(232), SITE(16437)); set(c2_15221, NM(173), t24808, SITE(16438)); t24808; });
(void)({ const double t24809 = (w_15231 * 0.7); set(c2_15221, NM(177), Value(t24809), SITE(16439)); t24809; });
if (big3_15232) {
(void)({ const Value t24810 = c2_15221; ({ const Value t24811[] = {get(q2_15227, NM(1043), SITE(16440))}; invoke(t24810, NM(178), SITE(16441), t24811, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t24812 = get(q2_15227, NM(815), SITE(16442)); !truthy(t24812) ? t24812 : Value(!truthy(get(o_15226, NM(1042), SITE(16443)))); }))) {
{
(void)({ const Value t24813 = get(C6_15230, NM(197), SITE(16444)); set(c2_15221, NM(173), t24813, SITE(16445)); t24813; });
(void)({ const double t24814 = Jmax((num(get(q2_15227, NM(444), SITE(16446))) * 0.036), (1.3 / m3_15229)); set(c2_15221, NM(177), Value(t24814), SITE(16447)); t24814; });
(void)f1550(c2_15221, q2_15227, turn5_15246);
}
}
if (truthy(get(q2_15227, NM(797), SITE(16448)))) {
{
(void)({ const Value t24815 = get(C6_15230, NM(232), SITE(16449)); set(c2_15221, NM(173), t24815, SITE(16450)); t24815; });
(void)({ const double t24816 = Jmax(0.05, (1.2 / m3_15229)); set(c2_15221, NM(177), Value(t24816), SITE(16451)); t24816; });
(void)({ const Value t24817 = c2_15221; ({ const Value t24818[] = {get(q2_15227, NM(797), SITE(16452))}; invoke(t24817, NM(178), SITE(16453), t24818, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t24819 = get(q2_15227, NM(832), SITE(16454)); !truthy(t24819) ? t24819 : Value((m3_15229 > 7.0)); }))) {
{
(void)({ const Value t24820 = TX(1401); set(c2_15221, NM(25), t24820, SITE(16455)); t24820; });
double r_15339 = Jmax((0.016 * std::sqrt(num(get(q2_15227, NM(444), SITE(16456))))), (0.7 / m3_15229));
(void)({ const Value t24821 = c2_15221; invoke(t24821, NM(174), SITE(16457), nullptr, uint32_t(0)); });
(void)({ const Value t24822 = c2_15221; ({ const Value t24823[] = {element(get(q2_15227, NM(832), SITE(16458)), 0.0), element(get(q2_15227, NM(832), SITE(16459)), 1.0), Value(r_15339), Value(0.0), Value(G.TAU21_1378)}; invoke(t24822, NM(190), SITE(16460), t24823, uint32_t(5)); }); });
(void)({ const Value t24824 = c2_15221; invoke(t24824, NM(176), SITE(16461), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shines 41891
Value f1566(Value col2_15405, Value mixc17_15388, Value L3_15389, double g_15383) { 
return ({ const Value t24987[] = {({ const Value t24988 = L3_15389; ({ const Value t24989[] = {col2_15405}; invoke(t24988, NM(282), SITE(16625), t24989, uint32_t(1)); }); }), ({ const Value t24990[] = {col2_15405, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L3_15389, NM(341), SITE(16626)))) * (1.0 - Jmin(1.0, g_15383))))}; call(mixc17_15388, undefined, t24990, uint32_t(3)); }), Value(Jmax(num(get(L3_15389, NM(341), SITE(16627))), Jmin(1.0, g_15383)))}; call(mixc17_15388, undefined, t24987, uint32_t(3)); });
}
Value w1566(const Call& c) { (void)c; const Value mixc17_15388 = c.fn->held_()[0]; const Value L3_15389 = c.fn->held_()[1]; const double g_15383 = num(c.fn->held_()[2]); return Value(f1566(c[0], mixc17_15388, L3_15389, g_15383)); }
// function 42127
Value w1574(const Call& c) { (void)c;     Value a2_15470 = c[0]; Value b_15471 = c[1]; 
return Value(({ Value t25172 = element(element(get(a2_15470, NM(186), SITE(16728)), 0.0), 0.0); (num(t25172) - num(element(element(get(b_15471, NM(186), SITE(16729)), 0.0), 0.0))); }));
}
// f3 46206
Value f1623(double u_15997, double v_15998, Value x_15986, double c2_15993, double d_15994, Value y_15987) { 
return listed({Value((num(add(x_15986, Value((u_15997 * c2_15993)))) - (v_15998 * d_15994))), add(add(y_15987, Value((u_15997 * d_15994))), Value((v_15998 * c2_15993)))});
}
// function 46714
Value w1683(const Call& c) { (void)c;     const Value t26781 = listOf(c[0]); Value n3_16360 = element(t26781, 0.0); Value s2_16361 = element(t26781, 1.0); 
return listed({n3_16360, f1660(s2_16361)});
}
// function 54432
Value w1848(const Call& c) { Globals& G = *now_; (void)c;   const double v_17996 = num(c.fn->held_()[0]); const Value sd_17971 = c.fn->held_()[1]; const Value m3_17961 = c.fn->held_()[2];  Value p_17999 = c[0]; 
return Value(({ Value t30829 = element(p_17999, 1.0); (num(t30829) - (((v_17996 + 1.7) + (0.5 * num(({ const Value t30828[] = {sd_17971, Value(1012.0), Value((num(element(p_17999, 3.0)) / 15.0))}; call(G.noise_229, undefined, t30828, uint32_t(3)); })))) * num(m3_17961))); }));
}
// function 54479
Value w1858(const Call& c) { (void)c;   const double X_18041 = num(c.fn->held_()[0]);  const Value t30860 = listOf(c[0]); Value d_18048 = element(t30860, 0.0); Value v_18049 = element(t30860, 1.0); 
return listed({add(Value(X_18041), d_18048), v_18049});
}
// bare6 54715
Value f1879(Value p_18268, Value x_18269, Value y_18270, Value k_18271, double d_18272, double g_18273, Value c2_18181) { 
double w_18274 = (((0.8 + (1.7 * num(get(p_18268, NM(371), SITE(20281))))) * num(k_18271)) * g_18273); double h4_18275 = (w_18274 * 0.2);
(void)({ const Value t31089 = c2_18181; ({ const Value t31090[] = {Value((num(x_18269) - w_18274)), add(y_18270, Value(d_18272))}; invoke(t31089, NM(181), SITE(20282), t31090, uint32_t(2)); }); });
(void)({ const Value t31091 = c2_18181; ({ const Value t31092[] = {Value((num(x_18269) - (w_18274 * 0.5))), Value((num(add(y_18270, Value(d_18272))) - h4_18275))}; invoke(t31091, NM(180), SITE(20283), t31092, uint32_t(2)); }); });
(void)({ const Value t31093 = c2_18181; ({ const Value t31094[] = {add(x_18269, Value((w_18274 * 0.2))), Value((num(add(y_18270, Value(d_18272))) - (h4_18275 * 0.8)))}; invoke(t31093, NM(180), SITE(20284), t31094, uint32_t(2)); }); });
(void)({ const Value t31095 = c2_18181; ({ const Value t31096[] = {add(x_18269, Value((w_18274 * 0.95))), Value((num(add(y_18270, Value(d_18272))) - (h4_18275 * 0.1)))}; invoke(t31095, NM(180), SITE(20285), t31096, uint32_t(2)); }); });
(void)({ const Value t31097 = c2_18181; ({ const Value t31098[] = {add(x_18269, Value((w_18274 * 0.5))), add(add(y_18270, Value(d_18272)), Value((h4_18275 * 0.8)))}; invoke(t31097, NM(180), SITE(20286), t31098, uint32_t(2)); }); });
(void)({ const Value t31099 = c2_18181; ({ const Value t31100[] = {Value((num(x_18269) - (w_18274 * 0.35))), add(add(y_18270, Value(d_18272)), Value(h4_18275))}; invoke(t31099, NM(180), SITE(20287), t31100, uint32_t(2)); }); });
(void)({ const Value t31101 = c2_18181; invoke(t31101, NM(179), SITE(20288), nullptr, uint32_t(0)); });
return undefined;
}
// verge2 54814
Value w1889(const Call& c) { (void)c;     Value world_18332 = c[0]; Value s2_18333 = c[1]; Value t31163 = c[2]; if (t31163.undef()) t31163 = Value(object()); const Value t31164 = t31163; needObject(t31164); Value t31165 = get(t31164, NM(347), SITE(20336)); if (t31165.undef()) t31165 = Value(0.0); Value white2_18334 = t31165; Value t31166 = get(t31164, NM(508), SITE(20337)); if (t31166.undef()) t31166 = Value(0.0); Value wet7_18335 = t31166; 
Value L3_18336 = get(world_18332, NM(78), SITE(20338));
if (truthy(({ const Value t31169 = get(L3_18336, NM(374), SITE(20339)); !truthy(t31169) ? t31169 : Value(!truthy(({ const Value t31167 = L3_18336; ({ const Value t31168[] = {world_18332, s2_18333}; invoke(t31167, NM(374), SITE(20340), t31168, uint32_t(2)); }); }))); }))) {
return TX(354);
}
if (less(white2_18334, Value(0.3), 1)) {
return TX(1795);
}
Value R4_18337 = ({ const Value t31170 = world_18332; ({ const Value t31171[] = {s2_18333}; invoke(t31170, NM(422), SITE(20341), t31171, uint32_t(1)); }); });
if (truthy(get(R4_18337, NM(1315), SITE(20342)))) {
return ((less(wet7_18335, Value(0.5), 1) && !equal(get(R4_18337, NM(1315), SITE(20344)), TX(217))) ? TX(1796) : get(R4_18337, NM(1315), SITE(20343)));
}
if (truthy(get(R4_18337, NM(497), SITE(20345)))) {
return (equal(get(L3_18336, NM(49), SITE(20349)), TX(34)) ? TX(217) : (less(wet7_18335, Value(0.5), 1) ? TX(1796) : (truthy(({ const bool t31174 = equal(get(L3_18336, NM(49), SITE(20346)), TX(57)); !t31174 ? Value(t31174) : ({ const Value t31172 = regex(TX(1799), "i"); ({ const Value t31173[] = {get(R4_18337, NM(64), SITE(20347))}; invoke(t31172, NM(225), SITE(20348), t31173, uint32_t(1)); }); }); })) ? TX(1797) : TX(1798))));
}
if (truthy(({ const Value t31178 = get(R4_18337, NM(1316), SITE(20350)); truthy(t31178) ? t31178 : ({ const Value t31177 = ({ const Value t31175 = regex(TX(1800), "i"); ({ const Value t31176[] = {get(R4_18337, NM(64), SITE(20351))}; invoke(t31175, NM(225), SITE(20352), t31176, uint32_t(1)); }); }); !truthy(t31177) ? t31177 : Value(equal(get(L3_18336, NM(49), SITE(20353)), TX(33))); }); }))) {
return TX(1797);
}
return (less(wet7_18335, Value(0.5), 1) ? TX(1796) : TX(712));
}
// function 55317
Value w1945(const Call& c) { (void)c;   Box* l_18655 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18656 = c[0]; 
return Value(({ Value t31717 = get(q2_18656, NM(140), SITE(20746)); less(t31717, add(l_18655->v, Value(0.55)), 1); }));
}
// light2 55733
Value f1995(Value q2_18878) { Globals& G = *now_; 
double D10_18879 = (M_PI / 180.0); Value angle_18880 = (truthy(get(q2_18878, NM(15), SITE(20974))) ? Value(function(w1996, "", 1, {}, 2)) : get(global(NM(14), SITE(20972)), NM(1338), SITE(20973))); Value bend3_18881 = get(q2_18878, NM(454), SITE(20975));
if (truthy(({ Value t32026; t32026 = ({ const Value t32027 = bend3_18881; if (t32027.none()) goto L32025; get(t32027, NM(1339), SITE(20976)); }); L32025: t32026; }))) {
(void)(q2_18878 = ({ const Value t32031 = ({ const Value t32028 = bend3_18881; ({ const Value t32029[] = {({ Obj* t32030 = object(1); copyInto(t32030, q2_18878); Value{t32030}; })}; invoke(t32028, NM(1339), SITE(20977), t32029, uint32_t(1)); }); }); truthy(t32031) ? t32031 : q2_18878; }));
}
Value el2_18882 = ({ const Value t32032[] = {get(q2_18878, NM(339), SITE(20978)), Value((-18.0)), Value(65.0)}; call(G.clamp4_224, undefined, t32032, uint32_t(3)); }); Value half5_18883 = ({ const Value t32033 = get(q2_18878, NM(360), SITE(20979)); !t32033.none() ? t32033 : Value(1.0); }); Value t_18884 = ({ const Value t32034 = get(q2_18878, NM(147), SITE(20980)); !t32034.none() ? t32034 : Value(0.0); }); Value seed2_18885 = ({ const Value t32035 = get(q2_18878, NM(131), SITE(20981)); !t32035.none() ? t32035 : Value(1.0); }); Value az_18886 = ({ const Value t32036 = get(q2_18878, NM(342), SITE(20982)); !t32036.none() ? t32036 : Value(1.4); }); Value cloud2_18887 = ({ const Value t32037[] = {({ const Value t32038 = get(q2_18878, NM(201), SITE(20983)); !t32038.none() ? t32038 : Value(0.0); })}; call(G.clamp4_224, undefined, t32037, uint32_t(1)); }); Value rain2_18888 = ({ const Value t32039[] = {({ const Value t32040 = get(q2_18878, NM(128), SITE(20984)); !t32040.none() ? t32040 : Value(0.0); })}; call(G.clamp4_224, undefined, t32039, uint32_t(1)); }); Value sand3_18889 = ({ const Value t32041[] = {({ const Value t32042 = get(q2_18878, NM(204), SITE(20985)); !t32042.none() ? t32042 : Value(0.0); })}; call(G.clamp4_224, undefined, t32041, uint32_t(1)); }); Value wet7_18890 = ({ const Value t32043[] = {({ const Value t32044 = get(q2_18878, NM(508), SITE(20986)); !t32044.none() ? t32044 : Value(0.0); })}; call(G.clamp4_224, undefined, t32043, uint32_t(1)); }); Value white2_18891 = ({ const Value t32045[] = {({ const Value t32046 = get(q2_18878, NM(347), SITE(20987)); !t32046.none() ? t32046 : Value(0.0); })}; call(G.clamp4_224, undefined, t32045, uint32_t(1)); }); Value city4_18892 = ({ const Value t32047[] = {({ const Value t32048 = get(q2_18878, NM(405), SITE(20988)); !t32048.none() ? t32048 : Value(0.0); })}; call(G.clamp4_224, undefined, t32047, uint32_t(1)); }); Value arid_18893 = ({ const Value t32049[] = {({ const Value t32050 = get(q2_18878, NM(497), SITE(20989)); !t32050.none() ? t32050 : Value(0.0); })}; call(G.clamp4_224, undefined, t32049, uint32_t(1)); }); Value seen2_18894 = ({ const Value t32051 = get(q2_18878, NM(199), SITE(20990)); !t32051.none() ? t32051 : Value(30000.0); }); Value dim15_18895 = ({ const Value t32052[] = {({ const Value t32053 = get(q2_18878, NM(265), SITE(20991)); !t32053.none() ? t32053 : Value(0.0); })}; call(G.clamp4_224, undefined, t32052, uint32_t(1)); }); Value hail_18896 = ({ const Value t32054[] = {({ const Value t32055 = get(q2_18878, NM(1281), SITE(20992)); !t32055.none() ? t32055 : Value(0.0); })}; call(G.clamp4_224, undefined, t32054, uint32_t(1)); }); double snowy7_18897 = (num(rain2_18888) * num(({ const Value t32056[] = {({ const Value t32057 = get(q2_18878, NM(918), SITE(20993)); !t32057.none() ? t32057 : Value(0.0); })}; call(G.clamp4_224, undefined, t32056, uint32_t(1)); })));
double fog_18898 = ({ Value t32061 = ({ const Value t32058[] = {Value((1.0 - num(({ const Value t32059[] = {Value(std::log(Jmax(30.0, num(seen2_18894)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_227, undefined, t32059, uint32_t(3)); }))))}; call(G.clamp4_224, undefined, t32058, uint32_t(1)); }); (num(t32061) * (1.0 - (0.75 * num(({ const Value t32060[] = {sand3_18889, Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t32060, uint32_t(3)); }))))); }); double low9_18899 = ({ Value t32064 = ({ const Value t32062[] = {el2_18882, Value((-14.0)), Value((-8.0))}; call(G.ease_227, undefined, t32062, uint32_t(3)); }); (num(t32064) * (1.0 - num(({ const Value t32063[] = {el2_18882, Value(9.0), Value(22.0)}; call(G.ease_227, undefined, t32063, uint32_t(3)); })))); });
Value high4_18901 = ({ const Value t32065[] = {({ const Value t32071 = get(q2_18878, NM(444), SITE(20994)); !t32071.none() ? t32071 : Value(({ double t32070 = ({ Value t32068 = ({ const Value t32066[] = {f1997(1.0, seed2_18885, t_18884), Value((-0.45)), Value(0.85)}; call(G.ease_227, undefined, t32066, uint32_t(3)); }); (num(t32068) * num(({ const Value t32067[] = {cloud2_18887, Value(0.0), Value(0.22)}; call(G.ease_227, undefined, t32067, uint32_t(3)); }))); }); (t32070 * (1.0 - num(({ const Value t32069[] = {cloud2_18887, Value(0.75), Value(1.0)}; call(G.ease_227, undefined, t32069, uint32_t(3)); })))); })); })}; call(G.clamp4_224, undefined, t32065, uint32_t(1)); }); Value gap3_18902 = ({ const Value t32072[] = {({ const Value t32074 = get(q2_18878, NM(318), SITE(20995)); !t32074.none() ? t32074 : ({ const Value t32073[] = {f1997(2.0, seed2_18885, t_18884), Value((-0.35)), Value(0.75)}; call(G.ease_227, undefined, t32073, uint32_t(3)); }); })}; call(G.clamp4_224, undefined, t32072, uint32_t(1)); }); double purple_18903 = (({ Value t32076 = ({ const Value t32075[] = {f1997(3.0, seed2_18885, t_18884), Value(0.1), Value(0.9)}; call(G.ease_227, undefined, t32075, uint32_t(3)); }); (num(t32076) * (1.0 - num(cloud2_18887))); }) * (1.0 - fog_18898));
Value h4_18904 = ({ const Value t32077[] = {Value(({ double t32082 = ({ double t32080 = (0.16 + (0.85 * num(({ const Value t32078 = get(q2_18878, NM(382), SITE(20996)); !t32078.none() ? t32078 : Value(0.2); })))); (t32080 + (({ double t32079 = (0.13 * num(half5_18883)); (t32079 + (0.2 * num(f1997(4.0, seed2_18885, t_18884)))); }) * low9_18899)); }); (t32082 - ({ double t32081 = (0.22 * num(wet7_18890)); (t32081 * (1.0 - num(rain2_18888))); })); }))}; call(G.clamp4_224, undefined, t32077, uint32_t(1)); }); Value d_18905 = ({ const Value t32083[] = {Value(({ double t32084 = (num(sand3_18889) * 1.6); (t32084 + ((num(arid_18893) * (0.16 + (0.16 * num(half5_18883)))) * low9_18899)); }))}; call(G.clamp4_224, undefined, t32083, uint32_t(1)); }); Value wa_18906 = listed({Value(({ double t32085 = (1.0 - num(h4_18904)); (t32085 * (1.0 - num(d_18905))); })), Value((num(h4_18904) * (1.0 - num(d_18905)))), d_18905});
{
Value at15_18996 = ({ const Value t32086[] = {G.SE_1807, el2_18882, G.W4_1830}; call(G.near4_1829, undefined, t32086, uint32_t(3)); }); Value w_18997 = listed({element(G.W4_1830, 0.0), element(G.W4_1830, 1.0), element(G.W4_1830, 2.0), element(G.W4_1830, 3.0)});
(void)({ const Value t32087 = G.SL_1848; ({ const Value t32088[] = {Value(0.0)}; invoke(t32087, NM(176), SITE(20997), t32088, uint32_t(1)); }); });
{ double a2_18998 = 0.0;
for (; (a2_18998 < 3.0); (a2_18998 = (a2_18998 + 1.0))) {
if (less(element(wa_18906, a2_18998), Value(0.001), 1)) {
{ double k_18999 = 0.0;
for (; (k_18999 < 4.0); (k_18999 = (k_18999 + 1.0))) {
{
double g_19000 = ({ Value t32091 = element(w_18997, k_18999); (num(t32091) * num(element(wa_18906, a2_18998))); }); double o_19001 = ({ double t32094 = ({ double t32093 = (num(add(Value(({ double t32092 = a2_18998; (t32092 * num(G.NS_1819)); })), at15_18996)) - 1.0); (t32093 + k_18999); }); (t32094 * G.ROW2_1822); });
if (truthy(g_19000)) {
{ double i_19002 = 0.0;
for (; ({ double t32096 = i_19002; (t32096 < G.ROW2_1822); }); (i_19002 = (i_19002 + 1.0))) {
(void)({ const Value t32097 = G.SL_1848; const Value t32098 = Value(i_19002); const Value t32099 = element(t32097, t32098); const Value t32100 = add(t32099, Value((g_19000 * num(({ Value t32101 = G.SKY_1811; element(t32101, (o_19001 + i_19002)); }))))); put(t32097, t32098, t32100); t32100; });
} }
}
}
} }
}
} }
}
Value sunG_18908 = f1998(G.SUN_1812, 4.0, 0.0, el2_18882, wa_18906); Value sun2_18909 = f1998(G.SUN_1812, 4.0, 1.0, el2_18882, wa_18906); Value sun9_18910 = f1998(G.SUN_1812, 4.0, 3.0, el2_18882, wa_18906); Value skyG_18911 = f1998(G.LUX_1813, 1.0, 0.0, el2_18882, wa_18906);
double through_18912 = ({ double t32103 = (({ double t32102 = ((1.0 - (0.75 * Jpow(num(cloud2_18887), 3.4))) * (1.0 - (0.45 * num(rain2_18888)))); (t32102 * (1.0 - (0.6 * num(sand3_18889)))); }) * (1.0 - (0.3 * fog_18898))); (t32103 * (1.0 - (0.5 * num(dim15_18895)))); }); Value moon3_18913 = ({ const Value t32104[] = {({ const Value t32105 = get(q2_18878, NM(340), SITE(20998)); !t32105.none() ? t32105 : Value(0.0); })}; call(G.clamp4_224, undefined, t32104, uint32_t(1)); }); double sunLux_18914 = ({ double t32108 = ({ double t32106 = Jpow(10.0, num(element(sunG_18908, 0.0))); (t32106 * Jmax(0.0, std::sin((num(el2_18882) * D10_18879)))); }); (t32108 * (1.0 - num(({ const Value t32107[] = {cloud2_18887, Value(0.75), Value(1.0)}; call(G.ease_227, undefined, t32107, uint32_t(3)); })))); }); double skyLux_18915 = Jpow(10.0, num(element(skyG_18911, 0.0))); double lux_18916 = ({ double t32112 = (({ double t32111 = ((({ double t32109 = Jpow(10.0, num(element(sunG_18908, 0.0))); (t32109 * Jmax(0.0, std::sin((num(el2_18882) * D10_18879)))); }) + skyLux_18915) * through_18912); (t32111 + ({ double t32110 = (0.25 * num(moon3_18913)); (t32110 * (1.0 - (0.8 * num(cloud2_18887)))); })); }) + 0.002); (t32112 + (0.03 * num(city4_18892))); }); Value eel_18917 = ({ const Value t32113[] = {Value(std::log10(lux_18916))}; call(G.sunFor_1836, undefined, t32113, uint32_t(1)); });
Value L3_18918 = made(SHAPE(366), {el2_18882, Value(lux_18916), eel_18917, Value(fog_18898), high4_18901, gap3_18902, Value((1.0 - num(({ const Value t32114[] = {el2_18882, Value((-8.5)), Value((-1.0))}; call(G.ease_227, undefined, t32114, uint32_t(3)); })))), Value((1.0 - num(({ const Value t32115[] = {eel_18917, Value((-4.4)), Value(4.2)}; call(G.ease_227, undefined, t32115, uint32_t(3)); })))), ({ const Value t32116[] = {el2_18882, Value((-7.5)), Value(9.0)}; call(G.ease_227, undefined, t32116, uint32_t(3)); }), Value(0.0), Value(0.0), half5_18883, cloud2_18887});
(void)({ const double t32119 = ({ double t32118 = (num(moon3_18913) * (1.0 - num(({ const Value t32117[] = {el2_18882, Value((-7.0)), Value((-1.0))}; call(G.ease_227, undefined, t32117, uint32_t(3)); })))); (t32118 * (1.0 - (0.8 * num(cloud2_18887)))); }); set(L3_18918, NM(340), Value(t32119), SITE(20999)); t32119; });
(void)({ const double t32120 = (1.0 / (1.0 + (lux_18916 / 16.0))); set(L3_18918, NM(262), Value(t32120), SITE(21000)); t32120; });
(void)({ const double t32125 = ({ double t32124 = (({ Value t32123 = ({ const Value t32121[] = {el2_18882, Value((-0.6)), Value(9.0)}; call(G.ease_227, undefined, t32121, uint32_t(3)); }); (num(t32123) * (1.0 - (0.85 * num(({ const Value t32122[] = {cloud2_18887, Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t32122, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_18898))); (t32124 * (1.0 - (0.8 * num(sand3_18889)))); }); set(L3_18918, NM(277), Value(t32125), SITE(21001)); t32125; });
(void)({ const double t32126 = (num(white2_18891) * num(get(L3_18918, NM(278), SITE(21002)))); set(L3_18918, NM(258), Value(t32126), SITE(21003)); t32126; });
double eve6_18919 = ({ double t32131 = ({ Value t32129 = ({ const Value t32127[] = {el2_18882, Value((-10.5)), Value((-7.5))}; call(G.ease_227, undefined, t32127, uint32_t(3)); }); (num(t32129) * (1.0 - num(({ const Value t32128[] = {el2_18882, Value(6.0), Value(13.0)}; call(G.ease_227, undefined, t32128, uint32_t(3)); })))); }); (t32131 * (1.0 - num(({ const Value t32130[] = {rain2_18888, Value(0.05), Value(0.4)}; call(G.ease_227, undefined, t32130, uint32_t(3)); })))); }); Value deck4_18920 = ({ const Value t32132[] = {({ const Value t32133[] = {cloud2_18887, Value(0.45), Value(0.97)}; call(G.ease_227, undefined, t32133, uint32_t(3)); }), Value((0.88 * num(({ const Value t32134[] = {cloud2_18887, Value(0.66), Value(1.0)}; call(G.ease_227, undefined, t32134, uint32_t(3)); })))), Value(eve6_18919)}; call(G.mix3_225, undefined, t32132, uint32_t(3)); }); double gapE_18921 = Jmax(num(gap3_18902), ((0.55 * eve6_18919) * (1.0 - num(({ const Value t32135[] = {cloud2_18887, Value(0.88), Value(1.0)}; call(G.ease_227, undefined, t32135, uint32_t(3)); }))))); double slot_18922 = ({ double t32141 = ({ double t32139 = ({ double t32137 = (num(deck4_18920) * gapE_18921); (t32137 * (1.0 - (num(({ const Value t32136[] = {cloud2_18887, Value(0.93), Value(1.0)}; call(G.ease_227, undefined, t32136, uint32_t(3)); })) * 0.7))); }); (t32139 * num(({ const Value t32138[] = {el2_18882, Value((-7.0)), Value((-1.5))}; call(G.ease_227, undefined, t32138, uint32_t(3)); }))); }); (t32141 * (1.0 - num(({ const Value t32140[] = {el2_18882, Value(6.0), Value(13.0)}; call(G.ease_227, undefined, t32140, uint32_t(3)); })))); }); double glowOn_18923 = ({ Value t32144 = ({ const Value t32142[] = {el2_18882, Value((-4.5)), Value((-1.0))}; call(G.ease_227, undefined, t32142, uint32_t(3)); }); (num(t32144) * (1.0 - num(({ const Value t32143[] = {el2_18882, Value(3.0), Value(8.0)}; call(G.ease_227, undefined, t32143, uint32_t(3)); })))); }); double nightly2_18924 = (1.0 - num(({ const Value t32145[] = {el2_18882, Value((-10.0)), Value((-4.0))}; call(G.ease_227, undefined, t32145, uint32_t(3)); })));
double lowW_18925 = ({ Value t32148 = ({ const Value t32146[] = {el2_18882, Value((-10.5)), Value((-7.5))}; call(G.ease_227, undefined, t32146, uint32_t(3)); }); (num(t32148) * (1.0 - num(({ const Value t32147[] = {el2_18882, Value(6.0), Value(13.0)}; call(G.ease_227, undefined, t32147, uint32_t(3)); })))); }); Value LT_18926 = ((lowW_18925 > 0.0) ? ({ const Value t32149[] = {G.LOWE_1840, G.LOWC_1841, el2_18882}; call(G.curve2_1831, undefined, t32149, uint32_t(3)); }) : null); Value mood_18927 = f1997(5.0, seed2_18885, t_18884); double hot3_18928 = ({ double t32151 = (0.94 + (0.2 * num(f1997(6.0, seed2_18885, t_18884)))); (t32151 - (0.07 * num(({ const Value t32150[] = {Value((-num(half5_18883))), Value((-0.4)), Value(0.4)}; call(G.ease_227, undefined, t32150, uint32_t(3)); })))); }); double rot_18929 = ((({ double t32156 = ({ double t32153 = (9.0 * num(mood_18927)); (t32153 - (13.0 * num(({ const Value t32152[] = {Value((-num(half5_18883))), Value((-0.4)), Value(0.4)}; call(G.ease_227, undefined, t32152, uint32_t(3)); })))); }); (t32156 - (5.0 * num(({ const Value t32154[] = {({ const Value t32155 = get(q2_18878, NM(382), SITE(21004)); !t32155.none() ? t32155 : Value(0.2); })}; call(G.clamp4_224, undefined, t32154, uint32_t(1)); })))); }) + 2.0) * D10_18879); double cr_18930 = std::cos(rot_18929); double sr_18931 = std::sin(rot_18929); double pure_18932 = ({ double t32172 = ({ double t32170 = ({ double t32168 = ({ double t32165 = ({ double t32163 = ({ Value t32161 = ({ const Value t32157[] = {({ const Value t32159 = get(q2_18878, NM(1343), SITE(21005)); !t32159.none() ? t32159 : ({ const Value t32158[] = {f1997(7.0, seed2_18885, t_18884), Value((-0.3)), Value(0.35)}; call(G.ease_227, undefined, t32158, uint32_t(3)); }); })}; call(G.clamp4_224, undefined, t32157, uint32_t(1)); }); (num(t32161) * num(({ const Value t32160[] = {el2_18882, Value((-11.0)), Value((-8.5))}; call(G.ease_227, undefined, t32160, uint32_t(3)); }))); }); (t32163 * (1.0 - num(({ const Value t32162[] = {el2_18882, Value((-0.8)), Value(1.4)}; call(G.ease_227, undefined, t32162, uint32_t(3)); })))); }); (t32165 * (1.0 - num(({ const Value t32164[] = {cloud2_18887, Value(0.35), Value(0.8)}; call(G.ease_227, undefined, t32164, uint32_t(3)); })))); }); (t32168 * (1.0 - num(({ const Value t32166[] = {({ const Value t32167 = get(q2_18878, NM(382), SITE(21006)); !t32167.none() ? t32167 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_227, undefined, t32166, uint32_t(3)); })))); }); (t32170 * (1.0 - num(({ const Value t32169[] = {Value(fog_18898), Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t32169, uint32_t(3)); })))); }); (t32172 * (1.0 - num(({ const Value t32171[] = {rain2_18888, Value(0.02), Value(0.2)}; call(G.ease_227, undefined, t32171, uint32_t(3)); })))); }); Value PT4_18933 = (truthy(({ const bool t32175 = (pure_18932 > 0.01); !t32175 ? Value(t32175) : LT_18926; })) ? ({ const Value t32173[] = {G.PUREE_1844, G.PUREC_1845, ({ const Value t32174[] = {el2_18882, Value((-9.5)), Value(1.5)}; call(G.clamp4_224, undefined, t32174, uint32_t(3)); })}; call(G.curve2_1831, undefined, t32173, uint32_t(3)); }) : null);
double cityL_18934 = ({ double t32177 = ({ double t32176 = (num(city4_18892) * nightly2_18924); (t32176 * (0.05 + (0.085 * num(cloud2_18887)))); }); (t32177 * (1.0 - (0.4 * num(get(L3_18918, NM(340), SITE(21007)))))); }); double fogL_18935 = (0.5 * num(({ Value t32180 = ({ Value t32179 = G.SL_1848; element(t32179, ((({ double t32178 = (num(G.NV_1820) - 2.0); (t32178 * num(G.NA_1821)); }) * 3.0) + (5.0 * 3.0))); }); add(t32180, element(G.SL_1848, (5.0 * 3.0))); }))); Value sandL_18936 = ({ const Value t32181[] = {Value(fogL_18935), element(G.SL_1848, (5.0 * 3.0)), get(L3_18918, NM(278), SITE(21008))}; call(G.mix3_225, undefined, t32181, uint32_t(3)); });
double fresh4_18937 = ({ double t32192 = ({ double t32191 = ({ double t32189 = ({ double t32187 = ({ Value t32185 = ({ const Value t32182[] = {el2_18882, Value(5.0), Value(20.0)}; call(G.ease_227, undefined, t32182, uint32_t(3)); }); (num(t32185) * (1.0 - (0.8 * num(({ const Value t32183[] = {Value(((num(({ const Value t32184 = get(q2_18878, NM(382), SITE(21009)); !t32184.none() ? t32184 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_224, undefined, t32183, uint32_t(1)); }))))); }); (t32187 * (1.0 - num(({ const Value t32186[] = {Value(fog_18898), Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t32186, uint32_t(3)); })))); }); (t32189 * (1.0 - num(({ const Value t32188[] = {sand3_18889, Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t32188, uint32_t(3)); })))); }); (t32191 * (1.0 - num(({ const Value t32190[] = {rain2_18888, Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t32190, uint32_t(3)); })))); }); (t32192 * (truthy(bend3_18881) ? 0.0 : 1.0)); });
{ double v_19012 = 0.0;
for (; ({ double t32194 = v_19012; less(Value(t32194), G.NV_1820, 0); }); (v_19012 = (v_19012 + 1.0))) {
{ double a2_19013 = 0.0;
for (; ({ double t32196 = a2_19013; less(Value(t32196), G.NA_1821, 0); }); (a2_19013 = (a2_19013 + 1.0))) {
{
double i_19014 = (({ double t32198 = ({ double t32197 = v_19012; (t32197 * num(G.NA_1821)); }); (t32198 + a2_19013); }) * 3.0); Value ve_19015 = ({ Value t32199 = G.VE_1808; element(t32199, v_19012); }); Value va_19016 = ({ Value t32200 = G.VA_1809; element(t32200, a2_19013); }); double near13_19017 = std::exp((-Jpow((num(va_19016) / 62.0), 2.0)));
Value l_19018 = element(G.SL_1848, i_19014); Value A3_19019 = element(G.SL_1848, (i_19014 + 1.0)); Value B13_19020 = element(G.SL_1848, (i_19014 + 2.0));
if ((purple_18903 > 0.01)) {
{
double p_19021 = ({ double t32205 = ({ double t32204 = ({ double t32203 = (purple_18903 * num(({ const Value t32201[] = {el2_18882, Value((-7.0)), Value((-4.6))}; call(G.ease_227, undefined, t32201, uint32_t(3)); }))); (t32203 * (1.0 - num(({ const Value t32202[] = {el2_18882, Value((-4.2)), Value((-2.0))}; call(G.ease_227, undefined, t32202, uint32_t(3)); })))); }); (t32204 * std::exp((-Jpow((num(va_19016) / 55.0), 2.0)))); }); (t32205 * std::exp((-Jpow(((num(ve_19015) - 15.0) / 11.0), 2.0)))); });
(void)(A3_19019 = add(A3_19019, Value((0.034 * p_19021))));
(void)(B13_19020 = Value((num(B13_19020) - (0.006 * p_19021))));
(void)(l_19018 = add(l_19018, Value((0.02 * p_19021))));
}
}
{
double p_19022 = (1.0 - (({ double t32208 = (0.4 * (1.0 - num(({ const Value t32206[] = {el2_18882, Value((-7.0)), Value((-1.0))}; call(G.ease_227, undefined, t32206, uint32_t(3)); })))); (t32208 + (0.22 * (1.0 - num(({ const Value t32207[] = {el2_18882, Value((-12.0)), Value((-7.0))}; call(G.ease_227, undefined, t32207, uint32_t(3)); }))))); }) * near13_19017));
(void)(A3_19019 = Value((num(A3_19019) * p_19022)));
(void)(B13_19020 = Value((num(B13_19020) * p_19022)));
}
if ((fresh4_18937 > 0.01)) {
{
double p_19023 = ({ double t32213 = ({ double t32211 = (fresh4_18937 * (1.0 + ({ double t32209 = (0.55 * num(cloud2_18887)); (t32209 * (1.0 - num(deck4_18920))); }))); (t32211 * (0.55 + (0.45 * num(({ const Value t32210[] = {ve_19015, Value(0.0), Value(9.0)}; call(G.ease_227, undefined, t32210, uint32_t(3)); }))))); }); (t32213 * (1.0 - ((0.45 * near13_19017) * num(({ const Value t32212[] = {Value((20.0 - num(ve_19015))), Value(0.0), Value(16.0)}; call(G.ease_227, undefined, t32212, uint32_t(3)); }))))); });
(void)(B13_19020 = Value((num(B13_19020) - (0.034 * p_19023))));
(void)(A3_19019 = Value((num(A3_19019) - (0.004 * p_19023))));
(void)(l_19018 = add(l_19018, Value((0.014 * p_19023))));
}
}
{
double p_19024 = ({ double t32214 = ((num(half5_18883) * low9_18899) * (0.35 + (0.65 * near13_19017))); (t32214 * std::exp(((-num(ve_19015)) / 16.0))); });
(void)(B13_19020 = add(B13_19020, Value((0.013 * p_19024))));
(void)(A3_19019 = add(A3_19019, Value((0.005 * p_19024))));
}
{
double p_19025 = ({ double t32218 = (({ Value t32217 = ({ const Value t32215[] = {el2_18882, Value((-10.5)), Value((-6.5))}; call(G.ease_227, undefined, t32215, uint32_t(3)); }); (num(t32217) * (1.0 - num(({ const Value t32216[] = {el2_18882, Value((-4.5)), Value((-1.5))}; call(G.ease_227, undefined, t32216, uint32_t(3)); })))); }) * (1.0 - (0.85 * near13_19017))); (t32218 * (1.0 - (0.7 * num(cloud2_18887)))); });
(void)(B13_19020 = Value((num(B13_19020) - (0.015 * p_19025))));
(void)(A3_19019 = Value(({ Value t32219 = A3_19019; (num(t32219) - ((0.008 * p_19025) * (0.4 + (0.6 * num(get(L3_18918, NM(341), SITE(21010))))))); })));
(void)(l_19018 = add(l_19018, Value((0.016 * p_19025))));
(void)(B13_19020 = Value(({ Value t32224 = B13_19020; (num(t32224) - ({ double t32223 = ({ double t32222 = (0.007 * num(({ const Value t32220[] = {el2_18882, Value((-15.0)), Value((-11.0))}; call(G.ease_227, undefined, t32220, uint32_t(3)); }))); (t32222 * (1.0 - num(({ const Value t32221[] = {el2_18882, Value((-10.0)), Value((-7.0))}; call(G.ease_227, undefined, t32221, uint32_t(3)); })))); }); (t32223 * (1.0 - num(deck4_18920))); })); })));
}
if (truthy(LT_18926)) {
{
Value n3_19026 = ({ Value t32225 = G.NEAR4_1842; element(t32225, a2_19013); }); double i0_19027 = (v_19012 * 3.0); double j0_19028 = (num(({ Value t32226 = G.NV_1820; add(t32226, Value(v_19012)); })) * 3.0); double a0_19030 = (num(f1999(1.0, LT_18926, j0_19028, i0_19027, n3_19026)) * hot3_18928); double b02_19031 = (num(f1999(2.0, LT_18926, j0_19028, i0_19027, n3_19026)) * hot3_18928); Value wm_19032 = ({ const Value t32227[] = {Value((0.5 + (9.0 * b02_19031)))}; call(G.clamp4_224, undefined, t32227, uint32_t(1)); }); double a1_19033 = ((a0_19030 * cr_18930) - (b02_19031 * sr_18931)); double b1_19034 = ((a0_19030 * sr_18931) + (b02_19031 * cr_18930));
(void)(l_19018 = ({ const Value t32228[] = {l_19018, f1999(0.0, LT_18926, j0_19028, i0_19027, n3_19026), Value(lowW_18925)}; call(G.mix3_225, undefined, t32228, uint32_t(3)); }));
(void)(A3_19019 = ({ const Value t32229[] = {A3_19019, ({ const Value t32230[] = {Value(a0_19030), Value(a1_19033), wm_19032}; call(G.mix3_225, undefined, t32230, uint32_t(3)); }), Value(lowW_18925)}; call(G.mix3_225, undefined, t32229, uint32_t(3)); }));
(void)(B13_19020 = ({ const Value t32231[] = {B13_19020, ({ const Value t32232[] = {Value(b02_19031), Value(b1_19034), wm_19032}; call(G.mix3_225, undefined, t32232, uint32_t(3)); }), Value(lowW_18925)}; call(G.mix3_225, undefined, t32231, uint32_t(3)); }));
if (truthy(PT4_18933)) {
{
double p_19036 = (pure_18932 * num(n3_19026));
(void)(l_19018 = ({ const Value t32233[] = {l_19018, element(PT4_18933, i0_19027), Value(p_19036)}; call(G.mix3_225, undefined, t32233, uint32_t(3)); }));
(void)(A3_19019 = ({ const Value t32234[] = {A3_19019, element(PT4_18933, (i0_19027 + 1.0)), Value(p_19036)}; call(G.mix3_225, undefined, t32234, uint32_t(3)); }));
(void)(B13_19020 = ({ const Value t32235[] = {B13_19020, element(PT4_18933, (i0_19027 + 2.0)), Value(p_19036)}; call(G.mix3_225, undefined, t32235, uint32_t(3)); }));
}
}
}
}
if (less(high4_18901, Value(0.01), 1)) {
{
double p_19037 = (num(high4_18901) * 0.35);
(void)(A3_19019 = Value((num(A3_19019) * (1.0 - (0.3 * p_19037)))));
(void)(B13_19020 = Value((num(B13_19020) * (1.0 - (0.5 * p_19037)))));
(void)(l_19018 = ({ Value t32236 = l_19018; add(t32236, Value(((0.03 * p_19037) * num(get(L3_18918, NM(278), SITE(21011)))))); }));
}
}
if (less(cloud2_18887, Value(0.02), 1)) {
{
double open11_19038 = ({ double t32238 = (slot_18922 * std::exp((-Jpow(((num(va_19016) - 0.0) / 75.0), 2.0)))); (t32238 * (1.0 - num(({ const Value t32237[] = {ve_19015, Value(1.2), Value(7.5)}; call(G.ease_227, undefined, t32237, uint32_t(3)); })))); }); double g_19039 = (1.0 - (({ double t32240 = (0.82 * num(deck4_18920)); (t32240 + ({ double t32239 = (0.28 * num(cloud2_18887)); (t32239 * (1.0 - num(deck4_18920))); })); }) * (1.0 - open11_19038))); Value lt_19040 = ({ Value t32243 = G.SL_1848; element(t32243, (({ double t32242 = ({ double t32241 = (num(G.NV_1820) - 2.0); (t32241 * num(G.NA_1821)); }); (t32242 + a2_19013); }) * 3.0)); }); Value lh_19041 = ({ Value t32244 = G.SL_1848; element(t32244, (a2_19013 * 3.0)); }); Value flat11_19042 = add(lt_19040, Value(({ double t32248 = (num(lh_19041) - num(lt_19040)); (t32248 * ({ double t32247 = (0.3 * num(cloud2_18887)); (t32247 + ({ double t32246 = ({ double t32245 = (num(l_19018) - num(lt_19040)); (t32245 / Jmax(0.02, (num(lh_19041) - num(lt_19040)))); }); (t32246 * (1.0 - (0.45 * num(cloud2_18887)))); })); })); })));
(void)(A3_19019 = Value((num(A3_19019) * g_19039)));
(void)(B13_19020 = Value(({ double t32250 = (num(B13_19020) * g_19039); (t32250 - ({ double t32249 = ((0.012 * num(deck4_18920)) * (1.0 - open11_19038)); (t32249 * num(get(L3_18918, NM(278), SITE(21012)))); })); })));
(void)(l_19018 = ({ const Value t32251[] = {l_19018, Value((num(flat11_19042) * (1.0 - (0.045 * num(deck4_18920))))), Value((1.0 - open11_19038))}; call(G.mix3_225, undefined, t32251, uint32_t(3)); }));
double under14_19043 = ({ double t32253 = (((((1.25 * num(deck4_18920)) * (1.0 - open11_19038)) * gapE_18921) * glowOn_18923) * (0.25 + (0.75 * near13_19017))); (t32253 * num(({ const Value t32252[] = {ve_19015, Value(2.0), Value(9.0)}; call(G.ease_227, undefined, t32252, uint32_t(3)); }))); });
(void)(A3_19019 = add(A3_19019, Value((0.026 * under14_19043))));
(void)(B13_19020 = add(B13_19020, Value((0.022 * under14_19043))));
(void)(l_19018 = ({ Value t32258 = l_19018; add(t32258, Value(((0.02 * under14_19043) - ({ double t32257 = ({ double t32255 = ((0.028 * num(deck4_18920)) * (1.0 - open11_19038)); (t32255 * num(({ const Value t32254[] = {el2_18882, Value((-5.0)), Value(2.0)}; call(G.ease_227, undefined, t32254, uint32_t(3)); }))); }); (t32257 * (1.0 - num(({ const Value t32256[] = {el2_18882, Value(6.0), Value(16.0)}; call(G.ease_227, undefined, t32256, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_18888, Value(0.02), 1)) {
(void)(l_19018 = Value(({ Value t32262 = l_19018; (num(t32262) - ({ double t32261 = ({ double t32260 = (0.05 * (num(rain2_18888) - snowy7_18897)); (t32260 * num(({ const Value t32259[] = {ve_19015, Value(3.0), Value(20.0)}; call(G.ease_227, undefined, t32259, uint32_t(3)); }))); }); (t32261 * num(get(L3_18918, NM(278), SITE(21013)))); })); })));
}
if (less(white2_18891, Value(0.02), 1)) {
{
double p_19044 = ({ double t32264 = ({ double t32263 = (num(white2_18891) * num(deck4_18920)); (t32263 * num(get(L3_18918, NM(278), SITE(21014)))); }); (t32264 * (1.0 - (0.5 * num(rain2_18888)))); });
(void)(l_19018 = ({ Value t32265 = l_19018; add(t32265, Value((((0.86 - num(l_19018)) * 0.52) * p_19044))); }));
(void)(A3_19019 = add(A3_19019, Value((0.004 * p_19044))));
(void)(B13_19020 = Value((num(B13_19020) - (0.006 * p_19044))));
}
}
if ((snowy7_18897 > 0.005)) {
{
(void)(l_19018 = ({ Value t32268 = l_19018; add(t32268, Value(({ double t32267 = ((0.035 * snowy7_18897) * num(get(L3_18918, NM(278), SITE(21015)))); (t32267 * num(({ const Value t32266[] = {ve_19015, Value(2.0), Value(20.0)}; call(G.ease_227, undefined, t32266, uint32_t(3)); }))); }))); }));
(void)(A3_19019 = Value((num(A3_19019) * (1.0 - (0.5 * snowy7_18897)))));
(void)(B13_19020 = Value((num(B13_19020) * (1.0 - (0.4 * snowy7_18897)))));
}
}
if ((cityL_18934 > 0.002)) {
{
double c2_19045 = (cityL_18934 * std::exp(({ double t32269 = (-num(ve_19015)); (t32269 / (5.0 + (13.0 * num(cloud2_18887)))); })));
(void)(l_19018 = add(l_19018, Value(c2_19045)));
(void)(A3_19019 = add(A3_19019, Value((0.13 * c2_19045))));
(void)(B13_19020 = add(B13_19020, Value((0.36 * c2_19045))));
}
}
if ((fog_18898 > 0.01)) {
{
Value pale2_19046 = ({ const Value t32270[] = {el2_18882, Value((-6.0)), Value(1.0)}; call(G.ease_227, undefined, t32270, uint32_t(3)); }); double sunny_19047 = ({ double t32271 = (std::exp((-Jpow((num(va_19016) / 60.0), 2.0))) * num(pale2_19046)); (t32271 * (1.0 - (0.8 * num(deck4_18920)))); }); double F6_19048 = ({ Value t32276 = ({ const Value t32272[] = {Value(fog_18898), Value(0.0), Value(0.55)}; call(G.ease_227, undefined, t32272, uint32_t(3)); }); (num(t32276) * (1.0 - ({ double t32275 = (0.32 * num(({ const Value t32273[] = {ve_19015, Value(3.0), Value(30.0)}; call(G.ease_227, undefined, t32273, uint32_t(3)); }))); (t32275 * (1.0 - num(({ const Value t32274[] = {Value(fog_18898), Value(0.55), Value(1.0)}; call(G.ease_227, undefined, t32274, uint32_t(3)); })))); }))); });
(void)(l_19018 = ({ const Value t32277[] = {l_19018, Value(({ double t32280 = ((fogL_18935 + (0.055 * sunny_19047)) + (0.02 * num(get(L3_18918, NM(278), SITE(21016))))); (t32280 + ({ double t32279 = (0.03 * num(({ const Value t32278[] = {ve_19015, Value(5.0), Value(40.0)}; call(G.ease_227, undefined, t32278, uint32_t(3)); }))); (t32279 * num(get(L3_18918, NM(278), SITE(21017)))); })); })), Value(F6_19048)}; call(G.mix3_225, undefined, t32277, uint32_t(3)); }));
(void)(A3_19019 = ({ const Value t32281[] = {A3_19019, Value(((num(element(G.SL_1848, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_19047) * low9_18899))), Value(F6_19048)}; call(G.mix3_225, undefined, t32281, uint32_t(3)); }));
(void)(B13_19020 = ({ const Value t32282[] = {B13_19020, Value((((-0.012) * (1.0 - sunny_19047)) + ((0.017 * sunny_19047) * low9_18899))), Value(F6_19048)}; call(G.mix3_225, undefined, t32282, uint32_t(3)); }));
}
}
if (less(sand3_18889, Value(0.02), 1)) {
{
Value F6_19049 = ({ const Value t32283[] = {sand3_18889, Value(0.0), Value(0.6)}; call(G.ease_227, undefined, t32283, uint32_t(3)); });
(void)(l_19018 = ({ const Value t32284[] = {l_19018, Value(({ double t32288 = (num(sandL_18936) * num(({ const Value t32285[] = {Value(0.86), Value(0.93), get(L3_18918, NM(278), SITE(21018))}; call(G.mix3_225, undefined, t32285, uint32_t(3)); }))); (t32288 - ({ double t32287 = (0.05 * num(({ const Value t32286[] = {ve_19015, Value(2.0), Value(30.0)}; call(G.ease_227, undefined, t32286, uint32_t(3)); }))); (t32287 * num(get(L3_18918, NM(278), SITE(21019)))); })); })), F6_19049}; call(G.mix3_225, undefined, t32284, uint32_t(3)); }));
Value dl_19050 = ({ const Value t32289[] = {el2_18882, Value((-5.0)), Value(7.0)}; call(G.ease_227, undefined, t32289, uint32_t(3)); }); double sn_19051 = (std::exp((-Jpow((num(va_19016) / 50.0), 2.0))) * num(dl_19050));
(void)(l_19018 = ({ Value t32290 = l_19018; add(t32290, Value(((0.055 * sn_19051) * num(F6_19049)))); }));
(void)(A3_19019 = ({ const Value t32291[] = {A3_19019, Value(((0.006 + (0.013 * num(dl_19050))) + (0.004 * sn_19051))), F6_19049}; call(G.mix3_225, undefined, t32291, uint32_t(3)); }));
(void)(B13_19020 = ({ const Value t32292[] = {B13_19020, Value(((0.018 + (0.034 * num(dl_19050))) + (0.012 * sn_19051))), F6_19049}; call(G.mix3_225, undefined, t32292, uint32_t(3)); }));
}
}
if (less(dim15_18895, Value(0.005), 1)) {
{
(void)(l_19018 = Value(({ Value t32295 = l_19018; (num(t32295) * (1.0 - ({ double t32294 = (num(dim15_18895) * (0.13 + (0.13 * num(({ const Value t32293[] = {ve_19015, Value(1.5), Value(24.0)}; call(G.ease_227, undefined, t32293, uint32_t(3)); }))))); (t32294 * (0.25 + (0.75 * num(get(L3_18918, NM(278), SITE(21020)))))); }))); })));
(void)(A3_19019 = Value(({ Value t32297 = A3_19019; (num(t32297) - ({ double t32296 = (0.006 * num(dim15_18895)); (t32296 * num(get(L3_18918, NM(278), SITE(21021)))); })); })));
}
}
if (less(hail_18896, Value(0.005), 1)) {
{
(void)(A3_19019 = Value(({ Value t32299 = A3_19019; (num(t32299) - ({ double t32298 = (0.016 * num(hail_18896)); (t32298 * num(get(L3_18918, NM(278), SITE(21022)))); })); })));
(void)(B13_19020 = ({ Value t32301 = B13_19020; add(t32301, Value(({ double t32300 = (0.008 * num(hail_18896)); (t32300 * num(get(L3_18918, NM(278), SITE(21023)))); }))); }));
}
}
if (less(white2_18891, Value(0.02), 1)) {
{
double s2_19052 = ({ double t32304 = ({ double t32303 = (num(white2_18891) * low9_18899); (t32303 * (1.0 - num(({ const Value t32302[] = {ve_19015, Value(2.0), Value(16.0)}; call(G.ease_227, undefined, t32302, uint32_t(3)); })))); }); (t32304 * (1.0 - num(deck4_18920))); });
(void)(A3_19019 = add(A3_19019, Value((0.006 * s2_19052))));
(void)(l_19018 = ({ Value t32306 = l_19018; add(t32306, Value((({ double t32305 = (0.012 * num(white2_18891)); (t32305 * (1.0 - num(get(L3_18918, NM(278), SITE(21024))))); }) * num(cloud2_18887)))); }));
}
}
if (less(get(L3_18918, NM(340), SITE(21025)), Value(0.01), 1)) {
{
double m3_19053 = (0.5 * num(get(L3_18918, NM(340), SITE(21026))));
(void)(l_19018 = ({ const Value t32307[] = {l_19018, Value(({ Value t32309 = l_19018; Jmax(num(t32309), (0.215 + (0.09 * (1.0 - num(({ const Value t32308[] = {ve_19015, Value(0.3), Value(21.0)}; call(G.ease_227, undefined, t32308, uint32_t(3)); })))))); })), Value(m3_19053)}; call(G.mix3_225, undefined, t32307, uint32_t(3)); }));
(void)(A3_19019 = ({ const Value t32310[] = {A3_19019, Value((-0.006)), Value(m3_19053)}; call(G.mix3_225, undefined, t32310, uint32_t(3)); }));
(void)(B13_19020 = ({ const Value t32311[] = {B13_19020, Value((-0.027)), Value(m3_19053)}; call(G.mix3_225, undefined, t32311, uint32_t(3)); }));
}
}
(void)({ Value t32313 = G.SL_1848; ({ const Value t32312 = l_19018; put(t32313, Value(i_19014), t32312); t32312; }); });
(void)({ Value t32315 = G.SL_1848; ({ const Value t32314 = A3_19019; put(t32315, Value((i_19014 + 1.0)), t32314); t32314; }); });
(void)({ Value t32317 = G.SL_1848; ({ const Value t32316 = B13_19020; put(t32317, Value((i_19014 + 2.0)), t32316); t32316; }); });
}
} }
} }
Value round__18938 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_19054 = 0.0;
{ double v_19055 = 0.0;
for (; ({ double t32319 = v_19055; less(Value(t32319), G.NV_1820, 0); }); (v_19055 = (v_19055 + 1.0))) {
{
double u_19056 = Jmin(30.0, ({ Value t32323 = ({ Value t32321 = G.VE_1808; element(t32321, ({ double t32320 = (num(G.NV_1820) - 1.0); Jmin(t32320, (v_19055 + 1.0)); })); }); (num(t32323) - num(({ Value t32322 = G.VE_1808; element(t32322, Jmax(0.0, (v_19055 - 1.0))); }))); }));
{ double a2_19057 = 0.0;
for (; ({ double t32325 = a2_19057; less(Value(t32325), G.NA_1821, 0); }); (a2_19057 = (a2_19057 + 1.0))) {
{
double w_19058 = (u_19056 * ({ Value t32329 = ({ Value t32327 = G.VA_1809; element(t32327, ({ double t32326 = (num(G.NA_1821) - 1.0); Jmin(t32326, (a2_19057 + 1.0)); })); }); (num(t32329) - num(({ Value t32328 = G.VA_1809; element(t32328, Jmax(0.0, (a2_19057 - 1.0))); }))); })); double i_19059 = (({ double t32331 = ({ double t32330 = v_19055; (t32330 * num(G.NA_1821)); }); (t32331 + a2_19057); }) * 3.0);
(void)(n3_19054 = (n3_19054 + w_19058));
{ double e_19060 = 0.0;
for (; (e_19060 < 3.0); (e_19060 = (e_19060 + 1.0))) {
(void)({ const Value t32333 = round__18938; const Value t32334 = Value(e_19060); const Value t32335 = element(t32333, t32334); const Value t32336 = add(t32335, Value((w_19058 * num(({ Value t32337 = G.SL_1848; element(t32337, (i_19059 + e_19060)); }))))); put(t32333, t32334, t32336); t32336; });
} }
}
} }
}
} }
{ double e_19061 = 0.0;
for (; (e_19061 < 3.0); (e_19061 = (e_19061 + 1.0))) {
(void)({ const Value t32339 = round__18938; const Value t32340 = Value(e_19061); const Value t32341 = element(t32339, t32340); const double t32342 = (num(t32341) / n3_19054); put(t32339, t32340, Value(t32342)); t32342; });
} }
}
Value wide4_18939 = ({ const Value t32343 = get(q2_18878, NM(314), SITE(21027)); !t32343.none() ? t32343 : Value(1.0); }); Value lift6_18940 = ({ const Value t32344 = get(q2_18878, NM(675), SITE(21028)); !t32344.none() ? t32344 : Value(0.48); }); Value tex2_18941 = ({ const Value t32348 = ({ const Value t32347 = get(q2_18878, NM(1344), SITE(21029)); truthy(t32347) ? t32347 : ({ const Value t32345[] = {Value((({ double t32346 = G.TX_1846; (t32346 * G.TY_1847); }) * 4.0))}; construct(global(NM(528), SITE(21030)), t32345, uint32_t(1)); }); }); set(L3_18918, NM(1344), t32348, SITE(21031)); t32348; });
(void)({ const double t32349 = G.TX_1846; set(L3_18918, NM(1345), Value(t32349), SITE(21032)); t32349; });
(void)({ const double t32350 = G.TY_1847; set(L3_18918, NM(1346), Value(t32350), SITE(21033)); t32350; });

{ double x_19075 = 0.0;
for (; ({ double t32352 = x_19075; (t32352 < G.TX_1846); }); (x_19075 = (x_19075 + 1.0))) {
(void)({ double t32355 = (((({ double t32353 = x_19075; (t32353 / (G.TX_1846 - 1.0)); }) * 2.0) - 1.0) * num(wide4_18939)); Value t32356 = G.CO_1849; f2000(Value(t32355), t32356, (({ double t32354 = x_19075; (t32354 * num(G.NV_1820)); }) * 3.0), undefined, az_18886, angle_18880, D10_18879); });
} }

if (!truthy(get(q2_18878, NM(1347), SITE(21034)))) {
{ double y_19086 = 0.0;
for (; ({ double t32358 = y_19086; (t32358 < G.TY_1847); }); (y_19086 = (y_19086 + 1.0))) {
{
double ve_19087 = (std::atan(((1.0 - ({ double t32359 = y_19086; (t32359 / (G.TY_1847 - 1.0)); })) * num(lift6_18940))) / D10_18879); Value i_19088 = ({ const Value t32360[] = {G.VE_1808, Value(ve_19087), G.W4_1830}; call(G.near4_1829, undefined, t32360, uint32_t(3)); }); Value w0_19089 = element(G.W4_1830, 0.0); Value w1_19090 = element(G.W4_1830, 1.0); Value w2_19091 = element(G.W4_1830, 2.0); Value w3_19092 = element(G.W4_1830, 3.0);
{ double x_19093 = 0.0;
for (; ({ double t32362 = x_19093; (t32362 < G.TX_1846); }); (x_19093 = (x_19093 + 1.0))) {
{
double o_19094 = ({ double t32364 = (({ double t32363 = x_19093; (t32363 * num(G.NV_1820)); }) * 3.0); (t32364 + (num(i_19088) * 3.0)); }); double a2_19095 = (truthy(w0_19089) ? (o_19094 - 3.0) : o_19094); double z_19096 = (truthy(w3_19092) ? (o_19094 + 6.0) : o_19094); Value c2_19097 = ({ const Value t32365[] = {Value(({ double t32368 = ({ double t32367 = ({ double t32366 = (num(w0_19089) * num(element(G.CO_1849, a2_19095))); (t32366 + (num(w1_19090) * num(element(G.CO_1849, o_19094)))); }); (t32367 + (num(w2_19091) * num(element(G.CO_1849, (o_19094 + 3.0))))); }); (t32368 + (num(w3_19092) * num(element(G.CO_1849, z_19096)))); })), Value(({ double t32371 = ({ double t32370 = ({ double t32369 = (num(w0_19089) * num(element(G.CO_1849, (a2_19095 + 1.0)))); (t32369 + (num(w1_19090) * num(element(G.CO_1849, (o_19094 + 1.0))))); }); (t32370 + (num(w2_19091) * num(element(G.CO_1849, (o_19094 + 4.0))))); }); (t32371 + (num(w3_19092) * num(element(G.CO_1849, (z_19096 + 1.0))))); })), Value(({ double t32374 = ({ double t32373 = ({ double t32372 = (num(w0_19089) * num(element(G.CO_1849, (a2_19095 + 2.0)))); (t32372 + (num(w1_19090) * num(element(G.CO_1849, (o_19094 + 2.0))))); }); (t32373 + (num(w2_19091) * num(element(G.CO_1849, (o_19094 + 5.0))))); }); (t32374 + (num(w3_19092) * num(element(G.CO_1849, (z_19096 + 2.0))))); }))}; call(G.rgb5_1827, undefined, t32365, uint32_t(3)); }); double p_19098 = (({ double t32376 = ({ double t32375 = y_19086; (t32375 * G.TX_1846); }); (t32376 + x_19093); }) * 4.0);
(void)({ const Value t32377 = element(c2_19097, 0.0); put(tex2_18941, Value(p_19098), t32377); t32377; });
(void)({ const Value t32378 = element(c2_19097, 1.0); put(tex2_18941, Value((p_19098 + 1.0)), t32378); t32378; });
(void)({ const Value t32379 = element(c2_19097, 2.0); put(tex2_18941, Value((p_19098 + 2.0)), t32379); t32379; });
}
} }
}
} }
}

Value H_3_18945 = f2002(0.3); Value T_2_18946 = f2002(20.5);
(void)({ const Value t32381 = ({ Arr* t32380 = array(1); spread(t32380, H_3_18945); const Value t32380r = call(G.rgb5_1827, undefined, t32380->a, uint32_t(t32380->n)); keep(t32380); t32380r; }); set(L3_18918, NM(289), t32381, SITE(21035)); t32381; });
(void)({ const Value t32383 = ({ Arr* t32382 = array(1); spread(t32382, T_2_18946); const Value t32382r = call(G.rgb5_1827, undefined, t32382->a, uint32_t(t32382->n)); keep(t32382); t32382r; }); set(L3_18918, NM(13), t32383, SITE(21036)); t32383; });
(void)({ const Value t32385 = ({ Arr* t32384 = array(1); spread(t32384, f2002(45.0)); const Value t32384r = call(G.rgb5_1827, undefined, t32384->a, uint32_t(t32384->n)); keep(t32384); t32384r; }); set(L3_18918, NM(499), t32385, SITE(21037)); t32385; });
Value own__18947 = ({ const Value t32386 = G.SL_1848; invoke(t32386, NM(226), SITE(21038), nullptr, uint32_t(0)); }); Value co__18948 = ({ const Value t32387 = G.CO_1849; invoke(t32387, NM(226), SITE(21039), nullptr, uint32_t(0)); });
(void)({ const Value t32388 = Value(function(w2003, "", 1, {co__18948}, 2)); set(L3_18918, NM(363), t32388, SITE(21040)); t32388; });
Value one9_18949 = ({ const Value t32389[] = {Value((num(G.NV_1820) * 3.0))}; construct(global(NM(528), SITE(21041)), t32389, uint32_t(1)); });
(void)({ const Value t32390 = Value(function(w2004, "", 2, {one9_18949, own__18947, az_18886, angle_18880, Value(D10_18879)}, 2)); set(L3_18918, NM(336), t32390, SITE(21042)); t32390; });
Value own9_18950 = ({ const Value t32391[] = {G.OE_1833, G.OL_1834, el2_18882}; call(G.curve2_1831, undefined, t32391, uint32_t(3)); });
double town__18951 = ({ double t32392 = (num(city4_18892) * nightly2_18924); (t32392 * (0.3 + (0.7 * num(cloud2_18887)))); });
double cw_18952 = ({ const double t32397 = ({ double t32396 = ({ double t32394 = ((lowW_18925 * (1.0 - (0.75 * num(deck4_18920)))) * (1.0 - (0.8 * fog_18898))); (t32394 * (1.0 - num(({ const Value t32393[] = {sand3_18889, Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t32393, uint32_t(3)); })))); }); (t32396 * (1.0 - num(({ const Value t32395[] = {rain2_18888, Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t32395, uint32_t(3)); })))); }); set(L3_18918, NM(649), Value(t32397), SITE(21043)); t32397; }); double cl_18953 = ({ double t32400 = (cw_18952 * (1.0 - (0.8 * num(arid_18893)))); (t32400 * (1.0 - ({ double t32399 = (0.7 * num(({ const Value t32398[] = {el2_18882, Value(0.5), Value(7.0)}; call(G.ease_227, undefined, t32398, uint32_t(3)); }))); (t32399 * (1.0 - num(deck4_18920))); }))); });
(void)({ const Value t32404 = ({ const Value t32401[] = {add(({ Value t32403 = element(own9_18950, 0.0); add(t32403, Value(({ double t32402 = (0.012 * num(white2_18891)); (t32402 * num(get(L3_18918, NM(341), SITE(21044)))); }))); }), Value((0.022 * town__18951))), Value((num(add(element(own9_18950, 1.0), Value((0.003 * town__18951)))) - (0.002 * cl_18953))), Value((num(add(element(own9_18950, 2.0), Value((0.008 * town__18951)))) - (0.015 * cl_18953)))}; call(G.rgb5_1827, undefined, t32401, uint32_t(3)); }); set(L3_18918, NM(78), t32404, SITE(21045)); t32404; });
{
double b_19108 = (cl_18953 * 0.62);
(void)({ const Value t32405 = f2005(H_3_18945, f2002(13.0), b_19108); set(L3_18918, NM(352), t32405, SITE(21046)); t32405; });
(void)({ const Value t32406 = Value(function(w2006, "", 1, {Value(b_19108)}, 2)); set(L3_18918, NM(1348), t32406, SITE(21047)); t32406; });
}
(void)({ const Value t32411 = ({ const Value t32407[] = {Value(({ Value t32408 = element(own9_18950, 3.0); (num(t32408) * (1.0 - (0.03 * num(cloud2_18887)))); })), Value(({ Value t32409 = element(own9_18950, 4.0); (num(t32409) * (1.0 - (0.5 * num(deck4_18920)))); })), Value(({ Value t32410 = element(own9_18950, 5.0); (num(t32410) * (1.0 - (0.5 * num(deck4_18920)))); }))}; call(G.rgb5_1827, undefined, t32407, uint32_t(3)); }); set(L3_18918, NM(48), t32411, SITE(21048)); t32411; });
if (less(get(L3_18918, NM(340), SITE(21049)), Value(0.01), 1)) {
(void)({ const Value t32413 = ({ const Value t32412[] = {get(L3_18918, NM(48), SITE(21050)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L3_18918, NM(340), SITE(21051)))))}; call(G.mixc2_1816, undefined, t32412, uint32_t(3)); }); set(L3_18918, NM(48), t32413, SITE(21052)); t32413; });
}
(void)({ const Value t32415 = ({ const Value t32414[] = {get(L3_18918, NM(48), SITE(21053)), get(L3_18918, NM(78), SITE(21054)), Value((0.3 * num(get(L3_18918, NM(341), SITE(21055)))))}; call(G.mixc2_1816, undefined, t32414, uint32_t(3)); }); set(L3_18918, NM(48), t32415, SITE(21056)); t32415; });
double spot6_18954 = ({ Value t32419 = ({ const Value t32416[] = {({ const Value t32417 = get(q2_18878, NM(853), SITE(21057)); !t32417.none() ? t32417 : Value(0.0); })}; call(G.clamp4_224, undefined, t32416, uint32_t(1)); }); (num(t32419) * (1.0 - num(({ const Value t32418[] = {rain2_18888, Value(0.05), Value(0.3)}; call(G.ease_227, undefined, t32418, uint32_t(3)); })))); }); double cloudL_18955 = (num(cloud2_18887) * (1.0 - (0.92 * spot6_18954))); double clearSun_18956 = ({ double t32421 = ((1.0 - (num(deck4_18920) * (1.0 - (0.95 * spot6_18954)))) * (1.0 - fog_18898)); (t32421 * (1.0 - (0.85 * num(({ const Value t32420[] = {Value(cloudL_18955), Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t32420, uint32_t(3)); }))))); }); double direct_18957 = (Jpow(10.0, num(element(sunG_18908, 0.0))) * clearSun_18956); double sL_18958 = Jmax(0.001, skyLux_18915); Value kSun_18960 = ({ const Value t32422[] = {Value(({ Value t32423 = element(sunG_18908, 1.0); (num(t32423) - num(element(G.T0_1838, 2.0))); })), Value(({ Value t32424 = element(sunG_18908, 2.0); (num(t32424) - num(element(G.T0_1838, 3.0))); })), Value((0.62 + (0.16 * cw_18952)))}; call(G.tintOf_1828, undefined, t32422, uint32_t(3)); }); Value sG_18961 = ({ const Value t32425[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t32426 = element(skyG_18911, 1.0); (num(t32426) - num(element(G.T0_1838, 0.0))); })), Value(({ Value t32427 = element(skyG_18911, 2.0); (num(t32427) - num(element(G.T0_1838, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_18920))) * (1.0 - fog_18898)))}; call(G.lerp3_1850, undefined, t32425, uint32_t(3)); }); double blue2_18962 = (({ double t32431 = ({ Value t32430 = ({ const Value t32428[] = {el2_18882, Value(2.5), Value(12.0)}; call(G.ease_227, undefined, t32428, uint32_t(3)); }); (num(t32430) * (1.0 - num(({ const Value t32429[] = {sand3_18889, Value(0.05), Value(0.5)}; call(G.ease_227, undefined, t32429, uint32_t(3)); })))); }); (t32431 * (1.0 - (0.56 * num(deck4_18920)))); }) * (1.0 - (0.5 * fog_18898))); Value kSky0_18963 = ({ const Value t32432[] = {({ const Value t32433[] = {Value((num(element(sG_18961, 0.0)) - (0.009 * blue2_18962))), Value((num(element(sG_18961, 1.0)) - (0.046 * blue2_18962))), Value(0.8)}; call(G.tintOf_1828, undefined, t32433, uint32_t(3)); }), ({ const Value t32434[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1828, undefined, t32434, uint32_t(3)); }), Value((0.8 * cl_18953))}; call(G.lerp3_1850, undefined, t32432, uint32_t(3)); });
double damp_18964 = ({ double t32435 = (((1.0 - (0.2 * cloudL_18955)) * (1.0 + (0.1 * spot6_18954))) * (1.0 - (0.12 * num(rain2_18888)))); (t32435 * (1.0 - (0.2 * num(dim15_18895)))); }); double b0_18965 = (num(({ const Value t32436[] = {Value(0.34), Value(0.92), ({ const Value t32437[] = {el2_18882, Value((-7.0)), Value(24.0)}; call(G.ease_227, undefined, t32437, uint32_t(3)); })}; call(G.mix3_225, undefined, t32436, uint32_t(3)); })) * damp_18964); double grey2_18966 = ((0.1 + (0.15 * cloudL_18955)) - (0.06 * spot6_18954)); double share0_18967 = ({ double t32439 = (num(get(L3_18918, NM(278), SITE(21058))) * 0.95); (t32439 + ({ double t32438 = (0.15 + (0.16 * num(get(L3_18918, NM(340), SITE(21059))))); (t32438 * (1.0 - num(get(L3_18918, NM(278), SITE(21060))))); })); }); Value dusty2_18968 = ({ const Value t32440[] = {sand3_18889, Value(0.0), Value(0.7)}; call(G.ease_227, undefined, t32440, uint32_t(3)); });
double REF_18969 = 103.5; double G_2_18970 = ({ double t32442 = ((0.82 + (0.18 * num(({ const Value t32441[] = {Value((-num(el2_18882))), Value(0.0), Value(7.0)}; call(G.ease_227, undefined, t32441, uint32_t(3)); })))) * Jcbrt(damp_18964)); (t32442 * num(element(round__18938, 0.0))); }); Value landL_18971 = ({ const Value t32443[] = {get(L3_18918, NM(78), SITE(21061))}; call(G.lab_1826, undefined, t32443, uint32_t(1)); }); Value land0_18973 = element(({ const Value t32444[] = {element(landL_18971, 0.0), Value(0.0), Value(0.0)}; call(G.rgb5_1827, undefined, t32444, uint32_t(3)); }), 0.0); double dusk__18974 = ({ const double t32452 = ({ ({ const Value t32445 = round__18938; set(L3_18918, NM(15), t32445, SITE(21062)); t32445; }); (({ double t32451 = ({ Value t32448 = ({ const Value t32446[] = {el2_18882, Value((-11.0)), Value((-6.5))}; call(G.ease_227, undefined, t32446, uint32_t(3)); }); (num(t32448) * (1.0 - num(({ const Value t32447[] = {el2_18882, Value(2.0), Value(13.0)}; call(G.ease_227, undefined, t32447, uint32_t(3)); })))); }); (t32451 * num(({ const Value t32449[] = {Value((G_2_18970 / num(f2008(({ const Value t32450[] = {land0_18973, Value((REF_18969 * b0_18965)), Value(share0_18967)}; call(G.mix3_225, undefined, t32450, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_227, undefined, t32449, uint32_t(3)); }))); })); }); set(L3_18918, NM(665), Value(t32452), SITE(21063)); t32452; });
if ((dusk__18974 > 0.0)) {
(void)({ const Value t32455 = ({ const Value t32453[] = {({ const Value t32454[] = {element(landL_18971, 0.0), Value(Jmax(num(element(landL_18971, 0.0)), (0.8 * G_2_18970))), Value(dusk__18974)}; call(G.mix3_225, undefined, t32454, uint32_t(3)); }), element(landL_18971, 1.0), element(landL_18971, 2.0)}; call(G.rgb5_1827, undefined, t32453, uint32_t(3)); }); set(L3_18918, NM(78), t32455, SITE(21064)); t32455; });
}
Value share__18975 = ({ const Value t32456[] = {Value(share0_18967), Value(0.95), Value(dusk__18974)}; call(G.mix3_225, undefined, t32456, uint32_t(3)); }); Value land1_18976 = ({ const Value t32457[] = {land0_18973, element(({ const Value t32458[] = {Value(Jmax(num(element(landL_18971, 0.0)), (0.8 * G_2_18970))), Value(0.0), Value(0.0)}; call(G.rgb5_1827, undefined, t32458, uint32_t(3)); }), 0.0), Value(dusk__18974)}; call(G.mix3_225, undefined, t32457, uint32_t(3)); }); Value b__18977 = ({ const Value t32459[] = {Value(b0_18965), Value(Jmax(0.05, ({ double t32462 = ({ Value t32461 = element(({ const Value t32460[] = {Value(G_2_18970), Value(0.0), Value(0.0)}; call(G.rgb5_1827, undefined, t32460, uint32_t(3)); }), 0.0); (num(t32461) - ((1.0 - num(share__18975)) * num(land1_18976))); }); (t32462 / (num(share__18975) * REF_18969)); }))), Value(dusk__18974)}; call(G.mix3_225, undefined, t32459, uint32_t(3)); }); Value kSky_18978 = ((dusk__18974 > 0.0) ? ({ const Value t32463[] = {kSky0_18963, ({ const Value t32464[] = {Value((0.38 * num(element(round__18938, 1.0)))), Value((0.38 * num(element(round__18938, 2.0)))), Value(1.0)}; call(G.tintOf_1828, undefined, t32464, uint32_t(3)); }), Value((0.8 * dusk__18974))}; call(G.lerp3_1850, undefined, t32463, uint32_t(3)); }) : kSky0_18963);
double f0_18979 = f2007((direct_18957 * Jmax(0.0, std::sin((num(el2_18882) * D10_18879)))), sL_18958); double f1_18980 = f2007((direct_18957 * 0.8), (sL_18958 * 0.5)); Value warm16_18981 = ({ const Value t32465[] = {kSky_18978, kSun_18960, Value(Jmax((f0_18979 * 0.85), (((0.6 * num(({ const Value t32466[] = {el2_18882, Value((-0.5)), Value(6.0)}; call(G.ease_227, undefined, t32466, uint32_t(3)); }))) * cw_18952) * clearSun_18956)))}; call(G.lerp3_1850, undefined, t32465, uint32_t(3)); }); Value lit7_18982 = ({ const Value t32467[] = {kSky_18978, kSun_18960, Value(f1_18980)}; call(G.lerp3_1850, undefined, t32467, uint32_t(3)); }); Value cool_18983 = kSky_18978;
double lowly_18984 = (1.0 - num(({ const Value t32468[] = {el2_18882, Value(14.0), Value(30.0)}; call(G.ease_227, undefined, t32468, uint32_t(3)); }))); Value bare6_18985 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_18987 = f2009(warm16_18981, 1.0, b__18977, bare6_18985); Value M1_18988 = f2009(lit7_18982, (1.0 + ((0.22 * f1_18980) * lowly_18984)), b__18977, bare6_18985); Value M22_18989 = f2009(cool_18983, (1.0 - ((0.16 * f1_18980) * lowly_18984)), b__18977, bare6_18985); Value land2_18990 = get(L3_18918, NM(78), SITE(21065));

(void)({ const Value t32469 = Value(function(w2011, "", 1, {M0_18987, Value(grey2_18966), land2_18990, dusty2_18968, share__18975}, 2)); set(L3_18918, NM(282), t32469, SITE(21066)); t32469; });
(void)({ const Value t32470 = Value(function(w2012, "", 1, {M1_18988, Value(grey2_18966), land2_18990, dusty2_18968, share__18975}, 2)); set(L3_18918, NM(219), t32470, SITE(21067)); t32470; });
(void)({ const Value t32471 = Value(function(w2013, "", 1, {M22_18989, Value(grey2_18966), land2_18990, dusty2_18968, share__18975}, 2)); set(L3_18918, NM(330), t32471, SITE(21068)); t32471; });
(void)({ const double t32475 = ({ double t32474 = ((clearSun_18956 * lowW_18925) * num(({ const Value t32472[] = {el2_18882, Value((-1.6)), Value(2.2)}; call(G.ease_227, undefined, t32472, uint32_t(3)); }))); (t32474 * (1.0 - num(({ const Value t32473[] = {el2_18882, Value(8.0), Value(20.0)}; call(G.ease_227, undefined, t32473, uint32_t(3)); })))); }); set(L3_18918, NM(1349), Value(t32475), SITE(21069)); t32475; });
(void)({ const Value t32476 = Value(function(w2014, "", 1, {L3_18918}, 2)); set(L3_18918, NM(394), t32476, SITE(21070)); t32476; });
Value S03_18992 = listed({({ const Value t32477[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t32478[] = {el2_18882, Value((-1.0)), Value(7.0)}; call(G.ease_227, undefined, t32478, uint32_t(3)); }))))}; call(G.mix3_225, undefined, t32477, uint32_t(3)); }), Value((num(({ const Value t32479[] = {element(sunG_18908, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_224, undefined, t32479, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t32480[] = {element(sunG_18908, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_224, undefined, t32480, uint32_t(3)); })) * 0.95))});
{
double w_19129 = ({ double t32485 = ({ Value t32483 = ({ const Value t32481[] = {el2_18882, Value((-10.0)), Value((-7.0))}; call(G.ease_227, undefined, t32481, uint32_t(3)); }); (num(t32483) * (1.0 - num(({ const Value t32482[] = {el2_18882, Value(6.0), Value(12.0)}; call(G.ease_227, undefined, t32482, uint32_t(3)); })))); }); (t32485 * (1.0 - num(({ const Value t32484[] = {sand3_18889, Value(0.05), Value(0.4)}; call(G.ease_227, undefined, t32484, uint32_t(3)); })))); }); Value u_19130 = ({ const Value t32486[] = {el2_18882, Value((-2.6)), Value(7.0)}; call(G.ease_227, undefined, t32486, uint32_t(3)); }); double hu_19131 = (num(({ const Value t32487[] = {Value(36.0), Value(84.0), u_19130}; call(G.mix3_225, undefined, t32487, uint32_t(3)); })) * D10_18879); Value C6_19132 = ({ const Value t32488[] = {Value(0.185), Value(0.105), u_19130}; call(G.mix3_225, undefined, t32488, uint32_t(3)); });
(void)({ const Value t32494 = ({ const Value t32489[] = {Value((num(({ const Value t32490[] = {element(S03_18992, 0.0), ({ const Value t32491[] = {Value(0.7), Value(0.92), u_19130}; call(G.mix3_225, undefined, t32491, uint32_t(3)); }), Value(w_19129)}; call(G.mix3_225, undefined, t32490, uint32_t(3)); })) - (0.1 * fog_18898))), Value((num(({ const Value t32492[] = {element(S03_18992, 1.0), Value((num(C6_19132) * std::cos(hu_19131))), Value(w_19129)}; call(G.mix3_225, undefined, t32492, uint32_t(3)); })) * (1.0 - (0.7 * fog_18898)))), Value((num(({ const Value t32493[] = {element(S03_18992, 2.0), Value((num(C6_19132) * std::sin(hu_19131))), Value(w_19129)}; call(G.mix3_225, undefined, t32493, uint32_t(3)); })) * (1.0 - (0.7 * fog_18898))))}; call(G.rgb5_1827, undefined, t32489, uint32_t(3)); }); set(L3_18918, NM(246), t32494, SITE(21071)); t32494; });
}
(void)({ const Value t32498 = ({ const Value t32495 = L3_18918; ({ const Value t32496[] = {Value(std::tan(num(({ const Value t32497[] = {az_18886, Value((-1.2)), Value(1.2)}; call(G.clamp4_224, undefined, t32497, uint32_t(3)); })))), Value(1.2)}; invoke(t32495, NM(336), SITE(21072), t32496, uint32_t(2)); }); }); set(L3_18918, NM(329), t32498, SITE(21073)); t32498; });
(void)({ const double t32499 = ((low9_18899 * (1.0 - (0.8 * num(deck4_18920)))) * (1.0 - (0.6 * fog_18898))); set(L3_18918, NM(1341), Value(t32499), SITE(21074)); t32499; });
double free4_18993 = (1.0 - (num(({ const Value t32500[] = {cloud2_18887, Value(0.55), Value(0.98)}; call(G.ease_227, undefined, t32500, uint32_t(3)); })) * (1.0 - (0.9 * gapE_18921))));
(void)({ const Value t32507 = listed({Value((({ Value t32503 = ({ const Value t32501[] = {el2_18882, Value((-3.8)), Value((-0.4))}; call(G.ease_227, undefined, t32501, uint32_t(3)); }); (num(t32503) * (1.0 - num(({ const Value t32502[] = {el2_18882, Value(2.5), Value(8.0)}; call(G.ease_227, undefined, t32502, uint32_t(3)); })))); }) * free4_18993)), Value((({ Value t32506 = ({ const Value t32504[] = {el2_18882, Value((-4.6)), Value((-2.2))}; call(G.ease_227, undefined, t32504, uint32_t(3)); }); (num(t32506) * (1.0 - num(({ const Value t32505[] = {el2_18882, Value(3.0), Value(9.0)}; call(G.ease_227, undefined, t32505, uint32_t(3)); })))); }) * free4_18993))}); set(L3_18918, NM(1232), t32507, SITE(21075)); t32507; });
(void)({ const Value t32508 = Value(function(w2015, "", 3, {one9_18949, own__18947, sun9_18910, sun2_18909, L3_18918, az_18886, angle_18880, el2_18882, Value(fog_18898), deck4_18920, rain2_18888, Value(low9_18899), Value(cw_18952), mood_18927, half5_18883, Value(D10_18879)}, 2)); set(L3_18918, NM(201), t32508, SITE(21076)); t32508; });
{
double hu_19154 = (num(({ Value t32511 = ({ const Value t32509[] = {Value(4.0), Value(58.0), ({ const Value t32510[] = {el2_18882, Value((-3.0)), Value(7.0)}; call(G.ease_227, undefined, t32510, uint32_t(3)); })}; call(G.mix3_225, undefined, t32509, uint32_t(3)); }); add(t32511, Value((6.0 * num(mood_18927)))); })) * D10_18879); double C6_19155 = (0.085 + (0.02 * num(({ const Value t32512[] = {el2_18882, Value((-3.0)), Value(0.0)}; call(G.ease_227, undefined, t32512, uint32_t(3)); }))));
(void)({ const Value t32515 = ({ const Value t32513[] = {Value((0.74 - (0.06 * num(({ const Value t32514[] = {Value((-num(el2_18882))), Value((-1.0)), Value(3.0)}; call(G.ease_227, undefined, t32514, uint32_t(3)); }))))), Value((C6_19155 * std::cos(hu_19154))), Value((C6_19155 * std::sin(hu_19154)))}; call(G.rgb5_1827, undefined, t32513, uint32_t(3)); }); set(L3_18918, NM(646), t32515, SITE(21077)); t32515; });
(void)({ const double t32521 = (({ double t32520 = ({ Value t32518 = ({ const Value t32516[] = {el2_18882, Value((-3.6)), Value((-0.8))}; call(G.ease_227, undefined, t32516, uint32_t(3)); }); (num(t32518) * (1.0 - num(({ const Value t32517[] = {el2_18882, Value(6.0), Value(12.0)}; call(G.ease_227, undefined, t32517, uint32_t(3)); })))); }); (t32520 * (1.0 - (num(({ const Value t32519[] = {cloud2_18887, Value(0.55), Value(0.95)}; call(G.ease_227, undefined, t32519, uint32_t(3)); })) * (1.0 - (0.8 * gapE_18921))))); }) * (1.0 - fog_18898)); set(L3_18918, NM(645), Value(t32521), SITE(21078)); t32521; });
}
{
double e_19156 = (Jmax(num(el2_18882), 1.2) * D10_18879); double len2_19157 = Jmin(16.0, (1.0 / std::tan(e_19156)));
(void)({ const Value t32523 = made(SHAPE(367), {Value(((-std::sin(num(az_18886))) * len2_19157)), Value(((-std::cos(num(az_18886))) * len2_19157)), Value(len2_19157), ({ const Value t32522[] = {Value((0.35 + (0.03 * num(el2_18882))))}; call(G.clamp4_224, undefined, t32522, uint32_t(1)); })}); set(L3_18918, NM(1065), t32523, SITE(21079)); t32523; });
(void)({ const double t32525 = (((clearSun_18956 * low9_18899) * num(({ const Value t32524[] = {el2_18882, Value((-1.2)), Value(1.5)}; call(G.ease_227, undefined, t32524, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_18886)))))); set(L3_18918, NM(221), Value(t32525), SITE(21080)); t32525; });
(void)({ const double t32526 = std::sin(num(az_18886)); set(L3_18918, NM(109), Value(t32526), SITE(21081)); t32526; });
(void)({ const double t32528 = (clearSun_18956 * num(({ const Value t32527[] = {el2_18882, Value((-0.8)), Value(3.0)}; call(G.ease_227, undefined, t32527, uint32_t(3)); }))); set(L3_18918, NM(297), Value(t32528), SITE(21082)); t32528; });
}
(void)({ const double t32529 = f1_18980; set(L3_18918, NM(1350), Value(t32529), SITE(21083)); t32529; });
(void)({ const double t32530 = Jmod((Jmod(num(t_18884), 24.0) + 24.0), 24.0); set(L3_18918, NM(127), Value(t32530), SITE(21084)); t32530; });
(void)({ const Value t32531 = Value(function(w2016, "", 2, {L3_18918}, 2)); set(L3_18918, NM(284), t32531, SITE(21085)); t32531; });
(void)({ const Value t32532 = Value(function(w2017, "", 1, {L3_18918}, 2)); set(L3_18918, NM(126), t32532, SITE(21086)); t32532; });
(void)({ const Value t32533 = Value(function(w2018, "", 1, {L3_18918}, 2)); set(L3_18918, NM(279), t32533, SITE(21087)); t32533; });
if (truthy(({ Value t32535; t32535 = ({ const Value t32536 = bend3_18881; if (t32536.none()) goto L32534; get(t32536, NM(1351), SITE(21088)); }); L32534: t32535; }))) {
(void)({ const Value t32537 = bend3_18881; ({ const Value t32538[] = {L3_18918, q2_18878}; invoke(t32537, NM(1351), SITE(21089), t32538, uint32_t(2)); }); });
}
return L3_18918;
}
// function 56036
Value w2018(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18918 = c.fn->held_()[0];  Value r_19164 = c[0]; 
return Value(({ Value t32682 = ({ const Value t32677 = L3_18918; ({ const Value t32678[] = {r_19164, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t32677, NM(126), SITE(21098), t32678, uint32_t(4)); }); }); (num(t32682) * (1.0 - ({ double t32681 = (0.75 * num(({ const Value t32679[] = {get(L3_18918, NM(127), SITE(21099)), Value((0.5 + (num(r_19164) * 0.3))), Value((0.6 + (num(r_19164) * 0.3)))}; call(G.ease_227, undefined, t32679, uint32_t(3)); }))); (t32681 * (1.0 - num(({ const Value t32680[] = {get(L3_18918, NM(127), SITE(21100)), Value(4.9), Value(5.0)}; call(G.ease_227, undefined, t32680, uint32_t(3)); })))); }))); }));
}
// rainbow 57610
Value f2047(Value turn6_19784, Box* sky2_19451, Box* here3_19440, Box* L3_19469, Box* sunEl_19452, Value world_19414, Box* s2_19435, Value st4_19415, Box* f3_19433, Box* c2_19412) { Globals& G = *now_; 
Value el2_19785 = get(get(sky2_19451->v, NM(277), SITE(22510)), NM(339), SITE(22511)); double a2_19786 = ({ double t34651 = ({ double t34647 = ({ double t34645 = ({ double t34643 = ({ double t34641 = (1.3 * num(get(here3_19440->v, NM(508), SITE(22512)))); (t34641 * (1.0 - (0.93 * num(({ const Value t34640[] = {get(L3_19469->v, NM(1175), SITE(22513)), Value(0.08), Value(0.5)}; call(G.ease_227, undefined, t34640, uint32_t(3)); }))))); }); (t34643 * (1.0 - num(({ const Value t34642[] = {get(here3_19440->v, NM(128), SITE(22514)), Value(0.25), Value(0.6)}; call(G.ease_227, undefined, t34642, uint32_t(3)); })))); }); (t34645 * num(({ const Value t34644[] = {sunEl_19452->v, Value(1.0), Value(5.0)}; call(G.ease_227, undefined, t34644, uint32_t(3)); }))); }); (t34647 * (1.0 - num(({ const Value t34646[] = {sunEl_19452->v, Value(36.0), Value(41.0)}; call(G.ease_227, undefined, t34646, uint32_t(3)); })))); }); (t34651 * num(({ const Value t34648[] = {({ const Value t34649[] = {get(world_19414, NM(131), SITE(22515)), Value(880.0), Value(({ double t34650 = (num(s2_19435->v) / 60000.0); (t34650 + (num(get(st4_19415, NM(147), SITE(22516))) * 0.1)); }))}; call(G.noise_229, undefined, t34649, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_227, undefined, t34648, uint32_t(3)); }))); });
if ((a2_19786 < 0.03)) {
return undefined;
}
Value az_19787 = add(get(get(sky2_19451->v, NM(277), SITE(22517)), NM(342), SITE(22518)), Value(M_PI)); Value band6_19788 = listed({listed({Value(42.4), TX(1817)}), listed({Value(41.9), TX(1818)}), listed({Value(41.4), TX(1819)}), listed({Value(40.9), TX(1820)}), listed({Value(40.4), TX(1821)}), listed({Value(39.9), TX(1822)})});
double N8_19789 = 24.0;
(void)({ Value t34653 = c2_19412->v; ({ const double t34652 = Jmax(1.0, ((((num(f3_19433->v) * G.RAD7_1879) * 2.5) / N8_19789) * 1.9)); set(t34653, NM(177), Value(t34652), SITE(22519)); t34652; }); });
{ double n3_19796 = 0.0;
for (; (n3_19796 <= N8_19789); (n3_19796 = (n3_19796 + 1.0))) {
{
const Value t34655 = listOf(f2048(n3_19796, N8_19789, band6_19788)); Value r_19797 = element(t34655, 0.0); Value q2_19798 = element(t34655, 1.0); Value dim15_19799 = element(t34655, 2.0);
(void)({ const Value t34656 = c2_19412->v; invoke(t34656, NM(174), SITE(22520), nullptr, uint32_t(0)); });
bool pen7_19800 = false;
{ double i_19801 = 0.0;
for (; (i_19801 <= 40.0); (i_19801 = (i_19801 + 1.0))) {
{
double t_19802 = ((-1.6) + ((3.2 * i_19801) / 40.0)); double R4_19803 = (num(r_19797) * G.RAD7_1879); double e_19804 = std::asin(num(({ const Value t34658[] = {Value((((-std::sin(num(el2_19785))) * std::cos(R4_19803)) + ((std::cos(num(el2_19785)) * std::sin(R4_19803)) * std::cos(t_19802)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t34658, uint32_t(3)); }))); double da_19805 = std::atan2((std::sin(R4_19803) * std::sin(t_19802)), ((std::cos(R4_19803) * std::cos(num(el2_19785))) + ((std::sin(R4_19803) * std::sin(num(el2_19785))) * std::cos(t_19802)))); Value p_19806 = ((e_19804 > (-0.01)) ? ({ const Value t34659[] = {add(az_19787, Value(da_19805)), Value(e_19804)}; call(turn6_19784, undefined, t34659, uint32_t(2)); }) : null);
if (!truthy(p_19806)) {
{
(void)(pen7_19800 = false);
continue;
}
}
if (pen7_19800) { (void)({ const Value t34660 = c2_19412->v; ({ const Value t34661[] = {element(p_19806, 0.0), element(p_19806, 1.0)}; invoke(t34660, NM(180), SITE(22521), t34661, uint32_t(2)); }); });
 } else { (void)({ const Value t34662 = c2_19412->v; ({ const Value t34663[] = {element(p_19806, 0.0), element(p_19806, 1.0)}; invoke(t34662, NM(181), SITE(22522), t34663, uint32_t(2)); }); });
 }
(void)(pen7_19800 = true);
}
} }
(void)({ Value t34666 = c2_19412->v; ({ const Value t34665 = ({ const Value t34664[] = {q2_19798, Value(((0.22 * a2_19786) * num(dim15_19799)))}; call(G.css2_1815, undefined, t34664, uint32_t(2)); }); set(t34666, NM(173), t34665, SITE(22523)); t34665; }); });
(void)({ const Value t34667 = c2_19412->v; invoke(t34667, NM(178), SITE(22524), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// still12 58244
Value f2072(double X_20014, double G17_19997, Value way3_19990, Value R4_19946, Box* land2_19430, double n3_19936, Box* f3_19433, double dx_19938, Value z_19937, Value z2_19953, Value R22_19955, double dx2_19954, Value world_19414) { Globals& G = *now_; 
return ({ const Value t35131[] = {Value(({ double t35138 = ((({ Value t35132 = f2067((X_20014 + G17_19997), R22_19955, land2_19430, n3_19936, f3_19433, dx2_19954, world_19414); (num(t35132) - num(f2067((X_20014 - G17_19997), R22_19955, land2_19430, n3_19936, f3_19433, dx2_19954, world_19414))); }) / (2.0 * G17_19997)) * num(way3_19990)); Jmax(t35138, ({ double t35137 = ({ Value t35136 = ({ Value t35135 = get(R4_19946, NM(197), SITE(22741)); element(t35135, ({ const Value t35133 = land2_19430->v; ({ const Value t35134[] = {Value(n3_19936), f3_19433->v, Value(Jround((X_20014 / dx_19938)))}; invoke(t35133, NM(1404), SITE(22742), t35134, uint32_t(3)); }); })); }); (num(t35136) - num(f2067(X_20014, R22_19955, land2_19430, n3_19936, f3_19433, dx2_19954, world_19414))); }); (t35137 / Jmax(4.0, (num(z_19937) - num(z2_19953)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_227, undefined, t35131, uint32_t(3)); });
}
// pave2 58770
Value f2128(Value t_20398, Box* X02_19547, Box* X12_19548, Box* along3_19630, Value world_19414, Box* frost_19502, Box* L3_19469, Box* FARS2_19542, Box* c2_19412, Box* PX_19448, Box* PY_19449, Box* smear_19513, Box* line8_19508, Box* snowy7_19501, Box* white2_19463, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
double a2_20399 = ({ double t35917 = (num(X02_19547->v) - 12.0); Jmax(t35917, num(add(get(t_20398, NM(77), SITE(23133)), Value(60.0)))); }); double b_20400 = ({ Value t35918 = add(X12_19548->v, Value(12.0)); Jmin(num(t35918), (num(get(t_20398, NM(75), SITE(23134))) - 80.0)); });
if ((b_20400 <= a2_20399)) {
return undefined;
}
Value XS_20401 = f2210(Value(a2_20399), Value(b_20400), Value(5.0)); double n3_20402 = (num(lengthOf(XS_20401, SITE(23135))) - 1.0); double z0_20403 = 60.5; Value yd_20404 = ({ const Value t35922 = get(get(({ const Value t35919 = world_19414; ({ const Value t35920[] = {Value((num(({ Value t35921 = get(t_20398, NM(77), SITE(23136)); add(t35921, get(t_20398, NM(75), SITE(23137))); })) / 2.0))}; invoke(t35919, NM(112), SITE(23138), t35920, uint32_t(1)); }); }), NM(115), SITE(23139)), NM(1441), SITE(23140)); !t35922.none() ? t35922 : get(get(world_19414, NM(78), SITE(23141)), NM(1441), SITE(23142)); }); Value q2_20405 = f2335(({ const Value t35923 = L3_19469->v; ({ const Value t35924[] = {({ const Value t35925 = yd_20404; truthy(t35925) ? t35925 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t35923, NM(282), SITE(23143), t35924, uint32_t(1)); }); }), Value(0.7), snowy7_19501, white2_19463); Value z1_20406 = add(FARS2_19542->v, Value(0.4));
(void)({ const Value t35926 = c2_19412->v; invoke(t35926, NM(174), SITE(23144), nullptr, uint32_t(0)); });
{ double i_20407 = 0.0;
for (; (i_20407 <= n3_20402); (i_20407 = (i_20407 + 1.0))) {
{
Value X_20408 = element(XS_20401, i_20407);
(void)({ const Value t35928 = c2_19412->v; ({ const Value t35929[] = {f2318(X_20408, Value(z0_20403), carX_19443, s2_19435, f3_19433, dz_19425), Value((f2319(({ const Value t35930 = world_19414; ({ const Value t35931[] = {X_20408}; invoke(t35930, NM(40), SITE(23145), t35931, uint32_t(1)); }); }), Value(z0_20403), yh_19445, H0_19442, f3_19433, dz_19425) + 1.5))}; invoke(t35928, NM(180), SITE(23146), t35929, uint32_t(2)); }); });
}
} }
{ double i_20409 = n3_20402;
for (; (i_20409 >= 0.0); (i_20409 = (i_20409 - 1.0))) {
{
Value X_20410 = element(XS_20401, i_20409);
(void)({ const Value t35933 = c2_19412->v; ({ const Value t35934[] = {f2318(X_20410, z1_20406, carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(({ const Value t35935 = world_19414; ({ const Value t35936[] = {X_20410}; invoke(t35935, NM(40), SITE(23147), t35936, uint32_t(1)); }); }), z1_20406, yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t35933, NM(180), SITE(23148), t35934, uint32_t(2)); }); });
}
} }
(void)({ const Value t35937 = c2_19412->v; invoke(t35937, NM(179), SITE(23149), nullptr, uint32_t(0)); });
(void)({ Value t35941 = c2_19412->v; ({ const Value t35940 = ({ const Value t35938[] = {({ const Value t35939[] = {q2_20405, get(L3_19469->v, NM(78), SITE(23150)), Value((0.5 * (1.0 - num(get(L3_19469->v, NM(278), SITE(23151))))))}; call(G.mixc2_1816, undefined, t35939, uint32_t(3)); })}; call(G.css2_1815, undefined, t35938, uint32_t(1)); }); set(t35941, NM(25), t35940, SITE(23152)); t35940; }); });
(void)({ const Value t35942[] = {Value(function(w2129, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; call(G.plain_468, undefined, t35942, uint32_t(1)); });
if (truthy(yd_20404)) {
return undefined;
}
(void)({ const Value t35943 = c2_19412->v; invoke(t35943, NM(174), SITE(23153), nullptr, uint32_t(0)); });
{ double X_20411 = (std::ceil((a2_20399 / 3.0)) * 3.0);
for (; (X_20411 < b_20400); (void)(X_20411 = (X_20411 + 3.0))) {
{
(void)({ const Value t35945 = c2_19412->v; ({ const Value t35946[] = {f2318(Value(X_20411), Value(z0_20403), carX_19443, s2_19435, f3_19433, dz_19425), Value((f2319(({ const Value t35947 = world_19414; ({ const Value t35948[] = {Value(X_20411)}; invoke(t35947, NM(40), SITE(23154), t35948, uint32_t(1)); }); }), Value(z0_20403), yh_19445, H0_19442, f3_19433, dz_19425) + 1.5))}; invoke(t35945, NM(181), SITE(23155), t35946, uint32_t(2)); }); });
(void)({ const Value t35949 = c2_19412->v; ({ const Value t35950[] = {f2318(Value(X_20411), z1_20406, carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(({ const Value t35951 = world_19414; ({ const Value t35952[] = {Value(X_20411)}; invoke(t35951, NM(40), SITE(23156), t35952, uint32_t(1)); }); }), z1_20406, yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t35949, NM(180), SITE(23157), t35950, uint32_t(2)); }); });
}
} }
for (Walk t35953(listed({Value(52.0), Value(45.0), Value(40.0)})); t35953.next();) { Value z_20412 = t35953.now();
{ double i_20413 = 0.0;
for (; (i_20413 <= n3_20402); (i_20413 = (i_20413 + 1.0))) {
{
Value X_20414 = element(XS_20401, i_20413);
(void)({ const Value t35955 = c2_19412->v; const Value t35956 = element(t35955, (truthy(i_20413) ? TX(106) : TX(107))); ({ const Value t35957[] = {f2318(X_20414, z_20412, carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(({ const Value t35958 = world_19414; ({ const Value t35959[] = {X_20414}; invoke(t35958, NM(40), SITE(23158), t35959, uint32_t(1)); }); }), z_20412, yh_19445, H0_19442, f3_19433, dz_19425))}; call(t35956, t35955, t35957, uint32_t(2)); }); });
}
} }
}
(void)({ Value t35963 = c2_19412->v; ({ const Value t35962 = ({ const Value t35960[] = {G.BLACK7_1894, Value((0.13 * (1.0 - num(({ const Value t35961[] = {Value(((num(smear_19513->v) - 0.6) / 0.6))}; call(G.clamp4_224, undefined, t35961, uint32_t(1)); })))))}; call(G.css2_1815, undefined, t35960, uint32_t(2)); }); set(t35963, NM(173), t35962, SITE(23159)); t35962; }); });
(void)({ const double t35964 = 0.7; set(c2_19412->v, NM(177), Value(t35964), SITE(23160)); t35964; });
(void)({ const Value t35965 = c2_19412->v; invoke(t35965, NM(178), SITE(23161), nullptr, uint32_t(0)); });
(void)({ const Value t35966 = c2_19412->v; invoke(t35966, NM(174), SITE(23162), nullptr, uint32_t(0)); });
{ double i_20415 = 0.0;
for (; (i_20415 <= n3_20402); (i_20415 = (i_20415 + 1.0))) {
{
Value X_20416 = element(XS_20401, i_20415);
(void)({ const Value t35968 = c2_19412->v; const Value t35969 = element(t35968, (truthy(i_20415) ? TX(106) : TX(107))); ({ const Value t35970[] = {f2318(X_20416, z1_20406, carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(add(({ const Value t35971 = world_19414; ({ const Value t35972[] = {X_20416}; invoke(t35971, NM(40), SITE(23163), t35972, uint32_t(1)); }); }), Value(0.12)), z1_20406, yh_19445, H0_19442, f3_19433, dz_19425))}; call(t35969, t35968, t35970, uint32_t(2)); }); });
}
} }
(void)({ Value t35976 = c2_19412->v; ({ const Value t35975 = ({ const Value t35973[] = {({ const Value t35974[] = {line8_19508->v, get(L3_19469->v, NM(78), SITE(23164)), Value(0.3)}; call(G.mixc2_1816, undefined, t35974, uint32_t(3)); }), Value(0.8)}; call(G.css2_1815, undefined, t35973, uint32_t(2)); }); set(t35976, NM(173), t35975, SITE(23165)); t35975; }); });
(void)({ const double t35977 = 1.2; set(c2_19412->v, NM(177), Value(t35977), SITE(23166)); t35977; });
(void)({ const Value t35978 = c2_19412->v; invoke(t35978, NM(178), SITE(23167), nullptr, uint32_t(0)); });
return undefined;
}
// inner2 59058
Value f2147(Value l_20561, Value name_20562, Value paint4_20563, Value leaf4_20564, Value z_20565, double crisp_20566, Box* c2_19412, Box* L3_19469, Box* airy2_19510, Box* WX_19470, Value st4_19415, Box* here3_19440) { Globals& G = *now_; 
double s0_20568 = f2148(0.0, l_20561);
{ double i_20581 = 5.0;
for (; ({ double t36422 = i_20581; less(Value(t36422), lengthOf(l_20561, SITE(23447)), 0); }); (void)(i_20581 = (i_20581 + 5.0))) {
if (!(f2148(i_20581, l_20561) == s0_20568)) {
{
Value parts4_20582 = construct(global(NM(412), SITE(23448)), nullptr, uint32_t(0));
{ double e_20583 = 0.0;
for (; ({ double t36424 = e_20583; less(Value(t36424), lengthOf(l_20561, SITE(23449)), 0); }); (void)(e_20583 = (e_20583 + 5.0))) {
{
double k3_20584 = f2148(e_20583, l_20561);
if ((k3_20584 > 0.0)) {
(void)({ const Value t36432 = ({ const Value t36431 = ({ const Value t36425 = parts4_20582; ({ const Value t36426[] = {Value(k3_20584)}; invoke(t36425, NM(191), SITE(23450), t36426, uint32_t(1)); }); }); truthy(t36431) ? t36431 : ({ const Value t36429 = ({ const Value t36427 = parts4_20582; ({ const Value t36428[] = {Value(k3_20584), Value(array())}; invoke(t36427, NM(194), SITE(23451), t36428, uint32_t(2)); }); }); ({ const Value t36430[] = {Value(k3_20584)}; invoke(t36429, NM(191), SITE(23452), t36430, uint32_t(1)); }); }); }); ({ const Value t36433[] = {element(l_20561, e_20583), element(l_20561, (e_20583 + 1.0)), element(l_20561, (e_20583 + 2.0)), element(l_20561, (e_20583 + 3.0)), element(l_20561, (e_20583 + 4.0))}; invoke(t36432, NM(2), SITE(23453), t36433, uint32_t(5)); }); });
}
}
} }
for (Walk t36434(({ const Value t36435 = parts4_20582; invoke(t36435, NM(1319), SITE(23454), nullptr, uint32_t(0)); })); t36434.next();) { Value p_20585 = t36434.now();
(void)f2147(p_20585, name_20562, paint4_20563, leaf4_20564, z_20565, crisp_20566, c2_19412, L3_19469, airy2_19510, WX_19470, st4_19415, here3_19440);
}
return undefined;
}
}
} }
Value P16_20569 = ({ const Value t36436 = global(NM(50), SITE(23455)); ({ const Value t36437[] = {c2_19412->v}; invoke(t36436, NM(1450), SITE(23456), t36437, uint32_t(1)); }); }); Value move__20570 = ({ const Value t36438 = get(P16_20569, NM(181), SITE(23457)); truthy(t36438) ? t36438 : get(c2_19412->v, NM(181), SITE(23458)); }); Value line_2_20571 = ({ const Value t36439 = get(P16_20569, NM(180), SITE(23459)); truthy(t36439) ? t36439 : get(c2_19412->v, NM(180), SITE(23460)); });
double day17_20572 = (0.28 + (0.72 * num(get(L3_19469->v, NM(278), SITE(23461))))); double k2_20573 = (less(get(L3_19469->v, NM(109), SITE(23462)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_20574 = ({ const Value t36440[] = {Value((0.45 + (0.55 * ({ Value t36442 = get(L3_19469->v, NM(277), SITE(23463)); Jmax(num(t36442), ({ const double t36441 = (0.7 * num(get(L3_19469->v, NM(297), SITE(23464)))); truthy(t36441) ? t36441 : 0.0; })); }))))}; call(G.clamp4_224, undefined, t36440, uint32_t(1)); }); Value big4_20576 = ({ const Value t36443 = l_20561; ({ const Value t36444[] = {Value(function(w2150, "", 3, {l_20561}, 2)), Value(0.0)}; invoke(t36443, NM(459), SITE(23465), t36444, uint32_t(2)); }); }); double A4_20577 = ({ double t36445 = ((crisp_20566 * num(f2149(big4_20576))) * day17_20572); (t36445 * (1.0 - f2337(z_20565, st4_19415, here3_19440))); });
if ((A4_20577 < 0.03)) {
return undefined;
}

if (((crisp_20566 * num(f2149(big4_20576))) <= 0.85)) {
(void)({ Value t36446 = Value(function(w2153, "", 1, {}, 2)); f2151(t36446, paint4_20563, (crisp_20566 * num(f2149(big4_20576))), 22.0, c2_19412, l_20561, name_20562, WX_19470, line_2_20571, move__20570); });
} else {
{
(void)({ Value t36449 = c2_19412->v; ({ const Value t36448 = ({ const Value t36447[] = {paint4_20563, Value((crisp_20566 * num(f2149(big4_20576))))}; call(G.css2_1815, undefined, t36447, uint32_t(2)); }); set(t36449, NM(25), t36448, SITE(23466)); t36448; }); });
{ Box* i_20605 = box(Value(0.0));
for (bool t36450 = false;; t36450 = true) { if (t36450) { i_20605 = box(i_20605->v); (void)(i_20605->v = add(i_20605->v, Value(5.0)));
 } if (!({ Value t36451 = i_20605->v; less(t36451, lengthOf(l_20561, SITE(23467)), 0); })) break;
{
Value T6_20606 = element(l_20561, add(i_20605->v, Value(3.0))); Value X_20607 = element(l_20561, add(i_20605->v, Value(1.0))); Value Y2_20608 = element(l_20561, add(i_20605->v, Value(2.0))); Value w2_20609 = ({ const Value t36452[] = {name_20562, element(l_20561, i_20605->v)}; call(G.workOf_406, undefined, t36452, uint32_t(2)); });
if ((!truthy(w2_20609) || !truthy(lengthOf(get(w2_20609, NM(221), SITE(23468)), SITE(23469))))) {
continue;
}
if (truthy(WX_19470->v)) {
(void)(G.BEND_1930 = ({ const Value t36453 = WX_19470->v; ({ const Value t36454[] = {X_20607, element(l_20561, add(i_20605->v, Value(4.0))), name_20562}; invoke(t36453, NM(454), SITE(23470), t36454, uint32_t(3)); }); }));
}
const Value t36458 = listOf(({ const Value t36456 = w2_20609; Value t36455 = get(t36456, NM(107), SITE(23471)); if (!truthy(t36455)) { t36455 = ({ const Value t36457 = Value(function(w2154, "", 0, {l_20561, Value(reinterpret_cast<uint64_t>(i_20605), 0)}, 2)); call(t36457, undefined, nullptr, uint32_t(0)); }); set(t36456, NM(107), t36455, SITE(23472)); } t36455; })); Value a2_20610 = element(t36458, 0.0); Value b_20611 = element(t36458, 1.0); Value d_20612 = element(t36458, 2.0); Value e_20613 = element(t36458, 3.0);
(void)({ const Value t36459 = c2_19412->v; invoke(t36459, NM(174), SITE(23473), nullptr, uint32_t(0)); });
for (Walk t36460(get(w2_20609, NM(221), SITE(23474))); t36460.next();) { Value q2_20621 = t36460.now();
{ double o_20622 = 0.0;
for (; ({ double t36462 = o_20622; less(Value(t36462), lengthOf(q2_20621, SITE(23475)), 0); }); (o_20622 = (o_20622 + 1.0))) {
{
Value y_20623 = element(element(q2_20621, o_20622), 1.0); Value x_20624 = add(X_20607, Value((num(({ Value t36463 = element(element(q2_20621, o_20622), 0.0); add(t36463, Value(((num(G.BEND_1930) * num(y_20623)) * num(y_20623)))); })) * num(T6_20606))));
if (truthy(o_20622)) { (void)({ const Value t36464 = c2_19412->v; ({ const Value t36465[] = {x_20624, Value((num(Y2_20608) - (num(y_20623) * num(T6_20606))))}; invoke(t36464, NM(180), SITE(23476), t36465, uint32_t(2)); }); });
 } else { (void)({ const Value t36466 = c2_19412->v; ({ const Value t36467[] = {x_20624, Value((num(Y2_20608) - (num(y_20623) * num(T6_20606))))}; invoke(t36466, NM(181), SITE(23477), t36467, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t36468[] = {add(X_20607, Value((num(a2_20610) * num(T6_20606)))), Value((num(Y2_20608) - (num(e_20613) * num(T6_20606)))), add(X_20607, Value((num(b_20611) * num(T6_20606)))), Value((num(Y2_20608) - (num(d_20612) * num(T6_20606)))), Value(function(w2155, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; call(G.partOf_467, undefined, t36468, uint32_t(5)); });
}
} }
}
}
(void)({ Value t36470 = Value(function(w2156, "", 1, {}, 2)); f2151(t36470, ({ const Value t36469[] = {paint4_20563, G.BLACK7_1894, Value(0.36)}; call(G.mixc2_1816, undefined, t36469, uint32_t(3)); }), (0.6 * A4_20577), MISSING, c2_19412, l_20561, name_20562, WX_19470, line_2_20571, move__20570); });
Value light5_20579 = ({ const Value t36471[] = {paint4_20563, ({ const Value t36472[] = {({ const Value t36473 = L3_19469->v; ({ const Value t36474[] = {leaf4_20564}; invoke(t36473, NM(219), SITE(23478), t36474, uint32_t(1)); }); }), get(L3_19469->v, NM(246), SITE(23479)), Value(0.22)}; call(G.mixc2_1816, undefined, t36472, uint32_t(3)); }), Value(0.62)}; call(G.mixc2_1816, undefined, t36471, uint32_t(3)); });
(void)({ Value t36475 = Value(function(w2157, "", 1, {Value(k2_20573)}, 2)); f2151(t36475, light5_20579, ((0.72 * A4_20577) * num(sun_20574)), MISSING, c2_19412, l_20561, name_20562, WX_19470, line_2_20571, move__20570); });
(void)({ Value t36476 = Value(function(w2158, "", 1, {Value(k2_20573)}, 2)); f2151(t36476, light5_20579, ((0.8 * A4_20577) * num(sun_20574)), 44.0, c2_19412, l_20561, name_20562, WX_19470, line_2_20571, move__20570); });
(void)({ Value t36478 = Value(function(w2159, "", 1, {}, 2)); f2151(t36478, ({ const Value t36477[] = {paint4_20563, G.BLACK7_1894, Value(0.72)}; call(G.mixc2_1816, undefined, t36477, uint32_t(3)); }), (0.6 * A4_20577), 34.0, c2_19412, l_20561, name_20562, WX_19470, line_2_20571, move__20570); });
return undefined;
}
// put7 59072
Value f2151(Value pick7_20590, Value col_20591, double al_20592, double from3_20593, Box* c2_19412, Value l_20561, Value name_20562, Box* WX_19470, Value line_2_20571, Value move__20570) { Globals& G = *now_; if (missing(from3_20593)) from3_20593 = 0.0; 
if ((al_20592 < 0.02)) {
return undefined;
}
bool any2_20594 = false;
(void)({ const Value t36480 = c2_19412->v; invoke(t36480, NM(174), SITE(23480), nullptr, uint32_t(0)); });
{ double i_20595 = 0.0;
for (; ({ double t36482 = i_20595; less(Value(t36482), lengthOf(l_20561, SITE(23481)), 0); }); (void)(i_20595 = (i_20595 + 5.0))) {
{
Value T6_20596 = element(l_20561, (i_20595 + 3.0));
if (less(T6_20596, Value((28.0 + from3_20593)), 0)) {
continue;
}
Value w2_20597 = ({ const Value t36483[] = {name_20562, element(l_20561, i_20595)}; call(G.workOf_406, undefined, t36483, uint32_t(2)); });
if (!truthy(w2_20597)) {
return undefined;
}
if (truthy(WX_19470->v)) {
(void)(G.BEND_1930 = ({ const Value t36484 = WX_19470->v; ({ const Value t36485[] = {element(l_20561, (i_20595 + 1.0)), element(l_20561, (i_20595 + 4.0)), name_20562}; invoke(t36484, NM(454), SITE(23482), t36485, uint32_t(3)); }); }));
}
for (Walk t36486(({ const Value t36487[] = {w2_20597}; call(pick7_20590, undefined, t36487, uint32_t(1)); })); t36486.next();) { Value q2_20598 = t36486.now();
{
Value X_20599 = element(l_20561, (i_20595 + 1.0)); Value Y2_20600 = element(l_20561, (i_20595 + 2.0));
(void)(any2_20594 = true);
if (equal(get(c2_19412->v, NM(327), SITE(23483)), Value(true))) {
{
(void)({ const Value t36488 = c2_19412->v; ({ const Value t36489[] = {q2_20598, X_20599, Y2_20600, T6_20596, Value(1.0), G.BEND_1930}; invoke(t36488, NM(1365), SITE(23484), t36489, uint32_t(6)); }); });
continue;
}
}
{ double e_20601 = 0.0;
for (; ({ double t36491 = e_20601; less(Value(t36491), lengthOf(q2_20598, SITE(23485)), 0); }); (e_20601 = (e_20601 + 1.0))) {
{
Value y_20602 = element(element(q2_20598, e_20601), 1.0); Value x_20603 = add(X_20599, Value((num(({ Value t36492 = element(element(q2_20598, e_20601), 0.0); add(t36492, Value(((num(G.BEND_1930) * num(y_20602)) * num(y_20602)))); })) * num(T6_20596))));
if (truthy(e_20601)) { (void)({ const Value t36493 = line_2_20571; ({ const Value t36494[] = {c2_19412->v, x_20603, Value((num(Y2_20600) - (num(y_20602) * num(T6_20596))))}; invoke(t36493, NM(241), SITE(23486), t36494, uint32_t(3)); }); });
 } else { (void)({ const Value t36495 = move__20570; ({ const Value t36496[] = {c2_19412->v, x_20603, Value((num(Y2_20600) - (num(y_20602) * num(T6_20596))))}; invoke(t36495, NM(241), SITE(23487), t36496, uint32_t(3)); }); });
 }
}
} }
(void)(any2_20594 = true);
}
}
}
} }
if (any2_20594) {
{
(void)({ Value t36500 = c2_19412->v; ({ const Value t36499 = ({ const Value t36497[] = {col_20591, ({ const Value t36498[] = {Value(al_20592)}; call(G.clamp4_224, undefined, t36498, uint32_t(1)); })}; call(G.css2_1815, undefined, t36497, uint32_t(2)); }); set(t36500, NM(25), t36499, SITE(23488)); t36499; }); });
(void)({ const Value t36501[] = {Value(function(w2152, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; call(G.plain_468, undefined, t36501, uint32_t(1)); });
}
}
return undefined;
}
// rail3 60452
Value f2240(Value a2_21229, Value b_21230, Value z__21231, Value up__21232, Value alpha_21233, Value tip2_21234, Box* X02_19547, Box* X12_19548, Box* f3_19433, Box* dz_19425, Box* c2_19412, Box* along3_19630, Box* PX_19448, Box* PY_19449, Value world_19414, Box* L3_19469, Box* pale2_19507, Box* smear_19513, Box* carX_19443, Box* s2_19435, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
(void)(a2_21229 = Value(Jmax(num(a2_21229), num(X02_19547->v))));
(void)(b_21230 = Value(Jmin(num(b_21230), num(X12_19548->v))));
if (({ Value t38325 = b_21230; less(t38325, a2_21229, 2); })) {
return undefined;
}
Value zf_21235 = (equal(Value(kindOf(z__21231)), TX(115)) ? z__21231 : Value(function(w2241, "", 0, {z__21231}, 2))); Value z_21236 = ({ const Value t38326[] = {Value((num(({ Value t38327 = a2_21229; add(t38327, b_21230); })) / 2.0))}; call(zf_21235, undefined, t38326, uint32_t(1)); }); Value up6_21237 = up__21232; double m3_21239 = (num(f3_19433->v) / num(add(z_21236, dz_19425->v)));
(void)({ const Value t38328 = c2_19412->v; invoke(t38328, NM(174), SITE(24542), nullptr, uint32_t(0)); });
Value XS_21240 = ({ Value t38329 = a2_21229; f2210(t38329, b_21230, Value(3.0)); }); double n3_21241 = (num(lengthOf(XS_21240, SITE(24543))) - 1.0);
{ double i_21245 = 0.0;
for (; (i_21245 <= n3_21241); (i_21245 = (i_21245 + 1.0))) {
{
Value X_21246 = element(XS_21240, i_21245);
(void)({ const Value t38331 = c2_19412->v; const Value t38332 = element(t38331, (truthy(i_21245) ? TX(106) : TX(107))); ({ const Value t38333[] = {f2318(X_21246, ({ const Value t38334[] = {X_21246}; call(zf_21235, undefined, t38334, uint32_t(1)); }), carX_19443, s2_19435, f3_19433, dz_19425), Value(({ double t38339 = (num(({ Value t38337 = ({ const Value t38335 = world_19414; ({ const Value t38336[] = {X_21246}; invoke(t38335, NM(40), SITE(24544), t38336, uint32_t(1)); }); }); add(t38337, Value(f2242(X_21246, up__21232, tip2_21234))); })) - 0.16); f2319(Value(t38339), ({ const Value t38338[] = {X_21246}; call(zf_21235, undefined, t38338, uint32_t(1)); }), yh_19445, H0_19442, f3_19433, dz_19425); }))}; call(t38332, t38331, t38333, uint32_t(2)); }); });
}
} }
Value steel_21242 = ({ const Value t38340[] = {({ const Value t38341 = L3_19469->v; ({ const Value t38342[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t38341, NM(282), SITE(24545), t38342, uint32_t(1)); }); }), pale2_19507->v, Value(0.3)}; call(G.mixc2_1816, undefined, t38340, uint32_t(3)); });
(void)({ Value t38346 = c2_19412->v; ({ const Value t38345 = ({ const Value t38343[] = {({ const Value t38344[] = {steel_21242, G.BLACK7_1894, Value(0.22)}; call(G.mixc2_1816, undefined, t38344, uint32_t(3)); }), alpha_21233}; call(G.css2_1815, undefined, t38343, uint32_t(2)); }); set(t38346, NM(173), t38345, SITE(24546)); t38345; }); });
(void)({ const double t38347 = Jmax(1.2, (0.31 * m3_21239)); set(c2_19412->v, NM(177), Value(t38347), SITE(24547)); t38347; });
(void)({ const Value t38348 = c2_19412->v; invoke(t38348, NM(178), SITE(24548), nullptr, uint32_t(0)); });
if ((m3_21239 > 5.0)) {
{
(void)({ Value t38351 = c2_19412->v; ({ const Value t38350 = ({ const Value t38349[] = {steel_21242, alpha_21233}; call(G.css2_1815, undefined, t38349, uint32_t(2)); }); set(t38351, NM(173), t38350, SITE(24549)); t38350; }); });
(void)({ const Value t38352 = c2_19412->v; invoke(t38352, NM(31), SITE(24550), nullptr, uint32_t(0)); });
for (Walk t38353(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t38353.next();) { const Value t38354 = listOf(t38353.now()); Value e_21247 = element(t38354, 0.0); Value w2_21248 = element(t38354, 1.0);
{
(void)({ const Value t38355 = c2_19412->v; ({ const Value t38356[] = {Value(0.0), Value((num(e_21247) * m3_21239))}; invoke(t38355, NM(195), SITE(24551), t38356, uint32_t(2)); }); });
(void)({ Value t38358 = c2_19412->v; ({ const double t38357 = (num(w2_21248) * m3_21239); set(t38358, NM(177), Value(t38357), SITE(24552)); t38357; }); });
(void)({ const Value t38359 = c2_19412->v; invoke(t38359, NM(178), SITE(24553), nullptr, uint32_t(0)); });
(void)({ const Value t38360 = c2_19412->v; ({ const Value t38361[] = {Value(0.0), Value(((-num(e_21247)) * m3_21239))}; invoke(t38360, NM(195), SITE(24554), t38361, uint32_t(2)); }); });
}
}
(void)({ const Value t38362 = c2_19412->v; invoke(t38362, NM(38), SITE(24555), nullptr, uint32_t(0)); });
}
}
double fade2_21243 = (1.0 - num(({ const Value t38363[] = {Value((num(smear_19513->v) / 2.2))}; call(G.clamp4_224, undefined, t38363, uint32_t(1)); })));
if ((fade2_21243 > 0.03)) {
{
(void)({ const Value t38364 = c2_19412->v; invoke(t38364, NM(174), SITE(24556), nullptr, uint32_t(0)); });
{ double X_21249 = (std::ceil((num(a2_21229) / 4.0)) * 4.0);
for (; ({ double t38366 = X_21249; less(Value(t38366), b_21230, 0); }); (void)(X_21249 = (X_21249 + 4.0))) {
{
Value H6_21250 = ({ const Value t38367 = world_19414; ({ const Value t38368[] = {Value(X_21249)}; invoke(t38367, NM(40), SITE(24557), t38368, uint32_t(1)); }); }); Value x_21251 = ({ double t38370 = X_21249; f2318(Value(t38370), ({ const Value t38369[] = {Value(X_21249)}; call(zf_21235, undefined, t38369, uint32_t(1)); }), carX_19443, s2_19435, f3_19433, dz_19425); });
(void)({ const Value t38371 = c2_19412->v; ({ const Value t38372[] = {x_21251, Value(f2319(H6_21250, ({ const Value t38373[] = {Value(X_21249)}; call(zf_21235, undefined, t38373, uint32_t(1)); }), yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t38371, NM(181), SITE(24558), t38372, uint32_t(2)); }); });
(void)({ const Value t38374 = c2_19412->v; ({ const Value t38375[] = {x_21251, Value(({ Value t38377 = add(H6_21250, Value(Jmax(0.0, f2242(Value(X_21249), up__21232, tip2_21234)))); f2319(t38377, ({ const Value t38376[] = {Value(X_21249)}; call(zf_21235, undefined, t38376, uint32_t(1)); }), yh_19445, H0_19442, f3_19433, dz_19425); }))}; invoke(t38374, NM(180), SITE(24559), t38375, uint32_t(2)); }); });
}
} }
(void)({ Value t38383 = c2_19412->v; ({ const Value t38382 = ({ const Value t38378[] = {({ const Value t38379[] = {({ const Value t38380 = L3_19469->v; ({ const Value t38381[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t38380, NM(282), SITE(24560), t38381, uint32_t(1)); }); }), pale2_19507->v, Value(0.25)}; call(G.mixc2_1816, undefined, t38379, uint32_t(3)); }), Value((num(alpha_21233) * fade2_21243))}; call(G.css2_1815, undefined, t38378, uint32_t(2)); }); set(t38383, NM(173), t38382, SITE(24561)); t38382; }); });
(void)({ const double t38384 = Jmax(0.8, (0.1 * m3_21239)); set(c2_19412->v, NM(177), Value(t38384), SITE(24562)); t38384; });
(void)({ const Value t38385 = c2_19412->v; invoke(t38385, NM(178), SITE(24563), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2240(const Call& c) { (void)c; Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_19414 = c.fn->held_()[8]; Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2240(c[0], c[1], c[2], c[3], c[4], c[5], X02_19547, X12_19548, f3_19433, dz_19425, c2_19412, along3_19630, PX_19448, PY_19449, world_19414, L3_19469, pale2_19507, smear_19513, carX_19443, s2_19435, yh_19445, H0_19442)); }
// big3 57249
Value f2340(Value v2_21874, Value m3_21875, Value real3_21876, Value st4_19415, Box* f3_19433) { 
return ({ const Value t39977 = ({ const Value t39976 = get(st4_19415, NM(1365), SITE(25529)); !truthy(t39976) ? t39976 : real3_21876; }); truthy(t39977) ? t39977 : Value(Jmax(1.0, (num(v2_21874) / num((truthy(get(st4_19415, NM(1365), SITE(25530))) ? Value(((900.0 * num(m3_21875)) / num(f3_19433->v))) : m3_21875))))); });
}
Value w2340(const Call& c) { (void)c; const Value st4_19415 = c.fn->held_()[0]; Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2340(c[0], c[1], c[2], st4_19415, f3_19433)); }
// haze2 64843
Value f2504(Value q2_22720, Value mixc17_22698, Value L3_22696, Value K_22689, Value z_22701) { Globals& G = *now_; 
return ({ const Value t41412[] = {q2_22720, get(L3_22696, NM(289), SITE(26563)), Value(({ double t41416 = (num(({ const Value t41413 = K_22689; ({ const Value t41414[] = {z_22701}; invoke(t41413, NM(307), SITE(26564), t41414, uint32_t(1)); }); })) * 0.8); (t41416 + (0.1 * num(({ const Value t41415[] = {z_22701, Value(1500.0), Value(9000.0)}; call(G.ease_227, undefined, t41415, uint32_t(3)); })))); }))}; call(mixc17_22698, undefined, t41412, uint32_t(3)); });
}
// block2 66139
Value f2541(Value sd_22989, double b_22990) { Globals& G = *now_; 
Value key7_22991 = add(add(sd_22989, TX(220)), Value(b_22990));
if (truthy(({ const Value t41856 = G.blocks2_2130; ({ const Value t41857[] = {key7_22991}; invoke(t41856, NM(57), SITE(26850), t41857, uint32_t(1)); }); }))) {
return ({ const Value t41858 = G.blocks2_2130; ({ const Value t41859[] = {key7_22991}; invoke(t41858, NM(191), SITE(26851), t41859, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2130, NM(192), SITE(26852)), Value(60.0), 1)) {
(void)({ const Value t41860 = G.blocks2_2130; invoke(t41860, NM(193), SITE(26853), nullptr, uint32_t(0)); });
}
Value l_22993 = Value(array()); double e_22994 = double(i32((num(f2542(17.0, sd_22989, b_22990)) * 3.0)) | i32(0.0));
(void)({ const double t41861 = (less(f2542(16.0, sd_22989, b_22990), Value(0.5), 0) ? 0.0 : 1.0); put(l_22993, Value(0.0), Value(t41861)); t41861; });
(void)({ const double t41862 = (1.0 - num(element(l_22993, 0.0))); put(l_22993, Value(1.0), Value(t41862)); t41862; });
(void)({ const double t41863 = (2.0 + e_22994); put(l_22993, Value(14.0), Value(t41863)); t41863; });
(void)({ const double t41864 = (2.0 + Jmod(((e_22994 + 1.0) + double(i32((num(f2542(18.0, sd_22989, b_22990)) * 2.0)) | i32(0.0))), 3.0)); put(l_22993, Value(15.0), Value(t41864)); t41864; });
{ Box* i_22996 = box(Value(2.0));
for (bool t41865 = false;; t41865 = true) { if (t41865) { i_22996 = box(i_22996->v); (i_22996->v = Value((num(i_22996->v) + 1.0)));
 } if (!less(i_22996->v, Value(14.0), 0)) break;
{
Value k_22997 = Value(0.0);
{ double n3_22998 = 0.0;
for (; (n3_22998 < 12.0); (n3_22998 = (n3_22998 + 1.0))) {
{
(void)(k_22997 = ({ Value t41868 = G.SHARE_2129; element(t41868, double(i32((num(f2542(({ double t41867 = (num(i_22996->v) * 1.0); (t41867 + (n3_22998 * 3.1)); }), sd_22989, b_22990)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t41869 = k_22997; !equal(t41869, element(l_22993, (num(i_22996->v) - 1.0))); }) && ({ Value t41870 = k_22997; !equal(t41870, element(l_22993, (num(i_22996->v) - 2.0))); })) && ({ Value t41871 = k_22997; !equal(t41871, element(l_22993, add(i_22996->v, Value(1.0)))); })) && ({ Value t41872 = k_22997; !equal(t41872, element(l_22993, add(i_22996->v, Value(2.0)))); }))) {
break;
}
(void)(k_22997 = ({ const Value t41875 = ({ const Value t41873 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t41874[] = {Value(function(w2543, "", 1, {l_22993, Value(reinterpret_cast<uint64_t>(i_22996), 0)}, 2))}; invoke(t41873, NM(370), SITE(26854), t41874, uint32_t(1)); }); }); !t41875.none() ? t41875 : Value(6.0); }));
}
} }
(void)({ Value t41877 = i_22996->v; ({ const Value t41876 = k_22997; put(l_22993, t41877, t41876); t41876; }); });
}
} }
(void)({ const Value t41878 = G.blocks2_2130; ({ const Value t41879[] = {key7_22991, l_22993}; invoke(t41878, NM(194), SITE(26855), t41879, uint32_t(2)); }); });
return l_22993;
}
// halo3 71777
Value f2674(Value K_23912) { Globals& G = *now_; 
double v_23913 = ({ Value t43889 = get(get(K_23912, NM(186), SITE(28000)), NM(218), SITE(28001)); (num(t43889) * num(({ const Value t43887 = get(K_23912, NM(144), SITE(28002)); ({ const Value t43888[] = {get(K_23912, NM(77), SITE(28003)), call(G.LIGHTS_2294, undefined, nullptr, uint32_t(0))}; invoke(t43887, NM(317), SITE(28004), t43888, uint32_t(2)); }); }))); });
if ((v_23913 < 0.03)) {
return undefined;
}
const Value t43890 = K_23912; needObject(t43890); Value c2_23914 = get(t43890, NM(154), SITE(28005)); Value L3_23915 = get(t43890, NM(186), SITE(28006)); Value y_23916 = ({ const Value t43891 = K_23912; ({ const Value t43892[] = {({ const Value t43893 = get(K_23912, NM(144), SITE(28007)); ({ const Value t43894[] = {get(K_23912, NM(77), SITE(28008))}; invoke(t43893, NM(40), SITE(28009), t43894, uint32_t(1)); }); }), Value(900.0)}; invoke(t43891, NM(312), SITE(28010), t43892, uint32_t(2)); }); }); double H6_23917 = (truthy(get(get(K_23912, NM(107), SITE(28013)), NM(197), SITE(28014))) ? (num(get(get(K_23912, NM(107), SITE(28011)), NM(197), SITE(28012))) * 0.42) : 340.0); Value g_23918 = ({ const Value t43895 = c2_23914; ({ const Value t43896[] = {Value(0.0), Value((num(y_23916) - H6_23917)), Value(0.0), y_23916}; invoke(t43895, NM(280), SITE(28015), t43896, uint32_t(4)); }); });
(void)({ const Value t43897 = g_23918; ({ const Value t43898[] = {Value(0.0), ({ const Value t43899 = K_23912; ({ const Value t43900[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t43899, NM(248), SITE(28016), t43900, uint32_t(2)); }); })}; invoke(t43897, NM(43), SITE(28017), t43898, uint32_t(2)); }); });
(void)({ const Value t43901 = g_23918; ({ const Value t43902[] = {Value(0.55), ({ const Value t43903 = K_23912; ({ const Value t43904[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_23913))}; invoke(t43903, NM(248), SITE(28018), t43904, uint32_t(2)); }); })}; invoke(t43901, NM(43), SITE(28019), t43902, uint32_t(2)); }); });
(void)({ const Value t43905 = g_23918; ({ const Value t43906[] = {Value(1.0), ({ const Value t43907 = K_23912; ({ const Value t43908[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_23913))}; invoke(t43907, NM(248), SITE(28020), t43908, uint32_t(2)); }); })}; invoke(t43905, NM(43), SITE(28021), t43906, uint32_t(2)); }); });
(void)({ const Value t43909 = g_23918; set(c2_23914, NM(25), t43909, SITE(28022)); t43909; });
(void)({ const Value t43910 = c2_23914; ({ const Value t43911[] = {get(get(K_23912, NM(107), SITE(28023)), NM(7), SITE(28024)), Value((num(y_23916) - H6_23917)), Value(({ Value t43912 = get(K_23912, NM(315), SITE(28025)); (num(t43912) - num(get(get(K_23912, NM(107), SITE(28026)), NM(7), SITE(28027)))); })), Value((H6_23917 + 4.0))}; invoke(t43910, NM(44), SITE(28028), t43911, uint32_t(4)); }); });
(void)({ L3_23915; undefined; });
return undefined;
}
// isTea 75949
bool f2827(double X_25032, bool tea2_25016, Value world_25010) { 
return (tea2_25016 && less(({ const Value t46208 = world_25010; ({ const Value t46209[] = {Value(X_25032), Value(function(w2828, "", 1, {}, 2))}; invoke(t46208, NM(317), SITE(29483), t46209, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 80037
Value w2952(const Call& c) { (void)c;     Value q2_26182 = c[0]; 
return ({ const Value t48691 = get(q2_26182, NM(1601), SITE(30882)); truthy(t48691) ? t48691 : Value(0.0); });
}
// robed 81039
Value f2986(Value K_26452, Value X_26453, Value z_26454, Value i_26455, Value dir_26456, Value walk6_26457) { Globals& G = *now_; if (missing(dir_26456)) dir_26456 = Value(1.0); 
double s2_26458 = (equal(walk6_26457, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_26457)) * 0.07)); Value q2_26459 = ({ Value t49290 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t49290, Jmod(double(i32(num(i_26455)) & i32(255.0)), 6.0)); });
(void)({ const Value t49291 = K_26452; ({ const Value t49292[] = {X_26453, z_26454, ({ Obj* t49293 = object(4); copyInto(t49293, ({ const Value t49294 = K_26452; ({ const Value t49295[] = {i_26455}; invoke(t49294, NM(368), SITE(31157), t49295, uint32_t(1)); }); })); t49293->put(NM(139), dir_26456); t49293->put(NM(136), walk6_26457); t49293->put(NM(92), TX(2084)); Value{t49293}; })}; invoke(t49291, NM(151), SITE(31158), t49292, uint32_t(3)); }); });
Value P15_26460 = ({ const Value t49296[] = {K_26452, X_26453, z_26454, dir_26456, listed({listed({Value(((-0.27) - s2_26458)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_26458)), Value(0.1)})}), q2_26459}; call(G.cloth_2567, undefined, t49296, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_26455)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_26460, NM(250), SITE(31159)), Value(3.0), 1))) {
(void)({ const Value t49297 = P15_26460; ({ const Value t49298[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t49299 = K_26452; ({ const Value t49300[] = {({ const Value t49301 = K_26452; ({ const Value t49302[] = {({ const Value t49303 = get(K_26452, NM(186), SITE(31160)); ({ const Value t49304[] = {(truthy(Jmod(double(i32(num(i_26455)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_26459)}; invoke(t49303, NM(282), SITE(31161), t49304, uint32_t(1)); }); }), get(get(K_26452, NM(186), SITE(31162)), NM(78), SITE(31163)), Value((0.3 * num(get(get(K_26452, NM(186), SITE(31164)), NM(218), SITE(31165)))))}; invoke(t49301, NM(249), SITE(31166), t49302, uint32_t(3)); }); })}; invoke(t49299, NM(248), SITE(31167), t49300, uint32_t(1)); }); })}; invoke(t49297, NM(260), SITE(31168), t49298, uint32_t(2)); }); });
}
return undefined;
}
// grass 84447
Value f3011(Value K_26760, Value n3_26761, Value z_26762, Value i0_26763, Value N8_26764, Value x02_26765, Value dx_26766, Value SP_26767, Value Y_26768) { Globals& G = *now_; 
const Value t49877 = K_26760; needObject(t49877); Value c2_26769 = get(t49877, NM(154), SITE(31545)); Value css12_26770 = get(t49877, NM(248), SITE(31546)); Value L3_26771 = get(t49877, NM(186), SITE(31547)); Value world_26772 = get(t49877, NM(144), SITE(31548)); Value PX_26773 = get(t49877, NM(311), SITE(31549)); Value PY_26774 = get(t49877, NM(312), SITE(31550)); Value land2_26775 = get(t49877, NM(78), SITE(31551)); Value G17_26776 = element(G.BLADES_2701, z_26762); double m3_26777 = ({ Value t49878 = get(K_26760, NM(196), SITE(31552)); (num(t49878) / num(add(z_26762, get(K_26760, NM(300), SITE(31553))))); }); double a2_26778 = std::floor(((num(i0_26763) * num(dx_26766)) / num(G17_26776))); double b_26779 = std::ceil(((num(add(i0_26763, N8_26764)) * num(dx_26766)) / num(G17_26776))); double deep4_26780 = ({ Value t49881 = ({ const Value t49879[] = {Value(0.0), Value((num(z_26762) * 0.7))}; call(PY_26774, undefined, t49879, uint32_t(2)); }); (num(t49881) - num(({ const Value t49880[] = {Value(0.0), z_26762}; call(PY_26774, undefined, t49880, uint32_t(2)); }))); }); double wind_26781 = ({ double t49882 = (std::sin((num(get(K_26760, NM(148), SITE(31554))) * 0.9)) * 0.06); (t49882 + ((0.05 * num(get(get(K_26760, NM(145), SITE(31555)), NM(288), SITE(31556)))) / 10.0)); });
for (Walk t49883(listed({Value(0.0), Value(1.0)})); t49883.next();) { Value two8_26782 = t49883.now();
{
(void)({ const Value t49884 = c2_26769; invoke(t49884, NM(174), SITE(31557), nullptr, uint32_t(0)); });
{ double i_26783 = a2_26778;
for (; (i_26783 <= b_26779); (i_26783 = (i_26783 + 1.0))) {
{
if (!equal(Value(double(i32(i_26783) & i32(1.0))), two8_26782)) {
continue;
}
Value r_26784 = ({ const Value t49886[] = {get(world_26772, NM(131), SITE(31558)), add(Value(1720.0), n3_26761), Value(i_26783)}; call(G.hash_228, undefined, t49886, uint32_t(3)); }); double X_26785 = (num(add(Value(i_26783), r_26784)) * num(G17_26776));
if ((({ Value t49888 = ({ const Value t49887[] = {get(world_26772, NM(131), SITE(31559)), add(Value(1724.0), n3_26761), Value((X_26785 / (num(G17_26776) * 9.0)))}; call(G.noise_229, undefined, t49887, uint32_t(3)); }); less(t49888, Value(((num(r_26784) * 1.1) - 0.5)), 0); }) || less(({ const Value t49889[] = {K_26760, Value(X_26785), TX(2088)}; call(G.share4_2698, undefined, t49889, uint32_t(3)); }), r_26784, 0))) {
continue;
}
Value h0_26786 = ({ Value t49892 = get(element(get(land2_26775, NM(641), SITE(31560)), n3_26761), NM(197), SITE(31561)); element(t49892, ({ const Value t49890 = land2_26775; ({ const Value t49891[] = {n3_26761, get(K_26760, NM(196), SITE(31562)), Value(Jround((X_26785 / num(dx_26766))))}; invoke(t49890, NM(1404), SITE(31563), t49891, uint32_t(3)); }); })); }); Value lev_26787 = ({ const Value t49897 = ({ Value t49894; t49894 = ({ const Value t49896 = get(({ Value t49895 = get(K_26760, NM(389), SITE(31564)); element(t49895, get(K_26760, NM(390), SITE(31565))); }), NM(437), SITE(31566)); if (t49896.none()) goto L49893; get(t49896, NM(438), SITE(31567)); }); L49893: t49894; }); truthy(t49897) ? t49897 : Value(0.0); });
if (less(h0_26786, add(lev_26787, Value(0.1)), 0)) {
continue;
}
Value x_26788 = ({ const Value t49898[] = {Value(X_26785), z_26762}; call(PX_26773, undefined, t49898, uint32_t(2)); }); Value y_26789 = ({ Value t49901 = ({ const Value t49899[] = {h0_26786, z_26762}; call(PY_26774, undefined, t49899, uint32_t(2)); }); add(t49901, Value(((deep4_26780 * Jpow(num(({ const Value t49900[] = {Value(i_26783), Value(5.0), n3_26761}; call(G.hash_228, undefined, t49900, uint32_t(3)); })), 1.3)) * 0.8))); }); double T5_26790 = ({ double t49903 = ((0.55 + (1.1 * num(({ const Value t49902[] = {Value(i_26783), Value(3.0), n3_26761}; call(G.hash_228, undefined, t49902, uint32_t(3)); })))) * m3_26777); (t49903 * (less(z_26762, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t49904 = c2_26769; ({ const Value t49905[] = {x_26788, y_26789}; invoke(t49904, NM(181), SITE(31568), t49905, uint32_t(2)); }); });
(void)({ const Value t49906 = c2_26769; ({ const Value t49907[] = {add(x_26788, Value((T5_26790 * ((wind_26781 * 3.0) + (0.5 * (num(({ const Value t49908[] = {Value(i_26783), Value(7.0), n3_26761}; call(G.hash_228, undefined, t49908, uint32_t(3)); })) - 0.5)))))), Value((num(y_26789) - T5_26790))}; invoke(t49906, NM(180), SITE(31569), t49907, uint32_t(2)); }); });
if (less(z_26762, Value(200.0), 0)) {
{
(void)({ const Value t49909 = c2_26769; ({ const Value t49910[] = {add(x_26788, Value(1.5)), y_26789}; invoke(t49909, NM(181), SITE(31570), t49910, uint32_t(2)); }); });
(void)({ const Value t49911 = c2_26769; ({ const Value t49912[] = {({ Value t49914 = add(x_26788, Value(1.5)); add(t49914, Value((T5_26790 * ((wind_26781 * 3.0) + (0.7 * (num(({ const Value t49913[] = {Value(i_26783), Value(8.0), n3_26761}; call(G.hash_228, undefined, t49913, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_26789) - (T5_26790 * 0.7)))}; invoke(t49911, NM(180), SITE(31571), t49912, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t49924 = ({ const Value t49915[] = {(truthy(two8_26782) ? ({ const Value t49916 = K_26760; ({ const Value t49917[] = {z_26762, ({ const Value t49918 = L3_26771; ({ const Value t49919[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t49918, NM(282), SITE(31572), t49919, uint32_t(1)); }); })}; invoke(t49916, NM(299), SITE(31573), t49917, uint32_t(2)); }); }) : ({ const Value t49920 = K_26760; ({ const Value t49921[] = {z_26762, ({ const Value t49922 = L3_26771; ({ const Value t49923[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t49922, NM(282), SITE(31574), t49923, uint32_t(1)); }); })}; invoke(t49920, NM(299), SITE(31575), t49921, uint32_t(2)); }); })), Value(0.8)}; call(css12_26770, undefined, t49915, uint32_t(2)); }); set(c2_26769, NM(173), t49924, SITE(31576)); t49924; });
(void)({ const double t49925 = 0.9; set(c2_26769, NM(177), Value(t49925), SITE(31577)); t49925; });
(void)({ const Value t49926 = c2_26769; invoke(t49926, NM(178), SITE(31578), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tree3 85371
Value f3015(Value K_26846, Value P15_26847, Value a2_26848, Value h4_26849, Value s2_26850, Value col_26851, Value kind3_26852) { Globals& G = *now_; if (missing(kind3_26852)) kind3_26852 = TX(2090); 
Value g_26853 = element(({ const Value t50014 = G.TREES_2708; const Value t50015 = kind3_26852; Value t50013 = element(t50014, t50015); if (!truthy(t50013)) { t50013 = ({ const Value t50016 = G.shapes6_2692; const Value t50017 = element(t50016, kind3_26852); call(t50017, t50016, nullptr, uint32_t(0)); }); put(t50014, t50015, t50013); } t50013; }), Jmod(std::fabs(num(s2_26850)), 4.0)); Value l_26854 = ({ const Value t50019 = ({ const bool t50018 = ((num(get(P15_26847, NM(250), SITE(31631))) * num(h4_26849)) < 62.0); !t50018 ? Value(t50018) : get(g_26853, NM(580), SITE(31632)); }); truthy(t50019) ? t50019 : g_26853; }); const Value t50020 = K_26846; needObject(t50020); Value c2_26855 = get(t50020, NM(154), SITE(31633));
(void)({ const Value t50021 = c2_26855; invoke(t50021, NM(174), SITE(31634), nullptr, uint32_t(0)); });
for (Walk t50022(get(l_26854, NM(223), SITE(31635))); t50022.next();) { Value q2_26856 = t50022.now();
(void)({ const Value t50023 = q2_26856; ({ const Value t50024[] = {Value(function(w3016, "", 2, {c2_26855, P15_26847, a2_26848, h4_26849}, 2))}; invoke(t50023, NM(21), SITE(31636), t50024, uint32_t(1)); }); });
}
(void)({ const Value t50025 = col_26851; set(c2_26855, NM(25), t50025, SITE(31637)); t50025; });
(void)({ const Value t50026 = c2_26855; invoke(t50026, NM(176), SITE(31638), nullptr, uint32_t(0)); });
if (truthy(get(g_26853, NM(224), SITE(31639)))) {
{
(void)({ const Value t50027 = c2_26855; invoke(t50027, NM(174), SITE(31640), nullptr, uint32_t(0)); });
(void)({ const Value t50028 = get(g_26853, NM(224), SITE(31641)); ({ const Value t50029[] = {Value(function(w3017, "", 2, {c2_26855, P15_26847, a2_26848, h4_26849}, 2))}; invoke(t50028, NM(21), SITE(31642), t50029, uint32_t(1)); }); });
(void)({ const Value t50036 = ({ const Value t50030 = K_26846; ({ const Value t50031[] = {({ const Value t50032 = K_26846; ({ const Value t50033[] = {({ const Value t50034 = get(K_26846, NM(186), SITE(31643)); ({ const Value t50035[] = {(equal(kind3_26852, TX(2091)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t50034, NM(282), SITE(31644), t50035, uint32_t(1)); }); }), get(get(K_26846, NM(186), SITE(31645)), NM(78), SITE(31646)), Value(0.14)}; invoke(t50032, NM(249), SITE(31647), t50033, uint32_t(3)); }); })}; invoke(t50030, NM(248), SITE(31648), t50031, uint32_t(1)); }); }); set(c2_26855, NM(25), t50036, SITE(31649)); t50036; });
(void)({ const Value t50037 = c2_26855; invoke(t50037, NM(176), SITE(31650), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_26847, NM(250), SITE(31651))) * num(h4_26849)) > 40.0) && !equal(kind3_26852, TX(2092)))) {
{
(void)({ const Value t50038 = c2_26855; invoke(t50038, NM(174), SITE(31652), nullptr, uint32_t(0)); });
for (Walk t50039(get(l_26854, NM(223), SITE(31653))); t50039.next();) { Value q2_26863 = t50039.now();
(void)({ const Value t50040 = q2_26863; ({ const Value t50041[] = {Value(function(w3018, "", 2, {c2_26855, P15_26847, a2_26848, h4_26849}, 2))}; invoke(t50040, NM(21), SITE(31654), t50041, uint32_t(1)); }); });
}
(void)({ const Value t50044 = ({ const Value t50042 = K_26846; ({ const Value t50043[] = {get(K_26846, NM(48), SITE(31655)), Value(0.28)}; invoke(t50042, NM(248), SITE(31656), t50043, uint32_t(2)); }); }); set(c2_26855, NM(173), t50044, SITE(31657)); t50044; });
(void)({ const double t50045 = 0.8; set(c2_26855, NM(177), Value(t50045), SITE(31658)); t50045; });
(void)({ const Value t50046 = c2_26855; invoke(t50046, NM(178), SITE(31659), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 85385
Value w3018(const Call& c) { (void)c;   const Value c2_26855 = c.fn->held_()[0]; const Value P15_26847 = c.fn->held_()[1]; const Value a2_26848 = c.fn->held_()[2]; const Value h4_26849 = c.fn->held_()[3];  const Value t50063 = listOf(c[0]); Value x_26864 = element(t50063, 0.0); Value y_26865 = element(t50063, 1.0); Value i_26866 = c[1]; 
return ({ const Value t50064 = c2_26855; const Value t50065 = element(t50064, (truthy(i_26866) ? TX(106) : TX(107))); ({ const Value t50066[] = {({ const Value t50067 = P15_26847; ({ const Value t50068[] = {add(a2_26848, Value((num(x_26864) * num(h4_26849))))}; invoke(t50067, NM(108), SITE(31664), t50068, uint32_t(1)); }); }), ({ const Value t50069 = P15_26847; ({ const Value t50070[] = {Value((num(y_26865) * num(h4_26849)))}; invoke(t50069, NM(256), SITE(31665), t50070, uint32_t(1)); }); })}; call(t50065, t50064, t50066, uint32_t(2)); }); });
}
// fronts11 86075
Value f3027(Value K_26905) { Globals& G = *now_; 
const Value t50165 = K_26905; needObject(t50165); Value world_26906 = get(t50165, NM(144), SITE(31729)); Value right_26907 = get(t50165, NM(315), SITE(31730)); Value box10_26908 = get(t50165, NM(107), SITE(31731)); Value PX_26909 = get(t50165, NM(311), SITE(31732)); Value PY_26910 = get(t50165, NM(312), SITE(31733)); Value f3_26911 = get(t50165, NM(196), SITE(31734)); Value dz_26912 = get(t50165, NM(300), SITE(31735)); Value s2_26913 = get(t50165, NM(77), SITE(31736)); Value around2_26914 = get(t50165, NM(212), SITE(31737)); Value clearOf_26915 = get(t50165, NM(320), SITE(31738)); Value c2_26916 = get(t50165, NM(154), SITE(31739)); double z_26917 = 60.0; double m3_26918 = (num(f3_26911) / num(add(Value(z_26917), dz_26912))); Value mat5_26919 = ({ const Value t50166[] = {K_26905}; call(G.near6_2426, undefined, t50166, uint32_t(1)); }); Value ink_26920 = ({ const Value t50167 = K_26905; ({ const Value t50168[] = {get(K_26905, NM(48), SITE(31740)), Value(0.7)}; invoke(t50167, NM(248), SITE(31741), t50168, uint32_t(2)); }); }); Value wide4_26922 = made(SHAPE(477), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t50169[] = {K_26905, TX(56)}; call(G.either_2697, undefined, t50169, uint32_t(2)); }))) {
{
if ((({ Value t50171 = ({ Value t50170 = get(K_26905, NM(389), SITE(31742)); element(t50170, get(K_26905, NM(390), SITE(31743))); }); equal(t50171, get(get(get(world_26906, NM(78), SITE(31744)), NM(408), SITE(31745)), NM(1607), SITE(31746))); }) || ({ Value t50173 = ({ Value t50172 = get(K_26905, NM(389), SITE(31747)); element(t50172, get(K_26905, NM(392), SITE(31748))); }); equal(t50173, get(get(get(world_26906, NM(78), SITE(31749)), NM(408), SITE(31750)), NM(1607), SITE(31751))); }))) {
(void)f3029(18.0, true, G.hotel2_6698, s2_26913, PX_26909, z_26917, box10_26908, m3_26918, right_26907, world_26906, K_26905, c2_26916, ink_26920, clearOf_26915, around2_26914, wide4_26922, PY_26910, mat5_26919);
}
if ((({ Value t50175 = ({ Value t50174 = get(K_26905, NM(389), SITE(31752)); element(t50174, get(K_26905, NM(390), SITE(31753))); }); equal(t50175, get(get(get(world_26906, NM(78), SITE(31754)), NM(408), SITE(31755)), NM(124), SITE(31756))); }) || ({ Value t50177 = ({ Value t50176 = get(K_26905, NM(389), SITE(31757)); element(t50176, get(K_26905, NM(392), SITE(31758))); }); equal(t50177, get(get(get(world_26906, NM(78), SITE(31759)), NM(408), SITE(31760)), NM(124), SITE(31761))); }))) {
(void)f3029(12.5, false, G.conch_6699, s2_26913, PX_26909, z_26917, box10_26908, m3_26918, right_26907, world_26906, K_26905, c2_26916, ink_26920, clearOf_26915, around2_26914, wide4_26922, PY_26910, mat5_26919);
}
}
}
return undefined;
}
Value w3027(const Call& c) { (void)c;  return Value(f3027(c[0])); }
// rooster 86941
Value f3081(Value P15_27419, Value mat5_27420, Value a2_27421, double h4_27422, Value i_27423) { Globals& G = *now_; 
double k_27424 = (h4_27422 / 1.9); Value q2_27425 = ({ Value t51347 = G.LOUD_2771; element(t51347, Jmod(double(i32(num(i_27423)) & i32(1023.0)), 8.0)); });
(void)({ const Value t51348 = P15_27419; ({ const Value t51349[] = {Value((num(a2_27421) - (0.4 * k_27424))), Value(0.0), Value((0.8 * k_27424)), Value((0.25 * k_27424)), ({ const Value t51350[] = {G.CREAM5_2736}; call(mat5_27420, undefined, t51350, uint32_t(1)); })}; invoke(t51348, NM(107), SITE(32272), t51349, uint32_t(5)); }); });
(void)({ const Value t51351 = P15_27419; ({ const Value t51352[] = {listed({listed({f3082((-0.1), 0.25, a2_27421, k_27424), f3082((-0.05), 0.7, a2_27421, k_27424)}), listed({f3082(0.12, 0.25, a2_27421, k_27424), f3082(0.05, 0.7, a2_27421, k_27424)})}), ({ const Value t51353[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_27420, undefined, t51353, uint32_t(1)); }), Value(1.6)}; invoke(t51351, NM(261), SITE(32273), t51352, uint32_t(3)); }); });
(void)({ const Value t51354 = P15_27419; ({ const Value t51355[] = {listed({f3082(0.3, 1.25, a2_27421, k_27424), f3082(0.1, 0.6, a2_27421, k_27424), ({ Arr* t51356 = array(2); spread(t51356, f3082((-0.4), 0.55, a2_27421, k_27424)); spread(t51356, f3082((-0.45), 1.0, a2_27421, k_27424)); Value{t51356}; }), ({ Arr* t51357 = array(2); spread(t51357, f3082((-0.9), 1.1, a2_27421, k_27424)); spread(t51357, f3082((-0.8), 1.7, a2_27421, k_27424)); Value{t51357}; }), ({ Arr* t51358 = array(2); spread(t51358, f3082((-0.4), 1.5, a2_27421, k_27424)); spread(t51358, f3082((-0.3), 1.15, a2_27421, k_27424)); Value{t51358}; }), ({ Arr* t51359 = array(2); spread(t51359, f3082(0.0, 1.1, a2_27421, k_27424)); spread(t51359, f3082(0.1, 1.65, a2_27421, k_27424)); Value{t51359}; }), f3082(0.4, 1.7, a2_27421, k_27424)}), ({ const Value t51360[] = {q2_27425}; call(mat5_27420, undefined, t51360, uint32_t(1)); })}; invoke(t51354, NM(501), SITE(32274), t51355, uint32_t(2)); }); });
(void)({ const Value t51361 = P15_27419; ({ const Value t51362[] = {add(a2_27421, Value((0.24 * k_27424))), Value((1.68 * k_27424)), Value((0.17 * k_27424)), ({ const Value t51363[] = {q2_27425}; call(mat5_27420, undefined, t51363, uint32_t(1)); })}; invoke(t51361, NM(246), SITE(32275), t51362, uint32_t(4)); }); });
(void)({ const Value t51364 = P15_27419; ({ const Value t51365[] = {listed({f3082(0.12, 1.82, a2_27421, k_27424), f3082(0.16, 2.0, a2_27421, k_27424), f3082(0.24, 1.86, a2_27421, k_27424), f3082(0.32, 2.0, a2_27421, k_27424), f3082(0.38, 1.8, a2_27421, k_27424)}), ({ const Value t51366[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_27420, undefined, t51366, uint32_t(1)); })}; invoke(t51364, NM(260), SITE(32276), t51365, uint32_t(2)); }); });
(void)({ const Value t51367 = P15_27419; ({ const Value t51368[] = {listed({f3082(0.38, 1.72, a2_27421, k_27424), f3082(0.56, 1.64, a2_27421, k_27424), f3082(0.38, 1.6, a2_27421, k_27424)}), ({ const Value t51369[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_27420, undefined, t51369, uint32_t(1)); })}; invoke(t51367, NM(260), SITE(32277), t51368, uint32_t(2)); }); });
return undefined;
}
// who 91466
Value w3134(const Call& c) { (void)c;   const Value K_27822 = c.fn->held_()[0]; const double X_27826 = num(c.fn->held_()[1]); const double z_27827 = num(c.fn->held_()[2]); const Value Q5_27823 = c.fn->held_()[3]; const Value i_27829 = c.fn->held_()[4];  Value k_27840 = c[0]; Value x_27841 = c[1]; Value t52399 = c[2]; if (t52399.undef()) t52399 = Value(object()); Value o_27842 = t52399; Value t52400 = c[3]; if (t52400.undef()) t52400 = Value(0.0); Value up6_27843 = t52400; Value t52401 = c[4]; if (t52401.undef()) t52401 = Value(0.0); Value dz_27844 = t52401; 
Value q2_27845 = ({ Obj* t52402 = object(3); copyInto(t52402, f3170(Value(f3131(k_27840, Q5_27823, i_27829)))); copyInto(t52402, o_27842); t52402->put(NM(49), Value(Jmod(f3131(k_27840, Q5_27823, i_27829), 97.0))); Value{t52402}; });
if ((({ Value t52403 = get(o_27842, NM(158), SITE(32988)); equal(t52403, ({ 0.0; undefined; })); }) && less(get(q2_27845, NM(158), SITE(32989)), Value(0.8), 0))) {
(void)({ const double t52404 = 0.94; set(q2_27845, NM(158), Value(t52404), SITE(32990)); t52404; });
}
(void)({ Value t52406 = add(Value(X_27826), x_27841); double t52407 = (num(add(Value(z_27827), dz_27844)) - 0.15); f3173(K_27822, t52406, Value(t52407), q2_27845, (num(add(add(({ const Value t52405 = get(o_27842, NM(665), SITE(32991)); truthy(t52405) ? t52405 : Value(0.0); }), up6_27843), Value(0.3))) - 0.3)); });
return undefined;
}
// function 91674
Value w3159(const Call& c) { (void)c;   const Value c2_28004 = c.fn->held_()[0];   
return ({ const Value t52741 = c2_28004; invoke(t52741, NM(176), SITE(33222), nullptr, uint32_t(0)); });
}
// puffs2 91841
Value f3169(Value K_28136, double X_28137, double z_28138, Value g_28139, double r_28140, double seed2_28141) { Globals& G = *now_; 
if (truthy(get(K_28136, NM(1619), SITE(33415)))) {
return undefined;
}
({ const Value t53040 = G.fumes_2949; const Value t53042 = get(t53040, NM(140), SITE(33416)); const double t53043 = (num(t53042) + 1.0); set(t53040, NM(140), Value(t53043), SITE(33417)); t53043; });
{ double i_28142 = 0.0;
for (; (i_28142 < 4.0); (i_28142 = (i_28142 + 1.0))) {
{
Value u_28143 = ({ Value t53046 = get(K_28136, NM(148), SITE(33418)); double t53047 = i_28142; f60(t53046, 0.07, t53047, Value(4.0), ({ const Value t53045[] = {Value(seed2_28141), Value(3.0)}; call(G.hash_228, undefined, t53045, uint32_t(2)); })); }); double m3_28144 = ({ Value t53048 = get(K_28136, NM(196), SITE(33419)); (num(t53048) / num(add(Value(z_28138), get(K_28136, NM(300), SITE(33420))))); });
(void)({ const Value t53049[] = {K_28136, ({ const Value t53050 = K_28136; ({ const Value t53051[] = {Value((X_28137 + ({ double t53053 = (6.0 * num(u_28143)); (t53053 * std::sin(({ double t53052 = i_28142; (t53052 + (num(get(K_28136, NM(148), SITE(33421))) * 0.1)); }))); }))), Value(z_28138)}; invoke(t53050, NM(311), SITE(33422), t53051, uint32_t(2)); }); }), ({ const Value t53054 = K_28136; ({ const Value t53055[] = {add(g_28139, Value(((24.0 * num(u_28143)) * r_28140))), Value(z_28138)}; invoke(t53054, NM(312), SITE(33423), t53055, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_28143))) * r_28140) * m3_28144)), ({ const Value t53056 = K_28136; ({ const Value t53057[] = {({ const Value t53058 = get(K_28136, NM(186), SITE(33424)); ({ const Value t53059[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t53058, NM(282), SITE(33425), t53059, uint32_t(1)); }); }), get(get(K_28136, NM(186), SITE(33426)), NM(78), SITE(33427)), Value(0.2)}; invoke(t53056, NM(249), SITE(33428), t53057, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_28143)))))}; call(G.glow3_2430, undefined, t53049, uint32_t(6)); });
}
} }
return undefined;
}
// seen2 92043
bool f3188(Value X_28263, Value z_28264, Value pad3_28265, Value K_28245, Value Q5_28246) { if (missing(pad3_28265)) pad3_28265 = Value(9.0); 
Value x_28266 = ({ const Value t53370 = K_28245; ({ const Value t53371[] = {X_28263, z_28264}; invoke(t53370, NM(311), SITE(33651), t53371, uint32_t(2)); }); });
return (((less(x_28266, Value(({ Value t53373 = get(get(K_28245, NM(107), SITE(33652)), NM(7), SITE(33653)); (num(t53373) - ({ double t53372 = (num(pad3_28265) * num(get(K_28245, NM(196), SITE(33654)))); (t53372 / num(add(z_28264, get(K_28245, NM(300), SITE(33655))))); })); })), 1) && less(x_28266, ({ Value t53375 = get(K_28245, NM(315), SITE(33656)); add(t53375, Value(({ double t53374 = (num(pad3_28265) * num(get(K_28245, NM(196), SITE(33657)))); (t53374 / num(add(z_28264, get(K_28245, NM(300), SITE(33658))))); }))); }), 0)) && less(X_28263, add(({ const Value t53376 = Q5_28246; ({ const Value t53377[] = {z_28264}; invoke(t53376, NM(120), SITE(33659), t53377, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_28263, Value((num(({ const Value t53378 = Q5_28246; ({ const Value t53379[] = {z_28264}; invoke(t53378, NM(121), SITE(33660), t53379, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3188(const Call& c) { (void)c; const Value K_28245 = c.fn->held_()[0]; const Value Q5_28246 = c.fn->held_()[1]; return Value(f3188(c[0], c[1], c[2], K_28245, Q5_28246)); }
// function 93173
Value w3320(const Call& c) { (void)c;   const double X_29045 = num(c.fn->held_()[0]);  Value q2_29054 = c[0]; 
return Value(((equal(get(q2_29054, NM(56), SITE(34815)), TX(40)) && (std::fabs((X_29045 - num(get(q2_29054, NM(77), SITE(34816))))) < 200.0)) || (equal(get(q2_29054, NM(56), SITE(34817)), TX(41)) && (std::fabs((X_29045 - num(get(q2_29054, NM(77), SITE(34818))))) < 120.0))));
}
// el2 95539
Value f3445(double k_30016, double ox_30017, double oy_30018, Value c2_29990, Value l_30000) { Globals& G = *now_; 
(void)({ const Value t57362 = c2_29990; invoke(t57362, NM(174), SITE(36057), nullptr, uint32_t(0)); });
for (Walk t57363(l_30000); t57363.next();) { const Value t57364 = listOf(t57363.now()); Value x_30019 = element(t57364, 0.0); Value y_30020 = element(t57364, 1.0); Value rx_30021 = element(t57364, 2.0); Value ry_30022 = element(t57364, 3.0);
{
(void)({ const Value t57365 = c2_29990; ({ const Value t57366[] = {({ Value t57367 = add(x_30019, Value((ox_30017 * num(rx_30021)))); add(t57367, Value((num(rx_30021) * k_30016))); }), add(y_30020, Value((oy_30018 * num(ry_30022))))}; invoke(t57365, NM(181), SITE(36058), t57366, uint32_t(2)); }); });
(void)({ const Value t57368 = c2_29990; ({ const Value t57369[] = {add(x_30019, Value((ox_30017 * num(rx_30021)))), add(y_30020, Value((oy_30018 * num(ry_30022)))), Value((num(rx_30021) * k_30016)), Value((num(ry_30022) * k_30016)), Value(0.0), Value(0.0), Value(G.TAU53_3082)}; invoke(t57368, NM(175), SITE(36059), t57369, uint32_t(7)); }); });
}
}
return undefined;
}
// lo 97182
Value f3489(double X_30332, Value PY_30316, Value land2_30314, Value n3_30301, Value K_30300, double dx2_30322, Value z2_30319) { 
return ({ const Value t58081[] = {({ Value t58085 = get(({ Value t58082 = get(land2_30314, NM(641), SITE(36517)); element(t58082, add(n3_30301, Value(1.0))); }), NM(197), SITE(36518)); element(t58085, ({ const Value t58083 = land2_30314; ({ const Value t58084[] = {add(n3_30301, Value(1.0)), get(K_30300, NM(196), SITE(36519)), Value(Jround((X_30332 / dx2_30322)))}; invoke(t58083, NM(1404), SITE(36520), t58084, uint32_t(3)); }); })); }), z2_30319}; call(PY_30316, undefined, t58081, uint32_t(2)); });
}
// function 97509
Value w3524(const Call& c) { Globals& G = *now_; (void)c;   const Value world_30594 = c.fn->held_()[0]; const double Z6_30589 = num(c.fn->held_()[1]); const Value i_30616 = c.fn->held_()[2];  Value n3_30622 = c[0]; 
return ({ const Value t58561[] = {get(world_30594, NM(131), SITE(36795)), add(add(Value(4000.0), n3_30622), Value(Z6_30589)), i_30616}; call(G.hash_228, undefined, t58561, uint32_t(3)); });
}
// flats_ 98034
Value f3565(Value K_30971, Value P15_30972, Value a2_30973, Value w_30974, Value s2_30975, Value X_30976, Value fl_30977, Value Z6_30978) { Globals& G = *now_; if (missing(Z6_30978)) Z6_30978 = Value(G.FZ_3212); 
const Value t59429 = K_30971; needObject(t59429); Value L3_30979 = get(t59429, NM(186), SITE(37240)); Value f3_30980 = ({ const Value t59430[] = {K_30971}; call(G.near6_2426, undefined, t59430, uint32_t(1)); }); double h4_30982 = 2.95; double g_30983 = 3.6; double top3_30984 = (g_30983 + (num(fl_30977) * h4_30982)); Value ti_30985 = ({ Value t59431 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t59431, double(i32((num(f3566(1.0, s2_30975)) * 5.0)) | i32(0.0))); }); double n3_30986 = Jmax(2.0, double(i32((num(w_30974) / 3.4)) | i32(0.0))); bool fine_30987 = ((less(get(get(K_30971, NM(145), SITE(37241)), NM(128), SITE(37242)), Value(0.05), 0) && less(get(L3_30979, NM(278), SITE(37243)), Value(0.4), 1)) && less(({ const Value t59432[] = {K_30971}; call(G.hourOf_3148, undefined, t59432, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t59433[] = {K_30971, P15_30972, X_30976, a2_30973, w_30974, Value(top3_30984), Z6_30978, Value(11.0), ({ const Value t59434[] = {({ const Value t59435 = ti_30985; ({ const Value t59436[] = {Value(function(w3567, "", 1, {}, 2))}; invoke(t59435, NM(16), SITE(37244), t59436, uint32_t(1)); }); })}; call(f3_30980, undefined, t59434, uint32_t(1)); })}; call(G.flank2_3220, undefined, t59433, uint32_t(9)); });
(void)({ const Value t59437 = P15_30972; ({ const Value t59438[] = {a2_30973, Value(0.0), w_30974, Value(top3_30984), ({ const Value t59439[] = {ti_30985}; call(f3_30980, undefined, t59439, uint32_t(1)); })}; invoke(t59437, NM(107), SITE(37245), t59438, uint32_t(5)); }); });
(void)({ const Value t59440[] = {K_30971, P15_30972, add(a2_30973, Value(0.2)), Value(g_30983), Value((num(w_30974) - 0.4)), Value((num(fl_30977) * h4_30982)), Value((n3_30986 * 2.0)), fl_30977, s2_30975, made(SHAPE(557), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3166, undefined, t59440, uint32_t(10)); });
Value rail3_30988 = ({ const Value t59441[] = {({ const Value t59442 = ti_30985; ({ const Value t59443[] = {Value(function(w3568, "", 1, {}, 2))}; invoke(t59442, NM(16), SITE(37246), t59443, uint32_t(1)); }); })}; call(f3_30980, undefined, t59441, uint32_t(1)); });
{ double e_30992 = 0.0;
for (; less(Value(e_30992), fl_30977, 0); (e_30992 = (e_30992 + 1.0))) {
{
(void)({ const Value t59445 = P15_30972; ({ const Value t59446[] = {add(a2_30973, Value(0.1)), Value(((g_30983 + (e_30992 * h4_30982)) + 0.08)), Value((num(w_30974) - 0.2)), Value(0.92), rail3_30988, Value(false)}; invoke(t59445, NM(107), SITE(37247), t59446, uint32_t(6)); }); });
if (less(get(P15_30972, NM(250), SITE(37248)), Value(5.0), 1)) {
{ double k_30993 = 0.0;
for (; (k_30993 < n3_30986); (k_30993 = (k_30993 + 1.0))) {
{
Value v_30994 = ({ const Value t59448[] = {s2_30975, Value(e_30992), Value((k_30993 + 9.0))}; call(G.hash_228, undefined, t59448, uint32_t(3)); });
if ((fine_30987 && less(v_30994, Value(0.22), 0))) {
(void)({ const Value t59449 = P15_30972; ({ const Value t59450[] = {({ Value t59451 = add(a2_30973, Value(0.4)); add(t59451, Value(((k_30993 * num(w_30974)) / n3_30986))); }), Value(((g_30983 + (e_30992 * h4_30982)) + 0.2)), Value(((num(w_30974) / n3_30986) * 0.5)), Value(0.9), ({ const Value t59452[] = {({ const Value t59453[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_30994) * 4.5))}; call(G.pickOf3_3214, undefined, t59453, uint32_t(2)); })}; call(f3_30980, undefined, t59452, uint32_t(1)); }), Value(false)}; invoke(t59449, NM(107), SITE(37249), t59450, uint32_t(6)); }); });
} else {
if (less(v_30994, Value(0.8), 1)) {
(void)({ const Value t59454 = P15_30972; ({ const Value t59455[] = {({ Value t59456 = add(a2_30973, Value(0.3)); add(t59456, Value((((k_30993 + 0.6) * num(w_30974)) / n3_30986))); }), Value(((g_30983 + (e_30992 * h4_30982)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t59457[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_30980, undefined, t59457, uint32_t(1)); }), Value(false)}; invoke(t59454, NM(107), SITE(37250), t59455, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t59458 = P15_30972; ({ const Value t59459[] = {({ const Value t59462 = ({ const Value t59460 = global(NM(169), SITE(37251)); ({ const Value t59461[] = {made(SHAPE(12), {Value((n3_30986 + 1.0))}), Value(function(w3569, "", 2, {a2_30973, w_30974, Value(n3_30986), Value(g_30983), Value(top3_30984)}, 2))}; invoke(t59460, NM(125), SITE(37252), t59461, uint32_t(2)); }); }); ({ const Value t59463[] = {({ const Value t59464 = global(NM(169), SITE(37253)); ({ const Value t59465[] = {made(SHAPE(12), {fl_30977}), Value(function(w3570, "", 2, {a2_30973, Value(g_30983), Value(h4_30982), w_30974}, 2))}; invoke(t59464, NM(125), SITE(37254), t59465, uint32_t(2)); }); })}; invoke(t59462, NM(402), SITE(37255), t59463, uint32_t(1)); }); }), ({ const Value t59466[] = {K_30971, Value(0.22)}; call(G.shade7_3167, undefined, t59466, uint32_t(2)); }), Value(0.7)}; invoke(t59458, NM(261), SITE(37256), t59459, uint32_t(3)); }); });
(void)({ const Value t59467 = P15_30972; ({ const Value t59468[] = {Value((num(a2_30973) - 0.05)), Value(top3_30984), add(w_30974, Value(0.1)), Value(0.5), ({ const Value t59469[] = {({ const Value t59470 = ti_30985; ({ const Value t59471[] = {Value(function(w3571, "", 1, {}, 2))}; invoke(t59470, NM(16), SITE(37257), t59471, uint32_t(1)); }); })}; call(f3_30980, undefined, t59469, uint32_t(1)); })}; invoke(t59467, NM(107), SITE(37258), t59468, uint32_t(5)); }); });
if (less(f3566(2.0, s2_30975), Value(0.5), 0)) {
(void)({ const Value t59472 = P15_30972; ({ const Value t59473[] = {add(a2_30973, Value((num(w_30974) * 0.3))), Value((top3_30984 + 0.5)), Value(2.6), Value(2.1), ({ const Value t59474[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_30980, undefined, t59474, uint32_t(1)); })}; invoke(t59472, NM(107), SITE(37259), t59473, uint32_t(5)); }); });
}
if (less(f3566(3.0, s2_30975), Value(0.5), 0)) {
{
(void)({ Value t59475 = add(a2_30973, Value(0.2)); double t59476 = (num(w_30974) * 0.5); f3549(K_30971, P15_30972, t59475, t59476, g_30983, add(s2_30975, Value(5.0)), X_30976, undefined); });
(void)({ const Value t59477 = P15_30972; ({ const Value t59478[] = {add(a2_30973, Value((num(w_30974) * 0.56))), Value(0.0), Value((num(w_30974) * 0.4)), Value((g_30983 - 0.6)), ({ const Value t59479 = K_30971; ({ const Value t59480[] = {({ const Value t59481 = K_30971; ({ const Value t59482[] = {({ const Value t59483 = L3_30979; ({ const Value t59484[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t59483, NM(282), SITE(37260), t59484, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t59485[] = {K_30971}; call(G.eve3_3159, undefined, t59485, uint32_t(1)); }))))}; invoke(t59481, NM(249), SITE(37261), t59482, uint32_t(3)); }); })}; invoke(t59479, NM(248), SITE(37262), t59480, uint32_t(1)); }); })}; invoke(t59477, NM(107), SITE(37263), t59478, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t59486 = P15_30972; ({ const Value t59487[] = {add(a2_30973, Value(0.2)), Value(0.0), Value((num(w_30974) - 0.4)), Value((g_30983 - 0.3)), ({ const Value t59488[] = {({ const Value t59489 = ti_30985; ({ const Value t59490[] = {Value(function(w3572, "", 1, {}, 2))}; invoke(t59489, NM(16), SITE(37264), t59490, uint32_t(1)); }); })}; call(f3_30980, undefined, t59488, uint32_t(1)); })}; invoke(t59486, NM(107), SITE(37265), t59487, uint32_t(5)); }); });
(void)({ const Value t59491 = P15_30972; ({ const Value t59492[] = {add(a2_30973, Value((num(w_30974) * 0.4))), Value(0.0), Value((num(w_30974) * 0.2)), Value(2.5), ({ const Value t59493 = K_30971; ({ const Value t59494[] = {({ const Value t59495 = K_30971; ({ const Value t59496[] = {({ const Value t59497 = L3_30979; ({ const Value t59498[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t59497, NM(282), SITE(37266), t59498, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t59499[] = {K_30971}; call(G.eve3_3159, undefined, t59499, uint32_t(1)); }))))}; invoke(t59495, NM(249), SITE(37267), t59496, uint32_t(3)); }); })}; invoke(t59493, NM(248), SITE(37268), t59494, uint32_t(1)); }); })}; invoke(t59491, NM(107), SITE(37269), t59492, uint32_t(5)); }); });
{ double e_31001 = 0.0;
for (; (e_31001 < 3.0); (e_31001 = (e_31001 + 1.0))) {
(void)({ const Value t59501 = P15_30972; ({ const Value t59502[] = {({ const Value t59503[] = {Value(({ double t59504 = (num(s2_30975) * 3.0); (t59504 + e_31001); })), add(a2_30973, Value((num(w_30974) * (0.1 + (0.12 * e_31001))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2443, undefined, t59503, uint32_t(7)); }), ({ const Value t59505[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_30980, undefined, t59505, uint32_t(1)); }), Value(false)}; invoke(t59501, NM(260), SITE(37270), t59502, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3565(const Call& c) { (void)c;  return Value(f3565(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 98036
Value w3567(const Call& c) { (void)c;     Value v_30990 = c[0]; 
return Value((num(v_30990) * 0.74));
}
// dome2 98607
Value f3631(Value K_31398, Value on13_31399) { Globals& G = *now_; 
const Value t60537 = K_31398; needObject(t60537); Value c2_31400 = get(t60537, NM(154), SITE(37742)); Value L3_31401 = get(t60537, NM(186), SITE(37743)); double a2_31402 = ({ double t60541 = ({ Value t60539 = get(L3_31401, NM(218), SITE(37744)); (num(t60539) * num(({ const Value t60538[] = {on13_31399}; call(G.clamp4_224, undefined, t60538, uint32_t(1)); }))); }); (t60541 * ({ double t60540 = (0.5 + (0.5 * num(get(get(K_31398, NM(145), SITE(37745)), NM(201), SITE(37746))))); (t60540 + (0.3 * num(get(get(K_31398, NM(145), SITE(37747)), NM(128), SITE(37748))))); })); });
if ((a2_31402 < 0.03)) {
return undefined;
}
Value y_31403 = add(get(K_31398, NM(642), SITE(37749)), Value(10.0)); double h4_31404 = (num(get(get(K_31398, NM(107), SITE(37750)), NM(197), SITE(37751))) * 0.44); Value g_31405 = ({ const Value t60542 = c2_31400; ({ const Value t60543[] = {Value(0.0), y_31403, Value(0.0), Value((num(y_31403) - h4_31404))}; invoke(t60542, NM(280), SITE(37752), t60543, uint32_t(4)); }); }); Value neon_31406 = ({ const Value t60544 = get(K_31398, NM(144), SITE(37753)); ({ const Value t60545[] = {get(K_31398, NM(77), SITE(37754)), Value(function(w3632, "", 1, {}, 2))}; invoke(t60544, NM(317), SITE(37755), t60545, uint32_t(2)); }); }); Value q2_31407 = ({ const Value t60546 = K_31398; ({ const Value t60547[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_31406)))}; invoke(t60546, NM(249), SITE(37756), t60547, uint32_t(3)); }); });
(void)({ const Value t60548 = g_31405; ({ const Value t60549[] = {Value(0.0), ({ const Value t60550 = K_31398; ({ const Value t60551[] = {q2_31407, Value((0.6 * a2_31402))}; invoke(t60550, NM(248), SITE(37757), t60551, uint32_t(2)); }); })}; invoke(t60548, NM(43), SITE(37758), t60549, uint32_t(2)); }); });
(void)({ const Value t60552 = g_31405; ({ const Value t60553[] = {Value(0.35), ({ const Value t60554 = K_31398; ({ const Value t60555[] = {({ const Value t60556 = K_31398; ({ const Value t60557[] = {q2_31407, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t60556, NM(249), SITE(37759), t60557, uint32_t(3)); }); }), Value((0.3 * a2_31402))}; invoke(t60554, NM(248), SITE(37760), t60555, uint32_t(2)); }); })}; invoke(t60552, NM(43), SITE(37761), t60553, uint32_t(2)); }); });
(void)({ const Value t60558 = g_31405; ({ const Value t60559[] = {Value(1.0), ({ const Value t60560 = K_31398; ({ const Value t60561[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t60560, NM(248), SITE(37762), t60561, uint32_t(2)); }); })}; invoke(t60558, NM(43), SITE(37763), t60559, uint32_t(2)); }); });
(void)({ const Value t60562 = g_31405; set(c2_31400, NM(25), t60562, SITE(37764)); t60562; });
(void)({ const Value t60563 = c2_31400; ({ const Value t60564[] = {get(get(K_31398, NM(107), SITE(37765)), NM(7), SITE(37766)), Value((num(y_31403) - h4_31404)), get(get(K_31398, NM(107), SITE(37767)), NM(4), SITE(37768)), Value(h4_31404)}; invoke(t60563, NM(44), SITE(37769), t60564, uint32_t(4)); }); });
return undefined;
}
// function 98653
Value w3639(const Call& c) { (void)c;   const Value q2_31447 = c.fn->held_()[0];  Value e_31448 = c[0]; 
return ({ const Value t60655 = q2_31447; ({ const Value t60656[] = {e_31448}; invoke(t60655, NM(292), SITE(37823), t60656, uint32_t(1)); }); });
}
// function 98669
Value w3643(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31452 = c.fn->held_()[0];  Value X_31454 = c[0]; 
return ({ Value t60665; t60665 = ({ const Value t60667 = ({ const Value t60666[] = {K_31452, X_31454}; call(G.lookAt2_3216, undefined, t60666, uint32_t(2)); }); if (t60667.none()) goto L60664; get(t60667, NM(116), SITE(37831)); }); L60664: t60665; });
}
// r 99683
Value f3719(double n3_32084, Value s2_32077) { Globals& G = *now_; 
return ({ const Value t62634[] = {s2_32077, Value(n3_32084), Value(85.0)}; call(G.hash_228, undefined, t62634, uint32_t(3)); });
}
// function 104106
Value w3822(const Call& c) { (void)c;   const Value m3_32994 = c.fn->held_()[0]; const Value z_32995 = c.fn->held_()[1];  Value q2_32997 = c[0]; 
return listed({Value((num(m3_32994) - num(get(q2_32997, NM(77), SITE(39597))))), Value(({ Value t64200 = get(q2_32997, NM(133), SITE(39598)); (num(t64200) - num(element(z_32995, 1.0))); })), Value(1.0)});
}
// function 104122
Value w3831(const Call& c) { (void)c;   Box* s2_33056 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33075 = c[0]; 
return Value((({ Value t64295 = s2_33056->v; less(t64295, get(q2_33075, NM(77), SITE(39658)), 1); }) && ({ Value t64296 = s2_33056->v; less(t64296, get(q2_33075, NM(75), SITE(39659)), 0); })));
}
// function 104144
Value w3838(const Call& c) { (void)c;   const Value u_33116 = c.fn->held_()[0];  Value q2_33123 = c[0]; 
return Value(less(u_33116, element(q2_33123, 1.0), 0));
}
// function 104566
Value w3904(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0];  Value e_33573 = c[0]; 
return ({ const Value t65216[] = {sc_33548, get(e_33573, NM(1016), SITE(40366))}; call(G.G__3464, undefined, t65216, uint32_t(2)); });
}
// function 104617
Value w3921(const Call& c) { (void)c;   const Value l_33550 = c.fn->held_()[0]; Box* I2_33587 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_33611 = c[0]; Value i_33612 = c[1]; 
double v_33613 = 1.0;
for (Walk t65260(listed({element(l_33550, double(i32(num(add(i_33612, Value(1.0)))) & i32(3.0))), element(l_33550, double(i32(num(add(i_33612, Value(3.0)))) & i32(3.0)))})); t65260.next();) { Value g_33614 = t65260.now();
if (({ bool t65263 = ({ Value t65261 = get(get(g_33614, NM(1016), SITE(40428)), NM(196), SITE(40429)); equal(t65261, I2_33587->v); }); !(t65263 == ({ Value t65262 = get(get(e_33611, NM(1016), SITE(40430)), NM(196), SITE(40431)); equal(t65262, I2_33587->v); })); })) {
(void)(v_33613 = ({ double t65265 = v_33613; Jmin(t65265, num(f3891(e_33611, g_33614, (std::fabs(({ Value t65264 = get(g_33614, NM(77), SITE(40432)); (num(t65264) - num(get(e_33611, NM(77), SITE(40433)))); })) > 0.01)))); }));
}
}
return Value((({ Value t65266 = get(get(e_33611, NM(1016), SITE(40434)), NM(196), SITE(40435)); equal(t65266, I2_33587->v); }) ? (0.5 - (0.5 * v_33613)) : (0.5 + (0.5 * v_33613))));
}
// share8 104663
Value f3949(Value e_33680, Value o_33653) { Globals& G = *now_; 
return (truthy(get(e_33680, NM(580), SITE(40563))) ? Value(0.97) : (truthy(get(o_33653, NM(47), SITE(40562))) ? ({ const Value t65346[] = {Value((1.1 - (({ Value t65347 = get(e_33680, NM(197), SITE(40560)); (num(t65347) - num(get(o_33653, NM(438), SITE(40561)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t65346, uint32_t(3)); }) : Value(0.0)));
}
Value w3949(const Call& c) { (void)c; const Value o_33653 = c.fn->held_()[0]; return Value(f3949(c[0], o_33653)); }
// near13 104720
Value f3960(Value l_33766, double v_33767) { 
return get(element(l_33766, Jround((v_33767 * (num(lengthOf(l_33766, SITE(40685))) - 1.0)))), NM(236), SITE(40686));
}
// tar5 108633
Value f4105(Value X_34974, double l_34975, Value o_34976, double w_34977, Value v_34978, Value h4_34979, double seam_34980, Value out10_34903) { if (missing(seam_34980)) seam_34980 = 0.5; 
bool whole3_34981 = (l_34975 > 9.0); double n3_34982 = (whole3_34981 ? 1.0 : ((l_34975 > 3.0) ? 3.0 : 2.0)); Value f3_34983 = listed({v_34978, Value((num(v_34978) * 0.99)), Value((num(v_34978) * 0.965))}); double e_34984 = (0.5 * (num(({ const Value t67435[] = {Value(90.0)}; call(h4_34979, undefined, t67435, uint32_t(1)); })) - 0.5)); Value at15_34985 = listed({Value(0.0)});
{ double k_34989 = 1.0;
for (; (k_34989 < n3_34982); (k_34989 = (k_34989 + 1.0))) {
(void)({ const Value t67437 = at15_34985; ({ const Value t67438[] = {Value(((l_34975 * ({ double t67440 = k_34989; (t67440 + (0.5 * (num(({ const Value t67439[] = {Value(91.0), Value(k_34989)}; call(h4_34979, undefined, t67439, uint32_t(2)); })) - 0.5))); })) / n3_34982))}; invoke(t67437, NM(2), SITE(41626), t67438, uint32_t(1)); }); });
} }
(void)({ const Value t67441 = at15_34985; ({ const Value t67442[] = {Value(l_34975)}; invoke(t67441, NM(2), SITE(41627), t67442, uint32_t(1)); }); });
Value up6_34987 = ({ const Value t67443 = at15_34985; ({ const Value t67444[] = {Value(function(w4107, "", 2, {X_34974, Value(n3_34982), Value(e_34984), o_34976, Value(whole3_34981), h4_34979, Value(w_34977)}, 2))}; invoke(t67443, NM(16), SITE(41628), t67444, uint32_t(1)); }); }); Value low9_34988 = ({ const Value t67445 = at15_34985; ({ const Value t67446[] = {Value(function(w4108, "", 2, {X_34974, Value(n3_34982), Value(e_34984), h4_34979, o_34976, Value(w_34977), Value(whole3_34981)}, 2))}; invoke(t67445, NM(16), SITE(41629), t67446, uint32_t(1)); }); });
{ double k_34996 = 0.0;
for (; (k_34996 < n3_34982); (k_34996 = (k_34996 + 1.0))) {
{
(void)({ const Value t67448 = out10_34903; ({ const Value t67449[] = {made(SHAPE(612), {listed({element(up6_34987, k_34996), element(up6_34987, (k_34996 + 1.0)), element(low9_34988, (k_34996 + 1.0)), element(low9_34988, k_34996)}), f3_34983, Value(1.0)})}; invoke(t67448, NM(2), SITE(41630), t67449, uint32_t(1)); }); });
if (!whole3_34981) {
{
(void)f4102(listed({element(up6_34987, k_34996), element(up6_34987, (k_34996 + 1.0))}), 0.06, seam_34980, 2.0, out10_34903);
(void)f4102(listed({element(low9_34988, (k_34996 + 1.0)), element(low9_34988, k_34996)}), 0.06, seam_34980, 2.0, out10_34903);
}
}
}
} }
(void)f4102(listed({element(up6_34987, n3_34982), element(low9_34988, n3_34982)}), 0.06, seam_34980, 2.0, out10_34903);
(void)f4102(listed({element(low9_34988, 0.0), element(up6_34987, 0.0)}), 0.06, seam_34980, 2.0, out10_34903);
return undefined;
}
// clear2 111388
bool f4229(Value i_35989, Value j_35990, Value box10_35983) { Globals& G = *now_; 
return less(({ const Value t69184[] = {element(element(box10_35983, i_35989), 0.0), element(element(box10_35983, i_35989), 1.0), element(element(box10_35983, j_35990), 0.0), element(element(box10_35983, j_35990), 1.0)}; call(G.cross3_3700, undefined, t69184, uint32_t(4)); }), Value(0.15), 1);
}
// meet 113450
Value f4444(Value w_37221, Value m3_37222) { Globals& G = *now_; 
Value o_37223 = ({ const Value t71272 = global(NM(50), SITE(44502)); ({ const Value t71273[] = {w_37221}; invoke(t71272, NM(1513), SITE(44503), t71273, uint32_t(1)); }); }); Value WAY5_37224 = (equal(({ Value t71275; t71275 = ({ const Value t71279 = ({ Value t71278 = G.SITES_3588; element(t71278, ({ const Value t71277 = get(m3_37222, NM(1797), SITE(44504)); truthy(t71277) ? t71277 : ({ const Value t71276[] = {w_37221}; call(G.idOf2_3598, undefined, t71276, uint32_t(1)); }); })); }); if (t71279.none()) goto L71274; get(t71279, NM(503), SITE(44505)); }); L71274: t71275; }), TX(499)) ? G.LANE4_3795 : G.STRIP2_3794); Value H0_37225 = ({ const Value t71280 = w_37221; ({ const Value t71281[] = {get(m3_37222, NM(77), SITE(44506))}; invoke(t71280, NM(40), SITE(44507), t71281, uint32_t(1)); }); }); Value a0_37226 = ({ const Value t71282 = w_37221; ({ const Value t71283[] = {get(m3_37222, NM(77), SITE(44508))}; invoke(t71282, NM(427), SITE(44509), t71283, uint32_t(1)); }); }); Value height_37228 = Value(function(w4446, "height", 1, {H0_37225, w_37221, m3_37222}, 2));
(void)({ const Value t71285 = m3_37222; Value t71284 = get(t71285, NM(1797), SITE(44510)); if (!truthy(t71284)) { t71284 = ({ const Value t71286[] = {w_37221}; call(G.idOf2_3598, undefined, t71286, uint32_t(1)); }); set(t71285, NM(1797), t71284, SITE(44511)); } t71284; });
return ({ const Value t71287 = global(NM(50), SITE(44512)); ({ const Value t71288[] = {o_37223, made(SHAPE(653), {m3_37222, ({ Value t71289 = G.SITES_3588; element(t71289, get(m3_37222, NM(1797), SITE(44513))); }), a0_37226, height_37228, Value(function(w4447, "heading", 0, {a0_37226}, 2)), Value(function(w4448, "sky", 1, {w_37221, a0_37226}, 2)), Value(function(w4449, "across", 0, {WAY5_37224}, 2)), Value(function(w4450, "z", 2, {WAY5_37224}, 2)), Value(function(w4451, "lanes", 0, {}, 2)), Value(function(w4452, "lanesEach", 0, {}, 2)), Value(function(w4453, "blind", 0, {}, 2)), Value(function(w4454, "made", 0, {}, 2)), Value(function(w4455, "wires", 0, {}, 2)), Value(function(w4456, "list", 3, {w_37221}, 2)), null, null, Value(function(w4457, "at", 2, {w_37221, height_37228, a0_37226, H0_37225, m3_37222}, 0))})}; invoke(t71287, NM(443), SITE(44514), t71288, uint32_t(2)); }); });
}
Value w4444(const Call& c) { (void)c;  return Value(f4444(c[0], c[1])); }
// dice6 114436
double f4600(double X_38196, Value side7_38191, Value sd_38067, Value n3_38193, Value free4_38065, Value sc_38059, Value z_38192, Value w_38066) { Globals& G = *now_; 
double j_38197 = (std::floor((X_38196 / 260.0)) + (less(side7_38191, Value(0.0), 1) ? G.OTHER3_3847 : 0.0));
return ((((less(({ const Value t72833[] = {sd_38067, add(Value(1773.0), n3_38193), Value(j_38197)}; call(G.hash_228, undefined, t72833, uint32_t(3)); }), Value(0.9), 1) || less(f4585(Value(X_38196), TX(2105), w_38066), Value(0.6), 0)) || !truthy(({ const Value t72834[] = {Value(X_38196), Value(24.0)}; call(free4_38065, undefined, t72834, uint32_t(2)); }))) || less(({ const Value t72835 = get(sc_38059, NM(78), SITE(45410)); ({ const Value t72836[] = {Value(X_38196), z_38192}; invoke(t72835, NM(321), SITE(45411), t72836, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t72832[] = {sd_38067, add(Value(1770.0), n3_38193), Value(j_38197)}; call(G.hash_228, undefined, t72832, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// tone 117518
Value w4653(const Call& c) { (void)c;     Value q2_38507 = c[0]; 
return q2_38507;
}
// up6 117742
double f4694(double m4_38700, Value Ol_38611, Value len2_38603) { 
return (({ Value t74242 = f4693(m4_38700, Ol_38611, len2_38603); (num(t74242) - num(f4693((m4_38700 - 12.0), Ol_38611, len2_38603))); }) / 12.0);
}
// stripes22 122063
Value f4897(Value P15_39826) { Globals& G = *now_; 
Value b_39827 = ({ const Value t75742[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3923, undefined, t75742, uint32_t(5)); });
(void)({ const Value t75743 = P15_39826; ({ const Value t75744[] = {b_39827, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t75743, NM(196), SITE(46887), t75744, uint32_t(2)); }); });
(void)({ const Value t75745[] = {P15_39826, b_39827, Value(function(w4898, "", 0, {P15_39826}, 2))}; call(G.inside10_3930, undefined, t75745, uint32_t(3)); });
(void)({ const Value t75746 = P15_39826; ({ const Value t75747[] = {b_39827, Value(0.5), TX(1477), Value(0.6)}; invoke(t75746, NM(198), SITE(46888), t75747, uint32_t(4)); }); });
return undefined;
}
// function 146953
Value w5047(const Call& c) { (void)c;   const Value k_40933 = c.fn->held_()[0];  Value a2_40934 = c[0]; Value b_40935 = c[1]; 
return Value(({ const double t78021 = ({ Value t78019 = element(a2_40934, k_40933); (num(t78019) - num(element(b_40935, k_40933))); }); truthy(t78021) ? t78021 : ({ Value t78020 = get(a2_40934, NM(1903), SITE(48350)); (num(t78020) - num(get(b_40935, NM(1903), SITE(48351)))); }); }));
}
// put7 156722
Value f5156(Value s2_41494, Value k_41495, Value x_41496) { 
(void)({ Value t79104 = ({ const Value t79102 = s2_41494; Value t79101 = get(t79102, NM(1112), SITE(49317)); if (!truthy(t79101)) { t79101 = Value(object()); set(t79102, NM(1112), t79101, SITE(49318)); } t79101; }); ({ const Value t79103 = ({ Arr* t79099 = array(2); spread(t79099, ({ const Value t79100 = element(get(s2_41494, NM(1112), SITE(49316)), k_41495); truthy(t79100) ? t79100 : Value(array()); })); t79099->push(x_41496); Value{t79099}; }); put(t79104, k_41495, t79103); t79103; }); });
return undefined;
}
// week2 158241
Value f5238(Value s2_41723, Box* begin4_41677, Box* ctx_41669, Value D10_41667, Box* CATCH_41672, Box* SPARE_41674, Box* TELL_41673, Box* FIXED_41675, Box* n3_41668) { 
(void)f5234(s2_41723, CATCH_41672, D10_41667, SPARE_41674, TELL_41673, FIXED_41675);
Value x_41724 = f5251(s2_41723, n3_41668, D10_41667);
if (truthy(({ const Value t79666 = ({ const bool t79665 = (less(get(x_41724, NM(140), SITE(49831)), Value(8.0), 3) && less(get(x_41724, NM(140), SITE(49832)), Value(18.0), 0)); !t79665 ? Value(t79665) : get(get(x_41724, NM(196), SITE(49833)), NM(74), SITE(49834)); }); !truthy(t79666) ? t79666 : Value(!truthy(get(get(x_41724, NM(196), SITE(49835)), NM(903), SITE(49836)))); }))) {
{
(void)({ const double t79667 = 1.0; set(get(x_41724, NM(196), SITE(49837)), NM(903), Value(t79667), SITE(49838)); t79667; });
(void)({ const Value t79668 = D10_41667; ({ const Value t79669[] = {s2_41723, TX(3029)}; invoke(t79668, NM(495), SITE(49839), t79669, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5238(const Call& c) { (void)c; Box* begin4_41677 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_41669 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41667 = c.fn->held_()[2]; Box* CATCH_41672 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_41674 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_41673 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_41675 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_41668 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5238(c[0], begin4_41677, ctx_41669, D10_41667, CATCH_41672, SPARE_41674, TELL_41673, FIXED_41675, n3_41668)); }
// waiting 158129
Value f5256(Value s2_41773, Box* n3_41668, Box* ctx_41669, Value D10_41667) { Globals& G = *now_; 
if ((!truthy(get(s2_41773, NM(2047), SITE(49967))) || (f5250(s2_41773, D10_41667) < 1.0))) {
return null;
}
Value x_41774 = f5251(s2_41773, n3_41668, D10_41667); Value p_41775 = ({ const bool t79778 = less(get(x_41774, NM(140), SITE(49968)), Value(18.0), 0); !t79778 ? Value(t79778) : get(get(s2_41773, NM(2047), SITE(49969)), NM(463), SITE(49970)); }); Value k_41776 = ({ const Value t79779 = G.ORDER2_4922; ({ const Value t79780[] = {Value(function(w5257, "", 1, {p_41775, x_41774}, 2))}; invoke(t79779, NM(370), SITE(49971), t79780, uint32_t(1)); }); });
return ({ const Value t79781 = k_41776; truthy(t79781) ? t79781 : null; });
}
Value w5256(const Call& c) { (void)c; Box* n3_41668 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_41669 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41667 = c.fn->held_()[2]; return Value(f5256(c[0], n3_41668, ctx_41669, D10_41667)); }
// function 159173
Value w5354(const Call& c) { (void)c;     Value x_42106 = c[0]; Value y_42107 = c[1]; 
return Value(({ double t80852 = f5286(x_42106, undefined, undefined); (t80852 - f5286(y_42107, undefined, undefined)); }));
}
// function 160530
Value w5416(const Call& c) { Globals& G = *now_; (void)c;     Value m3_42329 = c[0]; Value x_42330 = c[1]; 
return Value((num(m3_42329) / ({ Value t81661 = ((equal(get(({ Value t81658 = G.FAULTS_4974; element(t81658, get(x_42330, NM(196), SITE(51646))); }), NM(1836), SITE(51647)), TX(2796)) || equal(get(({ Value t81659 = G.FAULTS_4974; element(t81659, get(x_42330, NM(196), SITE(51648))); }), NM(1836), SITE(51649)), TX(2797))) ? get(({ Value t81657 = G.FAULTS_4974; element(t81657, get(x_42330, NM(196), SITE(51644))); }), NM(500), SITE(51645)) : Value(1.0)); Jpow(num(t81661), (3.0 * num(({ const Value t81660 = get(x_42330, NM(251), SITE(51650)); !t81660.none() ? t81660 : Value(1.0); })))); })));
}
// moveLine 161551
Value f5516(Value s2_42647) { Globals& G = *now_; 
if (truthy(({ const bool t83113 = !truthy(get(s2_42647, NM(2047), SITE(53160))); t83113 ? Value(t83113) : get(get(s2_42647, NM(2047), SITE(53161)), NM(48), SITE(53162)); }))) {
return undefined;
}
(void)({ Value t83116 = get(s2_42647, NM(2047), SITE(53163)); ({ const Value t83115 = ({ const Value t83114[] = {s2_42647}; call(G.stamp2_5055, undefined, t83114, uint32_t(1)); }); set(t83116, NM(48), t83115, SITE(53164)); t83115; }); });

for (Walk t83117(({ Arr* t83118 = array(3); spread(t83118, get(s2_42647, NM(1417), SITE(53165))); t83118->push(get(s2_42647, NM(2090), SITE(53166))); spread(t83118, ({ const Value t83119 = get(s2_42647, NM(1782), SITE(53167)); ({ const Value t83120[] = {Value(function(w5518, "", 1, {}, 2))}; invoke(t83119, NM(16), SITE(53168), t83120, uint32_t(1)); }); })); Value{t83118}; })); t83117.next();) { Value c2_42651 = t83117.now();
if (truthy(c2_42651)) {
{
(void)({ const double t83121 = 1.0; set(c2_42651, NM(90), Value(t83121), SITE(53169)); t83121; });
for (Walk t83122(get(c2_42651, NM(1977), SITE(53170))); t83122.next();) { Value l_42652 = t83122.now();
if (equal(get(l_42652, NM(232), SITE(53171)), Value(2.0))) {
{
if (equal(get(l_42652, NM(251), SITE(53172)), TX(3723))) {
(void)eraseName(l_42652, NM(251));
} else {
if (!truthy(get(l_42652, NM(251), SITE(53173)))) {
(void)({ const Value t83125 = ({ const Value t83123[] = {({ Value t83124 = get(l_42652, NM(2115), SITE(53174)); add(t83124, Value(f5517(get(c2_42651, NM(135), SITE(53175))))); })}; call(G.r3_4939, undefined, t83123, uint32_t(1)); }); set(l_42652, NM(2115), t83125, SITE(53176)); t83125; });
}
}
}
}
}
}
}
}
for (Keys t83126(get(s2_42647, NM(344), SITE(53177))); t83126.next();) { Value i_42653 = t83126.now();
(void)({ Value t83130 = get(s2_42647, NM(344), SITE(53179)); ({ const Value t83129 = ({ const Value t83127[] = {({ Value t83128 = element(get(s2_42647, NM(344), SITE(53178)), i_42653); add(t83128, Value(f5517(i_42653))); })}; call(G.r3_4939, undefined, t83127, uint32_t(1)); }); put(t83130, i_42653, t83129); t83129; }); });
}
(void)({ Value t83133 = get(s2_42647, NM(1977), SITE(53182)); ({ const Value t83132 = ({ Obj* t83131 = object(1); copyInto(t83131, get(get(s2_42647, NM(1977), SITE(53180)), NM(2070), SITE(53181))); Value{t83131}; }); set(t83133, NM(1097), t83132, SITE(53183)); t83132; }); });
(void)({ Value t83135 = get(s2_42647, NM(1977), SITE(53184)); ({ const Value t83134 = Value(object()); set(t83135, NM(2070), t83134, SITE(53185)); t83134; }); });
return undefined;
}
Value w5516(const Call& c) { (void)c;  return Value(f5516(c[0])); }
// function 162326
Value w5557(const Call& c) { (void)c;   const Value s2_42816 = c.fn->held_()[0];  Value p2_42863 = c[0]; 
(void)({ const Value t83616 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t83617[] = {Value(function(w5558, "", 2, {p2_42863, s2_42816}, 2))}; invoke(t83616, NM(21), SITE(53470), t83617, uint32_t(1)); }); });
return undefined;
}
// function 163761
Value w5694(const Call& c) { (void)c;   const Value s2_43216 = c.fn->held_()[0];  Value p2_43319 = c[0]; 
(void)({ const Value t84636 = p2_43319; ({ const Value t84637[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t84636, NM(330), SITE(54078), t84637, uint32_t(3)); }); });
{ double r_43320 = 0.0;
for (; (r_43320 < 5.0); (r_43320 = (r_43320 + 1.0))) {
{ double c2_43321 = 0.0;
for (; ({ double t84640 = c2_43321; (t84640 < (6.0 - double(i32(r_43320) & i32(1.0)))); }); (c2_43321 = (c2_43321 + 1.0))) {
if (({ double t84643 = ({ double t84641 = (r_43320 * 6.0); (t84641 + c2_43321); }); (t84643 < (28.0 - num(({ const Value t84642 = get(s2_43216, NM(2133), SITE(54079)); truthy(t84642) ? t84642 : Value(0.0); })))); })) {
(void)({ const Value t84644 = p2_43319; ({ const Value t84645[] = {Value(({ double t84646 = (0.07 + (c2_43321 * 0.122)); (t84646 + (truthy(double(i32(r_43320) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_43320 * 0.105))), Value(0.058), ({ Value t84648 = listed({TX(4095), TX(4096), TX(4097)}); element(t84648, Jmod(({ double t84647 = r_43320; (t84647 + c2_43321); }), 3.0)); }), TX(4098), Value(0.014)}; invoke(t84644, NM(137), SITE(54080), t84645, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 164517
Value w5748(const Call& c) { Globals& G = *now_; (void)c;   const double W9_43515 = num(c.fn->held_()[0]); const Value dim15_43503 = c.fn->held_()[1]; const Value D10_43501 = c.fn->held_()[2]; const Value R4_43500 = c.fn->held_()[3]; const bool sn_43507 = truthy(c.fn->held_()[4]); const Value d_43502 = c.fn->held_()[5];  Value p2_43538 = c[0]; 
double E2_43539 = 2.62; double top3_43540 = (E2_43539 + (W9_43515 * 0.36));
(void)({ const Value t85121 = p2_43538; ({ const Value t85122[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_43515), Value(0.0)}), listed({Value(W9_43515), Value(E2_43539)}), listed({Value((W9_43515 / 2.0)), Value(top3_43540)}), listed({Value(0.0), Value(E2_43539)})}), ({ const Value t85123[] = {get(D10_43501, NM(356), SITE(54353))}; call(dim15_43503, undefined, t85123, uint32_t(1)); })}; invoke(t85121, NM(236), SITE(54354), t85122, uint32_t(2)); }); });
(void)({ const Value t85124 = get(p2_43538, NM(7), SITE(54355)); invoke(t85124, NM(31), SITE(54356), nullptr, uint32_t(0)); });
(void)({ const Value t85125 = get(p2_43538, NM(7), SITE(54357)); invoke(t85125, NM(174), SITE(54358), nullptr, uint32_t(0)); });
(void)({ const Value t85126 = get(p2_43538, NM(7), SITE(54359)); ({ const Value t85127[] = {Value(0.0), Value(0.0)}; invoke(t85126, NM(181), SITE(54360), t85127, uint32_t(2)); }); });
(void)({ const Value t85128 = get(p2_43538, NM(7), SITE(54361)); ({ const Value t85129[] = {Value(W9_43515), Value(0.0)}; invoke(t85128, NM(180), SITE(54362), t85129, uint32_t(2)); }); });
(void)({ const Value t85130 = get(p2_43538, NM(7), SITE(54363)); ({ const Value t85131[] = {Value(W9_43515), Value(E2_43539)}; invoke(t85130, NM(180), SITE(54364), t85131, uint32_t(2)); }); });
(void)({ const Value t85132 = get(p2_43538, NM(7), SITE(54365)); ({ const Value t85133[] = {Value((W9_43515 / 2.0)), Value(top3_43540)}; invoke(t85132, NM(180), SITE(54366), t85133, uint32_t(2)); }); });
(void)({ const Value t85134 = get(p2_43538, NM(7), SITE(54367)); ({ const Value t85135[] = {Value(0.0), Value(E2_43539)}; invoke(t85134, NM(180), SITE(54368), t85135, uint32_t(2)); }); });
(void)({ const Value t85136 = get(p2_43538, NM(7), SITE(54369)); invoke(t85136, NM(179), SITE(54370), nullptr, uint32_t(0)); });
(void)({ const Value t85137 = get(p2_43538, NM(7), SITE(54371)); invoke(t85137, NM(305), SITE(54372), nullptr, uint32_t(0)); });
if (truthy(get(D10_43501, NM(2278), SITE(54373)))) {
{
{ double r_43544 = 0.0;
for (; (r_43544 < 58.0); (r_43544 = (r_43544 + 1.0))) {
{ double c2_43545 = (-1.0);
for (; (c2_43545 < (W9_43515 / 0.22)); (c2_43545 = (c2_43545 + 1.0))) {
if (less(call(R4_43500, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_43546 = ({ double t85140 = (c2_43545 * 0.22); (t85140 + (truthy(double(i32(r_43544) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_43547 = ({ const Value t85141[] = {Value(q2_43546), Value(0.0), Value(W9_43515)}; call(G.clamp38_5352, undefined, t85141, uint32_t(3)); }); Value e_43548 = ({ const Value t85142[] = {Value((q2_43546 + 0.21)), Value(0.0), Value(W9_43515)}; call(G.clamp38_5352, undefined, t85142, uint32_t(3)); });
if (less(e_43548, l_43547, 1)) {
(void)({ const Value t85143 = p2_43538; ({ const Value t85144[] = {l_43547, Value((r_43544 * 0.075)), Value((num(e_43548) - num(l_43547))), Value(0.068), ({ const Value t85145[] = {({ const Value t85146[] = {({ const Value t85147[] = {get(D10_43501, NM(356), SITE(54374))}; call(G.hex12_5362, undefined, t85147, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R4_43500, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc16_5360, undefined, t85146, uint32_t(3)); })}; call(dim15_43503, undefined, t85145, uint32_t(1)); }), Value(0.0)}; invoke(t85143, NM(152), SITE(54375), t85144, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_43549 = 0.0;
for (; (n3_43549 < (W9_43515 * 300.0)); (n3_43549 = (n3_43549 + 1.0))) {
(void)({ const Value t85149 = p2_43538; ({ const Value t85150[] = {Value((num(call(R4_43500, undefined, nullptr, uint32_t(0))) * W9_43515)), Value((num(call(R4_43500, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t85151[] = {({ const Value t85152[] = {({ const Value t85153[] = {get(D10_43501, NM(356), SITE(54376))}; call(G.hex12_5362, undefined, t85153, uint32_t(1)); }), (less(call(R4_43500, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc16_5360, undefined, t85152, uint32_t(3)); }), Value(0.6)}; call(dim15_43503, undefined, t85151, uint32_t(2)); }), Value(0.0)}; invoke(t85149, NM(152), SITE(54377), t85150, uint32_t(6)); }); });
} }
}
(void)({ const Value t85154 = p2_43538; ({ const Value t85155[] = {Value(0.0), Value(0.0), Value(W9_43515), Value(0.26), ({ const Value t85156[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_43503, undefined, t85156, uint32_t(1)); })}; invoke(t85154, NM(152), SITE(54378), t85155, uint32_t(5)); }); });
(void)({ const Value t85157 = get(p2_43538, NM(7), SITE(54379)); invoke(t85157, NM(38), SITE(54380), nullptr, uint32_t(0)); });
(void)({ const Value t85158 = p2_43538; ({ const Value t85159[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_43539), ({ const Value t85160[] = {get(D10_43501, NM(1086), SITE(54381))}; call(dim15_43503, undefined, t85160, uint32_t(1)); }), Value(0.0)}; invoke(t85158, NM(152), SITE(54382), t85159, uint32_t(6)); }); });
(void)({ const Value t85161 = p2_43538; ({ const Value t85162[] = {Value((W9_43515 - 0.05)), Value(0.0), Value(0.08), Value(E2_43539), ({ const Value t85163[] = {get(D10_43501, NM(1086), SITE(54383))}; call(dim15_43503, undefined, t85163, uint32_t(1)); }), Value(0.0)}; invoke(t85161, NM(152), SITE(54384), t85162, uint32_t(6)); }); });
for (Walk t85164(listed({Value(0.0), Value(1.0)})); t85164.next();) { Value u_43550 = t85164.now();
{

(void)({ const Value t85165 = p2_43538; ({ const Value t85166[] = {listed({listed({Value(f5750((-0.32), u_43550, W9_43515)), Value((E2_43539 - 0.26))}), listed({Value(f5750((W9_43515 / 2.0), u_43550, W9_43515)), Value((top3_43540 + 0.06))}), listed({Value(f5750((W9_43515 / 2.0), u_43550, W9_43515)), Value((top3_43540 + 0.3))}), listed({Value(f5750((-0.32), u_43550, W9_43515)), Value((E2_43539 - 0.02))})}), ({ const Value t85167[] = {get(D10_43501, NM(1086), SITE(54385))}; call(dim15_43503, undefined, t85167, uint32_t(1)); })}; invoke(t85165, NM(236), SITE(54386), t85166, uint32_t(2)); }); });
(void)({ const Value t85168 = p2_43538; ({ const Value t85169[] = {listed({listed({Value(f5750((-0.36), u_43550, W9_43515)), Value((E2_43539 - 0.03))}), listed({Value(f5750((W9_43515 / 2.0), u_43550, W9_43515)), Value((top3_43540 + 0.29))}), listed({Value(f5750((W9_43515 / 2.0), u_43550, W9_43515)), Value((top3_43540 + 0.4))}), listed({Value(f5750((-0.4), u_43550, W9_43515)), Value((E2_43539 + 0.05))})}), ({ const Value t85170[] = {(sn_43507 ? TX(4114) : ({ const Value t85171 = get(D10_43501, NM(264), SITE(54387)); truthy(t85171) ? t85171 : TX(4149); }))}; call(dim15_43503, undefined, t85170, uint32_t(1)); })}; invoke(t85168, NM(236), SITE(54388), t85169, uint32_t(2)); }); });
}
}
(void)({ const Value t85172 = p2_43538; ({ const Value t85173[] = {listed({listed({Value((W9_43515 - 0.26)), Value(0.1)}), listed({Value((W9_43515 - 0.26)), Value((E2_43539 - 0.1))}), listed({Value((W9_43515 + 0.16)), Value((E2_43539 - 0.02))})}), ({ const Value t85174[] = {TX(4150)}; call(dim15_43503, undefined, t85174, uint32_t(1)); }), Value(0.07)}; invoke(t85172, NM(270), SITE(54389), t85173, uint32_t(3)); }); });
(void)({ const Value t85175 = p2_43538; ({ const Value t85176[] = {listed({listed({Value((W9_43515 - 0.26)), Value(0.12)}), listed({Value((W9_43515 - 0.1)), Value(0.04)})}), ({ const Value t85177[] = {TX(4150)}; call(dim15_43503, undefined, t85177, uint32_t(1)); }), Value(0.07)}; invoke(t85175, NM(270), SITE(54390), t85176, uint32_t(3)); }); });
for (Walk t85178(listed({Value(0.8), Value(2.0)})); t85178.next();) { Value y_43553 = t85178.now();
(void)({ const Value t85179 = p2_43538; ({ const Value t85180[] = {Value((W9_43515 - 0.31)), y_43553, Value(0.1), Value(0.04), ({ const Value t85181[] = {TX(4151)}; call(dim15_43503, undefined, t85181, uint32_t(1)); }), Value(0.0)}; invoke(t85179, NM(152), SITE(54391), t85180, uint32_t(6)); }); });
}
(void)({ const Value t85182 = p2_43538; ({ const Value t85183[] = {Value((W9_43515 / 2.0)), Value(3.05), Value(function(w5751, "", 1, {dim15_43503, D10_43501, d_43502}, 2))}; invoke(t85182, NM(447), SITE(54392), t85183, uint32_t(3)); }); });
return undefined;
}
// function 164598
Value w5759(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43503 = c.fn->held_()[0];  Value p2_43573 = c[0]; 
(void)({ const Value t85274 = p2_43573; ({ const Value t85275[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU73_5351), ({ const Value t85276[] = {TX(4155)}; call(dim15_43503, undefined, t85276, uint32_t(1)); }), Value(0.02)}; invoke(t85274, NM(190), SITE(54434), t85275, uint32_t(7)); }); });
(void)({ const Value t85277 = p2_43573; ({ const Value t85278[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t85279[] = {TX(4155)}; call(dim15_43503, undefined, t85279, uint32_t(1)); }), Value(0.02)}; invoke(t85277, NM(198), SITE(54435), t85278, uint32_t(3)); }); });
return undefined;
}
// function 164727
Value w5776(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0];  Value p2_43613 = c[0]; 
(void)({ const Value t85518 = p2_43613; ({ const Value t85519[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t85518, NM(330), SITE(54520), t85519, uint32_t(3)); }); });
(void)({ const Value t85520 = p2_43613; ({ const Value t85521[] = {TX(4214), ({ const Value t85522[] = {TX(4215)}; call(dim15_43503, undefined, t85522, uint32_t(1)); })}; invoke(t85520, NM(232), SITE(54521), t85521, uint32_t(2)); }); });
(void)({ const Value t85523 = p2_43613; ({ const Value t85524[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t85525[] = {TX(4216)}; call(dim15_43503, undefined, t85525, uint32_t(1)); })}; invoke(t85523, NM(137), SITE(54522), t85524, uint32_t(4)); }); });
(void)({ const Value t85526 = p2_43613; ({ const Value t85527[] = {TX(4217), ({ const Value t85528[] = {TX(3729)}; call(dim15_43503, undefined, t85528, uint32_t(1)); })}; invoke(t85526, NM(232), SITE(54523), t85527, uint32_t(2)); }); });
(void)({ const Value t85529 = p2_43613; ({ const Value t85530[] = {TX(4218), ({ const Value t85531[] = {TX(4219)}; call(dim15_43503, undefined, t85531, uint32_t(1)); })}; invoke(t85529, NM(232), SITE(54524), t85530, uint32_t(2)); }); });
(void)({ const Value t85532 = p2_43613; ({ const Value t85533[] = {Value(0.22), Value(0.08), Value(function(w5777, "", 1, {dim15_43503}, 2)), Value(0.3)}; invoke(t85532, NM(447), SITE(54525), t85533, uint32_t(4)); }); });
return undefined;
}
// function 166480
Value w5872(const Call& c) { (void)c;   const Value t_43889 = c.fn->held_()[0]; const Value X_43884 = c.fn->held_()[1]; const Value u_43890 = c.fn->held_()[2];  Value p_43894 = c[0]; 
if (less(t_43889, Value(12.9), 1)) {
(void)({ const Value t86404 = p_43894; ({ const Value t86405[] = {add(X_43884, Value(1.35)), Value(0.0), Value(function(w5873, "", 1, {}, 2))}; invoke(t86404, NM(447), SITE(54997), t86405, uint32_t(3)); }); });
} else {
(void)({ const Value t86406 = p_43894; ({ const Value t86407[] = {X_43884, Value(0.122), Value(function(w5874, "", 1, {u_43890, t_43889}, 2))}; invoke(t86406, NM(447), SITE(54998), t86407, uint32_t(3)); }); });
}
return undefined;
}
// function 166523
Value w5890(const Call& c) { (void)c;   const Value u_43918 = c.fn->held_()[0]; const Value t_43917 = c.fn->held_()[1];  Value p2_43924 = c[0]; 
return f5864(p2_43924, Value(0.62), Value(1.42), u_43918, 0.98, 0.95, t_43917);
}
// x 166568
double f5901(double t_43952, double run9_43944, double t1_43943) { Globals& G = *now_; 
return ((-run9_43944) * ({ double t86627 = (1.0 - (num(({ const Value t86625[] = {Value(t_43952), Value(0.0), Value(t1_43943)}; call(G.S19_5425, undefined, t86625, uint32_t(3)); })) * 0.25)); (t86627 - (0.75 * num(({ const Value t86626[] = {Value((t_43952 / t1_43943))}; call(G.clamp40_5421, undefined, t86626, uint32_t(1)); })))); }));
}
// function 166705
Value w5924(const Call& c) { (void)c;   const double j_44032 = num(c.fn->held_()[0]);  Value p2_44036 = c[0]; 
{ double n3_44037 = 0.0;
for (; (n3_44037 < 3.0); (n3_44037 = (n3_44037 + 1.0))) {
(void)({ const Value t86760 = p2_44036; ({ const Value t86761[] = {Value(0.0), Value(((0.1 + (n3_44037 * 0.08)) + j_44032)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4447), Value((0.3 - (n3_44037 * 0.08))), TX(21)}), Value(0.012)}; invoke(t86760, NM(190), SITE(55204), t86761, uint32_t(7)); }); });
} }
return undefined;
}
// view 166759
Value w5939(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44079 = c.fn->held_()[0]; const double mid5_44083 = num(c.fn->held_()[1]);  Value t_44087 = c[0]; 
return (truthy(({ const Value t86811[] = {t_44087, Value(8.6), Value(10.6)}; call(G.on6_5426, undefined, t86811, uint32_t(3)); })) ? listed({add(get(G17_44079, NM(561), SITE(55258)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid5_44083), Value(1.1), ({ const Value t86809[] = {Value(1.2), Value(1.32), ({ const Value t86810[] = {t_44087, Value(4.0), Value(5.4)}; call(G.S19_5425, undefined, t86810, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86809, uint32_t(3)); })}));
}
// function 166876
Value w5989(const Call& c) { (void)c;     Value p3_44233 = c[0]; 
return ({ const Value t87051 = p3_44233; ({ const Value t87052[] = {Value(0.0), Value(0.28), Value(function(w5990, "", 1, {}, 2))}; invoke(t87051, NM(447), SITE(55433), t87052, uint32_t(3)); }); });
}
// function 169914
Value w6189(const Call& c) { (void)c;     Value a3_45041 = c[0]; Value b2_45042 = c[1]; 
return Value(({ Value t88520 = element(a3_45041, 1.0); (num(t88520) - num(element(b2_45042, 1.0))); }));
}
// function 170324
Value w6261(const Call& c) { Globals& G = *now_; (void)c;   const Value table10_45312 = c.fn->held_()[0]; const Value t_45315 = c.fn->held_()[1]; const double B13_45311 = num(c.fn->held_()[2]); const Value d_45304 = c.fn->held_()[3]; const Value pour_45316 = c.fn->held_()[4]; const bool late3_45317 = truthy(c.fn->held_()[5]);  Value p_45332 = c[0]; 
(void)({ const Value t88970 = p_45332; ({ const Value t88971[] = {table10_45312, Value(0.0), Value(function(w6262, "", 1, {t_45315, Value(B13_45311), d_45304}, 2))}; invoke(t88970, NM(447), SITE(56706), t88971, uint32_t(3)); }); });
Value q2_45333 = (truthy(pour_45316) ? listed({add(table10_45312, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_45317 ? null : listed({add(table10_45312, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_45333)) {
(void)({ const Value t88972 = p_45332; ({ const Value t88973[] = {element(q2_45333, 0.0), element(q2_45333, 1.0), Value(function(w6265, "", 1, {}, 2)), element(q2_45333, 2.0)}; invoke(t88972, NM(447), SITE(56707), t88973, uint32_t(4)); }); });
}
if (truthy(({ const Value t88974[] = {t_45315, Value((B13_45311 + 0.9)), Value((B13_45311 + 3.0))}; call(G.on11_5596, undefined, t88974, uint32_t(3)); }))) {
(void)({ const Value t88975 = p_45332; ({ const Value t88976[] = {listed({listed({add(table10_45312, Value(0.06)), Value(1.33)}), listed({add(table10_45312, Value(0.03)), Value(1.12)}), listed({add(table10_45312, Value(0.02)), Value(0.95)})}), TX(4652), Value(0.012)}; invoke(t88975, NM(198), SITE(56708), t88976, uint32_t(3)); }); });
}
return undefined;
}
// describe 178281
Value f6314(Value i_45559, Value mode_45560) { Globals& G = *now_; 
Value c2_45561 = element(G.cars5_5899, i_45559); Value v_45562 = element(c2_45561, (equal(mode_45560, TX(38)) ? TX(38) : TX(4781))); Value t_45563 = ({ const Value t89575[] = {i_45559}; call(G.tuneOf_5929, undefined, t89575, uint32_t(1)); }); Value tuned_45564 = ({ const Value t89576[] = {i_45559}; call(G.curveOf_5930, undefined, t89576, uint32_t(1)); }); Value d_45565 = ({ const Value t89577 = tuned_45564; truthy(t89577) ? t89577 : get(c2_45561, NM(1987), SITE(57170)); }); double grow3_45566 = ({ Value t89578 = (equal(get(v_45562, NM(2084), SITE(57172)), TX(927)) ? Value(1.0) : get(t_45563, NM(1978), SITE(57171))); (num(t89578) * num(add(Value(1.0), get(t_45563, NM(2114), SITE(57173))))); });
Value ratio_45567 = ({ const Value t89579 = get(v_45562, NM(1926), SITE(57174)); ({ const Value t89580[] = {Value(function(w6315, "", 2, {t_45563}, 2))}; invoke(t89579, NM(16), SITE(57175), t89580, uint32_t(1)); }); }); double kw_45568 = num(({ const Value t89581 = global(NM(14), SITE(57176)); ({ Arr* t89582 = array(1); spread(t89582, ({ const Value t89583 = get(d_45565, NM(0), SITE(57177)); ({ const Value t89584[] = {Value(function(w6316, "", 2, {d_45565}, 2))}; invoke(t89583, NM(16), SITE(57178), t89584, uint32_t(1)); }); })); const Value t89582r = invoke(t89581, NM(303), SITE(57179), t89582->a, uint32_t(t89582->n)); keep(t89582); t89582r; }); })); double nm_45569 = num(({ const Value t89585 = global(NM(14), SITE(57180)); ({ Arr* t89586 = array(1); spread(t89586, get(d_45565, NM(1), SITE(57181))); const Value t89586r = invoke(t89585, NM(303), SITE(57182), t89586->a, uint32_t(t89586->n)); keep(t89586); t89586r; }); }));
return ({ Obj* t89587 = object(15); t89587->put(NM(135), i_45559); copyInto(t89587, v_45562); t89587->put(NM(64), (truthy(get(G.S36_5921, NM(1834), SITE(57187))) ? ({ const Value t89588 = get(get(get(G.S36_5921, NM(1834), SITE(57183)), NM(957), SITE(57184)), NM(64), SITE(57185)); truthy(t89588) ? t89588 : get(v_45562, NM(64), SITE(57186)); }) : ({ const Value t89589[] = {c2_45561}; call(G.called_4669, undefined, t89589, uint32_t(1)); }))); t89587->put(NM(1468), Value(equal(mode_45560, TX(2243)))); t89587->put(NM(2180), t_45563); t89587->put(NM(1926), ratio_45567); t89587->put(NM(2362), ({ Value t89590 = get(v_45562, NM(1906), SITE(57188)); f1(d_45565, ratio_45567, t89590, get(t_45563, NM(1907), SITE(57189))); })); t89587->put(NM(2363), Value((({ double t89591 = (kw_45568 * num(add(Value(1.0), get(t_45563, NM(2114), SITE(57190))))); Jmax(t89591, num(get(c2_45561, NM(1903), SITE(57191)))); }) * 1.2))); t89587->put(NM(2364), Value((({ double t89592 = (nm_45569 * num(add(Value(1.0), get(t_45563, NM(2114), SITE(57192))))); Jmax(t89592, num(get(c2_45561, NM(1), SITE(57193)))); }) * 1.2))); t89587->put(NM(2365), Value(((num(({ const Value t89593 = global(NM(14), SITE(57194)); ({ Arr* t89594 = array(1); spread(t89594, get(get(c2_45561, NM(1987), SITE(57195)), NM(2366), SITE(57196))); const Value t89594r = invoke(t89593, NM(303), SITE(57197), t89594->a, uint32_t(t89594->n)); keep(t89594); t89594r; }); })) * 1.5) * grow3_45566))); t89587->put(NM(2367), Value((equal(mode_45560, TX(38)) ? (num(get(({ Value t89595 = get(c2_45561, NM(1360), SITE(57198)); element(t89595, get(G.S36_5921, NM(1360), SITE(57199))); }), NM(1923), SITE(57200))) * 1.25) : ({ double t89598 = (num(get(v_45562, NM(1912), SITE(57201))) * 1.05); Jmax(Jmax(60.0, t89598), num((less(i_45559, Value((-10.0)), 0) ? get(({ const Value t89596 = get(c2_45561, NM(1360), SITE(57202)); ({ const Value t89597[] = {Value((-1.0))}; invoke(t89596, NM(53), SITE(57203), t89597, uint32_t(1)); }); }), NM(1923), SITE(57204)) : Value(0.0)))); })))); t89587->put(NM(1987), get(c2_45561, NM(1987), SITE(57205))); t89587->put(NM(2368), tuned_45564); t89587->put(NM(536), ({ const Value t89599[] = {v_45562}; call(G.tankOf_27, undefined, t89599, uint32_t(1)); })); t89587->put(NM(1459), ({ const Value t89600[] = {i_45559}; call(G.track2_5926, undefined, t89600, uint32_t(1)); })); Value{t89587}; });
}
Value w6314(const Call& c) { (void)c;  return Value(f6314(c[0], c[1])); }
// called2 178792
Value f6337(Value et_45627, Value v_45628) { Globals& G = *now_; 
Value t_45629 = get(G.host3_5902, NM(966), SITE(57580)); Value rv_45630 = get(G.S36_5921, NM(2398), SITE(57581)); Value mine5_45631 = add(get(t_45629, NM(1496), SITE(57582)), et_45627); Value b_45632 = ({ const Value t89886[] = {get(G.S36_5921, NM(135), SITE(57583))}; call(G.best_5951, undefined, t89886, uint32_t(1)); }); bool foul_45633 = less(get(t_45629, NM(1805), SITE(57584)), Value(0.0), 1); Value won_45634 = (truthy(({ Value t89892; t89892 = get(({ const Value t89893 = get(G.S36_5921, NM(1834), SITE(57587)); if (t89893.none()) goto L89891; get(t89893, NM(351), SITE(57588)); }), NM(2046), SITE(57589)); L89891: t89892; })) ? ({ const Value t89887 = G.runs4_6175; ({ const Value t89888[] = {({ const Value t89889 = G.runs4_6175; ({ const Value t89890[] = {t_45629}; invoke(t89889, NM(2404), SITE(57585), t89890, uint32_t(1)); }); })}; invoke(t89887, NM(2071), SITE(57586), t89888, uint32_t(1)); }); }) : null); Value d_45635 = (truthy(won_45634) ? Value(({ double t89894 = (truthy(get(won_45634, NM(284), SITE(57590))) ? 1.0 : (-1.0)); (t89894 * num((equal(get(won_45634, NM(2118), SITE(57592)), TX(553)) ? get(won_45634, NM(2119), SITE(57591)) : Value(0.5)))); })) : (truthy(({ const Value t89895 = rv_45630; !truthy(t89895) ? t89895 : Value(!looseEqual(get(rv_45630, NM(485), SITE(57594)), null)); })) ? Value((num(get(rv_45630, NM(485), SITE(57593))) - num(mine5_45631))) : null)); bool rec_45636 = ((!foul_45633 && !truthy(get(get(G.S36_5921, NM(351), SITE(57595)), NM(508), SITE(57596)))) && (!truthy(b_45632) || less(et_45627, get(b_45632, NM(2115), SITE(57597)), 0))); Value out10_45637 = Value(array());
if (truthy(({ const Value t89897 = ({ const bool t89896 = !foul_45633; t89896 ? Value(t89896) : won_45634; }); !truthy(t89897) ? t89897 : Value(!looseEqual(d_45635, null)); }))) {
{
if (((std::fabs(num(d_45635)) < 0.06) && !foul_45633)) {
(void)({ const Value t89898 = out10_45637; ({ const Value t89899[] = {TX(661), Value(0.1)}; invoke(t89898, NM(2), SITE(57598), t89899, uint32_t(2)); }); });
}
(void)({ const Value t89900 = out10_45637; ({ const Value t89901[] = {add((less(d_45635, Value(0.0), 1) ? TX(1457) : TX(4798)), ((std::fabs(num(d_45635)) < 0.06) ? TX(4799) : ((std::fabs(num(d_45635)) > 1.5) ? TX(3514) : TX(2)))), Value(0.12)}; invoke(t89900, NM(2), SITE(57599), t89901, uint32_t(2)); }); });
}
} else {
if ((foul_45633 && !looseEqual(d_45635, null))) {
(void)({ const Value t89902 = out10_45637; ({ const Value t89903[] = {TX(4798), Value(0.12)}; invoke(t89902, NM(2), SITE(57600), t89903, uint32_t(2)); }); });
} else {
if (!foul_45633) {
(void)({ const Value t89904 = out10_45637; ({ const Value t89905[] = {TX(4800), Value(0.15)}; invoke(t89904, NM(2), SITE(57601), t89905, uint32_t(2)); }); });
}
}
}
(void)({ const Value t89906 = out10_45637; ({ const Value t89907[] = {({ const Value t89908 = G.pa_5903; ({ const Value t89909[] = {et_45627, v_45628, Value((less(d_45635, Value(0.0), 1) || (rec_45636 && !!truthy(b_45632)))), Value((less(d_45635, Value(0.0), 0) && !truthy(({ const bool t89910 = rec_45636; !t89910 ? Value(t89910) : b_45632; }))))}; invoke(t89908, NM(2405), SITE(57602), t89909, uint32_t(4)); }); })}; invoke(t89906, NM(2), SITE(57603), t89907, uint32_t(1)); }); });
if (truthy(({ const bool t89911 = rec_45636; !t89911 ? Value(t89911) : b_45632; }))) {
(void)({ const Value t89912 = out10_45637; ({ const Value t89913[] = {Value(0.2), TX(3270)}; invoke(t89912, NM(2), SITE(57604), t89913, uint32_t(2)); }); });
}
(void)({ const Value t89914 = G.pa_5903; ({ const Value t89915[] = {Value(2.0), out10_45637}; invoke(t89914, NM(994), SITE(57605), t89915, uint32_t(2)); }); });
if (((!foul_45633 && !truthy(get(get(G.S36_5921, NM(351), SITE(57606)), NM(508), SITE(57607)))) && less(et_45627, Value((num(get(({ Value t89917 = get(({ Value t89916 = G.cars5_5899; element(t89916, get(G.S36_5921, NM(135), SITE(57608))); }), NM(1360), SITE(57609)); element(t89917, get(G.S36_5921, NM(1360), SITE(57610))); }), NM(1922), SITE(57611))) * 1.35)), 1))) {
(void)({ const Value t89918 = G.pa_5903; ({ const Value t89919[] = {Value(0.0), Value(0.3), TX(4801)}; invoke(t89918, NM(994), SITE(57612), t89919, uint32_t(3)); }); });
}
(void)({ const Value t89920 = G.stand7_5904; ({ const Value t89921[] = {TX(4802), made(SHAPE(1108), {et_45627, v_45628, (foul_45633 ? null : d_45635), Value((rec_45636 && !!truthy(b_45632))), ({ Value t89923; t89923 = ({ const Value t89924 = b_45632; if (t89924.none()) goto L89922; get(t89924, NM(2115), SITE(57613)); }); L89922: t89923; }), Value(foul_45633)})}; invoke(t89920, NM(126), SITE(57614), t89921, uint32_t(2)); }); });
(void)({ const Value t89925[] = {Value(23.0), Value((truthy(({ const bool t89926 = rec_45636; !t89926 ? Value(t89926) : b_45632; })) ? 1.1 : ((looseEqual(d_45635, null) || less(d_45635, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_5962, undefined, t89925, uint32_t(2)); });
return undefined;
}
// core 25
Value w6421(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_189;
}
// clamp 154
Value w6444(const Call& c) { (void)c;     Value x_45921 = c[0]; Value t91520 = c[1]; if (t91520.undef()) t91520 = Value(0.0); Value a2_45922 = t91520; Value t91521 = c[2]; if (t91521.undef()) t91521 = Value(1.0); Value b_45923 = t91521; 
return (less(x_45921, a2_45922, 0) ? a2_45922 : (less(x_45921, b_45923, 1) ? b_45923 : x_45921));
}
// step 187
Value w6447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_45928 = c[0]; Value t91548 = c[1]; if (t91548.undef()) t91548 = Value(30.0); Value v_45929 = t91548; 
double dt_45930 = (num(now4_45928) - num(get(self, NM(1297), SITE(59405)))); Value was_45931 = get(self, NM(3), SITE(59406));
(void)({ const Value t91549 = now4_45928; set(self, NM(1297), t91549, SITE(59407)); t91549; });
if (!((dt_45930 > 0.0) && (dt_45930 < 250.0))) {
return Value(false);
}
double s2_45932 = (dt_45930 / 1000.0); double late3_45933 = ((dt_45930 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t91550 = self; const Value t91552 = get(t91550, NM(140), SITE(59408)); const double t91553 = (num(t91552) + 1.0); set(t91550, NM(140), Value(t91553), SITE(59409)); t91553; });
(void)({ const Value t91554 = self; const Value t91556 = get(t91554, NM(1668), SITE(59410)); const Value t91557 = add(t91556, Value(late3_45933)); set(t91554, NM(1668), t91557, SITE(59411)); t91557; });
if ((std::fabs(num(v_45929)) > 0.6)) {
{
(void)({ const double t91558 = 0.0; set(self, NM(476), Value(t91558), SITE(59412)); t91558; });
(void)({ const bool t91559 = true; set(self, NM(2501), Value(t91559), SITE(59413)); t91559; });
}
} else {
if (less(({ const Value t91560 = self; const Value t91562 = get(t91560, NM(476), SITE(59414)); const Value t91563 = add(t91562, Value(s2_45932)); set(t91560, NM(476), t91563, SITE(59415)); t91563; }), Value(1.5), 1)) {
(void)({ const bool t91564 = false; set(self, NM(2501), Value(t91564), SITE(59416)); t91564; });
}
}
if ((dt_45930 < 100.0)) {
{
double k_45934 = Jmin(0.05, (dt_45930 / 900.0));
(void)({ const Value t91565 = self; const Value t91567 = get(t91565, NM(2499), SITE(59417)); const Value t91568 = add(t91567, Value(((dt_45930 - num(get(self, NM(2499), SITE(59418)))) * k_45934))); set(t91565, NM(2499), t91568, SITE(59419)); t91568; });
(void)({ const Value t91569 = self; const Value t91571 = get(t91569, NM(975), SITE(59420)); const Value t91572 = add(t91571, Value(((late3_45933 - num(get(self, NM(975), SITE(59421)))) * k_45934))); set(t91569, NM(975), t91572, SITE(59422)); t91572; });
}
}
(void)({ const Value t91573 = self; const Value t91575 = get(t91573, NM(923), SITE(59423)); const Value t91576 = add(t91575, Value(((late3_45933 - num(get(self, NM(923), SITE(59424)))) * Jmin(0.05, (dt_45930 / 4000.0))))); set(t91573, NM(923), t91576, SITE(59425)); t91576; });
(void)({ const Value t91577 = self; const Value t91579 = get(t91577, NM(665), SITE(59426)); const Value t91580 = add(t91579, Value(s2_45932)); set(t91577, NM(665), t91580, SITE(59427)); t91580; });
(void)({ const Value t91581 = self; const Value t91583 = get(t91581, NM(1164), SITE(59428)); const Value t91584 = add(t91583, Value(s2_45932)); set(t91581, NM(1164), t91584, SITE(59429)); t91584; });
(void)({ const Value t91585 = self; const Value t91587 = get(t91585, NM(2502), SITE(59430)); const double t91588 = (num(t91587) - s2_45932); set(t91585, NM(2502), Value(t91588), SITE(59431)); t91588; });
if (truthy(get(self, NM(2500), SITE(59432)))) {
{
if (less(get(self, NM(975), SITE(59433)), Value(0.5), 0)) {
(void)({ const bool t91589 = false; set(self, NM(2500), Value(t91589), SITE(59434)); t91589; });
}
}
} else {
if (less(get(self, NM(975), SITE(59435)), Value(0.5), 1)) {
{
(void)({ const double t91590 = 0.0; set(self, NM(789), Value(t91590), SITE(59436)); t91590; });
if (less(get(self, NM(665), SITE(59437)), Value(6.0), 0)) {
{
(void)({ const double t91591 = Jmin(240.0, (num(get(self, NM(881), SITE(59438))) * 2.5)); set(self, NM(881), Value(t91591), SITE(59439)); t91591; });
(void)({ const double t91592 = 1000000000.0; set(self, NM(665), Value(t91592), SITE(59440)); t91592; });
}
}
if (({ Value t91594 = ({ const Value t91593 = self; invoke(t91593, NM(2503), SITE(59441), nullptr, uint32_t(0)); }); less(t91594, get(self, NM(1574), SITE(59442)), 1); })) {
{
(void)({ const Value t91595 = self; const Value t91597 = get(t91595, NM(158), SITE(59443)); const double t91598 = (num(t91597) * 0.84); set(t91595, NM(158), Value(t91598), SITE(59444)); t91598; });
(void)({ const double t91599 = 0.1; set(self, NM(975), Value(t91599), SITE(59445)); t91599; });
(void)({ const double t91600 = 0.0; set(self, NM(468), Value(t91600), SITE(59446)); t91600; });
(void)({ const double t91601 = 0.0; set(self, NM(1164), Value(t91601), SITE(59447)); t91601; });
(void)({ const Value t91602 = null; set(self, NM(1226), t91602, SITE(59448)); t91602; });
}
} else {
if (less(({ const Value t91603 = self; const Value t91605 = get(t91603, NM(468), SITE(59449)); const Value t91606 = add(t91605, Value(s2_45932)); set(t91603, NM(468), t91606, SITE(59450)); t91606; }), Value(5.0), 1)) {
{
(void)({ const double t91607 = 0.0; set(self, NM(468), Value(t91607), SITE(59451)); t91607; });
if ((less(get(self, NM(2499), SITE(59452)), Value(31.5), 1) && less(get(self, NM(2499), SITE(59453)), Value(35.2), 0))) {
{
(void)({ const bool t91608 = true; set(self, NM(2500), Value(t91608), SITE(59454)); t91608; });
(void)({ const double t91609 = 1.0; set(self, NM(158), Value(t91609), SITE(59455)); t91609; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t91612 = ({ const Value t91611 = get(self, NM(2501), SITE(59456)); !truthy(t91611) ? t91611 : Value(({ Value t91610 = get(self, NM(923), SITE(59457)); less(t91610, Value(G.FEW_36), 1); })); }); !truthy(t91612) ? t91612 : Value(less(get(self, NM(2502), SITE(59458)), Value(0.0), 2)); }))) {
{
(void)({ const double t91613 = 0.0; set(self, NM(789), Value(t91613), SITE(59459)); t91613; });
if (less(get(self, NM(1164), SITE(59460)), Value(5.0), 1)) {
{
if (truthy(({ const Value t91616 = ({ const Value t91615 = get(self, NM(1226), SITE(59461)); !truthy(t91615) ? t91615 : Value(({ Value t91614 = get(self, NM(923), SITE(59462)); less(t91614, Value((num(get(get(self, NM(1226), SITE(59463)), NM(923), SITE(59464))) * 0.75)), 1); })); }); !truthy(t91616) ? t91616 : Value(less(get(get(self, NM(1226), SITE(59465)), NM(140), SITE(59466)), Value(1.0), 3)); }))) {
{
(void)({ const Value t91617 = get(get(self, NM(1226), SITE(59467)), NM(158), SITE(59468)); set(self, NM(158), t91617, SITE(59469)); t91617; });
(void)({ const Value t91618 = null; set(self, NM(1226), t91618, SITE(59470)); t91618; });
(void)({ const double t91619 = 60.0; set(self, NM(2502), Value(t91619), SITE(59471)); t91619; });
}
} else {
if (({ Value t91621 = ({ const Value t91620 = self; invoke(t91620, NM(2503), SITE(59472), nullptr, uint32_t(0)); }); less(t91621, get(self, NM(1574), SITE(59473)), 1); })) {
{
(void)({ const Value t91626 = made(SHAPE(1124), {(truthy(get(self, NM(1226), SITE(59477))) ? get(get(self, NM(1226), SITE(59474)), NM(923), SITE(59475)) : get(self, NM(923), SITE(59476))), (truthy(get(self, NM(1226), SITE(59481))) ? get(get(self, NM(1226), SITE(59478)), NM(158), SITE(59479)) : get(self, NM(158), SITE(59480))), add(({ const Value t91625 = ({ Value t91623; t91623 = ({ const Value t91624 = get(self, NM(1226), SITE(59482)); if (t91624.none()) goto L91622; get(t91624, NM(140), SITE(59483)); }); L91622: t91623; }); !t91625.none() ? t91625 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1226), t91626, SITE(59484)); t91626; });
(void)({ const Value t91627 = self; const Value t91629 = get(t91627, NM(158), SITE(59485)); const double t91630 = (num(t91629) * 0.88); set(t91627, NM(158), Value(t91630), SITE(59486)); t91630; });
}
}
}
(void)({ const double t91631 = 0.0; set(self, NM(1164), Value(t91631), SITE(59487)); t91631; });
if (less(get(self, NM(665), SITE(59488)), Value(12.0), 0)) {
{
(void)({ const double t91632 = Jmin(240.0, (num(get(self, NM(881), SITE(59489))) * 2.0)); set(self, NM(881), Value(t91632), SITE(59490)); t91632; });
(void)({ const double t91633 = 1000000000.0; set(self, NM(665), Value(t91633), SITE(59491)); t91633; });
}
}
}
}
}
} else {
if (({ Value t91634 = get(self, NM(923), SITE(59492)); less(t91634, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t91635 = null; set(self, NM(1226), t91635, SITE(59493)); t91635; });
if ((less(get(self, NM(158), SITE(59494)), Value(1.0), 0) && ({ Value t91640 = ({ const Value t91636 = self; const Value t91638 = get(t91636, NM(789), SITE(59495)); const Value t91639 = add(t91638, Value(s2_45932)); set(t91636, NM(789), t91639, SITE(59496)); t91639; }); less(t91640, get(self, NM(881), SITE(59497)), 1); }))) {
{
(void)({ const double t91641 = 0.0; set(self, NM(789), Value(t91641), SITE(59498)); t91641; });
(void)({ const double t91642 = 0.0; set(self, NM(665), Value(t91642), SITE(59499)); t91642; });
(void)({ const double t91643 = Jmin(1.0, (num(get(self, NM(158), SITE(59500))) / 0.88)); set(self, NM(158), Value(t91643), SITE(59501)); t91643; });
}
}
}
} else {
(void)({ const double t91644 = Jmax(0.0, (num(get(self, NM(789), SITE(59502))) - s2_45932)); set(self, NM(789), Value(t91644), SITE(59503)); t91644; });
}
}
}
}
(void)({ const Value t91646 = ({ const Value t91645 = self; invoke(t91645, NM(2503), SITE(59504), nullptr, uint32_t(0)); }); set(self, NM(3), t91646, SITE(59505)); t91646; });
return Value(!equal(get(self, NM(3), SITE(59506)), was_45931));
}
// wide4 725
Value f6516(Value v_46145, Value dec_46141, double dot3_46138, double minus_46139, double n3_46137) { Globals& G = *now_; 
Value s2_46146 = ({ const Value t92184[] = {v_46145, dec_46141}; call(G.fix_32, undefined, t92184, uint32_t(2)); });
return ({ const Value t92186 = ({ Arr* t92185 = array(1); spread(t92185, s2_46146); Value{t92185}; }); ({ const Value t92187[] = {Value(function(w6517, "", 2, {Value(dot3_46138), Value(minus_46139), Value(n3_46137)}, 2)), Value(0.0)}; invoke(t92186, NM(459), SITE(60072), t92187, uint32_t(2)); }); });
}
// constructor 850
Value w6528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46242 = c[0]; 
(void)({ const Value t92376 = ({ const Value t92375[] = {el2_46242}; construct(G.Surface_48, t92375, uint32_t(1)); }); set(self, NM(77), t92376, SITE(60229)); t92376; });
(void)({ const Value t92377 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(789), t92377, SITE(60230)); t92377; });
(void)({ const double t92378 = 1100.0; set(self, NM(140), Value(t92378), SITE(60231)); t92378; });
(void)({ const Value t92379 = listed({TX(5148), TX(5149), TX(5150), TX(4933), TX(4943)}); set(self, NM(458), t92379, SITE(60232)); t92379; });
(void)({ const Value t92380 = Value(object()); set(self, NM(2534), t92380, SITE(60233)); t92380; });
(void)({ const Value t92381 = self; invoke(t92381, NM(193), SITE(60234), nullptr, uint32_t(0)); });
return self;
}
// constructor 1054
Value w6559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46369 = c[0]; 
(void)({ const Value t92678 = ({ const Value t92677[] = {el2_46369}; construct(G.Surface_48, t92677, uint32_t(1)); }); set(self, NM(77), t92678, SITE(60495)); t92678; });
return self;
}
// back 1176
Value w6580(const Call& c) { (void)c;   const Value DIN3_46410 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value TOP13_46419 = c.fn->held_()[2]; const Value bodyOf3_46409 = c.fn->held_()[3]; const Value figured_46427 = c.fn->held_()[4]; const Value LEAN0_46417 = c.fn->held_()[5];  Value p_46516 = c[0]; Value S37_46517 = c[1]; Value D10_46518 = c[2]; 
Value x_46519 = get(p_46516, NM(7), SITE(60585));
(void)({ const Value t92800 = p_46516; ({ const Value t92801[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5208), TX(241), Value(1.4)}; invoke(t92800, NM(293), SITE(60586), t92801, uint32_t(5)); }); });
(void)({ const Value t92802 = p_46516; ({ const Value t92803[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t92804 = p_46516; ({ const Value t92805[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5209), TX(5210), TX(5211), TX(5212)}; invoke(t92804, NM(1092), SITE(60587), t92805, uint32_t(8)); }); })}; invoke(t92802, NM(107), SITE(60588), t92803, uint32_t(6)); }); });
(void)({ const Value t92806 = x_46519; invoke(t92806, NM(31), SITE(60589), nullptr, uint32_t(0)); });
(void)({ const Value t92807 = x_46519; invoke(t92807, NM(305), SITE(60590), nullptr, uint32_t(0)); });
{ double i_46520 = 0.0;
for (; (i_46520 < 90.0); (i_46520 = (i_46520 + 1.0))) {
(void)({ const Value t92809 = p_46516; ({ const Value t92810[] = {(truthy(Jmod(i_46520, 3.0)) ? TX(2470) : TX(1531)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_46520 * 2.05))), Value(143.0), Value(((-90.0) + (i_46520 * 2.05)))}; invoke(t92809, NM(48), SITE(60591), t92810, uint32_t(6)); }); });
} }
(void)({ const Value t92811 = x_46519; invoke(t92811, NM(38), SITE(60592), nullptr, uint32_t(0)); });
for (Walk t92812(listed({Value((-69.0)), Value(69.0)})); t92812.next();) { Value m3_46521 = t92812.now();
{
(void)({ const Value t92813 = p_46516; ({ const Value t92814[] = {m3_46521, Value(27.0), Value(68.0), TX(5213)}; invoke(t92813, NM(246), SITE(60593), t92814, uint32_t(4)); }); });
(void)({ const Value t92815 = p_46516; ({ const Value t92816[] = {m3_46521, Value(27.0), Value(66.8), Value(2.6), ({ const Value t92817 = p_46516; ({ const Value t92818[] = {m3_46521, Value(27.0), Value(67.0)}; invoke(t92817, NM(1077), SITE(60594), t92818, uint32_t(3)); }); })}; invoke(t92815, NM(47), SITE(60595), t92816, uint32_t(5)); }); });
(void)({ const Value t92819 = p_46516; ({ const Value t92820[] = {m3_46521, Value(27.0), Value(63.5), TX(1742), TX(4589)}; invoke(t92819, NM(712), SITE(60596), t92820, uint32_t(5)); }); });
}
}
(void)({ const Value t92821 = p_46516; ({ const Value t92822[] = {S37_46517, Value(61.0), made(SHAPE(1156), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5214), TX(5214), TX(5215)}), TX(5216)})}; invoke(t92821, NM(2566), SITE(60597), t92822, uint32_t(3)); }); });
(void)({ const Value t92823 = p_46516; ({ const Value t92824[] = {S37_46517, get(S37_46517, NM(1126), SITE(60598)), get(S37_46517, NM(303), SITE(60599)), Value(61.6), Value(2.4), TX(5216)}; invoke(t92823, NM(929), SITE(60600), t92824, uint32_t(6)); }); });
(void)({ const Value t92825 = p_46516; ({ const Value t92826[] = {S37_46517, Value(42.0), Value(12.5), TX(5214), made(SHAPE(1157), {DIN3_46410, TX(5217)})}; invoke(t92825, NM(2567), SITE(60601), t92826, uint32_t(5)); }); });
(void)({ const Value t92827 = p_46516; ({ const Value t92828[] = {TX(5218), Value((-69.0)), Value(46.0), Value(8.0), TX(5219)}; invoke(t92827, NM(103), SITE(60602), t92828, uint32_t(5)); }); });
(void)({ const Value t92829 = p_46516; ({ const Value t92830[] = {add(TX(5220), get(S37_46517, NM(2568), SITE(60603))), Value((-69.0)), Value(12.0), Value(7.0), TX(5219)}; invoke(t92829, NM(103), SITE(60604), t92830, uint32_t(5)); }); });
(void)f6578(p_46516, 69.0, 27.0, 65.0, f6567(D10_46518, TOP13_46419, bodyOf3_46409), undefined, figured_46427, LEAN0_46417, U2_46408);
(void)({ const Value t92831 = p_46516; ({ const Value t92832[] = {get(U2_46408, NM(140), SITE(60605)), Value(69.0), Value(46.0), Value(8.0), TX(5219)}; invoke(t92831, NM(103), SITE(60606), t92832, uint32_t(5)); }); });
for (Walk t92833(({ const Value t92835 = listed({TX(5176), TX(3880), TX(5177)}); invoke(t92835, NM(51), SITE(60607), nullptr, uint32_t(0)); })); t92833.next();) { const Value t92834 = listOf(t92833.now()); Value i_46522 = element(t92834, 0.0); Value n3_46523 = element(t92834, 1.0);
{
double X_46524 = ((num(i_46522) - 1.0) * 60.0);
(void)({ const Value t92836 = p_46516; ({ const Value t92837[] = {Value(X_46524), Value((-65.0)), Value(22.0), TX(5213)}; invoke(t92836, NM(246), SITE(60608), t92837, uint32_t(4)); }); });
(void)({ const Value t92838 = p_46516; ({ const Value t92839[] = {Value(X_46524), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1158), {Value(4.0), n3_46523, TX(5221), Value(1.4), TX(5214), Value(7.4), Value(0.5), (truthy(i_46522) ? TX(5216) : null)})}; invoke(t92838, NM(87), SITE(60609), t92839, uint32_t(6)); }); });
}
}
return undefined;
}
// live 1679
Value w6616(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value clamp54_46399 = c.fn->held_()[1]; const Value fuel2_46403 = c.fn->held_()[2]; const Value water5_46402 = c.fn->held_()[3]; const Value oilP2_46400 = c.fn->held_()[4]; const Value volt2_46405 = c.fn->held_()[5]; const Value U2_46408 = c.fn->held_()[6]; const Value num22_46406 = c.fn->held_()[7]; const Value SANS3_46411 = c.fn->held_()[8]; const Value TOP13_46419 = c.fn->held_()[9]; const Value bodyOf3_46409 = c.fn->held_()[10];  Value p_46736 = c[0]; Value S37_46737 = c[1]; Value D10_46738 = c[2]; Value v_46739 = c[3]; 
Value t_46740 = get(v_46739, NM(147), SITE(61021)); Value R4_46741 = TX(5435); Value I2_46742 = TX(5436);
(void)({ const Value t93557 = p_46736; ({ const Value t93558[] = {Value((-105.0)), Value((-36.0)), ({ const Value t93559[] = {Value((320.0 - (100.0 * num(({ const Value t93560[] = {Value((1.0 - num(({ const Value t93561[] = {t_46740, D10_46738}; call(fuel2_46403, undefined, t93561, uint32_t(2)); }))))}; call(clamp54_46399, undefined, t93560, uint32_t(1)); })))))}; call(clk2_46397, undefined, t93559, uint32_t(1)); }), TX(990), Value(35.0), Value(2.0), R4_46741, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t93557, NM(579), SITE(61022), t93558, uint32_t(9)); }); });
(void)({ const Value t93562 = p_46736; ({ const Value t93563[] = {Value((-105.0)), Value((-36.0)), ({ const Value t93564[] = {Value((140.0 - (100.0 * num(({ const Value t93565[] = {({ const Value t93566[] = {t_46740}; call(water5_46402, undefined, t93566, uint32_t(1)); })}; call(clamp54_46399, undefined, t93565, uint32_t(1)); })))))}; call(clk2_46397, undefined, t93564, uint32_t(1)); }), TX(990), Value(35.0), Value(2.0), R4_46741, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t93562, NM(579), SITE(61023), t93563, uint32_t(9)); }); });
(void)({ const Value t93567 = p_46736; ({ const Value t93568[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1761)}; invoke(t93567, NM(246), SITE(61024), t93568, uint32_t(4)); }); });
(void)({ const Value t93569 = p_46736; ({ const Value t93570[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4570)}; invoke(t93569, NM(47), SITE(61025), t93570, uint32_t(5)); }); });
(void)({ const Value t93571 = p_46736; ({ const Value t93572[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t93573[] = {t_46740}; call(oilP2_46400, undefined, t93573, uint32_t(1)); }), R4_46741}; invoke(t93571, NM(2571), SITE(61026), t93572, uint32_t(7)); }); });
(void)({ const Value t93574 = p_46736; ({ const Value t93575[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t93576[] = {t_46740}; call(volt2_46405, undefined, t93576, uint32_t(1)); }), R4_46741}; invoke(t93574, NM(2571), SITE(61027), t93575, uint32_t(7)); }); });
if (truthy(get(v_46739, NM(126), SITE(61028)))) {
(void)({ const Value t93577 = p_46736; ({ const Value t93578[] = {Value(toStr(Value(Jround(num(({ const Value t93579 = U2_46408; ({ const Value t93580[] = {TX(5006), ({ const Value t93581 = get(t_46740, NM(2379), SITE(61029)); !t93581.none() ? t93581 : Value(20.0); })}; invoke(t93579, NM(317), SITE(61030), t93580, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5175), TX(5437), made(SHAPE(1161), {Value(3.0), Value(32.0)})}; invoke(t93577, NM(2573), SITE(61031), t93578, uint32_t(7)); }); });
}
(void)({ const Value t93582[] = {p_46736, get(v_46739, NM(927), SITE(61032)), Value(105.0), Value((-7.0)), Value(13.5), I2_46742, Value(34.0)}; call(num22_46406, undefined, t93582, uint32_t(7)); });
(void)({ const Value t93583 = p_46736; ({ const Value t93584[] = {get(v_46739, NM(35), SITE(61033)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t93585 = v_46739; ({ const Value t93586[] = {I2_46742, TX(5438)}; invoke(t93585, NM(254), SITE(61034), t93586, uint32_t(2)); }); }), ({ Obj* t93587 = object(2); copyInto(t93587, SANS3_46411); t93587->put(NM(2518), Value(20.0)); Value{t93587}; })}; invoke(t93583, NM(2565), SITE(61035), t93584, uint32_t(6)); }); });
for (Walk t93588(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t93590[] = {Value(((-128.0) + (256.0 * num(f6571(v_46739, f6567(D10_46738, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t93590, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t93591 = p_46736; ({ const Value t93592[] = {S37_46737, get(v_46739, NM(0), SITE(61036))}; invoke(t93591, NM(1411), SITE(61037), t93592, uint32_t(2)); }); }), Value(54.0)})})); t93588.next();) { const Value t93589 = listOf(t93588.now()); Value x_46743 = element(t93589, 0.0); Value y_46744 = element(t93589, 1.0); Value w_46745 = element(t93589, 2.0); Value L3_46746 = element(t93589, 3.0);
{
(void)({ const Value t93593 = p_46736; ({ const Value t93594[] = {x_46743, y_46744, w_46745, TX(5223), L3_46746, Value(4.0), R4_46741, Value(0.0)}; invoke(t93593, NM(579), SITE(61038), t93594, uint32_t(8)); }); });
(void)({ const Value t93595 = p_46736; ({ const Value t93596[] = {x_46743, y_46744, Value((truthy(x_46743) ? 7.4 : 10.0)), TX(1761)}; invoke(t93595, NM(246), SITE(61039), t93596, uint32_t(4)); }); });
(void)({ const Value t93597 = p_46736; ({ const Value t93598[] = {x_46743, y_46744, Value((truthy(x_46743) ? 7.4 : 10.0)), Value(1.0), TX(4570)}; invoke(t93597, NM(47), SITE(61040), t93598, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2090
Value w6647(const Call& c) { (void)c;   const Value p_46954 = c.fn->held_()[0]; const Value clamp54_46399 = c.fn->held_()[1]; const Value W9_46960 = c.fn->held_()[2];  const Value t94170 = listOf(c[0]); Value X_46964 = element(t94170, 0.0); Value f3_46965 = element(t94170, 1.0); Value q2_46966 = element(t94170, 2.0); Value d_46967 = element(t94170, 3.0); 
return ({ const Value t94171 = p_46954; ({ const Value t94172[] = {Value((num(X_46964) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t94173[] = {f3_46965}; call(clamp54_46399, undefined, t94173, uint32_t(1)); })))), Value(5.0), ((less(d_46967, Value(0.0), 0) ? less(f3_46965, q2_46966, 0) : less(f3_46965, q2_46966, 1)) ? TX(5542) : W9_46960)}; invoke(t94171, NM(229), SITE(61390), t94172, uint32_t(5)); }); });
}
// live 5289
Value w6904(const Call& c) { Globals& G = *now_; (void)c;     Value p_48555 = c[0]; Value S37_48556 = c[1]; Value D10_48557 = c[2]; Value v_48558 = c[3]; 
(void)({ const Value t98028 = p_48555; ({ const Value t98029[] = {get(v_48558, NM(35), SITE(63749)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t98030 = v_48558; ({ const Value t98031[] = {TX(6071), TX(6081)}; invoke(t98030, NM(254), SITE(63750), t98031, uint32_t(2)); }); }), ({ Obj* t98032 = object(2); copyInto(t98032, G.AIR2_135); t98032->put(NM(2518), Value(15.0)); Value{t98032}; })}; invoke(t98028, NM(2565), SITE(63751), t98029, uint32_t(6)); }); });
(void)({ const Value t98033 = p_48555; ({ const Value t98034[] = {get(v_48558, NM(927), SITE(63752)), Value(10.0), Value(58.6), Value(11.0), TX(6071), ({ Obj* t98035 = object(2); copyInto(t98035, G.AIR2_135); t98035->put(NM(2518), Value(34.0)); Value{t98035}; })}; invoke(t98033, NM(2565), SITE(63753), t98034, uint32_t(6)); }); });
(void)({ const Value t98036 = p_48555; ({ const Value t98037[] = {get(v_48558, NM(2574), SITE(63754)), Value(10.0), Value(69.4), Value(5.6), TX(6072), made(SHAPE(1162), {Value(1.0), Value(34.0)})}; invoke(t98036, NM(37), SITE(63755), t98037, uint32_t(6)); }); });
(void)({ const Value t98038 = p_48555; ({ const Value t98039[] = {Value(0.0), Value(0.0), ({ const Value t98040 = p_48555; ({ const Value t98041[] = {S37_48556, get(v_48558, NM(0), SITE(63756))}; invoke(t98040, NM(1411), SITE(63757), t98041, uint32_t(2)); }); }), TX(5298), Value(72.0), Value(7.0), TX(6082), Value(15.0)}; invoke(t98038, NM(579), SITE(63758), t98039, uint32_t(8)); }); });
(void)({ const Value t98042 = p_48555; ({ const Value t98043[] = {Value(0.0), Value(0.0), Value(7.0), TX(6083)}; invoke(t98042, NM(246), SITE(63759), t98043, uint32_t(4)); }); });
(void)({ const Value t98044 = p_48555; ({ const Value t98045[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6084)}; invoke(t98044, NM(47), SITE(63760), t98045, uint32_t(5)); }); });
return undefined;
}
// pos 6226
Value w7004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49000 = c[0]; Value r_49001 = c[1]; 
return listed({({ const Value t99371 = self; ({ const Value t99372[] = {({ const Value t99373[] = {Value((num(r_49001) / num(get(S37_49000, NM(303), SITE(64620)))))}; call(G.clamp2_100, undefined, t99373, uint32_t(1)); })}; invoke(t99371, NM(108), SITE(64621), t99372, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// squat 6479
Value w7029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t99693 = less(get(get(self, NM(77), SITE(64853)), NM(197), SITE(64854)), Value(140.0), 0); t99693 ? Value(t99693) : ({ const Value t99692 = ({ const bool t99691 = !truthy(get(self, NM(30), SITE(64855))); !t99691 ? Value(t99691) : call(G.roomy_67, undefined, nullptr, uint32_t(0)); }); !truthy(t99692) ? t99692 : Value(!truthy(get(G.EYE_77, NM(1834), SITE(64856)))); }); });
}
// trackZ 8637
Value w7287(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50225 = c[0]; Value k_50226 = c[1]; 
double e_50227 = ({ double t102326 = (truthy(double(i32(num(k_50226)) & i32(1.0))) ? 1.0 : (-1.0)); (t102326 * G.TRACK_257); }); double l_50228 = double(i32(num(k_50226)) >> (u32(1.0) & 31)); double n3_50229 = Jround(num(add(get(q2_50225, NM(140), SITE(67373)), Value(0.3))));
return ((l_50228 < n3_50229) ? Value((({ double t102328 = G.OURS_233; (t102328 + ({ double t102327 = G.LANE_232; (t102327 * Jmin(l_50228, (num(get(q2_50225, NM(140), SITE(67374))) - 1.0))); })); }) + e_50227)) : add(({ Value t102331 = ({ const Value t102329[] = {q2_50225}; call(G.base_239, undefined, t102329, uint32_t(1)); }); add(t102331, Value(({ double t102330 = G.LANE_232; (t102330 * Jmin((l_50228 - n3_50229), Jmax(0.0, (num(get(q2_50225, NM(250), SITE(67375))) - 1.0)))); }))); }), Value(e_50227)));
}
// peopleOf 9188
Value w7331(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50633 = c[0]; Value type_50634 = c[1]; 
Value l_50635 = element(G.OF_295, land2_50633);
return ({ const Value t103097 = ({ const Value t103096 = ({ const Value t103095 = l_50635; !truthy(t103095) ? t103095 : element(l_50635, type_50634); }); truthy(t103096) ? t103096 : element(G.ALL_296, land2_50633); }); truthy(t103097) ? t103097 : TX(2); });
}
// wordAt 9232
Value w7351(const Call& c) { Globals& G = *now_; (void)c;     Value w_50665 = c[0]; Value X_50666 = c[1]; Value what_50667 = c[2]; 
Value s2_50668 = ({ Value t103141 = G.SAY2_306; element(t103141, ({ const Value t103140[] = {w_50665, X_50666}; call(G.peopleAt_302, undefined, t103140, uint32_t(2)); })); });
return (truthy(s2_50668) ? element(s2_50668, what_50667) : ({ 0.0; undefined; }));
}
// gateAt 9771
Value w7387(const Call& c) { Globals& G = *now_; (void)c;     Value i_50758 = c[0]; Value time_50759 = c[1]; 
double t_50760 = Jmod(num(add(time_50759, Value((74.0 * num(({ const Value t103279[] = {get(i_50758, NM(131), SITE(68147)), Value(4.0)}; call(G.hash_228, undefined, t103279, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1271), {Value(t_50760), Value(((t_50760 > 4.0) && (t_50760 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// function 11490
Value w7468(const Call& c) { (void)c;     Value p_51096 = c[0]; Value q2_51097 = c[1]; 
return Value(({ Value t103771 = get(p_51096, NM(135), SITE(68502)); (num(t103771) - num(get(q2_51097, NM(135), SITE(68503)))); }));
}
// hallig 12079
Value w7504(const Call& c) { Globals& G = *now_; (void)c;     Value K_51342 = c[0]; Value i_51343 = c[1]; Value T5_51344 = c[2]; 
const Value t104436 = T5_51344; needObject(t104436); Value r_51345 = get(t104436, NM(152), SITE(68959)); double m3_51346 = Jmax(num(get(T5_51344, NM(250), SITE(68960))), 0.3); Value y_51347 = ({ const Value t104437 = K_51342; ({ const Value t104438[] = {Value(0.0), get(i_51343, NM(133), SITE(68961))}; invoke(t104437, NM(312), SITE(68962), t104438, uint32_t(2)); }); }); Value P15_51348 = ({ const Value t104439[] = {K_51342, get(T5_51344, NM(108), SITE(68963)), y_51347, Value(m3_51346), get(T5_51344, NM(48), SITE(68964))}; call(G.pen_493, undefined, t104439, uint32_t(5)); });
(void)({ const double t104440 = 0.8; set(get(K_51342, NM(154), SITE(68965)), NM(177), Value(t104440), SITE(68966)); t104440; });
(void)({ const Value t104441 = P15_51348; ({ const Value t104442[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t104443 = K_51342; ({ const Value t104444[] = {({ const Value t104445 = K_51342; ({ const Value t104446[] = {get(i_51343, NM(133), SITE(68967)), ({ const Value t104447 = K_51342; ({ const Value t104448[] = {({ const Value t104449 = get(K_51342, NM(186), SITE(68968)); ({ const Value t104450[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t104449, NM(282), SITE(68969), t104450, uint32_t(1)); }); })}; invoke(t104447, NM(296), SITE(68970), t104448, uint32_t(1)); }); })}; invoke(t104445, NM(299), SITE(68971), t104446, uint32_t(2)); }); })}; invoke(t104443, NM(248), SITE(68972), t104444, uint32_t(1)); }); })}; invoke(t104441, NM(260), SITE(68973), t104442, uint32_t(2)); }); });
{ double e_51349 = 0.0;
for (; (e_51349 < 4.0); (e_51349 = (e_51349 + 1.0))) {
{
double a2_51350 = ((-23.0) + (e_51349 * 12.4)); double w_51351 = (8.0 + (3.0 * num(({ const Value t104452[] = {Value(e_51349)}; call(r_51345, undefined, t104452, uint32_t(1)); }))));
(void)({ const Value t104453 = P15_51348; ({ const Value t104454[] = {Value(a2_51350), Value(6.6), Value(w_51351), Value(4.0), ({ const Value t104455 = T5_51344; ({ const Value t104456[] = {(less(({ const Value t104457[] = {Value((e_51349 + 9.0))}; call(r_51345, undefined, t104457, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t104455, NM(255), SITE(68974), t104456, uint32_t(1)); }); })}; invoke(t104453, NM(107), SITE(68975), t104454, uint32_t(5)); }); });
(void)({ const Value t104458 = P15_51348; ({ const Value t104459[] = {listed({listed({Value((a2_51350 - 0.8)), Value(10.4)}), listed({Value((a2_51350 + 2.0)), Value(16.0)}), listed({Value(((a2_51350 + w_51351) - 2.0)), Value(16.0)}), listed({Value(((a2_51350 + w_51351) + 0.8)), Value(10.4)})}), ({ const Value t104460 = T5_51344; ({ const Value t104461[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t104460, NM(255), SITE(68976), t104461, uint32_t(1)); }); })}; invoke(t104458, NM(260), SITE(68977), t104459, uint32_t(2)); }); });
}
} }
(void)({ Value t104465 = get(K_51342, NM(154), SITE(68979)); ({ const Value t104464 = ({ const Value t104462 = T5_51344; ({ const Value t104463[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t104462, NM(255), SITE(68978), t104463, uint32_t(1)); }); }); set(t104465, NM(25), t104464, SITE(68980)); t104464; }); });
(void)({ const Value t104466 = get(K_51342, NM(154), SITE(68981)); invoke(t104466, NM(174), SITE(68982), nullptr, uint32_t(0)); });
(void)({ const Value t104467 = get(K_51342, NM(154), SITE(68983)); ({ const Value t104468[] = {({ const Value t104469 = P15_51348; ({ const Value t104470[] = {Value(30.0)}; invoke(t104469, NM(108), SITE(68984), t104470, uint32_t(1)); }); }), ({ const Value t104471 = P15_51348; ({ const Value t104472[] = {Value(9.6)}; invoke(t104471, NM(256), SITE(68985), t104472, uint32_t(1)); }); }), Value((3.6 * m3_51346)), Value(0.0), Value(G.TAU10_488)}; invoke(t104467, NM(190), SITE(68986), t104468, uint32_t(5)); }); });
(void)({ const Value t104473 = get(K_51342, NM(154), SITE(68987)); invoke(t104473, NM(176), SITE(68988), nullptr, uint32_t(0)); });
if (less(get(get(K_51342, NM(186), SITE(68989)), NM(218), SITE(68990)), Value(0.01), 1)) {
{
(void)({ Value t104477 = get(K_51342, NM(154), SITE(68992)); ({ const Value t104476 = ({ const Value t104474 = T5_51344; ({ const Value t104475[] = {Value(0.9)}; invoke(t104474, NM(219), SITE(68991), t104475, uint32_t(1)); }); }); set(t104477, NM(25), t104476, SITE(68993)); t104476; }); });
for (Walk t104478(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t104478.next();) { Value a2_51352 = t104478.now();
(void)({ const Value t104479 = get(K_51342, NM(154), SITE(68994)); ({ const Value t104480[] = {({ const Value t104481 = P15_51348; ({ const Value t104482[] = {a2_51352}; invoke(t104481, NM(108), SITE(68995), t104482, uint32_t(1)); }); }), ({ const Value t104483 = P15_51348; ({ const Value t104484[] = {Value(9.4)}; invoke(t104483, NM(256), SITE(68996), t104484, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t104479, NM(44), SITE(68997), t104480, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 12141
Value w7513(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_51398 = c.fn->held_()[0]; const Value b_51399 = c.fn->held_()[1]; const Value go4_51392 = c.fn->held_()[2];  Value q2_51402 = c[0]; 
return ({ const Value t104574[] = {element(a2_51398, q2_51402), element(b_51399, q2_51402), go4_51392}; call(G.mix3_225, undefined, t104574, uint32_t(3)); });
}
// stone 12851
Value w7580(const Call& c) { Globals& G = *now_; (void)c;     Value k_51758 = c[0]; 
Value q2_51759 = ({ const Value t105442 = G.STONE_539; ({ const Value t105443[] = {Value(function(w7581, "", 1, {k_51758}, 2))}; invoke(t105442, NM(16), SITE(69572), t105443, uint32_t(1)); }); });
(void)({ const double t105444 = 1.0; set(q2_51759, NM(920), Value(t105444), SITE(69573)); t105444; });
return q2_51759;
}
// over2 12990
Value w7589(const Call& c) { (void)c;     Value first3_51796 = c[0]; 
return Value(function(w7590, "", 9, {first3_51796}, 2));
}
// topAhead 13509
Value w7653(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52099 = c[0]; Value i_52100 = c[1]; 
Value k_52101 = ({ const Value t106307[] = {land2_52099, i_52100}; call(G.kindOf_603, undefined, t106307, uint32_t(2)); });
return (truthy(element(G.SLABS_568, k_52101)) ? Value(function(w7654, "", 0, {k_52101}, 2)) : (equal(k_52101, TX(135)) ? Value(function(w7655, "", 1, {}, 2)) : (equal(k_52101, TX(134)) ? Value(function(w7656, "", 1, {}, 2)) : (equal(k_52101, TX(694)) ? Value(function(w7657, "", 1, {}, 2)) : (equal(k_52101, TX(1849)) ? Value(function(w7658, "", 0, {}, 2)) : (equal(k_52101, TX(133)) ? Value(function(w7659, "", 0, {}, 2)) : (equal(k_52101, TX(139)) ? Value(function(w7660, "", 0, {}, 2)) : (equal(k_52101, TX(129)) ? Value(function(w7661, "", 0, {}, 2)) : (equal(k_52101, TX(138)) ? Value(function(w7662, "", 0, {}, 2)) : null)))))))));
}
// function 13514
Value w7660(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t106317 = ({ const Value t106315 = G.FLYING_588; ({ const Value t106316[] = {Value(15.7)}; invoke(t106315, NM(197), SITE(70171), t106316, uint32_t(1)); }); }); add(t106317, get(G.FLYING_588, NM(147), SITE(70172))); });
}
// shop 13846
Value w7716(const Call& c) { Globals& G = *now_; (void)c;     Value K_52366 = c[0]; Value i_52367 = c[1]; Value B13_52368 = c[2]; Value T5_52369 = c[3]; 
Value P15_52370 = get(T5_52369, NM(663), SITE(70622));
(void)({ const Value t107073 = B13_52368; ({ const Value t107074[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t107075[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P15_52370, undefined, t107075, uint32_t(1)); })}; invoke(t107073, NM(229), SITE(70623), t107074, uint32_t(5)); }); });
(void)({ const Value t107076 = B13_52368; ({ const Value t107077[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t107078[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P15_52370, undefined, t107078, uint32_t(1)); })}; invoke(t107076, NM(229), SITE(70624), t107077, uint32_t(5)); }); });
{ double e_52371 = 0.0;
for (; (e_52371 < 5.0); (e_52371 = (e_52371 + 1.0))) {
(void)({ const Value t107080 = B13_52368; ({ const Value t107081[] = {Value((1.7 + (e_52371 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t107082 = K_52366; ({ const Value t107083[] = {({ const Value t107084 = K_52366; ({ const Value t107085[] = {({ const Value t107086[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P15_52370, undefined, t107086, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K_52366, NM(186), SITE(70625)), NM(218), SITE(70626)))))}; invoke(t107084, NM(249), SITE(70627), t107085, uint32_t(3)); }); })}; invoke(t107082, NM(248), SITE(70628), t107083, uint32_t(1)); }); }), Value(false)}; invoke(t107080, NM(229), SITE(70629), t107081, uint32_t(6)); }); });
} }
(void)({ const Value t107087 = B13_52368; ({ const Value t107088[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t107089[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P15_52370, undefined, t107089, uint32_t(1)); })}; invoke(t107087, NM(229), SITE(70630), t107088, uint32_t(5)); }); });
(void)({ const Value t107090 = B13_52368; ({ const Value t107091[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t107092[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_52370, undefined, t107092, uint32_t(1)); })}; invoke(t107090, NM(229), SITE(70631), t107091, uint32_t(5)); }); });
if (less(get(B13_52368, NM(250), SITE(70632)), Value(6.0), 1)) {
(void)({ const Value t107093 = B13_52368; ({ const Value t107094[] = {({ const Value t107095 = global(NM(169), SITE(70633)); ({ const Value t107096[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w7717, "", 2, {}, 2))}; invoke(t107095, NM(125), SITE(70634), t107096, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t107093, NM(261), SITE(70635), t107094, uint32_t(3)); }); });
}
(void)({ const Value t107097 = T5_52369; ({ const Value t107098[] = {B13_52368}; invoke(t107097, NM(435), SITE(70636), t107098, uint32_t(1)); }); });
(void)({ const Value t107099[] = {K_52366, B13_52368, T5_52369, TX(126), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_629, undefined, t107099, uint32_t(9)); });
for (Walk t107100(listed({Value((-8.8)), Value(8.05)})); t107100.next();) { Value x_52374 = t107100.now();
{
(void)({ const Value t107101 = B13_52368; ({ const Value t107102[] = {Value((num(x_52374) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t107103[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P15_52370, undefined, t107103, uint32_t(1)); })}; invoke(t107101, NM(229), SITE(70637), t107102, uint32_t(5)); }); });
(void)({ const Value t107104 = B13_52368; ({ const Value t107105[] = {x_52374, Value(0.9), Value(0.42), ({ const Value t107106[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P15_52370, undefined, t107106, uint32_t(1)); })}; invoke(t107104, NM(246), SITE(70638), t107105, uint32_t(4)); }); });
}
}
return undefined;
}
// cows 14923
Value w7805(const Call& c) { (void)c;     Value K_52868 = c[0]; Value q2_52869 = c[1]; 
(void)({ const Value t108333 = K_52868; ({ const Value t108334[] = {q2_52869, TX(6593), made(SHAPE(1298), {Value(true), listed({listed({TX(6594), null}), listed({TX(6595), null}), listed({TX(6596), null}), listed({TX(6597), TX(6598)}), listed({TX(6599), TX(6598)}), listed({TX(6600), null})})})}; invoke(t108333, NM(1473), SITE(71485), t108334, uint32_t(3)); }); });
return undefined;
}
// side7 15992
Value f7854(double d_53266, Value l_53260, Value a2_53255, Value w_53256) { 
return ({ const Value t109804 = l_53260; ({ const Value t109805[] = {Value(function(w7855, "", 1, {a2_53255, Value(d_53266), w_53256}, 2))}; invoke(t109804, NM(16), SITE(72629), t109805, uint32_t(1)); }); });
}
// fairycastle 16493
Value w7887(const Call& c) { Globals& G = *now_; (void)c;     Value K_53562 = c[0]; Value i_53563 = c[1]; Value T5_53564 = c[2]; 
Value B13_53565 = f128(K_53562, T5_53564, made(SHAPE(848), {Value(1.25)}));
(void)({ const Value t110652[] = {K_53562, B13_53565, Value(190.0), Value(44.0), get(i_53563, NM(131), SITE(73141))}; call(G.skirt_676, undefined, t110652, uint32_t(5)); });
Value P15_53566 = f128(K_53562, T5_53564, made(SHAPE(1320), {Value(1.25), Value(44.0), Value((less(({ const Value t110653 = T5_53564; ({ const Value t110654[] = {Value(1.0)}; invoke(t110653, NM(152), SITE(73142), t110654, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_53567 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_53568 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t110655 = P15_53566; ({ const Value t110656[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t110655, NM(260), SITE(73143), t110656, uint32_t(2)); }); });
(void)({ const Value t110657 = P15_53566; ({ const Value t110658[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t110657, NM(265), SITE(73144), t110658, uint32_t(2)); }); });
for (Walk t110659(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t110659.next();) { const Value t110660 = listOf(t110659.now()); Value a2_53575 = element(t110660, 0.0); Value h4_53576 = element(t110660, 1.0);
(void)({ const Value t110661 = P15_53566; ({ const Value t110662[] = {a2_53575, Value((less(a2_53575, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_53576, TX(109), Value(double(i32(num(a2_53575)) & i32(3.0)))}; invoke(t110661, NM(276), SITE(73145), t110662, uint32_t(5)); }); });
}
(void)({ const Value t110663 = P15_53566; ({ const Value t110664[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_53567}; invoke(t110663, NM(107), SITE(73146), t110664, uint32_t(5)); }); });
(void)({ const Value t110665 = P15_53566; ({ const Value t110666[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t110667 = P15_53566; ({ const Value t110668[] = {s2_53568}; invoke(t110667, NM(264), SITE(73147), t110668, uint32_t(1)); }); })}; invoke(t110665, NM(260), SITE(73148), t110666, uint32_t(2)); }); });
(void)({ const Value t110669 = P15_53566; ({ const Value t110670[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_53563, NM(131), SITE(73149)), made(SHAPE(450), {Value(1.0), Value(0.7)})}; invoke(t110669, NM(269), SITE(73150), t110670, uint32_t(10)); }); });
(void)({ const Value t110671 = P15_53566; ({ const Value t110672[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t110671, NM(107), SITE(73151), t110672, uint32_t(5)); }); });
(void)({ const Value t110673 = P15_53566; ({ const Value t110674[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t110675 = P15_53566; ({ const Value t110676[] = {s2_53568}; invoke(t110675, NM(264), SITE(73152), t110676, uint32_t(1)); }); })}; invoke(t110673, NM(260), SITE(73153), t110674, uint32_t(2)); }); });
(void)f7888((-28.0), 24.0, 8.6, 50.0, 17.0, P15_53566, w_53567, s2_53568);
(void)f7888(24.0, 24.0, 7.0, 31.0, 13.0, P15_53566, w_53567, s2_53568);
(void)f7888((-46.6), 22.0, 4.4, 17.0, 7.0, P15_53566, w_53567, s2_53568);
(void)f7888((-29.0), 22.0, 4.0, 16.0, 7.0, P15_53566, w_53567, s2_53568);
(void)f7888((-3.0), 48.0, 4.0, 17.0, 9.0, P15_53566, w_53567, s2_53568);
(void)({ const Value t110677 = P15_53566; ({ const Value t110678[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_53567}; invoke(t110677, NM(107), SITE(73154), t110678, uint32_t(5)); }); });
(void)({ const Value t110679 = P15_53566; ({ const Value t110680[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t110679, NM(267), SITE(73155), t110680, uint32_t(3)); }); });
return undefined;
}
// tablefort 16764
Value w7905(const Call& c) { Globals& G = *now_; (void)c;     Value K_53733 = c[0]; Value i_53734 = c[1]; Value T5_53735 = c[2]; 
Value g_53736 = ({ const Value t111155 = K_53733; ({ const Value t111156[] = {Value(0.34), get(T5_53735, NM(250), SITE(73429))}; invoke(t111155, NM(30), SITE(73430), t111156, uint32_t(2)); }); }); Value P15_53737 = f128(K_53733, T5_53735, made(SHAPE(848), {g_53736}));
(void)({ const Value t111157 = P15_53737; ({ const Value t111158[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t111159 = K_53733; ({ const Value t111160[] = {({ const Value t111161 = K_53733; ({ const Value t111162[] = {get(i_53734, NM(133), SITE(73431)), ({ const Value t111163 = K_53733; ({ const Value t111164[] = {({ const Value t111165 = get(K_53733, NM(186), SITE(73432)); ({ const Value t111166[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t111165, NM(282), SITE(73433), t111166, uint32_t(1)); }); })}; invoke(t111163, NM(296), SITE(73434), t111164, uint32_t(1)); }); })}; invoke(t111161, NM(299), SITE(73435), t111162, uint32_t(2)); }); })}; invoke(t111159, NM(248), SITE(73436), t111160, uint32_t(1)); }); })}; invoke(t111157, NM(260), SITE(73437), t111158, uint32_t(2)); }); });
(void)({ const Value t111167 = P15_53737; ({ const Value t111168[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t111167, NM(260), SITE(73438), t111168, uint32_t(2)); }); });
Value l_53738 = Value(array());
{ double e_53739 = 0.0;
for (; (e_53739 < 17.0); (e_53739 = (e_53739 + 1.0))) {
{
double a2_53740 = ({ double t111172 = ((-158.0) + (e_53739 * 19.0)); (t111172 + (8.0 * num(({ const Value t111170 = T5_53735; ({ const Value t111171[] = {Value(1.0), Value(e_53739)}; invoke(t111170, NM(152), SITE(73439), t111171, uint32_t(2)); }); })))); });
(void)({ const Value t111173 = l_53738; ({ const Value t111174[] = {listed({listed({Value(a2_53740), Value(166.0)}), listed({Value((a2_53740 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t111175 = T5_53735; ({ const Value t111176[] = {Value(2.0), Value(e_53739)}; invoke(t111175, NM(152), SITE(73440), t111176, uint32_t(2)); }); })))))})})}; invoke(t111173, NM(2), SITE(73441), t111174, uint32_t(1)); }); });
}
} }
(void)({ const Value t111177 = P15_53737; ({ const Value t111178[] = {l_53738, ({ const Value t111179 = K_53733; ({ const Value t111180[] = {G.BLACK2_423, Value(0.28)}; invoke(t111179, NM(248), SITE(73442), t111180, uint32_t(2)); }); }), Value(0.8)}; invoke(t111177, NM(261), SITE(73443), t111178, uint32_t(3)); }); });
(void)({ const Value t111181 = P15_53737; ({ const Value t111182[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t111181, NM(107), SITE(73444), t111182, uint32_t(5)); }); });
for (Walk t111183(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t111183.next();) { const Value t111184 = listOf(t111183.now()); Value a2_53741 = element(t111184, 0.0); Value w_53742 = element(t111184, 1.0); Value h4_53743 = element(t111184, 2.0);
{
(void)({ const Value t111185 = P15_53737; ({ const Value t111186[] = {a2_53741, Value(176.0), w_53742, h4_53743, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t111185, NM(107), SITE(73445), t111186, uint32_t(5)); }); });
(void)({ const Value t111187 = P15_53737; ({ const Value t111188[] = {listed({listed({Value((num(a2_53741) - 1.0)), add(Value(176.0), h4_53743)}), listed({add(a2_53741, Value(4.0)), add(Value(184.0), h4_53743)}), listed({Value((num(add(a2_53741, w_53742)) - 4.0)), add(Value(184.0), h4_53743)}), listed({add(add(a2_53741, w_53742), Value(1.0)), add(Value(176.0), h4_53743)})}), ({ const Value t111189 = P15_53737; ({ const Value t111190[] = {G.TILE_426}; invoke(t111189, NM(264), SITE(73446), t111190, uint32_t(1)); }); })}; invoke(t111187, NM(260), SITE(73447), t111188, uint32_t(2)); }); });
}
}
(void)({ const Value t111191 = P15_53737; ({ const Value t111192[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t111191, NM(107), SITE(73448), t111192, uint32_t(5)); }); });
(void)({ const Value t111193 = P15_53737; ({ const Value t111194[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t111195 = P15_53737; ({ const Value t111196[] = {G.SLATE_425}; invoke(t111195, NM(264), SITE(73449), t111196, uint32_t(1)); }); })}; invoke(t111193, NM(260), SITE(73450), t111194, uint32_t(2)); }); });
(void)({ const Value t111197 = P15_53737; ({ const Value t111198[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t111197, NM(267), SITE(73451), t111198, uint32_t(3)); }); });
return undefined;
}
// lakes 17252
Value w7940(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54008 = c[0]; Value X_54009 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t112128[] = {({ Value t112131 = ({ const Value t112129[] = {sd_54008, Value(1422.0), Value((num(X_54009) / 2300.0))}; call(G.noise_229, undefined, t112129, uint32_t(3)); }); add(t112131, Value((0.3 * num(({ const Value t112130[] = {sd_54008, Value(1423.0), Value((num(X_54009) / 700.0))}; call(G.noise_229, undefined, t112130, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_227, undefined, t112128, uint32_t(3)); })))));
}
// glass 17551
Value w7971(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54246 = c[0]; Value r_54247 = c[1]; Value s2_54248 = c[2]; 
{ double e_54249 = 0.0;
for (; (e_54249 < 3.0); (e_54249 = (e_54249 + 1.0))) {
{
double a2_54250 = ((-34.0) + (e_54249 * 24.0)); double f3_54251 = (5.0 + double(i32((num(({ const Value t112608[] = {s2_54248, Value(e_54249)}; call(G.hash_228, undefined, t112608, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_54252 = (17.0 + (4.0 * num(({ const Value t112609[] = {s2_54248, Value(e_54249), Value(2.0)}; call(G.hash_228, undefined, t112609, uint32_t(3)); })))); Value q2_54253 = ({ Value t112610 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t112610, Jmod(num(add(Value(e_54249), s2_54248)), 3.0)); });
(void)({ const Value t112611 = P15_54246; ({ const Value t112612[] = {Value(a2_54250), Value((-1.0)), Value(w_54252), Value(((f3_54251 * 3.6) + 1.0)), q2_54253}; invoke(t112611, NM(107), SITE(74272), t112612, uint32_t(5)); }); });
(void)({ const Value t112613 = P15_54246; ({ const Value t112614[] = {Value((a2_54250 + 0.8)), Value(1.0), Value(5.0), Value(f3_54251), Value((w_54252 / 5.0)), Value(3.6), Value(((w_54252 / 5.0) - 0.9)), Value(2.5), add(s2_54248, Value(e_54249)), made(SHAPE(458), {Value(0.8)})}; invoke(t112613, NM(269), SITE(74273), t112614, uint32_t(10)); }); });
}
} }
return undefined;
}
// on13 17623
double f7991(Value X_54326, Value sd_54309, Value K_54300) { Globals& G = *now_; 
return ({ Value t112787 = ({ const Value t112784[] = {sd_54309, X_54326}; call(G.pit_686, undefined, t112784, uint32_t(2)); }); (num(t112787) * num(({ const Value t112785 = get(K_54300, NM(144), SITE(74403)); ({ const Value t112786[] = {X_54326, Value(function(w7992, "", 1, {}, 2))}; invoke(t112785, NM(317), SITE(74404), t112786, uint32_t(2)); }); }))); });
}
Value w7991(const Call& c) { (void)c; const Value sd_54309 = c.fn->held_()[0]; const Value K_54300 = c.fn->held_()[1]; return Value(f7991(c[0], sd_54309, K_54300)); }
// blossom 18145
Value w8026(const Call& c) { (void)c;     Value e_54479 = c[0]; 
return Value(less(get(e_54479, NM(1383), SITE(74592)), Value(0.3), 1));
}
// autumn 18145
Value w8033(const Call& c) { (void)c;     Value e_54486 = c[0]; 
return Value((less(get(e_54486, NM(348), SITE(74602)), Value(244.0), 1) && less(get(e_54486, NM(348), SITE(74603)), Value(330.0), 0)));
}
// flash 22028
Value w8229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_55335 = get(self, NM(550), SITE(75895)); Value s2_55336 = get(T5_55335, NM(77), SITE(75896));
(void)({ const double t115088 = Jmin(6.0, num(add(get(self, NM(2252), SITE(75897)), Value(1.0)))); set(self, NM(2252), Value(t115088), SITE(75898)); t115088; });
if (less(get(self, NM(2252), SITE(75899)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t115089 = self; ({ const Value t115090[] = {Value(true)}; invoke(t115089, NM(535), SITE(75900), t115090, uint32_t(1)); }); });
double n3_55337 = 0.0;
for (Walk t115091(get(T5_55335, NM(198), SITE(75901))); t115091.next();) { Value o_55338 = t115091.now();
{
double d_55339 = (num(get(o_55338, NM(77), SITE(75902))) - num(s2_55336));
if (truthy(({ const Value t115097 = ({ const Value t115095 = ({ const Value t115092 = get(o_55338, NM(541), SITE(75903)); truthy(t115092) ? t115092 : get(o_55338, NM(605), SITE(75904)); }); truthy(t115095) ? t115095 : ({ const Value t115093 = G.SILENT_876; ({ const Value t115094[] = {get(o_55338, NM(158), SITE(75905))}; invoke(t115093, NM(57), SITE(75906), t115094, uint32_t(1)); }); }); }); truthy(t115097) ? t115097 : Value(!truthy((less(get(o_55338, NM(139), SITE(75908)), Value(0.0), 0) ? Value(((d_55339 > 12.0) && (d_55339 < 150.0))) : ({ const Value t115096 = get(o_55338, NM(630), SITE(75907)); !truthy(t115096) ? t115096 : Value((std::fabs(d_55339) < 25.0)); })))); }))) {
continue;
}
if (((n3_55337 < 2.0) && ({ Value t115100 = ({ const Value t115098 = self; invoke(t115098, NM(1295), SITE(75909), nullptr, uint32_t(0)); }); less(t115100, ({ const Value t115099 = get(get(get(self, NM(1182), SITE(75910)), NM(1966), SITE(75911)), NM(861), SITE(75912)); !t115099.none() ? t115099 : Value(0.22); }), 0); }))) {
{
(n3_55337 = (n3_55337 + 1.0));
(void)({ const Value t115101 = get(self, NM(2010), SITE(75913)); ({ const Value t115102[] = {made(SHAPE(1361), {o_55338, Value((0.4 + (0.7 * num(({ const Value t115103 = self; invoke(t115103, NM(1295), SITE(75914), nullptr, uint32_t(0)); }))))), Value(function(w8230, "do", 1, {}, 2))})}; invoke(t115101, NM(2), SITE(75915), t115102, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// cop 22418
Value w8248(const Call& c) { (void)c;     Value T5_55386 = c[0]; Value t115179 = c[1]; if (t115179.undef()) t115179 = get(get(T5_55386, NM(2757), SITE(76006)), NM(116), SITE(76007)); Value look7_55387 = t115179; 
return made(SHAPE(1364), {element(element(get(get(T5_55386, NM(2757), SITE(76008)), NM(1417), SITE(76009)), 0.0), 0.0), look7_55387, get(get(T5_55386, NM(2757), SITE(76010)), NM(72), SITE(76011)), Value(true), ({ const Value t115180 = element(made(SHAPE(1365), {TX(6726), TX(6727), TX(307), TX(6728), TX(6728), TX(6729), TX(6728), TX(6729), TX(6730), TX(307), TX(6731), TX(6729)}), look7_55387); truthy(t115180) ? t115180 : TX(6732); })});
}
// function 22606
Value w8268(const Call& c) { (void)c;   const Value prep_55499 = c.fn->held_()[0]; const Value L3_55490 = c.fn->held_()[1]; const Value V4_55484 = c.fn->held_()[2]; const Value moto2_55481 = c.fn->held_()[3];  Value o2_55501 = c[0]; 
(void)({ const Value t115516[] = {o2_55501}; call(prep_55499, undefined, t115516, uint32_t(1)); });
(void)({ const Value t115517 = L3_55490; set(o2_55501, NM(163), t115517, SITE(76342)); t115517; });
(void)({ const double t115518 = 1200.0; set(o2_55501, NM(352), Value(t115518), SITE(76343)); t115518; });
(void)({ const double t115519 = 9.0; set(o2_55501, NM(499), Value(t115519), SITE(76344)); t115519; });
(void)({ const double t115520 = 9.0; set(o2_55501, NM(1071), Value(t115520), SITE(76345)); t115520; });
(void)({ const Value t115522 = ({ const Value t115521 = V4_55484; set(o2_55501, NM(103), t115521, SITE(76346)); t115521; }); set(o2_55501, NM(488), t115522, SITE(76347)); t115522; });
(void)({ const double t115523 = 7.5; set(o2_55501, NM(109), Value(t115523), SITE(76348)); t115523; });
(void)({ const bool t115524 = !truthy(moto2_55481); set(o2_55501, NM(2778), Value(t115524), SITE(76349)); t115524; });
(void)({ const double t115525 = 3.4; set(o2_55501, NM(2779), Value(t115525), SITE(76350)); t115525; });
(void)({ const double t115526 = 3.4; set(o2_55501, NM(626), Value(t115526), SITE(76351)); t115526; });
(void)({ const double t115527 = 0.4; set(o2_55501, NM(318), Value(t115527), SITE(76352)); t115527; });
(void)({ const double t115528 = Jmax(num(get(o2_55501, NM(13), SITE(76353))), 72.0); set(o2_55501, NM(13), Value(t115528), SITE(76354)); t115528; });
(void)({ const double t115529 = Jmax(num(get(o2_55501, NM(621), SITE(76355))), 190.0); set(o2_55501, NM(621), Value(t115529), SITE(76356)); t115529; });
return undefined;
}
// solve 23042
Value w8322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_55737 = c[0]; Value dt_55738 = c[1]; Value st4_55739 = c[2]; Value s2_55740 = c[3]; Value v_55741 = c[4]; 
Value T5_55742 = get(self, NM(550), SITE(77050)); Value l_55743 = get(T5_55742, NM(198), SITE(77051)); bool me_55744 = equal(M7_55737, T5_55742); Value dir_55745 = get(M7_55737, NM(139), SITE(77052)); Value sm_55746 = get(M7_55737, NM(77), SITE(77053)); double vm_55747 = Jmax(0.0, num(get(M7_55737, NM(182), SITE(77054)))); Value all6_55748 = (me_55744 ? l_55743 : ({ Arr* t116156 = array(2); spread(t116156, l_55743); t116156->push(T5_55742); Value{t116156}; }));
Value E2_55749 = null; double tm_55750 = 99.0;
Value foes_55751 = Value(array());
for (Walk t116157(all6_55748); t116157.next();) { Value o_55761 = t116157.now();
{
if (truthy(({ const Value t116161 = ({ const bool t116158 = (equal(o_55761, M7_55737) || equal(get(o_55761, NM(139), SITE(77055)), dir_55745)); t116158 ? Value(t116158) : get(o_55761, NM(541), SITE(77056)); }); truthy(t116161) ? t116161 : ({ const bool t116160 = equal(o_55761, T5_55742); !t116160 ? Value(t116160) : ({ const Value t116159 = get(st4_55739, NM(879), SITE(77057)); truthy(t116159) ? t116159 : Value((less(get(T5_55742, NM(951), SITE(77058)), Value((-0.9)), 0) && less(v_55741, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t116162 = self; ({ const Value t116163[] = {o_55761}; invoke(t116162, NM(537), SITE(77059), t116163, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_55761, NM(182), SITE(77060)), Value(1.0), 1))) {
continue;
}
double d_55762 = ({ double t116165 = ((num(get(o_55761, NM(77), SITE(77061))) - num(sm_55746)) * num(dir_55745)); (t116165 - (num(({ Value t116164 = get(o_55761, NM(58), SITE(77062)); add(t116164, get(M7_55737, NM(58), SITE(77063))); })) / 2.0)); });
if ((d_55762 < ((-num(({ Value t116166 = get(o_55761, NM(58), SITE(77064)); add(t116166, get(M7_55737, NM(58), SITE(77065))); }))) - 1.0))) {
continue;
}
double t_55763 = (d_55762 / Jmax(2.0, (vm_55747 + Jmax(0.0, num(get(o_55761, NM(182), SITE(77066)))))));
(void)({ const Value t116167 = foes_55751; ({ const Value t116168[] = {listed({o_55761, Value(t_55763)})}; invoke(t116167, NM(2), SITE(77067), t116168, uint32_t(1)); }); });
if ((t_55763 < tm_55750)) {
{
(void)(tm_55750 = t_55763);
(void)(E2_55749 = o_55761);
}
}
}
}
if ((!truthy(E2_55749) || (tm_55750 > 3.6))) {
return undefined;
}

Value by3_55753 = null; Value soon2_55754 = null; Value ahead3_55755 = null;
double ma_55756 = Jmax(0.0, tm_55750);
for (Walk t116169(all6_55748); t116169.next();) { Value o_55765 = t116169.now();
{
if (truthy(({ const Value t116174 = ({ const Value t116171 = ({ const bool t116170 = (equal(o_55765, M7_55737) || !equal(get(o_55765, NM(139), SITE(77068)), dir_55745)); t116170 ? Value(t116170) : get(o_55765, NM(541), SITE(77069)); }); truthy(t116171) ? t116171 : Value(((equal(o_55765, T5_55742) && less(get(T5_55742, NM(951), SITE(77070)), Value((-0.9)), 0)) && less(v_55741, Value(2.0), 0))); }); truthy(t116174) ? t116174 : Value(less(({ const Value t116172 = self; ({ const Value t116173[] = {o_55765}; invoke(t116172, NM(537), SITE(77071), t116173, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_55766 = ((num(get(o_55765, NM(77), SITE(77072))) - num(sm_55746)) * num(dir_55745)); double rel_55767 = (Jmax(0.0, num(get(o_55765, NM(182), SITE(77073)))) - vm_55747);
if ((std::fabs(d_55766) < (f8323(o_55765, M7_55737) + 1.2))) {
(void)(by3_55753 = o_55765);
} else {
if (((d_55766 > 0.0) && (!truthy(ahead3_55755) || (d_55766 < ((num(get(ahead3_55755, NM(77), SITE(77074))) - num(sm_55746)) * num(dir_55745)))))) {
(void)(ahead3_55755 = o_55765);
}
}
if (((std::fabs((d_55766 + (rel_55767 * ma_55756))) < (f8323(o_55765, M7_55737) + 2.4)) || ((d_55766 > 0.0) && ((d_55766 + (rel_55767 * ma_55756)) < f8323(o_55765, M7_55737))))) {
(void)(soon2_55754 = o_55765);
}
}
}
if (!equal(E2_55749, T5_55742)) {
{
Value f3_55768 = (me_55744 ? ({ const Value t116175 = T5_55742; ({ const Value t116176[] = {E2_55749, Value(tm_55750)}; invoke(t116175, NM(2799), SITE(77075), t116176, uint32_t(2)); }); }) : Value((tm_55750 < 2.4)));
(void)({ Value t116180 = E2_55749; ({ const double t116179 = ({ Value t116178 = ({ const Value t116177 = get(E2_55749, NM(219), SITE(77076)); truthy(t116177) ? t116177 : Value(0.0); }); Jmax(num(t116178), (truthy(f3_55768) ? 0.12 : 0.0)); }); set(t116180, NM(219), Value(t116179), SITE(77077)); t116179; }); });
if (truthy(({ const bool t116181 = me_55744; !t116181 ? Value(t116181) : f3_55768; }))) {
(void)({ const bool t116182 = true; set(E2_55749, NM(1430), Value(t116182), SITE(77078)); t116182; });
}
}
}
bool clear2_55757 = (!truthy(by3_55753) && !truthy(soon2_55754)); Value B13_55758 = ({ const Value t116183 = by3_55753; truthy(t116183) ? t116183 : soon2_55754; }); double tail3_55759 = (truthy(B13_55758) ? ({ double t116185 = ({ double t116184 = (f8323(B13_55758, M7_55737) + 1.6); (t116184 + ((num(get(B13_55758, NM(77), SITE(77079))) - num(sm_55746)) * num(dir_55745))); }); (t116185 / Jmax(0.5, (vm_55747 - Jmax(0.0, num(get(B13_55758, NM(182), SITE(77080))))))); }) : 0.0);
if (clear2_55757) {
{
if (((tm_55750 < 3.4) || (me_55744 && less(get(T5_55742, NM(552), SITE(77081)), Value(0.3), 0)))) {
{
if (({ double t116188 = tm_55750; (t116188 < (me_55744 ? 2.6 : Jmax(2.6, num(add(({ const Value t116186 = self; ({ const Value t116187[] = {M7_55737, Value(0.0)}; invoke(t116186, NM(2578), SITE(77082), t116187, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t116189 = self; ({ const Value t116190[] = {M7_55737, Value(tm_55750)}; invoke(t116189, NM(562), SITE(77083), t116190, uint32_t(2)); }); });
}
}
}
if ((tm_55750 < (me_55744 ? 1.3 : 1.9))) {
(void)({ const Value t116191 = self; ({ const Value t116192[] = {E2_55749, Value(tm_55750)}; invoke(t116191, NM(359), SITE(77084), t116192, uint32_t(2)); }); });
}
(void)({ const Value t116193 = self; ({ const Value t116194[] = {M7_55737, E2_55749, Value(tm_55750), st4_55739}; invoke(t116193, NM(815), SITE(77085), t116194, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t116195 = self; ({ const Value t116196[] = {M7_55737, E2_55749, Value(tm_55750), st4_55739}; invoke(t116195, NM(815), SITE(77086), t116196, uint32_t(4)); }); });
if (truthy(({ const Value t116197 = B13_55758; !truthy(t116197) ? t116197 : Value(((tail3_55759 + 0.55) < tm_55750)); }))) {
return undefined;
}
if (truthy(({ const Value t116203 = ({ const Value t116199 = ({ const Value t116198 = B13_55758; !truthy(t116198) ? t116198 : Value(!equal(B13_55758, T5_55742)); }); !truthy(t116199) ? t116199 : Value(equal(get(B13_55758, NM(139), SITE(77087)), dir_55745)); }); !truthy(t116203) ? t116203 : Value(({ double t116202 = tm_55750; less(Value(t116202), add(({ const Value t116200 = self; ({ const Value t116201[] = {B13_55758, Value(G.OUT_937)}; invoke(t116200, NM(2578), SITE(77088), t116201, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t116204 = self; ({ const Value t116205[] = {B13_55758, Value(G.OUT_937), Value(0.3), Value(true)}; invoke(t116204, NM(2057), SITE(77089), t116205, uint32_t(4)); }); });
}
if ((tm_55750 > 1.75)) {
return undefined;
}
Value q2_55760 = get(self, NM(1750), SITE(77090));
if (((!truthy(q2_55760) || !equal(get(q2_55760, NM(1324), SITE(77091)), M7_55737)) || ({ Value t116206 = get(q2_55760, NM(442), SITE(77092)); !equal(t116206, E2_55749); }))) {
{
if (((me_55744 || equal(E2_55749, T5_55742)) || equal(B13_55758, T5_55742))) {
({ const Value t116207 = get(self, NM(1875), SITE(77093)); const Value t116209 = get(t116207, NM(1750), SITE(77094)); const double t116210 = (num(t116209) + 1.0); set(t116207, NM(1750), Value(t116210), SITE(77095)); t116210; });
}
(void)(q2_55760 = ({ const Value t116213 = made(SHAPE(1379), {M7_55737, E2_55749, B13_55758, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t116211 = self; invoke(t116211, NM(1295), SITE(77096), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t116212 = self; invoke(t116212, NM(1295), SITE(77097), nullptr, uint32_t(0)); })))))}); set(self, NM(1750), t116213, SITE(77098)); t116213; }));
}
} else {
(void)({ Value t116215 = q2_55760; ({ const double t116214 = Jmax(num(get(q2_55760, NM(147), SITE(77099))), 0.6); set(t116215, NM(147), Value(t116214), SITE(77100)); t116214; }); });
}
(void)({ const Value t116216 = self; ({ const Value t116217[] = {M7_55737, Value(G.LEFT_936), Value(0.3), Value(true)}; invoke(t116216, NM(2057), SITE(77101), t116217, uint32_t(4)); }); });
(void)({ const Value t116218 = self; ({ const Value t116219[] = {B13_55758, Value(G.OUT_937), get(q2_55760, NM(121), SITE(77102)), Value(true)}; invoke(t116218, NM(2057), SITE(77103), t116219, uint32_t(4)); }); });
for (Walk t116220(foes_55751); t116220.next();) { const Value t116221 = listOf(t116220.now()); Value o_55769 = element(t116221, 0.0); Value t_55770 = element(t116221, 1.0);
if (less(t_55770, Value(Jmax(1.75, num((equal(o_55769, T5_55742) ? Value(0.0) : add(({ const Value t116222 = self; ({ const Value t116223[] = {o_55769, Value(G.OUT_937)}; invoke(t116222, NM(2578), SITE(77104), t116223, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t116224 = self; ({ const Value t116225[] = {o_55769, Value(G.OUT_937), get(q2_55760, NM(231), SITE(77105)), Value(true)}; invoke(t116224, NM(2057), SITE(77106), t116225, uint32_t(4)); }); });
}
}
if ((!equal(B13_55758, T5_55742) && less(get(B13_55758, NM(182), SITE(77107)), Value((vm_55747 - 4.0)), 1))) {
(void)({ const double t116227 = Jmax(num(({ const Value t116226 = get(B13_55758, NM(1984), SITE(77108)); truthy(t116226) ? t116226 : Value(0.0); })), 0.2); set(B13_55758, NM(1984), Value(t116227), SITE(77109)); t116227; });
}
if (!equal(E2_55749, T5_55742)) {
(void)({ Value t116230 = E2_55749; ({ const double t116229 = Jmax(num(({ const Value t116228 = get(E2_55749, NM(1984), SITE(77110)); truthy(t116228) ? t116228 : Value(0.0); })), 0.4); set(t116230, NM(1984), Value(t116229), SITE(77111)); t116229; }); });
}
return undefined;
}
// gone 24067
Value w8416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_56273 = c[0]; Value half5_56274 = c[1]; Value rel_56275 = c[2]; 
return Value((less(d_56273, Value(0.0), 0) && (less(d_56273, Value((-num(half5_56274))), 0) || (less(rel_56275, Value(0.5), 1) && ((num(add(d_56273, half5_56274)) / num(rel_56275)) < 0.5)))));
}
// pocket 26127
Value w8536(const Call& c) { Globals& G = *now_; (void)c;     Value t_57076 = c[0]; 
Value u_57077 = ({ const Value t120184[] = {t_57076, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1017, undefined, t120184, uint32_t(4)); });
return made(SHAPE(1414), {({ const Value t120185[] = {Value(0.05), Value((-0.03)), u_57077}; call(G.mix4_1015, undefined, t120185, uint32_t(3)); }), Value(0.885), ({ Value t120188 = ({ const Value t120186[] = {Value((-0.07)), Value(0.0), u_57077}; call(G.mix4_1015, undefined, t120186, uint32_t(3)); }); add(t120188, Value((0.008 * num(({ const Value t120187[] = {Value((num(t_57076) * 0.8))}; call(G.sin2_1006, undefined, t120187, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t120189[] = {Value(0.17), Value(0.1), u_57077}; call(G.mix4_1015, undefined, t120189, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t120190[] = {Value((-0.03)), Value((-0.09)), u_57077}; call(G.mix4_1015, undefined, t120190, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t120191[] = {Value((num(t_57076) * 0.3))}; call(G.sin2_1006, undefined, t120191, uint32_t(1)); }))))});
}
// blend3 27277
Value w8664(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57243 = c[0]; Value b_57244 = c[1]; Value k_57245 = c[2]; 
Value l_57246 = ({ const Value t120484 = G.MIX_1041; ({ const Value t120485[] = {a2_57243}; invoke(t120484, NM(191), SITE(81527), t120485, uint32_t(1)); }); });
if (!truthy(l_57246)) {
{
if (less(get(G.MIX_1041, NM(192), SITE(81528)), Value(500.0), 1)) {
(void)({ const Value t120486 = G.MIX_1041; invoke(t120486, NM(193), SITE(81529), nullptr, uint32_t(0)); });
}
(void)({ const Value t120487 = G.MIX_1041; ({ const Value t120488[] = {a2_57243, (l_57246 = construct(global(NM(412), SITE(81530)), nullptr, uint32_t(0)))}; invoke(t120487, NM(194), SITE(81531), t120488, uint32_t(2)); }); });
}
}
Value e_57247 = add(b_57244, Value(double(i32((num(k_57245) * 1000.0)) | i32(0.0)))); Value r_57248 = ({ const Value t120489 = l_57246; ({ const Value t120490[] = {e_57247}; invoke(t120489, NM(191), SITE(81532), t120490, uint32_t(1)); }); });
if (truthy(r_57248)) {
return r_57248;
}
Value p_57249 = ({ const Value t120491[] = {a2_57243}; call(G.rgb3_1040, undefined, t120491, uint32_t(1)); }); Value q2_57250 = ({ const Value t120492[] = {b_57244}; call(G.rgb3_1040, undefined, t120492, uint32_t(1)); }); Value s2_57251 = glue({TX(2448), ({ const Value t120495 = ({ const Value t120493 = p_57249; ({ const Value t120494[] = {Value(function(w8665, "", 2, {q2_57250, k_57245}, 2))}; invoke(t120493, NM(16), SITE(81533), t120494, uint32_t(1)); }); }); invoke(t120495, NM(17), SITE(81534), nullptr, uint32_t(0)); }), TX(21)});
if (less(get(l_57246, NM(192), SITE(81535)), Value(90.0), 1)) {
(void)({ const Value t120496 = l_57246; invoke(t120496, NM(193), SITE(81536), nullptr, uint32_t(0)); });
}
(void)({ const Value t120497 = l_57246; ({ const Value t120498[] = {e_57247, s2_57251}; invoke(t120497, NM(194), SITE(81537), t120498, uint32_t(2)); }); });
return s2_57251;
}
// foot_ 27445
Value w8675(const Call& c) { Globals& G = *now_; (void)c;     Value ph_57307 = c[0]; Value S37_57308 = c[1]; Value duty_57309 = c[2]; Value up6_57310 = c[3]; 
double p_57311 = (num(ph_57307) - num(({ const Value t120596[] = {ph_57307}; call(G.floor_1036, undefined, t120596, uint32_t(1)); })));
if (less(Value(p_57311), duty_57309, 0)) {
return listed({Value((num(S37_57308) * (1.0 - ((2.0 * p_57311) / num(duty_57309))))), Value(0.0)});
}
double q2_57312 = ({ double t120597 = (p_57311 - num(duty_57309)); (t120597 / (1.0 - num(duty_57309))); }); double e_57313 = ((q2_57312 * q2_57312) * (3.0 - (2.0 * q2_57312)));
return listed({Value((num(S37_57308) * ((-1.0) + (2.0 * e_57313)))), Value((num(up6_57310) * Jpow(num(({ const Value t120598[] = {Value((q2_57312 * num(G.PI4_1037)))}; call(G.sin3_1028, undefined, t120598, uint32_t(1)); })), 1.2)))});
}
// hare 29941
Value w8706(const Call& c) { (void)c;     Value run9_57455 = c[0]; 
return Value((truthy(run9_57455) ? 1.5 : 0.93));
}
// swing 30593
Value w8767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57711 = c[0]; Value b_57712 = c[1]; Value side7_57713 = c[2]; 
double d_57714 = 99.0;
for (Walk t121315(({ const Value t121316 = get(self, NM(4), SITE(82037)); ({ const Value t121317[] = {Value((num(a2_57711) - 40.0)), add(b_57712, Value(40.0)), TX(60)}; invoke(t121316, NM(74), SITE(82038), t121317, uint32_t(3)); }); })); t121315.next();) { Value i_57715 = t121315.now();
(void)(d_57714 = ({ double t121319 = d_57714; Jmin(t121319, ({ double t121318 = (num(get(i_57715, NM(77), SITE(82039))) - num(b_57712)); Jmax(Jmax(0.0, t121318), (num(a2_57711) - num(get(i_57715, NM(75), SITE(82040))))); })); }));
}
return ((d_57714 > 26.0) ? null : ({ const Value t121320[] = {Value(0.24), ({ const Value t121321[] = {({ const Value t121322 = get(self, NM(4), SITE(82041)); ({ const Value t121323[] = {(truthy(d_57714) ? Value((num(add(a2_57711, b_57712)) / 2.0)) : a2_57711)}; invoke(t121322, NM(141), SITE(82042), t121323, uint32_t(1)); }); }), side7_57713}; call(G.railOff_1143, undefined, t121321, uint32_t(2)); }), ({ const Value t121324[] = {Value(d_57714), Value(0.0), Value(26.0)}; call(G.ease_227, undefined, t121324, uint32_t(3)); })}; call(G.mix3_225, undefined, t121320, uint32_t(3)); }));
}
// come 32380
Value w8907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_58298 = ((equal(get(get(self, NM(135), SITE(83216)), NM(56), SITE(83217)), TX(41)) || less(({ const Value t123185 = self; invoke(t123185, NM(152), SITE(83218), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1163) : TX(6765)); Value land2_58299 = get(get(get(self, NM(4), SITE(83219)), NM(78), SITE(83220)), NM(613), SITE(83221)); Value g_58300 = ({ const Value t123186 = self; ({ const Value t123187[] = {made(SHAPE(270), {lane3_58298, element(({ const Value t123188[] = {({ const Value t123197 = ({ const Value t123196 = ({ const Value t123195 = ({ const Value t123194 = ({ Value t123190; t123190 = ({ const Value t123191 = get(get(self, NM(4), SITE(83222)), NM(78), SITE(83223)); const Value t123192 = get(t123191, NM(374), SITE(83224)); if (t123192.none()) goto L123189; ({ const Value t123193[] = {get(self, NM(4), SITE(83225)), get(get(self, NM(135), SITE(83226)), NM(77), SITE(83227))}; call(t123192, t123191, t123193, uint32_t(2)); }); }); L123189: t123190; }); !truthy(t123194) ? t123194 : get(land2_58299, NM(1760), SITE(83228)); }); truthy(t123195) ? t123195 : get(land2_58299, NM(1425), SITE(83229)); }); truthy(t123196) ? t123196 : G.KINDS5_1251; }); ({ const Value t123198[] = {Value(function(w8908, "", 1, {}, 2))}; invoke(t123197, NM(52), SITE(83230), t123198, uint32_t(1)); }); }), ({ const Value t123199 = self; invoke(t123199, NM(152), SITE(83231), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t123188, uint32_t(2)); }), 0.0)})}; invoke(t123186, NM(2889), SITE(83232), t123187, uint32_t(1)); }); });
if (truthy(g_58300)) {
(void)({ const bool t123201 = ({ const bool t123200 = true; set(g_58300, NM(518), Value(t123200), SITE(83233)); t123200; }); set(g_58300, NM(1299), Value(t123201), SITE(83234)); t123201; });
}
return g_58300;
}
// function 37497
static Sleeper g9042(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58762 = c[0]; 
Value a2_58763 = ({ const Value t125199 = S37_58762; ({ const Value t125200[] = {({ const Value t125201 = S37_58762; ({ const Value t125202[] = {TX(943), TX(715), TX(714)}; invoke(t125201, NM(946), SITE(84931), t125202, uint32_t(3)); }); }), ({ const Value t125203 = S37_58762; ({ const Value t125204[] = {TX(12), TX(9)}; invoke(t125203, NM(946), SITE(84932), t125204, uint32_t(2)); }); })}; invoke(t125199, NM(947), SITE(84933), t125200, uint32_t(2)); }); }); Value c2_58764 = ({ const Value t125205 = S37_58762; ({ const Value t125206[] = {TX(1275), ({ Value t125207 = get(a2_58763, NM(7), SITE(84934)); add(t125207, Value((num(get(a2_58763, NM(139), SITE(84935))) * 0.7))); }), Value((num(get(S37_58762, NM(133), SITE(84936))) - 0.05)), made(SHAPE(216), {({ const Value t125208 = S37_58762; ({ const Value t125209[] = {TX(6822), TX(912), TX(6700)}; invoke(t125208, NM(946), SITE(84937), t125209, uint32_t(3)); }); })})}; invoke(t125205, NM(954), SITE(84938), t125206, uint32_t(4)); }); });
(void)({ const Value t125210 = S37_58762; ({ const Value t125211[] = {({ const Value t125212 = Value(function(w9043, "", 0, {a2_58763, c2_58764}, 0)); call(t125212, undefined, nullptr, uint32_t(0)); })}; invoke(t125210, NM(332), SITE(84939), t125211, uint32_t(1)); }); });
(void)({ const Value t125213 = TX(976); set(a2_58763, NM(138), t125213, SITE(84940)); t125213; });
(void)({ const double t125214 = 1.0; set(a2_58763, NM(668), Value(t125214), SITE(84941)); t125214; });
(void)(co_await Each{({ const Value t125215 = a2_58763; ({ const Value t125216[] = {get(S37_58762, NM(7), SITE(84942)), get(S37_58762, NM(133), SITE(84943)), made(SHAPE(212), {Value(true), Value(1.0)})}; invoke(t125215, NM(945), SITE(84944), t125216, uint32_t(3)); }); })});
if (truthy(({ const Value t125217 = S37_58762; ({ const Value t125218[] = {Value(0.6)}; invoke(t125217, NM(236), SITE(84945), t125218, uint32_t(1)); }); }))) {
{
(void)({ const Value t125219 = S37_58762; ({ const Value t125220[] = {TX(1276), Value((-22.0)), c2_58764}; invoke(t125219, NM(930), SITE(84946), t125220, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125221 = a2_58763; ({ const Value t125222[] = {TX(202), Value(3.0)}; invoke(t125221, NM(949), SITE(84947), t125222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125223 = a2_58763; ({ const Value t125224[] = {TX(1277), ({ const Value t125225 = S37_58762; ({ const Value t125226[] = {Value(8.0), Value(16.0)}; invoke(t125225, NM(140), SITE(84948), t125226, uint32_t(2)); }); }), made(SHAPE(118), {TX(6823)})}; invoke(t125223, NM(949), SITE(84949), t125224, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125227 = a2_58763; ({ const Value t125228[] = {TX(202), Value(2.0)}; invoke(t125227, NM(949), SITE(84950), t125228, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t125229 = a2_58763; ({ const Value t125230[] = {TX(202), Value(3.0)}; invoke(t125229, NM(949), SITE(84951), t125230, uint32_t(2)); }); })});
}
(void)({ const Value t125231 = TX(976); set(a2_58763, NM(138), t125231, SITE(84952)); t125231; });
(void)(co_await Each{({ const Value t125232 = a2_58763; ({ const Value t125233[] = {Value((equal(get(a2_58763, NM(125), SITE(84953)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(212), {Value(true), Value(1.0)})}; invoke(t125232, NM(951), SITE(84954), t125233, uint32_t(2)); }); })});
co_return undefined;
}
Value w9042(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9042(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39338
Value w9168(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_59172 = c[0]; 
return ({ const Value t127333 = self; ({ const Value t127334[] = {g_59172}; invoke(t127333, NM(332), SITE(86513), t127334, uint32_t(1)); }); });
}
// function 39680
Value w9220(const Call& c) { (void)c;     Value x_59309 = c[0]; 
return made(SHAPE(1516), {x_59309, null});
}
// function 39899
Value w9266(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_59457 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_59489 = c[0]; Value q2_59490 = c[1]; 
return Value(({ Value t128325 = ({ const Value t128321[] = {Value(({ Value t128322 = element(p_59489, 0.0); (num(t128322) - num(z0_59457->v)); }))}; call(G.abs7_1346, undefined, t128321, uint32_t(1)); }); (num(t128325) - num(({ const Value t128323[] = {Value(({ Value t128324 = element(q2_59490, 0.0); (num(t128324) - num(z0_59457->v)); }))}; call(G.abs7_1346, undefined, t128323, uint32_t(1)); }))); }));
}
// flash 40378
Value w9349(const Call& c) { Globals& G = *now_; (void)c;     Value K_59995 = c[0]; Value a2_59996 = c[1]; Value x_59997 = c[2]; Value y_59998 = c[3]; Value m3_59999 = c[4]; 
double u_60000 = ({ Value t129074 = get(a2_59996, NM(147), SITE(87884)); Jmod(num(t129074), num(({ const Value t129073 = get(a2_59996, NM(319), SITE(87885)); truthy(t129073) ? t129073 : Value(1.1); }))); });
if ((u_60000 < 0.09)) {
{
Value P15_60001 = ({ const Value t129075[] = {K_59995, a2_59996, x_59997, y_59998, m3_59999}; call(G.pen2_1368, undefined, t129075, uint32_t(5)); });
(void)({ const Value t129076 = P15_60001; ({ const Value t129077[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t129078 = K_59995; ({ const Value t129079[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t129078, NM(248), SITE(87886), t129079, uint32_t(2)); }); }), Value(false)}; invoke(t129076, NM(246), SITE(87887), t129077, uint32_t(5)); }); });
}
}
return undefined;
}
// function 41665
Value w9402(const Call& c) { (void)c;     Value a2_60292 = c[0]; Value q2_60293 = c[1]; 
return add(a2_60292, element(q2_60293, 1.0));
}
// make3 46317
Value w9487(const Call& c) { (void)c;     Value s2_60709 = c[0]; Value ax2_60710 = c[1]; Value voids_60711 = c[2]; 
if (!truthy(s2_60709)) {
return null;
}
Value p_60712 = construct(global(NM(386), SITE(89091)), nullptr, uint32_t(0));
for (Walk t130778((truthy(({ const Value t130779 = global(NM(169), SITE(89092)); ({ const Value t130780[] = {s2_60709}; invoke(t130779, NM(1492), SITE(89093), t130780, uint32_t(1)); }); })) ? s2_60709 : listed({s2_60709}))); t130778.next();) { Value q2_60713 = t130778.now();
(void)f1622(p_60712, q2_60713, ax2_60710, voids_60711);
}
return p_60712;
}
// function 48547
Value w9704(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61038 = num(c.fn->held_()[0]); const Value on13_61061 = c.fn->held_()[1]; const Value near13_61047 = c.fn->held_()[2]; const Value far7_61048 = c.fn->held_()[3]; const Value j_61034 = c.fn->held_()[4]; const Value area5_61044 = c.fn->held_()[5]; const Value dusty2_61203 = c.fn->held_()[6]; const Value free4_61046 = c.fn->held_()[7]; const Value N8_61039 = c.fn->held_()[8]; const Value out10_61035 = c.fn->held_()[9];  Value h4_61206 = c[0]; 
double X_61207 = (S03_61038 + ({ Value t131774 = ({ const Value t131773[] = {Value(0.0)}; call(h4_61206, undefined, t131773, uint32_t(1)); }); (num(t131774) * G.CELL7_1524); })); double l_61208 = (6.0 + (20.0 * Jpow(num(({ const Value t131775[] = {Value(1.0)}; call(h4_61206, undefined, t131775, uint32_t(1)); })), 1.4))); double side7_61209 = (less(({ const Value t131776[] = {Value(2.0)}; call(h4_61206, undefined, t131776, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f9688(Value(X_61207), Value((X_61207 + l_61208)), free4_61046, N8_61039))) {
(void)({ const Value t131777 = self; ({ const Value t131778[] = {Value(X_61207), Value(l_61208), Value((0.25 + (0.6 * num(({ const Value t131779[] = {Value(3.0)}; call(h4_61206, undefined, t131779, uint32_t(1)); }))))), Value(side7_61209), near13_61047, far7_61048, j_61034, ({ const Value t131780[] = {Value(4.0)}; call(h4_61206, undefined, t131780, uint32_t(1)); }), Value(function(w9705, "", 1, {area5_61044, dusty2_61203, out10_61035}, 2))}; invoke(t131777, NM(2927), SITE(89616), t131778, uint32_t(9)); }); });
}
return undefined;
}
// function 48549
Value w9705(const Call& c) { (void)c;   const Value area5_61044 = c.fn->held_()[0]; const Value dusty2_61203 = c.fn->held_()[1]; const Value out10_61035 = c.fn->held_()[2];  Value p_61210 = c[0]; 
return f9676(p_61210, dusty2_61203, made(SHAPE(223), {Value(2.0)}), out10_61035);
}
// dab 48594
Value w9710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61250 = c[0]; Value o_61251 = c[1]; Value r_61252 = c[2]; Value long5_61253 = c[3]; Value id_61254 = c[4]; 
Value c2_61255 = Value(array()); Value p_61256 = Value(array()); double n3_61257 = 7.0;
{ double i_61258 = 0.0;
for (; (i_61258 < n3_61257); (i_61258 = (i_61258 + 1.0))) {
{
double a2_61259 = ((({ double t131855 = i_61258; (t131855 + (0.3 * num(({ const Value t131853 = self; ({ const Value t131854[] = {Value(204.0), id_61254, Value(i_61258)}; invoke(t131853, NM(197), SITE(89633), t131854, uint32_t(3)); }); })))); }) / n3_61257) * 6.283); double q2_61260 = (num(r_61252) * (0.74 + (0.42 * num(({ const Value t131856 = self; ({ const Value t131857[] = {Value(205.0), id_61254, Value(i_61258)}; invoke(t131856, NM(197), SITE(89634), t131857, uint32_t(3)); }); })))));
(void)({ const Value t131858 = c2_61255; ({ const Value t131859[] = {listed({add(X_61250, Value(((std::cos(a2_61259) * q2_61260) * num(long5_61253)))), add(o_61251, Value((num(({ const Value t131860[] = {Value(a2_61259)}; call(G.sin8_1533, undefined, t131860, uint32_t(1)); })) * q2_61260)))})}; invoke(t131858, NM(2), SITE(89635), t131859, uint32_t(1)); }); });
}
} }
{ Box* i_61261 = box(Value(0.0));
for (bool t131861 = false;; t131861 = true) { if (t131861) { i_61261 = box(i_61261->v); (i_61261->v = Value((num(i_61261->v) + 1.0)));
 } if (!less(i_61261->v, Value(n3_61257), 0)) break;
{
Value a2_61262 = element(c2_61255, i_61261->v); Value b_61263 = element(c2_61255, Jmod(num(add(i_61261->v, Value(1.0))), n3_61257));
for (Walk t131862(listed({Value(0.2), Value(0.5), Value(0.8)})); t131862.next();) { Value u_61264 = t131862.now();
(void)({ const Value t131863 = p_61256; ({ const Value t131864[] = {(equal(u_61264, Value(0.5)) ? ({ const Value t131865 = a2_61262; ({ const Value t131866[] = {Value(function(w9711, "", 2, {b_61263, c2_61255, Value(reinterpret_cast<uint64_t>(i_61261), 0), Value(n3_61257)}, 2))}; invoke(t131865, NM(16), SITE(89636), t131866, uint32_t(1)); }); }) : ({ const Value t131867 = a2_61262; ({ const Value t131868[] = {Value(function(w9712, "", 2, {b_61263, u_61264, c2_61255, Value(reinterpret_cast<uint64_t>(i_61261), 0), Value(n3_61257)}, 2))}; invoke(t131867, NM(16), SITE(89637), t131868, uint32_t(1)); }); }))}; invoke(t131863, NM(2), SITE(89638), t131864, uint32_t(1)); }); });
}
}
} }
return p_61256;
}
// launch 51307
Value w9896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62440 = c[0]; Value k_62441 = c[1]; 
Value R4_62442 = element(G.RATES2_1660, k_62441); Value r_62443 = get(self, NM(1295), SITE(91293)); Value z_62444 = ({ const Value t134433[] = {element(get(R4_62442, NM(133), SITE(91294)), 0.0), element(get(R4_62442, NM(133), SITE(91295)), 1.0), call(r_62443, undefined, nullptr, uint32_t(0))}; call(G.mix3_225, undefined, t134433, uint32_t(3)); }); double m3_62445 = ({ Value t134434 = get(K_62440, NM(196), SITE(91296)); (num(t134434) / num(add(z_62444, get(K_62440, NM(300), SITE(91297))))); }); Value L3_62446 = ({ Value t134438 = get(K_62440, NM(77), SITE(91298)); add(t134438, Value((({ Value t134437 = get(get(K_62440, NM(107), SITE(91299)), NM(7), SITE(91300)); (num(t134437) - num(({ const Value t134435 = K_62440; ({ const Value t134436[] = {get(K_62440, NM(77), SITE(91301)), z_62444}; invoke(t134435, NM(311), SITE(91302), t134436, uint32_t(2)); }); }))); }) / m3_62445))); }); Value Q5_62447 = ({ Value t134442 = get(K_62440, NM(77), SITE(91303)); add(t134442, Value((({ Value t134441 = get(K_62440, NM(315), SITE(91304)); (num(t134441) - num(({ const Value t134439 = K_62440; ({ const Value t134440[] = {get(K_62440, NM(77), SITE(91305)), z_62444}; invoke(t134439, NM(311), SITE(91306), t134440, uint32_t(2)); }); }))); }) / m3_62445))); }); double W9_62448 = (num(Q5_62447) - num(L3_62446)); double wd_62449 = (less(get(get(K_62440, NM(145), SITE(91307)), NM(288), SITE(91308)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_62450 = ({ const Value t134443 = get(get(K_62440, NM(146), SITE(91309)), NM(182), SITE(91310)); truthy(t134443) ? t134443 : Value(0.0); });
if (truthy(({ const Value t134445 = ({ const Value t134444 = get(K_62440, NM(430), SITE(91311)); !truthy(t134444) ? t134444 : get(R4_62442, NM(846), SITE(91312)); }); !truthy(t134445) ? t134445 : Value(less(z_62444, Value(45.0), 0)); }))) {
return null;
}
double sp_62451 = ({ double t134446 = Jmax(5.0, std::fabs(num(get(get(K_62440, NM(145), SITE(91313)), NM(288), SITE(91314))))); (t134446 * num(get(R4_62442, NM(196), SITE(91315)))); });
double rel_62452 = ((wd_62449 * sp_62451) - num(v_62450));
double s2_62453 = ((rel_62452 < 0.0) ? (-1.0) : 1.0);
(void)(rel_62452 = (s2_62453 * num(({ const Value t134447[] = {Value(std::fabs(rel_62452)), Value((W9_62448 / 13.0)), Value((W9_62448 / num(get(R4_62442, NM(550), SITE(91316)))))}; call(G.clamp4_224, undefined, t134447, uint32_t(3)); }))));
Value X_62454 = ((s2_62453 < 0.0) ? add(Q5_62447, Value(3.0)) : Value((num(L3_62446) - 3.0)));
Value e_62455 = made(SHAPE(1603), {k_62441, z_62444, X_62454, add(Value(rel_62452), v_62450), Value(rel_62452), Value(s2_62453), Value(wd_62449), Value(0.0), Value(({ double t134452 = (({ const Value t134448 = self; const Value t134450 = get(t134448, NM(140), SITE(91317)); const double t134451 = (num(t134450) + 1.0); set(t134448, NM(140), Value(t134451), SITE(91318)); t134451; }) * 7.0); (t134452 + double(i32((num(call(r_62443, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R4_62442, NM(846), SITE(91321))) ? Value(0.0) : ({ const Value t134453[] = {get(R4_62442, NM(2982), SITE(91319)), get(R4_62442, NM(2983), SITE(91320)), call(r_62443, undefined, nullptr, uint32_t(0))}; call(G.mix3_225, undefined, t134453, uint32_t(3)); })), call(r_62443, undefined, nullptr, uint32_t(0)), Value(({ double t134454 = (less(call(r_62443, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t134454 * (1.5 + (3.0 * num(call(r_62443, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t134455 = get(self, NM(198), SITE(91322)); ({ const Value t134456[] = {e_62455}; invoke(t134455, NM(2), SITE(91323), t134456, uint32_t(1)); }); });
return e_62455;
}
// P22 53148
Value w10033(const Call& c) { Globals& G = *now_; (void)c;     Value d_63719 = c[0]; 
Value q2_63720 = ({ const Value t137304 = G.paths_1682; ({ const Value t137305[] = {d_63719}; invoke(t137304, NM(191), SITE(93625), t137305, uint32_t(1)); }); });
if (!truthy(q2_63720)) {
(void)({ const Value t137306 = G.paths_1682; ({ const Value t137307[] = {d_63719, (q2_63720 = ({ const Value t137308[] = {d_63719}; construct(global(NM(386), SITE(93626)), t137308, uint32_t(1)); }))}; invoke(t137306, NM(194), SITE(93627), t137307, uint32_t(2)); }); });
}
return q2_63720;
}
// mouse 53894
Value w10121(const Call& c) { Globals& G = *now_; (void)c;     Value p_64064 = c[0]; Value t138252 = c[1]; if (t138252.undef()) t138252 = Value(object()); Value s2_64065 = t138252; 
double h4_64066 = ({ double t138254 = (std::sin((num(({ const Value t138253 = get(s2_64065, NM(147), SITE(94178)); truthy(t138253) ? t138253 : Value(0.0); })) * 30.0)) * 0.003); (t138254 * (truthy(get(s2_64065, NM(351), SITE(94179))) ? 1.0 : 0.0)); });
(void)({ const Value t138255 = p_64064; ({ const Value t138256[] = {TX(7201), Value(0.0), TX(7202), Value(0.006)}; invoke(t138255, NM(232), SITE(94180), t138256, uint32_t(4)); }); });
(void)({ const Value t138257 = p_64064; ({ const Value t138258[] = {glue({TX(7203), Value((0.036 + h4_64066)), TX(7204)}), TX(7205)}; invoke(t138257, NM(232), SITE(94181), t138258, uint32_t(2)); }); });
(void)({ const Value t138259 = p_64064; ({ const Value t138260[] = {Value(0.012), Value(0.036), Value(0.011), TX(7206)}; invoke(t138259, NM(137), SITE(94182), t138260, uint32_t(4)); }); });
(void)({ const Value t138261 = p_64064; ({ const Value t138262[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1690, Value(0.0)}; invoke(t138261, NM(137), SITE(94183), t138262, uint32_t(5)); }); });
if (truthy(get(s2_64065, NM(3010), SITE(94184)))) {
(void)({ const Value t138263 = p_64064; ({ const Value t138264[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(7207), Value(1.0), Value(0.004)}; invoke(t138263, NM(152), SITE(94185), t138264, uint32_t(7)); }); });
}
return undefined;
}
// hump 54134
Value w10151(const Call& c) { (void)c;     Value p_64122 = c[0]; Value G17_64123 = c[1]; Value t138406 = c[2]; if (t138406.undef()) t138406 = Value(0.0); Value pitch_64124 = t138406; Value t138407 = c[3]; if (t138407.undef()) t138407 = Value(0.0); Value j_64125 = t138407; Value t138408 = c[4]; if (t138408.undef()) t138408 = Value(object()); Value o_64126 = t138408; 
if (truthy(get(o_64126, NM(291), SITE(94254)))) {
return undefined;
}
const Value t138409 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_64127 = element(t138409, 0.0); Value hy2_64128 = element(t138409, 1.0); double a2_64129 = (((num(({ const Value t138410 = get(o_64126, NM(1304), SITE(94255)); truthy(t138410) ? t138410 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t138411 = p_64122; ({ const Value t138412[] = {Value(0.0), get(G17_64123, NM(152), SITE(94256)), Value(function(w10154, "", 1, {G17_64123, p_64122, hx7_64127, hy2_64128, Value(a2_64129)}, 2)), pitch_64124}; invoke(t138411, NM(447), SITE(94257), t138412, uint32_t(4)); }); });
return undefined;
}
// drop 56246
Value w10278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_64666 = c[0]; Value e_64667 = c[1]; 
(void)({ const Value t139438 = get(self, NM(250), SITE(94894)); ({ const Value t139439[] = {k_64666}; invoke(t139438, NM(516), SITE(94895), t139439, uint32_t(1)); }); });
(void)({ const Value t139440 = self; const Value t139442 = get(t139440, NM(3017), SITE(94896)); const double t139443 = (num(t139442) - (({ Value t139444 = get(e_64667, NM(799), SITE(94897)); (num(t139444) * num(get(e_64667, NM(215), SITE(94898)))); }) * 4.0)); set(t139440, NM(3017), Value(t139443), SITE(94899)); t139443; });
(void)({ Value t139447 = get(e_64667, NM(339), SITE(94902)); ({ const double t139446 = ({ const double t139445 = 0.0; set(get(e_64667, NM(339), SITE(94900)), NM(40), Value(t139445), SITE(94901)); t139445; }); set(t139447, NM(27), Value(t139446), SITE(94903)); t139446; }); });
return undefined;
}
// at15 56924
Value f10319(double i_64996, double d_64997, double n3_64993, double w_64994, Value s2_64990) { Globals& G = *now_; 
double u_64998 = (i_64996 / n3_64993); double y_64999 = (0.055 + (0.93 * Jpow(u_64998, 0.93)));
return listed({Value(((w_64994 * Jpow((1.0 - u_64998), 0.86)) * (0.78 + (0.44 * num(({ const Value t140183[] = {s2_64990, Value(i_64996), Value(d_64997)}; call(G.hash_228, undefined, t140183, uint32_t(3)); })))))), Value(y_64999)});
}
// has 63171
Value w10508(const Call& c) { (void)c;     Value R4_66133 = c[0]; 
return get(R4_66133, NM(1885), SITE(97062));
}
// function 63393
Value w10527(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_66215 = c.fn->held_()[0];  Value K_66216 = c[0]; Value i_66217 = c[1]; Value T5_66218 = c[2]; 
if (!truthy(({ const Value t143116[] = {K_66216, i_66217}; call(G.wet3_2025, undefined, t143116, uint32_t(2)); }))) {
return ({ const Value t143117[] = {K_66216, i_66217, T5_66218}; call(f3_66215, undefined, t143117, uint32_t(3)); });
}
Value z_66219 = add(({ const Value t143118[] = {get(K_66216, NM(144), SITE(97160)), get(i_66217, NM(77), SITE(97161))}; call(G.far2_505, undefined, t143118, uint32_t(2)); }), Value(24.0));
if (less(z_66219, Value(200.0), 0)) {
return undefined;
}
double m3_66220 = ({ Value t143119 = get(K_66216, NM(196), SITE(97162)); (num(t143119) / num(add(z_66219, get(K_66216, NM(300), SITE(97163))))); });
(void)({ const Value t143120[] = {K_66216, ({ Obj* t143121 = object(2); copyInto(t143121, i_66217); t143121->put(NM(133), z_66219); Value{t143121}; }), ({ Obj* t143122 = object(5); copyInto(t143122, T5_66218); t143122->put(NM(108), ({ const Value t143123 = K_66216; ({ const Value t143124[] = {get(i_66217, NM(77), SITE(97164)), z_66219}; invoke(t143123, NM(311), SITE(97165), t143124, uint32_t(2)); }); })); t143122->put(NM(8), add(({ const Value t143125 = K_66216; ({ const Value t143126[] = {({ const Value t143127 = get(K_66216, NM(78), SITE(97166)); ({ const Value t143128[] = {get(i_66217, NM(77), SITE(97167)), z_66219}; invoke(t143127, NM(53), SITE(97168), t143128, uint32_t(2)); }); }), z_66219}; invoke(t143125, NM(312), SITE(97169), t143126, uint32_t(2)); }); }), Value(1.0))); t143122->put(NM(250), Value(m3_66220)); t143122->put(NM(255), ({ const Value t143129[] = {K_66216, z_66219}; call(G.near23_2012, undefined, t143129, uint32_t(2)); })); Value{t143122}; })}; call(f3_66215, undefined, t143120, uint32_t(3)); });
return undefined;
}
// bikers 64057
Value w10601(const Call& c) { Globals& G = *now_; (void)c;     Value K_66507 = c[0]; Value q2_66508 = c[1]; Value T5_66509 = c[2]; 
if (truthy(({ const bool t143665 = !truthy(({ const Value t143663[] = {K_66507}; call(G.out4_2045, undefined, t143663, uint32_t(1)); })); t143665 ? Value(t143665) : ({ const Value t143664[] = {K_66507}; call(G.snowy3_2047, undefined, t143664, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_66510 = f128(K_66507, T5_66509, undefined);
{ double e_66511 = 0.0;
for (; (e_66511 < 3.0); (e_66511 = (e_66511 + 1.0))) {
{
double a2_66512 = ((-4.0) + (e_66511 * 2.1));
for (Walk t143667(listed({Value((-0.55)), Value(0.55)})); t143667.next();) { Value b_66513 = t143667.now();
(void)({ const Value t143668 = P15_66510; ({ const Value t143669[] = {add(Value(a2_66512), b_66513), Value(0.37), Value(0.36), null}; invoke(t143668, NM(246), SITE(97511), t143669, uint32_t(4)); }); });
}
(void)({ const Value t143670 = P15_66510; ({ const Value t143671[] = {listed({listed({listed({Value((a2_66512 - 0.55)), Value(0.37)}), listed({Value((a2_66512 - 0.15)), Value(0.85)}), listed({Value((a2_66512 + 0.38)), Value(0.85)}), listed({Value(a2_66512), Value(0.4)}), listed({Value((a2_66512 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_66512 + 0.55)), Value(0.37)}), listed({Value((a2_66512 + 0.36)), Value(1.02)}), listed({Value((a2_66512 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_66512), Value(0.4)}), listed({Value((a2_66512 - 0.22)), Value(1.0)})})}), ({ Value t143672 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t143672, e_66511); }), Value(1.3)}; invoke(t143670, NM(261), SITE(97512), t143671, uint32_t(3)); }); });
(void)({ const Value t143673[] = {K_66507, q2_66508, Value((a2_66512 + 0.1)), made(SHAPE(1647), {Value(1.0), Value(1.0), ({ Value t143674 = listed({TX(6608), TX(7468), TX(7449)}); element(t143674, e_66511); }), TX(76)}), Value(e_66511)}; call(G.one3_2048, undefined, t143673, uint32_t(5)); });
}
} }
(void)({ const Value t143675[] = {K_66507, q2_66508, Value(3.0), made(SHAPE(1338), {TX(666), Value((-1.0)), Value(1.0), TX(7473)}), Value(5.0)}; call(G.one3_2048, undefined, t143675, uint32_t(5)); });
return undefined;
}
// function 64340
Value w10623(const Call& c) { Globals& G = *now_; (void)c;     Value e_66595 = c[0]; 
return ({ const Value t143856 = ({ const Value t143855[] = {e_66595}; call(G.open4_2059, undefined, t143855, uint32_t(1)); }); !truthy(t143856) ? t143856 : Value(less(get(get(e_66595, NM(145), SITE(97627)), NM(40), SITE(97628)), Value(1450.0), 1)); });
}
// dwarf 64441
Value w10632(const Call& c) { (void)c;     Value set8_66617 = c[0]; Value h4_66618 = c[1]; Value S37_66619 = c[2]; 
return get(S37_66619, NM(917), SITE(97641));
}
// rooms 66872
Value w10853(const Call& c) { Globals& G = *now_; (void)c;     Value K_67787 = c[0]; Value P15_67788 = c[1]; Value a2_67789 = c[2]; Value b_67790 = c[3]; Value w_67791 = c[4]; Value h4_67792 = c[5]; Value s2_67793 = c[6]; 
if (less(get(get(K_67787, NM(186), SITE(99520)), NM(218), SITE(99521)), Value(0.02), 0)) {
return undefined;
}
Value nx_67794 = ({ const Value t147003[] = {Value(Jround((num(w_67791) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_224, undefined, t147003, uint32_t(3)); }); Value ny_67795 = ({ const Value t147004[] = {Value(Jround((num(h4_67792) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_224, undefined, t147004, uint32_t(3)); });
(void)({ const Value t147005 = P15_67788; ({ const Value t147006[] = {add(a2_67789, Value(1.4)), add(b_67790, Value(2.0)), nx_67794, ny_67795, Value(((num(w_67791) - 2.0) / num(nx_67794))), Value(((num(h4_67792) - 2.0) / num(ny_67795))), Value(Jmax(1.4, ((num(w_67791) / num(nx_67794)) * 0.5))), Value(Jmax(1.4, ((num(h4_67792) / num(ny_67795)) * 0.4))), s2_67793, made(SHAPE(1282), {Value(0.6)})}; invoke(t147005, NM(269), SITE(99522), t147006, uint32_t(10)); }); });
return undefined;
}
// function 68305
Value w10944(const Call& c) { (void)c;     Value p_68081 = c[0]; 
return element(p_68081, 1.0);
}
// function 68345
Value w10950(const Call& c) { (void)c;   const Value R4_68111 = c.fn->held_()[0];  Value p_68116 = c[0]; 
return ({ Arr* t147503 = array(1); spread(t147503, p_68116); const Value t147503r = call(R4_68111, undefined, t147503->a, uint32_t(t147503->n)); keep(t147503); t147503r; });
}
// function 68584
Value w10974(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_68274 = c.fn->held_()[0];  Value __68277 = c[0]; Value e_68278 = c[1]; 
return listed({Value(({ double t147952 = ((-26.0) + (num(e_68278) * 5.2)); (t147952 + (2.4 * num(({ const Value t147951[] = {s2_68274, e_68278}; call(G.hash_228, undefined, t147951, uint32_t(2)); })))); })), Value((9.0 + ({ double t147954 = (13.0 * num(({ const Value t147953[] = {s2_68274, e_68278, Value(1.0)}; call(G.hash_228, undefined, t147953, uint32_t(3)); }))); (t147954 * (1.0 - (std::fabs((num(e_68278) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t147955[] = {s2_68274, e_68278, Value(2.0)}; call(G.hash_228, undefined, t147955, uint32_t(3)); }))))), e_68278});
}
// volcano 68745
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value K_68378 = c[0]; Value i_68379 = c[1]; Value T5_68380 = c[2]; 
Value P15_68381 = ({ const Value t148218[] = {K_68378, T5_68380}; call(G.kit3_2233, undefined, t148218, uint32_t(2)); }); Value d_68382 = get(get(K_68378, NM(186), SITE(100258)), NM(218), SITE(100259)); double u_68383 = Jmod((num(get(K_68378, NM(148), SITE(100260))) / 46.0), 1.0); double fire4_68384 = ({ double t148222 = ({ Value t148221 = ({ const Value t148219[] = {Value(u_68383), Value(0.04), Value(0.12)}; call(G.ease_227, undefined, t148219, uint32_t(3)); }); (num(t148221) * (1.0 - num(({ const Value t148220[] = {Value(u_68383), Value(0.42), Value(0.52)}; call(G.ease_227, undefined, t148220, uint32_t(3)); })))); }); (t148222 * (0.35 + (0.65 * num(d_68382)))); });
(void)({ const Value t148223 = P15_68381; ({ const Value t148224[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t148223, NM(260), SITE(100261), t148224, uint32_t(2)); }); });
(void)({ const Value t148225 = P15_68381; ({ const Value t148226[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t148225, NM(265), SITE(100262), t148226, uint32_t(2)); }); });
for (Walk t148227(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t148227.next();) { const Value t148228 = listOf(t148227.now()); Value a2_68385 = element(t148228, 0.0); Value b_68386 = element(t148228, 1.0);
(void)({ const Value t148229 = P15_68381; ({ const Value t148230[] = {listed({listed({listed({a2_68385, b_68386}), listed({Value((num(a2_68385) - 0.6)), Value((num(b_68386) * 0.5))}), listed({Value((num(a2_68385) - 1.6)), Value(0.6)})})}), ({ const Value t148231 = K_68378; ({ const Value t148232[] = {({ const Value t148233 = K_68378; ({ const Value t148234[] = {({ const Value t148235 = K_68378; ({ const Value t148236[] = {get(get(K_68378, NM(186), SITE(100263)), NM(78), SITE(100264)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_68378, NM(186), SITE(100265)), NM(278), SITE(100266))))))}; invoke(t148235, NM(249), SITE(100267), t148236, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_68384)}; invoke(t148233, NM(249), SITE(100268), t148234, uint32_t(3)); }); }), Value(0.8)}; invoke(t148231, NM(248), SITE(100269), t148232, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P15_68381, NM(250), SITE(100270))))))}; invoke(t148229, NM(261), SITE(100271), t148230, uint32_t(3)); }); });
}
if ((fire4_68384 > 0.02)) {
{
{ double e_68387 = 0.0;
for (; (e_68387 < 9.0); (e_68387 = (e_68387 + 1.0))) {
{
Value v_68388 = ({ Value t148238 = get(K_68378, NM(148), SITE(100272)); f60(t148238, 0.7, e_68387, Value(9.0), undefined); });
(void)({ Value t148248 = get(K_68378, NM(154), SITE(100273)); Value t148249 = ({ const Value t148239 = P15_68381; ({ const Value t148240[] = {Value(({ double t148242 = ((num(({ const Value t148241[] = {Value(e_68387), Value(3.0)}; call(G.hash_228, undefined, t148241, uint32_t(2)); })) - 0.5) * 5.0); (t148242 * num(add(Value(1.0), v_68388))); }))}; invoke(t148239, NM(108), SITE(100274), t148240, uint32_t(1)); }); }); Value t148250 = ({ const Value t148243 = P15_68381; ({ const Value t148244[] = {Value((13.6 + (num(v_68388) * 11.0)))}; invoke(t148243, NM(256), SITE(100275), t148244, uint32_t(1)); }); }); double t148251 = ({ double t148245 = (1.5 + (2.0 * num(v_68388))); (t148245 * num(get(P15_68381, NM(250), SITE(100276)))); }); Value t148252 = ({ const Value t148246 = K_68378; ({ const Value t148247[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_68388}; invoke(t148246, NM(249), SITE(100277), t148247, uint32_t(3)); }); }); double t148253 = ((0.5 * fire4_68384) * (1.0 - num(v_68388))); f68(t148248, t148249, t148250, t148251, t148252, Value(t148253), Value(e_68387)); });
}
} }
(void)({ const Value t148254 = P15_68381; ({ const Value t148255[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_68384))}; invoke(t148254, NM(274), SITE(100278), t148255, uint32_t(5)); }); });
}
}
for (Walk t148256(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t148256.next();) { Value a2_68389 = t148256.now();
(void)({ const Value t148257[] = {P15_68381, a2_68389, Value((-0.5)), Value((9.0 + double(i32(num(a2_68389)) & i32(3.0)))), Value(double(i32(num(a2_68389)) & i32(15.0)))}; call(G.palm2_1962, undefined, t148257, uint32_t(5)); });
}
(void)({ const Value t148258 = P15_68381; ({ const Value t148259[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t148258, NM(107), SITE(100279), t148259, uint32_t(5)); }); });
(void)({ const Value t148260[] = {K_68378, i_68379, Value((num(get(i_68379, NM(133), SITE(100280))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(213), {Value(1.0), TX(665)})}), listed({Value((-10.0)), made(SHAPE(1335), {Value(1.0), TX(1015)})}), listed({Value(9.0), made(SHAPE(209), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1692), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2239, undefined, t148260, uint32_t(4)); });
return undefined;
}
// school 68824
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value K_68426 = c[0]; Value i_68427 = c[1]; Value T5_68428 = c[2]; 
Value P15_68429 = ({ const Value t148357[] = {K_68426, T5_68428}; call(G.kit3_2233, undefined, t148357, uint32_t(2)); }); Value W9_68430 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t148358 = P15_68429; ({ const Value t148359[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_68430}; invoke(t148358, NM(107), SITE(100344), t148359, uint32_t(5)); }); });
(void)({ const Value t148360 = P15_68429; ({ const Value t148361[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_68427, NM(131), SITE(100345))}; invoke(t148360, NM(269), SITE(100346), t148361, uint32_t(9)); }); });
(void)({ const Value t148362 = P15_68429; ({ const Value t148363[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t148362, NM(107), SITE(100347), t148363, uint32_t(5)); }); });
(void)({ const Value t148364 = P15_68429; ({ const Value t148365[] = {TX(7844), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t148364, NM(37), SITE(100348), t148365, uint32_t(5)); }); });
(void)({ const Value t148366 = P15_68429; ({ const Value t148367[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t148366, NM(261), SITE(100349), t148367, uint32_t(3)); }); });
(void)({ const Value t148368 = P15_68429; ({ const Value t148369[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_68426, NM(148), SITE(100350))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t148368, NM(260), SITE(100351), t148369, uint32_t(2)); }); });
(void)({ const Value t148370 = P15_68429; ({ const Value t148371[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t148372 = K_68426; ({ const Value t148373[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t148372, NM(296), SITE(100352), t148373, uint32_t(2)); }); })}; invoke(t148370, NM(260), SITE(100353), t148371, uint32_t(2)); }); });
(void)({ const Value t148374 = P15_68429; ({ const Value t148375[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t148374, NM(261), SITE(100354), t148375, uint32_t(3)); }); });
for (Walk t148376(listed({Value(9.0), Value(53.0)})); t148376.next();) { Value a2_68431 = t148376.now();
{
(void)({ const Value t148377 = P15_68429; ({ const Value t148378[] = {listed({listed({listed({a2_68431, Value(0.0)}), listed({a2_68431, Value(21.0)})})}), get(P15_68429, NM(254), SITE(100355)), Value(1.3)}; invoke(t148377, NM(261), SITE(100356), t148378, uint32_t(3)); }); });
(void)({ const Value t148379 = P15_68429; ({ const Value t148380[] = {Value((num(a2_68431) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t148379, NM(107), SITE(100357), t148380, uint32_t(5)); }); });
{ double e_68432 = 0.0;
for (; (e_68432 < 4.0); (e_68432 = (e_68432 + 1.0))) {
(void)({ const Value t148382 = P15_68429; ({ const Value t148383[] = {Value(({ double t148384 = (num(a2_68431) - 1.5); (t148384 + e_68432); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t148382, NM(272), SITE(100358), t148383, uint32_t(6)); }); });
} }
(void)({ const Value t148385 = P15_68429; ({ const Value t148386[] = {a2_68431, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t148385, NM(274), SITE(100359), t148386, uint32_t(6)); }); });
}
}
(void)({ const Value t148387 = P15_68429; ({ const Value t148388[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t148387, NM(107), SITE(100360), t148388, uint32_t(5)); }); });
(void)({ const Value t148389 = P15_68429; ({ const Value t148390[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t148389, NM(107), SITE(100361), t148390, uint32_t(5)); }); });
(void)({ const Value t148391 = P15_68429; ({ const Value t148392[] = {TX(7845), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t148391, NM(37), SITE(100362), t148392, uint32_t(5)); }); });
(void)({ const Value t148393 = K_68426; ({ const Value t148394[] = {made(SHAPE(460), {TX(7846), Value((num(get(i_68427, NM(77), SITE(100363))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7847), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_68427, NM(133), SITE(100364))) - 1.0)), Value(function(w10994, "", 1, {K_68426, i_68427}, 2))}; invoke(t148393, NM(1501), SITE(100365), t148394, uint32_t(3)); }); });
(void)({ const Value t148395[] = {K_68426, i_68427, Value((num(get(i_68427, NM(133), SITE(100366))) - 1.0)), listed({listed({Value((num(get(P15_68429, NM(139), SITE(100367))) * 24.0)), made(SHAPE(1694), {Value(1.0), Value(1.0), Value((num(get(K_68426, NM(148), SITE(100368))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_68429, NM(139), SITE(100369))) * 31.0)), made(SHAPE(1694), {Value(1.0), Value((-1.0)), Value(((num(get(K_68426, NM(148), SITE(100370))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1695), {Value(1.0), TX(76), Value(0.84)})})})}; call(G.people3_2239, undefined, t148395, uint32_t(4)); });
return undefined;
}
// function 69434
Value w11048(const Call& c) { (void)c;     Value v_68769 = c[0]; 
return Value((num(v_68769) * 0.86));
}
// lying2 69794
Value w11090(const Call& c) { (void)c;     Value K_69011 = c[0]; Value q2_69012 = c[1]; Value d_69013 = c[2]; Value k_69014 = c[3]; Value len2_69015 = c[4]; Value paint4_69016 = c[5]; Value t150071 = c[6]; if (t150071.undef()) t150071 = Value(1.0); Value dir_69017 = t150071; Value t150072 = c[7]; if (t150072.undef()) t150072 = Value(object()); Value o_69018 = t150072; 
return ({ const Value t150073 = K_69011; ({ const Value t150074[] = {({ Obj* t150075 = object(10); t150075->put(NM(158), k_69014); t150075->put(NM(77), add(get(q2_69012, NM(77), SITE(101408)), d_69013)); t150075->put(NM(139), dir_69017); t150075->put(NM(182), Value(0.0)); t150075->put(NM(58), len2_69015); t150075->put(NM(282), paint4_69016); t150075->put(NM(553), Value(0.0)); t150075->put(NM(879), Value(1.0)); t150075->put(NM(569), Value(true)); copyInto(t150075, o_69018); Value{t150075}; }), get(q2_69012, NM(133), SITE(101409)), Value(function(w11091, "", 1, {q2_69012, K_69011}, 2))}; invoke(t150073, NM(1501), SITE(101410), t150074, uint32_t(3)); }); });
}
// weaver 70028
Value w11121(const Call& c) { Globals& G = *now_; (void)c;     Value K_69182 = c[0]; Value q2_69183 = c[1]; Value T5_69184 = c[2]; 
Value P15_69185 = f128(K_69182, T5_69184, undefined);
(void)({ const Value t150432 = P15_69185; ({ const Value t150433[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t150432, NM(261), SITE(101653), t150433, uint32_t(3)); }); });
(void)({ const Value t150434 = P15_69185; ({ const Value t150435[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t150434, NM(260), SITE(101654), t150435, uint32_t(2)); }); });
(void)({ const Value t150436 = P15_69185; ({ const Value t150437[] = {({ const Value t150438 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t150439[] = {Value(function(w11122, "", 1, {}, 2))}; invoke(t150438, NM(16), SITE(101655), t150439, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t150436, NM(261), SITE(101656), t150437, uint32_t(3)); }); });
(void)({ const Value t150440 = P15_69185; ({ const Value t150441[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t150440, NM(107), SITE(101657), t150441, uint32_t(5)); }); });
(void)({ const Value t150442 = P15_69185; ({ const Value t150443[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t150442, NM(260), SITE(101658), t150443, uint32_t(3)); }); });
(void)({ const Value t150444 = P15_69185; ({ const Value t150445[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t150444, NM(260), SITE(101659), t150445, uint32_t(3)); }); });
if (truthy(({ const Value t150446[] = {K_69182}; call(G.out5_2256, undefined, t150446, uint32_t(1)); }))) {
{
(void)({ const Value t150447[] = {K_69182, q2_69183, Value(1.9), made(SHAPE(1711), {TX(921), Value((-1.0)), TX(7878), TX(1026), TX(7879)})}; call(G.one4_2259, undefined, t150447, uint32_t(4)); });
(void)({ const Value t150448[] = {K_69182, q2_69183, Value((-4.4)), made(SHAPE(209), {Value(1.0)}), Value(1.0)}; call(G.one4_2259, undefined, t150448, uint32_t(5)); });
(void)({ const Value t150449[] = {K_69182, q2_69183, Value((-5.4)), made(SHAPE(213), {Value(1.0), TX(665)}), Value(2.0)}; call(G.one4_2259, undefined, t150449, uint32_t(5)); });
}
}
return undefined;
}
// function 70032
Value w11122(const Call& c) { (void)c;     Value a2_69186 = c[0]; 
return listed({listed({a2_69186, Value(0.3)}), listed({a2_69186, Value(2.2)})});
}
// limo 70149
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value K_69261 = c[0]; Value q2_69262 = c[1]; Value T5_69263 = c[2]; 
Value P15_69264 = f128(K_69261, T5_69263, made(SHAPE(209), {Value((less(({ const Value t150595 = T5_69263; ({ const Value t150596[] = {Value(1.0)}; invoke(t150595, NM(152), SITE(101759), t150596, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t150597 = T5_69263; ({ const Value t150598[] = {get(T5_69263, NM(7), SITE(101760)), get(T5_69263, NM(8), SITE(101761)), Value(4.6)}; invoke(t150597, NM(330), SITE(101762), t150598, uint32_t(3)); }); });
(void)({ const Value t150599[] = {P15_69264, Value(0.0), Value(9.2), (less(({ const Value t150600 = T5_69263; ({ const Value t150601[] = {Value(2.0)}; invoke(t150600, NM(152), SITE(101763), t150601, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(797), {Value(0.28)})}; call(G.car_2272, undefined, t150599, uint32_t(6)); });
(void)({ const Value t150602 = P15_69264; ({ const Value t150603[] = {({ const Value t150604 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t150605[] = {Value(function(w11136, "", 1, {}, 2))}; invoke(t150604, NM(16), SITE(101764), t150605, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t150602, NM(261), SITE(101765), t150603, uint32_t(3)); }); });
(void)({ const Value t150606[] = {K_69261, q2_69262, Value((5.8 * num(get(P15_69264, NM(139), SITE(101766))))), made(SHAPE(1716), {Value((-num(get(P15_69264, NM(139), SITE(101767))))), TX(7888), TX(7888), Value(1.0), TX(7888)})}; call(G.one4_2259, undefined, t150606, uint32_t(4)); });
if ((less(get(get(K_69261, NM(145), SITE(101768)), NM(128), SITE(101769)), Value(0.4), 0) && less(({ const Value t150607 = T5_69263; ({ const Value t150608[] = {Value(4.0)}; invoke(t150607, NM(152), SITE(101770), t150608, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t150609[] = {K_69261, q2_69262, Value(((-5.8) * num(get(P15_69264, NM(139), SITE(101771))))), made(SHAPE(1335), {get(P15_69264, NM(139), SITE(101772)), TX(1015)}), Value(1.0)}; call(G.one4_2259, undefined, t150609, uint32_t(5)); });
(void)({ const Value t150610[] = {K_69261, q2_69262, Value(((-6.8) * num(get(P15_69264, NM(139), SITE(101773))))), made(SHAPE(213), {get(P15_69264, NM(139), SITE(101774)), TX(664)}), Value(2.0)}; call(G.one4_2259, undefined, t150610, uint32_t(5)); });
}
}
return undefined;
}
// function 71419
Value w11268(const Call& c) { Globals& G = *now_; (void)c;     Value u_70059 = c[0]; 
double a2_70060 = ((num(u_70059) * G.TAU7_420) + 0.1); double r_70061 = (truthy(double(i32(Jround((num(u_70059) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_70060) * r_70061))), Value((17.4 + (std::sin(a2_70060) * r_70061)))});
}
// function 71513
Value w11279(const Call& c) { (void)c;   const double a2_70125 = num(c.fn->held_()[0]); const double w_70126 = num(c.fn->held_()[1]);  Value __70128 = c[0]; Value e_70129 = c[1]; 
return listed({listed({Value(a2_70125), Value((3.0 + (num(e_70129) * 0.5)))}), listed({Value((a2_70125 + w_70126)), Value((3.0 + (num(e_70129) * 0.5)))})});
}
// each 72879
Value w11412(const Call& c) { (void)c;     Value j_70677 = c[0]; 
return made(SHAPE(1771), {Value(true), Value((truthy(j_70677) ? 0.5 : 1.0))});
}
// guineas 72935
Value w11423(const Call& c) { Globals& G = *now_; (void)c;     Value K_70730 = c[0]; Value q2_70731 = c[1]; Value T5_70732 = c[2]; 
(void)({ Value t153825 = ({ const Value t153824[] = {T5_70732, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2353, undefined, t153824, uint32_t(4)); }); f2714(K_70730, q2_70731, T5_70732, TX(928), t153825, 0.55, 0.55, 26.0, made(SHAPE(1762), {Value(function(w11424, "each", 1, {K_70730}, 2))})); });
return undefined;
}
// hens 73121
Value w11463(const Call& c) { (void)c;     Value K_70899 = c[0]; Value q2_70900 = c[1]; Value T5_70901 = c[2]; 
{ double j_70902 = 0.0;
for (; (j_70902 < 5.0); (j_70902 = (j_70902 + 1.0))) {
{
double t_70903 = ({ double t154249 = (num(get(K_70899, NM(148), SITE(103862))) * 0.35); (t154249 + (j_70902 * 1.7)); });
(void)({ const Value t154250 = K_70899; ({ const Value t154251[] = {TX(1084), add(({ Value t154252 = get(q2_70900, NM(77), SITE(103863)); add(t154252, Value((j_70902 * 0.9))); }), Value((std::sin(t_70903) * 0.7))), Value((num(({ Value t154253 = get(q2_70900, NM(133), SITE(103864)); add(t154253, Value((0.5 * Jmod(j_70902, 3.0)))); })) - 0.5)), made(SHAPE(1791), {Value(((std::cos(t_70903) > 0.0) ? 1.0 : (-1.0))), Value((t_70903 * 7.0)), Value(((std::sin(({ double t154254 = (num(get(K_70899, NM(148), SITE(103865))) * 2.0); (t154254 + (j_70902 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t154255 = listed({TX(8046), TX(8047), TX(8048)}); element(t154255, Jmod(j_70902, 3.0)); })})}; invoke(t154250, NM(973), SITE(103866), t154251, uint32_t(4)); }); });
}
} }
return undefined;
}
// inside6 73425
Value w11495(const Call& c) { Globals& G = *now_; (void)c;     Value K_71078 = c[0]; Value s2_71079 = c[1]; 
return ({ const Value t154858 = get(K_71078, NM(186), SITE(104239)); ({ const Value t154859[] = {({ const Value t154860[] = {s2_71079, Value(773.0)}; call(G.hash_228, undefined, t154860, uint32_t(2)); }), ({ const Value t154861[] = {s2_71079, Value(774.0)}; call(G.hash_228, undefined, t154861, uint32_t(2)); })}; invoke(t154858, NM(284), SITE(104240), t154859, uint32_t(2)); }); });
}
// function 73682
Value w11532(const Call& c) { (void)c;   const Value K_71271 = c.fn->held_()[0]; const Value k_71275 = c.fn->held_()[1]; const Value i_71272 = c.fn->held_()[2];   
{ double j_71276 = 0.0;
for (; (j_71276 < 5.0); (j_71276 = (j_71276 + 1.0))) {
(void)({ const Value t155416 = K_71271; ({ const Value t155417[] = {k_71275, Value(({ double t155419 = (num(get(i_71272, NM(77), SITE(104638))) - 9.5); (t155419 + ({ double t155418 = j_71276; (t155418 * (equal(k_71275, TX(1288)) ? 1.5 : 2.6)); })); })), Value((num(get(i_71272, NM(133), SITE(104639))) - 1.0)), made(SHAPE(1800), {Value((truthy(double(i32(j_71276) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t155420 = (num(get(K_71271, NM(148), SITE(104640))) * 0.3); (t155420 + (j_71276 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(8071), TX(8071), ({ Value t155421 = get(K_71271, NM(148), SITE(104641)); add(t155421, Value(j_71276)); }), Value(double(i32(j_71276) & i32(3.0)))})}; invoke(t155416, NM(973), SITE(104642), t155417, uint32_t(4)); }); });
} }
return undefined;
}
// function 74060
Value w11565(const Call& c) { (void)c;   const double x_71503 = num(c.fn->held_()[0]); const double w_71505 = num(c.fn->held_()[1]); const double h4_71504 = num(c.fn->held_()[2]);  Value u_71506 = c[0]; 
return listed({listed({Value((x_71503 - (w_71505 * 0.84))), Value((h4_71504 * num(u_71506)))}), listed({Value((x_71503 + (w_71505 * 0.74))), Value((h4_71504 * (num(u_71506) - 0.02)))})});
}
// factory 77085
Value w11816(const Call& c) { Globals& G = *now_; (void)c;     Value K_72820 = c[0]; Value i_72821 = c[1]; Value T5_72822 = c[2]; 
const Value t159856 = T5_72822; needObject(t159856); Value r_72823 = get(t159856, NM(152), SITE(107404)); Value P15_72824 = ({ const Value t159857[] = {K_72820, get(T5_72822, NM(108), SITE(107405)), add(get(T5_72822, NM(8), SITE(107406)), Value(1.0)), get(T5_72822, NM(250), SITE(107407)), get(T5_72822, NM(48), SITE(107408))}; call(G.pen5_2429, undefined, t159857, uint32_t(5)); }); Value q2_72825 = ({ const Value t159858 = T5_72822; ({ const Value t159859[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t159858, NM(255), SITE(107409), t159859, uint32_t(1)); }); }); const Value t159860 = K_72820; needObject(t159860); Value c2_72826 = get(t159860, NM(154), SITE(107410)); Value L3_72827 = get(t159860, NM(186), SITE(107411));
(void)({ const double t159861 = 0.9; set(c2_72826, NM(177), Value(t159861), SITE(107412)); t159861; });
(void)({ const Value t159862 = P15_72824; ({ const Value t159863[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_72825}; invoke(t159862, NM(107), SITE(107413), t159863, uint32_t(5)); }); });
Value l_72828 = Value(array());
{ double e_72829 = 0.0;
for (; (e_72829 < 12.0); (e_72829 = (e_72829 + 1.0))) {
(void)({ const Value t159865 = l_72828; ({ const Value t159866[] = {listed({Value(((-48.0) + (e_72829 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_72829 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_72829 * 8.0))), Value(8.0)})}; invoke(t159865, NM(2), SITE(107414), t159866, uint32_t(3)); }); });
} }
(void)({ const Value t159867 = P15_72824; ({ const Value t159868[] = {({ Arr* t159869 = array(2); spread(t159869, l_72828); t159869->push(listed({Value(48.0), Value(8.0)})); Value{t159869}; }), ({ const Value t159870 = T5_72822; ({ const Value t159871[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t159870, NM(255), SITE(107415), t159871, uint32_t(1)); }); })}; invoke(t159867, NM(260), SITE(107416), t159868, uint32_t(2)); }); });
{ double e_72830 = 0.0;
for (; (e_72830 < 14.0); (e_72830 = (e_72830 + 1.0))) {
(void)({ const Value t159873 = P15_72824; ({ const Value t159874[] = {Value(((-45.0) + (e_72830 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t159875[] = {K_72820, ({ const Value t159876[] = {Value(e_72830)}; call(r_72823, undefined, t159876, uint32_t(1)); })}; call(G.pane3_2428, undefined, t159875, uint32_t(2)); }), Value(false)}; invoke(t159873, NM(107), SITE(107417), t159874, uint32_t(6)); }); });
} }
(void)({ const Value t159877 = P15_72824; ({ const Value t159878[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t159879 = T5_72822; ({ const Value t159880[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t159879, NM(255), SITE(107418), t159880, uint32_t(1)); }); })}; invoke(t159877, NM(107), SITE(107419), t159878, uint32_t(5)); }); });
(void)({ const Value t159881 = P15_72824; ({ const Value t159882[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t159883 = T5_72822; ({ const Value t159884[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t159883, NM(255), SITE(107420), t159884, uint32_t(1)); }); })}; invoke(t159881, NM(107), SITE(107421), t159882, uint32_t(5)); }); });
if (equal(({ const Value t159885[] = {get(K_72820, NM(144), SITE(107422)), get(i_72821, NM(77), SITE(107423))}; call(G.peopleAt_302, undefined, t159885, uint32_t(2)); }), TX(874))) {
(void)({ const Value t159886 = P15_72824; ({ const Value t159887[] = {TX(8118), Value(7.0), Value(9.3), Value(2.6), ({ const Value t159888 = K_72820; ({ const Value t159889[] = {G.WHITE13_2419, Value((0.5 + (0.5 * num(get(L3_72827, NM(218), SITE(107424))))))}; invoke(t159888, NM(248), SITE(107425), t159889, uint32_t(2)); }); })}; invoke(t159886, NM(37), SITE(107426), t159887, uint32_t(5)); }); });
}
if (less(get(L3_72827, NM(218), SITE(107427)), Value(0.01), 1)) {
(void)({ const Value t159890[] = {K_72820, P15_72824, ({ const Value t159891 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t159892[] = {Value(function(w11817, "", 1, {}, 2))}; invoke(t159891, NM(16), SITE(107428), t159892, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2484, undefined, t159890, uint32_t(6)); });
}
return undefined;
}
// buffaloking 77371
Value w11839(const Call& c) { Globals& G = *now_; (void)c;     Value K_73037 = c[0]; Value q2_73038 = c[1]; Value T5_73039 = c[2]; 
(void)({ const Value t160485 = K_73037; ({ const Value t160486[] = {TX(1161), get(q2_73038, NM(77), SITE(107826)), get(q2_73038, NM(133), SITE(107827)), made(SHAPE(1825), {Value(1.0), Value(0.1), TX(8138), get(K_73037, NM(148), SITE(107828)), TX(8139)})}; invoke(t160485, NM(973), SITE(107829), t160486, uint32_t(4)); }); });
Value P15_73040 = ({ const Value t160487[] = {K_73037, get(T5_73039, NM(7), SITE(107830)), get(T5_73039, NM(8), SITE(107831)), get(T5_73039, NM(250), SITE(107832)), get(T5_73039, NM(254), SITE(107833))}; call(G.pen5_2429, undefined, t160487, uint32_t(5)); });
(void)({ const Value t160488 = P15_73040; ({ const Value t160489[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t160490 = T5_73039; ({ const Value t160491[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t160490, NM(176), SITE(107834), t160491, uint32_t(1)); }); })}; invoke(t160488, NM(501), SITE(107835), t160489, uint32_t(2)); }); });
(void)({ const Value t160492 = P15_73040; ({ const Value t160493[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t160494 = T5_73039; ({ const Value t160495[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t160494, NM(176), SITE(107836), t160495, uint32_t(1)); }); })}; invoke(t160492, NM(501), SITE(107837), t160493, uint32_t(3)); }); });
{ double e_73041 = 0.0;
for (; (e_73041 < 5.0); (e_73041 = (e_73041 + 1.0))) {
(void)({ const Value t160497 = K_73037; ({ const Value t160498[] = {({ Value t160500 = get(q2_73038, NM(77), SITE(107838)); add(t160500, ({ Value t160499 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t160499, e_73041); })); }), Value((num(get(q2_73038, NM(133), SITE(107839))) - 0.5)), ({ Obj* t160501 = object(5); copyInto(t160501, ({ const Value t160502 = K_73037; ({ const Value t160503[] = {({ Value t160504 = get(q2_73038, NM(135), SITE(107840)); add(t160504, Value(e_73041)); })}; invoke(t160502, NM(368), SITE(107841), t160503, uint32_t(1)); }); })); t160501->put(NM(139), Value(((e_73041 < 2.0) ? 1.0 : (-1.0)))); t160501->put(NM(138), ((e_73041 == 3.0) ? TX(65) : TX(1015))); t160501->put(NM(57), ((e_73041 == 3.0) ? TX(665) : ({ 0.0; undefined; }))); t160501->put(NM(158), Value(((e_73041 == 4.0) ? 0.66 : 1.0))); Value{t160501}; })}; invoke(t160497, NM(151), SITE(107842), t160498, uint32_t(3)); }); });
} }
return undefined;
}
// function 79236
Value w11948(const Call& c) { (void)c;   const double a2_73835 = num(c.fn->held_()[0]); const double w2_73836 = num(c.fn->held_()[1]); const double y2_73837 = num(c.fn->held_()[2]);  Value __73840 = c[0]; Value e_73841 = c[1]; 
return listed({Value(((a2_73835 - w2_73836) + ((num(e_73841) * w2_73836) / 12.0))), Value((y2_73837 - (truthy(double(i32(num(e_73841)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// function 79279
Value w11952(const Call& c) { (void)c;   const Value K_73845 = c.fn->held_()[0]; const Value i_73846 = c.fn->held_()[1];  Value X_73864 = c[0]; 
return ({ const Value t162873 = get(K_73845, NM(78), SITE(109336)); ({ const Value t162874[] = {X_73864, get(i_73846, NM(133), SITE(109337))}; invoke(t162873, NM(53), SITE(109338), t162874, uint32_t(2)); }); });
}
// dragonboat 79779
Value w11992(const Call& c) { Globals& G = *now_; (void)c;     Value K_74232 = c[0]; Value q2_74233 = c[1]; Value T5_74234 = c[2]; 
Value river4_74235 = ({ const Value t163944 = ({ Value t163941; t163941 = ({ const Value t163943 = get(({ Value t163942 = get(K_74232, NM(389), SITE(110021)); element(t163942, get(K_74232, NM(390), SITE(110022))); }), NM(437), SITE(110023)); if (t163943.none()) goto L163940; get(t163943, NM(438), SITE(110024)); }); L163940: t163941; }); truthy(t163944) ? t163944 : Value(0.0); }); Value z_74236 = get(q2_74233, NM(133), SITE(110025)); double dir_74237 = (less(({ const Value t163945 = T5_74234; ({ const Value t163946[] = {Value(1.0)}; invoke(t163945, NM(152), SITE(110026), t163946, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74238 = (Jmod((Jmod(({ double t163949 = (num(get(K_74232, NM(148), SITE(110027))) * 3.4); (t163949 + (num(({ const Value t163947 = T5_74234; ({ const Value t163948[] = {Value(2.0)}; invoke(t163947, NM(152), SITE(110028), t163948, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_74239 = ({ Value t163950 = get(K_74232, NM(196), SITE(110029)); (num(t163950) / num(add(z_74236, get(K_74232, NM(300), SITE(110030))))); }); Value P15_74240 = ({ const Value t163951[] = {K_74232, ({ const Value t163952 = K_74232; ({ const Value t163953[] = {add(get(q2_74233, NM(77), SITE(110031)), Value((dir_74237 * u_74238))), z_74236}; invoke(t163952, NM(311), SITE(110032), t163953, uint32_t(2)); }); }), ({ const Value t163954 = K_74232; ({ const Value t163955[] = {river4_74235, z_74236}; invoke(t163954, NM(312), SITE(110033), t163955, uint32_t(2)); }); }), Value(m3_74239), get(T5_74234, NM(254), SITE(110034)), Value(dir_74237)}; call(G.pen5_2429, undefined, t163951, uint32_t(6)); }); Value f3_74241 = get(T5_74234, NM(176), SITE(110035)); double b_74242 = (num(get(K_74232, NM(148), SITE(110036))) * 5.4); const Value t163956 = K_74232; needObject(t163956); Value c2_74243 = get(t163956, NM(154), SITE(110037)); Value a2_74244 = get(c2_74243, NM(45), SITE(110038));
(void)({ const double t163958 = (num(a2_74244) * num(({ const Value t163957[] = {Value(std::fabs(u_74238)), Value(64.0), Value(54.0)}; call(G.ease_227, undefined, t163957, uint32_t(3)); }))); set(c2_74243, NM(45), Value(t163958), SITE(110039)); t163958; });
(void)({ const double t163959 = 0.9; set(c2_74243, NM(177), Value(t163959), SITE(110040)); t163959; });
(void)({ const Value t163960[] = {K_74232, ({ const Value t163961 = P15_74240; ({ const Value t163962[] = {Value(0.0)}; invoke(t163961, NM(108), SITE(110041), t163962, uint32_t(1)); }); }), ({ const Value t163963 = P15_74240; ({ const Value t163964[] = {Value(0.0)}; invoke(t163963, NM(256), SITE(110042), t163964, uint32_t(1)); }); }), Value((19.0 * m3_74239)), Value((0.8 * m3_74239))}; call(G.mirrorOf_2481, undefined, t163960, uint32_t(5)); });
(void)({ const Value t163965 = P15_74240; ({ const Value t163966[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t163967[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_74241, undefined, t163967, uint32_t(1)); })}; invoke(t163965, NM(501), SITE(110043), t163966, uint32_t(2)); }); });
(void)({ const Value t163968 = P15_74240; ({ const Value t163969[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t163970[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_74241, undefined, t163970, uint32_t(1)); }), Value(1.2)}; invoke(t163968, NM(261), SITE(110044), t163969, uint32_t(3)); }); });
(void)({ const Value t163971 = P15_74240; ({ const Value t163972[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t163973[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_74241, undefined, t163973, uint32_t(1)); })}; invoke(t163971, NM(501), SITE(110045), t163972, uint32_t(2)); }); });
(void)({ const Value t163974 = P15_74240; ({ const Value t163975[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t163976[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_74241, undefined, t163976, uint32_t(1)); }), Value(1.4)}; invoke(t163974, NM(261), SITE(110046), t163975, uint32_t(3)); }); });
(void)({ const Value t163977 = P15_74240; ({ const Value t163978[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t163979[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_74241, undefined, t163979, uint32_t(1)); }), Value(false)}; invoke(t163977, NM(246), SITE(110047), t163978, uint32_t(5)); }); });
{ double e_74245 = 0.0;
for (; (e_74245 < 9.0); (e_74245 = (e_74245 + 1.0))) {
{
double x_74246 = ((-6.4) + (e_74245 * 1.45)); double s2_74247 = (std::sin(b_74242) * 0.3);
(void)({ const Value t163981 = P15_74240; ({ const Value t163982[] = {listed({listed({Value((x_74246 - 0.2)), Value(0.5)}), listed({Value(((x_74246 - 0.08) + (s2_74247 * 0.5))), Value(1.24)}), listed({Value(((x_74246 + 0.22) + (s2_74247 * 0.5))), Value(1.24)}), listed({Value((x_74246 + 0.22)), Value(0.5)})}), ({ const Value t163983[] = {(truthy(double(i32(e_74245) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_74241, undefined, t163983, uint32_t(1)); }), Value(false)}; invoke(t163981, NM(260), SITE(110048), t163982, uint32_t(3)); }); });
(void)({ const Value t163984 = P15_74240; ({ const Value t163985[] = {Value(((x_74246 + 0.1) + (s2_74247 * 0.6))), Value(1.42), Value(0.13), ({ const Value t163986[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74241, undefined, t163986, uint32_t(1)); }), Value(false)}; invoke(t163984, NM(246), SITE(110049), t163985, uint32_t(5)); }); });
(void)({ const Value t163987 = P15_74240; ({ const Value t163988[] = {listed({listed({listed({Value(((x_74246 + 0.2) + (s2_74247 * 0.5))), Value(1.1)}), listed({Value(((x_74246 + 0.5) + (s2_74247 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_74242))))))})})}), get(T5_74234, NM(254), SITE(110050)), Value(1.0)}; invoke(t163987, NM(261), SITE(110051), t163988, uint32_t(3)); }); });
}
} }
(void)({ const Value t163989 = a2_74244; set(c2_74243, NM(45), t163989, SITE(110052)); t163989; });
return undefined;
}
// rockart 80967
Value w12082(const Call& c) { Globals& G = *now_; (void)c;     Value K_74837 = c[0]; Value i_74838 = c[1]; Value T5_74839 = c[2]; 
const Value t165658 = T5_74839; needObject(t165658); Value r_74840 = get(t165658, NM(152), SITE(110971)); Value P15_74841 = ({ const Value t165659[] = {K_74837, T5_74839, ({ const Value t165660[] = {T5_74839}; call(G.flip_2545, undefined, t165660, uint32_t(1)); }), Value(2.0)}; call(G.P02_2542, undefined, t165659, uint32_t(4)); }); Value st4_74842 = ({ const Value t165661 = T5_74839; ({ const Value t165662[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t165661, NM(255), SITE(110972), t165662, uint32_t(1)); }); }); Value ochre_74843 = ({ const Value t165663 = T5_74839; ({ const Value t165664[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t165663, NM(255), SITE(110973), t165664, uint32_t(1)); }); });
(void)({ const Value t165665 = P15_74841; ({ const Value t165666[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t165667 = T5_74839; ({ const Value t165668[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t165667, NM(255), SITE(110974), t165668, uint32_t(1)); }); })}; invoke(t165665, NM(260), SITE(110975), t165666, uint32_t(2)); }); });
(void)({ const Value t165669 = P15_74841; ({ const Value t165670[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_74842}; invoke(t165669, NM(260), SITE(110976), t165670, uint32_t(2)); }); });
(void)({ const Value t165671 = P15_74841; ({ const Value t165672[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t165673 = T5_74839; ({ const Value t165674[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t165673, NM(255), SITE(110977), t165674, uint32_t(1)); }); })}; invoke(t165671, NM(260), SITE(110978), t165672, uint32_t(2)); }); });
(void)({ const Value t165675 = P15_74841; ({ const Value t165676[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t165677[] = {K_74837, Value(0.4)}; call(G.shade6_2544, undefined, t165677, uint32_t(2)); }), Value(false)}; invoke(t165675, NM(260), SITE(110979), t165676, uint32_t(3)); }); });
{ double e_74844 = 0.0;
for (; (e_74844 < 4.0); (e_74844 = (e_74844 + 1.0))) {
{
double a2_74845 = ((-9.6) + (e_74844 * 4.4)); double y_74846 = (2.2 + (0.5 * num(({ const Value t165679[] = {Value(e_74844)}; call(r_74840, undefined, t165679, uint32_t(1)); }))));
(void)({ const Value t165680 = P15_74841; ({ const Value t165681[] = {listed({listed({Value((a2_74845 - 1.0)), Value(y_74846)}), listed({Value((a2_74845 - 0.9)), Value((y_74846 + 0.7)), Value((0.0 + a2_74845)), Value((y_74846 + 0.7))}), listed({Value((a2_74845 + 0.7)), Value((y_74846 + 0.8)), Value((a2_74845 + 1.0)), Value((y_74846 + 1.2))}), listed({Value((a2_74845 + 1.4)), Value((y_74846 + 1.0)), Value((a2_74845 + 1.0)), Value((y_74846 + 0.8))}), listed({Value((a2_74845 + 0.8)), Value((y_74846 + 0.2)), Value((a2_74845 + 0.7)), Value(y_74846)})}), ochre_74843}; invoke(t165680, NM(501), SITE(110980), t165681, uint32_t(2)); }); });
(void)({ const Value t165682 = P15_74841; ({ const Value t165683[] = {listed({listed({listed({Value((a2_74845 - 0.8)), Value(y_74846)}), listed({Value((a2_74845 - 0.9)), Value((y_74846 - 0.8))})}), listed({listed({Value((a2_74845 - 0.6)), Value(y_74846)}), listed({Value((a2_74845 - 0.5)), Value((y_74846 - 0.8))})}), listed({listed({Value((a2_74845 + 0.5)), Value(y_74846)}), listed({Value((a2_74845 + 0.4)), Value((y_74846 - 0.8))})}), listed({listed({Value((a2_74845 + 0.7)), Value(y_74846)}), listed({Value((a2_74845 + 0.8)), Value((y_74846 - 0.8))})}), listed({listed({Value((a2_74845 + 1.1)), Value((y_74846 + 1.2))}), listed({Value((a2_74845 + 0.8)), Value((y_74846 + 1.7))})})}), ochre_74843, Value(Jmax(1.0, (0.1 * num(get(T5_74839, NM(250), SITE(110981))))))}; invoke(t165682, NM(261), SITE(110982), t165683, uint32_t(3)); }); });
}
} }
{ double e_74847 = 0.0;
for (; (e_74847 < 3.0); (e_74847 = (e_74847 + 1.0))) {
{
double a2_74848 = (9.0 + e_74847);
(void)({ const Value t165685 = P15_74841; ({ const Value t165686[] = {listed({listed({listed({Value(a2_74848), Value(1.2)}), listed({Value((a2_74848 + 0.2)), Value(1.9)}), listed({Value((a2_74848 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_74848 + 0.2)), Value(1.9)}), listed({Value((a2_74848 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_74848 - 0.3)), Value(2.2)}), listed({Value((a2_74848 + 0.9)), Value(2.4)})})}), ochre_74843, Value(Jmax(1.0, (0.1 * num(get(T5_74839, NM(250), SITE(110983))))))}; invoke(t165685, NM(261), SITE(110984), t165686, uint32_t(3)); }); });
}
} }
{ double e_74849 = 0.0;
for (; (e_74849 < 5.0); (e_74849 = (e_74849 + 1.0))) {
(void)({ const Value t165688 = P15_74841; ({ const Value t165689[] = {({ const Value t165690[] = {({ Value t165691 = get(i_74838, NM(131), SITE(110985)); add(t165691, Value(e_74849)); }), Value(((-21.0) + (e_74849 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2443, undefined, t165690, uint32_t(7)); }), ({ const Value t165692 = T5_74839; ({ const Value t165693[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t165692, NM(255), SITE(110986), t165693, uint32_t(1)); }); }), Value(false)}; invoke(t165688, NM(260), SITE(110987), t165689, uint32_t(3)); }); });
} }
if ((less(({ const Value t165694[] = {K_74837, get(i_74838, NM(131), SITE(110988))}; call(G.day10_2335, undefined, t165694, uint32_t(2)); }), Value(0.4), 1) && less(get(T5_74839, NM(250), SITE(110989)), Value(3.0), 1))) {
{
(void)({ const Value t165695 = K_74837; ({ const Value t165696[] = {Value(({ Value t165697 = get(i_74838, NM(77), SITE(110990)); (num(t165697) - (num(get(P15_74841, NM(139), SITE(110991))) * 13.0)); })), Value((num(get(i_74838, NM(133), SITE(110992))) - 1.4)), ({ Obj* t165698 = object(3); copyInto(t165698, ({ const Value t165699 = K_74837; ({ const Value t165700[] = {get(i_74838, NM(131), SITE(110993))}; invoke(t165699, NM(368), SITE(110994), t165700, uint32_t(1)); }); })); t165698->put(NM(57), TX(990)); t165698->put(NM(139), get(P15_74841, NM(139), SITE(110995))); Value{t165698}; })}; invoke(t165695, NM(151), SITE(110996), t165696, uint32_t(3)); }); });
(void)({ const Value t165701 = K_74837; ({ const Value t165702[] = {Value(({ Value t165703 = get(i_74838, NM(77), SITE(110997)); (num(t165703) - (num(get(P15_74841, NM(139), SITE(110998))) * 14.6)); })), Value((num(get(i_74838, NM(133), SITE(110999))) - 1.4)), ({ Obj* t165704 = object(3); copyInto(t165704, ({ const Value t165705 = K_74837; ({ const Value t165706[] = {add(get(i_74838, NM(131), SITE(111000)), Value(1.0))}; invoke(t165705, NM(368), SITE(111001), t165706, uint32_t(1)); }); })); t165704->put(NM(57), TX(76)); t165704->put(NM(139), get(P15_74841, NM(139), SITE(111002))); Value{t165704}; })}; invoke(t165701, NM(151), SITE(111003), t165702, uint32_t(3)); }); });
}
}
return undefined;
}
// cars4 84005
Value w12318(const Call& c) { Globals& G = *now_; (void)c;     Value K_75658 = c[0]; Value i_75659 = c[1]; Value z_75660 = c[2]; Value l_75661 = c[3]; 
for (Walk t167450(l_75661); t167450.next();) { const Value t167451 = listOf(t167450.now()); Value x_75662 = element(t167451, 0.0); Value k_75663 = element(t167451, 1.0); Value col_75664 = element(t167451, 2.0); Value dir_75665 = element(t167451, 3.0);
(void)({ const Value t167452[] = {K_75658, made(SHAPE(460), {k_75663, add(get(i_75659, NM(77), SITE(112030)), x_75662), ({ const Value t167453 = dir_75665; truthy(t167453) ? t167453 : Value(1.0); }), Value(0.0), Value(5.0), col_75664, Value(0.0), Value(1.0), Value(true)}), z_75660, Value(function(w12319, "", 1, {z_75660, K_75658}, 2))}; call(G.park_2677, undefined, t167452, uint32_t(4)); });
}
return undefined;
}
// coco 84160
Value w12335(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167636[] = {Value(8.0), ({ const Value t167637[] = {G.palm4_2445}; call(G.mid3_2458, undefined, t167637, uint32_t(1)); })}; call(G.set7_2437, undefined, t167636, uint32_t(2)); });
}
// function 84898
Value w12383(const Call& c) { (void)c;     Value __76101 = c[0]; Value e_76102 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_76102) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_76102) * 4.0))), Value(1.7)})});
}
// volley 85479
Value w12428(const Call& c) { Globals& G = *now_; (void)c;     Value K_76456 = c[0]; Value q2_76457 = c[1]; Value T5_76458 = c[2]; 
Value P15_76459 = ({ const Value t169900[] = {K_76456, T5_76458}; call(G.small6_2674, undefined, t169900, uint32_t(2)); }); Value t_76460 = get(K_76456, NM(148), SITE(113413)); double u_76461 = Jmod((num(t_76460) * 0.55), 1.0); double side7_76462 = double(i32(std::floor((num(t_76460) * 0.55))) & i32(1.0)); Value x_76463 = ({ const Value t169901[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_76462) ? (1.0 - u_76461) : u_76461))}; call(G.mix3_225, undefined, t169901, uint32_t(3)); }); double y_76464 = (2.0 + (((5.4 * u_76461) * (1.0 - u_76461)) * 1.6));
(void)({ const Value t169902 = P15_76459; ({ const Value t169903[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t169904 = T5_76458; ({ const Value t169905[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t169904, NM(176), SITE(113414), t169905, uint32_t(1)); }); }), Value(1.4)}; invoke(t169902, NM(261), SITE(113415), t169903, uint32_t(3)); }); });
(void)({ const Value t169906 = P15_76459; ({ const Value t169907[] = {({ Arr* t169908 = array(2); spread(t169908, ({ const Value t169909 = global(NM(169), SITE(113416)); ({ const Value t169910[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12429, "", 2, {}, 2))}; invoke(t169909, NM(125), SITE(113417), t169910, uint32_t(2)); }); })); spread(t169908, ({ const Value t169911 = global(NM(169), SITE(113418)); ({ const Value t169912[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12430, "", 2, {}, 2))}; invoke(t169911, NM(125), SITE(113419), t169912, uint32_t(2)); }); })); Value{t169908}; }), ({ const Value t169913 = T5_76458; ({ const Value t169914[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t169913, NM(176), SITE(113420), t169914, uint32_t(1)); }); }), Value(0.7)}; invoke(t169906, NM(261), SITE(113421), t169907, uint32_t(3)); }); });
(void)({ const Value t169915 = P15_76459; ({ const Value t169916[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t169917 = T5_76458; ({ const Value t169918[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t169917, NM(176), SITE(113422), t169918, uint32_t(1)); }); }), Value(1.6)}; invoke(t169915, NM(261), SITE(113423), t169916, uint32_t(3)); }); });
for (Walk t169919(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t169919.next();) { const Value t169920 = listOf(t169919.now()); Value a2_76469 = element(t169920, 0.0); Value d_76470 = element(t169920, 1.0);
{
bool hot3_76471 = (std::fabs((num(a2_76469) - num(x_76463))) < 1.6);
(void)({ const Value t169921[] = {K_76456, ({ Value t169922 = add(get(q2_76457, NM(77), SITE(113424)), a2_76469); add(t169922, Value((0.3 * std::sin(num(add(Value((num(t_76460) * 1.3)), a2_76469)))))); }), get(q2_76457, NM(133), SITE(113425)), Value(({ double t169923 = (double(i32((num(a2_76469) * 10.0)) | i32(0.0)) + 80.0); (t169923 + double(i32(num(get(q2_76457, NM(135), SITE(113426)))) & i32(7.0))); })), made(SHAPE(1860), {d_76470, TX(65), (hot3_76471 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_76461)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2680, undefined, t169921, uint32_t(5)); });
}
}
(void)({ const Value t169924 = P15_76459; ({ const Value t169925[] = {x_76463, Value(y_76464), Value(0.15), ({ const Value t169926 = T5_76458; ({ const Value t169927[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t169926, NM(176), SITE(113427), t169927, uint32_t(1)); }); })}; invoke(t169924, NM(246), SITE(113428), t169925, uint32_t(4)); }); });
return undefined;
}
// skater 85583
Value w12438(const Call& c) { Globals& G = *now_; (void)c;     Value K_76547 = c[0]; Value q2_76548 = c[1]; Value T5_76549 = c[2]; 
const Value t170123 = T5_76549; needObject(t170123); Value r_76550 = get(t170123, NM(152), SITE(113560)); Value m3_76551 = get(t170123, NM(250), SITE(113561)); const Value t170127 = listOf(({ const Value t170124[] = {({ Value t170126 = get(K_76547, NM(148), SITE(113562)); add(t170126, Value((num(({ const Value t170125[] = {Value(2.0)}; call(r_76550, undefined, t170125, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2706, undefined, t170124, uint32_t(3)); })); Value at15_76552 = element(t170127, 0.0); Value dir_76553 = element(t170127, 1.0); Value X_76554 = add(get(q2_76548, NM(77), SITE(113563)), at15_76552); const Value t170129 = listOf(({ const Value t170128[] = {K_76547, X_76554, get(q2_76548, NM(133), SITE(113564))}; call(G.foot4_2475, undefined, t170128, uint32_t(3)); })); Value x_76555 = element(t170129, 0.0); Value y_76556 = element(t170129, 1.0); Value P15_76557 = ({ const Value t170130[] = {K_76547, x_76555, y_76556, m3_76551, get(T5_76549, NM(254), SITE(113565)), dir_76553}; call(G.pen5_2429, undefined, t170130, uint32_t(6)); }); double s2_76558 = std::sin(num(({ double t170131 = (num(get(K_76547, NM(148), SITE(113566))) * 3.4); add(Value(t170131), get(q2_76548, NM(135), SITE(113567))); }))); double k_76559 = double(i32(double(u32(num(get(q2_76548, NM(135), SITE(113568)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_76560 = (Jmax(0.0, s2_76558) * 0.1);
if ((less(x_76555, Value((num(get(get(K_76547, NM(107), SITE(113569)), NM(7), SITE(113570))) - 40.0)), 0) || less(x_76555, add(get(K_76547, NM(315), SITE(113571)), Value(40.0)), 1))) {
return undefined;
}
Value F6_76561 = listed({listed({Value((0.12 + (0.3 * s2_76558))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_76558))), Value(up6_76560)})});
(void)({ const Value t170132[] = {K_76547, X_76554, get(q2_76548, NM(133), SITE(113572)), Value(k_76559), made(SHAPE(1862), {dir_76553, Value(0.0), Value(1.0), element(listed({TX(8398), TX(8399), TX(8400), TX(8140), TX(8401), TX(8402), TX(8399), TX(8403)}), k_76559), TX(8404), TX(6697), Value(4.0), (truthy(double(i32(k_76559) & i32(1.0))) ? TX(2139) : TX(8404)), Value(0.1), made(SHAPE(1450), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_76558))), Value(((-0.34) + (0.1 * std::fabs(s2_76558))))}), listed({Value((0.06 + (0.3 * s2_76558))), Value(((-0.36) + (0.1 * std::fabs(s2_76558))))}), F6_76561})})}; call(G.swim_2680, undefined, t170132, uint32_t(5)); });
for (Walk t170133(F6_76561); t170133.next();) { const Value t170134 = listOf(t170133.now()); Value a2_76562 = element(t170134, 0.0); Value b_76563 = element(t170134, 1.0);
{
(void)({ const Value t170135 = P15_76557; ({ const Value t170136[] = {Value((num(a2_76562) - 0.07)), add(Value(0.05), b_76563), Value(0.26), Value(0.05), ({ const Value t170137 = T5_76549; ({ const Value t170138[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t170137, NM(176), SITE(113573), t170138, uint32_t(1)); }); })}; invoke(t170135, NM(107), SITE(113574), t170136, uint32_t(5)); }); });
for (Walk t170139(listed({Value(0.0), Value(0.13)})); t170139.next();) { Value w_76564 = t170139.now();
(void)({ const Value t170140 = P15_76557; ({ const Value t170141[] = {add(a2_76562, w_76564), add(Value(0.05), b_76563), Value(0.045), ({ const Value t170142 = T5_76549; ({ const Value t170143[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t170142, NM(176), SITE(113575), t170143, uint32_t(1)); }); }), Value(false)}; invoke(t170140, NM(246), SITE(113576), t170141, uint32_t(5)); }); });
}
}
}
return undefined;
}
// pondfountain 85996
Value w12493(const Call& c) { Globals& G = *now_; (void)c;     Value K_76900 = c[0]; Value q2_76901 = c[1]; Value T5_76902 = c[2]; 
Value P15_76903 = ({ const Value t171140[] = {K_76900, T5_76902}; call(G.small6_2674, undefined, t171140, uint32_t(2)); }); const Value t171141 = K_76900; needObject(t171141); Value c2_76904 = get(t171141, NM(154), SITE(114273)); Value css12_76905 = get(t171141, NM(248), SITE(114274)); Value L3_76906 = get(t171141, NM(186), SITE(114275)); Value time_76907 = get(t171141, NM(148), SITE(114276));
(void)({ const Value t171142 = c2_76904; invoke(t171142, NM(174), SITE(114277), nullptr, uint32_t(0)); });
(void)({ const Value t171143 = c2_76904; ({ const Value t171144[] = {get(T5_76902, NM(7), SITE(114278)), get(T5_76902, NM(8), SITE(114279)), Value((13.0 * num(get(T5_76902, NM(250), SITE(114280))))), Value((1.5 * num(get(T5_76902, NM(250), SITE(114281))))), Value(0.0), Value(0.0), Value(G.TAU43_2661)}; invoke(t171143, NM(175), SITE(114282), t171144, uint32_t(7)); }); });
(void)({ const Value t171148 = ({ const Value t171145[] = {({ const Value t171146 = K_76900; ({ const Value t171147[] = {get(L3_76906, NM(289), SITE(114283)), get(L3_76906, NM(13), SITE(114284)), Value(0.3)}; invoke(t171146, NM(249), SITE(114285), t171147, uint32_t(3)); }); })}; call(css12_76905, undefined, t171145, uint32_t(1)); }); set(c2_76904, NM(25), t171148, SITE(114286)); t171148; });
(void)({ const Value t171149 = c2_76904; invoke(t171149, NM(176), SITE(114287), nullptr, uint32_t(0)); });
(void)({ const Value t171151 = ({ const Value t171150[] = {get(K_76900, NM(48), SITE(114288)), Value(0.4)}; call(css12_76905, undefined, t171150, uint32_t(2)); }); set(c2_76904, NM(173), t171151, SITE(114289)); t171151; });
(void)({ const Value t171152 = c2_76904; invoke(t171152, NM(178), SITE(114290), nullptr, uint32_t(0)); });
double h4_76908 = (3.4 + (0.3 * std::sin((num(time_76907) * 1.3))));
(void)({ const Value t171153 = P15_76903; ({ const Value t171154[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_76908 * 1.2)), Value(0.0), Value(h4_76908)}), listed({Value(1.6), Value((h4_76908 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_76908 * 0.5)), Value(0.0), Value((h4_76908 * 0.7))}), listed({Value((-0.9)), Value((h4_76908 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t171155[] = {({ const Value t171156 = K_76900; ({ const Value t171157[] = {get(L3_76906, NM(289), SITE(114291)), G.WHITE16_2662, Value(((0.4 * num(get(L3_76906, NM(278), SITE(114292)))) + 0.1))}; invoke(t171156, NM(249), SITE(114293), t171157, uint32_t(3)); }); }), Value(0.55)}; call(css12_76905, undefined, t171155, uint32_t(2)); }), Value(false)}; invoke(t171153, NM(501), SITE(114294), t171154, uint32_t(3)); }); });
return undefined;
}
// trailerpark 87933
Value w12622(const Call& c) { Globals& G = *now_; (void)c;     Value K_77757 = c[0]; Value i_77758 = c[1]; Value T5_77759 = c[2]; 
Value P15_77760 = ({ const Value t173703[] = {K_77757, T5_77759}; call(G.P04_2737, undefined, t173703, uint32_t(2)); }); const Value t173704 = T5_77759; needObject(t173704); Value mat5_77761 = get(t173704, NM(255), SITE(115647)); Value r_77762 = get(t173704, NM(152), SITE(115648));
{ double e_77763 = 0.0;
for (; (e_77763 < 5.0); (e_77763 = (e_77763 + 1.0))) {
{
double a2_77764 = ((-48.0) + (e_77763 * 20.0)); double k_77765 = Jmod(num(({ Value t173706 = get(i_77758, NM(131), SITE(115649)); add(t173706, Value(e_77763)); })), 4.0); Value q2_77766 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_77765); double w_77767 = (13.0 + (2.0 * num(({ const Value t173707[] = {Value(e_77763)}; call(r_77762, undefined, t173707, uint32_t(1)); }))));
if (truthy(({ const bool t173708 = (k_77765 == 2.0); !t173708 ? Value(t173708) : Value(double(i32(e_77763) & i32(1.0))); }))) {
{
(void)({ const Value t173709 = P15_77760; ({ const Value t173710[] = {listed({listed({Value(a2_77764), Value(0.7)}), listed({Value((a2_77764 - 0.8)), Value(2.9), Value((a2_77764 + 2.0)), Value(3.2)}), listed({Value((a2_77764 + 7.0)), Value(3.4)}), listed({Value((a2_77764 + 10.0)), Value(3.2), Value((a2_77764 + 9.0)), Value(0.7)})}), ({ const Value t173711[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_77761, undefined, t173711, uint32_t(1)); })}; invoke(t173709, NM(501), SITE(115650), t173710, uint32_t(2)); }); });
(void)({ const Value t173712 = P15_77760; ({ const Value t173713[] = {Value((a2_77764 + 4.4)), Value(0.5), Value(0.45), ({ const Value t173714[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_77761, undefined, t173714, uint32_t(1)); })}; invoke(t173712, NM(246), SITE(115651), t173713, uint32_t(4)); }); });
(void)({ const Value t173715 = P15_77760; ({ const Value t173716[] = {listed({listed({listed({Value((a2_77764 + 9.0)), Value(0.8)}), listed({Value((a2_77764 + 11.0)), Value(0.7)})})}), ({ const Value t173717[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_77761, undefined, t173717, uint32_t(1)); }), Value(1.4)}; invoke(t173715, NM(261), SITE(115652), t173716, uint32_t(3)); }); });
for (Walk t173718(listed({Value(1.4), Value(6.0)})); t173718.next();) { Value x_77768 = t173718.now();
(void)({ const Value t173719 = P15_77760; ({ const Value t173720[] = {add(Value(a2_77764), x_77768), Value(1.7), Value(1.8), Value(0.9), ({ const Value t173721[] = {K_77757, ({ const Value t173722[] = {add(Value(e_77763), x_77768)}; call(r_77762, undefined, t173722, uint32_t(1)); })}; call(G.pane3_2428, undefined, t173721, uint32_t(2)); })}; invoke(t173719, NM(107), SITE(115653), t173720, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t173723 = P15_77760; ({ const Value t173724[] = {Value(a2_77764), Value(0.7), Value(w_77767), Value(2.7), ({ const Value t173725[] = {q2_77766}; call(mat5_77761, undefined, t173725, uint32_t(1)); })}; invoke(t173723, NM(107), SITE(115654), t173724, uint32_t(5)); }); });
(void)({ const Value t173726 = P15_77760; ({ const Value t173727[] = {Value(a2_77764), Value(1.0), Value(w_77767), Value(0.7), ({ const Value t173728[] = {({ Value t173730 = G.TRIMS_2775; element(t173730, Jmod(num(({ double t173729 = e_77763; add(Value(t173729), get(i_77758, NM(131), SITE(115655))); })), 4.0)); })}; call(mat5_77761, undefined, t173728, uint32_t(1)); }), Value(false)}; invoke(t173726, NM(107), SITE(115656), t173727, uint32_t(6)); }); });
(void)({ const Value t173731 = P15_77760; ({ const Value t173732[] = {listed({listed({Value((a2_77764 - 0.3)), Value(3.3)}), listed({Value((a2_77764 + 0.3)), Value(3.8)}), listed({Value(((a2_77764 + w_77767) - 0.3)), Value(3.8)}), listed({Value(((a2_77764 + w_77767) + 0.3)), Value(3.3)})}), ({ const Value t173733[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_77761, undefined, t173733, uint32_t(1)); })}; invoke(t173731, NM(260), SITE(115657), t173732, uint32_t(2)); }); });
if (less(get(P15_77760, NM(250), SITE(115658)), Value(3.0), 1)) {
(void)({ const Value t173734 = P15_77760; ({ const Value t173735[] = {({ const Value t173736[] = {P15_77760, Value(a2_77764), Value((a2_77764 + w_77767)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2777, undefined, t173736, uint32_t(6)); }), ({ const Value t173737[] = {K_77757, Value(0.2)}; call(G.dark2_2739, undefined, t173737, uint32_t(2)); }), Value(1.0)}; invoke(t173734, NM(261), SITE(115659), t173735, uint32_t(3)); }); });
}
for (Walk t173738(listed({Value(0.06), Value(0.3), Value(0.74)})); t173738.next();) { Value u_77769 = t173738.now();
{
(void)({ const Value t173739 = P15_77760; ({ const Value t173740[] = {Value((a2_77764 + (w_77767 * num(u_77769)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t173741[] = {K_77757, ({ const Value t173742[] = {get(i_77758, NM(131), SITE(115660)), Value(e_77763), Value(double(i32((num(u_77769) * 9.0)) | i32(0.0)))}; call(G.hash_228, undefined, t173742, uint32_t(3)); })}; call(G.pane3_2428, undefined, t173741, uint32_t(2)); })}; invoke(t173739, NM(107), SITE(115661), t173740, uint32_t(5)); }); });
if (less(({ const Value t173743[] = {Value(({ double t173744 = (e_77763 * 3.0); (t173744 + (num(u_77769) * 10.0)); }))}; call(r_77762, undefined, t173743, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t173745 = P15_77760; ({ const Value t173746[] = {listed({listed({Value(((a2_77764 + (w_77767 * num(u_77769))) - 0.1)), Value(3.1)}), listed({Value(((a2_77764 + (w_77767 * num(u_77769))) - 0.5)), Value(2.6)}), listed({Value(((a2_77764 + (w_77767 * num(u_77769))) + 2.2)), Value(2.6)}), listed({Value(((a2_77764 + (w_77767 * num(u_77769))) + 1.8)), Value(3.1)})}), ({ const Value t173747[] = {({ Value t173750 = G.SHADE_2669; element(t173750, Jmod(num(({ Value t173749 = ({ double t173748 = e_77763; add(Value(t173748), get(i_77758, NM(131), SITE(115662))); }); add(t173749, Value(double(i32((num(u_77769) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_77761, undefined, t173747, uint32_t(1)); })}; invoke(t173745, NM(260), SITE(115663), t173746, uint32_t(2)); }); });
}
}
}
(void)({ const Value t173751 = P15_77760; ({ const Value t173752[] = {Value((a2_77764 + (w_77767 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t173753[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_77761, undefined, t173753, uint32_t(1)); })}; invoke(t173751, NM(107), SITE(115664), t173752, uint32_t(5)); }); });
(void)({ const Value t173754 = P15_77760; ({ const Value t173755[] = {listed({listed({Value((a2_77764 + (w_77767 * 0.5))), Value(0.7)}), listed({Value(((a2_77764 + (w_77767 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_77764 + (w_77767 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_77764 + (w_77767 * 0.62))), Value(0.7)})}), ({ const Value t173756[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_77761, undefined, t173756, uint32_t(1)); })}; invoke(t173754, NM(260), SITE(115665), t173755, uint32_t(2)); }); });
}
}
(void)({ const Value t173757 = P15_77760; ({ const Value t173758[] = {listed({listed({listed({Value(((a2_77764 + w_77767) + 0.4)), Value(0.0)}), listed({Value(((a2_77764 + w_77767) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_77764 + w_77767) + 3.0)), Value(0.0)}), listed({Value(((a2_77764 + w_77767) + 3.0)), Value(2.4)})})}), ({ const Value t173759[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_77761, undefined, t173759, uint32_t(1)); }), Value(1.2)}; invoke(t173757, NM(261), SITE(115666), t173758, uint32_t(3)); }); });
(void)({ const Value t173760 = P15_77760; ({ const Value t173761[] = {listed({listed({Value(((a2_77764 + w_77767) - 0.2)), Value(2.9)}), listed({Value(((a2_77764 + w_77767) + 3.4)), Value(2.5)}), listed({Value(((a2_77764 + w_77767) + 3.4)), Value(2.3)}), listed({Value(((a2_77764 + w_77767) - 0.2)), Value(2.6)})}), ({ const Value t173762[] = {({ Value t173764 = G.SHADE_2669; element(t173764, Jmod(num(({ double t173763 = (e_77763 * 2.0); add(Value(t173763), get(i_77758, NM(131), SITE(115667))); })), 6.0)); })}; call(mat5_77761, undefined, t173762, uint32_t(1)); })}; invoke(t173760, NM(260), SITE(115668), t173761, uint32_t(2)); }); });
if (less(({ const Value t173765[] = {Value((30.0 + e_77763))}; call(r_77762, undefined, t173765, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t173766[] = {P15_77760, Value(((a2_77764 + w_77767) + 1.6)), ({ const Value t173767[] = {({ Value t173768 = G.SHADE_2669; element(t173768, e_77763); })}; call(mat5_77761, undefined, t173767, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2709, undefined, t173766, uint32_t(4)); });
if (truthy(({ const Value t173769[] = {K_77757}; call(G.day13_2742, undefined, t173769, uint32_t(1)); }))) {
(void)({ const Value t173770 = K_77757; ({ const Value t173771[] = {add(add(add(get(i_77758, NM(77), SITE(115669)), Value(a2_77764)), Value(w_77767)), Value(2.6)), Value((num(get(i_77758, NM(133), SITE(115670))) - 1.0)), ({ Obj* t173772 = object(3); copyInto(t173772, ({ const Value t173773 = K_77757; ({ const Value t173774[] = {({ Value t173775 = get(i_77758, NM(131), SITE(115671)); add(t173775, Value(e_77763)); })}; invoke(t173773, NM(368), SITE(115672), t173774, uint32_t(1)); }); })); t173772->put(NM(138), (less(({ const Value t173776[] = {Value((40.0 + e_77763))}; call(r_77762, undefined, t173776, uint32_t(1)); }), Value(0.5), 0) ? TX(65) : TX(1015))); t173772->put(NM(139), Value((-1.0))); Value{t173772}; })}; invoke(t173770, NM(151), SITE(115673), t173771, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t173777[] = {Value((50.0 + e_77763))}; call(r_77762, undefined, t173777, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_77770 = 0.0;
for (; (p_77770 < 2.0); (p_77770 = (p_77770 + 1.0))) {
{
double x_77771 = ((a2_77764 + 2.0) + (p_77770 * 1.1));
(void)({ const Value t173779 = P15_77760; ({ const Value t173780[] = {listed({listed({listed({Value(x_77771), Value(0.0)}), listed({Value((x_77771 + 0.04)), Value(0.6)})})}), ({ const Value t173781[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_77761, undefined, t173781, uint32_t(1)); }), Value(0.9)}; invoke(t173779, NM(261), SITE(115674), t173780, uint32_t(3)); }); });
(void)({ const Value t173782 = P15_77760; ({ const Value t173783[] = {listed({listed({Value((x_77771 - 0.3)), Value(0.62)}), listed({Value(x_77771), Value(0.98), Value((x_77771 + 0.3)), Value(0.7)}), listed({Value((x_77771 + 0.1)), Value(0.5), Value((x_77771 - 0.3)), Value(0.62)})}), ({ const Value t173784[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_77761, undefined, t173784, uint32_t(1)); })}; invoke(t173782, NM(501), SITE(115675), t173783, uint32_t(2)); }); });
(void)({ const Value t173785 = P15_77760; ({ const Value t173786[] = {listed({listed({listed({Value((x_77771 + 0.28)), Value(0.72)}), listed({Value((x_77771 + 0.36)), Value(1.1)}), listed({Value((x_77771 + 0.5)), Value(1.0)})})}), ({ const Value t173787[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_77761, undefined, t173787, uint32_t(1)); }), Value(1.4)}; invoke(t173785, NM(261), SITE(115676), t173786, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_77763) & i32(1.0)))) {
(void)({ double t173791 = (9.0 + (3.0 * num(({ const Value t173788[] = {Value((60.0 + e_77763))}; call(r_77762, undefined, t173788, uint32_t(1)); })))); Value t173792 = ({ Value t173789 = get(i_77758, NM(131), SITE(115677)); add(t173789, Value(e_77763)); }); f3015(K_77757, P15_77760, Value((a2_77764 - 2.6)), Value(t173791), t173792, ({ const Value t173790[] = {G.LEAF2_2733}; call(mat5_77761, undefined, t173790, uint32_t(1)); }), TX(2101)); });
}
}
} }
(void)({ const Value t173793[] = {K_77757, P15_77760, ({ const Value t173794 = global(NM(169), SITE(115678)); ({ const Value t173795[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w12623, "", 2, {}, 2))}; invoke(t173794, NM(125), SITE(115679), t173795, uint32_t(2)); }); }), G.WARM18_2730, Value(1.0), Value(1.4)}; call(G.lampRow_2484, undefined, t173793, uint32_t(6)); });
return undefined;
}
// raccoons 88474
Value w12683(const Call& c) { Globals& G = *now_; (void)c;     Value K_78152 = c[0]; Value q2_78153 = c[1]; Value T5_78154 = c[2]; 
Value P15_78155 = ({ const Value t174926[] = {K_78152, T5_78154}; call(G.S0_2779, undefined, t174926, uint32_t(2)); }); Value f3_78156 = get(T5_78154, NM(176), SITE(116332));
(void)({ const Value t174927 = P15_78155; ({ const Value t174928[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t174929[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_78156, undefined, t174929, uint32_t(1)); })}; invoke(t174927, NM(260), SITE(116333), t174928, uint32_t(2)); }); });
(void)({ const Value t174930 = P15_78155; ({ const Value t174931[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t174932[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_78156, undefined, t174932, uint32_t(1)); })}; invoke(t174930, NM(260), SITE(116334), t174931, uint32_t(2)); }); });
{ double e_78157 = 0.0;
for (; (e_78157 < 3.0); (e_78157 = (e_78157 + 1.0))) {
{
Value a2_78158 = ({ Value t174934 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t174934, e_78157); }); double b_78159 = ((e_78157 == 1.0) ? 0.92 : 0.0); double d_78160 = ((e_78157 == 2.0) ? (-1.0) : 1.0); Value g_78161 = ({ const Value t174935[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_78156, undefined, t174935, uint32_t(1)); });
(void)({ const Value t174936 = P15_78155; ({ const Value t174937[] = {listed({listed({Value((num(a2_78158) - (0.3 * d_78160))), Value(b_78159)}), listed({Value((num(a2_78158) - (0.36 * d_78160))), Value((b_78159 + 0.36)), a2_78158, Value((b_78159 + 0.34))}), listed({add(a2_78158, Value((0.3 * d_78160))), Value((b_78159 + 0.3)), add(a2_78158, Value((0.28 * d_78160))), Value(b_78159)})}), g_78161}; invoke(t174936, NM(501), SITE(116335), t174937, uint32_t(2)); }); });
double h4_78162 = ((b_78159 + 0.34) + (0.03 * std::sin(({ double t174938 = (num(get(K_78152, NM(148), SITE(116336))) * 2.0); (t174938 + e_78157); })))); double W9_78163 = Jmax(1.6, (0.12 * num(get(T5_78154, NM(250), SITE(116337)))));
(void)({ const Value t174939 = P15_78155; ({ const Value t174940[] = {listed({listed({add(a2_78158, Value((0.2 * d_78160))), Value((h4_78162 + 0.06))}), listed({add(a2_78158, Value((0.22 * d_78160))), Value((h4_78162 + 0.2))}), listed({add(a2_78158, Value((0.3 * d_78160))), Value((h4_78162 + 0.1))})}), g_78161}; invoke(t174939, NM(260), SITE(116338), t174940, uint32_t(2)); }); });
(void)({ const Value t174941 = P15_78155; ({ const Value t174942[] = {listed({listed({add(a2_78158, Value((0.32 * d_78160))), Value((h4_78162 + 0.1))}), listed({add(a2_78158, Value((0.38 * d_78160))), Value((h4_78162 + 0.19))}), listed({add(a2_78158, Value((0.4 * d_78160))), Value((h4_78162 + 0.06))})}), g_78161}; invoke(t174941, NM(260), SITE(116339), t174942, uint32_t(2)); }); });
(void)({ const Value t174943 = P15_78155; ({ const Value t174944[] = {listed({listed({add(a2_78158, Value((0.18 * d_78160))), Value((h4_78162 + 0.02))}), listed({add(a2_78158, Value((0.28 * d_78160))), Value((h4_78162 + 0.12))}), listed({add(a2_78158, Value((0.4 * d_78160))), Value((h4_78162 + 0.08))}), listed({add(a2_78158, Value((0.52 * d_78160))), Value((h4_78162 - 0.06))}), listed({add(a2_78158, Value((0.34 * d_78160))), Value((h4_78162 - 0.11))}), listed({add(a2_78158, Value((0.2 * d_78160))), Value((h4_78162 - 0.08))})}), g_78161}; invoke(t174943, NM(260), SITE(116340), t174944, uint32_t(2)); }); });
(void)({ const Value t174945 = P15_78155; ({ const Value t174946[] = {listed({listed({add(a2_78158, Value((0.26 * d_78160))), Value((h4_78162 + 0.05))}), listed({add(a2_78158, Value((0.42 * d_78160))), Value((h4_78162 + 0.04))}), listed({add(a2_78158, Value((0.44 * d_78160))), Value((h4_78162 - 0.02))}), listed({add(a2_78158, Value((0.28 * d_78160))), Value((h4_78162 - 0.02))})}), ({ const Value t174947[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_78156, undefined, t174947, uint32_t(1)); }), Value(false)}; invoke(t174945, NM(260), SITE(116341), t174946, uint32_t(3)); }); });
(void)({ const Value t174948 = P15_78155; ({ const Value t174949[] = {listed({listed({listed({Value((num(a2_78158) - (0.3 * d_78160))), Value((b_78159 + 0.1))}), listed({Value((num(a2_78158) - (0.68 * d_78160))), Value((b_78159 + 0.16))})})}), g_78161, Value(W9_78163)}; invoke(t174948, NM(261), SITE(116342), t174949, uint32_t(3)); }); });
(void)({ const Value t174950 = P15_78155; ({ const Value t174951[] = {({ const Value t174952 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t174953[] = {Value(function(w12684, "", 1, {a2_78158, Value(d_78160), Value(b_78159)}, 2))}; invoke(t174952, NM(16), SITE(116343), t174953, uint32_t(1)); }); }), ({ const Value t174954[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_78156, undefined, t174954, uint32_t(1)); }), Value(W9_78163)}; invoke(t174950, NM(261), SITE(116344), t174951, uint32_t(3)); }); });
if (less(get(K_78152, NM(1337), SITE(116345)), Value(0.3), 1)) {
{
(void)({ Value t174958 = get(K_78152, NM(154), SITE(116347)); ({ const Value t174957 = ({ const Value t174955 = K_78152; ({ const Value t174956[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t174955, NM(248), SITE(116346), t174956, uint32_t(2)); }); }); set(t174958, NM(25), t174957, SITE(116348)); t174957; }); });
(void)({ const Value t174959 = get(K_78152, NM(154), SITE(116349)); ({ const Value t174960[] = {({ const Value t174961 = P15_78155; ({ const Value t174962[] = {add(a2_78158, Value((0.32 * d_78160)))}; invoke(t174961, NM(108), SITE(116350), t174962, uint32_t(1)); }); }), ({ const Value t174963 = P15_78155; ({ const Value t174964[] = {Value((b_78159 + 0.37))}; invoke(t174963, NM(256), SITE(116351), t174964, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t174959, NM(44), SITE(116352), t174960, uint32_t(4)); }); });
}
}
}
} }
{ double e_78165 = 0.0;
for (; (e_78165 < 4.0); (e_78165 = (e_78165 + 1.0))) {
(void)({ const Value t174966 = P15_78155; ({ const Value t174967[] = {Value(((-1.8) + (e_78165 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t174968[] = {({ Value t174969 = G.LOUD_2771; element(t174969, e_78165); })}; call(f3_78156, undefined, t174968, uint32_t(1)); }), Value(false)}; invoke(t174966, NM(107), SITE(116353), t174967, uint32_t(6)); }); });
} }
return undefined;
}
// function 88977
Value w12737(const Call& c) { (void)c;     Value q2_78356 = c[0]; 
return Value((!equal(element(q2_78356, 0.0), TX(8511)) && !equal(element(q2_78356, 0.0), TX(1076))));
}
// at15 89752
double f12782(Value z_78409, Value K_78402, Value q2_78403, Value eye4_78406) { 
return ({ double t175429 = (num(({ const Value t175427 = get(K_78402, NM(78), SITE(116648)); ({ const Value t175428[] = {get(q2_78403, NM(77), SITE(116649)), z_78409}; invoke(t175427, NM(53), SITE(116650), t175428, uint32_t(2)); }); })) - num(eye4_78406)); (t175429 / num(add(z_78409, get(K_78402, NM(300), SITE(116651))))); });
}
// path 90256
Value w12836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_78594 = c[0]; 
const Value t175705 = self; needObject(t175705); Value c2_78595 = get(t175705, NM(154), SITE(116876));
(void)({ const Value t175706 = c2_78595; invoke(t175706, NM(174), SITE(116877), nullptr, uint32_t(0)); });
for (Walk t175707(l_78594); t175707.next();) { Value p_78596 = t175707.now();
if (less(lengthOf(p_78596, SITE(116878)), Value(2.0), 1)) { (void)({ const Value t175708 = c2_78595; ({ const Value t175709[] = {element(p_78596, 0.0), element(p_78596, 1.0), element(p_78596, 2.0), element(p_78596, 3.0)}; invoke(t175708, NM(227), SITE(116879), t175709, uint32_t(4)); }); });
 } else { (void)({ const Value t175710 = c2_78595; ({ const Value t175711[] = {element(p_78596, 0.0), element(p_78596, 1.0)}; invoke(t175710, NM(180), SITE(116880), t175711, uint32_t(2)); }); });
 }
}
return undefined;
}
// function 90451
Value w12854(const Call& c) { (void)c;     Value v_78698 = c[0]; Value i_78699 = c[1]; 
return (truthy(double(i32(num(i_78699)) & i32(1.0))) ? v_78698 : Value((-num(v_78698))));
}
// r 90559
Value f12869(double i_78786, Value sd_78780) { Globals& G = *now_; 
return ({ const Value t176070[] = {sd_78780, Value(8.0), Value(i_78786)}; call(G.hash_228, undefined, t176070, uint32_t(3)); });
}
// H6 95067
double f13152(Value u_80064) { 
return (5.1 + (0.7 * num(u_80064)));
}
Value w13152(const Call& c) { (void)c;  return Value(f13152(c[0])); }
// f3 95685
Value f13191(Value q2_80226, Value T5_80224) { 
return ({ const Value t179554 = T5_80224; ({ const Value t179555[] = {q2_80226}; invoke(t179554, NM(255), SITE(119036), t179555, uint32_t(1)); }); });
}
Value w13191(const Call& c) { (void)c; const Value T5_80224 = c.fn->held_()[0]; return Value(f13191(c[0], T5_80224)); }
// function 95899
Value w13209(const Call& c) { Globals& G = *now_; (void)c;   const double a0_80349 = num(c.fn->held_()[0]); const double cx_80346 = num(c.fn->held_()[1]); const double cy_80347 = num(c.fn->held_()[2]); const double R4_80348 = num(c.fn->held_()[3]);  Value __80351 = c[0]; Value e_80352 = c[1]; 
double a2_80353 = (a0_80349 + ((num(e_80352) * G.TAU53_3082) / 6.0));
return listed({listed({Value(cx_80346), Value(cy_80347)}), listed({Value((cx_80346 + (std::cos(a2_80353) * R4_80348))), Value((cy_80347 + (std::sin(a2_80353) * R4_80348)))})});
}
// shine3 98617
Value w13403(const Call& c) { Globals& G = *now_; (void)c;     Value K_81351 = c[0]; Value X_81352 = c[1]; Value q2_81353 = c[2]; Value k_81354 = c[3]; 
return ({ const Value t181771[] = {K_81351, null, Value(function(w13404, "", 1, {X_81352, q2_81353, k_81354}, 2))}; call(G.alive_1869, undefined, t181771, uint32_t(3)); });
}
// function 100830
Value w13532(const Call& c) { Globals& G = *now_; (void)c;     Value v_82296 = c[0]; 
return ({ const Value t184308 = ({ const Value t184306 = Value(Jround(num(({ const Value t184305[] = {v_82296, Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t184305, uint32_t(3)); })))); ({ const Value t184307[] = {Value(16.0)}; invoke(t184306, NM(1014), SITE(121518), t184307, uint32_t(1)); }); }); ({ const Value t184309[] = {Value(2.0), TX(10)}; invoke(t184308, NM(1015), SITE(121519), t184309, uint32_t(2)); }); });
}
// fireworks 101570
Value w13616(const Call& c) { Globals& G = *now_; (void)c;     Value K_82833 = c[0]; Value q2_82834 = c[1]; Value T5_82835 = c[2]; 
const Value t185957 = K_82833; needObject(t185957); Value c2_82836 = get(t185957, NM(154), SITE(122480)); Value L3_82837 = get(t185957, NM(186), SITE(122481)); Value C6_82838 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t185958[] = {K_82833}; call(G.eve3_3159, undefined, t185958, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t185959 = c2_82836; invoke(t185959, NM(31), SITE(122482), nullptr, uint32_t(0)); });
(void)({ const Value t185960 = TX(332); set(c2_82836, NM(235), t185960, SITE(122483)); t185960; });
{ Box* j_82839 = box(Value(0.0));
for (bool t185961 = false;; t185961 = true) { if (t185961) { j_82839 = box(j_82839->v); (j_82839->v = Value((num(j_82839->v) + 1.0)));
 } if (!less(j_82839->v, Value(4.0), 0)) break;
{
Value p_82840 = ({ double t185965 = ({ Value t185963 = get(K_82833, NM(148), SITE(122484)); (num(t185963) / (3.4 + (0.7 * num(({ const Value t185962[] = {get(q2_82834, NM(135), SITE(122485)), j_82839->v}; call(G.hash_228, undefined, t185962, uint32_t(2)); }))))); }); add(Value(t185965), ({ const Value t185964[] = {get(q2_82834, NM(135), SITE(122486)), j_82839->v, Value(1.0)}; call(G.hash_228, undefined, t185964, uint32_t(3)); })); }); double k_82841 = std::floor(num(p_82840)); double u_82842 = (num(p_82840) - k_82841); Value X_82844 = ({ Value t185967 = get(T5_82835, NM(7), SITE(122487)); add(t185967, Value(({ double t185966 = ((num(f13617(1.0, q2_82834, j_82839, k_82841)) - 0.5) * 210.0); (t185966 * num(get(T5_82835, NM(250), SITE(122488)))); }))); }); double H6_82845 = ({ double t185968 = (90.0 + (130.0 * num(f13617(2.0, q2_82834, j_82839, k_82841)))); (t185968 * num(get(T5_82835, NM(250), SITE(122489)))); });
if (less(f13617(9.0, q2_82834, j_82839, k_82841), Value(0.2), 0)) {
continue;
}
if ((u_82842 < 0.25)) {
{
double e2_82855 = (u_82842 / 0.25);
(void)({ const Value t185972 = ({ const Value t185969 = K_82833; ({ const Value t185970[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t185971[] = {K_82833}; call(G.eve3_3159, undefined, t185971, uint32_t(1)); }))))}; invoke(t185969, NM(248), SITE(122490), t185970, uint32_t(2)); }); }); set(c2_82836, NM(25), t185972, SITE(122491)); t185972; });
(void)({ const Value t185973 = c2_82836; ({ const Value t185974[] = {Value((num(X_82844) - 0.7)), Value((num(get(T5_82835, NM(8), SITE(122492))) - (H6_82845 * (1.0 - Jpow((1.0 - e2_82855), 2.0))))), Value(1.4), Value(5.0)}; invoke(t185973, NM(44), SITE(122493), t185974, uint32_t(4)); }); });
continue;
}
}
double e_82846 = ((u_82842 - 0.25) / 0.75); double R4_82847 = (({ double t185975 = (34.0 + (40.0 * num(f13617(3.0, q2_82834, j_82839, k_82841)))); (t185975 * num(get(T5_82835, NM(250), SITE(122494)))); }) * (1.0 - Jpow((1.0 - e_82846), 3.0))); double a2_82848 = (Jpow((1.0 - e_82846), 1.2) * num(({ const Value t185976[] = {K_82833}; call(G.eve3_3159, undefined, t185976, uint32_t(1)); }))); Value col_82849 = element(C6_82838, double(i32((num(f13617(4.0, q2_82834, j_82839, k_82841)) * 6.0)) | i32(0.0))); Value col2_82850 = element(C6_82838, double(i32((num(f13617(5.0, q2_82834, j_82839, k_82841)) * 6.0)) | i32(0.0))); double n3_82851 = 26.0; bool will_82852 = less(f13617(6.0, q2_82834, j_82839, k_82841), Value(0.3), 0); double fall3_82853 = (((e_82846 * e_82846) * (will_82852 ? 40.0 : 16.0)) * num(get(T5_82835, NM(250), SITE(122495))));
if ((e_82846 < 0.3)) {
(void)({ const Value t185977[] = {K_82833, X_82844, Value((num(get(T5_82835, NM(8), SITE(122496))) - H6_82845)), Value(((R4_82847 * 1.6) + 8.0)), col_82849, Value(((0.5 * (1.0 - (e_82846 / 0.3))) * num(({ const Value t185978[] = {K_82833}; call(G.eve3_3159, undefined, t185978, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t185977, uint32_t(6)); });
}
for (Walk t185979(listed({listed({Value(1.0), col_82849}), listed({Value(0.62), col2_82850})})); t185979.next();) { const Value t185980 = listOf(t185979.now()); Value rr2_82856 = element(t185980, 0.0); Value qq_82857 = element(t185980, 1.0);
{
(void)({ const Value t185981 = c2_82836; invoke(t185981, NM(174), SITE(122497), nullptr, uint32_t(0)); });
{ double s2_82858 = 0.0;
for (; (s2_82858 < n3_82851); (s2_82858 = (s2_82858 + 1.0))) {
{
Value A3_82859 = ({ double t185984 = ({ double t185983 = (s2_82858 / n3_82851); (t185983 * G.TAU54_3138); }); add(Value(t185984), f13617(7.0, q2_82834, j_82839, k_82841)); }); Value x_82860 = add(X_82844, Value(((std::cos(num(A3_82859)) * R4_82847) * num(rr2_82856)))); double y_82861 = (({ double t185985 = (num(get(T5_82835, NM(8), SITE(122498))) - H6_82845); (t185985 - ((std::sin(num(A3_82859)) * R4_82847) * num(rr2_82856))); }) + fall3_82853);
(void)({ const Value t185986 = c2_82836; ({ const Value t185987[] = {add(X_82844, Value((((std::cos(num(A3_82859)) * R4_82847) * num(rr2_82856)) * (will_82852 ? 0.5 : 0.8)))), Value((({ double t185988 = (num(get(T5_82835, NM(8), SITE(122499))) - H6_82845); (t185988 - (((std::sin(num(A3_82859)) * R4_82847) * num(rr2_82856)) * (will_82852 ? 0.5 : 0.8))); }) + (fall3_82853 * 0.8)))}; invoke(t185986, NM(181), SITE(122500), t185987, uint32_t(2)); }); });
(void)({ const Value t185989 = c2_82836; ({ const Value t185990[] = {x_82860, Value(y_82861)}; invoke(t185989, NM(180), SITE(122501), t185990, uint32_t(2)); }); });
}
} }
(void)({ const Value t185993 = ({ const Value t185991 = K_82833; ({ const Value t185992[] = {qq_82857, Value(a2_82848)}; invoke(t185991, NM(248), SITE(122502), t185992, uint32_t(2)); }); }); set(c2_82836, NM(173), t185993, SITE(122503)); t185993; });
(void)({ const double t185994 = 1.3; set(c2_82836, NM(177), Value(t185994), SITE(122504)); t185994; });
(void)({ const Value t185995 = c2_82836; invoke(t185995, NM(178), SITE(122505), nullptr, uint32_t(0)); });
}
}
if (({ Value t185996 = get(get(K_82833, NM(145), SITE(122506)), NM(393), SITE(122507)); !equal(t185996, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t185999 = ({ const Value t185997 = K_82833; ({ const Value t185998[] = {col_82849, Value((0.1 * a2_82848))}; invoke(t185997, NM(248), SITE(122508), t185998, uint32_t(2)); }); }); set(c2_82836, NM(25), t185999, SITE(122509)); t185999; });
(void)({ const Value t186000 = c2_82836; ({ const Value t186001[] = {Value((num(X_82844) - 12.0)), ({ const Value t186002 = K_82833; ({ const Value t186003[] = {Value(0.0), get(q2_82834, NM(133), SITE(122510))}; invoke(t186002, NM(312), SITE(122511), t186003, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t186000, NM(44), SITE(122512), t186001, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t186004 = c2_82836; invoke(t186004, NM(38), SITE(122513), nullptr, uint32_t(0)); });
return undefined;
}
// trafficlight 101872
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value K_83072 = c[0]; Value q2_83073 = c[1]; Value T5_83074 = c[2]; 
(void)({ Value t186584 = ({ const Value t186583[] = {K_83072, T5_83074}; call(G.at8_3305, undefined, t186583, uint32_t(2)); }); f3676(K_83072, t186584, 0.0, 0.0, get(q2_83073, NM(135), SITE(122807))); });
return undefined;
}
// species 102917
Value w13722(const Call& c) { (void)c;     Value r_83334 = c[0]; 
return (less(r_83334, Value(0.56), 0) ? listed({TX(2372), Value(13.0), Value(26.0)}) : (less(r_83334, Value(0.8), 0) ? listed({TX(8660), Value(7.0), Value(13.0)}) : (less(r_83334, Value(0.9), 0) ? listed({TX(2335), Value(5.0), Value(9.0)}) : listed({TX(2398), Value(3.0), Value(5.0)}))));
}
// back 103085
Value w13733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_83361 = c[0]; 
while (less(get(self, NM(250), SITE(123046)), m3_83361, 1)) {
{
if (less(({ Value t187083 = get(self, NM(137), SITE(123047)); add(t187083, get(self, NM(250), SITE(123048))); }), Value(1.0), 0)) {
(void)({ const Value t187084 = self; ({ const Value t187085[] = {Value((G.BLOCK2_3384 * 4.0)), Value(0.0)}; invoke(t187084, NM(435), SITE(123049), t187085, uint32_t(2)); }); });
}
Value i_83362 = ({ Value t187086 = get(self, NM(137), SITE(123050)); add(t187086, get(self, NM(250), SITE(123051))); }); Value s2_83363 = ({ Value t187088 = get(self, NM(123), SITE(123052)); add(t187088, Value(({ Value t187087 = get(self, NM(250), SITE(123053)); (num(t187087) * G.STEP9_3383); }))); }); Value a1_83364 = element(get(self, NM(1411), SITE(123054)), i_83362); Value want_83365 = ({ const Value t187089 = self; ({ const Value t187090[] = {Value((num(s2_83363) - G.STEP9_3383))}; invoke(t187089, NM(3146), SITE(123055), t187090, uint32_t(1)); }); }); Value was_83366 = ({ const Value t187091 = self; ({ const Value t187092[] = {s2_83363}; invoke(t187091, NM(3146), SITE(123056), t187092, uint32_t(1)); }); }); Value k1_83367 = (less(get(self, NM(250), SITE(123058)), Value(0.0), 0) ? ({ Value t187093 = get(self, NM(1016), SITE(123057)); element(t187093, add(i_83362, Value(1.0))); }) : Value(0.0)); Value k_83368 = ({ const Value t187094[] = {Value(({ double t187097 = ({ double t187095 = (num(was_83366) - num(want_83365)); (t187095 / G.STEP9_3383); }); (t187097 - num(({ const Value t187096[] = {Value(((num(want_83365) - num(a1_83364)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_224, undefined, t187096, uint32_t(3)); }))); })), Value((-G.BEND2_3386)), Value(G.BEND2_3386)}; call(G.clamp4_224, undefined, t187094, uint32_t(3)); }); Value k0_83369 = (less(get(self, NM(250), SITE(123059)), Value(0.0), 0) ? add(k1_83367, ({ const Value t187098[] = {Value((num(k_83368) - num(k1_83367))), Value(((-0.000022) * G.STEP9_3383)), Value((0.000022 * G.STEP9_3383))}; call(G.clamp4_224, undefined, t187098, uint32_t(3)); })) : Value(0.0)); double a2_83370 = (num(a1_83364) - (num(k0_83369) * G.STEP9_3383));
(void)({ const Value t187099 = k0_83369; put(get(self, NM(1016), SITE(123060)), i_83362, t187099); t187099; });
(void)({ Value t187101 = get(self, NM(1411), SITE(123061)); ({ const double t187100 = a2_83370; put(t187101, Value((num(i_83362) - 1.0)), Value(t187100)); t187100; }); });
(void)({ Value t187105 = get(self, NM(108), SITE(123063)); double t187106 = (num(i_83362) - 1.0); ({ const double t187104 = ({ Value t187103 = element(get(self, NM(108), SITE(123062)), i_83362); (num(t187103) - ({ double t187102 = std::sin((num(add(Value(a2_83370), a1_83364)) / 2.0)); (t187102 * G.STEP9_3383); })); }); put(t187105, Value(t187106), Value(t187104)); t187104; }); });
(void)({ Value t187110 = get(self, NM(653), SITE(123065)); double t187111 = (num(i_83362) - 1.0); ({ const Value t187109 = ({ Value t187108 = element(get(self, NM(653), SITE(123064)), i_83362); add(t187108, Value(({ double t187107 = std::cos((num(add(Value(a2_83370), a1_83364)) / 2.0)); (t187107 * G.STEP9_3383); }))); }); put(t187110, Value(t187111), t187109); t187109; }); });
({ const Value t187112 = self; const Value t187114 = get(t187112, NM(250), SITE(123066)); const double t187115 = (num(t187114) - 1.0); set(t187112, NM(250), Value(t187115), SITE(123067)); t187115; });
}
}
return undefined;
}
// function 103485
Value w13783(const Call& c) { (void)c;      
return undefined;
}
// e 104884
Value f13854(Value v_83929) { 
return listed({Value((num(element(v_83929, 0.0)) * 1.004)), Value((num(element(v_83929, 1.0)) - 0.02))});
}
// wheels 106772
Value w13979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_84703 = c[0]; Value d_84704 = c[1]; Value r_84705 = c[2]; 
for (Walk t189058(l_84703); t189058.next();) { Value X_84706 = t189058.now();
{
(void)({ const Value t189059 = self; ({ const Value t189060[] = {X_84706, r_84705, r_84705, d_84704, get(G.C2_3574, NM(779), SITE(124344))}; invoke(t189059, NM(246), SITE(124345), t189060, uint32_t(5)); }); });
(void)({ const Value t189061 = self; ({ const Value t189062[] = {X_84706, r_84705, Value((num(r_84705) * 0.52)), Value((num(d_84704) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t189061, NM(246), SITE(124346), t189062, uint32_t(5)); }); });
}
}
return undefined;
}
// horn 106947
Value w13996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84822 = c[0]; Value d_84823 = c[1]; Value t189371 = c[2]; if (t189371.undef()) t189371 = Value(4.0); Value h4_84824 = t189371; 
(void)({ const Value t189372 = self; ({ const Value t189373[] = {X_84822, d_84823}; invoke(t189372, NM(53), SITE(124512), t189373, uint32_t(2)); }); });
(void)({ const Value t189374 = self; ({ const Value t189375[] = {X_84822, d_84823, Value(0.0), h4_84824, Value(0.08), get(G.C2_3574, NM(1748), SITE(124513))}; invoke(t189374, NM(478), SITE(124514), t189375, uint32_t(6)); }); });
for (Walk t189376(listed({Value((-1.0)), Value(1.0)})); t189376.next();) { Value e_84825 = t189376.now();
(void)({ const Value t189377 = self; ({ const Value t189378[] = {listed({listed({X_84822, Value((num(h4_84824) - 0.22)), d_84823}), listed({add(X_84822, Value((num(e_84825) * 0.55))), Value((num(h4_84824) - 0.38)), Value((num(d_84823) - 0.1))}), listed({add(X_84822, Value((num(e_84825) * 0.55))), add(h4_84824, Value(0.16)), Value((num(d_84823) - 0.1))}), listed({X_84822, Value((num(h4_84824) - 0.06)), d_84823})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t189377, NM(674), SITE(124515), t189378, uint32_t(2)); }); });
}
return undefined;
}
// function 107553
Value w14065(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85229 = c.fn->held_()[0];  Value X_85331 = c[0]; Value i_85332 = c[1]; Value h4_85333 = c[2]; 
double top3_85334 = ({ double t190331 = (0.35 + (0.5 * std::fabs(std::sin((num(X_85331) * 0.9))))); (t190331 + (0.1 * num(({ const Value t190330[] = {Value(1.0)}; call(h4_85333, undefined, t190330, uint32_t(1)); })))); }); Value c2_85335 = ({ const Value t190332[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_85333, undefined, nullptr, uint32_t(0))))))}; call(G.dim8_3573, undefined, t190332, uint32_t(2)); });
(void)f14049(X_85331, add(X_85331, Value(1.5)), 0.1, 0.5, 0.0, top3_85334, c2_85335, Value(1.0), K_85229);
{ double y_85336 = 0.15;
for (; (y_85336 < (top3_85334 - 0.04)); (void)(y_85336 = (y_85336 + 0.16))) {
(void)({ const Value t190334 = K_85229; ({ const Value t190335[] = {X_85331, add(X_85331, Value(1.5)), Value(y_85336), Value((y_85336 + 0.02)), Value(0.085), ({ const Value t190336[] = {c2_85335, Value(0.7)}; call(G.dim8_3573, undefined, t190336, uint32_t(2)); })}; invoke(t190334, NM(356), SITE(124910), t190335, uint32_t(6)); }); });
} }
{ double e_85337 = 0.0;
for (; (e_85337 < 3.0); (e_85337 = (e_85337 + 1.0))) {
(void)({ const Value t190338 = K_85229; ({ const Value t190339[] = {({ Value t190340 = add(X_85331, Value(0.15)); add(t190340, Value((e_85337 * 0.5))); }), ({ Value t190341 = add(X_85331, Value(0.17)); add(t190341, Value((e_85337 * 0.5))); }), Value(0.0), Value(top3_85334), Value(0.085), ({ const Value t190342[] = {c2_85335, Value(0.74)}; call(G.dim8_3573, undefined, t190342, uint32_t(2)); })}; invoke(t190338, NM(356), SITE(124911), t190339, uint32_t(6)); }); });
} }
if (less(({ const Value t190343[] = {Value(2.0)}; call(h4_85333, undefined, t190343, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_85338 = 0.0;
for (; (e_85338 < 3.0); (e_85338 = (e_85338 + 1.0))) {
(void)({ const Value t190345 = K_85229; ({ const Value t190346[] = {({ Value t190347 = add(X_85331, Value(0.2)); add(t190347, Value((e_85338 * 0.3))); }), ({ Value t190348 = add(X_85331, Value(0.42)); add(t190348, Value((e_85338 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_85338))), ({ const Value t190349[] = {c2_85335, Value(1.1)}; call(G.dim8_3573, undefined, t190349, uint32_t(2)); })}; invoke(t190345, NM(107), SITE(124912), t190346, uint32_t(7)); }); });
} }
}
return undefined;
}
// mixc9 109582
Value w14166(const Call& c) { (void)c;     Value a2_85809 = c[0]; Value b_85810 = c[1]; Value t_85811 = c[2]; 
return listed({({ Value t191866 = element(a2_85809, 0.0); add(t191866, Value((({ Value t191865 = element(b_85810, 0.0); (num(t191865) - num(element(a2_85809, 0.0))); }) * num(t_85811)))); }), ({ Value t191868 = element(a2_85809, 1.0); add(t191868, Value((({ Value t191867 = element(b_85810, 1.0); (num(t191867) - num(element(a2_85809, 1.0))); }) * num(t_85811)))); }), ({ Value t191870 = element(a2_85809, 2.0); add(t191870, Value((({ Value t191869 = element(b_85810, 2.0); (num(t191869) - num(element(a2_85809, 2.0))); }) * num(t_85811)))); })});
}
// pt 109991
Value f14226(Value f3_86124, Value o_86125, Value u_86126, Value out10_86104) { Globals& G = *now_; 
Value b_86127 = ({ const Value t192483[] = {f3_86124, o_86125}; call(G.bow2_3389, undefined, t192483, uint32_t(2)); });
return listed({({ Value t192484 = get(f3_86124, NM(7), SITE(126271)); add(t192484, Value((num(get(f3_86124, NM(154), SITE(126272))) * num(b_86127)))); }), add(Value(({ Value t192485 = get(f3_86124, NM(215), SITE(126273)); (num(t192485) - num(get(out10_86104, NM(8), SITE(126274)))); })), u_86126), ({ Value t192486 = get(f3_86124, NM(133), SITE(126275)); add(t192486, Value((num(get(f3_86124, NM(140), SITE(126276))) * num(b_86127)))); })});
}
Value w14226(const Call& c) { (void)c; const Value out10_86104 = c.fn->held_()[0]; return Value(f14226(c[0], c[1], c[2], out10_86104)); }
// front 110494
Value w14344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_86792 = c[0]; Value i_86793 = c[1]; Value out10_86794 = c[2]; Value paint4_86795 = c[3]; 
Value Q5_86796 = ({ const Value t193411[] = {get(get(self, NM(146), SITE(126697)), NM(4), SITE(126698)), get(i_86793, NM(581), SITE(126699)), get(i_86793, NM(109), SITE(126700))}; call(G.place32_2976, undefined, t193411, uint32_t(3)); }); Value sum5_86797 = (({ Value t193413 = get(get(i_86793, NM(581), SITE(126707)), NM(120), SITE(126708)); !equal(t193413, ({ 0.0; undefined; })); }) ? ({ Value t193412 = get(get(i_86793, NM(581), SITE(126701)), NM(120), SITE(126702)); add(t193412, get(get(i_86793, NM(581), SITE(126703)), NM(121), SITE(126704))); }) : Value((2.0 * num(get(get(i_86793, NM(581), SITE(126705)), NM(1088), SITE(126706)))))); Value X2_86798 = add((less(get(i_86793, NM(109), SITE(126711)), Value(0.0), 0) ? get(i_86793, NM(108), SITE(126709)) : Value(((num(sum5_86797) - num(get(i_86793, NM(108), SITE(126710)))) - 50.0))), Value(25.0)); Value g_86799 = ({ const Value t193414 = get(get(self, NM(146), SITE(126712)), NM(4), SITE(126713)); ({ const Value t193415[] = {({ const Value t193416 = Q5_86796; ({ const Value t193417[] = {X2_86798}; invoke(t193416, NM(77), SITE(126714), t193417, uint32_t(1)); }); })}; invoke(t193414, NM(40), SITE(126715), t193415, uint32_t(1)); }); }); Value flat11_86800 = ({ const Value t193418 = global(NM(50), SITE(126716)); ({ const Value t193419[] = {({ const Value t193420 = global(NM(50), SITE(126717)); ({ const Value t193421[] = {Q5_86796}; invoke(t193420, NM(1513), SITE(126718), t193421, uint32_t(1)); }); }), made(SHAPE(2027), {Value(function(w14345, "ground", 0, {g_86799}, 2))})}; invoke(t193418, NM(443), SITE(126719), t193419, uint32_t(2)); }); });
(void)({ const Value t193423 = ({ const Value t193422[] = {made(SHAPE(2028), {X2_86798, Value(60.0), add(g_86799, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_86793, NM(1885), SITE(126720)))), Value(25.2)}), Value(function(w14346, "", 1, {g_86799, flat11_86800, X2_86798, self}, 2))}; call(paint4_86795, undefined, t193422, uint32_t(2)); }); set(i_86793, NM(1720), t193423, SITE(126721)); t193423; });
if (!truthy(get(i_86793, NM(1720), SITE(126722)))) {
return undefined;
}
Value T5_86801 = ({ const Value t193430 = ({ Value t193425; t193425 = ({ const Value t193426 = get(get(i_86793, NM(1720), SITE(126723)), NM(356), SITE(126724)); if (t193426.none()) goto L193424; get(t193426, NM(420), SITE(126725)); }); L193424: t193425; }); truthy(t193430) ? t193430 : ({ Value t193428; t193428 = ({ const Value t193429 = get(i_86793, NM(1885), SITE(126726)); if (t193429.none()) goto L193427; get(t193429, NM(420), SITE(126727)); }); L193427: t193428; }); });
if (truthy(({ const Value t193435 = ({ const Value t193431 = T5_86801; !truthy(t193431) ? t193431 : Value(!truthy(lengthOf(get(T5_86801, NM(359), SITE(126728)), SITE(126729)))); }); !truthy(t193435) ? t193435 : Value((({ Value t193434 = lengthOf(({ const Value t193432 = get(T5_86801, NM(197), SITE(126730)); ({ const Value t193433[] = {Value(function(w14348, "", 1, {}, 2))}; invoke(t193432, NM(52), SITE(126731), t193433, uint32_t(1)); }); }), SITE(126732)); (num(t193434) * num(get(T5_86801, NM(413), SITE(126733)))); }) < 3.0)); }))) {
{
(void)({ const Value t193436 = get(i_86793, NM(1720), SITE(126734)); invoke(t193436, NM(488), SITE(126735), nullptr, uint32_t(0)); });
(void)({ const Value t193437 = null; set(i_86793, NM(1720), t193437, SITE(126736)); t193437; });
(void)({ const bool t193438 = true; set(i_86793, NM(1785), Value(t193438), SITE(126737)); t193438; });
return undefined;
}
}
(void)({ const Value t193439 = get(self, NM(218), SITE(126738)); set(i_86793, NM(140), t193439, SITE(126739)); t193439; });
(void)({ Value t193441 = get(i_86793, NM(1720), SITE(126740)); ({ const Value t193440 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t193441, NM(219), t193440, SITE(126741)); t193440; }); });
if (truthy(get(get(i_86793, NM(1720), SITE(126742)), NM(356), SITE(126743)))) {
(void)({ const Value t193442 = get(get(i_86793, NM(1720), SITE(126744)), NM(356), SITE(126745)); set(i_86793, NM(1885), t193442, SITE(126746)); t193442; });
}
(void)({ Value t193444 = get(i_86793, NM(1720), SITE(126748)); ({ const Value t193443 = get(i_86793, NM(1885), SITE(126747)); set(t193444, NM(356), t193443, SITE(126749)); t193443; }); });
(void)({ const Value t193445 = sc_86792; ({ const Value t193446[] = {i_86793, out10_86794}; invoke(t193445, NM(1404), SITE(126750), t193446, uint32_t(2)); }); });
return undefined;
}
// at15 110531
Value f14359(Value p_86864, Value o2_86865, Value y_86866, Value pt_86855) { 
return ({ const Value t193538[] = {p_86864, o2_86865, Value((num(y_86866) - num(get(p_86864, NM(215), SITE(126809)))))}; call(pt_86855, undefined, t193538, uint32_t(3)); });
}
Value w14359(const Call& c) { (void)c; const Value pt_86855 = c.fn->held_()[0]; return Value(f14359(c[0], c[1], c[2], pt_86855)); }
// sheet4 112125
Value w14510(const Call& c) { Globals& G = *now_; (void)c;     Value w_87549 = c[0]; Value h4_87550 = c[1]; 
double W9_87551 = Jmax(64.0, (std::ceil((num(w_87549) / 64.0)) * 64.0)); double H6_87552 = Jmax(64.0, (std::ceil((num(h4_87550) / 64.0)) * 64.0)); double k_87553 = ((W9_87551 * 4096.0) + H6_87552);
Value c2_87554 = ({ const Value t194527 = G.scratch_3724; ({ const Value t194528[] = {Value(k_87553)}; invoke(t194527, NM(191), SITE(127665), t194528, uint32_t(1)); }); });
if (!truthy(c2_87554)) {
{
Value e_87555 = ({ const Value t194529 = global(NM(5), SITE(127666)); ({ const Value t194530[] = {TX(18)}; invoke(t194529, NM(39), SITE(127667), t194530, uint32_t(1)); }); });
(void)({ const double t194531 = W9_87551; set(e_87555, NM(27), Value(t194531), SITE(127668)); t194531; });
(void)({ const double t194532 = H6_87552; set(e_87555, NM(40), Value(t194532), SITE(127669)); t194532; });
(void)({ const Value t194533 = G.scratch_3724; ({ const Value t194534[] = {Value(k_87553), (c2_87554 = ({ const Value t194535 = e_87555; ({ const Value t194536[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t194535, NM(41), SITE(127670), t194536, uint32_t(2)); }); }))}; invoke(t194533, NM(194), SITE(127671), t194534, uint32_t(2)); }); });
}
}
return c2_87554;
}
// STRIP 112448
Value w14525(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3794;
}
// bi 112728
Value w14559(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// florida 114276
Value w14606(const Call& c) { Globals& G = *now_; (void)c;     Value K_87839 = c[0]; Value n3_87840 = c[1]; Value l_87841 = restArgs(c, 2); 
return ({ Arr* t195239 = array(2); t195239->push(K_87839); spread(t195239, l_87841); const Value t195239r = call(G.skyline3_6657, undefined, t195239->a, uint32_t(t195239->n)); keep(t195239); t195239r; });
}
// leafy 115097
Value w14699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88334 = c[0]; Value z_88335 = c[1]; Value side7_88336 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(128984)), NM(78), SITE(128985)), NM(49), SITE(128986)), TX(136)) || equal(get(get(get(self, NM(4), SITE(128987)), NM(78), SITE(128988)), NM(49), SITE(128989)), TX(42))) && less(({ const Value t196259 = get(self, NM(4), SITE(128990)); ({ const Value t196260[] = {X_88334, Value(function(w14700, "", 1, {}, 2))}; invoke(t196259, NM(317), SITE(128991), t196260, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3766(self, X_88334, z_88335, side7_88336);
}
const Value t196263 = listOf(({ const Value t196261 = get(self, NM(4), SITE(128992)); ({ const Value t196262[] = {X_88334}; invoke(t196261, NM(416), SITE(128993), t196262, uint32_t(1)); }); })); Value a2_88337 = element(t196263, 0.0); Value b_88338 = element(t196263, 1.0); Value t_88339 = element(t196263, 2.0); Value A3_88340 = get(element(get(get(self, NM(78), SITE(128994)), NM(389), SITE(128995)), a2_88337), NM(685), SITE(128996)); Value B13_88341 = get(element(get(get(self, NM(78), SITE(128997)), NM(389), SITE(128998)), b_88338), NM(685), SITE(128999)); Value F6_88342 = (less(t_88339, Value(0.5), 0) ? ({ const Value t196264 = A3_88340; truthy(t196264) ? t196264 : B13_88341; }) : ({ const Value t196265 = B13_88341; truthy(t196265) ? t196265 : A3_88340; }));
return (truthy(F6_88342) ? ({ const Value t196266 = self; ({ const Value t196267[] = {element(F6_88342, 2.0)}; invoke(t196266, NM(966), SITE(129000), t196267, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// foot8 116415
Value f14924(Value X_89593, Value o_89594, double dx_89595, Value dy_89596, Value F6_89562, Value land2_89568) { 
double r_89597 = 0.0; Value h4_89598 = F6_89562;
{ double e_89599 = 0.0;
for (; (e_89599 < 3.0); (e_89599 = (e_89599 + 1.0))) {
{
(void)(h4_89598 = Value(({ double t198881 = (num(F6_89562) - 0.05); Jmin(t198881, num(({ const Value t198880[] = {add(X_89593, Value((dx_89595 * r_89597))), add(o_89594, Value((num(dy_89596) * r_89597)))}; call(land2_89568, undefined, t198880, uint32_t(2)); }))); })));
(void)(r_89597 = f14918(Jmax(0.0, (num(F6_89562) - num(h4_89598)))));
}
} }
return listed({add(X_89593, Value((dx_89595 * r_89597))), add(o_89594, Value((num(dy_89596) * r_89597))), Value((num(h4_89598) - 0.15))});
}
// function 117050
Value w14983(const Call& c) { (void)c;     Value p2_90005 = c[0]; Value q3_90006 = c[1]; 
return Value(({ Value t199946 = get(p2_90005, NM(140), SITE(132781)); (num(t199946) - num(get(q3_90006, NM(140), SITE(132782)))); }));
}
// r 117073
double f14987(double k_90025, Value e_90017) { 
double x_90026 = (std::sin(((num(get(e_90017, NM(140), SITE(132791))) * 12.9898) + (k_90025 * 78.233))) * 43758.5453);
return (x_90026 - std::floor(x_90026));
}
// lb 117157
Value w15002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90072 = c[0]; Value t200054 = c[1]; if (t200054.undef()) t200054 = Value(0.5); Value w_90073 = t200054; Value t200055 = c[2]; if (t200055.undef()) t200055 = TX(2550); Value col_90074 = t200055; Value t200056 = c[3]; if (t200056.undef()) t200056 = Value(0.8); Value a2_90075 = t200056; 
(void)({ const Value t200057 = self; ({ const Value t200058[] = {element(({ const Value t200059[] = {d_90072}; call(G.path3_3901, undefined, t200059, uint32_t(1)); }), 1.0), w_90073, col_90074, a2_90075}; invoke(t200057, NM(48), SITE(132861), t200058, uint32_t(4)); }); });
return undefined;
}
// drv 118517
Value w15057(const Call& c) { (void)c;     Value P15_90293 = c[0]; Value q2_90294 = c[1]; 
return Value((equal(({ const Value t200416 = ({ const Value t200415 = get(get(P15_90293, NM(137), SITE(133031)), NM(109), SITE(133032)); truthy(t200415) ? t200415 : ({ const bool t200414 = !equal(get(get(P15_90293, NM(137), SITE(133033)), NM(591), SITE(133034)), TX(312)); !t200414 ? Value(t200414) : get(q2_90294, NM(109), SITE(133035)); }); }); truthy(t200416) ? t200416 : TX(12); }), TX(12)) ? (-1.0) : 1.0));
}
// nose 118826
Value w15074(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90348 = c[0]; 
(void)f4855(P15_90348, TX(8957), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t200566 = P15_90348; ({ const Value t200567[] = {({ const Value t200568[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3924, undefined, t200568, uint32_t(3)); }), Value(0.5), TX(2577), Value(0.8)}; invoke(t200566, NM(1855), SITE(133080), t200567, uint32_t(4)); }); });
(void)({ const Value t200569 = P15_90348; ({ const Value t200570[] = {TX(1905), TX(8958)}; invoke(t200569, NM(272), SITE(133081), t200570, uint32_t(2)); }); });
Value d_90349 = ({ const Value t200571[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_3925, undefined, t200571, uint32_t(7)); });
(void)({ const Value t200572[] = {P15_90348, d_90349, Value(55.0), Value(65.0)}; call(G.hole2_3948, undefined, t200572, uint32_t(4)); });
(void)({ const Value t200573[] = {P15_90348, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3947, undefined, t200573, uint32_t(6)); });
(void)({ const Value t200574[] = {P15_90348, ({ const Value t200575[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_3925, undefined, t200575, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3948, undefined, t200574, uint32_t(4)); });
(void)({ const Value t200576 = P15_90348; ({ const Value t200577[] = {({ const Value t200578[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3924, undefined, t200578, uint32_t(4)); }), TX(1477)}; invoke(t200576, NM(121), SITE(133082), t200577, uint32_t(2)); }); });
(void)f4867(P15_90348, 66.0, 32.0, 3.5);
return undefined;
}
// lid 118928
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90357 = c[0]; 
(void)({ const Value t200650 = P15_90357; ({ const Value t200651[] = {({ const Value t200652[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3925, undefined, t200652, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.4), TX(1409), Value(0.6)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t200650, NM(251), SITE(133102), t200651, uint32_t(4)); }); });
return undefined;
}
// beam 119015
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90372 = c[0]; Value x_90373 = c[1]; Value y02_90374 = c[2]; Value y12_90375 = c[3]; Value l_90376 = c[4]; Value t200738 = c[5]; if (t200738.undef()) t200738 = l_90376; Value r_90377 = t200738; 
(void)({ const Value t200739 = P15_90372; ({ const Value t200740[] = {({ const Value t200741[] = {Value((-num(x_90373))), Value((num(y02_90374) - 3.0)), x_90373, add(y02_90374, Value(1.0)), Value(1.0)}; call(G.bx_3923, undefined, t200741, uint32_t(5)); }), TX(2555)}; invoke(t200739, NM(196), SITE(133128), t200740, uint32_t(2)); }); });
for (Walk t200742(listed({listed({Value((-1.0)), l_90376}), listed({Value(1.0), r_90377})})); t200742.next();) { const Value t200743 = listOf(t200742.now()); Value k_90378 = element(t200743, 0.0); Value col_90379 = element(t200743, 1.0);
{
Value d_90380 = (less(k_90378, Value(0.0), 0) ? ({ const Value t200744[] = {Value((-num(x_90373))), y02_90374, Value((-6.0)), y12_90375, Value(3.0)}; call(G.bx_3923, undefined, t200744, uint32_t(5)); }) : ({ const Value t200745[] = {Value(6.0), y02_90374, x_90373, y12_90375, Value(3.0)}; call(G.bx_3923, undefined, t200745, uint32_t(5)); }));
(void)({ const Value t200746 = P15_90372; ({ const Value t200747[] = {d_90380, col_90379}; invoke(t200746, NM(196), SITE(133129), t200747, uint32_t(2)); }); });
(void)({ const Value t200748 = P15_90372; ({ const Value t200749[] = {d_90380, y02_90374, y12_90375, listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t200748, NM(251), SITE(133130), t200749, uint32_t(4)); }); });
(void)({ const Value t200750 = P15_90372; ({ const Value t200751[] = {d_90380, Value(0.4), TX(1477), Value(0.7)}; invoke(t200750, NM(198), SITE(133131), t200751, uint32_t(4)); }); });
}
}
(void)({ const Value t200752 = P15_90372; ({ const Value t200753[] = {({ const Value t200754[] = {Value((-6.0)), y02_90374, Value(6.0), Value((num(y12_90375) - 1.0)), Value(1.0)}; call(G.bx_3923, undefined, t200754, uint32_t(5)); }), TX(2594), Value(0.8)}; invoke(t200752, NM(196), SITE(133132), t200753, uint32_t(3)); }); });
return undefined;
}
// back 121098
Value w15245(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90727 = c[0]; 
Value l_90728 = ({ const Value t202891[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3923, undefined, t202891, uint32_t(5)); });
(void)f4878(P15_90727, 104.0, 198.0, 312.0, made(SHAPE(2110), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t202892 = P15_90727; ({ const Value t202893[] = {l_90728, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t202892, NM(196), SITE(133734), t202893, uint32_t(2)); }); });
(void)({ const Value t202894 = P15_90727; ({ const Value t202895[] = {l_90728, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.5), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.18)})})}; invoke(t202894, NM(251), SITE(133735), t202895, uint32_t(4)); }); });
{ double x_90729 = 8.0;
for (; (x_90729 < 104.0); (void)(x_90729 = (x_90729 + 12.0))) {
(void)({ const Value t202897 = P15_90727; ({ const Value t202898[] = {glue({TX(1694), Value(x_90729), TX(9099), Value(x_90729), TX(9100)}), Value(0.8), TX(1477), Value(0.22)}; invoke(t202897, NM(1855), SITE(133736), t202898, uint32_t(4)); }); });
} }
(void)({ const Value t202899 = P15_90727; ({ const Value t202900[] = {l_90728, Value(0.9), TX(1477), Value(0.7)}; invoke(t202899, NM(198), SITE(133737), t202900, uint32_t(4)); }); });
(void)({ const Value t202901 = P15_90727; ({ const Value t202902[] = {({ const Value t202903[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3923, undefined, t202903, uint32_t(5)); }), TX(2555)}; invoke(t202901, NM(121), SITE(133738), t202902, uint32_t(2)); }); });
(void)({ const Value t202904 = P15_90727; ({ const Value t202905[] = {TX(9101), Value(3.0), TX(2594), Value(0.9)}; invoke(t202904, NM(1855), SITE(133739), t202905, uint32_t(4)); }); });
(void)f4892(P15_90727, 92.0, made(SHAPE(1172), {Value(104.0)}));
(void)({ const Value t202906[] = {P15_90727, Value(100.0), Value(312.0)}; call(G.tops_4002, undefined, t202906, uint32_t(3)); });
(void)({ const Value t202907 = P15_90727; ({ const Value t202908[] = {({ const Value t202909[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3922, undefined, t202909, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t202907, NM(121), SITE(133740), t202908, uint32_t(2)); }); });
return undefined;
}
// function 121646
Value w15289(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90843 = c.fn->held_()[0]; const Value O2_90844 = c.fn->held_()[1];   
{ double j_90845 = 0.0;
for (; (j_90845 < 9.0); (j_90845 = (j_90845 + 1.0))) {
{ double i_90846 = (-10.0);
for (; (i_90846 < 11.0); (i_90846 = (i_90846 + 1.0))) {
{
double x_90847 = ({ double t203459 = (i_90846 * 12.0); (t203459 + (double(i32(j_90845) & i32(1.0)) * 6.0)); }); double y_90848 = (294.0 + (j_90845 * 8.4)); double q2_90849 = Jmod((({ double t203460 = (i_90846 * 7.0); (t203460 + (j_90845 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t203461 = P15_90843; ({ const Value t203462[] = {({ const Value t203463[] = {Value(x_90847), Value(y_90848), Value(6.6)}; call(G.ov_3924, undefined, t203463, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_90849)}; invoke(t203461, NM(196), SITE(133918), t203462, uint32_t(2)); }); });
(void)({ const Value t203464 = P15_90843; ({ const Value t203465[] = {({ const Value t203466[] = {Value((x_90847 + 1.4)), Value((y_90848 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3924, undefined, t203466, uint32_t(4)); }), TX(1628), Value(0.16)}; invoke(t203464, NM(196), SITE(133919), t203465, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t203467 = P15_90843; ({ const Value t203468[] = {O2_90844, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t203467, NM(251), SITE(133920), t203468, uint32_t(4)); }); });
return undefined;
}
// first 121936
Value w15312(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90900 = c[0]; 
for (Walk t203819(listed({Value(0.0)})); t203819.next();) { Value x_90901 = t203819.now();
{
Value d_90902 = ({ const Value t203820[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_3925, undefined, t203820, uint32_t(5)); });
(void)({ const Value t203821 = P15_90900; ({ const Value t203822[] = {d_90902, TX(1409)}; invoke(t203821, NM(196), SITE(134029), t203822, uint32_t(2)); }); });
(void)({ const Value t203823 = P15_90900; ({ const Value t203824[] = {d_90902, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t203823, NM(251), SITE(134030), t203824, uint32_t(4)); }); });
(void)({ const Value t203825 = P15_90900; ({ const Value t203826[] = {d_90902, Value(0.5), TX(2550), Value(0.6)}; invoke(t203825, NM(198), SITE(134031), t203826, uint32_t(4)); }); });
}
}
return undefined;
}
// function 123157
Value w15398(const Call& c) { (void)c;   const Value P15_91140 = c.fn->held_()[0];   
return f4893(P15_91140, 46.0, 58.0, 82.0);
}
// draw 124473
Value w15472(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91457 = c[0]; 
Value T5_91458 = ({ const Value t207750[] = {TX(9750)}; call(G.m_4053, undefined, t207750, uint32_t(1)); }); Value c2_91459 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t207751 = P15_91457; ({ const Value t207752[] = {T5_91458, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t207751, NM(198), SITE(135335), t207752, uint32_t(4)); }); });
(void)({ const Value t207753 = P15_91457; ({ const Value t207754[] = {T5_91458, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t207753, NM(198), SITE(135336), t207754, uint32_t(4)); }); });
for (Walk t207755(listed({Value((-1.0)), Value(1.0)})); t207755.next();) { Value k_91460 = t207755.now();
(void)({ const Value t207756 = P15_91457; ({ const Value t207757[] = {glue({TX(1694), Value((num(k_91460) * 18.1)), TX(9751), Value((num(k_91460) * 21.0)), TX(9752)}), Value(0.3), TX(1477), Value(0.7)}; invoke(t207756, NM(198), SITE(135337), t207757, uint32_t(4)); }); });
}
for (Walk t207758(listed({Value((-1.0)), Value(1.0)})); t207758.next();) { Value k_91461 = t207758.now();
{

(void)({ const Value t207759 = P15_91457; ({ const Value t207760[] = {f15473(TX(9753), k_91461), c2_91459}; invoke(t207759, NM(196), SITE(135338), t207760, uint32_t(2)); }); });
(void)({ const Value t207761 = P15_91457; ({ const Value t207762[] = {f15473(TX(9753), k_91461), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.5), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t207761, NM(251), SITE(135339), t207762, uint32_t(4)); }); });
(void)({ const Value t207763 = P15_91457; ({ const Value t207764[] = {f15473(TX(9754), k_91461), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207763, NM(196), SITE(135340), t207764, uint32_t(2)); }); });
(void)({ const Value t207765 = P15_91457; ({ const Value t207766[] = {({ const Value t207767[] = {Value((num(k_91461) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_4056, undefined, t207767, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t207765, NM(196), SITE(135341), t207766, uint32_t(2)); }); });
(void)({ const Value t207768 = P15_91457; ({ const Value t207769[] = {glue({TX(1694), Value((num(k_91461) * 14.6)), TX(9755)}), Value(0.3), TX(1477), Value(0.9)}; invoke(t207768, NM(198), SITE(135342), t207769, uint32_t(4)); }); });
(void)({ const Value t207770 = P15_91457; ({ const Value t207771[] = {glue({TX(1694), Value(((num(k_91461) * 12.0) - 0.8)), TX(9756)}), Value(0.4), TX(2594), Value(0.8)}; invoke(t207770, NM(198), SITE(135343), t207771, uint32_t(4)); }); });
}
}
(void)({ const Value t207772 = P15_91457; ({ const Value t207773[] = {({ const Value t207774[] = {TX(9757)}; call(G.s_4052, undefined, t207774, uint32_t(1)); }), c2_91459}; invoke(t207772, NM(196), SITE(135344), t207773, uint32_t(2)); }); });
(void)({ const Value t207775 = P15_91457; ({ const Value t207776[] = {({ const Value t207777[] = {TX(9758)}; call(G.s_4052, undefined, t207777, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207775, NM(196), SITE(135345), t207776, uint32_t(2)); }); });
(void)({ const Value t207778 = P15_91457; ({ const Value t207779[] = {({ const Value t207780[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4055, undefined, t207780, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t207778, NM(196), SITE(135346), t207779, uint32_t(2)); }); });
(void)({ const Value t207781 = P15_91457; ({ const Value t207782[] = {({ const Value t207783[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4055, undefined, t207783, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1628), Value(0.03)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t207781, NM(251), SITE(135347), t207782, uint32_t(4)); }); });
(void)({ const Value t207784 = P15_91457; ({ const Value t207785[] = {({ const Value t207786[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4055, undefined, t207786, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t207784, NM(198), SITE(135348), t207785, uint32_t(4)); }); });
(void)({ const Value t207787 = P15_91457; ({ const Value t207788[] = {({ const Value t207789[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring4_4055, undefined, t207789, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t207787, NM(198), SITE(135349), t207788, uint32_t(4)); }); });
(void)({ const Value t207790 = P15_91457; ({ const Value t207791[] = {TX(9759), Value(0.3), TX(1628), Value(0.2)}; invoke(t207790, NM(198), SITE(135350), t207791, uint32_t(4)); }); });
return undefined;
}
// function 127004
Value w15583(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92129 = c.fn->held_()[0];   
Value b_92130 = ({ const Value t212949[] = {TX(10715)}; call(G.shut_4079, undefined, t212949, uint32_t(1)); });
(void)({ const Value t212950 = P15_92129; ({ const Value t212951[] = {b_92130, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t212950, NM(251), SITE(137112), t212951, uint32_t(4)); }); });
(void)({ const Value t212952 = P15_92129; ({ const Value t212953[] = {({ const Value t212954[] = {TX(10716)}; call(G.run4_4080, undefined, t212954, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t212952, NM(198), SITE(137113), t212953, uint32_t(4)); }); });
(void)({ const Value t212955 = P15_92129; ({ const Value t212956[] = {({ const Value t212957[] = {TX(10717)}; call(G.run4_4080, undefined, t212957, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t212955, NM(198), SITE(137114), t212956, uint32_t(4)); }); });
(void)({ const Value t212958 = P15_92129; ({ const Value t212959[] = {({ const Value t212960[] = {TX(10718)}; call(G.run4_4080, undefined, t212960, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t212958, NM(198), SITE(137115), t212959, uint32_t(4)); }); });
(void)({ const Value t212961 = P15_92129; ({ const Value t212962[] = {({ const Value t212963[] = {TX(10719)}; call(G.run4_4080, undefined, t212963, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t212961, NM(198), SITE(137116), t212962, uint32_t(4)); }); });
return undefined;
}
// f3 128821
Value f15656(double d_92522, Value x_92520) { 
return glue({TX(1694), Value((num(add(x_92520, Value(0.2))) - d_92522)), TX(1), Value((66.6 - d_92522)), TX(2547), add(add(x_92520, Value(6.2)), Value(d_92522)), TX(1), Value((66.6 - d_92522)), TX(2571), add(add(x_92520, Value(6.8)), Value(d_92522)), TX(1), Value((66.6 - d_92522)), TX(220), add(add(x_92520, Value(7.0)), Value(d_92522)), TX(1), Value((67.0 - d_92522)), TX(220), add(add(x_92520, Value(7.0)), Value(d_92522)), TX(1), Value(67.6), TX(2571), add(add(x_92520, Value(6.8)), Value(d_92522)), TX(11344), add(add(x_92520, Value(7.6)), Value(d_92522)), TX(11345), add(add(x_92520, Value(8.6)), Value(d_92522)), TX(1), Value(78.6), TX(2571), add(add(x_92520, Value(8.8)), Value(d_92522)), TX(1), Value((79.4 + d_92522)), TX(220), add(add(x_92520, Value(8.4)), Value(d_92522)), TX(1), Value((79.8 + d_92522)), TX(220), add(add(x_92520, Value(7.6)), Value(d_92522)), TX(1), Value((79.8 + d_92522)), TX(2547), Value((num(add(x_92520, Value(2.6))) - d_92522)), TX(1), Value((79.8 + d_92522)), TX(2571), Value((num(add(x_92520, Value(1.8))) - d_92522)), TX(1), Value((79.8 + d_92522)), TX(220), Value((num(add(x_92520, Value(1.4))) - d_92522)), TX(1), Value((79.4 + d_92522)), TX(220), Value((num(add(x_92520, Value(1.2))) - d_92522)), TX(11346), Value((num(add(x_92520, Value(0.2))) - d_92522)), TX(11345), Value(((num(x_92520) - 0.6) - d_92522)), TX(11344), Value(((num(x_92520) - 0.6) - d_92522)), TX(11347), Value(((num(x_92520) - 0.6) - d_92522)), TX(1), Value((67.0 - d_92522)), TX(220), Value(((num(x_92520) - 0.4) - d_92522)), TX(1), Value((66.6 - d_92522)), TX(220), Value((num(add(x_92520, Value(0.2))) - d_92522)), TX(1), Value((66.6 - d_92522)), TX(2548)});
}
// bonnet 131836
Value w15795(const Call& c) { (void)c;     Value P15_93328 = c[0]; 
Value N8_93329 = TX(12383);
(void)({ const Value t221353 = P15_93328; ({ const Value t221354[] = {N8_93329, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t221353, NM(251), SITE(140299), t221354, uint32_t(4)); }); });
(void)({ const Value t221355 = P15_93328; ({ const Value t221356[] = {TX(12384), Value(0.4), TX(2550), Value(0.6)}; invoke(t221355, NM(198), SITE(140300), t221356, uint32_t(4)); }); });
Value H6_93330 = TX(12385);
(void)({ const Value t221357 = P15_93328; ({ const Value t221358[] = {H6_93330, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1499)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t221357, NM(251), SITE(140301), t221358, uint32_t(4)); }); });
(void)({ const Value t221359 = P15_93328; ({ const Value t221360[] = {TX(12386), Value(0.35), TX(2550), Value(0.4)}; invoke(t221359, NM(198), SITE(140302), t221360, uint32_t(4)); }); });
(void)({ const Value t221361 = P15_93328; ({ const Value t221362[] = {TX(12387), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t221361, NM(196), SITE(140303), t221362, uint32_t(2)); }); });
{ double x_93331 = 16.0;
for (; (x_93331 < 37.0); (void)(x_93331 = (x_93331 + 1.6))) {
(void)({ const Value t221364 = P15_93328; ({ const Value t221365[] = {glue({TX(1694), Value(x_93331), TX(12388), Value((26.0 + ((x_93331 - 26.0) * 0.8))), TX(12389)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t221364, NM(198), SITE(140304), t221365, uint32_t(4)); }); });
} }
(void)({ const Value t221366 = P15_93328; ({ const Value t221367[] = {TX(12390), TX(1477), Value(0.85)}; invoke(t221366, NM(196), SITE(140305), t221367, uint32_t(3)); }); });
(void)({ const Value t221368 = P15_93328; ({ const Value t221369[] = {TX(12391), Value(0.9), TX(1477), Value(0.95)}; invoke(t221368, NM(198), SITE(140306), t221369, uint32_t(4)); }); });
return undefined;
}
// draw 135074
Value w15924(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94234 = c[0]; Value L3_94235 = c[1]; Value X_94236 = c[2]; 
const Value t227440 = listOf(({ const Value t227439[] = {P15_94234, L3_94235, X_94236, made(SHAPE(2139), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_4251, undefined, t227439, uint32_t(4)); })); Value x_94237 = element(t227440, 0.0); Value y_94238 = element(t227440, 1.0);
(void)({ const Value t227441[] = {P15_94234, ({ const Value t227442[] = {Value((num(x_94237) * 0.8)), Value(0.0), Value((num(x_94237) * 0.62)), y_94238}; call(G.between4_4262, undefined, t227442, uint32_t(4)); }), Value(0.0), y_94238, Value(0.05)}; call(G.raise_4254, undefined, t227441, uint32_t(5)); });
(void)({ const Value t227443[] = {P15_94234, ({ const Value t227444[] = {Value((num(x_94237) * 0.8)), Value(0.0), Value((num(x_94237) * 0.62)), y_94238, Value((-2.0))}; call(G.two7_4260, undefined, t227444, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_4253, undefined, t227443, uint32_t(4)); });
(void)({ const Value t227445[] = {P15_94234, ({ const Value t227446[] = {Value((num(x_94237) * 0.86)), Value(0.0), Value((num(x_94237) * 0.68)), y_94238, Value((-2.0))}; call(G.two7_4260, undefined, t227446, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim13_4250, undefined, t227445, uint32_t(4)); });
(void)({ const Value t227447[] = {P15_94234, ({ const Value t227448[] = {Value((num(x_94237) * 1.32)), Value(0.0), Value((num(x_94237) * 1.24)), Value((num(y_94238) - 6.0)), Value(3.0)}; call(G.two7_4260, undefined, t227448, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4253, undefined, t227447, uint32_t(4)); });
(void)({ const Value t227449[] = {P15_94234, Value((num(x_94237) * 1.36)), Value((num(x_94237) * 1.3)), Value(0.0), add(L3_94235, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(2135), {Value(3.0)})}; call(G.wing2_4249, undefined, t227449, uint32_t(8)); });
(void)({ const Value t227450[] = {P15_94234, Value((num(x_94237) * 0.34)), Value(3.0)}; call(G.jets_4259, undefined, t227450, uint32_t(3)); });
return undefined;
}
// function 136994
Value w16180(const Call& c) { (void)c;     Value a2_95425 = c[0]; Value b_95426 = c[1]; 
return Value(({ Value t230072 = get(b_95426, NM(77), SITE(144192)); (num(t230072) - num(get(a2_95425, NM(77), SITE(144193)))); }));
}
// ours 137269
Value w16198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95563 = c[0]; Value st4_95564 = c[1]; Value s2_95565 = c[2]; Value ux_95566 = c[3]; Value uz_95567 = c[4]; 
Value v_95568 = ({ const Value t230464[] = {({ const Value t230465 = get(st4_95564, NM(182), SITE(144544)); truthy(t230465) ? t230465 : Value(0.0); })}; call(G.abs11_4333, undefined, t230464, uint32_t(1)); });
if ((less(v_95568, Value(0.3), 0) || !truthy(get(self, NM(53), SITE(144545))))) {
return Value(0.0);
}
Value X_95569 = ({ Value t230466 = get(get(self, NM(53), SITE(144546)), NM(77), SITE(144547)); add(t230466, get(q2_95563, NM(7), SITE(144548))); }); Value len2_95570 = ({ const Value t230467 = get(st4_95564, NM(58), SITE(144549)); truthy(t230467) ? t230467 : Value(4.5); }); Value on13_95571 = Value(function(w16199, "on13", 2, {s2_95565, st4_95564, len2_95570, v_95568, self}, 2));
return Value((truthy(({ const Value t230471[] = {X_95569, get(q2_95563, NM(137), SITE(144551))}; call(on13_95571, undefined, t230471, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t230470 = ux_95566; truthy(t230470) ? t230470 : uz_95567; })) ? (truthy(({ const Value t230468[] = {add(X_95569, Value((num(ux_95566) * 0.5))), ({ Value t230469 = get(q2_95563, NM(137), SITE(144550)); add(t230469, Value((num(uz_95567) * 0.5))); })}; call(on13_95571, undefined, t230468, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// step 138068
Value w16234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95779 = c[0]; Value K_95780 = c[1]; Value st4_95781 = c[2]; 
Value w_95782 = get(A3_95779, NM(4), SITE(145062)); Value land2_95783 = get(K_95780, NM(78), SITE(145063)); Value s2_95784 = get(st4_95781, NM(77), SITE(145064)); Value v_95785 = ({ const Value t231070 = get(st4_95781, NM(182), SITE(145065)); truthy(t231070) ? t231070 : Value(0.0); }); Value time_95786 = ({ const Value t231071 = get(st4_95781, NM(148), SITE(145066)); truthy(t231071) ? t231071 : Value(0.0); }); Value L3_95787 = get(K_95780, NM(186), SITE(145067)); Value here3_95788 = get(K_95780, NM(145), SITE(145068)); Value off3_95789 = ({ const Value t231072 = get(st4_95781, NM(879), SITE(145069)); truthy(t231072) ? t231072 : Value(0.0); }); Value len2_95790 = ({ const Value t231073 = get(st4_95781, NM(58), SITE(145070)); truthy(t231073) ? t231073 : Value(4.5); }); bool xmas_95791 = (less(get(K_95780, NM(348), SITE(145071)), Value(332.0), 1) && less(get(K_95780, NM(348), SITE(145072)), Value(359.0), 0)); Value dt_95792 = ({ const Value t231074[] = {Value((num(time_95786) - num(({ const Value t231075 = get(self, NM(148), SITE(145073)); !t231075.none() ? t231075 : time_95786; })))), Value(0.0), Value(0.1)}; call(G.clamp4_224, undefined, t231074, uint32_t(3)); });
(void)({ const Value t231076 = time_95786; set(self, NM(148), t231076, SITE(145074)); t231076; });
(void)({ const Value t231077 = dt_95792; set(self, NM(2468), t231077, SITE(145075)); t231077; });
Value hit2_95793 = ({ Value t231079; t231079 = ({ const Value t231081 = ({ const Value t231080 = get(land2_95783, NM(613), SITE(145076)); if (t231080.none()) goto L231078; get(t231080, NM(1006), SITE(145077)); }); if (t231081.none()) goto L231078; get(t231081, NM(1752), SITE(145078)); }); L231078: t231079; });
if (truthy(({ const Value t231083 = ({ const Value t231082 = hit2_95793; !truthy(t231082) ? t231082 : Value(!equal(hit2_95793, get(self, NM(883), SITE(145079)))); }); !truthy(t231083) ? t231083 : Value(!truthy(get(w_95782, NM(117), SITE(145080)))); }))) {
{
(void)({ const Value t231084 = self; const Value t231086 = get(t231084, NM(553), SITE(145081)); const Value t231087 = add(t231086, Value(({ double t231088 = (num(get(hit2_95793, NM(109), SITE(145082))) * 0.045); (t231088 * num(get(hit2_95793, NM(1330), SITE(145083)))); }))); set(t231084, NM(553), t231087, SITE(145084)); t231087; });
(void)({ const Value t231089 = self; const Value t231091 = get(t231089, NM(634), SITE(145085)); const double t231092 = (num(t231091) - (0.016 * num(get(hit2_95793, NM(1330), SITE(145086))))); set(t231089, NM(634), Value(t231092), SITE(145087)); t231092; });
}
}
(void)({ const Value t231093 = hit2_95793; set(self, NM(883), t231093, SITE(145088)); t231093; });
Value race_95794 = ({ const Value t231095 = get(w_95782, NM(117), SITE(145089)); !truthy(t231095) ? t231095 : ({ const Value t231094 = get(st4_95781, NM(117), SITE(145090)); truthy(t231094) ? t231094 : Value(object()); }); }); Value R4_95795 = ({ Value t231097; t231097 = ({ const Value t231098 = race_95794; if (t231098.none()) goto L231096; get(t231098, NM(1808), SITE(145091)); }); L231096: t231097; });
if (truthy(race_95794)) {
{
Value q2_95801 = ({ const Value t231100 = self; Value t231099 = get(t231100, NM(3379), SITE(145092)); if (!truthy(t231099)) { t231099 = made(SHAPE(2199), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t231100, NM(3379), t231099, SITE(145093)); } t231099; });
if (truthy(R4_95795)) {
(void)({ const Value t231101 = global(NM(50), SITE(145094)); ({ const Value t231102[] = {q2_95801, made(SHAPE(2200), {get(R4_95795, NM(56), SITE(145095)), get(R4_95795, NM(1049), SITE(145096)), ({ const Value t231103 = get(R4_95795, NM(564), SITE(145097)); truthy(t231103) ? t231103 : Value(0.0); }), ({ const Value t231104 = get(R4_95795, NM(182), SITE(145098)); truthy(t231104) ? t231104 : Value(0.0); }), ({ double t231112 = ({ Value t231107 = ({ Value t231105 = get(get(w_95782, NM(117), SITE(145099)), NM(77), SITE(145100)); add(t231105, get(R4_95795, NM(1806), SITE(145101))); }); (num(t231107) - (num(lengthOf(({ Value t231106 = G.ART_1499; element(t231106, get(R4_95795, NM(56), SITE(145102))); }), SITE(145103))) / 2.0)); }); add(Value(t231112), ({ const Value t231111 = ({ Value t231109; t231109 = get(({ const Value t231110 = get(R4_95795, NM(1466), SITE(145104)); if (t231110.none()) goto L231108; get(t231110, NM(236), SITE(145105)); }), NM(383), SITE(145106)); L231108: t231109; }); truthy(t231111) ? t231111 : Value(0.0); })); }), get(R4_95795, NM(1466), SITE(145107))})}; invoke(t231101, NM(443), SITE(145108), t231102, uint32_t(2)); }); });
}
if (truthy(({ const Value t231122 = get(q2_95801, NM(3376), SITE(145109)); !truthy(t231122) ? t231122 : Value(({ Value t231121 = get(q2_95801, NM(1226), SITE(145110)); !equal(t231121, ({ Value t231120 = add(({ Value t231114; t231114 = ({ const Value t231115 = R4_95795; if (t231115.none()) goto L231113; get(t231115, NM(56), SITE(145111)); }); L231113: t231114; }), TX(119)); add(t231120, ({ Value t231117; t231117 = ({ const Value t231119 = ({ const Value t231118 = R4_95795; if (t231118.none()) goto L231116; get(t231118, NM(1049), SITE(145112)); }); if (t231119.none()) goto L231116; get(t231119, NM(154), SITE(145113)); }); L231116: t231117; })); })); })); }))) {
(void)({ const Value t231123 = null; set(q2_95801, NM(3376), t231123, SITE(145114)); t231123; });
}
(void)({ const Value t231132 = ({ Value t231131 = add(({ Value t231125; t231125 = ({ const Value t231126 = R4_95795; if (t231126.none()) goto L231124; get(t231126, NM(56), SITE(145115)); }); L231124: t231125; }), TX(119)); add(t231131, ({ Value t231128; t231128 = ({ const Value t231130 = ({ const Value t231129 = R4_95795; if (t231129.none()) goto L231127; get(t231129, NM(1049), SITE(145116)); }); if (t231130.none()) goto L231127; get(t231130, NM(154), SITE(145117)); }); L231127: t231128; })); }); set(q2_95801, NM(1226), t231132, SITE(145118)); t231132; });
(void)({ const Value t231133 = made(SHAPE(2201), {(truthy(R4_95795) ? listed({q2_95801}) : Value(array())), Value(0.0), made(SHAPE(2202), {Value(0.0)}), made(SHAPE(554), {Value(false)})}); set(self, NM(550), t231133, SITE(145119)); t231133; });
}
} else {
(void)({ Value t231135; t231135 = ({ const Value t231136 = get(w_95782, NM(1416), SITE(145120)); if (t231136.none()) goto L231134; ({ const Value t231137[] = {made(SHAPE(391), {Value((less(get(get(land2_95783, NM(613), SITE(145121)), NM(951), SITE(145122)), Value(0.5), 1) && less(get(get(land2_95783, NM(613), SITE(145123)), NM(1418), SITE(145124)), Value(2.0), 0))), s2_95784, v_95785, time_95786, len2_95790, get(L3_95787, NM(218), SITE(145125)), here3_95788, get(K_95780, NM(348), SITE(145126)), get(get(land2_95783, NM(613), SITE(145127)), NM(198), SITE(145128)), get(land2_95783, NM(1357), SITE(145129))})}; invoke(t231136, NM(413), SITE(145130), t231137, uint32_t(1)); }); }); L231134: t231135; });
}
if (!truthy(race_95794)) {
(void)({ const Value t231138 = s2_95784; set(get(land2_95783, NM(613), SITE(145131)), NM(77), t231138, SITE(145132)); t231138; });
}
Value T5_95796 = (truthy(race_95794) ? get(self, NM(550), SITE(145133)) : ({ const Value t231142 = ({ const Value t231139 = get(land2_95783, NM(613), SITE(145134)); ({ const Value t231140[] = {made(SHAPE(2203), {get(st4_95781, NM(56), SITE(145135)), s2_95784, v_95785, time_95786, get(L3_95787, NM(218), SITE(145136)), ({ const Value t231141 = get(st4_95781, NM(613), SITE(145137)); !t231141.none() ? t231141 : Value(1.0); }), get(st4_95781, NM(438), SITE(145138)), made(SHAPE(393), {G.ART_1499}), Value(less(off3_95789, Value(0.4), 1)), get(st4_95781, NM(1313), SITE(145139)), off3_95789, made(SHAPE(394), {get(K_95780, NM(1337), SITE(145140)), get(K_95780, NM(1397), SITE(145141))}), get(st4_95781, NM(1420), SITE(145142)), len2_95790, get(st4_95781, NM(147), SITE(145143)), get(st4_95781, NM(1421), SITE(145144)), made(SHAPE(395), {get(K_95780, NM(347), SITE(145145)), Value(xmas_95791)}), Value(true), Value(900.0)})}; invoke(t231139, NM(413), SITE(145146), t231140, uint32_t(1)); }); }); set(self, NM(550), t231142, SITE(145147)); t231142; }));
if (!truthy(race_95794)) {
(void)({ const Value t231143 = get(land2_95783, NM(1425), SITE(145148)); ({ const Value t231144[] = {made(SHAPE(396), {s2_95784, v_95785, get(st4_95781, NM(632), SITE(145149)), time_95786, get(st4_95781, NM(457), SITE(145150)), len2_95790, off3_95789, Value(((!!truthy(({ Value t231146; t231146 = ({ const Value t231147 = get(st4_95781, NM(457), SITE(145151)); if (t231147.none()) goto L231145; get(t231147, NM(540), SITE(145152)); }); L231145: t231146; })) && (std::fabs(num(v_95785)) < 0.3)) && less(off3_95789, Value(9.0), 1))), made(SHAPE(395), {get(K_95780, NM(347), SITE(145153)), Value(xmas_95791)})})}; invoke(t231143, NM(413), SITE(145154), t231144, uint32_t(1)); }); });
}
Value out10_95797 = get(T5_95796, NM(951), SITE(145155)); Value side7_95798 = add(Value((-num(({ const Value t231148[] = {({ const Value t231149 = w_95782; ({ const Value t231150[] = {s2_95784}; invoke(t231149, NM(141), SITE(145156), t231150, uint32_t(1)); }); }), out10_95797}; call(G.oursAt_241, undefined, t231148, uint32_t(2)); })))), off3_95789);
Value vs_95799 = (less(dt_95792, Value(0.0), 1) ? Value(((num(side7_95798) - num(get(self, NM(109), SITE(145157)))) / num(dt_95792))) : ({ const Value t231151 = get(self, NM(3380), SITE(145158)); truthy(t231151) ? t231151 : Value(0.0); }));
(void)({ const Value t231152 = side7_95798; set(self, NM(109), t231152, SITE(145159)); t231152; });
if (less(dt_95792, Value(0.0), 1)) {
{
Value va_95802 = ({ const Value t231153[] = {vs_95799, Value((-9.0)), Value(9.0)}; call(G.clamp4_224, undefined, t231153, uint32_t(3)); }); Value lat2_95803 = ({ Value t231159 = ({ const Value t231154[] = {Value(((num(va_95802) - num(({ const Value t231155 = get(self, NM(3380), SITE(145160)); truthy(t231155) ? t231155 : Value(0.0); }))) / num(dt_95792))), Value((-14.0)), Value(14.0)}; call(G.clamp4_224, undefined, t231154, uint32_t(3)); }); add(t231159, Value(({ double t231158 = (num(v_95785) * num(v_95785)); (t231158 * num(get(({ const Value t231156 = get(A3_95779, NM(1459), SITE(145161)); ({ const Value t231157[] = {s2_95784, Value(object())}; invoke(t231156, NM(53), SITE(145162), t231157, uint32_t(2)); }); }), NM(158), SITE(145163)))); }))); }); Value a2_95804 = ({ const Value t231160[] = {Value(((num(v_95785) - num(({ const Value t231161 = get(self, NM(182), SITE(145164)); !t231161.none() ? t231161 : v_95785; }))) / num(dt_95792))), Value((-14.0)), Value(14.0)}; call(G.clamp4_224, undefined, t231160, uint32_t(3)); });
(void)({ const Value t231166 = ({ Value t231165 = ({ const Value t231162 = get(self, NM(3380), SITE(145165)); truthy(t231162) ? t231162 : Value(0.0); }); add(t231165, Value(({ double t231164 = (num(va_95802) - num(({ const Value t231163 = get(self, NM(3380), SITE(145166)); truthy(t231163) ? t231163 : Value(0.0); }))); (t231164 * Jmin(1.0, (num(dt_95792) * 14.0))); }))); }); set(self, NM(3380), t231166, SITE(145167)); t231166; });
(void)({ const Value t231167 = self; const Value t231169 = get(t231167, NM(551), SITE(145168)); const Value t231170 = add(t231169, Value(({ double t231171 = (num(a2_95804) - num(get(self, NM(551), SITE(145169)))); (t231171 * Jmin(1.0, (num(dt_95792) * 6.0))); }))); set(t231167, NM(551), t231170, SITE(145170)); t231170; });
(void)({ const Value t231172 = v_95785; set(self, NM(182), t231172, SITE(145171)); t231172; });
(void)({ const Value t231173 = self; const Value t231175 = get(t231173, NM(553), SITE(145172)); const Value t231176 = add(t231175, Value(({ double t231179 = ({ Value t231178 = ({ const Value t231177[] = {Value((num(lat2_95803) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_224, undefined, t231177, uint32_t(3)); }); (num(t231178) - num(get(self, NM(553), SITE(145173)))); }); (t231179 * Jmin(1.0, (num(dt_95792) * 7.0))); }))); set(t231173, NM(553), t231176, SITE(145174)); t231176; });
(void)({ const Value t231180 = self; const Value t231182 = get(t231180, NM(634), SITE(145175)); const Value t231183 = add(t231182, Value(({ double t231186 = ({ Value t231185 = ({ const Value t231184[] = {Value((num(get(self, NM(551), SITE(145176))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_224, undefined, t231184, uint32_t(3)); }); (num(t231185) - num(get(self, NM(634), SITE(145177)))); }); (t231186 * Jmin(1.0, (num(dt_95792) * 6.0))); }))); set(t231180, NM(634), t231183, SITE(145178)); t231183; });
}
}
{
Value a2_95805 = ({ Value t231195 = ({ const Value t231187[] = {Value(std::fabs(num(v_95785))), Value(38.0), Value(88.0)}; call(G.ease_227, undefined, t231187, uint32_t(3)); }); add(t231195, Value(({ double t231194 = (0.5 * num(({ const Value t231188[] = {Value((num(({ const Value t231192 = ({ Value t231190; t231190 = ({ const Value t231191 = get(T5_95796, NM(859), SITE(145179)); if (t231191.none()) goto L231189; get(t231191, NM(1315), SITE(145180)); }); L231189: t231190; }); truthy(t231192) ? t231192 : Value(0.0); })) * 1.4))}; call(G.clamp4_224, undefined, t231188, uint32_t(1)); }))); (t231194 * num(({ const Value t231193[] = {Value(std::fabs(num(v_95785))), Value(3.0), Value(12.0)}; call(G.ease_227, undefined, t231193, uint32_t(3)); }))); }))); });
(void)({ const double t231197 = ({ double t231196 = (num(a2_95805) * 0.011); (t231196 * f16235(61.0, time_95786)); }); set(self, NM(3378), Value(t231197), SITE(145181)); t231197; });
(void)({ const double t231199 = ({ double t231198 = (num(a2_95805) * 0.0024); (t231198 * f16235(43.0, time_95786)); }); set(self, NM(3377), Value(t231199), SITE(145182)); t231199; });
}
Value me__95800 = ({ const Value t231201 = self; Value t231200 = get(t231201, NM(105), SITE(145183)); if (!truthy(t231200)) { t231200 = Value(object()); set(t231201, NM(105), t231200, SITE(145184)); } t231200; });
{
double y_95808 = std::fabs((num(side7_95798) - num(({ const Value t231202 = get(me__95800, NM(256), SITE(145185)); !t231202.none() ? t231202 : side7_95798; })))); double x_95809 = std::fabs((num(s2_95784) - num(({ const Value t231203 = get(me__95800, NM(631), SITE(145186)); !t231203.none() ? t231203 : s2_95784; }))));
if ((y_95808 > (0.1 + (1.2 * x_95809)))) {
(void)({ const double t231204 = (-1000000000.0); set(me__95800, NM(631), Value(t231204), SITE(145187)); t231204; });
} else {
if ((x_95809 < 0.004)) {
(void)({ const Value t231205 = side7_95798; set(me__95800, NM(256), t231205, SITE(145188)); t231205; });
}
}
}
(void)({ double t231211 = (0.28 * num(len2_95790)); double t231212 = ({ double t231208 = (num(v_95785) * num(v_95785)); (t231208 * num(get(({ const Value t231206 = get(A3_95779, NM(1459), SITE(145189)); ({ const Value t231207[] = {s2_95784, Value(object())}; invoke(t231206, NM(53), SITE(145190), t231207, uint32_t(2)); }); }), NM(158), SITE(145191)))); }); f525(me__95800, s2_95784, side7_95798, Value(1.0), t231211, dt_95792, t231212, Value(0.0), ({ const Value t231209 = G.BIKES2_4389; ({ const Value t231210[] = {get(st4_95781, NM(56), SITE(145192))}; invoke(t231209, NM(57), SITE(145193), t231210, uint32_t(1)); }); }), undefined, undefined); });
(void)({ const Value t231213 = get(me__95800, NM(632), SITE(145194)); set(self, NM(380), t231213, SITE(145195)); t231213; });
if (truthy(({ const Value t231214 = G.BIKES2_4389; ({ const Value t231215[] = {get(st4_95781, NM(56), SITE(145196))}; invoke(t231214, NM(57), SITE(145197), t231215, uint32_t(1)); }); }))) {
(void)({ const Value t231216 = get(me__95800, NM(553), SITE(145198)); set(self, NM(553), t231216, SITE(145199)); t231216; });
}
return side7_95798;
}
// function 138861
Value w16291(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4429;
}
// wire 139028
Value w16322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_96306 = c[0]; 
Value o_96307 = Value(object());
for (Keys t232366(st4_96306); t232366.next();) { Value k_96311 = t232366.now();
{
Value v_96312 = element(st4_96306, k_96311);
if (((equal(Value(kindOf(v_96312)), TX(1805)) || equal(Value(kindOf(v_96312)), TX(104))) || equal(Value(kindOf(v_96312)), TX(13556)))) {
(void)({ const Value t232367 = v_96312; put(o_96307, k_96311, t232367); t232367; });
}
}
}
Value W9_96308 = get(get(self, NM(4), SITE(146136)), NM(426), SITE(146137)); Value H6_96309 = get(get(self, NM(1016), SITE(146138)), NM(145), SITE(146139)); Value here3_96310 = Value(object());
for (Walk t232368(G.AIR7_4441); t232368.next();) { Value k_96313 = t232368.now();
if (({ Value t232369 = element(H6_96309, k_96313); !equal(t232369, ({ 0.0; undefined; })); })) {
(void)({ const Value t232370 = element(H6_96309, k_96313); put(here3_96310, k_96313, t232370); t232370; });
}
}
if (truthy(get(st4_96306, NM(426), SITE(146140)))) {
(void)({ const Value t232371 = get(st4_96306, NM(426), SITE(146141)); set(o_96307, NM(426), t232371, SITE(146142)); t232371; });
}
if (truthy(get(st4_96306, NM(2938), SITE(146143)))) {
(void)({ const Value t232372 = get(st4_96306, NM(2938), SITE(146144)); set(o_96307, NM(2938), t232372, SITE(146145)); t232372; });
}
(void)({ const Value t232373 = here3_96310; set(o_96307, NM(145), t232373, SITE(146146)); t232373; });
(void)({ const Value t232378 = (truthy(W9_96308) ? made(SHAPE(2211), {({ const Value t232374 = get(W9_96308, NM(56), SITE(146147)); truthy(t232374) ? t232374 : TX(2); }), ({ const Value t232375 = get(W9_96308, NM(966), SITE(146148)); truthy(t232375) ? t232375 : TX(2); }), ({ const Value t232376 = get(W9_96308, NM(878), SITE(146149)); !t232376.none() ? t232376 : Value(1.0); }), ({ Obj* t232377 = object(1); copyInto(t232377, get(W9_96308, NM(2939), SITE(146150))); Value{t232377}; })}) : made(SHAPE(2211), {TX(2), TX(2), Value(1.0), Value(object())})); set(o_96307, NM(336), t232378, SITE(146151)); t232378; });
return o_96307;
}
// lights 139569
Value w16372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_96554 = c[0]; Value K_96555 = c[1]; Value L3_96556 = c[2]; Value s2_96557 = c[3]; Value time_96558 = c[4]; 
Value dark5_96559 = get(L3_96556, NM(218), SITE(147231)); Value T5_96560 = get(self, NM(1459), SITE(147232));
for (Walk t233471(near13_96554); t233471.next();) { Value q2_96561 = t233471.now();
{
Value O2_96562 = listed({get(q2_96561, NM(7), SITE(147233)), get(q2_96561, NM(8), SITE(147234)), get(q2_96561, NM(133), SITE(147235))});
Value Q0_96564 = null;
for (Walk t233472(get(q2_96561, NM(273), SITE(147236))); t233472.next();) { Value l_96566 = t233472.now();
{
Value on13_96567 = (truthy(get(l_96566, NM(1733), SITE(147237))) ? Value(1.0) : ({ const Value t233473[] = {dark5_96559, Value(0.25), Value(0.6)}; call(G.ease_227, undefined, t233473, uint32_t(3)); }));
if (less(on13_96567, Value(0.02), 0)) {
continue;
}
(void)({ const Value t233474 = self; ({ const Value t233475[] = {f16373(get(l_96566, NM(236), SITE(147238)), O2_96562), get(l_96566, NM(152), SITE(147239)), get(l_96566, NM(154), SITE(147240)), Value((num(get(l_96566, NM(120), SITE(147241))) * num(on13_96567)))}; invoke(t233474, NM(274), SITE(147242), t233475, uint32_t(4)); }); });
if (truthy(get(self, NM(851), SITE(147243)))) {
(void)({ const Value t233476 = self; ({ const Value t233477[] = {f16373(get(l_96566, NM(236), SITE(147244)), O2_96562), Value(Jmin(0.34, (num(get(l_96566, NM(152), SITE(147245))) * 0.3))), get(l_96566, NM(154), SITE(147246)), Value(((num(get(l_96566, NM(120), SITE(147247))) * num(on13_96567)) * 0.75)), get(self, NM(851), SITE(147248))}; invoke(t233476, NM(1484), SITE(147249), t233477, uint32_t(5)); }); });
}
if (truthy(get(l_96566, NM(1717), SITE(147250)))) {
{
Value S37_96568 = ({ Value t233478 = Q0_96564; if (!truthy(t233478)) { t233478 = ({ const Value t233479 = T5_96560; ({ const Value t233480[] = {get(q2_96561, NM(77), SITE(147251)), Value(object())}; invoke(t233479, NM(53), SITE(147252), t233480, uint32_t(2)); }); }); Q0_96564 = t233478; } t233478; }); Value sl_96569 = ({ const Value t233482 = l_96566; Value t233481 = get(t233482, NM(669), SITE(147253)); if (!truthy(t233481)) { t233481 = ({ const Value t233483 = Value(function(w16374, "", 0, {l_96566, S37_96568, T5_96560, q2_96561}, 2)); call(t233483, undefined, nullptr, uint32_t(0)); }); set(t233482, NM(669), t233481, SITE(147254)); } t233481; }); Value y_96570 = f16373(get(l_96566, NM(1717), SITE(147255)), O2_96562);
(void)({ const Value t233484 = y_96570; const Value t233485 = Value(1.0); const Value t233486 = element(t233484, t233485); const Value t233487 = add(t233486, Value(0.05)); put(t233484, t233485, t233487); t233487; });
(void)({ const Value t233488 = self; ({ const Value t233489[] = {y_96570, Value((truthy(get(l_96566, NM(3185), SITE(147256))) ? 4.6 : 9.0)), get(l_96566, NM(154), SITE(147257)), Value((num(({ const Value t233490 = get(l_96566, NM(3185), SITE(147258)); !t233490.none() ? t233490 : Value(0.34); })) * num(on13_96567))), sl_96569}; invoke(t233488, NM(853), SITE(147259), t233489, uint32_t(5)); }); });
if (truthy(get(l_96566, NM(281), SITE(147260)))) {
(void)({ const Value t233491 = self; ({ const Value t233492[] = {f16373(get(l_96566, NM(236), SITE(147261)), O2_96562), y_96570, get(l_96566, NM(154), SITE(147262)), on13_96567}; invoke(t233491, NM(1056), SITE(147263), t233492, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t233493(get(q2_96561, NM(903), SITE(147264))); t233493.next();) { Value p_96574 = t233493.now();
if ((less(get(K_96555, NM(1337), SITE(147265)), Value(0.1), 1) && less(dark5_96559, Value(0.2), 1))) {
{
Value e_96575 = f16373(get(p_96574, NM(236), SITE(147266)), O2_96562); double d_96576 = ({ double t233496 = ({ Value t233494 = element(e_96575, 0.0); (num(t233494) - num(element(get(self, NM(832), SITE(147267)), 0.0))); }); Jhypot(t233496, ({ Value t233495 = element(e_96575, 2.0); (num(t233495) - num(element(get(self, NM(832), SITE(147268)), 2.0))); })); });
if (((d_96576 > 8.0) && (d_96576 < 260.0))) {
{
double a2_96577 = ({ double t233499 = ({ double t233497 = (0.9 * num(dark5_96559)); (t233497 * num(get(K_96555, NM(1337), SITE(147269)))); }); (t233499 * (1.0 - num(({ const Value t233498[] = {Value(d_96576), Value(120.0), Value(260.0)}; call(G.ease_227, undefined, t233498, uint32_t(3)); })))); });
(void)({ const Value t233500 = self; ({ const Value t233501[] = {e_96575, add(({ const Value t233502 = get(p_96574, NM(152), SITE(147270)); truthy(t233502) ? t233502 : Value(0.16); }), Value((d_96576 * 0.0028))), ({ const Value t233503 = get(p_96574, NM(154), SITE(147271)); truthy(t233503) ? t233503 : G.CLEAR4_4435; }), Value(a2_96577)}; invoke(t233500, NM(853), SITE(147272), t233501, uint32_t(4)); }); });
if (truthy(get(self, NM(851), SITE(147273)))) {
(void)({ const Value t233504 = self; ({ const Value t233505[] = {e_96575, Value((0.05 + (d_96576 * 0.0008))), ({ const Value t233506 = get(p_96574, NM(154), SITE(147274)); truthy(t233506) ? t233506 : G.CLEAR4_4435; }), Value((a2_96577 * 0.6)), get(self, NM(851), SITE(147275))}; invoke(t233504, NM(1484), SITE(147276), t233505, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t233507(({ const Value t233508 = get(q2_96561, NM(3265), SITE(147277)); truthy(t233508) ? t233508 : Value(array()); })); t233507.next();) { Value m3_96578 = t233507.now();
{
Value n3_96579 = ({ const Value t233514 = ({ Value t233510; t233510 = ({ const Value t233511 = get(self, NM(4), SITE(147278)); const Value t233512 = get(t233511, NM(1678), SITE(147279)); if (t233512.none()) goto L233509; ({ const Value t233513[] = {get(m3_96578, NM(77), SITE(147280))}; call(t233512, t233511, t233513, uint32_t(1)); }); }); L233509: t233510; }); !t233514.none() ? t233514 : Value(0.0); });
(void)({ const Value t233515 = self; ({ const Value t233516[] = {f16373(element(get(m3_96578, NM(236), SITE(147281)), n3_96579), O2_96562), Value(0.55), ({ Value t233517 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t233517, (equal(n3_96579, Value(2.0)) ? 0.0 : (equal(n3_96579, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t233515, NM(274), SITE(147282), t233516, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_96557; undefined; });
(void)({ time_96558; undefined; });
return undefined;
}
// function 141866
Value w16578(const Call& c) { (void)c;   const double u_97543 = num(c.fn->held_()[0]);  Value v_97544 = c[0]; 
return Value((num(v_97544) - u_97543));
}
// function 141966
Value w16585(const Call& c) { (void)c;   const Value box10_97500 = c.fn->held_()[0]; const double mid5_97505 = num(c.fn->held_()[1]); Box* q2_97501 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t236934 = listOf(c[0]); Value a2_97562 = element(t236934, 0.0); Value b_97563 = element(t236934, 1.0); Value top3_97564 = element(t236934, 3.0); 
return listed({({ Value t236935 = add(get(box10_97500, NM(7), SITE(149444)), Value(mid5_97505)); add(t236935, Value((num(a2_97562) * num(get(q2_97501->v, NM(158), SITE(149445)))))); }), ({ Value t236936 = add(get(box10_97500, NM(7), SITE(149446)), Value(mid5_97505)); add(t236936, Value((num(b_97563) * num(get(q2_97501->v, NM(158), SITE(149447)))))); }), Value(({ Value t236938 = ({ Value t236937 = get(box10_97500, NM(8), SITE(149448)); add(t236937, get(q2_97501->v, NM(637), SITE(149449))); }); (num(t236938) - (num(top3_97564) * num(get(q2_97501->v, NM(158), SITE(149450))))); }))});
}
// noise3 142396
Value w16616(const Call& c) { Globals& G = *now_; (void)c;     Value u_97682 = c[0]; Value s2_97683 = c[1]; 
double i_97684 = std::floor(num(u_97682)); double f3_97685 = (num(u_97682) - i_97684); Value a2_97686 = ({ const Value t237147[] = {add(Value((i_97684 * 7919.0)), s2_97683)}; call(G.grain_4517, undefined, t237147, uint32_t(1)); }); Value b_97687 = ({ const Value t237148[] = {add(Value(((i_97684 + 1.0) * 7919.0)), s2_97683)}; call(G.grain_4517, undefined, t237148, uint32_t(1)); });
return add(a2_97686, Value(((((num(b_97687) - num(a2_97686)) * f3_97685) * f3_97685) * (3.0 - (2.0 * f3_97685)))));
}
// grab 142763
Value w16660(const Call& c) { Globals& G = *now_; (void)c;     Value o_97878 = c[0]; Value u_97879 = c[1]; Value d_97880 = c[2]; 
double s2_97881 = std::sin((num(({ const Value t237481[] = {Value((num(u_97879) / num(d_97880)))}; call(G.clamp19_4529, undefined, t237481, uint32_t(1)); })) * M_PI));
(void)({ const Value t237482[] = {o_97878, Value(G.STAND2_4551), Value((4.0 * s2_97881)), Value(4.0), TX(2153), TX(2153)}; call(G.pose2_4567, undefined, t237482, uint32_t(6)); });
(void)({ const Value t237484 = ({ const Value t237483[] = {Value(0.03), Value(0.42), Value(s2_97881)}; call(G.mix13_4530, undefined, t237483, uint32_t(3)); }); put(o_97878, Value(11.0), t237484); t237484; });
(void)({ const Value t237486 = ({ const Value t237485[] = {Value((-0.6)), Value(0.1), Value(s2_97881)}; call(G.mix13_4530, undefined, t237485, uint32_t(3)); }); put(o_97878, Value(12.0), t237486); t237486; });
return undefined;
}
// clap 142810
Value w16667(const Call& c) { Globals& G = *now_; (void)c;     Value o_97898 = c[0]; Value u_97899 = c[1]; 
(void)({ const Value t237529[] = {o_97898, Value(G.STAND2_4551), Value((-2.0)), Value((-6.0)), TX(13840), TX(13840)}; call(G.pose2_4567, undefined, t237529, uint32_t(6)); });
double s2_97900 = (std::fabs(std::sin(((num(u_97899) * G.TAU63_4524) * 1.9))) * 0.1);
(void)({ const Value t237530 = o_97898; const Value t237531 = Value(10.0); const Value t237532 = element(t237530, t237531); const Value t237533 = add(t237532, Value(s2_97900)); put(t237530, t237531, t237533); t237533; });
(void)({ const Value t237534 = o_97898; const Value t237535 = Value(12.0); const Value t237536 = element(t237534, t237535); const double t237537 = (num(t237536) - s2_97900); put(t237534, t237535, Value(t237537)); t237537; });
return undefined;
}
// car 144472
Value w16767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98534 = c[0]; Value v_98535 = c[1]; Value look7_98536 = c[2]; 
if (!truthy(get(self, NM(3220), SITE(151598)))) {
return undefined;
}
Value g_98537 = get(self, NM(3220), SITE(151599)); Value k_98538 = get(v_98535, NM(158), SITE(151600)); Value p_98539 = get(self, NM(2463), SITE(151601)); Value c2_98540 = get(self, NM(2045), SITE(151602)); bool on13_98541 = less(get(self, NM(438), SITE(151603)), Value(0.0), 1); Value ox_98542 = ({ const Value t239807 = v_98535; ({ const Value t239808[] = {get(self, NM(237), SITE(151604))}; invoke(t239807, NM(108), SITE(151605), t239808, uint32_t(1)); }); }); Value y_98543 = get(v_98535, NM(8), SITE(151606)); Value t_98544 = get(self, NM(966), SITE(151607)); Value o_98545 = get(self, NM(2362), SITE(151608));
(void)({ const Value t239809 = x_98534; invoke(t239809, NM(31), SITE(151609), nullptr, uint32_t(0)); });
if (on13_98541) {
{
if (less(get(p_98539, NM(1116), SITE(151610)), Value(0.002), 1)) {
(void)f16768(Value(0.0), Value((-num(get(p_98539, NM(1116), SITE(151611))))), x_98534, ox_98542, k_98538, y_98543);
}
if (less(get(p_98539, NM(675), SITE(151612)), Value(0.002), 1)) {
(void)({ Value t239811 = ({ Value t239810 = get(g_98537, NM(376), SITE(151613)); add(t239810, Value((num(get(g_98537, NM(3224), SITE(151614))) * 0.3))); }); f16768(t239811, get(p_98539, NM(675), SITE(151615)), x_98534, ox_98542, k_98538, y_98543); });
}
if (truthy(({ const Value t239812 = get(self, NM(2158), SITE(151616)); !truthy(t239812) ? t239812 : get(get(self, NM(2158), SITE(151617)), NM(665), SITE(151618)); }))) {
(void)({ Value t239813 = get(g_98537, NM(376), SITE(151619)); f16768(t239813, Value((num(get(get(self, NM(2158), SITE(151620)), NM(665), SITE(151621))) * 0.13)), x_98534, ox_98542, k_98538, y_98543); });
}
if (truthy(({ const Value t239814 = c2_98540; !truthy(t239814) ? t239814 : get(c2_98540, NM(2958), SITE(151622)); }))) {
{
(void)({ const Value t239815 = x_98534; ({ const Value t239816[] = {Value(0.0), y_98543}; invoke(t239815, NM(195), SITE(151623), t239816, uint32_t(2)); }); });
(void)({ const Value t239817 = x_98534; ({ const Value t239818[] = {Value(1.0), ({ const Value t239819[] = {Value(1.0), Value(0.42), get(c2_98540, NM(2958), SITE(151624))}; call(G.mix13_4530, undefined, t239819, uint32_t(3)); })}; invoke(t239817, NM(170), SITE(151625), t239818, uint32_t(2)); }); });
(void)({ const Value t239820 = x_98534; ({ const Value t239821[] = {Value(0.0), Value((-num(y_98543)))}; invoke(t239820, NM(195), SITE(151626), t239821, uint32_t(2)); }); });
}
}
}
}
double small11_98547 = ((((std::fabs(num(get(p_98539, NM(2277), SITE(151629)))) * num(k_98538)) < 0.35) && (std::fabs(num(get(p_98539, NM(2277), SITE(151630)))) > 0.0001)) ? (Jsign(num(get(p_98539, NM(2277), SITE(151627)))) * 0.35) : ((num(get(p_98539, NM(2277), SITE(151628))) * num(k_98538)) * 0.5)); double dy_98548 = (on13_98541 ? ((num(({ Value t239824 = ({ Value t239822 = get(p_98539, NM(3489), SITE(151631)); add(t239822, get(p_98539, NM(846), SITE(151632))); }); add(t239824, ({ const Value t239823 = get(self, NM(3556), SITE(151633)); truthy(t239823) ? t239823 : Value(0.0); })); })) * num(k_98538)) + small11_98547) : 0.0);
(void)({ const double t239826 = (truthy(get(self, NM(2134), SITE(151639))) ? (truthy(get(get(self, NM(2134), SITE(151637)), NM(53), SITE(151638))) ? (num(lengthOf(get(({ Value t239825 = G.ART_1499; element(t239825, get(self, NM(135), SITE(151634))); }), NM(610), SITE(151635)), SITE(151636))) - 1.0) : 0.0) : (-1.0)); set(o_98545, NM(667), Value(t239826), SITE(151640)); t239826; });
(void)({ const double t239828 = (truthy(({ const Value t239827 = get(self, NM(2134), SITE(151642)); !truthy(t239827) ? t239827 : Value(on13_98541); })) ? (num(get(p_98539, NM(3490), SITE(151641))) * 0.5) : 0.0); set(o_98545, NM(1146), Value(t239828), SITE(151643)); t239828; });
(void)({ const Value t239834 = (!on13_98541 ? Value(0.0) : (truthy(c2_98540) ? Value((num(get(p_98539, NM(184), SITE(151644))) * 0.5)) : ({ Value t239833 = ({ Value t239830 = get(p_98539, NM(184), SITE(151645)); add(t239830, Value(({ Value t239829 = get(p_98539, NM(2277), SITE(151646)); (num(t239829) / num(get(self, NM(1147), SITE(151647)))); }))); }); add(t239833, Value((truthy(get(self, NM(2134), SITE(151652))) ? ({ double t239832 = ({ double t239831 = (truthy(get(get(self, NM(2134), SITE(151648)), NM(53), SITE(151649))) ? (-1.0) : 1.0); (t239831 * num(get(p_98539, NM(3490), SITE(151650)))); }); (t239832 / num(get(self, NM(1147), SITE(151651)))); }) : 0.0))); }))); set(o_98545, NM(184), t239834, SITE(151653)); t239834; });
(void)({ const Value t239835 = get(p_98539, NM(553), SITE(151654)); set(o_98545, NM(553), t239835, SITE(151655)); t239835; });
(void)({ const Value t239836 = get(p_98539, NM(488), SITE(151656)); set(o_98545, NM(1152), t239836, SITE(151657)); t239836; });
(void)({ const Value t239837 = get(self, NM(1151), SITE(151658)); set(o_98545, NM(1151), t239837, SITE(151659)); t239837; });
if (less(get(self, NM(1151), SITE(151660)), Value(0.0), 1)) {
(void)({ const Value t239838 = o_98545; const Value t239840 = get(t239838, NM(184), SITE(151661)); const double t239841 = (num(t239840) - 0.055); set(t239838, NM(184), Value(t239841), SITE(151662)); t239841; });
}
(void)({ const Value t239842 = get(p_98539, NM(1131), SITE(151663)); set(o_98545, NM(1131), t239842, SITE(151664)); t239842; });
if ((((!truthy(get(self, NM(3557), SITE(151665))) || ({ Value t239843 = element(get(self, NM(3557), SITE(151666)), 0.0); !equal(t239843, get(self, NM(135), SITE(151667))); })) || ({ Value t239844 = element(get(self, NM(3557), SITE(151668)), 1.0); !equal(t239844, get(self, NM(1654), SITE(151669))); })) || ({ Value t239845 = element(get(self, NM(3557), SITE(151670)), 3.0); !equal(t239845, Value(!!truthy(get(self, NM(577), SITE(151671))))); }))) {
(void)({ const Value t239848 = listed({get(self, NM(135), SITE(151672)), get(self, NM(1654), SITE(151673)), ({ const Value t239846[] = {get(self, NM(135), SITE(151674)), get(self, NM(1654), SITE(151675)), ({ const Value t239847 = get(self, NM(895), SITE(151676)); !truthy(t239847) ? t239847 : Value(!truthy(get(self, NM(577), SITE(151677)))); })}; call(G.racer_1520, undefined, t239846, uint32_t(3)); }), Value(!!truthy(get(self, NM(577), SITE(151678))))}); set(self, NM(3557), t239848, SITE(151679)); t239848; });
}
(void)({ const Value t239849 = (truthy(get(self, NM(3551), SITE(151681))) ? G.DRIVES_1521 : element(get(self, NM(3557), SITE(151680)), 2.0)); set(o_98545, NM(936), t239849, SITE(151682)); t239849; });
(void)({ const bool t239850 = less(get(t_98544, NM(564), SITE(151683)), Value(0.05), 1); set(o_98545, NM(564), Value(t239850), SITE(151684)); t239850; });
if (equal(get(self, NM(56), SITE(151685)), TX(134))) {
{
(void)({ const Value t239851 = get(p_98539, NM(954), SITE(151686)); set(o_98545, NM(954), t239851, SITE(151687)); t239851; });
(void)({ const Value t239854 = (truthy(c2_98540) ? Value(0.0) : ({ const Value t239852[] = {Value(((num(({ const Value t239853 = get(t_98544, NM(0), SITE(151688)); truthy(t239853) ? t239853 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp19_4529, undefined, t239852, uint32_t(1)); })); set(o_98545, NM(559), t239854, SITE(151689)); t239854; });
(void)({ const Value t239855 = get(self, NM(1031), SITE(151690)); set(o_98545, NM(1031), t239855, SITE(151691)); t239855; });
}
}
(void)({ const Value t239857 = ({ const Value t239856[] = {get(self, NM(936), SITE(151692))}; call(G.worn_1452, undefined, t239856, uint32_t(1)); }); set(o_98545, NM(282), t239857, SITE(151693)); t239857; });
(void)({ const Value t239858 = null; set(o_98545, NM(299), t239858, SITE(151694)); t239858; });
if (truthy(look7_98536)) {
(void)({ const Value t239859 = global(NM(50), SITE(151695)); ({ const Value t239860[] = {o_98545, look7_98536}; invoke(t239859, NM(443), SITE(151696), t239860, uint32_t(2)); }); });
}
if (({ Value t239861 = get(o_98545, NM(476), SITE(151697)); !equal(t239861, ({ 0.0; undefined; })); })) {
{
Value w_98551 = ({ const Value t239862 = get(o_98545, NM(1156), SITE(151698)); truthy(t239862) ? t239862 : Value(0.0); });
(void)({ const Value t239863 = (truthy(get(self, NM(1909), SITE(151700))) ? w_98551 : get(o_98545, NM(476), SITE(151699))); set(o_98545, NM(1155), t239863, SITE(151701)); t239863; });
if (equal(get(self, NM(1909), SITE(151702)), Value(1.0))) {
(void)({ const Value t239864 = get(o_98545, NM(476), SITE(151703)); set(o_98545, NM(1156), t239864, SITE(151704)); t239864; });
}
}
}
(void)({ const Value t239865 = get(get(o_98545, NM(282), SITE(151705)), NM(154), SITE(151706)); set(self, NM(1654), t239865, SITE(151707)); t239865; });
(void)({ const Value t239868 = (truthy(get(o_98545, NM(299), SITE(151713))) ? ({ const Value t239866 = o_98545; ({ const Value t239867[] = {get(get(o_98545, NM(282), SITE(151708)), NM(154), SITE(151709))}; invoke(t239866, NM(299), SITE(151710), t239867, uint32_t(1)); }); }) : get(get(o_98545, NM(282), SITE(151711)), NM(154), SITE(151712))); set(self, NM(1049), t239868, SITE(151714)); t239868; });
(void)({ const Value t239869 = get(o_98545, NM(299), SITE(151715)); set(self, NM(299), t239869, SITE(151716)); t239869; });
(void)({ const Value t239871 = ({ const Value t239870 = look7_98536; !truthy(t239870) ? t239870 : get(look7_98536, NM(48), SITE(151717)); }); set(self, NM(2604), t239871, SITE(151718)); t239871; });
(void)({ const Value t239875 = (truthy(({ const Value t239874 = ({ const bool t239873 = on13_98541; !t239873 ? Value(t239873) : get(self, NM(2922), SITE(151720)); }); !truthy(t239874) ? t239874 : Value(equal(get(self, NM(2348), SITE(151721)), TX(1405))); })) ? ({ const Value t239872 = self; invoke(t239872, NM(1133), SITE(151719), nullptr, uint32_t(0)); }) : null); set(o_98545, NM(1133), t239875, SITE(151722)); t239875; });
if (truthy(({ const Value t239877 = ({ const bool t239876 = on13_98541; !t239876 ? Value(t239876) : get(self, NM(2922), SITE(151723)); }); !truthy(t239877) ? t239877 : Value(equal(get(self, NM(2348), SITE(151724)), TX(1386))); }))) {
(void)({ const Value t239878 = self; ({ const Value t239879[] = {x_98534, ox_98542, Value((num(y_98543) - dy_98548)), k_98538}; invoke(t239878, NM(1027), SITE(151725), t239879, uint32_t(4)); }); });
}
if (truthy(get(self, NM(273), SITE(151726)))) {
{
Value q2_98552 = get(self, NM(273), SITE(151727));
(void)({ const bool t239880 = less(get(q2_98552, NM(564), SITE(151728)), Value(0.05), 1); set(o_98545, NM(564), Value(t239880), SITE(151729)); t239880; });
(void)({ const bool t239881 = (less(get(q2_98552, NM(468), SITE(151730)), Value(0.05), 1) || less(get(q2_98552, NM(444), SITE(151731)), Value(0.05), 1)); set(o_98545, NM(72), Value(t239881), SITE(151732)); t239881; });
(void)({ const bool t239887 = !!truthy(({ const Value t239886 = ({ const Value t239885 = ({ const Value t239884 = ({ const Value t239883 = ({ const bool t239882 = on13_98541; !t239882 ? Value(t239882) : get(self, NM(2922), SITE(151733)); }); !truthy(t239883) ? t239883 : Value(!truthy(get(self, NM(2348), SITE(151734)))); }); !truthy(t239884) ? t239884 : Value(less(get(get(self, NM(2922), SITE(151735)), NM(147), SITE(151736)), Value(0.3), 1)); }); !truthy(t239885) ? t239885 : Value(less(get(get(self, NM(2922), SITE(151737)), NM(147), SITE(151738)), Value(2.1), 0)); }); !truthy(t239886) ? t239886 : Value((Jmod((num(get(get(self, NM(2922), SITE(151739)), NM(147), SITE(151740))) - 0.3), 0.6) < 0.3)); })); set(o_98545, NM(601), Value(t239887), SITE(151741)); t239887; });
if (truthy(get(o_98545, NM(601), SITE(151742)))) {
(void)({ const bool t239888 = true; set(o_98545, NM(72), Value(t239888), SITE(151743)); t239888; });
}
}
}
if (((((!truthy(c2_98540) || less(get(c2_98540, NM(196), SITE(151744)), Value(0.02), 0)) || equal(get(self, NM(56), SITE(151745)), TX(1279))) || equal(get(self, NM(56), SITE(151746)), TX(134))) || equal(get(self, NM(56), SITE(151747)), TX(3931)))) {
{
if (truthy(({ Value t239889 = G.OUT2_1771; element(t239889, get(self, NM(936), SITE(151748))); }))) {
(void)({ const Value t239890 = self; ({ const Value t239891[] = {x_98534, ox_98542, Value((num(y_98543) - dy_98548)), k_98538, o_98545, look7_98536}; invoke(t239890, NM(3558), SITE(151749), t239891, uint32_t(6)); }); });
}
(void)({ Value t239892 = get(self, NM(135), SITE(151750)); f1685(x_98534, t239892, ox_98542, Value((num(y_98543) - dy_98548)), k_98538, o_98545); });
}
} else {
(void)({ const Value t239893 = self; ({ const Value t239894[] = {x_98534, ox_98542, y_98543, k_98538, c2_98540, o_98545}; invoke(t239893, NM(1466), SITE(151751), t239894, uint32_t(6)); }); });
}
(void)({ const Value t239895 = x_98534; invoke(t239895, NM(38), SITE(151752), nullptr, uint32_t(0)); });
if (on13_98541) {
{
(void)({ const Value t239896 = x_98534; invoke(t239896, NM(31), SITE(151753), nullptr, uint32_t(0)); });
(void)({ const Value t239897 = self; ({ const Value t239898[] = {x_98534, v_98535, ox_98542, y_98543, k_98538}; invoke(t239897, NM(3559), SITE(151754), t239898, uint32_t(5)); }); });
(void)({ const Value t239899 = x_98534; invoke(t239899, NM(38), SITE(151755), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// strip5 145634
Value w16846(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_99166 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_99162 = c.fn->held_()[1]; const Value A3_99157 = c.fn->held_()[2]; const Value q2_99158 = c.fn->held_()[3]; const Value e_99163 = c.fn->held_()[4];  Value x02_99171 = c[0]; Value z0_99172 = c[1]; Value x12_99173 = c[2]; Value z1_99174 = c[3]; Value w_99175 = c[4]; Value c2_99176 = c[5]; Value a2_99177 = c[6]; 
if (({ Value t241520 = add(j_99166->v, Value(54.0)); less(t241520, lengthOf(l_99162, SITE(153209)), 1); })) {
return undefined;
}
double n3_99178 = ({ const double t241522 = ({ double t241521 = (num(x12_99173) - num(x02_99171)); Jhypot(t241521, (num(z1_99174) - num(z0_99172))); }); truthy(t241522) ? t241522 : 1.0; }); double ox_99179 = (((-(num(z1_99174) - num(z0_99172))) / n3_99178) * num(w_99175)); double oz_99180 = (((num(x12_99173) - num(x02_99171)) / n3_99178) * num(w_99175)); Value p_99181 = listed({({ const Value t241523 = self; ({ const Value t241524[] = {A3_99157, q2_99158, Value((num(x02_99171) - ox_99179)), Value((num(z0_99172) - oz_99180)), Value(0.022)}; invoke(t241523, NM(53), SITE(153210), t241524, uint32_t(5)); }); }), ({ const Value t241525 = self; ({ const Value t241526[] = {A3_99157, q2_99158, Value((num(x12_99173) - ox_99179)), Value((num(z1_99174) - oz_99180)), Value(0.022)}; invoke(t241525, NM(53), SITE(153211), t241526, uint32_t(5)); }); }), ({ const Value t241527 = self; ({ const Value t241528[] = {A3_99157, q2_99158, add(x12_99173, Value(ox_99179)), add(z1_99174, Value(oz_99180)), Value(0.022)}; invoke(t241527, NM(53), SITE(153212), t241528, uint32_t(5)); }); }), ({ const Value t241529 = self; ({ const Value t241530[] = {A3_99157, q2_99158, add(x02_99171, Value(ox_99179)), add(z0_99172, Value(oz_99180)), Value(0.022)}; invoke(t241529, NM(53), SITE(153213), t241530, uint32_t(5)); }); })});
for (Walk t241531(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t241531.next();) { const Value t241532 = listOf(t241531.now()); Value i_99182 = element(t241532, 0.0); Value v_99183 = element(t241532, 1.0);
{
(void)({ double t241536 = ({ const double t241534 = num(j_99166->v); j_99166->v = Value((t241534 + 1.0)); t241534; }); ({ const double t241535 = ({ Value t241533 = element(element(p_99181, i_99182), 0.0); (num(t241533) - num(element(e_99163, 0.0))); }); put(l_99162, Value(t241536), Value(t241535)); t241535; }); });
(void)({ double t241540 = ({ const double t241538 = num(j_99166->v); j_99166->v = Value((t241538 + 1.0)); t241538; }); ({ const double t241539 = ({ Value t241537 = element(element(p_99181, i_99182), 1.0); (num(t241537) - num(element(e_99163, 1.0))); }); put(l_99162, Value(t241540), Value(t241539)); t241539; }); });
(void)({ double t241544 = ({ const double t241542 = num(j_99166->v); j_99166->v = Value((t241542 + 1.0)); t241542; }); ({ const double t241543 = ({ Value t241541 = element(element(p_99181, i_99182), 2.0); (num(t241541) - num(element(e_99163, 2.0))); }); put(l_99162, Value(t241544), Value(t241543)); t241543; }); });
(void)({ const double t241546 = 0.0; put(l_99162, Value(({ const double t241545 = num(j_99166->v); j_99166->v = Value((t241545 + 1.0)); t241545; })), Value(t241546)); t241546; });
(void)({ const Value t241548 = v_99183; put(l_99162, Value(({ const double t241547 = num(j_99166->v); j_99166->v = Value((t241547 + 1.0)); t241547; })), t241548); t241548; });
(void)({ double t241551 = ({ const double t241549 = num(j_99166->v); j_99166->v = Value((t241549 + 1.0)); t241549; }); ({ const Value t241550 = element(c2_99176, 0.0); put(l_99162, Value(t241551), t241550); t241550; }); });
(void)({ double t241554 = ({ const double t241552 = num(j_99166->v); j_99166->v = Value((t241552 + 1.0)); t241552; }); ({ const Value t241553 = element(c2_99176, 1.0); put(l_99162, Value(t241554), t241553); t241553; }); });
(void)({ double t241557 = ({ const double t241555 = num(j_99166->v); j_99166->v = Value((t241555 + 1.0)); t241555; }); ({ const Value t241556 = element(c2_99176, 2.0); put(l_99162, Value(t241557), t241556); t241556; }); });
(void)({ const Value t241559 = a2_99177; put(l_99162, Value(({ const double t241558 = num(j_99166->v); j_99166->v = Value((t241558 + 1.0)); t241558; })), t241559); t241559; });
}
}
return undefined;
}
// ahead 146292
Value w16916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_99542 = c[0]; Value FIN_99543 = c[1]; Value end_99544 = c[2]; 
(void)({ const bool t242366 = !!truthy(ve_99542); set(self, NM(2221), Value(t242366), SITE(154035)); t242366; });
if ((!truthy(get(self, NM(1750), SITE(154036))) || !truthy(ve_99542))) {
{
if (truthy(({ const Value t242370 = get(self, NM(1500), SITE(154037)); !truthy(t242370) ? t242370 : Value(!truthy(({ const Value t242369 = ve_99542; !truthy(t242369) ? t242369 : ({ const Value t242367 = get(self, NM(1500), SITE(154038)); ({ const Value t242368[] = {Value((1.0 / 60.0))}; invoke(t242367, NM(476), SITE(154039), t242368, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t242371 = self; invoke(t242371, NM(2429), SITE(154040), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1500), SITE(154041)))) {
{
if (!truthy(get(self, NM(2750), SITE(154042)))) {
(void)({ const Value t242382 = ({ const Value t242380 = ({ const Value t242372 = global(NM(3011), SITE(154043)); ({ const Value t242373[] = {listed({({ const Value t242374 = global(NM(3011), SITE(154044)); ({ const Value t242375[] = {G.ride_exports_4312}; invoke(t242374, NM(3012), SITE(154045), t242375, uint32_t(1)); }); }), ({ const Value t242376 = global(NM(3011), SITE(154046)); ({ const Value t242377[] = {G.meet_exports_3730}; invoke(t242376, NM(3012), SITE(154047), t242377, uint32_t(1)); }); }), ({ const Value t242378 = global(NM(3011), SITE(154048)); ({ const Value t242379[] = {G.crash_exports_4512}; invoke(t242378, NM(3012), SITE(154049), t242379, uint32_t(1)); }); })})}; invoke(t242372, NM(285), SITE(154050), t242373, uint32_t(1)); }); }); ({ const Value t242381[] = {Value(function(w16917, "", 1, {self}, 2)), Value(function(w16918, "", 1, {self}, 2))}; invoke(t242380, NM(1245), SITE(154051), t242381, uint32_t(2)); }); }); set(self, NM(2750), t242382, SITE(154052)); t242382; });
}
return null;
}
}
Value R4_99545 = get(self, NM(115), SITE(154053)); double s2_99546 = (Jround((num(get(ve_99542, NM(77), SITE(154054))) / 100.0)) * 100.0);
if (((((({ Value t242383 = get(R4_99545, NM(113), SITE(154055)); !equal(t242383, get(ve_99542, NM(1154), SITE(154056))); }) || !equal(get(R4_99545, NM(77), SITE(154057)), Value(s2_99546))) || !equal(get(R4_99545, NM(1655), SITE(154058)), FIN_99543)) || !equal(get(R4_99545, NM(75), SITE(154059)), end_99544)) || ({ Value t242384 = get(R4_99545, NM(936), SITE(154060)); !equal(t242384, get(ve_99542, NM(936), SITE(154061))); }))) {
{
(void)({ const Value t242385 = global(NM(50), SITE(154062)); ({ const Value t242386[] = {R4_99545, made(SHAPE(2290), {get(ve_99542, NM(1154), SITE(154063)), Value(s2_99546), FIN_99543, end_99544, get(ve_99542, NM(936), SITE(154064))})}; invoke(t242385, NM(443), SITE(154065), t242386, uint32_t(2)); }); });
Value w_99551 = ({ const Value t242390 = ({ const Value t242387 = self; ({ const Value t242388[] = {get(ve_99542, NM(1154), SITE(154066)), made(SHAPE(2291), {Value(s2_99546), FIN_99543, end_99544, ({ const Value t242389 = get(ve_99542, NM(936), SITE(154067)); truthy(t242389) ? t242389 : TX(2); })})}; invoke(t242387, NM(117), SITE(154068), t242388, uint32_t(2)); }); }); set(R4_99545, NM(144), t242390, SITE(154069)); t242390; });
(void)({ const Value t242391 = Value(function(w16919, "", 1, {ve_99542}, 2)); set(w_99551, NM(510), t242391, SITE(154070)); t242391; });
}
}
return get(self, NM(1500), SITE(154071));
}
// function 147325
Value w17028(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_99934 = c.fn->held_()[0];  Value inp_99963 = c[0]; 
Value k_99964 = get(get(inp_99963, NM(2418), SITE(155500)), NM(158), SITE(155501)); double g_99965 = ((equal(element(k_99964, 0.0), TX(1410)) && less(lengthOf(k_99964, SITE(155503)), Value(4.0), 0)) ? num(({ const Value t243849 = k_99964; ({ const Value t243850[] = {Value(1.0)}; invoke(t243849, NM(226), SITE(155502), t243850, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t243852 = ((g_99965 >= 0.0) ? ({ const Value t243851 = element(get(t_99934, NM(2369), SITE(155504)), g_99965); !t243851.none() ? t243851 : Value(1.0); }) : element(t_99934, k_99964)); set(inp_99963, NM(515), t243852, SITE(155505)); t243852; });
(void)({ const Value t243853 = Value(function(w17029, "", 0, {Value(g_99965), inp_99963, t_99934, k_99964, self}, 2)); set(inp_99963, NM(3640), t243853, SITE(155506)); t243853; });
return undefined;
}
// F6 148533
Value f17149(Value type_100325, double f3_100326, Value c2_100308) { 
Value b2_100327 = ({ const Value t245375 = c2_100308; invoke(t245375, NM(3720), SITE(156990), nullptr, uint32_t(0)); });
(void)({ const Value t245376 = type_100325; set(b2_100327, NM(114), t245376, SITE(156991)); t245376; });
(void)({ const double t245377 = f3_100326; set(get(b2_100327, NM(3721), SITE(156992)), NM(515), Value(t245377), SITE(156993)); t245377; });
return b2_100327;
}
// function 148884
Value w17294(const Call& c) { (void)c;     Value e_100524 = c[0]; 
return Value(({ double t246529 = ({ Value t246526 = ({ const Value t246524 = e_100524; ({ const Value t246525[] = {TX(222)}; invoke(t246524, NM(53), SITE(157688), t246525, uint32_t(1)); }); }); (num(t246526) * (equal(get(e_100524, NM(393), SITE(157689)), TX(2127)) ? 0.4 : 1.0)); }); (t246529 * num(({ const Value t246527 = e_100524; ({ const Value t246528[] = {Value((-4.0)), Value(1.0)}; invoke(t246527, NM(394), SITE(157690), t246528, uint32_t(2)); }); }))); }));
}
// function 148930
Value w17337(const Call& c) { (void)c;     Value e_100567 = c[0]; 
return Value(({ double t246895 = ({ double t246894 = ({ Value t246891 = ({ const Value t246889 = e_100567; ({ const Value t246890[] = {TX(1902), TX(1849), TX(228)}; invoke(t246889, NM(53), SITE(157838), t246890, uint32_t(3)); }); }); (num(t246891) * num(get(e_100567, NM(341), SITE(157839)))); }); (t246894 * num(({ const Value t246892 = e_100567; ({ const Value t246893[] = {Value(345.0), Value(55.0)}; invoke(t246892, NM(411), SITE(157840), t246893, uint32_t(2)); }); }))); }); (t246895 * double(less(get(e_100567, NM(197), SITE(157841)), Value(1800.0), 0))); }));
}
// near 149280
Value w17550(const Call& c) { (void)c;   const Value S37_100799 = c.fn->held_()[0];  Value r_100814 = c[0]; 
return Value((truthy(({ const Value t248300 = S37_100799; ({ const Value t248301[] = {r_100814}; invoke(t248300, NM(465), SITE(158640), t248301, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 150280
Value w17670(const Call& c) { (void)c;   const Value late3_101265 = c.fn->held_()[0];  Value k2_101281 = c[0]; 
return Value(!equal(k2_101281, element(late3_101265, 0.0)));
}
// function 151294
Value w17779(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101712 = c.fn->held_()[0]; const Value H6_101713 = c.fn->held_()[1];  Value c3_101721 = c[0]; 
return Value(!({ double t251495 = (num(t_101712) - num(element(H6_101713, get(c3_101721, NM(49), SITE(161719))))); (t251495 < G.EVENING_4784); }));
}
// ago 151432
double f17817(Value c2_101836, Value past_101817, double rare4_101818) { 
Value n4_101837 = ({ const Value t251805 = past_101817; ({ const Value t251806[] = {get(c2_101836, NM(49), SITE(161911))}; invoke(t251805, NM(372), SITE(161912), t251806, uint32_t(1)); }); });
return (less(n4_101837, Value(0.0), 0) ? 1000.0 : (num(n4_101837) * (truthy(get(c2_101836, NM(113), SITE(161913))) ? rare4_101818 : 1.0)));
}
Value w17817(const Call& c) { (void)c; const Value past_101817 = c.fn->held_()[0]; const double rare4_101818 = num(c.fn->held_()[1]); return Value(f17817(c[0], past_101817, rare4_101818)); }
// say 151459
Value w17826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_101851 = c[0]; Value what_101852 = restArgs(c, 1); 
if (truthy(({ const Value t251835 = ({ const Value t251830 = ({ const Value t251829 = ({ const bool t251828 = !truthy(get(self, NM(1942), SITE(161934))); !t251828 ? Value(t251828) : rank_101851; }); !truthy(t251829) ? t251829 : get(self, NM(1622), SITE(161935)); }); !truthy(t251830) ? t251830 : get(get(self, NM(194), SITE(161936)), NM(2343), SITE(161937)); }); !truthy(t251835) ? t251835 : Value(!truthy(({ Value t251832; t251832 = ({ const Value t251833 = self; const Value t251834 = get(t251833, NM(1474), SITE(161938)); if (t251834.none()) goto L251831; call(t251834, t251833, nullptr, uint32_t(0)); }); L251831: t251832; }))); }))) {
(void)({ const Value t251837 = listed({({ const Value t251836 = global(NM(1058), SITE(161939)); invoke(t251836, NM(966), SITE(161940), nullptr, uint32_t(0)); }), rank_101851, what_101852}); set(self, NM(1668), t251837, SITE(161941)); t251837; });
}
if (truthy(({ const bool t251842 = (!truthy(get(self, NM(1942), SITE(161942))) || !truthy(get(get(self, NM(194), SITE(161943)), NM(2343), SITE(161944)))); t251842 ? Value(t251842) : ({ Value t251839; t251839 = ({ const Value t251840 = self; const Value t251841 = get(t251840, NM(1474), SITE(161945)); if (t251841.none()) goto L251838; call(t251841, t251840, nullptr, uint32_t(0)); }); L251838: t251839; }); }))) {
return Value(false);
}
Value now4_101853 = ({ const Value t251843 = global(NM(1058), SITE(161946)); invoke(t251843, NM(966), SITE(161947), nullptr, uint32_t(0)); }); Value lone3_101854 = ({ const Value t251844 = what_101852; invoke(t251844, NM(667), SITE(161948), nullptr, uint32_t(0)); }); Value g_101855 = ({ const Value t251845 = lone3_101854; ({ const Value t251846[] = {Value(function(w17827, "", 1, {}, 2))}; invoke(t251845, NM(370), SITE(161949), t251846, uint32_t(1)); }); }); Value fig_101856 = ({ const Value t251847 = lone3_101854; ({ const Value t251848[] = {Value(function(w17828, "", 1, {}, 2))}; invoke(t251847, NM(370), SITE(161950), t251848, uint32_t(1)); }); });
if ((!truthy(g_101855) && !truthy(fig_101856))) {
return Value(false);
}
if (({ Value t251851 = ({ const Value t251849 = self; invoke(t251849, NM(1295), SITE(161951), nullptr, uint32_t(0)); }); less(t251851, element(({ Value t251850 = G.CHANCE_4776; element(t251850, get(get(self, NM(194), SITE(161952)), NM(2343), SITE(161953))); }), rank_101851), 1); })) {
return Value(false);
}
if (truthy(({ const bool t251856 = equal(rank_101851, Value(0.0)); !t251856 ? Value(t251856) : ({ const Value t251855 = ({ const Value t251852 = self; invoke(t251852, NM(950), SITE(161954), nullptr, uint32_t(0)); }); truthy(t251855) ? t251855 : Value(({ double t251854 = (num(now4_101853) - num(get(self, NM(2166), SITE(161955)))); (t251854 < (num(({ Value t251853 = G.REST3_4777; element(t251853, get(get(self, NM(194), SITE(161956)), NM(2343), SITE(161957))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t251857 = get(self, NM(663), SITE(161958)); !truthy(t251857) ? t251857 : Value(!truthy(get(get(self, NM(663), SITE(161959)), NM(119), SITE(161960)))); }))) {
{
Value i_101865 = ({ const Value t251858 = lone3_101854; ({ const Value t251859[] = {Value(function(w17829, "", 1, {self}, 2))}; invoke(t251858, NM(460), SITE(161961), t251859, uint32_t(1)); }); }); Value c2_101866 = ({ const bool t251862 = less(i_101865, Value(0.0), 3); !t251862 ? Value(t251862) : ({ const Value t251860 = self; ({ const Value t251861[] = {element(lone3_101854, i_101865)}; invoke(t251860, NM(3333), SITE(161962), t251861, uint32_t(1)); }); }); });
if (truthy(c2_101866)) {
{
(void)({ const Value t251863 = self; ({ const Value t251864[] = {listed({c2_101866}), Value(equal(rank_101851, Value(2.0))), get(get(self, NM(663), SITE(161963)), NM(49), SITE(161964))}; invoke(t251863, NM(919), SITE(161965), t251864, uint32_t(3)); }); });
(void)({ const Value t251865 = lone3_101854; ({ const Value t251866[] = {i_101865, Value(1.0)}; invoke(t251865, NM(333), SITE(161966), t251866, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone3_101854, 0.0))), TX(1805))) {
(void)({ const Value t251867 = lone3_101854; invoke(t251867, NM(257), SITE(161967), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone3_101854, SITE(161968)))) {
(void)({ const Value t251868 = self; ({ Arr* t251869 = array(2); t251869->push(Value(1.0)); spread(t251869, lone3_101854); const Value t251869r = invoke(t251868, NM(994), SITE(161969), t251869->a, uint32_t(t251869->n)); keep(t251869); t251869r; }); });
}
return Value(true);
}
}
}
}
Box* who4_101857 = box(({ const Value t251870 = self; ({ const Value t251871[] = {g_101855}; invoke(t251870, NM(3835), SITE(161970), t251871, uint32_t(1)); }); }));
if (!truthy(who4_101857->v)) {
return Value(false);
}
if (truthy(({ const Value t251874 = fig_101856; !truthy(t251874) ? t251874 : Value(!truthy(lengthOf(({ const Value t251872 = self; ({ const Value t251873[] = {who4_101857->v, fig_101856}; invoke(t251872, NM(105), SITE(161971), t251873, uint32_t(2)); }); }), SITE(161972)))); }))) {
(void)(who4_101857->v = ({ const Value t251879 = ({ const Value t251877 = ({ const Value t251875 = global(NM(50), SITE(161973)); ({ const Value t251876[] = {get(self, NM(966), SITE(161974))}; invoke(t251875, NM(458), SITE(161975), t251876, uint32_t(1)); }); }); ({ const Value t251878[] = {Value(function(w17830, "", 1, {fig_101856, self}, 2))}; invoke(t251877, NM(370), SITE(161976), t251878, uint32_t(1)); }); }); truthy(t251879) ? t251879 : who4_101857->v; }));
}
Value car3_101858 = ({ const Value t251880 = lone3_101854; ({ const Value t251881[] = {Value(function(w17831, "", 1, {}, 2))}; invoke(t251880, NM(52), SITE(161977), t251881, uint32_t(1)); }); });
Value N8_101859 = get(self, NM(966), SITE(161978));
if (truthy(({ const Value t251882 = car3_101858; ({ const Value t251883[] = {Value(function(w17832, "", 1, {N8_101859, Value(reinterpret_cast<uint64_t>(who4_101857), 0)}, 2))}; invoke(t251882, NM(55), SITE(161979), t251883, uint32_t(1)); }); }))) {
(void)(who4_101857->v = ({ const Value t251888 = ({ const Value t251886 = ({ const Value t251884 = global(NM(50), SITE(161980)); ({ const Value t251885[] = {N8_101859}; invoke(t251884, NM(458), SITE(161981), t251885, uint32_t(1)); }); }); ({ const Value t251887[] = {Value(function(w17833, "", 1, {car3_101858, N8_101859}, 2))}; invoke(t251886, NM(370), SITE(161982), t251887, uint32_t(1)); }); }); truthy(t251888) ? t251888 : who4_101857->v; }));
}
{ Value i_101873 = lengthOf(lone3_101854, SITE(161983));
for (; truthy(({ const double t251890 = num(i_101873); i_101873 = Value((t251890 - 1.0)); t251890; })); ) {
if (truthy(({ const Value t251894 = ({ const Value t251891 = regex(TX(14241), ""); ({ const Value t251892[] = {element(lone3_101854, i_101873)}; invoke(t251891, NM(225), SITE(161984), t251892, uint32_t(1)); }); }); !truthy(t251894) ? t251894 : Value(!truthy(({ Value t251893 = element(N8_101859, who4_101857->v); element(t251893, element(lone3_101854, i_101873)); }))); }))) {
{
Value k_101874 = (truthy(({ const Value t251900 = ({ const Value t251895 = regex(TX(14242), ""); ({ const Value t251896[] = {element(lone3_101854, (num(i_101873) - 1.0))}; invoke(t251895, NM(225), SITE(161985), t251896, uint32_t(1)); }); }); !truthy(t251900) ? t251900 : Value(!truthy(({ Value t251898; t251898 = ({ const Value t251899 = get(self, NM(663), SITE(161986)); if (t251899.none()) goto L251897; get(t251899, NM(119), SITE(161987)); }); L251897: t251898; }))); })) ? Value((num(i_101873) - 1.0)) : i_101873);
(void)({ const Value t251901 = lone3_101854; ({ const Value t251902[] = {k_101874, Value(((num(i_101873) - num(k_101874)) + 1.0))}; invoke(t251901, NM(333), SITE(161988), t251902, uint32_t(2)); }); });
}
}
} }
Value rec_101860 = ({ const Value t251903 = lone3_101854; ({ const Value t251904[] = {TX(3270)}; invoke(t251903, NM(292), SITE(161989), t251904, uint32_t(1)); }); }); Value swap3_101861 = ({ const Value t251908 = rec_101860; !truthy(t251908) ? t251908 : Value(({ Value t251907 = ({ const Value t251905 = self; invoke(t251905, NM(1295), SITE(161990), nullptr, uint32_t(0)); }); less(t251907, Value((0.4 * num(element(({ Value t251906 = G.CHANCE_4776; element(t251906, get(get(self, NM(194), SITE(161991)), NM(2343), SITE(161992))); }), 0.0)))), 0); })); });
if (truthy(swap3_101861)) {
(void)({ const Value t251909 = lone3_101854; ({ const Value t251910[] = {({ const Value t251911 = lone3_101854; ({ const Value t251912[] = {TX(3270)}; invoke(t251911, NM(372), SITE(161993), t251912, uint32_t(1)); }); }), Value(1.0)}; invoke(t251909, NM(333), SITE(161994), t251910, uint32_t(2)); }); });
}
Value l_101862 = ({ const Value t251915 = ({ const Value t251913 = lone3_101854; ({ const Value t251914[] = {Value(function(w17835, "", 1, {Value(reinterpret_cast<uint64_t>(who4_101857), 0), self}, 2))}; invoke(t251913, NM(490), SITE(161995), t251914, uint32_t(1)); }); }); ({ const Value t251916[] = {global(NM(519), SITE(161996))}; invoke(t251915, NM(52), SITE(161997), t251916, uint32_t(1)); }); });
if (!truthy(({ const Value t251917 = l_101862; ({ const Value t251918[] = {Value(function(w17836, "", 1, {}, 2))}; invoke(t251917, NM(55), SITE(161998), t251918, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t251919 = self; ({ const Value t251920[] = {l_101862, Value(equal(rank_101851, Value(2.0))), who4_101857->v}; invoke(t251919, NM(919), SITE(161999), t251920, uint32_t(3)); }); });
if (truthy(swap3_101861)) {
{
Value c2_101877 = ({ const bool t251925 = !truthy(({ const Value t251921 = self; ({ const Value t251922[] = {TX(3270)}; invoke(t251921, NM(3836), SITE(162000), t251922, uint32_t(1)); }); })); !t251925 ? Value(t251925) : ({ const Value t251923 = self; ({ const Value t251924[] = {who4_101857->v, TX(3270)}; invoke(t251923, NM(946), SITE(162001), t251924, uint32_t(2)); }); }); });
if (truthy(c2_101877)) {
(void)({ const Value t251926 = self; ({ const Value t251927[] = {listed({Value(0.2), c2_101877}), Value(false), who4_101857->v}; invoke(t251926, NM(919), SITE(162002), t251927, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_101860)) {
{
Value m3_101878 = ({ const Value t251928 = lone3_101854; ({ const Value t251929[] = {Value(function(w17837, "", 1, {}, 2))}; invoke(t251928, NM(370), SITE(162003), t251929, uint32_t(1)); }); });
if (truthy(m3_101878)) {
(void)({ const Value t251930 = self; ({ const Value t251931[] = {m3_101878, Value((0.4 * num(element(({ Value t251932 = G.CHANCE_4776; element(t251932, get(get(self, NM(194), SITE(162004)), NM(2343), SITE(162005))); }), 0.0))))}; invoke(t251930, NM(3836), SITE(162006), t251931, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// mood 152931
Value w17957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_102485 = get(get(self, NM(3595), SITE(163667)), NM(127), SITE(163668));
return made(SHAPE(2437), {Value((less(h4_102485, Value(5.5), 1) && less(h4_102485, Value(17.5), 0))), Value(less(({ const Value t253901 = ({ Value t253899; t253899 = ({ const Value t253900 = get(self, NM(145), SITE(163669)); if (t253900.none()) goto L253898; get(t253900, NM(129), SITE(163670)); }); L253898: t253899; }); !t253901.none() ? t253901 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(381), SITE(163671)), NM(900), SITE(163672)), Value(2.0), 3))});
}
// function 153329
Value w18026(const Call& c) { (void)c;     Value q2_102833 = c[0]; 
return lengthOf(get(q2_102833, NM(151), SITE(164398)), SITE(164399));
}
// function 154302
Value w18109(const Call& c) { (void)c;     Value l_103355 = c[0]; 
return get(l_103355, NM(64), SITE(165560));
}
// wide_ 155219
Value f18214(Value q3_103766, Value x_103608) { 
return ({ double t257604 = (truthy(element(q3_103766, 4.0)) ? 15.0 : 0.0); add(Value(t257604), get(({ const Value t257602 = x_103608; ({ const Value t257603[] = {element(q3_103766, 1.0)}; invoke(t257602, NM(26), SITE(167599), t257603, uint32_t(1)); }); }), NM(27), SITE(167600))); });
}
// run9 156193
Value f18307(Value y02_104201, Value y12_104202, Value l_104203, Value x_104192) { 
Value g_104204 = ({ const Value t258632 = x_104192; ({ const Value t258633[] = {Value(0.0), y02_104201, Value(0.0), y12_104202}; invoke(t258632, NM(280), SITE(168489), t258633, uint32_t(4)); }); });
for (Walk t258634(l_104203); t258634.next();) { const Value t258635 = listOf(t258634.now()); Value a2_104205 = element(t258635, 0.0); Value c2_104206 = element(t258635, 1.0);
(void)({ const Value t258636 = g_104204; ({ const Value t258637[] = {a2_104205, c2_104206}; invoke(t258636, NM(43), SITE(168490), t258637, uint32_t(2)); }); });
}
return g_104204;
}
// signed 157205
Value w18369(const Call& c) { (void)c;     Value x_104356 = c[0]; 
return Value(equal(get(get(x_104356, NM(232), SITE(168886)), NM(2057), SITE(168887)), TX(1282)));
}
// none 157380
Value w18422(const Call& c) { (void)c;      
return TX(14749);
}
// tease 157627
Value w18498(const Call& c) { (void)c;      
return TX(15055);
}
// log 157986
Value w18596(const Call& c) { (void)c;     Value x_104581 = c[0]; Value k_104582 = c[1]; 
return (equal(k_104582, TX(3002)) ? TX(15481) : (equal(k_104582, TX(2528)) ? TX(15482) : TX(15483)));
}
// function 158076
Value w18626(const Call& c) { (void)c;     Value x_104597 = c[0]; 
return get(get(x_104597, NM(196), SITE(169207)), NM(2068), SITE(169208));
}
// has7 158631
Value w18707(const Call& c) { (void)c;     Value car3_104731 = c[0]; Value f3_104732 = c[1]; 
return ({ const Value t259450 = get(car3_104731, NM(1976), SITE(169338)); ({ const Value t259451[] = {Value(function(w18708, "", 1, {f3_104732}, 2))}; invoke(t259450, NM(55), SITE(169339), t259451, uint32_t(1)); }); });
}
// shortK 158695
Value w18727(const Call& c) { Globals& G = *now_; (void)c;     Value i_104775 = c[0]; 
return Value((truthy(element(G.T4_4957, i_104775)) ? (1.0 - ({ double t259526 = ({ double t259525 = G.SHORT4_5043; (t259525 / (num(element(get(element(G.T4_4957, i_104775), NM(1923), SITE(169402)), 2.0)) / 3.6)); }); (t259526 / num(element(get(element(G.T4_4957, i_104775), NM(1922), SITE(169403)), 2.0))); })) : 1.0));
}
// function 158727
Value w18748(const Call& c) { (void)c;   const Value id_104821 = c.fn->held_()[0];  Value c2_104822 = c[0]; 
return Value(({ Value t259608 = get(c2_104822, NM(49), SITE(169462)); equal(t259608, Value(num(id_104821))); }));
}
// text 159278
Value w18870(const Call& c) { Globals& G = *now_; (void)c;     Value r_104981 = c[0]; 
return glue({TX(15609), ({ const Value t259908[] = {({ const Value t259909[] = {r_104981}; call(G.he_5013, undefined, t259909, uint32_t(1)); })}; call(G.cap3_5015, undefined, t259908, uint32_t(1)); }), TX(15610)});
}
// evening 159401
Value w18915(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105017 = c[0]; Value t259972 = c[1]; if (t259972.undef()) t259972 = Value(1.0); Value n3_105018 = t259972; 
(void)({ const Value t259973[] = {Value(less(get(s2_105017, NM(2021), SITE(169742)), n3_105018, 3)), TX(2970)}; call(G.need2_5128, undefined, t259973, uint32_t(2)); });
(void)({ const Value t259974 = s2_105017; const Value t259976 = get(t259974, NM(2021), SITE(169743)); const double t259977 = (num(t259976) - num(n3_105018)); set(t259974, NM(2021), Value(t259977), SITE(169744)); t259977; });
(void)({ const Value t259978 = G.TALE_5208; ({ const Value t259979[] = {s2_105017}; invoke(t259978, NM(2032), SITE(169745), t259979, uint32_t(1)); }); });
return undefined;
}
// function 159919
Value w18985(const Call& c) { (void)c;   const Value c2_105225 = c.fn->held_()[0];  Value g_105229 = c[0]; 
return Value(({ Value t260980 = get(g_105229, NM(957), SITE(170464)); !equal(t260980, get(c2_105225, NM(49), SITE(170465))); }));
}
// finalNote 160207
Value w19019(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105313 = c[0]; Value f3_105314 = c[1]; Value who4_105315 = c[2]; 
Value k_105316 = ({ Value t261186 = G.CARS4_4952; element(t261186, get(c2_105313, NM(135), SITE(170650))); }); Value best2_105317 = (less(get(k_105316, NM(657), SITE(170652)), Value(0.02), 1) ? get(k_105316, NM(1986), SITE(170651)) : Value(1.0));
if (truthy(get(c2_105313, NM(1987), SITE(170653)))) {
return (!equal(best2_105317, f3_105314) ? TX(15849) : (equal(f3_105314, Value(1.0)) ? TX(15850) : glue({TX(15851), ({ const Value t261187[] = {get(k_105316, NM(657), SITE(170654))}; call(G.sec5_4943, undefined, t261187, uint32_t(1)); }), TX(3293)})));
}
return (equal(who4_105315, TX(2925)) ? element(made(SHAPE(2541), {TX(15852), TX(15853), TX(15854)}), f3_105314) : element(made(SHAPE(2541), {glue({TX(15855), ({ const Value t261188[] = {get(c2_105313, NM(135), SITE(170655)), (equal(({ const Value t261189[] = {get(c2_105313, NM(135), SITE(170656))}; call(G.bodyOf_91, undefined, t261189, uint32_t(1)); }), Value(12.0)) ? TX(15856) : TX(15857)), TX(15858)}; call(G.by2_4969, undefined, t261188, uint32_t(3)); }), TX(15859)}), TX(15860), TX(15861)}), f3_105314));
}
// week 161352
Value w19095(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105469 = c[0]; 
Value g_105470 = Value(array()); Value ev_105471 = f5380(s2_105469); Value show4_105472 = ({ const Value t261495 = ({ const Value t261493 = ev_105471; ({ const Value t261494[] = {Value(function(w19096, "", 1, {s2_105469}, 2))}; invoke(t261493, NM(16), SITE(170959), t261494, uint32_t(1)); }); }); ({ const Value t261496[] = {Value(function(w19097, "", 1, {}, 2))}; invoke(t261495, NM(52), SITE(170960), t261496, uint32_t(1)); }); }); Value refs_105473 = ({ const Value t261497[] = {s2_105469}; call(G.refsOf_5193, undefined, t261497, uint32_t(1)); }); Value fits3_105474 = Value(function(w19098, "fits3", 1, {refs_105473, s2_105469}, 2));
if (truthy(get(s2_105469, NM(798), SITE(170961)))) {
(void)({ const Value t261498 = g_105470; ({ const Value t261499[] = {made(SHAPE(749), {get(get(s2_105469, NM(798), SITE(170962)), NM(2002), SITE(170963)), get(get(s2_105469, NM(798), SITE(170964)), NM(37), SITE(170965)), listed({({ const Value t261500[] = {element(get(get(s2_105469, NM(798), SITE(170966)), NM(120), SITE(170967)), 0.0), listed({TX(921), Value(1.0)}), ({ Obj* t261501 = object(3); copyInto(t261501, (less(({ const Value t261504[] = {s2_105469}; call(G.sitPay_5119, undefined, t261504, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2550), {Value((-num(({ const Value t261502[] = {s2_105469}; call(G.sitPay_5119, undefined, t261502, uint32_t(1)); }))))}) : made(SHAPE(2543), {({ const Value t261503[] = {s2_105469}; call(G.sitPay_5119, undefined, t261503, uint32_t(1)); })}))); t261501->put(NM(495), element(get(get(s2_105469, NM(798), SITE(170968)), NM(120), SITE(170969)), 1.0)); t261501->put(NM(879), ((equal(get(get(s2_105469, NM(798), SITE(170998)), NM(158), SITE(170999)), TX(2814)) && ({ Value t261516 = get(s2_105469, NM(1950), SITE(171000)); less(t261516, Value((-num(({ const Value t261515[] = {s2_105469}; call(G.sitPay_5119, undefined, t261515, uint32_t(1)); })))), 0); })) ? TX(3245) : (truthy(({ const bool t261514 = equal(get(get(s2_105469, NM(798), SITE(170995)), NM(158), SITE(170996)), TX(15746)); !t261514 ? Value(t261514) : get(s2_105469, NM(2089), SITE(170997)); })) ? TX(3338) : (truthy(({ const Value t261513 = ({ const Value t261511 = listed({TX(4669), TX(1000), TX(8599), TX(15771), TX(2432), TX(1002)}); ({ const Value t261512[] = {get(get(s2_105469, NM(798), SITE(170991)), NM(158), SITE(170992))}; invoke(t261511, NM(292), SITE(170993), t261512, uint32_t(1)); }); }); !truthy(t261513) ? t261513 : Value(!truthy(get(s2_105469, NM(2021), SITE(170994)))); })) ? TX(2970) : ((((((equal(get(get(s2_105469, NM(798), SITE(170976)), NM(158), SITE(170977)), TX(3086)) && less(get(s2_105469, NM(1950), SITE(170978)), Value(5.0), 0)) || (equal(get(get(s2_105469, NM(798), SITE(170979)), NM(158), SITE(170980)), TX(55)) && less(get(s2_105469, NM(1950), SITE(170981)), Value(120.0), 0))) || (equal(get(get(s2_105469, NM(798), SITE(170982)), NM(158), SITE(170983)), TX(554)) && less(get(s2_105469, NM(1950), SITE(170984)), Value(60.0), 0))) || (equal(get(get(s2_105469, NM(798), SITE(170985)), NM(158), SITE(170986)), TX(693)) && less(get(s2_105469, NM(1950), SITE(170987)), Value(90.0), 0))) || (equal(get(get(s2_105469, NM(798), SITE(170988)), NM(158), SITE(170989)), TX(2840)) && less(get(s2_105469, NM(1950), SITE(170990)), Value(400.0), 0))) ? TX(3245) : (truthy(({ const Value t261510 = ({ const Value t261506 = ({ Value t261505 = G.SITS2_5121; element(t261505, get(get(s2_105469, NM(798), SITE(170970)), NM(158), SITE(170971))); }); ({ const Value t261507[] = {s2_105469}; invoke(t261506, NM(1241), SITE(170972), t261507, uint32_t(1)); }); }); truthy(t261510) ? t261510 : ({ const Value t261508 = listed({TX(661), TX(15746), TX(15747)}); ({ const Value t261509[] = {get(get(s2_105469, NM(798), SITE(170973)), NM(158), SITE(170974))}; invoke(t261508, NM(292), SITE(170975), t261509, uint32_t(1)); }); }); })) ? TX(2) : TX(15748))))))); Value{t261501}; })}; call(G.ch_5198, undefined, t261500, uint32_t(3)); }), ({ const Value t261517[] = {element(get(get(s2_105469, NM(798), SITE(171001)), NM(121), SITE(171002)), 0.0), listed({TX(921), Value(0.0)}), made(SHAPE(751), {element(get(get(s2_105469, NM(798), SITE(171003)), NM(121), SITE(171004)), 1.0)})}; call(G.ch_5198, undefined, t261517, uint32_t(3)); })})})}; invoke(t261498, NM(2), SITE(171005), t261499, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_105469, NM(1991), SITE(171006)), SITE(171007)))) {
(void)({ const Value t261518 = g_105470; ({ const Value t261519[] = {made(SHAPE(749), {glue({TX(15918), ({ const Value t261520[] = {({ Value t261522; t261522 = ({ const Value t261523 = element(get(s2_105469, NM(1417), SITE(171008)), 0.0); if (t261523.none()) goto L261521; get(t261523, NM(135), SITE(171009)); }); L261521: t261522; })}; call(G.ride5_4967, undefined, t261520, uint32_t(1)); })}), TX(15919), ({ Arr* t261524 = array(2); spread(t261524, ({ const Value t261525 = get(s2_105469, NM(1991), SITE(171010)); ({ const Value t261526[] = {Value(function(w19100, "", 2, {s2_105469}, 2))}; invoke(t261525, NM(16), SITE(171011), t261526, uint32_t(1)); }); })); t261524->push(({ const Value t261527[] = {TX(15920), listed({TX(15921)})}; call(G.ch_5198, undefined, t261527, uint32_t(2)); })); Value{t261524}; })})}; invoke(t261518, NM(2), SITE(171012), t261519, uint32_t(1)); }); });
}
for (Walk t261528(listed({TX(3007), TX(3006)})); t261528.next();) { Value day17_105482 = t261528.now();
{
Value l_105483 = ({ const Value t261529 = show4_105472; ({ const Value t261530[] = {Value(function(w19101, "", 1, {day17_105482}, 2))}; invoke(t261529, NM(52), SITE(171013), t261530, uint32_t(1)); }); }); Value ok2_105484 = ({ const Value t261531 = l_105483; ({ const Value t261532[] = {fits3_105474}; invoke(t261531, NM(52), SITE(171014), t261532, uint32_t(1)); }); }); double rest5_105485 = ({ Value t261533 = lengthOf(l_105483, SITE(171015)); (num(t261533) - num(lengthOf(ok2_105484, SITE(171016)))); });
if (truthy(lengthOf(l_105483, SITE(171017)))) {
(void)({ const Value t261534 = g_105470; ({ const Value t261535[] = {made(SHAPE(749), {day17_105482, (truthy(lengthOf(ok2_105484, SITE(171019))) ? (truthy(({ const double t261536 = rest5_105485; !truthy(t261536) ? Value(t261536) : Value(equal(day17_105482, TX(3006))); })) ? glue({Value(rest5_105485), TX(15922)}) : TX(2)) : (truthy(lengthOf(refs_105473, SITE(171018))) ? TX(15923) : TX(15924))), ({ const Value t261537 = ok2_105484; ({ const Value t261538[] = {Value(function(w19102, "", 1, {s2_105469, refs_105473}, 2))}; invoke(t261537, NM(16), SITE(171020), t261538, uint32_t(1)); }); })})}; invoke(t261534, NM(2), SITE(171021), t261535, uint32_t(1)); }); });
} else {
(void)({ const Value t261539 = g_105470; ({ const Value t261540[] = {made(SHAPE(749), {day17_105482, TX(15925), Value(array())})}; invoke(t261539, NM(2), SITE(171022), t261540, uint32_t(1)); }); });
}
}
}
(void)({ const Value t261541 = g_105470; ({ const Value t261542[] = {made(SHAPE(749), {TX(2895), glue({get(s2_105469, NM(2021), SITE(171023)), TX(15814)}), ({ Arr* t261543 = array(5); t261543->push(({ const Value t261544[] = {TX(15926), listed({TX(4930)}), made(SHAPE(2551), {({ const Value t261545[] = {s2_105469}; call(G.shiftPay_5054, undefined, t261545, uint32_t(1)); }), add((truthy(get(s2_105469, NM(2089), SITE(171024))) ? TX(2) : TX(15927)), TX(15928)), Value(1.0), (less(get(s2_105469, NM(2087), SITE(171025)), Value(3.0), 3) ? TX(15929) : TX(2))})}; call(G.ch_5198, undefined, t261544, uint32_t(3)); })); spread(t261543, ({ const Value t261548 = ({ const Value t261546 = get(s2_105469, NM(1417), SITE(171026)); ({ const Value t261547[] = {Value(function(w19106, "", 1, {}, 2))}; invoke(t261546, NM(52), SITE(171027), t261547, uint32_t(1)); }); }); ({ const Value t261549[] = {Value(function(w19107, "", 1, {}, 2))}; invoke(t261548, NM(16), SITE(171028), t261549, uint32_t(1)); }); })); spread(t261543, ({ const Value t261552 = ({ const Value t261550 = get(s2_105469, NM(1417), SITE(171029)); ({ const Value t261551[] = {Value(function(w19108, "", 1, {s2_105469}, 2))}; invoke(t261550, NM(52), SITE(171030), t261551, uint32_t(1)); }); }); ({ const Value t261553[] = {Value(function(w19109, "", 1, {}, 2))}; invoke(t261552, NM(16), SITE(171031), t261553, uint32_t(1)); }); })); spread(t261543, ({ const Value t261556 = ({ const Value t261554 = get(s2_105469, NM(1417), SITE(171032)); ({ const Value t261555[] = {Value(function(w19110, "", 1, {s2_105469}, 2))}; invoke(t261554, NM(52), SITE(171033), t261555, uint32_t(1)); }); }); ({ const Value t261557[] = {Value(function(w19111, "", 1, {}, 2))}; invoke(t261556, NM(16), SITE(171034), t261557, uint32_t(1)); }); })); spread(t261543, (truthy(({ const Value t261572 = lengthOf(get(s2_105469, NM(428), SITE(171053)), SITE(171054)); truthy(t261572) ? t261572 : ({ const Value t261570 = get(s2_105469, NM(1417), SITE(171055)); ({ const Value t261571[] = {Value(function(w19112, "", 1, {}, 2))}; invoke(t261570, NM(55), SITE(171056), t261571, uint32_t(1)); }); }); })) ? listed({({ const Value t261558[] = {(truthy(lengthOf(get(s2_105469, NM(428), SITE(171036)), SITE(171037))) ? ({ const Value t261559[] = {element(get(s2_105469, NM(428), SITE(171035)), 0.0)}; call(G.jobName_5102, undefined, t261559, uint32_t(1)); }) : TX(15930)), listed({TX(2832)}), ({ Obj* t261560 = object(4); copyInto(t261560, (truthy(lengthOf(get(s2_105469, NM(428), SITE(171040)), SITE(171041))) ? made(SHAPE(2543), {get(element(get(s2_105469, NM(428), SITE(171038)), 0.0), NM(888), SITE(171039))}) : Value(object()))); t261560->put(NM(495), (less(lengthOf(get(s2_105469, NM(428), SITE(171050)), SITE(171051)), Value(1.0), 1) ? glue({TX(15931), ({ const Value t261561[] = {({ const Value t261562[] = {element(get(s2_105469, NM(428), SITE(171042)), 1.0)}; call(G.jobName_5102, undefined, t261562, uint32_t(1)); })}; call(G.low6_5016, undefined, t261561, uint32_t(1)); }), TX(2726), ({ const Value t261563[] = {get(element(get(s2_105469, NM(428), SITE(171043)), 1.0), NM(888), SITE(171044))}; call(G.money_4941, undefined, t261563, uint32_t(1)); }), TX(2846)}) : (truthy(lengthOf(get(s2_105469, NM(428), SITE(171048)), SITE(171049))) ? TX(15932) : glue({TX(15933), ({ const Value t261564[] = {({ Value t261566; t261566 = ({ const Value t261569 = ({ const Value t261567 = get(s2_105469, NM(1417), SITE(171045)); ({ const Value t261568[] = {Value(function(w19113, "", 1, {}, 2))}; invoke(t261567, NM(370), SITE(171046), t261568, uint32_t(1)); }); }); if (t261569.none()) goto L261565; get(t261569, NM(135), SITE(171047)); }); L261565: t261566; })}; call(G.ride5_4967, undefined, t261564, uint32_t(1)); }), TX(2846)})))); t261560->put(NM(2021), Value(1.0)); t261560->put(NM(879), (truthy(get(s2_105469, NM(2021), SITE(171052))) ? TX(2) : TX(2970))); Value{t261560}; })}; call(G.go_5199, undefined, t261558, uint32_t(3)); })}) : Value(array()))); Value{t261543}; })})}; invoke(t261541, NM(2), SITE(171057), t261542, uint32_t(1)); }); });
for (Walk t261573(get(s2_105469, NM(1992), SITE(171058))); t261573.next();) { Value p_105499 = t261573.now();
(void)({ const Value t261574 = g_105470; ({ const Value t261575[] = {made(SHAPE(749), {({ const Value t261576[] = {get(p_105499, NM(1531), SITE(171059))}; call(G.cap3_5015, undefined, t261576, uint32_t(1)); }), glue({get(p_105499, NM(37), SITE(171060)), TX(2807), get(p_105499, NM(966), SITE(171061)), TX(2789), get(p_105499, NM(1395), SITE(171062)), TX(15934), get(p_105499, NM(894), SITE(171063)), TX(2807), ({ const Value t261577[] = {Value(({ Value t261578 = get(p_105499, NM(888), SITE(171064)); (num(t261578) - num(get(p_105499, NM(665), SITE(171065)))); }))}; call(G.money_4941, undefined, t261577, uint32_t(1)); }), TX(2846)}), Value(array())})}; invoke(t261574, NM(2), SITE(171066), t261575, uint32_t(1)); }); });
}
(void)({ const Value t261579 = g_105470; ({ const Value t261580[] = {made(SHAPE(746), {TX(2), listed({({ const Value t261581[] = {(({ Value t261582 = get(s2_105469, NM(1965), SITE(171067)); less(t261582, Value(G.WEEKS_4935), 3); }) ? TX(3672) : TX(3673)), listed({TX(2937)}), ({ Obj* t261583 = object(3); t261583->put(NM(495), ({ const Value t261589 = ({ const Value t261587 = listed({(!truthy(get(s2_105469, NM(2089), SITE(171068))) ? TX(15935) : TX(2)), ({ const Value t261585 = ({ const Value t261584[] = {s2_105469}; call(G.weekText_5141, undefined, t261584, uint32_t(1)); }); ({ const Value t261586[] = {TX(2726)}; invoke(t261585, NM(17), SITE(171069), t261586, uint32_t(1)); }); })}); ({ const Value t261588[] = {global(NM(519), SITE(171070))}; invoke(t261587, NM(52), SITE(171071), t261588, uint32_t(1)); }); }); ({ const Value t261590[] = {TX(220)}; invoke(t261589, NM(17), SITE(171072), t261590, uint32_t(1)); }); })); t261583->put(NM(2025), Value(true)); copyInto(t261583, ({ const Value t261591[] = {({ const Value t261592[] = {({ const Value t261594 = ({ const Value t261593[] = {s2_105469}; call(G.weekSum_5140, undefined, t261593, uint32_t(1)); }); ({ const Value t261595[] = {Value(function(w19114, "", 1, {}, 2))}; invoke(t261594, NM(16), SITE(171073), t261595, uint32_t(1)); }); })}; call(G.sum3_4940, undefined, t261592, uint32_t(1)); })}; call(G.net3_5142, undefined, t261591, uint32_t(1)); })); Value{t261583}; })}; call(G.ch_5198, undefined, t261581, uint32_t(3)); })})})}; invoke(t261579, NM(2), SITE(171074), t261580, uint32_t(1)); }); });
return made(SHAPE(2552), {TX(2937), ({ const Value t261596[] = {get(s2_105469, NM(2110), SITE(171075))}; call(G.movesText_5021, undefined, t261596, uint32_t(1)); }), glue({TX(3642), get(s2_105469, NM(411), SITE(171076)), TX(15883), get(s2_105469, NM(1965), SITE(171077)), TX(2789), Value(G.WEEKS_4935)}), ({ const Value t261602 = ({ Value t261598; t261598 = ({ const Value t261601 = ({ const Value t261599 = get(s2_105469, NM(2099), SITE(171078)); ({ const Value t261600[] = {Value((-1.0))}; invoke(t261599, NM(53), SITE(171079), t261600, uint32_t(1)); }); }); if (t261601.none()) goto L261597; get(t261601, NM(147), SITE(171080)); }); L261597: t261598; }); truthy(t261602) ? t261602 : TX(2); }), g_105470, G.SCREENS_5201});
}
// event 161369
Value w19115(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105501 = c[0]; Value key7_105502 = c[1]; 
Value q2_105503 = f5378(s2_105501, key7_105502);
if (!truthy(q2_105503)) {
return ({ const Value t261644 = G.V3_5206; ({ const Value t261645[] = {s2_105501}; invoke(t261644, NM(1965), SITE(171140), t261645, uint32_t(1)); }); });
}
Value refs_105504 = ({ const Value t261646[] = {s2_105501}; call(G.refsOf_5193, undefined, t261646, uint32_t(1)); }); Value g_105505 = Value(array());
if (truthy(get(q2_105503, NM(937), SITE(171141)))) {
(void)({ const Value t261647 = g_105505; ({ const Value t261648[] = {made(SHAPE(2557), {get(q2_105503, NM(937), SITE(171142)), TX(2), listed({({ const Value t261649[] = {glue({TX(15947), ({ const Value t261650[] = {get(q2_105503, NM(937), SITE(171143))}; call(G.carName_4958, undefined, t261650, uint32_t(1)); })}), listed({TX(15948), key7_105502, TX(3359)}), made(SHAPE(2558), {TX(15949), Value(true)})}; call(G.ch_5198, undefined, t261649, uint32_t(3)); })})})}; invoke(t261647, NM(2), SITE(171144), t261648, uint32_t(1)); }); });
}
if (truthy(get(q2_105503, NM(251), SITE(171145)))) {
{
Value r_105506 = ({ Value t261651 = G.RIVALS_5005; element(t261651, get(get(q2_105503, NM(251), SITE(171146)), NM(1808), SITE(171147))); }); Value m3_105507 = ({ Value t261652 = get(s2_105501, NM(2014), SITE(171148)); element(t261652, get(get(q2_105503, NM(251), SITE(171149)), NM(1808), SITE(171150))); }); double k_105508 = num(element(({ const Value t261653 = key7_105502; ({ const Value t261654[] = {TX(119)}; invoke(t261653, NM(20), SITE(171151), t261654, uint32_t(1)); }); }), 1.0));
(void)({ const Value t261655 = g_105505; ({ const Value t261656[] = {made(SHAPE(2559), {get(r_105506, NM(140), SITE(171152)), glue({get(r_105506, NM(140), SITE(171153)), TX(2726), ({ const Value t261657[] = {get(r_105506, NM(135), SITE(171154))}; call(G.carName_4958, undefined, t261657, uint32_t(1)); })}), glue({get(r_105506, NM(48), SITE(171155)), TX(15950), ({ const Value t261658[] = {r_105506}; call(G.his_5014, undefined, t261658, uint32_t(1)); }), TX(220), ({ const Value t261659[] = {get(r_105506, NM(135), SITE(171156))}; call(G.ride5_4967, undefined, t261659, uint32_t(1)); }), TX(15801), ({ const Value t261660[] = {get(get(q2_105503, NM(251), SITE(171157)), NM(2151), SITE(171158))}; call(G.sec5_4943, undefined, t261660, uint32_t(1)); }), TX(15951), (truthy(get(m3_105507, NM(1154), SITE(171168))) ? glue({TX(15952), ({ const Value t261661[] = {(({ Value t261667 = get(m3_105507, NM(1154), SITE(171165)); less(t261667, Value((num(element(get(({ Value t261666 = G.T4_4957; element(t261666, get(r_105506, NM(135), SITE(171166))); }), NM(1922), SITE(171167)), 0.0)) * 1.3)), 1); }) ? Value(({ double t261665 = ({ Value t261663 = get(m3_105507, NM(1154), SITE(171159)); (num(t261663) * num(element(get(({ Value t261662 = G.T4_4957; element(t261662, get(r_105506, NM(135), SITE(171160))); }), NM(1922), SITE(171161)), 0.0))); }); (t261665 / num(element(get(({ Value t261664 = G.T4_4957; element(t261664, get(r_105506, NM(135), SITE(171162))); }), NM(1922), SITE(171163)), 2.0))); })) : get(m3_105507, NM(1154), SITE(171164)))}; call(G.sec5_4943, undefined, t261661, uint32_t(1)); }), TX(2846)}) : TX(2)), TX(220), (truthy(({ Value t261668 = get(m3_105507, NM(4), SITE(171172)); add(t261668, get(m3_105507, NM(198), SITE(171173))); })) ? glue({TX(15953), get(m3_105507, NM(198), SITE(171169)), TX(2726), (equal(get(r_105506, NM(3964), SITE(171170)), TX(1400)) ? TX(15544) : TX(15545)), TX(220), get(m3_105507, NM(4), SITE(171171)), TX(2846)}) : TX(15954)), (truthy(get(m3_105507, NM(2108), SITE(171177))) ? add(({ Value t261674 = add(add(TX(220), ({ const Value t261669[] = {({ const Value t261670[] = {r_105506}; call(G.he_5013, undefined, t261670, uint32_t(1)); })}; call(G.cap3_5015, undefined, t261669, uint32_t(1)); })), TX(15955)); add(t261674, ({ const Value t261671[] = {Value(({ Value t261673 = element(get(({ Value t261672 = G.T4_4957; element(t261672, get(r_105506, NM(135), SITE(171174))); }), NM(1922), SITE(171175)), 0.0); (num(t261673) * num(get(r_105506, NM(879), SITE(171176)))); }))}; call(G.sec5_4943, undefined, t261671, uint32_t(1)); })); }), TX(2846)) : TX(2)), (truthy(get(get(q2_105503, NM(251), SITE(171180)), NM(1213), SITE(171181))) ? add(add(TX(15956), get(get(q2_105503, NM(251), SITE(171178)), NM(1213), SITE(171179))), TX(15957)) : TX(2))}), get(r_105506, NM(135), SITE(171182)), ({ Arr* t261675 = array(3); t261675->push(({ const Value t261676[] = {TX(15958), listed({TX(14479), Value(k_105508), TX(2795)}), made(SHAPE(759), {TX(15959), (less(get(get(q2_105503, NM(251), SITE(171183)), NM(2027), SITE(171184)), Value(2.0), 3) ? TX(15960) : TX(2))})}; call(G.ch_5198, undefined, t261676, uint32_t(3)); })); spread(t261675, (truthy(get(get(q2_105503, NM(251), SITE(171190)), NM(835), SITE(171191))) ? Value(array()) : listed({({ const Value t261677[] = {TX(15961), listed({TX(14479), Value(k_105508), TX(15962)}), made(SHAPE(828), {(less(get(get(q2_105503, NM(251), SITE(171188)), NM(2027), SITE(171189)), Value(2.0), 3) ? TX(15960) : (({ double t261678 = (num(get(get(q2_105503, NM(251), SITE(171185)), NM(2130), SITE(171186))) * 2.0); less(Value(t261678), get(m3_105507, NM(2082), SITE(171187)), 1); }) ? TX(15824) : TX(2)))})}; call(G.ch_5198, undefined, t261677, uint32_t(3)); })}))); t261675->push(({ const Value t261679[] = {TX(15963), listed({TX(2828), Value(k_105508)})}; call(G.ch_5198, undefined, t261679, uint32_t(2)); })); Value{t261675}; })})}; invoke(t261655, NM(2), SITE(171192), t261656, uint32_t(1)); }); });
}
}
for (Walk t261680((truthy(get(q2_105503, NM(937), SITE(171193))) ? Value(array()) : refs_105504)); t261680.next();) { Value ref_105509 = t261680.now();
{
Value m3_105510 = f5386(s2_105501, key7_105502, ref_105509);
if (truthy(({ const bool t261683 = !truthy(get(m3_105510, NM(957), SITE(171194))); t261683 ? Value(t261683) : ({ const Value t261681 = regex(TX(15964), ""); ({ const Value t261682[] = {get(m3_105510, NM(879), SITE(171195))}; invoke(t261681, NM(225), SITE(171196), t261682, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_105511 = get(m3_105510, NM(957), SITE(171197)); bool own__105512 = (!truthy(get(c2_105511, NM(2015), SITE(171198))) && !truthy(get(m3_105510, NM(1909), SITE(171199)))); Value txt_105513 = glue({(truthy(get(m3_105510, NM(1909), SITE(171205))) ? glue({get(({ Value t261684 = G.RIVALS_5005; element(t261684, get(get(m3_105510, NM(1909), SITE(171200)), NM(1808), SITE(171201))); }), NM(140), SITE(171202)), TX(15965), ({ const Value t261685[] = {get(get(m3_105510, NM(1909), SITE(171203)), NM(2091), SITE(171204))}; call(G.money_4941, undefined, t261685, uint32_t(1)); }), TX(15966)}) : TX(2)), (equal(get(q2_105503, NM(56), SITE(171207)), TX(3270)) ? ({ const Value t261686[] = {s2_105501, c2_105511, get(q2_105503, NM(1360), SITE(171206))}; call(G.hopeOf_5191, undefined, t261686, uint32_t(3)); }) : TX(2)), TX(15967), ({ const Value t261687[] = {({ const Value t261688[] = {c2_105511, get(q2_105503, NM(1360), SITE(171208)), get(q2_105503, NM(381), SITE(171209))}; call(G.expected_5049, undefined, t261688, uint32_t(3)); })}; call(G.sec5_4943, undefined, t261687, uint32_t(1)); }), TX(2729), ({ Value t261690 = made(SHAPE(2560), {TX(2), TX(15968), TX(15969), TX(15970)}); element(t261690, ({ const Value t261689[] = {c2_105511, get(q2_105503, NM(1360), SITE(171210)), get(q2_105503, NM(381), SITE(171211))}; call(G.basis_5051, undefined, t261689, uint32_t(3)); })); }), TX(15971), ({ const Value t261691[] = {get(c2_105511, NM(1901), SITE(171212))}; call(G.cond_5197, undefined, t261691, uint32_t(1)); }), TX(2726), ({ const Value t261693 = ({ const Value t261692[] = {get(c2_105511, NM(135), SITE(171213)), get(get(c2_105511, NM(1745), SITE(171214)), NM(56), SITE(171215))}; call(G.tyreName_4972, undefined, t261692, uint32_t(2)); }); invoke(t261693, NM(2043), SITE(171216), nullptr, uint32_t(0)); }), TX(15972), Value(Jround(num(get(get(c2_105511, NM(1745), SITE(171217)), NM(12), SITE(171218))))), TX(15973), (truthy(({ const Value t261695 = get(q2_105503, NM(251), SITE(171223)); !truthy(t261695) ? t261695 : get(get(q2_105503, NM(251), SITE(171224)), NM(959), SITE(171225)); })) ? glue({TX(220), (less(get(get(q2_105503, NM(251), SITE(171219)), NM(959), SITE(171220)), Value(0.0), 1) ? TX(15974) : TX(15975)), TX(220), ({ const Value t261694[] = {Value(std::fabs(num(get(get(q2_105503, NM(251), SITE(171221)), NM(959), SITE(171222)))))}; call(G.sec5_4943, undefined, t261694, uint32_t(1)); }), TX(3293)}) : TX(2))}); Value ch__105514 = Value(array());
Value fee_105515 = (truthy(get(m3_105510, NM(1909), SITE(171227))) ? Value(0.0) : get(m3_105510, NM(2159), SITE(171226))); Value r_105516 = Value(toStr(ref_105509));
if (!truthy(get(m3_105510, NM(2160), SITE(171228)))) {
(void)({ const Value t261696 = ch__105514; ({ const Value t261697[] = {({ const Value t261698[] = {(truthy(({ const bool t261699 = equal(get(q2_105503, NM(278), SITE(171229)), TX(3007)); !t261699 ? Value(t261699) : get(q2_105503, NM(251), SITE(171230)); })) ? TX(15976) : TX(14070)), listed({TX(15948), key7_105502, r_105516}), made(SHAPE(2561), {fee_105515, get(m3_105510, NM(879), SITE(171231)), Value((equal(get(q2_105503, NM(278), SITE(171232)), TX(3007)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_105503, NM(251), SITE(171238))) ? (truthy(get(get(q2_105503, NM(251), SITE(171235)), NM(835), SITE(171236))) ? TX(15977) : glue({TX(15978), ({ const Value t261700[] = {get(get(q2_105503, NM(251), SITE(171233)), NM(2130), SITE(171234))}; call(G.money_4941, undefined, t261700, uint32_t(1)); }), TX(2846)})) : ({ const Value t261701[] = {get(m3_105510, NM(560), SITE(171237))}; call(G.partsText_5162, undefined, t261701, uint32_t(1)); }))})}; call(G.ch_5198, undefined, t261698, uint32_t(3)); })}; invoke(t261696, NM(2), SITE(171239), t261697, uint32_t(1)); }); });
}
if ((((own__105512 && !truthy(get(q2_105503, NM(251), SITE(171240)))) && !equal(get(q2_105503, NM(56), SITE(171241)), TX(3272))) && !truthy(({ const Value t261702 = regex(TX(15979), ""); ({ const Value t261703[] = {get(m3_105510, NM(879), SITE(171242))}; invoke(t261702, NM(225), SITE(171243), t261703, uint32_t(1)); }); })))) {
(void)({ const Value t261704 = ch__105514; ({ const Value t261705[] = {({ const Value t261706[] = {TX(15980), listed({TX(15948), key7_105502, r_105516, Value(1.0)}), made(SHAPE(2562), {add(fee_105515, ({ const Value t261707[] = {s2_105501, c2_105511}; call(G.premiumOf_5153, undefined, t261707, uint32_t(2)); })), get(m3_105510, NM(2160), SITE(171244)), ({ const Value t261710 = get(m3_105510, NM(879), SITE(171245)); truthy(t261710) ? t261710 : (({ Value t261709 = get(s2_105501, NM(2093), SITE(171246)); less(t261709, ({ const Value t261708[] = {s2_105501}; call(G.stamp2_5055, undefined, t261708, uint32_t(1)); }), 1); }) ? TX(3357) : TX(2)); }), glue({({ const Value t261711[] = {({ Arr* t261712 = array(2); spread(t261712, get(m3_105510, NM(560), SITE(171247))); t261712->push(listed({TX(15981), ({ const Value t261713[] = {s2_105501, c2_105511}; call(G.premiumOf_5153, undefined, t261713, uint32_t(2)); })})); Value{t261712}; })}; call(G.partsText_5162, undefined, t261711, uint32_t(1)); }), TX(2807), (truthy(get(m3_105510, NM(2160), SITE(171248))) ? TX(15982) : TX(2)), TX(15983), ({ const Value t261714[] = {({ const Value t261715[] = {s2_105501, c2_105511}; call(G.riskOf_5154, undefined, t261715, uint32_t(2)); })}; call(G.money_4941, undefined, t261714, uint32_t(1)); }), TX(15984)})})}; call(G.ch_5198, undefined, t261706, uint32_t(3)); })}; invoke(t261704, NM(2), SITE(171249), t261705, uint32_t(1)); }); });
}
for (Walk t261716((truthy(({ const Value t261717 = regex(TX(3700), ""); ({ const Value t261718[] = {get(m3_105510, NM(879), SITE(171251))}; invoke(t261717, NM(225), SITE(171252), t261718, uint32_t(1)); }); })) ? get(m3_105510, NM(1952), SITE(171250)) : Value(array()))); t261716.next();) { Value k_105517 = t261716.now();
(void)({ const Value t261719 = ch__105514; ({ const Value t261720[] = {({ const Value t261721[] = {get(element(G.GEAR_5057, k_105517), NM(64), SITE(171253)), listed({TX(2676), k_105517, get(c2_105511, NM(49), SITE(171254))}), made(SHAPE(2563), {get(element(G.GEAR_5057, k_105517), NM(496), SITE(171255)), ({ const Value t261722 = get(element(G.GEAR_5057, k_105517), NM(2021), SITE(171256)); truthy(t261722) ? t261722 : Value(0.0); }), glue({TX(15985), get(element(G.GEAR_5057, k_105517), NM(2118), SITE(171257)), TX(2846)})})}; call(G.ch_5198, undefined, t261721, uint32_t(3)); })}; invoke(t261719, NM(2), SITE(171258), t261720, uint32_t(1)); }); });
}
(void)({ const Value t261723 = g_105505; ({ const Value t261724[] = {made(SHAPE(2564), {get(c2_105511, NM(135), SITE(171259)), ({ const Value t261725[] = {c2_105511}; call(G.coatOf_5031, undefined, t261725, uint32_t(1)); }), get(c2_105511, NM(49), SITE(171260)), (truthy(get(m3_105510, NM(879), SITE(171262))) ? Value((-1.0)) : (truthy(get(m3_105510, NM(1909), SITE(171261))) ? Value(0.0) : ({ const Value t261726[] = {c2_105511, q2_105503}; call(G.suits2_5192, undefined, t261726, uint32_t(2)); }))), (truthy(get(m3_105510, NM(1909), SITE(171270))) ? glue({get(({ Value t261727 = G.RIVALS_5005; element(t261727, get(get(m3_105510, NM(1909), SITE(171263)), NM(1808), SITE(171264))); }), NM(140), SITE(171265)), TX(3125), ({ const Value t261728[] = {get(c2_105511, NM(135), SITE(171266))}; call(G.carName_4958, undefined, t261728, uint32_t(1)); })}) : (truthy(get(c2_105511, NM(2015), SITE(171269))) ? glue({({ const Value t261729[] = {get(c2_105511, NM(135), SITE(171267))}; call(G.carName_4958, undefined, t261729, uint32_t(1)); }), TX(15986)}) : ({ const Value t261730[] = {get(c2_105511, NM(135), SITE(171268))}; call(G.ours2_4961, undefined, t261730, uint32_t(1)); }))), add(txt_105513, (truthy(({ const Value t261731[] = {s2_105501, q2_105503, c2_105511}; call(G.isThere_5160, undefined, t261731, uint32_t(3)); })) ? TX(15987) : TX(2))), ch__105514})}; invoke(t261723, NM(2), SITE(171271), t261724, uint32_t(1)); }); });
}
}
(void)({ const Value t261732 = g_105505; ({ const Value t261733[] = {Value(function(w19116, "", 2, {}, 2))}; invoke(t261732, NM(67), SITE(171272), t261733, uint32_t(1)); }); });
if (truthy(get(q2_105503, NM(1474), SITE(171273)))) {
{
for (Walk t261734(get(s2_105501, NM(1417), SITE(171274))); t261734.next();) { Value c2_105520 = t261734.now();
if (truthy(({ const Value t261739 = ({ const Value t261737 = ({ const Value t261735[] = {get(c2_105520, NM(135), SITE(171275))}; call(G.roadable_5028, undefined, t261735, uint32_t(1)); }); !truthy(t261737) ? t261737 : ({ const Value t261736[] = {s2_105501, c2_105520}; call(G.ready6_5053, undefined, t261736, uint32_t(2)); }); }); !truthy(t261739) ? t261739 : Value(!truthy(({ const Value t261738[] = {s2_105501, q2_105503, c2_105520}; call(G.isThere_5160, undefined, t261738, uint32_t(3)); }))); }))) {
(void)({ Value t261741; t261741 = ({ const Value t261745 = ({ const Value t261744 = ({ const Value t261742 = g_105505; ({ const Value t261743[] = {Value(function(w19117, "", 1, {c2_105520}, 2))}; invoke(t261742, NM(370), SITE(171276), t261743, uint32_t(1)); }); }); if (t261744.none()) goto L261740; get(t261744, NM(2016), SITE(171277)); }); ({ const Value t261746[] = {made(SHAPE(2565), {TX(15988), get(c2_105520, NM(49), SITE(171278)), get(q2_105503, NM(1474), SITE(171279)), Value(1.0), glue({({ const Value t261747[] = {Value((num(get(q2_105503, NM(1526), SITE(171280))) * 2.0))}; call(G.kms_5196, undefined, t261747, uint32_t(1)); }), TX(15989), ({ const Value t261748[] = {({ const Value t261749[] = {s2_105501, c2_105520, Value((num(get(q2_105503, NM(1526), SITE(171281))) * 2.0)), get(q2_105503, NM(1474), SITE(171282))}; call(G.fuelBill_5095, undefined, t261749, uint32_t(4)); })}; call(G.money_4941, undefined, t261748, uint32_t(1)); }), TX(15990), ({ const Value t261750[] = {Value(6.0)}; call(G.kms_5196, undefined, t261750, uint32_t(1)); }), TX(15991)}), (truthy(get(s2_105501, NM(2021), SITE(171283))) ? TX(2) : TX(2970))})}; invoke(t261745, NM(2), SITE(171284), t261746, uint32_t(1)); }); }); L261740: t261741; });
}
}
}
}
if ((!truthy(lengthOf(g_105505, SITE(171285))) || (!truthy(lengthOf(refs_105504, SITE(171286))) && !truthy(get(q2_105503, NM(937), SITE(171287)))))) {
(void)({ const Value t261751 = g_105505; ({ const Value t261752[] = {made(SHAPE(749), {TX(15992), TX(15993), listed({({ const Value t261753[] = {TX(15994), listed({TX(3677)})}; call(G.go_5199, undefined, t261753, uint32_t(2)); }), ({ const Value t261754[] = {TX(15995), listed({TX(3677)})}; call(G.go_5199, undefined, t261754, uint32_t(2)); })})})}; invoke(t261751, NM(2), SITE(171288), t261752, uint32_t(1)); }); });
}
return made(SHAPE(2566), {TX(3664), get(q2_105503, NM(64), SITE(171289)), get(q2_105503, NM(278), SITE(171290)), ({ const Value t261756 = glue({get(q2_105503, NM(37), SITE(171291)), TX(220), ({ const Value t261755[] = {q2_105503, s2_105501}; call(G.paid_5203, undefined, t261755, uint32_t(2)); })}); invoke(t261756, NM(1086), SITE(171292), nullptr, uint32_t(0)); }), listed({listed({TX(15996), (truthy(get(q2_105503, NM(2081), SITE(171294))) ? ({ const Value t261757[] = {get(q2_105503, NM(2081), SITE(171293))}; call(G.money_4941, undefined, t261757, uint32_t(1)); }) : TX(226))}), listed({TX(3696), ({ const Value t261758[] = {get(s2_105501, NM(1950), SITE(171295))}; call(G.money_4941, undefined, t261758, uint32_t(1)); })})}), g_105505});
}
// heard 161581
Value w19242(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105752 = c[0]; 
return ({ const Value t262849 = G.TALE_5208; ({ const Value t262850[] = {s2_105752}; invoke(t262849, NM(1960), SITE(172351), t262850, uint32_t(1)); }); });
}
// hit2 161756
Value w19276(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_105828 = c.fn->held_()[0];  Value k_105843 = c[0]; 
if (truthy(({ const Value t263174 = get(r_105828, NM(1967), SITE(172740)); ({ const Value t263175[] = {k_105843}; invoke(t263174, NM(57), SITE(172741), t263175, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t263176 = get(r_105828, NM(1967), SITE(172742)); ({ const Value t263177[] = {k_105843}; invoke(t263176, NM(247), SITE(172743), t263177, uint32_t(1)); }); });
Value x_105844 = ({ Value t263179; t263179 = ({ const Value t263180 = get(get(r_105828, NM(1639), SITE(172744)), NM(2004), SITE(172745)); if (t263180.none()) goto L263178; ({ const Value t263181[] = {Value(function(w19277, "", 1, {k_105843}, 2))}; invoke(t263180, NM(370), SITE(172746), t263181, uint32_t(1)); }); }); L263178: t263179; });
if (truthy(x_105844)) {
{
(void)({ const bool t263182 = true; set(x_105844, NM(2396), Value(t263182), SITE(172747)); t263182; });
(void)({ const Value t263183 = get(self, NM(3602), SITE(172748)); ({ const Value t263184[] = {get(x_105844, NM(147), SITE(172749)), TX(5008), Value(6000.0)}; invoke(t263183, NM(994), SITE(172750), t263184, uint32_t(3)); }); });
}
}
return undefined;
}
// function 163017
Value w19407(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106178 = c.fn->held_()[0];  Value p2_106180 = c[0]; 
return ({ const Value t264064[] = {p2_106180, made(SHAPE(2631), {get(c2_106178, NM(147), SITE(173735)), get(get(c2_106178, NM(77), SITE(173736)), NM(2319), SITE(173737))})}; call(G.plant2_1737, undefined, t264064, uint32_t(2)); });
}
// PARK 163169
Value w19445(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_5297);
}
// function 163776
Value w19510(const Call& c) { (void)c;     Value p2_106378 = c[0]; 
(void)({ const Value t264512 = p2_106378; ({ const Value t264513[] = {TX(16509), TX(4035), TX(16510), Value(0.014)}; invoke(t264512, NM(232), SITE(174038), t264513, uint32_t(4)); }); });
(void)({ const Value t264514 = p2_106378; ({ const Value t264515[] = {TX(16511), Value(0.0), TX(4035), Value(0.05)}; invoke(t264514, NM(232), SITE(174039), t264515, uint32_t(4)); }); });
(void)({ const Value t264516 = p2_106378; ({ const Value t264517[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16512), Value(1.0)}; invoke(t264516, NM(152), SITE(174040), t264517, uint32_t(6)); }); });
(void)({ const Value t264518 = p2_106378; ({ const Value t264519[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2491)}; invoke(t264518, NM(152), SITE(174041), t264519, uint32_t(5)); }); });
(void)({ const Value t264520 = p2_106378; ({ const Value t264521[] = {TX(16513), Value((-0.19)), Value(0.012), Value(0.024), TX(16514)}; invoke(t264520, NM(147), SITE(174042), t264521, uint32_t(5)); }); });
(void)({ const Value t264522 = p2_106378; ({ const Value t264523[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16515), Value(1.0), Value(0.01)}; invoke(t264522, NM(152), SITE(174043), t264523, uint32_t(7)); }); });
(void)({ const Value t264524 = p2_106378; ({ const Value t264525[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4031)}; invoke(t264524, NM(152), SITE(174044), t264525, uint32_t(5)); }); });
(void)({ const Value t264526 = p2_106378; ({ const Value t264527[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4044)}; invoke(t264526, NM(152), SITE(174045), t264527, uint32_t(5)); }); });
(void)({ const Value t264528 = p2_106378; ({ const Value t264529[] = {Value(0.13), Value(0.035), Value(0.012), TX(1712)}; invoke(t264528, NM(137), SITE(174046), t264529, uint32_t(4)); }); });
(void)({ const Value t264530 = p2_106378; ({ const Value t264531[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2491), TX(4111), Value(0.008)}; invoke(t264530, NM(152), SITE(174047), t264531, uint32_t(7)); }); });
(void)({ const Value t264532 = p2_106378; ({ const Value t264533[] = {TX(8571), Value(0.055), Value(0.158), Value(0.016), TX(3868)}; invoke(t264532, NM(147), SITE(174048), t264533, uint32_t(5)); }); });
return undefined;
}
// hand7 163936
Value f19531(double u_106445, double l_106446, double w_106447, Value p_106440) { Globals& G = *now_; 
return ({ const Value t264719 = p_106440; ({ const Value t264720[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_106445 * num(G.TAU72_5282))) * l_106446))), Value((0.51 + (std::cos((u_106445 * num(G.TAU72_5282))) * l_106446)))})}), G.INK11_5286, Value(w_106447)}; invoke(t264719, NM(198), SITE(174172), t264720, uint32_t(3)); }); });
}
// handchain 164179
Value w19582(const Call& c) { (void)c;     Value x_106593 = c[0]; Value a2_106594 = c[1]; Value t_106595 = c[2]; 
return Value(function(w19583, "", 1, {t_106595, x_106593, a2_106594}, 2));
}
// function 164314
Value w19610(const Call& c) { (void)c;     Value q2_106655 = c[0]; Value n3_106656 = c[1]; 
return listed({q2_106655, TX(16569), Value((truthy(double(i32(num(n3_106656)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// fits 164395
Value w19650(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_5385;
}
// function 164873
Value w19704(const Call& c) { (void)c;   const double fly3_106773 = num(c.fn->held_()[0]); const Value c2_106768 = c.fn->held_()[1];  Value p_106775 = c[0]; 
(void)({ const Value t265518 = p_106775; ({ const Value t265519[] = {TX(16610), TX(4180), Value(0.0)}; invoke(t265518, NM(232), SITE(174843), t265519, uint32_t(3)); }); });
(void)({ const Value t265520 = p_106775; ({ const Value t265521[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4277), Value(0.0)}; invoke(t265520, NM(236), SITE(174844), t265521, uint32_t(3)); }); });
if (truthy(fly3_106773)) {
(void)({ const Value t265522 = p_106775; ({ const Value t265523[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_106768, NM(147), SITE(174845))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16611), Value(0.0)}; invoke(t265522, NM(236), SITE(174846), t265523, uint32_t(3)); }); });
} else {
(void)({ const Value t265524 = p_106775; ({ const Value t265525[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4277), Value(0.006)}; invoke(t265524, NM(198), SITE(174847), t265525, uint32_t(3)); }); });
}
return undefined;
}
// function 166251
Value w19902(const Call& c) { (void)c;   const double L3_107262 = num(c.fn->held_()[0]); const Value R4_107260 = c.fn->held_()[1];  Value p2_107264 = c[0]; 
{ double a2_107265 = (-0.2);
for (; (a2_107265 < L3_107262); (void)(a2_107265 = (a2_107265 + 0.5))) {
(void)({ const Value t267041 = p2_107264; ({ const Value t267042[] = {Value(a2_107265), Value((0.7 + (num(call(R4_107260, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2448), Value(double(i32((70.0 + (num(call(R4_107260, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R4_107260, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R4_107260, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t267041, NM(137), SITE(175870), t267042, uint32_t(5)); }); });
} }
(void)({ const Value t267043 = p2_107264; ({ const Value t267044[] = {Value(0.0), Value(0.0), Value(L3_107262), Value(0.8), TX(16815), Value(0.0)}; invoke(t267043, NM(152), SITE(175871), t267044, uint32_t(6)); }); });
(void)({ const Value t267045 = p2_107264; ({ const Value t267046[] = {Value(0.0), Value(0.2), Value(L3_107262), Value(0.3), TX(1779), Value(0.0)}; invoke(t267045, NM(152), SITE(175872), t267046, uint32_t(6)); }); });
(void)({ const Value t267047 = p2_107264; ({ const Value t267048[] = {Value(0.0), Value(0.26), Value(L3_107262), Value(0.05), TX(4181), Value(0.0)}; invoke(t267047, NM(152), SITE(175873), t267048, uint32_t(6)); }); });
{ double a2_107266 = 0.1;
for (; (a2_107266 < L3_107262); (void)(a2_107266 = (a2_107266 + 1.5))) {
(void)({ const Value t267050 = p2_107264; ({ const Value t267051[] = {Value(a2_107266), Value(0.0), Value(0.06), Value(2.1), TX(1687), Value(0.0)}; invoke(t267050, NM(152), SITE(175874), t267051, uint32_t(6)); }); });
} }
{ double y_107267 = 0.55;
for (; (y_107267 < 2.1); (void)(y_107267 = (y_107267 + 0.13))) {
(void)({ const Value t267053 = p2_107264; ({ const Value t267054[] = {listed({listed({Value(0.0), Value(y_107267)}), listed({Value(L3_107262), Value(y_107267)})}), TX(16816), Value(0.007)}; invoke(t267053, NM(198), SITE(175875), t267054, uint32_t(3)); }); });
} }
{ double a2_107268 = 0.0;
for (; (a2_107268 < L3_107262); (void)(a2_107268 = (a2_107268 + 0.13))) {
(void)({ const Value t267056 = p2_107264; ({ const Value t267057[] = {listed({listed({Value(a2_107268), Value(0.5)}), listed({Value(a2_107268), Value(2.1)})}), TX(16817), Value(0.006)}; invoke(t267056, NM(198), SITE(175876), t267057, uint32_t(3)); }); });
} }
(void)({ const Value t267058 = p2_107264; ({ const Value t267059[] = {Value((L3_107262 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4208)}; invoke(t267058, NM(152), SITE(175877), t267059, uint32_t(5)); }); });
(void)({ const Value t267060 = p2_107264; ({ const Value t267061[] = {TX(16818), Value(((L3_107262 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(7287), TX(11), Value(600.0)}; invoke(t267060, NM(147), SITE(175878), t267061, uint32_t(7)); }); });
(void)({ const Value t267062 = p2_107264; ({ const Value t267063[] = {TX(16819), Value(((L3_107262 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1687)}; invoke(t267062, NM(147), SITE(175879), t267063, uint32_t(5)); }); });
return undefined;
}
// S21 167235
Value w19995(const Call& c) { Globals& G = *now_; (void)c;     Value t_107539 = c[0]; Value a2_107540 = c[1]; Value b_107541 = c[2]; 
return ({ const Value t267620[] = {Value(({ double t267621 = (num(t_107539) - num(a2_107540)); (t267621 / (num(b_107541) - num(a2_107540))); }))}; call(G.ease18_5481, undefined, t267620, uint32_t(1)); });
}
// about 167915
Value w20021(const Call& c) { Globals& G = *now_; (void)c;     Value who4_107606 = c[0]; Value when2_107607 = c[1]; 
return ({ const Value t267688 = ({ const Value t267686 = G.LINES7_5503; ({ const Value t267687[] = {Value(function(w20022, "", 1, {who4_107606, when2_107607}, 2))}; invoke(t267686, NM(52), SITE(176246), t267687, uint32_t(1)); }); }); ({ const Value t267689[] = {Value(function(w20023, "", 1, {}, 2))}; invoke(t267688, NM(16), SITE(176247), t267689, uint32_t(1)); }); });
}
// function 168054
Value w20060(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107698 = c[0]; 
const Value t267894 = c2_107698; needObject(t267894); Value P15_107699 = get(t267894, NM(663), SITE(176405)); Value G17_107700 = get(t267894, NM(441), SITE(176406)); Value r_107701 = get(get(G17_107700, NM(376), SITE(176407)), NM(152), SITE(176408)); Value a2_107702 = add(get(P15_107699, NM(465), SITE(176409)), Value(0.5)); double v_107703 = 1.5; Value w_107704 = ({ const Value t267895[] = {TX(2929), get(P15_107699, NM(465), SITE(176410))}; construct(G.Way2_5266, t267895, uint32_t(2)); }); double stop2_107705 = ((num(get(P15_107699, NM(315), SITE(176411))) - num(r_107701)) - 0.05);

double hit2_107707 = 0.0;
while (((hit2_107707 < 6.0) && less(f20061(Value(hit2_107707), a2_107702, v_107703), Value(stop2_107705), 0))) {
(void)(hit2_107707 = (hit2_107707 + 0.01));
}
(void)({ const Value t267906 = ({ const Value t267904 = ({ const Value t267902 = ({ const Value t267900 = ({ const Value t267898 = ({ const Value t267896 = w_107704; ({ const Value t267897[] = {Value(1.0)}; invoke(t267896, NM(674), SITE(176412), t267897, uint32_t(1)); }); }); ({ const Value t267899[] = {TX(983), Value(0.9)}; invoke(t267898, NM(949), SITE(176413), t267899, uint32_t(2)); }); }); ({ const Value t267901[] = {Value(Jmin((stop2_107705 - 0.5), (num(get(P15_107699, NM(315), SITE(176414))) - 0.9))), Value(1.9), made(SHAPE(218), {Value(1.0)})}; invoke(t267900, NM(945), SITE(176415), t267901, uint32_t(3)); }); }); ({ const Value t267903[] = {TX(202), Value(1.0)}; invoke(t267902, NM(949), SITE(176416), t267903, uint32_t(2)); }); }); ({ const Value t267905[] = {get(P15_107699, NM(465), SITE(176417)), Value(1.0)}; invoke(t267904, NM(945), SITE(176418), t267905, uint32_t(2)); }); }); invoke(t267906, NM(75), SITE(176419), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107704, NM(147), SITE(176420)), listed({listed({Value(0.5), TX(2929), TX(16884)})}), listed({listed({Value(0.0), TX(4418), Value(0.0), Value(0.4), Value(hit2_107707)}), listed({Value(hit2_107707), TX(4458), Value(0.0), Value(1.0)})}), Value(function(w20062, "at", 1, {Value(stop2_107705), P15_107699, w_107704, r_107701, G17_107700, a2_107702, c2_107698, Value(v_107703)}, 0))});
}
// at 168277
Value w20125(const Call& c) { (void)c;   const Value w_107895 = c.fn->held_()[0];  Value t_107896 = c[0]; 
return made(SHAPE(2645), {({ const Value t268407 = w_107895; ({ const Value t268408[] = {t_107896}; invoke(t268407, NM(53), SITE(176824), t268408, uint32_t(1)); }); })});
}
// story2 168361
Value w20158(const Call& c) { Globals& G = *now_; (void)c;     Value id_107942 = c[0]; Value c2_107943 = c[1]; 
return ({ Obj* t268470 = object(2); t268470->put(NM(49), id_107942); copyInto(t268470, ({ const Value t268471 = element(G.STORIES3_5514, id_107942); const Value t268472 = element(t268471, Value(1.0)); ({ const Value t268473[] = {c2_107943}; call(t268472, t268471, t268473, uint32_t(1)); }); })); Value{t268470}; });
}
// new_ 168791
Value w20201(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_108065 = c[0]; 
return ({ const Value t268897 = l2_108065; ({ const Value t268898[] = {Value(function(w20202, "", 1, {self}, 2))}; invoke(t268897, NM(52), SITE(177263), t268898, uint32_t(1)); }); });
}
// function 168817
Value w20208(const Call& c) { (void)c;      
return null;
}
// out 168843
Value w20214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_108099 = c[0]; 
if (!equal(({ Value t268974; t268974 = ({ const Value t268975 = get(self, NM(2056), SITE(177309)); if (t268975.none()) goto L268973; get(t268975, NM(3710), SITE(177310)); }); L268973: t268974; }), c2_108099)) {
{
(void)({ const Value t268977 = ({ const Value t268976 = c2_108099; invoke(t268976, NM(3719), SITE(177311), nullptr, uint32_t(0)); }); set(self, NM(2056), t268977, SITE(177312)); t268977; });
(void)({ const Value t268978 = get(self, NM(2056), SITE(177313)); ({ const Value t268979[] = {get(c2_108099, NM(3709), SITE(177314))}; invoke(t268978, NM(3711), SITE(177315), t268979, uint32_t(1)); }); });
(void)({ const Value t268980 = Value(object()); set(self, NM(76), t268980, SITE(177316)); t268980; });
(void)({ Value t268983 = get(get(self, NM(2056), SITE(177319)), NM(657), SITE(177320)); ({ const double t268982 = ({ Value t268981 = get(self, NM(657), SITE(177317)); (num(t268981) * num(get(self, NM(3795), SITE(177318)))); }); set(t268983, NM(515), Value(t268982), SITE(177321)); t268982; }); });
}
}
Value kind3_108100 = ({ const Value t268984[] = {get(self, NM(435), SITE(177322))}; call(G.echoOf_5528, undefined, t268984, uint32_t(1)); });
Value h4_108101 = element(get(self, NM(76), SITE(177323)), kind3_108100);
if (!truthy(h4_108101)) {
{
(void)(h4_108101 = ({ Value t268987 = get(self, NM(76), SITE(177325)); ({ const Value t268986 = made(SHAPE(2714), {({ const Value t268985 = c2_108099; invoke(t268985, NM(3719), SITE(177324), nullptr, uint32_t(0)); })}); put(t268987, kind3_108100, t268986); t268986; }); }));
(void)({ const Value t268988 = get(h4_108101, NM(365), SITE(177326)); ({ const Value t268989[] = {get(self, NM(2056), SITE(177327))}; invoke(t268988, NM(3711), SITE(177328), t268989, uint32_t(1)); }); });
if (truthy(get(c2_108099, NM(3823), SITE(177329)))) {
{
Value I2_108102 = f6170(kind3_108100, get(c2_108099, NM(3820), SITE(177330)), undefined); Value b_108103 = ({ const Value t268990 = c2_108099; ({ const Value t268991[] = {Value(2.0), lengthOf(element(I2_108102, 0.0), SITE(177331)), get(c2_108099, NM(3820), SITE(177332))}; invoke(t268990, NM(3821), SITE(177333), t268991, uint32_t(3)); }); }); Value v_108104 = ({ const Value t268992 = c2_108099; invoke(t268992, NM(3823), SITE(177334), nullptr, uint32_t(0)); }); Value f3_108105 = ({ Value t268995 = h4_108101; ({ const Value t268994 = ({ const Value t268993 = c2_108099; invoke(t268993, NM(3720), SITE(177335), nullptr, uint32_t(0)); }); set(t268995, NM(508), t268994, SITE(177336)); t268994; }); });
double m3_108106 = Jround((num(get(c2_108099, NM(3820), SITE(177337))) / 12000.0));
Box* e_108107 = box(Value(0.0));
(void)({ const Value t268996 = I2_108102; ({ const Value t268997[] = {Value(function(w20215, "", 2, {b_108103, Value(m3_108106), Value(reinterpret_cast<uint64_t>(e_108107), 0)}, 2))}; invoke(t268996, NM(21), SITE(177338), t268997, uint32_t(1)); }); });
(void)({ const bool t268998 = false; set(v_108104, NM(3824), Value(t268998), SITE(177339)); t268998; });
(void)({ const Value t268999 = b_108103; set(v_108104, NM(1685), t268999, SITE(177340)); t268999; });
(void)({ const Value t269000 = TX(14118); set(f3_108105, NM(114), t269000, SITE(177341)); t269000; });
(void)({ const double t269001 = 160.0; set(get(f3_108105, NM(3721), SITE(177342)), NM(515), Value(t269001), SITE(177343)); t269001; });
(void)({ const Value t269002 = f3_108105; ({ const Value t269003[] = {v_108104}; invoke(t269002, NM(3711), SITE(177344), t269003, uint32_t(1)); }); });
(void)({ const Value t269004 = v_108104; ({ const Value t269005[] = {get(h4_108101, NM(365), SITE(177345))}; invoke(t269004, NM(3711), SITE(177346), t269005, uint32_t(1)); }); });
(void)({ Value t269007 = get(get(h4_108101, NM(365), SITE(177347)), NM(657), SITE(177348)); ({ const double t269006 = (1.0 / std::sqrt(num(add(Value(1.0), e_108107->v)))); set(t269007, NM(515), Value(t269006), SITE(177349)); t269006; }); });
}
}
}
}
return h4_108101;
}
// save 169116
Value w20237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t269330; t269330 = ({ const Value t269331 = get(self, NM(2253), SITE(177690)); const Value t269332 = get(t269331, NM(31), SITE(177691)); if (t269332.none()) goto L269329; ({ const Value t269333[] = {get(self, NM(2679), SITE(177692))}; call(t269332, t269331, t269333, uint32_t(1)); }); }); L269329: t269330; });
return undefined;
}
// function 170352
Value w20453(const Call& c) { Globals& G = *now_; (void)c;   const double w_108774 = num(c.fn->held_()[0]); const double l_108773 = num(c.fn->held_()[1]);  Value p3_108775 = c[0]; 
return ({ const Value t271151 = p3_108775; ({ const Value t271152[] = {Value(0.0), Value(((-w_108774) / 2.0)), Value(l_108773), Value(w_108774), TX(4184), G.INK16_5594, Value((w_108774 / 2.0))}; invoke(t271151, NM(152), SITE(179424), t271152, uint32_t(7)); }); });
}
// function 171538
Value w20627(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_109380 = c[0]; 
return Value(({ Value t272816 = get(q2_109380, NM(49), SITE(180531)); equal(t272816, get(self, NM(126), SITE(180532))); }));
}
// engine 171622
Value w20632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_109405 = get(self, NM(1980), SITE(180636));
if ((!truthy(e_109405) || !equal(get(self, NM(126), SITE(180637)), TX(3059)))) {
return undefined;
}
Value t_109406 = get(self, NM(147), SITE(180638)); Value go4_109407 = ({ const Value t272935 = get(get(self, NM(3602), SITE(180639)), NM(959), SITE(180640)); invoke(t272935, NM(1476), SITE(180641), nullptr, uint32_t(0)); }); Value want_109408 = ({ const bool t272944 = !truthy(go4_109407); !t272944 ? Value(t272944) : ({ const Value t272943 = ({ const Value t272936 = G.TRY2_5648; ({ const Value t272937[] = {Value(function(w20633, "", 1, {t_109406}, 2))}; invoke(t272936, NM(55), SITE(180642), t272937, uint32_t(1)); }); }); truthy(t272943) ? t272943 : Value((less(t_109406, Value(G.START4_5649), 3) && ({ ({ const Value t272939 = e_109405; Value t272938 = get(t272939, NM(2359), SITE(180643)); if (t272938.none()) { t272938 = ({ const Value t272940 = global(NM(1058), SITE(180645)); invoke(t272940, NM(966), SITE(180646), nullptr, uint32_t(0)); }); set(t272939, NM(2359), t272938, SITE(180644)); } t272938; }); ((({ Value t272942 = ({ const Value t272941 = global(NM(1058), SITE(180647)); invoke(t272941, NM(966), SITE(180648), nullptr, uint32_t(0)); }); (num(t272942) - num(get(e_109405, NM(2359), SITE(180649)))); }) < 6000.0)); }))); }); });
if (!equal(want_109408, get(e_109405, NM(126), SITE(180650)))) {
{
(void)({ const Value t272945 = want_109408; set(e_109405, NM(126), t272945, SITE(180651)); t272945; });
(void)({ const Value t272946 = get(get(self, NM(3602), SITE(180652)), NM(959), SITE(180653)); ({ const Value t272947[] = {want_109408}; invoke(t272946, NM(380), SITE(180654), t272947, uint32_t(1)); }); });
}
}
return undefined;
}
// function 172106
Value w20674(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_109717 = c.fn->held_()[0]; const double H6_109724 = num(c.fn->held_()[1]);  Value p2_109725 = c[0]; 
Value A3_109726 = (truthy(low9_109717) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t273725 = p2_109725; ({ Arr* t273726 = array(6); t273726->push(Value((0.05 * H6_109724))); t273726->push(Value(0.05)); t273726->push(Value(0.026)); spread(t273726, A3_109726); t273726->push(G.INK18_5677); t273726->push(Value(0.016)); const Value t273726r = invoke(t273725, NM(190), SITE(181411), t273726->a, uint32_t(t273726->n)); keep(t273726); t273726r; }); });
(void)({ const Value t273727 = p2_109725; ({ Arr* t273728 = array(6); t273728->push(Value((0.05 * H6_109724))); t273728->push(Value(0.05)); t273728->push(Value(0.026)); spread(t273728, A3_109726); t273728->push(TX(17314)); t273728->push(Value(0.01)); const Value t273728r = invoke(t273727, NM(190), SITE(181412), t273728->a, uint32_t(t273728->n)); keep(t273728); t273728r; }); });
(void)({ const Value t273729 = p2_109725; ({ const Value t273730[] = {TX(17315), ({ const Value t273731 = p2_109725; ({ const Value t273732[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17316)}), listed({Value(0.45), TX(17317)}), listed({Value(1.0), TX(17318)})}; invoke(t273731, NM(251), SITE(181413), t273732, uint32_t(7)); }); })}; invoke(t273729, NM(232), SITE(181414), t273730, uint32_t(2)); }); });
(void)({ const Value t273733 = p2_109725; ({ const Value t273734[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17319)}; invoke(t273733, NM(231), SITE(181415), t273734, uint32_t(5)); }); });
(void)({ const Value t273735 = p2_109725; ({ const Value t273736[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17320), Value(0.0)}; invoke(t273735, NM(231), SITE(181416), t273736, uint32_t(6)); }); });
return undefined;
}
// function 172386
Value w20729(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t274047 = null; set(self, NM(113), t274047, SITE(181575)); t274047; });
(void)({ const bool t274048 = true; set(self, NM(1299), Value(t274048), SITE(181576)); t274048; });
return undefined;
}
// till 173272
Value w20848(const Call& c) { (void)c;     Value p_110422 = c[0]; Value a2_110423 = c[1]; 
return ({ const Value t275344 = p_110422; ({ const Value t275345[] = {a2_110423, Value(0.99), Value(function(w20849, "", 1, {}, 2))}; invoke(t275344, NM(447), SITE(182431), t275345, uint32_t(3)); }); });
}
// back 173649
Value w20904(const Call& c) { Globals& G = *now_; (void)c;     Value p_110588 = c[0]; Value w_110589 = c[1]; Value h4_110590 = c[2]; 
return ({ const Value t275806[] = {p_110588, w_110589, h4_110590, made(SHAPE(2805), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5776, undefined, t275806, uint32_t(4)); });
}
// function 174114
Value w20984(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110782 = c.fn->held_()[0];  Value p2_110790 = c[0]; 
(void)({ const Value t276395 = p2_110790; ({ const Value t276396[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t276395, NM(330), SITE(182851), t276396, uint32_t(3)); }); });
(void)({ const Value t276397 = p2_110790; ({ const Value t276398[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1687), G.INK21_5750, Value(0.03)}; invoke(t276397, NM(152), SITE(182852), t276398, uint32_t(7)); }); });
(void)({ const Value t276399 = p2_110790; ({ const Value t276400[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1686)}; invoke(t276399, NM(152), SITE(182853), t276400, uint32_t(5)); }); });
(void)({ const Value t276401 = p2_110790; ({ const Value t276402[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1686), Value(0.03)}; invoke(t276401, NM(190), SITE(182854), t276402, uint32_t(7)); }); });
(void)({ const Value t276403 = p2_110790; ({ const Value t276404[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_110782, Value(2.3), 1) ? TX(17541) : TX(4111)), Value(0.0)}; invoke(t276403, NM(137), SITE(182855), t276404, uint32_t(5)); }); });
(void)({ const Value t276405 = p2_110790; ({ const Value t276406[] = {TX(17641), Value(0.0), TX(5225), Value(0.03)}; invoke(t276405, NM(232), SITE(182856), t276406, uint32_t(4)); }); });
return undefined;
}
// hold 174480
Value w21046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t276877 = ({ const Value t276875 = ({ const Value t276874 = get(self, NM(232), SITE(183041)); !truthy(t276874) ? t276874 : get(get(self, NM(107), SITE(183042)), NM(1917), SITE(183043)); }); !truthy(t276875) ? t276875 : get(get(self, NM(154), SITE(183044)), NM(3591), SITE(183045)); }); !truthy(t276877) ? t276877 : Value((!truthy(get(self, NM(113), SITE(183046))) || ({ Value t276876 = get(self, NM(4), SITE(183047)); !equal(t276876, get(get(self, NM(154), SITE(183048)), NM(3591), SITE(183049))); }))); }))) {
{
(void)({ const Value t276878 = get(get(self, NM(154), SITE(183050)), NM(3591), SITE(183051)); set(self, NM(4), t276878, SITE(183052)); t276878; });
(void)({ const Value t276879 = global(NM(1141), SITE(183053)); set(self, NM(2646), t276879, SITE(183054)); t276879; });
(void)({ const Value t276880 = null; set(self, NM(113), t276880, SITE(183055)); t276880; });
(void)({ const Value t276881 = self; invoke(t276881, NM(322), SITE(183056), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over 175072
Value w21112(const Call& c) { (void)c;     Value p_111240 = c[0]; 
(void)({ const Value t277443 = p_111240; ({ const Value t277444[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4521), Value(0.02)}; invoke(t277443, NM(198), SITE(183371), t277444, uint32_t(3)); }); });
(void)({ const Value t277445 = p_111240; ({ const Value t277446[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1687)}; invoke(t277445, NM(236), SITE(183372), t277446, uint32_t(2)); }); });
(void)({ const Value t277447 = p_111240; ({ const Value t277448[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t277447, NM(329), SITE(183373), t277448, uint32_t(5)); }); });
return undefined;
}
// under12 175079
Value w21113(const Call& c) { Globals& G = *now_; (void)c;     Value p_111241 = c[0]; Value q2_111242 = c[1]; Value i_111243 = c[2]; 
Value c2_111244 = ({ const Value t277449[] = {q2_111242, made(SHAPE(1104), {i_111243}), get(p_111241, NM(158), SITE(183374))}; call(G.sheeted_5785, undefined, t277449, uint32_t(3)); });
(void)({ const Value t277450 = p_111241; ({ const Value t277451[] = {Value(0.0), Value((num(({ const Value t277452[] = {made(SHAPE(1104), {i_111243})}; call(G.long3_5762, undefined, t277452, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t277450, NM(330), SITE(183375), t277451, uint32_t(4)); }); });
(void)({ const Value t277453 = get(p_111241, NM(7), SITE(183376)); invoke(t277453, NM(31), SITE(183377), nullptr, uint32_t(0)); });
(void)({ const Value t277454 = get(p_111241, NM(7), SITE(183378)); ({ const Value t277455[] = {Value((1.0 / num(get(p_111241, NM(158), SITE(183379))))), Value(((-1.0) / num(get(p_111241, NM(158), SITE(183380)))))}; invoke(t277454, NM(170), SITE(183381), t277455, uint32_t(2)); }); });
(void)({ const Value t277456 = get(p_111241, NM(7), SITE(183382)); ({ const Value t277457[] = {c2_111244, Value(((-num(get(c2_111244, NM(27), SITE(183383)))) / 2.0)), Value(({ double t277458 = (-num(get(c2_111244, NM(40), SITE(183384)))); (t277458 + (0.06 * num(get(p_111241, NM(158), SITE(183385))))); }))}; invoke(t277456, NM(46), SITE(183386), t277457, uint32_t(3)); }); });
(void)({ const Value t277459 = get(p_111241, NM(7), SITE(183387)); invoke(t277459, NM(38), SITE(183388), nullptr, uint32_t(0)); });
return undefined;
}
// FLAT3 175215
Value w21132(const Call& c) { (void)c;     Value w_111297 = c[0]; Value low9_111298 = c[1]; Value back5_111299 = c[2]; Value t277610 = c[3]; if (t277610.undef()) t277610 = Value(object()); Value o_111300 = t277610; 
return made(SHAPE(2836), {w_111297, low9_111298, Value(1.0), ({ const Value t277611 = get(o_111300, NM(1172), SITE(183473)); truthy(t277611) ? t277611 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_111300, NM(273), SITE(183474)), get(o_111300, NM(2179), SITE(183475)), back5_111299, ({ const Value t277612 = get(o_111300, NM(818), SITE(183476)); truthy(t277612) ? t277612 : Value(function(w21133, "", 0, {}, 2)); }), get(o_111300, NM(499), SITE(183477))});
}
// stopped 175231
Value w21138(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t277629[] = {made(SHAPE(2837), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_5835, undefined, t277629, uint32_t(1)); });
}
// over 175919
Value w21257(const Call& c) { (void)c;     Value p_111581 = c[0]; 
for (Walk t278587(listed({Value(4.4), Value(6.6)})); t278587.next();) { Value a2_111582 = t278587.now();
(void)({ const Value t278588 = p_111581; ({ const Value t278589[] = {add(a2_111582, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t278588, NM(329), SITE(183883), t278589, uint32_t(5)); }); });
}
(void)({ const Value t278590 = p_111581; ({ const Value t278591[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t278590, NM(329), SITE(183884), t278591, uint32_t(5)); }); });
return undefined;
}
// function 176463
Value w21360(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111913 = c[0]; 
return ({ const Value t279406 = p2_111913; ({ const Value t279407[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18156), G.INK22_5805, Value(0.0), Value(0.004)}; invoke(t279406, NM(152), SITE(184261), t279407, uint32_t(8)); }); });
}
// put 177195
Value w21497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_112339 = c[0]; Value S37_112340 = c[1]; 
Value x_112341 = ({ const Value t280489 = get(self, NM(3602), SITE(184939)); invoke(t280489, NM(2055), SITE(184940), nullptr, uint32_t(0)); });
(void)({ const Value t280490 = art2_112339; ({ const Value t280491[] = {made(SHAPE(2924), {({ const Value t280492 = listed({get(S37_112340, NM(49), SITE(184941)), get(S37_112340, NM(194), SITE(184942)), get(get(x_112341, NM(77), SITE(184943)), NM(131), SITE(184944)), get(x_112341, NM(140), SITE(184945)), get(get(get(x_112341, NM(77), SITE(184946)), NM(2047), SITE(184947)), NM(75), SITE(184948))}); invoke(t280492, NM(17), SITE(184949), nullptr, uint32_t(0)); }), get(S37_112340, NM(194), SITE(184950)), get(S37_112340, NM(49), SITE(184951)), get(x_112341, NM(140), SITE(184952)), ({ const Value t280493 = self; ({ const Value t280494[] = {S37_112340}; invoke(t280493, NM(936), SITE(184953), t280494, uint32_t(1)); }); }), x_112341, ({ const Value t280495 = get(self, NM(3602), SITE(184954)); invoke(t280495, NM(872), SITE(184955), nullptr, uint32_t(0)); }), get(S37_112340, NM(2002), SITE(184956))})}; invoke(t280490, NM(466), SITE(184957), t280491, uint32_t(1)); }); });
return undefined;
}
// function 177229
Value w21503(const Call& c) { (void)c;     Value q2_112352 = c[0]; 
return ({ const Value t280561 = element(q2_112352, 0.0); !truthy(t280561) ? t280561 : Value(!equal(element(q2_112352, 0.0), TX(1446))); });
}
// function 177229
Value w21504(const Call& c) { (void)c;     Value q2_112353 = c[0]; 
return element(q2_112353, 0.0);
}
// next 177259
Value w21508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(126), SITE(185080)))) {
return undefined;
}
Value q2_112359 = ({ const Value t280605 = get(self, NM(261), SITE(185081)); invoke(t280605, NM(257), SITE(185082), nullptr, uint32_t(0)); });
while (truthy(({ const Value t280606 = q2_112359; !truthy(t280606) ? t280606 : Value(equal(element(q2_112359, 0.0), TX(1446))); }))) {
{
(void)({ const Value t280607 = self; ({ const Value t280608[] = {q2_112359}; invoke(t280607, NM(2052), SITE(185083), t280608, uint32_t(1)); }); });
(void)(q2_112359 = ({ const Value t280609 = get(self, NM(261), SITE(185084)); invoke(t280609, NM(257), SITE(185085), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_112359)) {
return (truthy(get(self, NM(2396), SITE(185087))) ? ({ const Value t280610 = self; invoke(t280610, NM(859), SITE(185086), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t280611 = self; ({ const Value t280612[] = {q2_112359}; invoke(t280611, NM(48), SITE(185088), t280612, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(261), SITE(185089)), SITE(185090))) && !truthy(get(self, NM(2396), SITE(185091)))) && !truthy(get(self, NM(535), SITE(185092))))) {
(void)({ const Value t280613 = self; ({ const Value t280614[] = {TX(13570)}; invoke(t280613, NM(1875), SITE(185093), t280614, uint32_t(1)); }); });
}
(void)({ const Value t280615 = self; invoke(t280615, NM(458), SITE(185094), nullptr, uint32_t(0)); });
return undefined;
}
// function 177349
Value w21524(const Call& c) { Globals& G = *now_; (void)c;     Value __112379 = c[0]; Value n3_112380 = c[1]; 
return glue({Value(Jround(({ Value t280722 = ({ const Value t280721[] = {n3_112380}; call(G.num4_5878, undefined, t280721, uint32_t(1)); }); (num(t280722) * num(element(get(get(G.U_21, NM(581), SITE(185226)), NM(927), SITE(185227)), 0.0))); }))), TX(18303)});
}
// me 177439
Value w21542(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_112403 = ({ const Value t280822 = get(f5477(get(self, NM(77), SITE(185308))), NM(957), SITE(185309)); truthy(t280822) ? t280822 : element(get(get(self, NM(77), SITE(185310)), NM(1417), SITE(185311)), 0.0); });
return (truthy(c2_112403) ? made(SHAPE(1085), {get(c2_112403, NM(135), SITE(185312)), ({ const Value t280823[] = {c2_112403}; call(G.coatOf_5031, undefined, t280823, uint32_t(1)); })}) : null);
}
// done 177705
Value w21578(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_112454 = c.fn->held_()[0]; const Value extra2_112458 = c.fn->held_()[1];  Value r_112461 = c[0]; 
Value was_112462 = get(self, NM(77), SITE(185709));
(void)({ const Value t281190 = ({ const Value t281188[] = {get(self, NM(77), SITE(185710)), TX(4499), get(c2_112454, NM(428), SITE(185711)), ({ Obj* t281189 = object(2); copyInto(t281189, r_112461); copyInto(t281189, extra2_112458); Value{t281189}; })}; call(G.act2_7204, undefined, t281188, uint32_t(4)); }); set(self, NM(77), t281190, SITE(185712)); t281190; });
(void)({ const Value t281191 = self; ({ const Value t281192[] = {was_112462}; invoke(t281191, NM(2175), SITE(185713), t281192, uint32_t(1)); }); });
(void)({ const Value t281193 = self; ({ const Value t281194[] = {TX(4499), was_112462, get(self, NM(77), SITE(185714))}; invoke(t281193, NM(1154), SITE(185715), t281194, uint32_t(3)); }); });
(void)({ const Value t281195 = self; invoke(t281195, NM(31), SITE(185716), nullptr, uint32_t(0)); });
return undefined;
}
// hint 177829
Value w21604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_112520 = ({ Arr* t281434 = array(2); t281434->push(get(self, NM(77), SITE(186019))); spread(t281434, get(self, NM(53), SITE(186020))); const Value t281434r = call(G.hint_7239, undefined, t281434->a, uint32_t(t281434->n)); keep(t281434); t281434r; });
return (truthy(t_112520) ? glue({TX(18359), ({ const Value t281435[] = {t_112520}; call(G.h3_5881, undefined, t281435, uint32_t(1)); }), TX(2695)}) : TX(2));
}
// function 178013
Value w21690(const Call& c) { (void)c;     Value c2_112727 = c[0]; 
return get(c2_112727, NM(2025), SITE(186670));
}
// function 178022
Value w21701(const Call& c) { Globals& G = *now_; (void)c;     Value t_112739 = c[0]; 
return glue({TX(18373), ({ const Value t282110[] = {get(t_112739, NM(2002), SITE(186710))}; call(G.h3_5881, undefined, t282110, uint32_t(1)); }), TX(18372), (truthy(lengthOf(get(t_112739, NM(641), SITE(186714)), SITE(186715))) ? glue({TX(18553), ({ const Value t282113 = ({ const Value t282111 = get(t_112739, NM(641), SITE(186711)); ({ const Value t282112[] = {Value(function(w21702, "", 1, {}, 2))}; invoke(t282111, NM(16), SITE(186712), t282112, uint32_t(1)); }); }); ({ const Value t282114[] = {TX(2)}; invoke(t282113, NM(17), SITE(186713), t282114, uint32_t(1)); }); }), TX(18554)}) : TX(18555)), TX(2740)});
}
// noCruise 179718
Value w21923(const Call& c) { Globals& G = *now_; (void)c;     Value t_113025 = c[0]; 
return (truthy(get(get(G.S36_5921, NM(957), SITE(188075)), NM(954), SITE(188076))) ? TX(2) : (!less(get(t_113025, NM(2378), SITE(188074)), Value(0.0), 1) ? TX(18701) : ((less(get(t_113025, NM(35), SITE(188071)), Value(0.0), 0) || (equal(get(t_113025, NM(35), SITE(188072)), Value(0.0)) && !truthy(get(t_113025, NM(2443), SITE(188073))))) ? TX(18702) : ((Jround(num(get(t_113025, NM(1891), SITE(188070)))) < 20.0) ? glue({TX(18703), Value(std::ceil((20.0 * num(get(G.U_21, NM(158), SITE(188067)))))), TX(220), get(G.U_21, NM(140), SITE(188068)), TX(18704)}) : (less(get(G.S36_5921, NM(564), SITE(188069)), Value(0.02), 1) ? TX(18705) : TX(2))))));
}
// raceLine 179884
Value w21944(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_5921, NM(1834), SITE(188156)), NM(428), SITE(188157))) ? TX(18713) : glue({get(({ Value t283606 = G.DIST2_24; element(t283606, get(G.S36_5921, NM(1360), SITE(188154))); }), NM(64), SITE(188155)), TX(18714)}));
}
// pick6 179887
Value w21947(const Call& c) { Globals& G = *now_; (void)c;     Value k_113041 = c[0]; Value o_113042 = c[1]; Value on13_113043 = c[2]; 
Value q2_113044 = f4927(o_113042, (((!truthy(call(G.flatWay_6127, undefined, nullptr, uint32_t(0))) || !truthy(G.sheet9_6118)) || (equal(G.sheet9_6118, TX(1321)) && equal(get(G.S36_5921, NM(1047), SITE(188162)), TX(2832)))) ? ({ 0.0; undefined; }) : Value((truthy(({ const Value t283607[] = {o_113042}; call(G.long4_6128, undefined, t283607, uint32_t(1)); })) ? (num(global(NM(9), SITE(188160))) - 214.0) : Jmin(364.0, ((num(global(NM(9), SITE(188161))) - 214.0) / 2.0))))));
return glue({TX(18715), get(q2_113044, NM(22), SITE(188163)), TX(4839), ({ const Value t283610 = ({ const Value t283608 = get(q2_113044, NM(198), SITE(188164)); ({ const Value t283609[] = {Value(function(w21948, "", 2, {k_113041, on13_113043, q2_113044}, 2))}; invoke(t283608, NM(16), SITE(188165), t283609, uint32_t(1)); }); }); ({ const Value t283611[] = {TX(2)}; invoke(t283610, NM(17), SITE(188166), t283611, uint32_t(1)); }); }), TX(2740)});
}
// function 180042
Value w22035(const Call& c) { Globals& G = *now_; (void)c;     Value k_113166 = c[0]; 
return Value(({ Value t284122 = element(get(G.S36_5921, NM(2416), SITE(188646)), k_113166); equal(t284122, element(G.CONTROLS_5919, k_113166)); }));
}
// function 180670
Value w22155(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6060, undefined, nullptr, uint32_t(0));
(void)f6352(Value(false));
return undefined;
}
// function 180683
Value w22160(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_6097, undefined, nullptr, uint32_t(0));
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)f15, "roadshape.js:63 surfaces"},
{(const void*)f33, "townfolk.js:15 folkIn"},
{(const void*)w38, "townfolk.js:32 function"},
{(const void*)f51, "townfolk.js:57 of3"},
{(const void*)f130, "germanykit.js:7 Y"}, {(const void*)w130, "germanykit.js:7 Y"},
{(const void*)f263, "alpsview.js:186 rise"},
{(const void*)f275, "window.js:20 box10"},
{(const void*)w368, "road.js:159 function"},
{(const void*)w449, "road.js:212 function"},
{(const void*)f549, "figure.js:147 foot8"},
{(const void*)w606, "figure.js:208 bucket"},
{(const void*)w637, "figure.js:212 grinder"},
{(const void*)f695, "fauna.js:187 trace_"},
{(const void*)f779, "roadyard.js:26 hits"},
{(const void*)w807, "stationroom.js:83 function"},
{(const void*)f885, "restplace.js:23 far7"}, {(const void*)w885, "restplace.js:23 far7"},
{(const void*)w905, "restplace.js:43 function"},
{(const void*)g941, "stationlocal.js:51 function"}, {(const void*)w941, "stationlocal.js:51 function"},
{(const void*)g949, "stationlocal.js:55 function"}, {(const void*)w949, "stationlocal.js:55 function"},
{(const void*)w1014, "stationlocal.js:94 function"},
{(const void*)w1074, "stationlocal.js:128 function"},
{(const void*)g1146, "stationwild.js:17 function"}, {(const void*)w1146, "stationwild.js:17 function"},
{(const void*)w1170, "stationwild.js:24 function"},
{(const void*)g1175, "stationwild.js:27 function"}, {(const void*)w1175, "stationwild.js:27 function"},
{(const void*)w1212, "stationwild.js:42 function"},
{(const void*)w1269, "stationwild.js:62 function"},
{(const void*)w1390, "stationmoonrest.js:32 function"},
{(const void*)w1442, "stationmoon.js:16 function"},
{(const void*)w1496, "stationmoon.js:33 function"},
{(const void*)g1497, "stationmoon.js:34 function"}, {(const void*)w1497, "stationmoon.js:34 function"},
{(const void*)w1557, "africabeasts.js:107 function"},
{(const void*)w1560, "africabeasts.js:109 function"},
{(const void*)f1566, "roadposts.js:6 shines"}, {(const void*)w1566, "roadposts.js:6 shines"},
{(const void*)w1574, "carlines.js:78 function"},
{(const void*)f1623, "carart.js:1182 f3"},
{(const void*)w1683, "carart.js:1302 function"},
{(const void*)w1848, "roadcut.js:18 function"},
{(const void*)w1858, "roadcut.js:30 function"},
{(const void*)f1879, "groundwork.js:18 bare6"},
{(const void*)w1889, "roaddust.js:10 verge2"},
{(const void*)w1945, "roadpaint.js:70 function"},
{(const void*)f1995, "light.js:55 light2"},
{(const void*)w2018, "light.js:140 function"},
{(const void*)f2047, "roadview.js:268 rainbow"},
{(const void*)f2072, "roadview.js:380 still12"},
{(const void*)f2128, "roadview.js:457 pave2"},
{(const void*)f2147, "roadview.js:503 inner2"},
{(const void*)f2151, "roadview.js:507 put7"},
{(const void*)f2240, "roadview.js:684 rail3"}, {(const void*)w2240, "roadview.js:684 rail3"},
{(const void*)f2340, "roadview.js:210 big3"}, {(const void*)w2340, "roadview.js:210 big3"},
{(const void*)f2504, "nevadaview.js:77 haze2"},
{(const void*)f2541, "nevadaview.js:308 block2"},
{(const void*)f2674, "nevadacity.js:148 halo3"},
{(const void*)f2827, "asiaview.js:123 isTea"},
{(const void*)w2952, "africaplaces.js:52 function"},
{(const void*)f2986, "africaplaces.js:197 robed"},
{(const void*)f3011, "floridaview.js:109 grass"},
{(const void*)f3015, "floridaview.js:217 tree3"},
{(const void*)w3018, "floridaview.js:217 function"},
{(const void*)f3027, "floridaview.js:315 fronts11"}, {(const void*)w3027, "floridaview.js:315 fronts11"},
{(const void*)f3081, "floridaplaces.js:122 rooster"},
{(const void*)w3134, "moontown.js:141 who"},
{(const void*)w3159, "mooncity.js:42 function"},
{(const void*)f3169, "mooncity.js:58 puffs2"},
{(const void*)f3188, "mooncity.js:95 seen2"}, {(const void*)w3188, "mooncity.js:95 seen2"},
{(const void*)w3320, "mooncity.js:231 function"},
{(const void*)f3445, "dreamview.js:52 el2"},
{(const void*)f3489, "japankit.js:141 lo"},
{(const void*)w3524, "japantokyo.js:15 function"},
{(const void*)f3565, "japantokyo.js:135 flats_"}, {(const void*)w3565, "japantokyo.js:135 flats_"},
{(const void*)w3567, "japantokyo.js:135 function"},
{(const void*)f3631, "japantokyo.js:222 dome2"},
{(const void*)w3639, "japantokyo.js:231 function"},
{(const void*)w3643, "japantokyo.js:232 function"},
{(const void*)f3719, "japanplaces.js:9 r"},
{(const void*)w3822, "gorge.js:62 function"},
{(const void*)w3831, "gorge.js:73 function"},
{(const void*)w3838, "gorge.js:83 function"},
{(const void*)w3904, "earth.js:67 function"},
{(const void*)w3921, "earth.js:75 function"},
{(const void*)f3949, "earth.js:91 share8"}, {(const void*)w3949, "earth.js:91 share8"},
{(const void*)f3960, "earth.js:117 near13"},
{(const void*)f4105, "sites.js:318 tar5"},
{(const void*)f4229, "form3.js:68 clear2"},
{(const void*)f4444, "meet.js:7 meet"}, {(const void*)w4444, "meet.js:7 meet"},
{(const void*)f4600, "wetland.js:26 dice6"},
{(const void*)w4653, "solid.js:8 tone"},
{(const void*)f4694, "solid.js:42 up6"},
{(const void*)f4897, "traffic.js:519 stripes22"},
{(const void*)w5047, "order.js:10 function"},
{(const void*)f5156, "builder.js:14 put7"},
{(const void*)f5238, "story.js:564 week2"}, {(const void*)w5238, "story.js:564 week2"},
{(const void*)f5256, "story.js:537 waiting"}, {(const void*)w5256, "story.js:537 waiting"},
{(const void*)w5354, "career.js:439 function"},
{(const void*)w5416, "career.js:747 function"},
{(const void*)f5516, "career.js:1056 moveLine"}, {(const void*)w5516, "career.js:1056 moveLine"},
{(const void*)w5557, "shoprudy.js:33 function"},
{(const void*)w5694, "shopollie.js:72 function"},
{(const void*)w5748, "shopdrive.js:36 function"},
{(const void*)w5759, "shopdrive.js:40 function"},
{(const void*)w5776, "shopdrive.js:49 function"},
{(const void*)w5872, "shopshed.js:123 function"},
{(const void*)w5890, "shopshed.js:138 function"},
{(const void*)f5901, "shopshed.js:163 x"},
{(const void*)w5924, "shopshed.js:193 function"},
{(const void*)w5939, "shopshed.js:216 view"},
{(const void*)w5989, "shopshed.js:263 function"},
{(const void*)w6189, "shopdeal.js:27 function"},
{(const void*)w6261, "shopbig.js:54 function"},
{(const void*)f6314, "main.js:48 describe"}, {(const void*)w6314, "main.js:48 describe"},
{(const void*)f6337, "main.js:162 called2"},
{(const void*)w6421, "clocks.js:1 core"},
{(const void*)w6444, "draw.js:8 clamp"},
{(const void*)w6447, "draw.js:18 step"},
{(const void*)f6516, "draw.js:190 wide4"},
{(const void*)w6528, "draw.js:214 constructor"},
{(const void*)w6559, "draw.js:275 constructor"},
{(const void*)w6580, "dials2.js:24 back"},
{(const void*)w6616, "dials2.js:122 live"},
{(const void*)w6647, "dials2.js:208 function"},
{(const void*)w6904, "dials.js:305 live"},
{(const void*)w7004, "dials.js:445 pos"},
{(const void*)w7029, "dials.js:499 squat"},
{(const void*)w7287, "roadshape.js:77 trackZ"},
{(const void*)w7331, "peoples.js:10 peopleOf"},
{(const void*)w7351, "peoples.js:39 wordAt"},
{(const void*)w7387, "trains.js:15 gateAt"},
{(const void*)w7468, "water.js:64 function"},
{(const void*)w7504, "germanyview.js:73 hallig"},
{(const void*)w7513, "germanyview.js:86 function"},
{(const void*)w7580, "germanydom.js:21 stone"},
{(const void*)w7589, "germanydom.js:43 over2"},
{(const void*)w7653, "pumproofs.js:39 topAhead"},
{(const void*)w7660, "pumproofs.js:39 function"},
{(const void*)w7716, "germanystation.js:74 shop"},
{(const void*)w7805, "alpsview.js:130 cows"},
{(const void*)f7854, "germanysights.js:6 side7"},
{(const void*)w7887, "germanysights.js:83 fairycastle"},
{(const void*)w7905, "germanysights.js:108 tablefort"},
{(const void*)w7940, "germanyland.js:6 lakes"},
{(const void*)w7971, "germanyland.js:49 glass"},
{(const void*)f7991, "germanyland.js:70 on13"}, {(const void*)w7991, "germanyland.js:70 on13"},
{(const void*)w8026, "germanyregions.js:7 blossom"},
{(const void*)w8033, "germanyregions.js:7 autumn"},
{(const void*)w8229, "roadhorn.js:61 flash"},
{(const void*)w8248, "roadfast.js:7 cop"},
{(const void*)w8268, "roadfast.js:49 function"},
{(const void*)w8322, "roadclose.js:60 solve"},
{(const void*)w8416, "roadhand.js:63 gone"},
{(const void*)w8536, "figure.js:14 pocket"},
{(const void*)w8664, "fauna.js:11 blend3"},
{(const void*)w8675, "fauna.js:111 foot_"},
{(const void*)w8706, "wildkin.js:139 hare"},
{(const void*)w8767, "roadside.js:97 swing"},
{(const void*)w8907, "roadstop.js:123 come"},
{(const void*)g9042, "stationplays.js:90 function"}, {(const void*)w9042, "stationplays.js:90 function"},
{(const void*)w9168, "stationlife.js:102 function"},
{(const void*)w9220, "stationlife.js:160 function"},
{(const void*)w9266, "stationlife.js:213 function"},
{(const void*)w9349, "stationlife.js:267 flash"},
{(const void*)w9402, "roadherd.js:22 function"},
{(const void*)w9487, "carart.js:1213 make3"},
{(const void*)w9704, "roadage.js:123 function"},
{(const void*)w9705, "roadage.js:123 function"},
{(const void*)w9710, "roadage.js:135 dab"},
{(const void*)w9896, "wild.js:39 launch"},
{(const void*)w10033, "shopthings.js:16 P22"},
{(const void*)w10121, "shopthings.js:131 mouse"},
{(const void*)w10151, "shopwrecks.js:67 hump"},
{(const void*)w10278, "stills.js:21 drop"},
{(const void*)f10319, "roadview.js:135 at15"},
{(const void*)w10508, "alpsland.js:32 has"},
{(const void*)w10527, "alpsland.js:89 function"},
{(const void*)w10601, "alpslittles.js:70 bikers"},
{(const void*)w10623, "alps.js:45 function"},
{(const void*)w10632, "alps.js:65 dwarf"},
{(const void*)w10853, "nevadaland.js:104 rooms"},
{(const void*)w10944, "nevadasights.js:17 function"},
{(const void*)w10950, "nevadasights.js:22 function"},
{(const void*)w10974, "nevadasights.js:49 function"},
{(const void*)w10988, "nevadasights.js:66 volcano"},
{(const void*)w10993, "nevadasights.js:75 school"},
{(const void*)w11048, "nevadasights.js:135 function"},
{(const void*)w11090, "nevadalittles.js:19 lying2"},
{(const void*)w11121, "nevadalittles.js:62 weaver"},
{(const void*)w11122, "nevadalittles.js:62 function"},
{(const void*)w11135, "nevadalittles.js:80 limo"},
{(const void*)w11268, "nevadacity.js:79 function"},
{(const void*)w11279, "nevadacity.js:101 function"},
{(const void*)w11412, "africalittles.js:36 each"},
{(const void*)w11423, "africalittles.js:43 guineas"},
{(const void*)w11463, "africalittles.js:69 hens"},
{(const void*)w11495, "africaview.js:6 inside6"},
{(const void*)w11532, "africaview.js:39 function"},
{(const void*)w11565, "africaview.js:69 function"},
{(const void*)w11816, "asiaview.js:301 factory"},
{(const void*)w11839, "asiaview.js:338 buffaloking"},
{(const void*)w11948, "asiaplaces.js:199 function"},
{(const void*)w11952, "asiaplaces.js:201 function"},
{(const void*)w11992, "asiaplaces.js:254 dragonboat"},
{(const void*)w12082, "africaplaces.js:186 rockart"},
{(const void*)w12318, "floridaview.js:13 cars4"},
{(const void*)w12335, "floridaview.js:31 coco"},
{(const void*)w12383, "floridaview.js:172 function"},
{(const void*)w12428, "floridaview.js:229 volley"},
{(const void*)w12438, "floridaview.js:238 skater"},
{(const void*)w12493, "floridaview.js:297 pondfountain"},
{(const void*)w12622, "floridaplaces.js:226 trailerpark"},
{(const void*)w12683, "floridaplaces.js:292 raccoons"},
{(const void*)w12737, "florida.js:33 function"},
{(const void*)f12782, "florida.js:152 at15"},
{(const void*)w12836, "moonstamp.js:14 path"},
{(const void*)w12854, "moonstamp.js:54 function"},
{(const void*)f12869, "moonstamp.js:68 r"},
{(const void*)f13152, "moonstation.js:62 H6"}, {(const void*)w13152, "moonstation.js:62 H6"},
{(const void*)f13191, "dreamview.js:95 f3"}, {(const void*)w13191, "dreamview.js:95 f3"},
{(const void*)w13209, "dreamview.js:118 function"},
{(const void*)w13403, "japantokyo.js:224 shine3"},
{(const void*)w13532, "japanlittles.js:19 function"},
{(const void*)w13616, "japanlittles.js:116 fireworks"},
{(const void*)w13652, "japanlittles.js:152 trafficlight"},
{(const void*)w13722, "japan.js:90 species"},
{(const void*)w13733, "track.js:16 back"},
{(const void*)w13783, "stamps.js:55 function"},
{(const void*)f13854, "roofs.js:37 e"},
{(const void*)w13979, "sites.js:40 wheels"},
{(const void*)w13996, "sites.js:64 horn"},
{(const void*)w14065, "sites.js:146 function"},
{(const void*)w14166, "close.js:5 mixc9"},
{(const void*)f14226, "moon.js:46 pt"}, {(const void*)w14226, "moon.js:46 pt"},
{(const void*)w14344, "moon.js:150 front"},
{(const void*)f14359, "moon.js:155 at15"}, {(const void*)w14359, "moon.js:155 at15"},
{(const void*)w14510, "houses.js:3 sheet4"},
{(const void*)w14525, "meet.js:1 STRIP"},
{(const void*)w14559, "loose.js:5 bi"},
{(const void*)w14606, "skyline.js:8 florida"},
{(const void*)w14699, "scene.js:154 leafy"},
{(const void*)f14924, "scene.js:383 foot8"},
{(const void*)w14983, "sky.js:69 function"},
{(const void*)f14987, "sky.js:73 r"},
{(const void*)w15002, "pen.js:28 lb"},
{(const void*)w15057, "traffic.js:24 drv"},
{(const void*)w15074, "traffic.js:88 nose"},
{(const void*)w15080, "traffic.js:100 lid"},
{(const void*)w15088, "traffic.js:115 beam"},
{(const void*)w15245, "traffic.js:405 back"},
{(const void*)w15289, "traffic.js:470 function"},
{(const void*)w15312, "traffic.js:508 first"},
{(const void*)w15398, "traffic.js:653 function"},
{(const void*)w15472, "eight.js:375 draw"},
{(const void*)w15583, "young.js:475 function"},
{(const void*)f15656, "street.js:277 f3"},
{(const void*)w15795, "cars3.js:143 bonnet"},
{(const void*)w15924, "hoods.js:36 draw"},
{(const void*)w16180, "moonview.js:99 function"},
{(const void*)w16198, "yard.js:29 ours"},
{(const void*)w16234, "others.js:21 step"},
{(const void*)w16291, "hall.js:9 function"},
{(const void*)w16322, "view.js:29 wire"},
{(const void*)w16372, "view.js:108 lights"},
{(const void*)w16578, "cab.js:61 function"},
{(const void*)w16585, "cab.js:72 function"},
{(const void*)w16616, "heat.js:4 noise3"},
{(const void*)w16660, "scene.js:140 grab"},
{(const void*)w16667, "scene.js:147 clap"},
{(const void*)w16767, "scene.js:559 car"},
{(const void*)w16846, "crash.js:87 strip5"},
{(const void*)w16916, "strip.js:22 ahead"},
{(const void*)w17028, "garage.js:64 function"},
{(const void*)f17149, "crowd.js:271 F6"},
{(const void*)w17294, "surroundlife.js:137 function"},
{(const void*)w17337, "surroundlife.js:183 function"},
{(const void*)w17550, "surround.js:186 near"},
{(const void*)w17670, "station.js:127 function"},
{(const void*)w17779, "announcer.js:47 function"},
{(const void*)f17817, "announcer.js:82 ago"}, {(const void*)w17817, "announcer.js:82 ago"},
{(const void*)w17826, "announcer.js:90 say"},
{(const void*)w17957, "venue.js:39 mood"},
{(const void*)w18026, "venue.js:128 function"},
{(const void*)w18109, "tour.js:5 function"},
{(const void*)f18214, "tour.js:222 wide_"},
{(const void*)f18307, "hello.js:101 run9"},
{(const void*)w18369, "story.js:24 signed"},
{(const void*)w18422, "story.js:124 none"},
{(const void*)w18498, "story.js:264 tease"},
{(const void*)w18596, "story.js:426 log"},
{(const void*)w18626, "story.js:486 function"},
{(const void*)w18707, "career.js:202 has7"},
{(const void*)w18727, "career.js:237 shortK"},
{(const void*)w18748, "career.js:249 function"},
{(const void*)w18870, "career.js:495 text"},
{(const void*)w18915, "career.js:545 evening"},
{(const void*)w18985, "career.js:602 function"},
{(const void*)w19019, "career.js:643 finalNote"},
{(const void*)w19095, "career.js:962 week"},
{(const void*)w19115, "career.js:972 event"},
{(const void*)w19242, "career.js:1065 heard"},
{(const void*)w19276, "careerrun.js:62 hit2"},
{(const void*)w19407, "shopmarta.js:40 function"},
{(const void*)w19445, "shopollie.js:1 PARK"},
{(const void*)w19510, "shopollie.js:79 function"},
{(const void*)f19531, "shopollie.js:102 hand7"},
{(const void*)w19582, "shopollie.js:151 handchain"},
{(const void*)w19610, "shopollie.js:183 function"},
{(const void*)w19650, "shophome.js:1 fits"},
{(const void*)w19704, "shopdrive.js:64 function"},
{(const void*)w19902, "shopshed.js:69 function"},
{(const void*)w19995, "shopacts.js:8 S21"},
{(const void*)w20021, "shoplines.js:37 about"},
{(const void*)w20060, "shoplife.js:28 function"},
{(const void*)w20125, "shoplife.js:47 at"},
{(const void*)w20158, "shoplife.js:81 story2"},
{(const void*)w20201, "shopsound.js:30 new_"},
{(const void*)w20208, "shopsound.js:33 function"},
{(const void*)w20214, "shopsound.js:39 out"},
{(const void*)w20237, "shop.js:24 save"},
{(const void*)w20453, "shopbig.js:57 function"},
{(const void*)w20627, "firstevening.js:57 function"},
{(const void*)w20632, "firstevening.js:76 engine"},
{(const void*)w20674, "firstevening.js:163 function"},
{(const void*)w20729, "tin.js:40 function"},
{(const void*)w20848, "weekcard.js:52 till"},
{(const void*)w20904, "weekcard.js:110 back"},
{(const void*)w20984, "weekcard.js:160 function"},
{(const void*)w21046, "weekcard.js:205 hold"},
{(const void*)w21112, "storyart.js:63 over"},
{(const void*)w21113, "storyart.js:66 under12"},
{(const void*)w21132, "storyart.js:84 FLAT3"},
{(const void*)w21138, "storyart.js:89 stopped"},
{(const void*)w21257, "storyart.js:141 over"},
{(const void*)w21360, "storyart.js:195 function"},
{(const void*)w21497, "storyview.js:33 put"},
{(const void*)w21503, "storyview.js:43 function"},
{(const void*)w21504, "storyview.js:43 function"},
{(const void*)w21508, "storyview.js:50 next"},
{(const void*)w21524, "careerview.js:12 function"},
{(const void*)w21542, "careerview.js:71 me"},
{(const void*)w21578, "careerview.js:120 done"},
{(const void*)w21604, "careerview.js:150 hint"},
{(const void*)w21690, "careerview.js:250 function"},
{(const void*)w21701, "careerview.js:252 function"},
{(const void*)w21923, "main.js:321 noCruise"},
{(const void*)w21944, "main.js:352 raceLine"},
{(const void*)w21947, "main.js:354 pick6"},
{(const void*)w22035, "main.js:413 function"},
{(const void*)w22155, "main.js:502 function"},
{(const void*)w22160, "main.js:504 function"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
