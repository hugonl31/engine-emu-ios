#include "game.hpp"
// fillRect 11082
Value w134(const Call& c) { (void)c; Value self = c.self;  const Value own9_8982 = c.fn->held_()[0]; Box* M7_8983 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_8978 = c.fn->held_()[2]; const Value Y_8979 = c.fn->held_()[3]; const Value out10_8981 = c.fn->held_()[4]; Box* n3_8987 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_9090 = c[0]; Value y_9091 = c[1]; Value w_9092 = c[2]; Value h4_9093 = c[3]; 
(void)({ const Value t1301 = get(own9_8982, NM(46), SITE(889)); ({ const Value t1302[] = {self, x_9090, y_9091, w_9092, h4_9093}; invoke(t1301, NM(237), SITE(890), t1302, uint32_t(5)); }); });
(void)f120(listed({f115(self, x_9090, y_9091, M7_8983), f115(self, add(x_9090, w_9092), y_9091, M7_8983), ({ Value t1303 = add(x_9090, w_9092); f115(self, t1303, add(y_9091, h4_9093), M7_8983); }), f115(self, x_9090, add(y_9091, h4_9093), M7_8983)}), self, X_8978, Y_8979, out10_8981, n3_8987);
return undefined;
}
// function 13413
Value w235(const Call& c) { (void)c;     Value q2_9977 = c[0]; 
return Value(less(element(q2_9977, 1.0), Value(10.0), 0));
}
// sweep 20376
Value w328(const Call& c) { (void)c;   const Value F7_10651 = c.fn->held_()[0]; const Value d_10646 = c.fn->held_()[1]; Box* side8_10657 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* x_10655 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_10654 = num(c.fn->held_()[4]); Box* over24_10658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_10652 = c.fn->held_()[6]; Box* psi_10656 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_10647 = c.fn->held_()[8]; const Value turn7_10648 = c.fn->held_()[9]; const Value calm2_10653 = c.fn->held_()[10];   
(void)({ double t4592 = ({ Value t4591 = f326(0.72, 1.0, d_10646); (num(t4591) * num(get(F7_10651, NM(431), SITE(2914)))); }); f324(t4592, f326(0.42, 0.8, d_10646), 0.0, F7_10651, side8_10657, d_10646, x_10655, stop2_10654, over24_10658, arcs_10652, psi_10656, L5_10647, turn7_10648, calm2_10653); });
(void)f327(get(F7_10651, NM(330), SITE(2915)), d_10646, x_10655);
return undefined;
}
// function 20731
Value w372(const Call& c) { (void)c;   const Value x2_11001 = c.fn->held_()[0]; const Value len3_11000 = c.fn->held_()[1];  Value o_11002 = c[0]; 
return ({ const Value t5291 = get(o_11002, NM(474), SITE(3343)); !truthy(t5291) ? t5291 : Value(({ double t5290 = std::fabs((num(get(o_11002, NM(7), SITE(3344))) - num(x2_11001))); (t5290 < ((num(len3_11000) / 2.0) + 120.0)); })); });
}
// journey 20454
Value f413(Value j_11146, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706) { 
return f408(journeys9_10716->v, j_11146, Value(function(w414, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), j_11146, Value(reinterpret_cast<uint64_t>(seed2_10706), 0)}, 2)), 6.0);
}
// r 23208
double f558(Box* s2_12067) { 
return (num((s2_12067->v = Value(Jmod((num(s2_12067->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w558(const Call& c) { (void)c; Box* s2_12067 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f558(s2_12067)); }
// pose 23248
Value f559(Value s2_12069) { Globals& G = *now_; 
Value B13_12070 = G.BODY_943; double L5_12071 = ({ Value t6759 = get(s2_12069, NM(605), SITE(4224)); (num(t6759) * G.rad2_944); }); Value H6_12072 = listed({element(get(s2_12069, NM(606), SITE(4225)), 0.0), element(get(s2_12069, NM(606), SITE(4226)), 1.0), Value(0.0)}); Value up6_12073 = listed({Value(std::sin(L5_12071)), Value(std::cos(L5_12071)), Value(0.0)}); Value C7_12074 = ({ const Value t6760[] = {H6_12072, up6_12073, get(B13_12070, NM(607), SITE(4227))}; call(G.add_945, undefined, t6760, uint32_t(3)); }); double nk2_12075 = ({ Value t6762 = ({ const Value t6761 = get(s2_12069, NM(608), SITE(4228)); !t6761.none() ? t6761 : Value((num(get(s2_12069, NM(605), SITE(4229))) * 0.5)); }); (num(t6762) * G.rad2_944); }); Value head6_12076 = ({ const Value t6763[] = {C7_12074, listed({Value(std::sin(nk2_12075)), Value(std::cos(nk2_12075)), Value(0.0)}), get(B13_12070, NM(608), SITE(4230))}; call(G.add_945, undefined, t6763, uint32_t(3)); }); Value out10_12077 = ({ const Value t6764 = get(s2_12069, NM(609), SITE(4231)); !t6764.none() ? t6764 : Value(0.35); }); Value kn_12078 = ({ const Value t6765 = get(s2_12069, NM(610), SITE(4232)); !t6765.none() ? t6765 : Value(0.15); }); double f3_12079 = ({ Value t6767 = ({ const Value t6766 = get(s2_12069, NM(611), SITE(4233)); truthy(t6766) ? t6766 : Value(0.0); }); (num(t6767) * G.rad2_944); }); Value al_12080 = listed({Value(std::cos(f3_12079)), Value(std::sin(f3_12079)), Value(0.0)}); Value fu_12081 = listed({Value((-std::sin(f3_12079))), Value(std::cos(f3_12079)), Value(0.0)});
Value arms_12082 = ({ const Value t6768 = listed({Value(1.0), Value((-1.0))}); ({ const Value t6769[] = {Value(function(w560, "", 2, {C7_12074, s2_12069, B13_12070, out10_12077}, 2))}; invoke(t6768, NM(16), SITE(4234), t6769, uint32_t(1)); }); });
Value legs_12083 = ((!truthy(get(s2_12069, NM(612), SITE(4236))) && !truthy(get(s2_12069, NM(613), SITE(4237)))) ? Value(array()) : ({ const Value t6770 = listed({Value(1.0), Value((-1.0))}); ({ const Value t6771[] = {Value(function(w561, "", 2, {s2_12069, al_12080, B13_12070, fu_12081, H6_12072, kn_12078}, 2))}; invoke(t6770, NM(16), SITE(4235), t6771, uint32_t(1)); }); }));
return made(SHAPE(89), {H6_12072, up6_12073, C7_12074, head6_12076, Value(({ Value t6773 = ({ const Value t6772 = get(s2_12069, NM(122), SITE(4238)); truthy(t6772) ? t6772 : Value(0.0); }); (num(t6773) * G.rad2_944); })), ({ const Value t6774 = get(s2_12069, NM(15), SITE(4239)); !t6774.none() ? t6774 : Value(2.5); }), arms_12082, legs_12083, s2_12069});
}
// function 26679
Value w655(const Call& c) { (void)c;   const Value p_12750 = c.fn->held_()[0]; const double H6_12753 = num(c.fn->held_()[1]); const Value q2_12748 = c.fn->held_()[2];  const Value t7959 = listOf(c[0]); Value x_12766 = element(t7959, 0.0); Value y_12767 = element(t7959, 1.0); Value r_12768 = element(t7959, 2.0); Value i_12769 = c[1]; 
return ({ const Value t7960 = p_12750; ({ const Value t7961[] = {add(x_12766, Value((num(r_12768) * std::cos((f654(i_12769, q2_12748) + H6_12753))))), add(y_12767, Value((num(r_12768) * std::sin((f654(i_12769, q2_12748) + H6_12753)))))}; invoke(t7960, NM(186), SITE(5004), t7961, uint32_t(2)); }); });
}
// function 26731
Value w665(const Call& c) { (void)c;     Value t_12807 = c[0]; 
return ({ const Value t8059 = t_12807; ({ const Value t8060[] = {TX(337)}; invoke(t8059, NM(20), SITE(5089), t8060, uint32_t(1)); }); });
}
// go4 34897
Value f838(Value l_14158, double W9_14159, Value col_14160, Value c2_14035) { 
(void)({ const Value t11892 = c2_14035; invoke(t11892, NM(180), SITE(8055), nullptr, uint32_t(0)); });
(void)({ const Value t11893 = l_14158; ({ const Value t11894[] = {Value(function(w839, "", 2, {c2_14035}, 2))}; invoke(t11893, NM(21), SITE(8056), t11894, uint32_t(1)); }); });
(void)({ const Value t11895 = col_14160; set(c2_14035, NM(179), t11895, SITE(8057)); t11895; });
(void)({ const double t11896 = W9_14159; set(c2_14035, NM(183), Value(t11896), SITE(8058)); t11896; });
(void)({ const Value t11897 = c2_14035; invoke(t11897, NM(184), SITE(8059), nullptr, uint32_t(0)); });
return undefined;
}
// straw3 35196
Value f850(Value a2_14229, Value b_14230, Value S37_14208, Value tint4_14203, Value c2_14200, Value w_14201, Value line10_14204) { Globals& G = *now_; 
Value p_14231 = listed({add(element(S37_14208, 0.0), Value(0.13)), add(element(S37_14208, 1.0), Value(0.1))}); Value d_14232 = ({ const Value t12189[] = {Value((num(element(p_14231, 0.0)) - num(a2_14229))), Value((num(element(p_14231, 1.0)) - num(b_14230)))}; call(G.hypot2_1305, undefined, t12189, uint32_t(2)); });
if (less(d_14232, Value(0.36), 1)) {
{
(void)({ Value t12191 = listed({listed({a2_14229, b_14230}), listed({add(a2_14229, Value(0.02)), add(b_14230, Value(0.1))})}); f848(t12191, 0.014, ({ const Value t12190[] = {TX(701)}; call(tint4_14203, undefined, t12190, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
}
(void)({ const Value t12193 = ({ const Value t12192[] = {TX(701)}; call(tint4_14203, undefined, t12192, uint32_t(1)); }); set(c2_14200, NM(179), t12193, SITE(8294)); t12193; });
(void)({ const Value t12195 = ({ const Value t12194[] = {Value(0.014), Value((0.9 * num(w_14201)))}; call(G.max2_1302, undefined, t12194, uint32_t(2)); }); set(c2_14200, NM(183), t12195, SITE(8295)); t12195; });
(void)({ const Value t12196 = c2_14200; invoke(t12196, NM(180), SITE(8296), nullptr, uint32_t(0)); });
(void)({ const Value t12197 = c2_14200; ({ const Value t12198[] = {a2_14229, b_14230}; invoke(t12197, NM(187), SITE(8297), t12198, uint32_t(2)); }); });
(void)({ const Value t12199 = c2_14200; ({ const Value t12200[] = {add(a2_14229, Value(0.01)), add(b_14230, Value(0.09)), element(p_14231, 0.0), element(p_14231, 1.0)}; invoke(t12199, NM(243), SITE(8298), t12200, uint32_t(4)); }); });
(void)({ const Value t12201 = c2_14200; invoke(t12201, NM(184), SITE(8299), nullptr, uint32_t(0)); });
return undefined;
}
// function 35215
Value w852(const Call& c) { (void)c;   const Value q2_14235 = c.fn->held_()[0]; const Value c2_14200 = c.fn->held_()[1]; const Value X_14233 = c.fn->held_()[2]; const double Y_14234 = num(c.fn->held_()[3]);  const Value t12218 = listOf(c[0]); Value a2_14236 = element(t12218, 0.0); Value b_14237 = element(t12218, 1.0); Value i_14238 = c[1]; 
Value n3_14239 = element(q2_14235, ({ Value t12219 = add(i_14238, Value(1.0)); Jmod(num(t12219), num(lengthOf(q2_14235, SITE(8309)))); }));
if (!truthy(i_14238)) {
(void)({ const Value t12220 = c2_14200; ({ const Value t12221[] = {add(X_14233, Value((num(add(a2_14236, element(n3_14239, 0.0))) / 2.0))), Value((Y_14234 + (num(add(b_14237, element(n3_14239, 1.0))) / 2.0)))}; invoke(t12220, NM(187), SITE(8310), t12221, uint32_t(2)); }); });
} else {
(void)({ const Value t12222 = c2_14200; ({ const Value t12223[] = {add(X_14233, a2_14236), add(Value(Y_14234), b_14237), add(X_14233, Value((num(add(a2_14236, element(n3_14239, 0.0))) / 2.0))), Value((Y_14234 + (num(add(b_14237, element(n3_14239, 1.0))) / 2.0)))}; invoke(t12222, NM(243), SITE(8311), t12223, uint32_t(4)); }); });
}
return undefined;
}
// banana 35279
Value w863(const Call& c) { (void)c;   const Value tint4_14203 = c.fn->held_()[0]; const Value c2_14200 = c.fn->held_()[1]; const Value x_14211 = c.fn->held_()[2]; const Value y_14212 = c.fn->held_()[3];   
(void)({ const Value t12286 = ({ const Value t12285[] = {TX(715)}; call(tint4_14203, undefined, t12285, uint32_t(1)); }); set(c2_14200, NM(179), t12286, SITE(8329)); t12286; });
(void)({ const double t12287 = 0.04; set(c2_14200, NM(183), Value(t12287), SITE(8330)); t12287; });
(void)({ const Value t12288 = c2_14200; invoke(t12288, NM(180), SITE(8331), nullptr, uint32_t(0)); });
(void)({ const Value t12289 = c2_14200; ({ const Value t12290[] = {add(x_14211, Value(0.02)), add(y_14212, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t12289, NM(196), SITE(8332), t12290, uint32_t(5)); }); });
(void)({ const Value t12291 = c2_14200; invoke(t12291, NM(184), SITE(8333), nullptr, uint32_t(0)); });
return undefined;
}
// harp 35489
Value w920(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0]; const Value tint4_14203 = c.fn->held_()[1]; const Value area5_14206 = c.fn->held_()[2];   
return ({ Value t12532 = add(element(S37_14208, 0.0), Value(0.12)); Value t12533 = add(element(S37_14208, 1.0), Value(0.13)); f847(t12532, t12533, 0.06, 0.045, ({ const Value t12531[] = {TX(745)}; call(tint4_14203, undefined, t12531, uint32_t(1)); }), undefined, area5_14206); });
}
// layout 39256
Value f1053(Value R5_15337, Value seed2_15338) { Globals& G = *now_; if (missing(seed2_15338)) seed2_15338 = Value(1.0); 
if (truthy(get(R5_15337, NM(483), SITE(10744)))) {
return get(R5_15337, NM(483), SITE(10745));
}
const Value t16500 = listOf(get(R5_15337, NM(1034), SITE(10746))); Value dx_15339 = element(t16500, 0.0); Value dw_15340 = element(t16500, 1.0); Value D10_15341 = add(dx_15339, Value((num(dw_15340) / 2.0))); Value L5_15343 = f1054((-1.0), R5_15337, D10_15341); Value Q6_15344 = f1054(1.0, R5_15337, D10_15341); bool big4_15345 = less(({ const Value t16501[] = {L5_15343, Q6_15344}; call(G.max6_1504, undefined, t16501, uint32_t(2)); }), Value(8.5), 1); Value s2_15346 = ({ const Value t16503 = get(R5_15337, NM(115), SITE(10747)); truthy(t16503) ? t16503 : Value((big4_15345 ? (less(L5_15343, Q6_15344, 1) ? (-1.0) : 1.0) : (less(({ const Value t16502[] = {seed2_15338, Value(5.0)}; call(G.hash2_1513, undefined, t16502, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_15347 = (-num(s2_15346)); Value own9_15348 = (less(s2_15346, Value(0.0), 0) ? L5_15343 : Q6_15344); Value other2_15349 = (less(s2_15346, Value(0.0), 0) ? Q6_15344 : L5_15343);
Value p_15350 = made(SHAPE(158), {D10_15341, s2_15346, add(D10_15341, Value((num(s2_15346) * num(({ const Value t16504[] = {Value((num(own9_15348) - 1.7)), Value((big4_15345 ? 3.3 : 2.9))}; call(G.min6_1503, undefined, t16504, uint32_t(2)); })))))});
(void)({ const double t16506 = ({ Value t16505 = get(p_15350, NM(576), SITE(10748)); (num(t16505) - (num(s2_15346) * 0.95)); }); set(p_15350, NM(1036), Value(t16506), SITE(10749)); t16506; });
(void)({ const Value t16508 = ({ Value t16507 = get(p_15350, NM(576), SITE(10750)); add(t16507, Value((num(s2_15346) * 0.92))); }); set(p_15350, NM(1037), t16508, SITE(10751)); t16508; });
Value G21_15351 = (big4_15345 ? listed({({ Value t16509 = get(p_15350, NM(576), SITE(10752)); add(t16509, Value((num(s2_15346) * 2.6))); }), ({ Value t16513 = get(p_15350, NM(576), SITE(10753)); add(t16513, Value((num(s2_15346) * num(({ const Value t16510[] = {Value(({ double t16512 = (num(own9_15348) - 1.2); (t16512 - num(({ const Value t16511[] = {Value((num(get(p_15350, NM(576), SITE(10754))) - num(D10_15341)))}; call(G.abs5_1505, undefined, t16511, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_1503, undefined, t16510, uint32_t(2)); }))))); })}) : (less(other2_15349, Value(5.0), 1) ? listed({add(D10_15341, Value((o_15347 * 1.5))), add(D10_15341, Value((o_15347 * (num(other2_15349) - 2.2))))}) : null));
(void)({ const Value t16519 = (truthy(({ const Value t16518 = G21_15351; !truthy(t16518) ? t16518 : Value(less(({ const Value t16516[] = {Value(({ Value t16517 = element(G21_15351, 1.0); (num(t16517) - num(element(G21_15351, 0.0))); }))}; call(G.abs5_1505, undefined, t16516, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t16514 = array(1); spread(t16514, G21_15351); const Value t16514r = call(G.min6_1503, undefined, t16514->a, uint32_t(t16514->n)); keep(t16514); t16514r; }), ({ Arr* t16515 = array(1); spread(t16515, G21_15351); const Value t16515r = call(G.max6_1504, undefined, t16515->a, uint32_t(t16515->n)); keep(t16515); t16515r; })}) : null); set(p_15350, NM(468), t16519, SITE(10755)); t16519; });
(void)({ const Value t16520 = (less(other2_15349, Value(2.6), 1) ? add(D10_15341, Value((o_15347 * (num(other2_15349) - 1.15)))) : null); set(p_15350, NM(571), t16520, SITE(10756)); t16520; });
(void)({ const Value t16521 = Value(array()); set(p_15350, NM(1038), t16521, SITE(10757)); t16521; });
Value x_15352 = add(get(R5_15337, NM(126), SITE(10758)), Value(0.15)); double n3_15353 = 0.0;

while (({ Value t16522 = x_15352; less(t16522, Value((num(get(R5_15337, NM(127), SITE(10759))) - 0.8)), 0); })) {
{
Value w_15363 = ({ const Value t16523[] = {Value(({ double t16524 = (num(get(R5_15337, NM(127), SITE(10760))) - 0.1); (t16524 - num(x_15352)); })), Value((1.25 + (0.3 * num(({ const Value t16525[] = {seed2_15338, Value(11.0), Value(n3_15353)}; call(G.hash2_1513, undefined, t16525, uint32_t(3)); })))))}; call(G.min6_1503, undefined, t16523, uint32_t(2)); }); Value m3_15364 = ({ Value t16526 = x_15352; add(t16526, Value((num(w_15363) / 2.0))); }); Value k_15365 = (f1055(m3_15364, 1.1, p_15350) ? TX(991) : (less(({ const Value t16529[] = {seed2_15338, Value(12.0), Value(n3_15353)}; call(G.hash2_1513, undefined, t16529, uint32_t(3)); }), Value(0.26), 0) ? TX(253) : (less(({ const Value t16528[] = {seed2_15338, Value(13.0), Value(n3_15353)}; call(G.hash2_1513, undefined, t16528, uint32_t(3)); }), Value(0.16), 0) ? TX(992) : (less(({ const Value t16527[] = {seed2_15338, Value(14.0), Value(n3_15353)}; call(G.hash2_1513, undefined, t16527, uint32_t(3)); }), Value(0.14), 0) ? TX(993) : TX(182)))));
(void)({ const Value t16530 = get(p_15350, NM(1038), SITE(10761)); ({ const Value t16531[] = {made(SHAPE(159), {x_15352, w_15363, k_15365, Value(n3_15353)})}; invoke(t16530, NM(2), SITE(10762), t16531, uint32_t(1)); }); });
(void)(x_15352 = ({ Value t16532 = x_15352; add(t16532, add(w_15363, Value(0.04))); }));
(n3_15353 = (n3_15353 + 1.0));
}
}
Value free4_15355 = ({ const Value t16533 = get(p_15350, NM(1038), SITE(10763)); ({ const Value t16534[] = {Value(function(w1056, "", 1, {}, 2))}; invoke(t16533, NM(53), SITE(10764), t16534, uint32_t(1)); }); }); Value far8_15356 = ({ const Value t16535 = free4_15355; ({ const Value t16536[] = {Value(function(w1057, "", 2, {D10_15341}, 2)), null}; invoke(t16535, NM(429), SITE(10765), t16536, uint32_t(2)); }); });
if (truthy(({ const Value t16537 = far8_15356; !truthy(t16537) ? t16537 : Value(less(lengthOf(free4_15355, SITE(10766)), Value(3.0), 1)); }))) {
(void)({ const Value t16538 = TX(994); set(far8_15356, NM(164), t16538, SITE(10767)); t16538; });
}
{
double one9_15369 = 0.0;
for (Walk t16539(get(p_15350, NM(1038), SITE(10768))); t16539.next();) { Value u_15370 = t16539.now();
if (truthy(({ const bool t16541 = equal(get(u_15370, NM(164), SITE(10769)), TX(992)); !t16541 ? Value(t16541) : Value(({ const double t16540 = one9_15369; one9_15369 = (t16540 + 1.0); t16540; })); }))) {
(void)({ const Value t16542 = TX(182); set(u_15370, NM(164), t16542, SITE(10770)); t16542; });
}
}
}
for (Walk t16543(listed({TX(253), TX(992)})); t16543.next();) { Value k_15371 = t16543.now();
if ((less(lengthOf(free4_15355, SITE(10771)), Value(4.0), 1) && !truthy(({ const Value t16544 = free4_15355; ({ const Value t16545[] = {Value(function(w1058, "", 1, {k_15371}, 2))}; invoke(t16544, NM(56), SITE(10772), t16545, uint32_t(1)); }); })))) {
{
Value u_15373 = ({ const Value t16546 = free4_15355; ({ const Value t16547[] = {Value(function(w1059, "", 1, {}, 2))}; invoke(t16546, NM(381), SITE(10773), t16547, uint32_t(1)); }); });
if (truthy(u_15373)) {
(void)({ const Value t16548 = k_15371; set(u_15373, NM(164), t16548, SITE(10774)); t16548; });
}
}
}
}
(void)({ const Value t16550 = (truthy(far8_15356) ? ({ Value t16549 = get(far8_15356, NM(7), SITE(10775)); add(t16549, Value((num(get(far8_15356, NM(4), SITE(10776))) / 2.0))); }) : get(p_15350, NM(1037), SITE(10777))); set(p_15350, NM(110), t16550, SITE(10778)); t16550; });
return ({ const Value t16551 = p_15350; set(R5_15337, NM(483), t16551, SITE(10779)); t16551; });
}
// X 40412
Value w1120(const Call& c) { (void)c;   const Value PX_15750 = c.fn->held_()[0]; const Value i_15743 = c.fn->held_()[1]; const Value z_15757 = c.fn->held_()[2];  Value x_15759 = c[0]; 
return ({ const Value t17473[] = {add(get(i_15743, NM(78), SITE(11365)), x_15759), z_15757}; call(PX_15750, undefined, t17473, uint32_t(2)); });
}
// text 40455
Value w1129(const Call& c) { (void)c; Value self = c.self;  const Value K2_15742 = c.fn->held_()[0]; const double m3_15758 = num(c.fn->held_()[1]); const Value c2_15746 = c.fn->held_()[2];  Value t_15790 = c[0]; Value x_15791 = c[1]; Value y_15792 = c[2]; Value h4_15793 = c[3]; Value col_15794 = c[4]; Value t17546 = c[5]; if (t17546.undef()) t17546 = Value(600.0); Value w_15795 = t17546; Value t17547 = c[6]; if (t17547.undef()) t17547 = TX(13); Value al_15796 = t17547; 
(void)({ const Value t17550 = ({ const Value t17548 = K2_15742; ({ const Value t17549[] = {Value(Jmax(7.0, (num(h4_15793) * m3_15758))), w_15795}; invoke(t17548, NM(312), SITE(11404), t17549, uint32_t(2)); }); }); set(c2_15746, NM(26), t17550, SITE(11405)); t17550; });
(void)({ const Value t17551 = al_15796; set(c2_15746, NM(31), t17551, SITE(11406)); t17551; });
(void)({ const Value t17552 = col_15794; set(c2_15746, NM(27), t17552, SITE(11407)); t17552; });
(void)({ const Value t17553 = c2_15746; ({ const Value t17554[] = {t_15790, ({ const Value t17555 = self; ({ const Value t17556[] = {x_15791}; invoke(t17555, NM(114), SITE(11408), t17556, uint32_t(1)); }); }), ({ const Value t17557 = self; ({ const Value t17558[] = {y_15792, x_15791}; invoke(t17557, NM(271), SITE(11409), t17558, uint32_t(2)); }); })}; invoke(t17553, NM(33), SITE(11410), t17554, uint32_t(3)); }); });
(void)({ const Value t17559 = TX(13); set(c2_15746, NM(31), t17559, SITE(11411)); t17559; });
return undefined;
}
// house 41391
Value f1194(Value K2_16121, Value B13_16122, Value look7_16123, Value P15_16124, Value warm16_16125, Value i_16126) { Globals& G = *now_; 
const Value t18274 = K2_16121; needObject(t18274); Value c2_16127 = get(t18274, NM(160), SITE(11911)); const Value t18275 = G.WC_1563; needObject(t18275); Value a2_16128 = get(t18275, NM(126), SITE(11912)); Value b_16129 = get(t18275, NM(127), SITE(11913)); double w_16130 = (num(b_16129) - num(a2_16128)); Value m3_16131 = get(B13_16122, NM(265), SITE(11914));
(void)({ const Value t18276 = B13_16122; ({ const Value t18277[] = {a2_16128, Value(0.0), Value(w_16130), Value(2.7), ({ const Value t18278[] = {get(look7_16123, NM(367), SITE(11915))}; call(P15_16124, undefined, t18278, uint32_t(1)); })}; invoke(t18276, NM(245), SITE(11916), t18277, uint32_t(5)); }); });
if (!equal(get(look7_16123, NM(57), SITE(11917)), TX(194))) {
(void)({ const Value t18279 = B13_16122; ({ const Value t18280[] = {a2_16128, Value(0.0), Value(w_16130), Value(0.5), ({ const Value t18281[] = {({ const Value t18282 = get(look7_16123, NM(367), SITE(11918)); ({ const Value t18283[] = {Value(function(w1195, "", 1, {}, 2))}; invoke(t18282, NM(16), SITE(11919), t18283, uint32_t(1)); }); })}; call(P15_16124, undefined, t18281, uint32_t(1)); }), Value(false)}; invoke(t18279, NM(245), SITE(11920), t18280, uint32_t(6)); }); });
}
if (truthy(get(look7_16123, NM(1066), SITE(11921)))) {
(void)({ const Value t18284 = B13_16122; ({ const Value t18285[] = {({ const Value t18286 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t18287[] = {Value(function(w1196, "", 1, {a2_16128, b_16129}, 2))}; invoke(t18286, NM(16), SITE(11922), t18287, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t18284, NM(276), SITE(11923), t18285, uint32_t(3)); }); });
}
for (Walk t18288(listed({listed({Value((num(get(G.WC_1563, NM(1034), SITE(11924))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_1563, NM(1034), SITE(11925)), Value(1.6)), Value(1.0)})})); t18288.next();) { const Value t18289 = listOf(t18288.now()); Value x_16135 = element(t18289, 0.0); Value who3_16136 = element(t18289, 1.0);
{
(void)({ const Value t18290 = B13_16122; ({ const Value t18291[] = {x_16135, Value(0.0), Value(1.0), Value(2.1), ({ const Value t18292[] = {(truthy(who3_16136) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P15_16124, undefined, t18292, uint32_t(1)); })}; invoke(t18290, NM(245), SITE(11926), t18291, uint32_t(5)); }); });
(void)({ const Value t18293 = B13_16122; ({ const Value t18294[] = {add(x_16135, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t18295 = K2_16121; ({ const Value t18296[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t18295, NM(263), SITE(11927), t18296, uint32_t(2)); }); })}; invoke(t18293, NM(262), SITE(11928), t18294, uint32_t(4)); }); });
(void)({ const Value t18297 = B13_16122; ({ const Value t18298[] = {(truthy(who3_16136) ? listed({listed({add(x_16135, Value(0.5)), Value(1.64)}), listed({add(x_16135, Value(0.34)), Value(1.3)}), listed({add(x_16135, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_16135, Value(0.38)), Value(1.62)}), listed({add(x_16135, Value(0.62)), Value(1.62)}), listed({add(x_16135, Value(0.57)), Value(1.3)}), listed({add(x_16135, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t18297, NM(307), SITE(11929), t18298, uint32_t(3)); }); });
(void)({ const Value t18299 = B13_16122; ({ const Value t18300[] = {add(x_16135, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t18301 = K2_16121; ({ const Value t18302[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t18301, NM(263), SITE(11930), t18302, uint32_t(2)); }); })}; invoke(t18299, NM(262), SITE(11931), t18300, uint32_t(4)); }); });
}
}
for (Walk t18303(listed({add(a2_16128, Value(0.3)), Value((num(b_16129) - 1.0))})); t18303.next();) { Value x_16137 = t18303.now();
{
(void)({ const Value t18304 = B13_16122; ({ const Value t18305[] = {x_16137, Value(1.85), Value(0.7), Value(0.42), call(warm16_16125, undefined, nullptr, uint32_t(0))}; invoke(t18304, NM(245), SITE(11932), t18305, uint32_t(5)); }); });
(void)({ const Value t18306 = B13_16122; ({ const Value t18307[] = {listed({listed({listed({add(x_16137, Value(0.35)), Value(1.85)}), listed({add(x_16137, Value(0.35)), Value(2.27)})})})}; invoke(t18306, NM(276), SITE(11933), t18307, uint32_t(1)); }); });
}
}
(void)({ const Value t18308[] = {B13_16122, look7_16123, P15_16124, a2_16128, b_16129, Value(2.7), Value(1.15)}; call(G.lid_1579, undefined, t18308, uint32_t(7)); });
(void)({ const Value t18309 = B13_16122; ({ const Value t18310[] = {Value((num(add(a2_16128, Value((w_16130 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t18311 = K2_16121; ({ const Value t18312[] = {({ const Value t18313[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P15_16124, undefined, t18313, uint32_t(1)); })}; invoke(t18311, NM(263), SITE(11934), t18312, uint32_t(1)); }); })}; invoke(t18309, NM(245), SITE(11935), t18310, uint32_t(5)); }); });
Value wc2_16132 = ({ const Value t18315 = ({ const Value t18314[] = {get(K2_16121, NM(150), SITE(11936)), get(i_16126, NM(78), SITE(11937)), TX(1015)}; call(G.wordAt_349, undefined, t18314, uint32_t(3)); }); truthy(t18315) ? t18315 : get(look7_16123, NM(407), SITE(11938)); });
(void)({ const Value t18316 = B13_16122; ({ const Value t18317[] = {wc2_16132, add(a2_16128, Value((w_16130 / 2.0))), Value(2.35), ({ const Value t18318[] = {wc2_16132, Value(2.0), Value(0.27)}; call(G.fitOf_358, undefined, t18318, uint32_t(3)); }), ({ const Value t18319 = K2_16121; ({ const Value t18320[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t18319, NM(263), SITE(11939), t18320, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t18316, NM(39), SITE(11940), t18317, uint32_t(7)); }); });
(void)({ const Value t18321 = B13_16122; ({ const Value t18322[] = {add(b_16129, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t18323[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_16124, undefined, t18323, uint32_t(1)); })}; invoke(t18321, NM(245), SITE(11941), t18322, uint32_t(5)); }); });
(void)({ const Value t18324 = B13_16122; ({ const Value t18325[] = {listed({listed({listed({add(b_16129, Value(0.35)), Value(0.72)}), listed({add(b_16129, Value(0.35)), Value(0.94)}), listed({add(b_16129, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_16131)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t18324, NM(276), SITE(11942), t18325, uint32_t(4)); }); });
if (less(get(get(K2_16121, NM(192), SITE(11943)), NM(224), SITE(11944)), Value(0.01), 1)) {
{
Value X_16138 = ({ const Value t18326 = B13_16122; ({ const Value t18327[] = {add(get(G.WC_1563, NM(1034), SITE(11945)), Value(0.8))}; invoke(t18326, NM(114), SITE(11946), t18327, uint32_t(1)); }); }); Value Y_16139 = ({ const Value t18328 = B13_16122; ({ const Value t18329[] = {Value(2.3), get(G.WC_1563, NM(1034), SITE(11947))}; invoke(t18328, NM(271), SITE(11948), t18329, uint32_t(2)); }); }); Value g_16140 = ({ const Value t18330 = c2_16127; ({ const Value t18331[] = {X_16138, Y_16139, Value(0.0), X_16138, Y_16139, Value((3.4 * num(m3_16131)))}; invoke(t18330, NM(44), SITE(11949), t18331, uint32_t(6)); }); });
(void)({ const Value t18332 = g_16140; ({ const Value t18333[] = {Value(0.0), ({ const Value t18334 = K2_16121; ({ const Value t18335[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K2_16121, NM(192), SITE(11950)), NM(224), SITE(11951)))))}; invoke(t18334, NM(263), SITE(11952), t18335, uint32_t(2)); }); })}; invoke(t18332, NM(45), SITE(11953), t18333, uint32_t(2)); }); });
(void)({ const Value t18336 = g_16140; ({ const Value t18337[] = {Value(1.0), ({ const Value t18338 = K2_16121; ({ const Value t18339[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t18338, NM(263), SITE(11954), t18339, uint32_t(2)); }); })}; invoke(t18336, NM(45), SITE(11955), t18337, uint32_t(2)); }); });
(void)({ const Value t18340 = g_16140; set(c2_16127, NM(27), t18340, SITE(11956)); t18340; });
(void)({ const Value t18341 = c2_16127; ({ const Value t18342[] = {Value((num(X_16138) - (3.4 * num(m3_16131)))), Value((num(Y_16139) - (3.4 * num(m3_16131)))), Value((6.8 * num(m3_16131))), Value((6.8 * num(m3_16131)))}; invoke(t18341, NM(46), SITE(11957), t18342, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1194(const Call& c) { (void)c;  return Value(f1194(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 41818
Value w1220(const Call& c) { (void)c;     Value a2_16236 = c[0]; 
return ({ const Value t18900 = TX(1293); set(a2_16236, NM(58), t18900, SITE(12194)); t18900; });
}
// function 42109
Value w1280(const Call& c) { (void)c;     Value b_16356 = c[0]; 
return ({ const Value t19544 = b_16356; ({ const Value t19545[] = {Value(1.0)}; invoke(t19544, NM(590), SITE(12624), t19545, uint32_t(1)); }); });
}
// function 42468
Value w1341(const Call& c) { (void)c;     Value c2_16480 = c[0]; 
return Value(({ const double t20303 = 0.0; set(c2_16480, NM(950), Value(t20303), SITE(13166)); t20303; }));
}
// function 43984
static Sleeper g1532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16893 = c.fn->held_()[0]; const Value i_16905 = c.fn->held_()[1]; const Value m3_16904 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t23591 = S37_16893; ({ const Value t23592[] = {Value((num(i_16905) * 0.15))}; invoke(t23591, NM(1030), SITE(15420), t23592, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23593 = m3_16904; ({ const Value t23594[] = {add(element(get(S37_16893, NM(348), SITE(15421)), 1.0), Value(3.0)), get(m3_16904, NM(139), SITE(15422)), made(SHAPE(258), {Value(4.4)})}; invoke(t23593, NM(1089), SITE(15423), t23594, uint32_t(3)); }); })});
(void)({ const bool t23595 = true; set(m3_16904, NM(1097), Value(t23595), SITE(15424)); t23595; });
co_return undefined;
}
Value w1532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44880
static Sleeper g1640(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17212 = c[0]; 
Value a2_17213 = ({ const Value t25386 = S37_17212; ({ const Value t25387[] = {({ const Value t25388 = S37_17212; ({ const Value t25389[] = {TX(1246), TX(1023)}; invoke(t25388, NM(1090), SITE(16548), t25389, uint32_t(2)); }); }), TX(13)}; invoke(t25386, NM(1091), SITE(16549), t25387, uint32_t(2)); }); }); Value b_17214 = ({ const Value t25390 = S37_17212; ({ const Value t25391[] = {({ const Value t25392 = S37_17212; ({ const Value t25393[] = {TX(40), TX(1022), TX(1069)}; invoke(t25392, NM(1090), SITE(16550), t25393, uint32_t(3)); }); }), TX(9)}; invoke(t25390, NM(1091), SITE(16551), t25391, uint32_t(2)); }); }); Value p_17215 = ({ const Value t25394 = S37_17212; ({ const Value t25395[] = {({ const Value t25396 = S37_17212; ({ const Value t25397[] = {G.DOGS_1602}; invoke(t25396, NM(1090), SITE(16552), t25397, uint32_t(1)); }); }), a2_17213}; invoke(t25394, NM(1092), SITE(16553), t25395, uint32_t(2)); }); }); Value q2_17216 = ({ const Value t25398 = S37_17212; ({ const Value t25399[] = {({ const Value t25400 = S37_17212; ({ const Value t25401[] = {G.DOGS_1602}; invoke(t25400, NM(1090), SITE(16554), t25401, uint32_t(1)); }); }), b_17214}; invoke(t25398, NM(1092), SITE(16555), t25399, uint32_t(2)); }); });
(void)({ const Value t25403 = ({ const Value t25402 = ({ 0.0; undefined; }); set(b_17214, NM(58), t25402, SITE(16556)); t25402; }); set(a2_17213, NM(58), t25403, SITE(16557)); t25403; });
(void)(co_await Each{({ const Value t25404 = S37_17212; ({ const Value t25405[] = {({ const Value t25406 = a2_17213; ({ const Value t25407[] = {Value((num(get(S37_17212, NM(7), SITE(16558))) - 1.2)), get(S37_17212, NM(139), SITE(16559)), G.slow2_1601}; invoke(t25406, NM(1089), SITE(16560), t25407, uint32_t(3)); }); }), ({ const Value t25408 = b_17214; ({ const Value t25409[] = {add(get(S37_17212, NM(7), SITE(16561)), Value(1.2)), get(S37_17212, NM(139), SITE(16562)), G.slow2_1601}; invoke(t25408, NM(1089), SITE(16563), t25409, uint32_t(3)); }); })}; invoke(t25404, NM(300), SITE(16564), t25405, uint32_t(2)); }); })});
(void)({ const bool t25411 = ({ const bool t25410 = true; set(q2_17216, NM(1094), Value(t25410), SITE(16565)); t25410; }); set(p_17215, NM(1094), Value(t25411), SITE(16566)); t25411; });
(void)(co_await Each{({ const Value t25412 = S37_17212; ({ const Value t25413[] = {({ const Value t25414 = p_17215; ({ const Value t25415[] = {Value((num(get(S37_17212, NM(7), SITE(16567))) - 0.45)), Value((num(get(S37_17212, NM(139), SITE(16568))) - 0.1)), made(SHAPE(258), {Value(0.7)})}; invoke(t25414, NM(1089), SITE(16569), t25415, uint32_t(3)); }); }), ({ const Value t25416 = q2_17216; ({ const Value t25417[] = {add(get(S37_17212, NM(7), SITE(16570)), Value(0.45)), Value((num(get(S37_17212, NM(139), SITE(16571))) - 0.1)), made(SHAPE(258), {Value(0.7)})}; invoke(t25416, NM(1089), SITE(16572), t25417, uint32_t(3)); }); })}; invoke(t25412, NM(300), SITE(16573), t25413, uint32_t(2)); }); })});
(void)({ const double t25418 = 1.0; set(p_17215, NM(145), Value(t25418), SITE(16574)); t25418; });
(void)({ const double t25419 = (-1.0); set(q2_17216, NM(145), Value(t25419), SITE(16575)); t25419; });
(void)({ const double t25421 = ({ const double t25420 = 9.0; set(q2_17216, NM(943), Value(t25420), SITE(16576)); t25420; }); set(p_17215, NM(943), Value(t25421), SITE(16577)); t25421; });
(void)(co_await Each{({ const Value t25422[] = {S37_17212, a2_17213, b_17214, ({ const Value t25423 = S37_17212; ({ const Value t25424[] = {Value(9.0), Value(18.0)}; invoke(t25423, NM(146), SITE(16578), t25424, uint32_t(2)); }); })}; call(G.chat_7138, undefined, t25422, uint32_t(4)); })});
(void)({ const bool t25426 = ({ const bool t25425 = false; set(q2_17216, NM(1094), Value(t25425), SITE(16579)); t25425; }); set(p_17215, NM(1094), Value(t25426), SITE(16580)); t25426; });
(void)({ const double t25428 = ({ const double t25427 = 5.0; set(q2_17216, NM(943), Value(t25427), SITE(16581)); t25427; }); set(p_17215, NM(943), Value(t25428), SITE(16582)); t25428; });
(void)(co_await Each{({ const Value t25429 = S37_17212; ({ const Value t25430[] = {({ const Value t25431 = a2_17213; ({ const Value t25432[] = {Value(1.0), G.slow2_1601}; invoke(t25431, NM(590), SITE(16583), t25432, uint32_t(2)); }); }), ({ const Value t25433 = b_17214; ({ const Value t25434[] = {Value((-1.0)), G.slow2_1601}; invoke(t25433, NM(590), SITE(16584), t25434, uint32_t(2)); }); })}; invoke(t25429, NM(300), SITE(16585), t25430, uint32_t(2)); }); })});
co_return undefined;
}
Value w1640(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1640(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45071
Value w1655(const Call& c) { (void)c;     Value a2_17266 = c[0]; Value i_17267 = c[1]; 
return Value(({ const double t25818 = (truthy(i_17267) ? (-1.0) : 1.0); set(a2_17266, NM(145), Value(t25818), SITE(16826)); t25818; }));
}
// function 46720
Value w1711(const Call& c) { (void)c;   const Value S37_17470 = c.fn->held_()[0];  Value a2_17477 = c[0]; 
return ({ const Value t27104 = a2_17477; ({ const Value t27105[] = {({ const Value t27106 = S37_17470; ({ const Value t27107[] = {TX(1317), TX(1165), TX(1113), TX(376)}; invoke(t27106, NM(1090), SITE(17661), t27107, uint32_t(4)); }); }), Value(2.6)}; invoke(t27104, NM(1093), SITE(17662), t27105, uint32_t(2)); }); });
}
// function 46785
Value w1727(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17508 = c[0]; 
return ({ const Value t27272 = a2_17508; ({ const Value t27273[] = {Value(0.0), G.slow3_1619}; invoke(t27272, NM(590), SITE(17764), t27273, uint32_t(2)); }); });
}
// pinMark 50398
Value f1836(Value c2_18072, double x_18073, double y_18074, Value col_18075) { 
(void)({ const Value t29058 = col_18075; set(c2_18072, NM(179), t29058, SITE(19282)); t29058; });
(void)({ const double t29059 = 2.0; set(c2_18072, NM(183), Value(t29059), SITE(19283)); t29059; });
(void)({ const Value t29060 = c2_18072; invoke(t29060, NM(180), SITE(19284), nullptr, uint32_t(0)); });
(void)({ const Value t29061 = c2_18072; ({ const Value t29062[] = {Value((x_18073 - 4.0)), Value((y_18074 + 5.5))}; invoke(t29061, NM(187), SITE(19285), t29062, uint32_t(2)); }); });
(void)({ const Value t29063 = c2_18072; ({ const Value t29064[] = {Value((x_18073 - 4.0)), Value((y_18074 - 1.5))}; invoke(t29063, NM(186), SITE(19286), t29064, uint32_t(2)); }); });
(void)({ const Value t29065 = c2_18072; ({ const Value t29066[] = {Value(x_18073), Value((y_18074 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t29065, NM(196), SITE(19287), t29066, uint32_t(5)); }); });
(void)({ const Value t29067 = c2_18072; ({ const Value t29068[] = {Value((x_18073 + 4.0)), Value((y_18074 + 2.5))}; invoke(t29067, NM(186), SITE(19288), t29068, uint32_t(2)); }); });
(void)({ const Value t29069 = c2_18072; invoke(t29069, NM(184), SITE(19289), nullptr, uint32_t(0)); });
(void)({ const Value t29070 = c2_18072; invoke(t29070, NM(180), SITE(19290), nullptr, uint32_t(0)); });
(void)({ const Value t29071 = c2_18072; ({ const Value t29072[] = {Value((x_18073 + 1.0)), Value((y_18074 + 1.5))}; invoke(t29071, NM(187), SITE(19291), t29072, uint32_t(2)); }); });
(void)({ const Value t29073 = c2_18072; ({ const Value t29074[] = {Value((x_18073 + 4.0)), Value((y_18074 + 5.5))}; invoke(t29073, NM(186), SITE(19292), t29074, uint32_t(2)); }); });
(void)({ const Value t29075 = c2_18072; ({ const Value t29076[] = {Value((x_18073 + 7.0)), Value((y_18074 + 1.5))}; invoke(t29075, NM(186), SITE(19293), t29076, uint32_t(2)); }); });
(void)({ const Value t29077 = c2_18072; invoke(t29077, NM(185), SITE(19294), nullptr, uint32_t(0)); });
(void)({ const Value t29078 = col_18075; set(c2_18072, NM(27), t29078, SITE(19295)); t29078; });
(void)({ const Value t29079 = c2_18072; invoke(t29079, NM(182), SITE(19296), nullptr, uint32_t(0)); });
return undefined;
}
// wake7 52882
Value f1874(Value r_18819, Value H6_18769, bool begun_18779, bool swift_18788, Value a2_18770, Value stay_18775, Value STILL2_18778, Value da_18777, Value dz_18762) { Globals& G = *now_; 
bool alive2_18820 = ({ Value t30426 = ({ Value t30425 = get(H6_18769, NM(975), SITE(19891)); element(t30425, get(r_18819, NM(1247), SITE(19892))); }); less(t30426, Value((num(get(H6_18769, NM(391), SITE(19893))) - 2.0)), 3); });
if (!(begun_18779 || ((swift_18788 && less(element(a2_18770, get(r_18819, NM(57), SITE(19894))), Value(0.015), 1)) && !alive2_18820))) {
return undefined;
}
Value p_18821 = get(f1870(r_18819, MISSING, stay_18775, STILL2_18778, da_18777, dz_18762, H6_18769), NM(254), SITE(19895));
if ((less(p_18821, Value(0.72), 1) || less(p_18821, Value(0.12), 0))) {
{
(void)({ Value t30432 = get(H6_18769, NM(1268), SITE(19900)); Value t30433 = get(r_18819, NM(1247), SITE(19901)); ({ const double t30431 = (num(({ Value t30430 = add(({ const Value t30428 = ({ Value t30427 = get(H6_18769, NM(1268), SITE(19896)); element(t30427, get(r_18819, NM(1247), SITE(19897))); }); truthy(t30428) ? t30428 : Value(0.0); }), Value(1.2)); add(t30430, Value((0.1 * num(({ const Value t30429[] = {get(H6_18769, NM(137), SITE(19898)), Value(3151.0), get(r_18819, NM(1247), SITE(19899))}; call(G.hash_264, undefined, t30429, uint32_t(3)); }))))); })) - num(p_18821)); put(t30432, t30433, Value(t30431)); t30431; }); });
(void)({ const Value t30434 = get(stay_18775, NM(813), SITE(19902)); ({ const Value t30435[] = {Value(({ double t30436 = (num(get(r_18819, NM(1247), SITE(19903))) * 4.0); (t30436 + double(i32(num(get(f1870(r_18819, MISSING, stay_18775, STILL2_18778, da_18777, dz_18762, H6_18769), NM(146), SITE(19904)))) & i32(3.0))); }))}; invoke(t30434, NM(537), SITE(19905), t30435, uint32_t(1)); }); });
}
}
return undefined;
}
// filled 53247
Value f1894(Value q2_19126, Value pool4_19127, double most2_19128) { Globals& G = *now_; if (missing(most2_19128)) most2_19128 = 1.0; 
double full_19129 = (Jround(((20.0 * num(({ const Value t30839[] = {Value((num(pool4_19127) - num(get(q2_19126, NM(1284), SITE(20252))))), Value(0.0), Value(2.2)}; call(G.ease_263, undefined, t30839, uint32_t(3)); }))) * most2_19128)) / 20.0);
if (!equal(get(q2_19126, NM(563), SITE(20253)), Value(full_19129))) {
{
(void)({ const double t30840 = full_19129; set(q2_19126, NM(563), Value(t30840), SITE(20254)); t30840; });
(void)({ const double t30841 = (2.0 + (4.0 * full_19129)); set(q2_19126, NM(159), Value(t30841), SITE(20255)); t30841; });
double k_19130 = (0.58 + (0.42 * full_19129));
(void)({ const Value t30844 = ({ const Value t30842 = get(q2_19126, NM(684), SITE(20256)); ({ const Value t30843[] = {Value(function(w1895, "", 2, {Value(k_19130)}, 2))}; invoke(t30842, NM(16), SITE(20257), t30843, uint32_t(1)); }); }); set(q2_19126, NM(127), t30844, SITE(20258)); t30844; });
}
}
return undefined;
}
// drawOut 57206
Value f1941(Value x_19378, Value place9_19379, Value X_19380, Value Y_19381, Value k_19382, Value o_19383) { Globals& G = *now_; if (missing(o_19383)) o_19383 = Value(object()); 
Value q2_19384 = element(G.OUT2_1974, place9_19379);
if (!truthy(q2_19384)) {
return undefined;
}
if (!truthy(G.W3_1976)) {
{
(void)call(G.fetchOut_1978, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_19385 = element(G.ART_1027, place9_19379);
(void)({ const Value t31475 = x_19378; invoke(t31475, NM(35), SITE(20584), nullptr, uint32_t(0)); });
if (less(get(o_19383, NM(145), SITE(20585)), Value(0.0), 0)) {
{
(void)({ const Value t31476 = x_19378; ({ const Value t31477[] = {X_19380, Value(0.0)}; invoke(t31476, NM(201), SITE(20586), t31477, uint32_t(2)); }); });
(void)({ const Value t31478 = x_19378; ({ const Value t31479[] = {Value((-1.0)), Value(1.0)}; invoke(t31478, NM(176), SITE(20587), t31479, uint32_t(2)); }); });
(void)({ const Value t31480 = x_19378; ({ const Value t31481[] = {Value((-num(X_19380))), Value(0.0)}; invoke(t31480, NM(201), SITE(20588), t31481, uint32_t(2)); }); });
}
}
(void)({ const Value t31484 = ({ const Value t31482 = G.W3_1976; ({ const Value t31483[] = {x_19378, k_19382}; invoke(t31482, NM(1357), SITE(20589), t31483, uint32_t(2)); }); }); ({ const Value t31485[] = {X_19380, Y_19381, Value(function(w1942, "", 1, {q2_19384, A3_19385, o_19383}, 2))}; invoke(t31484, NM(54), SITE(20590), t31485, uint32_t(3)); }); });
(void)({ const Value t31486 = x_19378; invoke(t31486, NM(40), SITE(20591), nullptr, uint32_t(0)); });
return undefined;
}
// function 57426
Value w1969(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_19411 = c.fn->held_()[0]; const Value c2_19390 = c.fn->held_()[1]; const Value m3_19401 = c.fn->held_()[2]; const Value PX_19394 = c.fn->held_()[3]; const Value z_19400 = c.fn->held_()[4]; const Value PY_19395 = c.fn->held_()[5]; const Value world_19396 = c.fn->held_()[6];  Value X_19580 = c[0]; Value t_19581 = c[1]; Value i_19582 = c[2]; 
double l_19583 = (0.25 + (0.9 * Jpow(num(({ const Value t31883[] = {sd_19411, Value(1052.0), i_19582}; call(G.hash_264, undefined, t31883, uint32_t(3)); })), 2.0))); double g_19584 = (num(({ const Value t31884[] = {sd_19411, Value(1053.0), i_19582}; call(G.hash_264, undefined, t31884, uint32_t(3)); })) - 0.5); const Value t31885 = listOf(f1962(X_19580, Value((num(t_19581) - 0.2)), PX_19394, z_19400, m3_19401, PY_19395, world_19396)); Value x_19585 = element(t31885, 0.0); Value y_19586 = element(t31885, 1.0);
(void)({ const Value t31886 = c2_19390; ({ const Value t31887[] = {x_19585, y_19586}; invoke(t31886, NM(187), SITE(20753), t31887, uint32_t(2)); }); });
(void)({ const Value t31888 = c2_19390; ({ const Value t31889[] = {add(x_19585, Value(((g_19584 * 0.9) * num(m3_19401)))), add(y_19586, Value(((l_19583 * 0.4) * num(m3_19401)))), add(x_19585, Value((((g_19584 * 0.6) * l_19583) * num(m3_19401)))), add(y_19586, Value((l_19583 * num(m3_19401))))}; invoke(t31888, NM(243), SITE(20754), t31889, uint32_t(4)); }); });
if (truthy(double(i32(num(i_19582)) & i32(1.0)))) {
{
(void)({ const Value t31890 = c2_19390; ({ const Value t31891[] = {add(x_19585, Value(((g_19584 * 0.5) * num(m3_19401)))), add(y_19586, Value(((l_19583 * 0.35) * num(m3_19401))))}; invoke(t31890, NM(187), SITE(20755), t31891, uint32_t(2)); }); });
(void)({ const Value t31892 = c2_19390; ({ const Value t31893[] = {add(x_19585, Value((((g_19584 * 0.5) - 0.22) * num(m3_19401)))), add(y_19586, Value(((l_19583 * 0.75) * num(m3_19401))))}; invoke(t31892, NM(186), SITE(20756), t31893, uint32_t(2)); }); });
}
}
return undefined;
}
// glow4 62201
Value f2241(Value x_21616, Value y_21617, double R5_21618, double a2_21619, double flat12_21620, Value c2_21535) { if (missing(flat12_21620)) flat12_21620 = 1.0; 
Value h4_21621 = ({ const Value t35148 = c2_21535; ({ const Value t35149[] = {x_21616, y_21617, Value(0.0), x_21616, y_21617, Value(R5_21618)}; invoke(t35148, NM(44), SITE(22458), t35149, uint32_t(6)); }); });
(void)({ const Value t35150 = h4_21621; ({ const Value t35151[] = {Value(0.0), glue({TX(1905), Value(a2_21619), TX(22)})}; invoke(t35150, NM(45), SITE(22459), t35151, uint32_t(2)); }); });
(void)({ const Value t35152 = h4_21621; ({ const Value t35153[] = {Value(1.0), TX(1906)}; invoke(t35152, NM(45), SITE(22460), t35153, uint32_t(2)); }); });
(void)({ const Value t35154 = c2_21535; invoke(t35154, NM(35), SITE(22461), nullptr, uint32_t(0)); });
(void)({ const Value t35155 = c2_21535; ({ const Value t35156[] = {Value(0.0), y_21617}; invoke(t35155, NM(201), SITE(22462), t35156, uint32_t(2)); }); });
(void)({ const Value t35157 = c2_21535; ({ const Value t35158[] = {Value(1.0), Value(flat12_21620)}; invoke(t35157, NM(176), SITE(22463), t35158, uint32_t(2)); }); });
(void)({ const Value t35159 = c2_21535; ({ const Value t35160[] = {Value(0.0), Value((-num(y_21617)))}; invoke(t35159, NM(201), SITE(22464), t35160, uint32_t(2)); }); });
(void)({ const Value t35161 = h4_21621; set(c2_21535, NM(27), t35161, SITE(22465)); t35161; });
(void)({ const Value t35162 = c2_21535; ({ const Value t35163[] = {Value((num(x_21616) - R5_21618)), Value((num(y_21617) - R5_21618)), Value((2.0 * R5_21618)), Value((2.0 * R5_21618))}; invoke(t35162, NM(46), SITE(22466), t35163, uint32_t(4)); }); });
(void)({ const Value t35164 = c2_21535; invoke(t35164, NM(40), SITE(22467), nullptr, uint32_t(0)); });
return undefined;
}
// face8 64337
Value f2311(double a3_22478, double b_22479, double m3_22474, Box* B13_21822, Box* Y_21821, Value RIM3_21825, Box* RG_21675, Box* ra_21713, Box* rb_21714, Value world_21663, double n3_22468, double i0_22471, Box* c2_21661, Value x02_22473, Box* SP_21763, Value r_22475, Value z_22469, Box* airy2_21759, Box* time_21676, Box* L5_21718, Value st6_21664, Box* here3_21689) { Globals& G = *now_; 
if (((b_22479 - a3_22478) < 2.0)) {
return undefined;
}
Value cap6_22480 = ({ const Value t37691[] = {Value((3.4 * m3_22474)), Value(1.0), Value(9.0)}; call(G.clamp4_260, undefined, t37691, uint32_t(3)); });
(void)({ const Value t37692 = c2_21661->v; invoke(t37692, NM(180), SITE(24075), nullptr, uint32_t(0)); });
{ double i_22484 = a3_22478;
for (; (i_22484 <= b_22479); (i_22484 = (i_22484 + 1.0))) {
(void)({ const Value t37694 = c2_21661->v; ({ const Value t37695[] = {add(x02_22473, Value(({ double t37696 = i_22484; (t37696 * num(SP_21763->v)); }))), f2312(i_22484, B13_21822, Y_21821, RIM3_21825, cap6_22480, RG_21675, ra_21713, rb_21714, world_21663, n3_22468, i0_22471)}; invoke(t37694, NM(186), SITE(24076), t37695, uint32_t(2)); }); });
} }
{ double i_22485 = b_22479;
for (; (i_22485 >= a3_22478); (i_22485 = (i_22485 - 1.0))) {
(void)({ const Value t37698 = c2_21661->v; ({ const Value t37699[] = {add(x02_22473, Value(({ double t37700 = i_22485; (t37700 * num(SP_21763->v)); }))), element(B13_21822->v, i_22485)}; invoke(t37698, NM(186), SITE(24077), t37699, uint32_t(2)); }); });
} }
(void)({ const Value t37701 = c2_21661->v; invoke(t37701, NM(185), SITE(24078), nullptr, uint32_t(0)); });
(void)({ Value t37704 = c2_21661->v; ({ const Value t37703 = ({ const Value t37702[] = {r_22475}; call(G.css2_2023, undefined, t37702, uint32_t(1)); }); set(t37704, NM(27), t37703, SITE(24079)); t37703; }); });
(void)({ const Value t37705[] = {Value(function(w2313, "", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; call(G.row_509, undefined, t37705, uint32_t(1)); });
(void)({ const Value t37706 = c2_21661->v; invoke(t37706, NM(180), SITE(24080), nullptr, uint32_t(0)); });
{ double e_22486 = 1.0;
for (; (e_22486 < 6.0); (e_22486 = (e_22486 + 1.0))) {
{
bool pen7_22487 = false;
{ double i_22488 = a3_22478;
for (; (i_22488 <= b_22479); (i_22488 = (i_22488 + 1.0))) {
{
double hh_22489 = ({ Value t37709 = element(B13_21822->v, i_22488); (num(t37709) - num(f2312(i_22488, B13_21822, Y_21821, RIM3_21825, cap6_22480, RG_21675, ra_21713, rb_21714, world_21663, n3_22468, i0_22471))); }); double d_22490 = ({ double t37712 = ({ double t37710 = ((e_22486 / 6.0) * 34.0); (t37710 * (less(z_22469, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_22469)) + 0.25))); }); (t37712 + (3.0 * num(({ const Value t37711[] = {get(world_21663, NM(137), SITE(24081)), Value((744.0 + e_22486)), Value(((i0_22471 + i_22488) / 6.0))}; call(G.noise_265, undefined, t37711, uint32_t(3)); })))); });
if (((d_22490 > (hh_22489 - 1.5)) || less(({ const Value t37713[] = {get(world_21663, NM(137), SITE(24082)), Value((750.0 + e_22486)), Value((((i0_22471 + i_22488) / 7.0) + (n3_22468 * 9.0)))}; call(G.noise_265, undefined, t37713, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_22487 = false);
continue;
}
}
if (pen7_22487) { (void)({ const Value t37714 = c2_21661->v; ({ const Value t37715[] = {add(x02_22473, Value(({ double t37716 = i_22488; (t37716 * num(SP_21763->v)); }))), add(f2312(i_22488, B13_21822, Y_21821, RIM3_21825, cap6_22480, RG_21675, ra_21713, rb_21714, world_21663, n3_22468, i0_22471), Value(d_22490))}; invoke(t37714, NM(186), SITE(24083), t37715, uint32_t(2)); }); });
 } else { (void)({ const Value t37717 = c2_21661->v; ({ const Value t37718[] = {add(x02_22473, Value(({ double t37719 = i_22488; (t37719 * num(SP_21763->v)); }))), add(f2312(i_22488, B13_21822, Y_21821, RIM3_21825, cap6_22480, RG_21675, ra_21713, rb_21714, world_21663, n3_22468, i0_22471), Value(d_22490))}; invoke(t37717, NM(187), SITE(24084), t37718, uint32_t(2)); }); });
 }
(void)(pen7_22487 = true);
}
} }
}
} }
{ double i_22491 = (a3_22478 + 1.0);
for (; (i_22491 < b_22479); (i_22491 = (i_22491 + 1.0))) {
if (less(({ const Value t37721[] = {get(world_21663, NM(137), SITE(24085)), Value(757.0), Value((i0_22471 + i_22491)), Value(n3_22468)}; call(G.hash_264, undefined, t37721, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_22492 = ({ Value t37722 = element(B13_21822->v, i_22491); (num(t37722) - num(f2312(i_22491, B13_21822, Y_21821, RIM3_21825, cap6_22480, RG_21675, ra_21713, rb_21714, world_21663, n3_22468, i0_22471))); });
(void)({ const Value t37723 = c2_21661->v; ({ const Value t37724[] = {add(x02_22473, Value(({ double t37725 = i_22491; (t37725 * num(SP_21763->v)); }))), add(f2312(i_22491, B13_21822, Y_21821, RIM3_21825, cap6_22480, RG_21675, ra_21713, rb_21714, world_21663, n3_22468, i0_22471), Value((hh_22492 * 0.1)))}; invoke(t37723, NM(187), SITE(24086), t37724, uint32_t(2)); }); });
(void)({ const Value t37726 = c2_21661->v; ({ const Value t37727[] = {add(add(x02_22473, Value(({ double t37728 = i_22491; (t37728 * num(SP_21763->v)); }))), Value(2.0)), ({ Value t37730 = f2312(i_22491, B13_21822, Y_21821, RIM3_21825, cap6_22480, RG_21675, ra_21713, rb_21714, world_21663, n3_22468, i0_22471); add(t37730, Value((hh_22492 * (0.3 + (0.5 * num(({ const Value t37729[] = {get(world_21663, NM(137), SITE(24087)), Value(758.0), Value((i0_22471 + i_22491))}; call(G.hash_264, undefined, t37729, uint32_t(3)); }))))))); })}; invoke(t37726, NM(186), SITE(24088), t37727, uint32_t(2)); }); });
}
}
} }
(void)({ Value t37734 = c2_21661->v; ({ const Value t37733 = ({ const Value t37731[] = {({ const Value t37732[] = {r_22475, G.BLACK8_2169, Value(0.55)}; call(G.mixc2_2024, undefined, t37732, uint32_t(3)); }), Value((0.5 * (1.0 - f2547(z_22469, st6_21664, here3_21689))))}; call(G.css2_2023, undefined, t37731, uint32_t(2)); }); set(t37734, NM(179), t37733, SITE(24089)); t37733; }); });
(void)({ const double t37735 = 0.8; set(c2_21661->v, NM(183), Value(t37735), SITE(24090)); t37735; });
(void)({ const Value t37736 = c2_21661->v; invoke(t37736, NM(184), SITE(24091), nullptr, uint32_t(0)); });
(void)({ const Value t37737 = c2_21661->v; invoke(t37737, NM(180), SITE(24092), nullptr, uint32_t(0)); });

{ double i_22494 = a3_22478;
for (; (i_22494 <= b_22479); (i_22494 = (i_22494 + 1.0))) {
(void)({ const Value t37739 = c2_21661->v; ({ const Value t37740[] = {add(x02_22473, Value(({ double t37741 = i_22494; (t37741 * num(SP_21763->v)); }))), Value(({ Value t37742 = element(B13_21822->v, i_22494); (num(t37742) - (f2314(i_22494, world_21663, n3_22468, i0_22471, time_21676, z_22469) * 1.5)); }))}; invoke(t37739, NM(186), SITE(24093), t37740, uint32_t(2)); }); });
} }
{ double i_22495 = b_22479;
for (; (i_22495 >= a3_22478); (i_22495 = (i_22495 - 1.0))) {
(void)({ const Value t37744 = c2_21661->v; ({ const Value t37745[] = {add(x02_22473, Value(({ double t37746 = i_22495; (t37746 * num(SP_21763->v)); }))), ({ Value t37747 = element(B13_21822->v, i_22495); add(t37747, Value((f2314(i_22495, world_21663, n3_22468, i0_22471, time_21676, z_22469) * 0.5))); })}; invoke(t37744, NM(186), SITE(24094), t37745, uint32_t(2)); }); });
} }
(void)({ const Value t37748 = c2_21661->v; invoke(t37748, NM(185), SITE(24095), nullptr, uint32_t(0)); });
(void)({ Value t37752 = c2_21661->v; ({ const Value t37751 = ({ const Value t37749[] = {({ const Value t37750[] = {get(L5_21718->v, NM(49), SITE(24096)), G.WHITE11_2166, Value((0.8 * num(get(L5_21718->v, NM(293), SITE(24097)))))}; call(G.mixc2_2024, undefined, t37750, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L5_21718->v, NM(293), SITE(24098))))))}; call(G.css2_2023, undefined, t37749, uint32_t(2)); }); set(t37752, NM(27), t37751, SITE(24099)); t37751; }); });
(void)({ const Value t37753 = c2_21661->v; invoke(t37753, NM(182), SITE(24100), nullptr, uint32_t(0)); });
return undefined;
}
// in_ 64443
Value f2324(double u_22570, Value at__22536, Value n3_22514, Value E2_22523, Box* land2_21679, Value b_22519, double turn8_22527, Box* f3_21682, Box* dz_21674, Box* WX_21719, Value FRONT4_21804) { Globals& G = *now_; 
Value p__22571 = f2323(Value(u_22570), n3_22514, E2_22523, land2_21679, b_22519, turn8_22527, f3_21682, dz_21674, WX_21719, FRONT4_21804);
return ({ const Value t37929 = p__22571; !truthy(t37929) ? t37929 : ({ const Value t37927 = get(G.ROCK_2161, NM(204), SITE(24173)); ({ const Value t37928[] = {Value(function(w2325, "", 1, {p__22571}, 2))}; invoke(t37927, NM(56), SITE(24174), t37928, uint32_t(1)); }); }); });
}
// function 66349
Value w2462(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23544 = c[0]; Value i_23545 = c[1]; 
return ({ const Value t40792 = c2_21661->v; const Value t40793 = element(t40792, (truthy(i_23545) ? TX(116) : TX(117))); ({ Arr* t40794 = array(1); spread(t40794, p_23544); const Value t40794r = call(t40793, t40792, t40794->a, uint32_t(t40794->n)); keep(t40794); t40794r; }); });
}
// function 63546
Value w2577(const Call& c) { (void)c;     Value i_24257 = c[0]; 
return Value((equal(get(i_24257, NM(57), SITE(26798)), TX(41)) || (equal(get(i_24257, NM(57), SITE(26799)), TX(42)) && ({ Value t42375 = get(i_24257, NM(137), SITE(26800)); !equal(t42375, ({ 0.0; undefined; })); }))));
}
// function 63631
Value w2600(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_24313 = c.fn->held_()[1]; Box* Y_21821 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N9_24314 = num(c.fn->held_()[3]); Box* SP_21763 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t42455 = c2_21661->v; ({ const Value t42456[] = {x02_24313, element(Y_21821->v, 0.0)}; invoke(t42455, NM(187), SITE(26865), t42456, uint32_t(2)); }); });
{ double i_24316 = 1.0;
for (; (i_24316 < N9_24314); (i_24316 = (i_24316 + 1.0))) {
(void)({ const Value t42458 = c2_21661->v; ({ const Value t42459[] = {add(x02_24313, Value(({ double t42460 = i_24316; (t42460 * num(SP_21763->v)); }))), element(Y_21821->v, i_24316)}; invoke(t42458, NM(186), SITE(26866), t42459, uint32_t(2)); }); });
} }
(void)({ const Value t42461 = c2_21661->v; ({ const Value t42462[] = {add(x02_24313, Value((N9_24314 * num(SP_21763->v)))), add(bot_21695->v, Value(2.0))}; invoke(t42461, NM(186), SITE(26867), t42462, uint32_t(2)); }); });
(void)({ const Value t42463 = c2_21661->v; ({ const Value t42464[] = {x02_24313, add(bot_21695->v, Value(2.0))}; invoke(t42463, NM(186), SITE(26868), t42464, uint32_t(2)); }); });
(void)({ const Value t42465 = c2_21661->v; invoke(t42465, NM(185), SITE(26869), nullptr, uint32_t(0)); });
return undefined;
}
// function 70981
Value w2742(const Call& c) { (void)c;   const Value c2_25147 = c.fn->held_()[0];  Value p_25176 = c[0]; Value e_25177 = c[1]; 
return ({ const Value t43914 = c2_25147; const Value t43915 = element(t43914, (truthy(e_25177) ? TX(116) : TX(117))); ({ const Value t43916[] = {element(p_25176, 0.0), element(p_25176, 1.0)}; call(t43915, t43914, t43916, uint32_t(2)); }); });
}
// h4 72666
Value f2802(double q2_25655, Value K2_25638, Value o_25642) { Globals& G = *now_; 
return ({ const Value t44877[] = {get(get(K2_25638, NM(150), SITE(28477)), NM(137), SITE(28478)), Value((763.0 + q2_25655)), get(o_25642, NM(141), SITE(28479)), get(o_25642, NM(146), SITE(28480))}; call(G.hash_264, undefined, t44877, uint32_t(4)); });
}
// function 72869
Value w2819(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25732 = c.fn->held_()[0];  Value t_25742 = c[0]; 
return ({ const Value t45053[] = {K2_25732, t_25742}; call(G.greats_2452, undefined, t45053, uint32_t(2)); });
}
// suburbWall 73132
Value f2852(Value K2_25901) { Globals& G = *now_; 
double z_25902 = 92.0; double m3_25903 = ({ Value t45490 = get(K2_25901, NM(202), SITE(28813)); (num(t45490) / num(add(Value(z_25902), get(K2_25901, NM(314), SITE(28814))))); }); Value sd_25904 = get(get(K2_25901, NM(150), SITE(28815)), NM(137), SITE(28816)); double G21_25905 = 23.0; Value xl_25906 = ({ const Value t45491 = K2_25901; ({ const Value t45492[] = {get(K2_25901, NM(78), SITE(28817)), Value(z_25902)}; invoke(t45491, NM(323), SITE(28818), t45492, uint32_t(2)); }); }); double a2_25907 = (std::floor((({ Value t45493 = get(K2_25901, NM(78), SITE(28819)); (num(t45493) - ((num(xl_25906) - num(get(get(K2_25901, NM(113), SITE(28820)), NM(7), SITE(28821)))) / m3_25903)); }) / G21_25905)) - 1.0); double b_25908 = std::ceil((num(({ Value t45494 = get(K2_25901, NM(78), SITE(28822)); add(t45494, Value(((num(get(K2_25901, NM(327), SITE(28823))) - num(xl_25906)) / m3_25903))); })) / G21_25905)); Value on13_25909 = ({ const Value t45495[] = {K2_25901, TX(2080)}; call(G.share3_2425, undefined, t45495, uint32_t(2)); });
{ Box* i_25910 = box(Value(a2_25907));
for (bool t45496 = false;; t45496 = true) { if (t45496) { i_25910 = box(i_25910->v); (i_25910->v = Value((num(i_25910->v) + 1.0)));
 } if (!less(i_25910->v, Value(b_25908), 2)) break;
{
double X_25911 = (num(i_25910->v) * G21_25905);
if (truthy(({ const bool t45504 = ((less(({ const Value t45497[] = {Value(X_25911)}; call(on13_25909, undefined, t45497, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t45498 = get(K2_25901, NM(218), SITE(28824)); ({ const Value t45499[] = {Value(function(w2853, "", 1, {Value(X_25911), Value(G21_25905)}, 2))}; invoke(t45498, NM(56), SITE(28825), t45499, uint32_t(1)); }); }))) || !truthy(({ const Value t45500 = K2_25901; ({ const Value t45501[] = {Value(X_25911), Value(40.0)}; invoke(t45500, NM(332), SITE(28826), t45501, uint32_t(2)); }); }))); t45504 ? Value(t45504) : ({ const Value t45502 = get(K2_25901, NM(218), SITE(28827)); ({ const Value t45503[] = {Value(function(w2854, "", 1, {Value(X_25911), Value(G21_25905)}, 2))}; invoke(t45502, NM(56), SITE(28828), t45503, uint32_t(1)); }); }); }))) {
continue;
}
Value r_25912 = Value(function(w2855, "r", 1, {sd_25904, Value(reinterpret_cast<uint64_t>(i_25910), 0)}, 2)); Value P15_25913 = ({ const Value t45505 = global(NM(51), SITE(28829)); ({ const Value t45506[] = {f139(K2_25901, made(SHAPE(38), {({ const Value t45507 = K2_25901; ({ const Value t45508[] = {Value(X_25911), Value(z_25902)}; invoke(t45507, NM(323), SITE(28830), t45508, uint32_t(2)); }); }), add(({ const Value t45509 = K2_25901; ({ const Value t45510[] = {({ const Value t45511 = get(K2_25901, NM(79), SITE(28831)); ({ const Value t45512[] = {Value((X_25911 + (G21_25905 / 2.0))), Value(z_25902)}; invoke(t45511, NM(54), SITE(28832), t45512, uint32_t(2)); }); }), Value(z_25902)}; invoke(t45509, NM(324), SITE(28833), t45510, uint32_t(2)); }); }), Value(2.0)), Value(m3_25903), ({ const Value t45513[] = {K2_25901, Value(z_25902)}; call(G.near23_2290, undefined, t45513, uint32_t(2)); }), ({ const Value t45514 = K2_25901; ({ const Value t45515[] = {get(K2_25901, NM(49), SITE(28834)), Value(0.5)}; invoke(t45514, NM(263), SITE(28835), t45515, uint32_t(2)); }); }), r_25912}), undefined), made(SHAPE(494), {K2_25901})}; invoke(t45505, NM(470), SITE(28836), t45506, uint32_t(2)); }); });
if (less(f2855(Value(0.0), sd_25904, i_25910), Value(0.84), 0)) {
(void)({ double t45516 = double(i32(num(i_25910->v)) & i32(1023.0)); f2843(P15_25913, 19.0, t45516, less(f2855(Value(2.0), sd_25904, i_25910), Value(0.5), 0)); });
} else {
(void)({ const Value t45517[] = {P15_25913, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_25910->v)) & i32(15.0)))}; call(G.palm2_2237, undefined, t45517, uint32_t(5)); });
}
(void)({ const Value t45518 = P15_25913; ({ const Value t45519[] = {Value((-0.5)), Value((-0.6)), Value((G21_25905 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t45518, NM(113), SITE(28837), t45519, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 77731
Value w2899(const Call& c) { (void)c;   const double Xa_26251 = num(c.fn->held_()[0]); const Value Xb_26252 = c.fn->held_()[1];  Value q3_26266 = c[0]; 
return Value((((equal(get(q3_26266, NM(57), SITE(29364)), TX(61)) && !truthy(get(q3_26266, NM(125), SITE(29365)))) && less(get(q3_26266, NM(76), SITE(29366)), Value(Xa_26251), 1)) && less(get(q3_26266, NM(78), SITE(29367)), Xb_26252, 0)));
}
// stilt 82240
Value f3080(Value K2_27563, Value P15_27564, double a2_27565, double w_27566, double up6_27567, Value r_27568, double u_27569, Value mat5_27570, Value o_27571) { Globals& G = *now_; if (missing(o_27571)) o_27571 = Value(object()); 
Value wood5_27572 = ({ const Value t48958[] = {({ Value t48960 = G.TEAK_2750; element(t48960, double(i32((num(({ const Value t48959[] = {Value(u_27569)}; call(r_27568, undefined, t48959, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_27570, undefined, t48958, uint32_t(1)); }); Value old3_27573 = ({ const Value t48961[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_27570, undefined, t48961, uint32_t(1)); }); Value roof6_27574 = ({ const Value t48962[] = {(less(({ const Value t48966[] = {Value((u_27569 + 1.0))}; call(r_27568, undefined, t48966, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t48964 = G.TIN3_2749; element(t48964, double(i32((num(({ const Value t48963[] = {Value((u_27569 + 2.0))}; call(r_27568, undefined, t48963, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t48965[] = {Value((u_27569 + 1.0))}; call(r_27568, undefined, t48965, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_27570, undefined, t48962, uint32_t(1)); }); double h4_27575 = (2.3 + (0.4 * num(({ const Value t48967[] = {Value((u_27569 + 3.0))}; call(r_27568, undefined, t48967, uint32_t(1)); })))); Value paint4_27576 = (less(({ const Value t48971[] = {Value((u_27569 + 4.0))}; call(r_27568, undefined, t48971, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t48968[] = {({ Value t48970 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t48970, double(i32((num(({ const Value t48969[] = {Value((u_27569 + 5.0))}; call(r_27568, undefined, t48969, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27570, undefined, t48968, uint32_t(1)); }) : wood5_27572); Value down5_27577 = ({ const Value t48972 = get(o_27571, NM(953), SITE(30971)); truthy(t48972) ? t48972 : Value(0.0); }); Value l_27578 = Value(array()); double n3_27579 = Jmax(2.0, Jround((w_27566 / 2.2)));
{ double e_27580 = 0.0;
for (; (e_27580 <= n3_27579); (e_27580 = (e_27580 + 1.0))) {
(void)({ const Value t48974 = l_27578; ({ const Value t48975[] = {listed({listed({Value((a2_27565 + ((w_27566 * e_27580) / n3_27579))), Value((-num(down5_27577)))}), listed({Value(({ double t48977 = (a2_27565 + ((w_27566 * e_27580) / n3_27579)); (t48977 + (0.05 * (num(({ const Value t48976[] = {Value(((u_27569 + 6.0) + e_27580))}; call(r_27568, undefined, t48976, uint32_t(1)); })) - 0.5))); })), Value(up6_27567)})})}; invoke(t48974, NM(2), SITE(30972), t48975, uint32_t(1)); }); });
} }
(void)({ const Value t48978 = P15_27564; ({ const Value t48979[] = {l_27578, old3_27573, Value(Jmax(1.0, (0.16 * num(get(P15_27564, NM(265), SITE(30973))))))}; invoke(t48978, NM(276), SITE(30974), t48979, uint32_t(3)); }); });
if (((up6_27567 > 1.6) && less(get(P15_27564, NM(265), SITE(30975)), Value(2.0), 1))) {
(void)({ const Value t48980 = P15_27564; ({ const Value t48981[] = {listed({listed({listed({Value(a2_27565), Value((up6_27567 * 0.3))}), listed({Value((a2_27565 + (w_27566 / n3_27579))), Value((up6_27567 * 0.95))})}), listed({listed({Value((a2_27565 + w_27566)), Value((up6_27567 * 0.3))}), listed({Value(((a2_27565 + w_27566) - (w_27566 / n3_27579))), Value((up6_27567 * 0.95))})})}), old3_27573, Value(0.8)}; invoke(t48980, NM(276), SITE(30976), t48981, uint32_t(3)); }); });
}
(void)({ const Value t48982 = P15_27564; ({ const Value t48983[] = {Value((a2_27565 - 0.5)), Value((up6_27567 - 0.16)), Value((w_27566 + 1.0)), Value(0.26), old3_27573}; invoke(t48982, NM(113), SITE(30977), t48983, uint32_t(5)); }); });
(void)({ const Value t48984 = P15_27564; ({ const Value t48985[] = {add(Value(a2_27565), ({ const Value t48986 = get(o_27571, NM(1665), SITE(30978)); !t48986.none() ? t48986 : Value(1.6); })), Value((up6_27567 + 0.1)), Value((w_27566 - num(({ const Value t48987 = get(o_27571, NM(1665), SITE(30979)); !t48987.none() ? t48987 : Value(1.6); })))), Value(h4_27575), paint4_27576}; invoke(t48984, NM(113), SITE(30980), t48985, uint32_t(5)); }); });
if (less(get(P15_27564, NM(265), SITE(30981)), Value(3.0), 1)) {
{
Value b_27581 = Value(array());
{ double y_27582 = (up6_27567 + 0.5);
for (; (y_27582 < (up6_27567 + h4_27575)); (void)(y_27582 = (y_27582 + 0.42))) {
(void)({ const Value t48989 = b_27581; ({ const Value t48990[] = {listed({listed({Value((a2_27565 + 1.6)), Value(y_27582)}), listed({Value((a2_27565 + w_27566)), Value(y_27582)})})}; invoke(t48989, NM(2), SITE(30982), t48990, uint32_t(1)); }); });
} }
(void)({ const Value t48991 = P15_27564; ({ const Value t48992[] = {b_27581, ({ const Value t48993 = K2_27563; ({ const Value t48994[] = {G.BLACK12_2699, Value(0.15)}; invoke(t48993, NM(263), SITE(30983), t48994, uint32_t(2)); }); }), Value(0.6)}; invoke(t48991, NM(276), SITE(30984), t48992, uint32_t(3)); }); });
}
}
(void)({ const Value t48995 = P15_27564; ({ const Value t48996[] = {Value((a2_27565 + (w_27566 * 0.44))), Value((up6_27567 + 0.1)), Value(0.8), Value(1.8), ({ const Value t48997[] = {K2_27563, ({ const Value t48998[] = {Value((u_27569 + 12.0))}; call(r_27568, undefined, t48998, uint32_t(1)); }), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t48997, uint32_t(3)); })}; invoke(t48995, NM(113), SITE(30985), t48996, uint32_t(5)); }); });
(void)({ const Value t48999 = P15_27564; ({ const Value t49000[] = {Value((a2_27565 + (w_27566 * 0.7))), Value((up6_27567 + 0.9)), Value(0.9), Value(0.9), ({ const Value t49001[] = {K2_27563, ({ const Value t49002[] = {Value((u_27569 + 13.0))}; call(r_27568, undefined, t49002, uint32_t(1)); }), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t49001, uint32_t(3)); })}; invoke(t48999, NM(113), SITE(30986), t49000, uint32_t(5)); }); });
(void)({ const Value t49003 = P15_27564; ({ const Value t49004[] = {listed({listed({listed({Value((a2_27565 - 0.4)), Value((up6_27567 + 0.95))}), listed({Value((a2_27565 + 1.6)), Value((up6_27567 + 0.95))})}), listed({listed({Value((a2_27565 - 0.3)), Value(up6_27567)}), listed({Value((a2_27565 - 0.3)), Value((up6_27567 + h4_27575))})}), listed({listed({Value((a2_27565 + 0.6)), Value(up6_27567)}), listed({Value((a2_27565 + 0.6)), Value((up6_27567 + 0.95))})})}), old3_27573, Value(Jmax(0.8, (0.09 * num(get(P15_27564, NM(265), SITE(30987))))))}; invoke(t49003, NM(276), SITE(30988), t49004, uint32_t(3)); }); });
if (less(({ const Value t49005[] = {Value((u_27569 + 7.0))}; call(r_27568, undefined, t49005, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t49006 = P15_27564; ({ const Value t49007[] = {listed({listed({Value((a2_27565 - 0.9)), Value(((up6_27567 + h4_27575) - 0.1))}), listed({Value((a2_27565 - 0.1)), Value(((up6_27567 + h4_27575) + 1.5))}), listed({Value(((a2_27565 + w_27566) + 0.1)), Value(((up6_27567 + h4_27575) + 1.5))}), listed({Value(((a2_27565 + w_27566) + 0.9)), Value(((up6_27567 + h4_27575) - 0.1))})}), roof6_27574}; invoke(t49006, NM(275), SITE(30989), t49007, uint32_t(2)); }); });
} else {
(void)({ const Value t49008 = P15_27564; ({ const Value t49009[] = {listed({listed({Value((a2_27565 - 0.8)), Value(((up6_27567 + h4_27575) - 0.2))}), listed({Value((a2_27565 + (w_27566 / 2.0))), Value(((up6_27567 + h4_27575) + 1.9))}), listed({Value(((a2_27565 + w_27566) + 0.8)), Value(((up6_27567 + h4_27575) - 0.2))})}), roof6_27574}; invoke(t49008, NM(275), SITE(30990), t49009, uint32_t(2)); }); });
}
if (less(get(P15_27564, NM(265), SITE(30991)), Value(3.0), 1)) {
{
Value b_27583 = Value(array());
{ double e_27584 = 1.0;
for (; (e_27584 < 8.0); (e_27584 = (e_27584 + 1.0))) {
(void)({ const Value t49011 = b_27583; ({ const Value t49012[] = {listed({listed({({ const Value t49013[] = {Value((a2_27565 - 0.8)), Value(((a2_27565 + w_27566) + 0.8)), Value((e_27584 / 8.0))}; call(G.mix3_261, undefined, t49013, uint32_t(3)); }), Value((up6_27567 + h4_27575))}), listed({({ const Value t49014[] = {Value((a2_27565 - 0.1)), Value(((a2_27565 + w_27566) + 0.1)), Value((e_27584 / 8.0))}; call(G.mix3_261, undefined, t49014, uint32_t(3)); }), Value(((up6_27567 + h4_27575) + 1.3))})})}; invoke(t49011, NM(2), SITE(30992), t49012, uint32_t(1)); }); });
} }
if (less(({ const Value t49015[] = {Value((u_27569 + 7.0))}; call(r_27568, undefined, t49015, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t49016 = P15_27564; ({ const Value t49017[] = {b_27583, ({ const Value t49018 = K2_27563; ({ const Value t49019[] = {G.BLACK12_2699, Value(0.14)}; invoke(t49018, NM(263), SITE(30993), t49019, uint32_t(2)); }); }), Value(0.6)}; invoke(t49016, NM(276), SITE(30994), t49017, uint32_t(3)); }); });
}
}
}
if (((up6_27567 > 1.0) && !truthy(down5_27577))) {
{
(void)({ const Value t49020 = P15_27564; ({ const Value t49021[] = {listed({listed({listed({Value((a2_27565 - 0.4)), Value(0.0)}), listed({Value((a2_27565 + 0.5)), Value(up6_27567)})}), listed({listed({Value((a2_27565 + 0.1)), Value(0.0)}), listed({Value((a2_27565 + 1.0)), Value(up6_27567)})}), listed({listed({Value((a2_27565 - 0.15)), Value((up6_27567 * 0.3))}), listed({Value((a2_27565 + 0.35)), Value((up6_27567 * 0.3))})}), listed({listed({Value((a2_27565 + 0.15)), Value((up6_27567 * 0.62))}), listed({Value((a2_27565 + 0.68)), Value((up6_27567 * 0.62))})})}), old3_27573, Value(1.0)}; invoke(t49020, NM(276), SITE(30995), t49021, uint32_t(3)); }); });
}
}
return undefined;
}
// f3 83539
Value f3083(Value q2_27605, double d_27606, Value K2_27585) { Globals& G = *now_; if (missing(d_27606)) d_27606 = 0.3; 
return ({ const Value t49209 = K2_27585; ({ const Value t49210[] = {({ const Value t49211 = K2_27585; ({ const Value t49212[] = {({ const Value t49213 = get(K2_27585, NM(192), SITE(31102)); ({ const Value t49214[] = {q2_27605}; invoke(t49213, NM(297), SITE(31103), t49214, uint32_t(1)); }); }), G.BLACK12_2699, Value(d_27606)}; invoke(t49211, NM(264), SITE(31104), t49212, uint32_t(3)); }); })}; invoke(t49209, NM(263), SITE(31105), t49210, uint32_t(1)); }); });
}
// function 84063
Value w3106(const Call& c) { (void)c;   const double X_27833 = num(c.fn->held_()[0]); const Value z_27807 = c.fn->held_()[1];  Value q2_27842 = c[0]; 
return Value(({ double t49629 = std::fabs((num(get(q2_27842, NM(78), SITE(31338))) - X_27833)); (t49629 < (45.0 + (num(z_27807) * 0.1))); }));
}
// over12 84221
Value f3119(Value K2_27966, Value n3_27967, Value z_27968, Value i0_27969, Value N9_27970, Value x02_27971, Value dx_27972, Value SP_27973, Value Y_27974) { Globals& G = *now_; 
(void)({ const Value t49900 = G.view5_2773; ({ const Value t49901[] = {K2_27966, n3_27967, z_27968, i0_27969, N9_27970, x02_27971, dx_27972, SP_27973, Y_27974}; invoke(t49900, NM(520), SITE(31509), t49901, uint32_t(9)); }); });
Value A3_27975 = ({ Value t49902 = get(K2_27966, NM(400), SITE(31510)); element(t49902, get(K2_27966, NM(401), SITE(31511))); }); Value B13_27976 = ({ Value t49903 = get(K2_27966, NM(400), SITE(31512)); element(t49903, get(K2_27966, NM(403), SITE(31513))); });
if (truthy(({ const bool t49904 = equal(z_27968, Value(15000.0)); !t49904 ? Value(t49904) : f3120(TX(2143), A3_27975, B13_27976); }))) {
(void)f3096(K2_27966);
}
if (truthy(({ const Value t49905 = element(G.FIELD3_2799, z_27968); !truthy(t49905) ? t49905 : f3120(TX(2144), A3_27975, B13_27976); }))) {
(void)f3101(K2_27966, z_27968, i0_27969, N9_27970, x02_27971, dx_27972, SP_27973, Y_27974);
}
if (truthy(({ const bool t49906 = ((equal(z_27968, Value(150.0)) || equal(z_27968, Value(95.0))) || equal(z_27968, Value(68.0))); !t49906 ? Value(t49906) : f3120(TX(2145), A3_27975, B13_27976); }))) {
(void)f3107(K2_27966, z_27968, i0_27969, N9_27970, x02_27971, dx_27972, SP_27973, Y_27974);
}
if (truthy(({ const bool t49907 = (((equal(z_27968, Value(1800.0)) || equal(z_27968, Value(900.0))) || equal(z_27968, Value(480.0))) || equal(z_27968, Value(260.0))); !t49907 ? Value(t49907) : f3120(TX(1930), A3_27975, B13_27976); }))) {
(void)({ const Value t49908[] = {K2_27966, z_27968, i0_27969, N9_27970, x02_27971, dx_27972, SP_27973, Y_27974}; call(G.skyline3_7355, undefined, t49908, uint32_t(8)); });
}
return undefined;
}
Value w3119(const Call& c) { (void)c;  return Value(f3119(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 85757
Value w3152(const Call& c) { (void)c;     Value q2_28268 = c[0]; 
return ({ const Value t50619 = get(q2_28268, NM(1681), SITE(31869)); truthy(t50619) ? t50619 : Value(0.0); });
}
// function 86149
Value w3189(const Call& c) { Globals& G = *now_; (void)c;   const Value x_28615 = c.fn->held_()[0]; const Value y_28616 = c.fn->held_()[1]; const double m3_28606 = num(c.fn->held_()[2]); const Value ink2_28610 = c.fn->held_()[3];  Value K3_28621 = c[0]; 
return ({ const Value t51302[] = {K3_28621, x_28615, y_28616, Value(m3_28606), ink2_28610}; call(G.pen5_2707, undefined, t51302, uint32_t(5)); });
}
// airboat 91227
Value f3230(Value K2_29066, Value P15_29067, Value mat5_29068, Value seed2_29069, Value run9_29070, bool on13_29071) { Globals& G = *now_; 
const Value t52169 = K2_29066; needObject(t52169); Value c2_29072 = get(t52169, NM(160), SITE(32749)); Value css12_29073 = get(t52169, NM(263), SITE(32750)); Value time_29074 = get(t52169, NM(154), SITE(32751));
(void)({ const Value t52170 = P15_29067; ({ const Value t52171[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t52172[] = {({ Value t52173 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t52173, Jmod(num(seed2_29069), 3.0)); })}; call(mat5_29068, undefined, t52172, uint32_t(1)); })}; invoke(t52170, NM(522), SITE(32752), t52171, uint32_t(2)); }); });
(void)({ const Value t52174 = P15_29067; ({ const Value t52175[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t52176[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_29068, undefined, t52176, uint32_t(1)); }), Value(1.2)}; invoke(t52174, NM(276), SITE(32753), t52175, uint32_t(3)); }); });
(void)({ const Value t52177 = P15_29067; ({ const Value t52178[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t52179[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_29068, undefined, t52179, uint32_t(1)); })}; invoke(t52177, NM(113), SITE(32754), t52178, uint32_t(5)); }); });
(void)({ const Value t52180 = c2_29072; invoke(t52180, NM(180), SITE(32755), nullptr, uint32_t(0)); });
(void)({ const Value t52181 = c2_29072; ({ const Value t52182[] = {({ const Value t52183 = P15_29067; ({ const Value t52184[] = {Value((-2.3))}; invoke(t52183, NM(114), SITE(32756), t52184, uint32_t(1)); }); }), ({ const Value t52185 = P15_29067; ({ const Value t52186[] = {Value(1.7)}; invoke(t52185, NM(271), SITE(32757), t52186, uint32_t(1)); }); }), Value((0.26 * num(get(P15_29067, NM(265), SITE(32758))))), Value((1.12 * num(get(P15_29067, NM(265), SITE(32759))))), Value(0.0), Value(0.0), Value(G.TAU44_2940)}; invoke(t52181, NM(181), SITE(32760), t52182, uint32_t(7)); }); });
(void)({ const Value t52187 = get(P15_29067, NM(269), SITE(32761)); set(c2_29072, NM(179), t52187, SITE(32762)); t52187; });
(void)({ const Value t52193 = ({ const Value t52188[] = {({ const Value t52189 = K2_29066; ({ const Value t52190[] = {({ const Value t52191 = get(K2_29066, NM(192), SITE(32763)); ({ const Value t52192[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t52191, NM(297), SITE(32764), t52192, uint32_t(1)); }); }), get(get(K2_29066, NM(192), SITE(32765)), NM(79), SITE(32766)), Value(0.1)}; invoke(t52189, NM(264), SITE(32767), t52190, uint32_t(3)); }); }), Value((on13_29071 ? 0.5 : 0.18))}; call(css12_29073, undefined, t52188, uint32_t(2)); }); set(c2_29072, NM(27), t52193, SITE(32768)); t52193; });
(void)({ const Value t52194 = c2_29072; invoke(t52194, NM(182), SITE(32769), nullptr, uint32_t(0)); });
(void)({ const Value t52195 = c2_29072; invoke(t52195, NM(184), SITE(32770), nullptr, uint32_t(0)); });
if (!on13_29071) {
(void)({ const Value t52196 = P15_29067; ({ const Value t52197[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t52198[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_29068, undefined, t52198, uint32_t(1)); }), Value(1.4)}; invoke(t52196, NM(276), SITE(32771), t52197, uint32_t(3)); }); });
}
(void)({ const Value t52199 = P15_29067; ({ const Value t52200[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t52201[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_29068, undefined, t52201, uint32_t(1)); })}; invoke(t52199, NM(275), SITE(32772), t52200, uint32_t(2)); }); });
if (on13_29071) {
{
(void)({ const Value t52202 = P15_29067; ({ const Value t52203[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t52204[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29068, undefined, t52204, uint32_t(1)); }), Value(false)}; invoke(t52202, NM(262), SITE(32773), t52203, uint32_t(5)); }); });
(void)({ const Value t52205 = P15_29067; ({ const Value t52206[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t52207[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_29068, undefined, t52207, uint32_t(1)); }), Value(false)}; invoke(t52205, NM(113), SITE(32774), t52206, uint32_t(6)); }); });
for (Walk t52208(listed({Value(0.55), Value(0.95)})); t52208.next();) { Value x_29075 = t52208.now();
{
(void)({ const Value t52209 = P15_29067; ({ const Value t52210[] = {x_29075, Value(1.85), Value(0.14), ({ const Value t52211[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29068, undefined, t52211, uint32_t(1)); }), Value(false)}; invoke(t52209, NM(262), SITE(32775), t52210, uint32_t(5)); }); });
(void)({ const Value t52212 = P15_29067; ({ const Value t52213[] = {Value((num(x_29075) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t52214[] = {({ Value t52215 = G.SHADE_2948; element(t52215, Jmod(num(add(seed2_29069, Value((less(x_29075, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_29068, undefined, t52214, uint32_t(1)); }), Value(false)}; invoke(t52212, NM(113), SITE(32776), t52213, uint32_t(6)); }); });
}
}
(void)({ const Value t52216 = P15_29067; ({ const Value t52217[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t52218[] = {({ const Value t52219 = K2_29066; ({ const Value t52220[] = {get(get(K2_29066, NM(192), SITE(32777)), NM(303), SITE(32778)), G.WHITE18_2941, Value((0.5 * num(get(get(K2_29066, NM(192), SITE(32779)), NM(293), SITE(32780)))))}; invoke(t52219, NM(264), SITE(32781), t52220, uint32_t(3)); }); }), Value(0.5)}; call(css12_29073, undefined, t52218, uint32_t(2)); }), Value(false)}; invoke(t52216, NM(275), SITE(32782), t52217, uint32_t(3)); }); });
}
}
(void)({ run9_29070; undefined; });
(void)({ time_29074; undefined; });
return undefined;
}
// spread3 91931
double f3245(double n3_29155, Box* i_29148, Value world_29136) { Globals& G = *now_; 
Value v_29156 = ({ double t52316 = ((num(i_29148->v) * 0.6180339887) * ((n3_29155 == 1.0) ? 1.0 : 2.0)); add(Value(t52316), ({ const Value t52315[] = {get(world_29136, NM(137), SITE(32871)), Value(2370.0), Value(n3_29155)}; call(G.hash_264, undefined, t52315, uint32_t(3)); })); });
return (num(v_29156) - std::floor(num(v_29156)));
}
// function 95782
Value w3323(const Call& c) { (void)c;     Value a2_29893 = c[0]; Value b_29894 = c[1]; 
return Value(({ Value t54345 = get(b_29894, NM(78), SITE(33952)); (num(t54345) - num(get(a2_29893, NM(78), SITE(33953)))); }));
}
// dog2 97722
Value f3386(Value K2_30365, double X_30366, double z_30367, double dir_30368, double walk6_30369, Value r_30370) { Globals& G = *now_; 
Value k_30371 = ({ Value t55203 = G.dogs_3233; element(t55203, double(i32((num(r_30370) * num(lengthOf(G.dogs_3233, SITE(34562))))) | i32(0.0))); });
if (!truthy(k_30371)) {
return undefined;
}
Value x_30372 = ({ const Value t55204 = K2_30365; ({ const Value t55205[] = {Value(X_30366), Value(z_30367)}; invoke(t55204, NM(323), SITE(34563), t55205, uint32_t(2)); }); }); double m3_30373 = ({ Value t55206 = get(K2_30365, NM(202), SITE(34564)); (num(t55206) / num(add(Value(z_30367), get(K2_30365, NM(314), SITE(34565))))); }); Value B13_30375 = element(G.BEASTS_1405, k_30371); Value o_30376 = made(SHAPE(544), {Value(dir_30368), Value((walk6_30369 * 1.8)), Value((num(get(K2_30365, NM(154), SITE(34566))) * 6.0)), Value(0.75), ({ const Value t55207 = K2_30365; ({ const Value t55208[] = {get(K2_30365, NM(49), SITE(34567)), Value(0.6)}; invoke(t55207, NM(263), SITE(34568), t55208, uint32_t(2)); }); }), get(K2_30365, NM(154), SITE(34569))});
if (truthy(get(B13_30375, NM(334), SITE(34570)))) {
(void)({ const Value t55209 = B13_30375; ({ const Value t55210[] = {get(K2_30365, NM(160), SITE(34571)), x_30372, ({ const Value t55211 = K2_30365; ({ const Value t55212[] = {({ const Value t55213 = get(K2_30365, NM(150), SITE(34572)); ({ const Value t55214[] = {Value(X_30366)}; invoke(t55213, NM(42), SITE(34573), t55214, uint32_t(1)); }); }), Value(z_30367)}; invoke(t55211, NM(324), SITE(34574), t55212, uint32_t(2)); }); }), Value(m3_30373), ({ Obj* t55215 = object(2); copyInto(t55215, o_30376); t55215->put(NM(313), Value(function(w3388, "tone", 1, {K2_30365}, 2))); Value{t55215}; })}; invoke(t55209, NM(334), SITE(34575), t55210, uint32_t(5)); }); });
} else {
(void)({ Value t55221 = get(K2_30365, NM(160), SITE(34576)); Value t55222 = ({ const Value t55216 = K2_30365; ({ const Value t55217[] = {({ const Value t55218 = get(K2_30365, NM(150), SITE(34577)); ({ const Value t55219[] = {Value(X_30366)}; invoke(t55218, NM(42), SITE(34578), t55219, uint32_t(1)); }); }), Value(z_30367)}; invoke(t55216, NM(324), SITE(34579), t55217, uint32_t(2)); }); }); f1029(t55221, k_30371, x_30372, t55222, Value(m3_30373), ({ Obj* t55220 = object(4); copyInto(t55220, o_30376); t55220->put(NM(182), f3387(listed({Value(138.0), Value(106.0), Value(72.0)}), K2_30365)); t55220->put(NM(341), f3387(listed({Value(90.0), Value(70.0), Value(50.0)}), K2_30365)); t55220->put(NM(972), f3387(listed({Value(200.0), Value(188.0), Value(164.0)}), K2_30365)); Value{t55220}; })); });
}
return undefined;
}
// function 98029
Value w3421(const Call& c) { (void)c;   const Value K2_30444 = c.fn->held_()[0]; const Value Q6_30445 = c.fn->held_()[1]; const double S37_30460 = num(c.fn->held_()[2]); const Value st6_30446 = c.fn->held_()[3];   
return f3390(K2_30444, Q6_30445, 51.0, 1.15, 9.0, (0.5 * S37_30460), 1.0, st6_30446);
}
// warmUp 98761
Value f3504() { Globals& G = *now_; 
(void)({ G.queue2_3251; undefined; });
(void)(G.queue2_3251 = Value(array()));
return undefined;
}
// under5 98958
Value f3522(Value K2_31202, Value Q6_31203, Value far8_31204, Value z_31205, Value z2_31206, Value P15_31207) { Globals& G = *now_; 
{ double i_31208 = 0.0;
for (; ({ double t57346 = i_31208; less(Value(t57346), lengthOf(G.DZ_3252, SITE(35813)), 0); }); (i_31208 = (i_31208 + 1.0))) {
{
Value Z6_31209 = ({ Value t57347 = G.DZ_3252; element(t57347, i_31208); });
if (((less(Z6_31209, z_31205, 3) || less(Z6_31209, z2_31206, 0)) || less(Z6_31209, Value((num(far8_31204) - 90.0)), 1))) {
continue;
}
double u_31210 = (num(Z6_31209) / 1500.0);
(void)({ Value t57349 = add(Z6_31209, Value(24.0)); f3368(K2_31202, Q6_31203, t57349, ({ const Value t57348[] = {((Jmod(i_31208, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_31208, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_31207, undefined, t57348, uint32_t(1)); }), MISSING); });
if ((i_31208 == 4.0)) {
(void)f3526(K2_31202, Q6_31203, add(Z6_31209, Value(30.0)));
}
if (truthy(Jmod(i_31208, 2.0))) {
(void)f3375(K2_31202, Q6_31203, add(Z6_31209, Value(18.0)), 0.6);
}
if (less(Z6_31209, Value(200.0), 1)) {
(void)f3359(K2_31202, Q6_31203, Z6_31209, made(SHAPE(554), {Value((40.0 + (num(Z6_31209) * 0.02))), Value((0.82 - (0.3 * double((i_31208 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_31210)) + 40.0))}), Value(0.12)}));
} else {
(void)f3359(K2_31202, Q6_31203, Z6_31209, made(SHAPE(559), {(less(Z6_31209, Value(120.0), 1) ? TX(364) : TX(216)), Value(46.0), Value(0.6), (less(Z6_31209, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t57350 = (num(Z6_31209) - 10.0); f3474(K2_31202, Q6_31203, t57350, (less(Z6_31209, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_31208 == 5.0)) {
(void)f3376(K2_31202, Q6_31203, (num(Z6_31209) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// paint 99053
Value w3545(const Call& c) { (void)c;     Value q2_31286 = c[0]; 
return q2_31286;
}
// function 102063
Value w3686(const Call& c) { (void)c;   const double h4_32407 = num(c.fn->held_()[0]);  Value __32408 = c[0]; Value e_32409 = c[1]; 
return listed({listed({Value((0.8 + (num(e_32409) * 0.12))), Value(((h4_32407 * num(add(e_32409, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_32409) * 0.12))), Value(((h4_32407 * num(add(e_32409, Value(1.0)))) / 9.0))})});
}
// plan3 103436
Value f3734(Value K2_32810, Value rows5_32811, Value key7_32812, Value before2_32813, Value twins_32814) { Globals& G = *now_; 
const Value t60599 = K2_32810; needObject(t60599); Value world_32815 = get(t60599, NM(150), SITE(37832)); Value sd_32816 = get(world_32815, NM(137), SITE(37833)); double L0_32817 = (num(get(get(K2_32810, NM(113), SITE(37834)), NM(7), SITE(37835))) - 80.0); double nb_32818 = std::ceil(({ double t60600 = (num(add(get(K2_32810, NM(327), SITE(37836)), Value(160.0))) - L0_32817); (t60600 / G.BIN2_3509); })); Value hide_32819 = ({ const Value t60604 = before2_32813; truthy(t60604) ? t60604 : ({ const Value t60602 = ({ const Value t60601[] = {Value(nb_32818)}; construct(global(NM(549), SITE(37837)), t60601, uint32_t(1)); }); ({ const Value t60603[] = {Value(100000.0)}; invoke(t60602, NM(182), SITE(37838), t60603, uint32_t(1)); }); }); }); Value out10_32820 = Value(object());
if ((!truthy(before2_32813) && equal(get(G.NOTE_3496, NM(150), SITE(37839)), world_32815))) {
for (Walk t60605(get(G.NOTE_3496, NM(204), SITE(37840))); t60605.next();) { const Value t60606 = listOf(t60605.now()); Value X_32831 = element(t60606, 0.0); Value w_32832 = element(t60606, 1.0); Value top3_32833 = element(t60606, 2.0); Value Z6_32834 = element(t60606, 3.0);
(void)({ Value t60615 = ({ const Value t60607 = K2_32810; ({ const Value t60608[] = {X_32831, Z6_32834}; invoke(t60607, NM(323), SITE(37841), t60608, uint32_t(2)); }); }); Value t60616 = ({ const Value t60609 = K2_32810; ({ const Value t60610[] = {add(X_32831, w_32832), Z6_32834}; invoke(t60609, NM(323), SITE(37842), t60610, uint32_t(2)); }); }); f3735(t60615, t60616, add(({ const Value t60611 = K2_32810; ({ const Value t60612[] = {add(({ const Value t60613 = world_32815; ({ const Value t60614[] = {X_32831}; invoke(t60613, NM(42), SITE(37843), t60614, uint32_t(1)); }); }), top3_32833), Z6_32834}; invoke(t60611, NM(324), SITE(37844), t60612, uint32_t(2)); }); }), Value(2.0)), L0_32817, nb_32818, hide_32819); });
}
}
for (Walk t60617(rows5_32811); t60617.next();) { Value z_32835 = t60617.now();
{
Value l_32836 = ({ const Value t60618 = Value(array()); put(out10_32820, z_32835, t60618); t60618; }); Value G21_32837 = element(G.GRID_3508, z_32835); double m3_32838 = ({ Value t60619 = get(K2_32810, NM(202), SITE(37845)); (num(t60619) / num(add(z_32835, get(K2_32810, NM(314), SITE(37846))))); });
{ Box* i_32839 = box(Value((std::floor((({ Value t60624 = get(K2_32810, NM(78), SITE(37847)); (num(t60624) - ((({ Value t60623 = ({ const Value t60621 = K2_32810; ({ const Value t60622[] = {get(K2_32810, NM(78), SITE(37848)), z_32835}; invoke(t60621, NM(323), SITE(37849), t60622, uint32_t(2)); }); }); (num(t60623) - num(get(get(K2_32810, NM(113), SITE(37850)), NM(7), SITE(37851)))); }) + 60.0) / m3_32838)); }) / num(G21_32837))) - 1.0)));
for (bool t60620 = false;; t60620 = true) { if (t60620) { i_32839 = box(i_32839->v); (i_32839->v = Value((num(i_32839->v) + 1.0)));
 } if (!({ Value t60629 = i_32839->v; less(t60629, Value(std::ceil((num(({ Value t60628 = get(K2_32810, NM(78), SITE(37852)); add(t60628, Value((({ Value t60627 = add(get(K2_32810, NM(327), SITE(37853)), Value(60.0)); (num(t60627) - num(({ const Value t60625 = K2_32810; ({ const Value t60626[] = {get(K2_32810, NM(78), SITE(37854)), z_32835}; invoke(t60625, NM(323), SITE(37855), t60626, uint32_t(2)); }); }))); }) / m3_32838))); })) / num(G21_32837)))), 2); })) break;
{
Value r_32840 = Value(function(w3737, "r", 1, {sd_32816, z_32835, Value(reinterpret_cast<uint64_t>(i_32839), 0)}, 2)); double X_32841 = (num(({ Value t60630 = i_32839->v; add(t60630, Value((0.16 * num(f3737(Value(20.0), sd_32816, z_32835, i_32839))))); })) * num(G21_32837)); Value on13_32842 = ({ const Value t60631 = world_32815; ({ const Value t60632[] = {Value(X_32841), Value(function(w3738, "", 1, {key7_32812}, 2))}; invoke(t60631, NM(329), SITE(37856), t60632, uint32_t(2)); }); });
if (((less(on13_32842, Value(0.1), 0) || less(f3737(Value(0.0), sd_32816, z_32835, i_32839), Value(0.93), 1)) || (less(({ const Value t60633 = world_32815; ({ const Value t60634[] = {Value(X_32841), Value(function(w3739, "", 1, {}, 2))}; invoke(t60633, NM(329), SITE(37857), t60634, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t60635 = get(K2_32810, NM(79), SITE(37858)); ({ const Value t60636[] = {Value((X_32841 + 8.0)), z_32835}; invoke(t60635, NM(54), SITE(37859), t60636, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_32835, Value(260.0)) && (equal(get(get(({ const Value t60637 = world_32815; ({ const Value t60638[] = {Value(X_32841)}; invoke(t60637, NM(118), SITE(37860), t60638, uint32_t(1)); }); }), NM(121), SITE(37861)), NM(122), SITE(37862)), TX(2340)) || equal(get(get(({ const Value t60639 = world_32815; ({ const Value t60640[] = {Value(X_32841)}; invoke(t60639, NM(118), SITE(37863), t60640, uint32_t(1)); }); }), NM(121), SITE(37864)), NM(122), SITE(37865)), TX(2052))))) {
continue;
}
double cl_32843 = (equal(key7_32812, TX(2339)) ? (0.34 + (0.8 * num(({ const Value t60641[] = {({ const Value t60642[] = {sd_32816, add(Value(4390.0), z_32835), Value((X_32841 / 520.0))}; call(G.noise_265, undefined, t60642, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_263, undefined, t60641, uint32_t(3)); })))) : 1.0); Value ch2_32844 = ({ const Value t60643 = world_32815; ({ const Value t60644[] = {Value(X_32841)}; invoke(t60643, NM(118), SITE(37866), t60644, uint32_t(1)); }); }); Value lk_32845 = get(get(ch2_32844, NM(121), SITE(37867)), NM(122), SITE(37868)); double mid5_32846 = (num(({ Value t60645 = get(ch2_32844, NM(129), SITE(37869)); add(t60645, get(ch2_32844, NM(76), SITE(37870))); })) / 2.0); double gap3_32847 = (truthy(get(get(ch2_32844, NM(121), SITE(37871)), NM(1740), SITE(37872))) ? (22.0 + (num(z_32835) * 0.13)) : 0.0);
if (truthy(({ const Value t60647 = ({ const double t60646 = gap3_32847; !truthy(t60646) ? Value(t60646) : Value((std::fabs(((X_32841 + (num(G21_32837) / 2.0)) - mid5_32846)) < gap3_32847)); }); !truthy(t60647) ? t60647 : Value(less(z_32835, Value(1000.0), 0)); }))) {
continue;
}
double big4_32848 = (((equal(lk_32845, TX(2341)) || equal(lk_32845, TX(2342))) || equal(lk_32845, TX(2047))) ? 0.5 : ((equal(lk_32845, TX(2052)) || equal(lk_32845, TX(2340))) ? 1.0 : 1.15)); double tall2_32849 = Jpow(num(f3737(Value(1.0), sd_32816, z_32835, i_32839)), 2.0); double h4_32850 = ({ double t60648 = Jmax(9.0, ((((less(z_32835, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3737(Value(2.0), sd_32816, z_32835, i_32839)))) + (100.0 * tall2_32849)) : (less(z_32835, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3737(Value(2.0), sd_32816, z_32835, i_32839)))) + (170.0 * tall2_32849)) : ((50.0 + (70.0 * num(f3737(Value(2.0), sd_32816, z_32835, i_32839)))) + (190.0 * tall2_32849)))) * big4_32848) * cl_32843) * Jmin(1.25, num(on13_32842)))); (t60648 * (equal(lk_32845, TX(2047)) ? 0.5 : 1.0)); }); double w_32851 = ({ double t60649 = (num(G21_32837) * 0.96); Jmin(t60649, ((h4_32850 > 90.0) ? (26.0 + (16.0 * num(f3737(Value(3.0), sd_32816, z_32835, i_32839)))) : (15.0 + (22.0 * num(f3737(Value(3.0), sd_32816, z_32835, i_32839)))))); }); Value x_32852 = ({ const Value t60650 = K2_32810; ({ const Value t60651[] = {Value(X_32841), z_32835}; invoke(t60650, NM(323), SITE(37873), t60651, uint32_t(2)); }); }); double W9_32853 = (w_32851 * m3_32838); double H6_32854 = (h4_32850 * m3_32838);
if ((less(x_32852, add(get(K2_32810, NM(327), SITE(37874)), Value(60.0)), 1) || ({ Value t60652 = add(x_32852, Value(W9_32853)); less(t60652, Value((num(get(get(K2_32810, NM(113), SITE(37875)), NM(7), SITE(37876))) - 60.0)), 0); }))) {
continue;
}
Value y_32855 = add(({ const Value t60653 = K2_32810; ({ const Value t60654[] = {({ const Value t60655 = get(K2_32810, NM(79), SITE(37877)); ({ const Value t60656[] = {({ const Value t60657[] = {Value((X_32841 + (w_32851 / 2.0))), Value(({ Value t60661 = get(K2_32810, NM(78), SITE(37878)); (num(t60661) - (({ Value t60660 = ({ const Value t60658 = K2_32810; ({ const Value t60659[] = {get(K2_32810, NM(78), SITE(37879)), z_32835}; invoke(t60658, NM(323), SITE(37880), t60659, uint32_t(2)); }); }); (num(t60660) - num(get(get(K2_32810, NM(113), SITE(37881)), NM(7), SITE(37882)))); }) / m3_32838)); })), ({ Value t60665 = get(K2_32810, NM(78), SITE(37883)); add(t60665, Value((({ Value t60664 = get(K2_32810, NM(327), SITE(37884)); (num(t60664) - num(({ const Value t60662 = K2_32810; ({ const Value t60663[] = {get(K2_32810, NM(78), SITE(37885)), z_32835}; invoke(t60662, NM(323), SITE(37886), t60663, uint32_t(2)); }); }))); }) / m3_32838))); })}; call(G.clamp4_260, undefined, t60657, uint32_t(3)); }), z_32835}; invoke(t60655, NM(54), SITE(37887), t60656, uint32_t(2)); }); }), z_32835}; invoke(t60653, NM(324), SITE(37888), t60654, uint32_t(2)); }); }), Value(3.0)); double t_32856 = (num(y_32855) - H6_32854); bool glass3_32857 = ((h4_32850 > 70.0) ? less(f3737(Value(4.0), sd_32816, z_32835, i_32839), Value(0.72), 0) : less(f3737(Value(4.0), sd_32816, z_32835, i_32839), Value(0.16), 0)); double u_32858 = double(i32((num(f3737(Value(5.0), sd_32816, z_32835, i_32839)) * 7.0)) | i32(0.0)); Value kind3_32859 = (glass3_32857 ? TX(2343) : (less(f3737(Value(6.0), sd_32816, z_32835, i_32839), Value(0.4), 0) ? TX(2344) : (less(f3737(Value(6.0), sd_32816, z_32835, i_32839), Value(0.7), 0) ? TX(1889) : TX(2345)))); double cw_32860 = ((glass3_32857 ? 3.0 : (equal(kind3_32859, TX(2345)) ? 6.4 : 3.2)) * m3_32838); double cr_32861 = ((glass3_32857 ? 4.0 : 3.2) * m3_32838);
double D10_32862 = (less(z_32835, Value(600.0), 0) ? Jmin(w_32851, 20.0) : 0.0); Value lx2_32863 = ({ const Value t60666 = K2_32810; ({ const Value t60667[] = {Value(X_32841), add(z_32835, Value(D10_32862))}; invoke(t60666, NM(323), SITE(37889), t60667, uint32_t(2)); }); }); Value rx_32864 = ({ const Value t60668 = K2_32810; ({ const Value t60669[] = {Value((X_32841 + w_32851)), add(z_32835, Value(D10_32862))}; invoke(t60668, NM(323), SITE(37890), t60669, uint32_t(2)); }); }); Value twin_32865 = (truthy(({ const Value t60673 = ({ const bool t60672 = equal(z_32835, Value(900.0)); !t60672 ? Value(t60672) : twins_32814; }); !truthy(t60673) ? t60673 : Value(!truthy(get(K2_32810, NM(415), SITE(37892)))); })) ? ({ const Value t60670 = twins_32814; ({ const Value t60671[] = {Value(function(w3740, "", 1, {Value(reinterpret_cast<uint64_t>(i_32839), 0), Value(W9_32853)}, 2))}; invoke(t60670, NM(381), SITE(37891), t60671, uint32_t(1)); }); }) : null); double low9_32866 = ({ Value t60675 = f3736((Jmin(num(x_32852), num(lx2_32863)) - 1.0), (Jmax(num(add(x_32852, Value(W9_32853))), num(rx_32864)) + 1.0), K2_32810, L0_32817, nb_32818, hide_32819); Jmin(num(t60675), num((truthy(twin_32865) ? ({ const Value t60674[] = {twin_32865, Value(m3_32838)}; call(G.roofOf_3510, undefined, t60674, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t60677 = (low9_32866 <= (t_32856 - (18.0 * m3_32838))); t60677 ? Value(t60677) : ({ const Value t60676 = twin_32865; !truthy(t60676) ? t60676 : Value((low9_32866 <= t_32856)); }); }))) {
continue;
}
Value form2_32867 = ((h4_32850 > 80.0) ? f3737(Value(7.0), sd_32816, z_32835, i_32839) : Value(1.0));
(void)({ const Value t60678 = l_32836; ({ const Value t60679[] = {made(SHAPE(597), {r_32840, i_32839->v, Value(X_32841), lk_32845, Value(w_32851), Value(h4_32850), x_32852, Value(W9_32853), Value(H6_32854), y_32855, Value(t_32856), Value(glass3_32857), Value(u_32858), kind3_32859, Value(cw_32860), Value(cr_32861), form2_32867, Value(Jmin(num(y_32855), (low9_32866 + 1.0)))})}; invoke(t60678, NM(2), SITE(37893), t60679, uint32_t(1)); }); });
}
} }
for (Walk t60680(l_32836); t60680.next();) { Value q2_32872 = t60680.now();
(void)({ Value t60683 = get(q2_32872, NM(7), SITE(37894)); Value t60684 = ({ Value t60681 = get(q2_32872, NM(7), SITE(37895)); add(t60681, get(q2_32872, NM(957), SITE(37896))); }); f3735(t60683, t60684, ({ const Value t60682[] = {q2_32872, Value(m3_32838)}; call(G.roofOf_3510, undefined, t60682, uint32_t(2)); }), L0_32817, nb_32818, hide_32819); });
}
}
}
return made(SHAPE(598), {out10_32820, hide_32819});
}
// cornershrine 103886
Value f3790(Value K2_33227, Value P15_33228, double a2_33229, double w_33230, double s2_33231) { Globals& G = *now_; 
Value f3_33232 = ({ const Value t61648[] = {K2_33227}; call(G.near6_2704, undefined, t61648, uint32_t(1)); }); const Value t61649 = K2_33227; needObject(t61649); Value L5_33233 = get(t61649, NM(192), SITE(38344));
(void)({ const Value t61650 = P15_33228; ({ const Value t61651[] = {Value(a2_33229), Value(0.0), Value(w_33230), Value(0.25), ({ const Value t61652[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_33232, undefined, t61652, uint32_t(1)); })}; invoke(t61650, NM(113), SITE(38345), t61651, uint32_t(5)); }); });
(void)({ const Value t61653[] = {K2_33227, P15_33228, Value(((a2_33229 + w_33230) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t61654[] = {Value(s2_33231), Value(1.0)}; call(G.hash_264, undefined, t61654, uint32_t(2)); }))))), TX(2378), ({ const Value t61655[] = {Value(s2_33231), Value(6.0)}; call(G.mod2_3490, undefined, t61655, uint32_t(2)); })}; call(G.grow2_3477, undefined, t61653, uint32_t(6)); });
(void)({ const Value t61656 = P15_33228; ({ const Value t61657[] = {Value((a2_33229 + (w_33230 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t61658[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_33232, undefined, t61658, uint32_t(1)); })}; invoke(t61656, NM(113), SITE(38346), t61657, uint32_t(5)); }); });
(void)({ const Value t61659 = P15_33228; ({ const Value t61660[] = {Value(((a2_33229 + (w_33230 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t61661 = K2_33227; ({ const Value t61662[] = {({ const Value t61663 = K2_33227; ({ const Value t61664[] = {({ const Value t61665 = L5_33233; ({ const Value t61666[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t61665, NM(297), SITE(38347), t61666, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t61667[] = {K2_33227}; call(G.eve3_3436, undefined, t61667, uint32_t(1)); }))))}; invoke(t61663, NM(264), SITE(38348), t61664, uint32_t(3)); }); })}; invoke(t61661, NM(263), SITE(38349), t61662, uint32_t(1)); }); })}; invoke(t61659, NM(113), SITE(38350), t61660, uint32_t(5)); }); });
(void)({ const Value t61668[] = {K2_33227, P15_33228, Value(((a2_33229 + (w_33230 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t61669[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_33232, undefined, t61669, uint32_t(1)); }), made(SHAPE(610), {Value(0.8)})}; call(G.roof2_3445, undefined, t61668, uint32_t(8)); });
(void)({ const Value t61670[] = {K2_33227, P15_33228, Value((a2_33229 + (w_33230 * 0.3))), Value(3.6), G.VERM_3421, made(SHAPE(55), {TX(2379)})}; call(G.torii_3447, undefined, t61670, uint32_t(6)); });
for (Walk t61671(listed({Value(1.2), Value((w_33230 * 0.56))})); t61671.next();) { Value d_33234 = t61671.now();
{
(void)({ const Value t61672 = P15_33228; ({ const Value t61673[] = {Value((num(add(Value(a2_33229), d_33234)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t61674[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_33232, undefined, t61674, uint32_t(1)); })}; invoke(t61672, NM(113), SITE(38351), t61673, uint32_t(5)); }); });
(void)({ const Value t61675 = P15_33228; ({ const Value t61676[] = {listed({listed({Value((num(add(Value(a2_33229), d_33234)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_33229), d_33234)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_33229), d_33234)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_33229), d_33234), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_33229), d_33234), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_33229), d_33234), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_33229), d_33234), Value(0.26)), Value(1.0)})}), ({ const Value t61677[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_33232, undefined, t61677, uint32_t(1)); })}; invoke(t61675, NM(275), SITE(38352), t61676, uint32_t(2)); }); });
}
}
{ double e_33235 = 0.0;
for (; (e_33235 < 5.0); (e_33235 = (e_33235 + 1.0))) {
(void)({ const Value t61679[] = {K2_33227, P15_33228, Value(((a2_33229 + 0.8) + ((e_33235 * (w_33230 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_33235) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3449, undefined, t61679, uint32_t(8)); });
} }
(void)({ const Value t61680 = P15_33228; ({ const Value t61681[] = {listed({listed({listed({Value(a2_33229), Value(0.0)}), listed({Value(a2_33229), Value(1.1)}), listed({Value((a2_33229 + (w_33230 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_33229 + w_33230)), Value(0.0)}), listed({Value((a2_33229 + w_33230)), Value(1.1)})})}), ({ const Value t61682[] = {G.VERM_3421}; call(f3_33232, undefined, t61682, uint32_t(1)); }), Value(1.4)}; invoke(t61680, NM(276), SITE(38353), t61681, uint32_t(3)); }); });
return undefined;
}
// function 104361
Value w3838(const Call& c) { (void)c;   const Value c2_33531 = c.fn->held_()[0];  Value v_33566 = c[0]; Value e_33567 = c[1]; 
return ({ const Value t62569 = c2_33531; const Value t62570 = element(t62569, (truthy(e_33567) ? TX(116) : TX(117))); ({ const Value t62571[] = {element(v_33566, 0.0), element(v_33566, 1.0)}; call(t62570, t62569, t62571, uint32_t(2)); }); });
}
// rows4 109652
Value f3967(Value sc_34603, Value X_34604, Value z_34605, Value n3_34606, Value side8_34607) { Globals& G = *now_; 
Value w_34608 = get(sc_34603, NM(4), SITE(40142)); Value id_34609 = get(get(w_34608, NM(79), SITE(40143)), NM(50), SITE(40144)); Value sd_34610 = get(w_34608, NM(137), SITE(40145)); double o_34611 = (less(side8_34607, Value(0.0), 1) ? 700000.0 : 0.0); Value Q6_34612 = element(G.Z4_3690, n3_34606);
if ((((!equal(id_34609, TX(146)) && !equal(id_34609, TX(79))) || less(Q6_34612, Value(3600.0), 1)) || less(Q6_34612, Value(68.0), 0))) {
return null;
}
if (equal(id_34609, TX(146))) {
{
if (less(Q6_34612, Value(900.0), 1)) {
return null;
}
Value a2_34616 = ({ const Value t65382 = w_34608; ({ const Value t65383[] = {X_34604, Value(function(w3968, "", 1, {}, 2))}; invoke(t65382, NM(329), SITE(40146), t65383, uint32_t(2)); }); });
if ((less(a2_34616, Value(0.5), 0) || less(({ const Value t65384[] = {({ Value t65387 = ({ const Value t65385[] = {sd_34610, add(Value(3500.0), n3_34606), Value(({ Value t65386 = add(X_34604, Value(o_34611)); (num(t65386) / (90.0 + (num(Q6_34612) * 0.5))); }))}; call(G.noise_265, undefined, t65385, uint32_t(3)); }); add(t65387, Value((num(a2_34616) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_263, undefined, t65384, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_34617 = get(sc_34603, NM(359), SITE(40147)); double f3_34618 = ({ Value t65390 = ({ const Value t65388[] = {d_34617, Value(104.0), Value(114.0)}; call(G.ease_263, undefined, t65388, uint32_t(3)); }); (num(t65390) * (1.0 - num(({ const Value t65389[] = {d_34617, Value(124.0), Value(136.0)}; call(G.ease_263, undefined, t65389, uint32_t(3)); })))); });
return made(SHAPE(638), {f1034(({ const Value t65391[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_34618))}; call(G.mixc5_3692, undefined, t65391, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q6_34612) / 90.0))), add(Value(10.0), n3_34606)});
}
}
if (less(({ const Value t65392 = w_34608; ({ const Value t65393[] = {X_34604, Value(function(w3969, "", 1, {}, 2))}; invoke(t65392, NM(329), SITE(40148), t65393, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_34613 = less(({ const Value t65394 = w_34608; ({ const Value t65395[] = {X_34604, Value(function(w3970, "", 1, {}, 2))}; invoke(t65394, NM(329), SITE(40149), t65395, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t65396[] = {sd_34610, Value(1950.0), Value(({ double t65398 = ({ Value t65397 = add(X_34604, Value(o_34611)); (num(t65397) / num(add(Value(700.0), Q6_34612))); }); (t65398 + (num(n3_34606) * 1.7)); }))}; call(G.noise_265, undefined, t65396, uint32_t(3)); }), Value((tea2_34613 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_34614 = (tea2_34613 ? TX(1193) : element(f3016(get(sc_34603, NM(359), SITE(40150)), Value(1.0)), 0.0)); Value c2_34615 = (equal(k_34614, TX(1193)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_34614, TX(66)) || equal(k_34614, TX(37))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_34614, TX(44)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_34614, TX(2126)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(639), {c2_34615, Value(1.0), Value((num(element(G.RISE3_3698, Q6_34612)) * (tea2_34613 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_34606)});
}
// r 110012
Value f4017(Value e_35103, Value sd_35029, Box* i_35047, Box* j_35043, Value side8_35045) { Globals& G = *now_; 
return ({ const Value t66111[] = {sd_35029, add(Value(1650.0), e_35103), ({ double t66112 = (num(i_35047->v) * 128.0); add(Value(t66112), j_35043->v); }), side8_35045}; call(G.hash_264, undefined, t66111, uint32_t(4)); });
}
Value w4017(const Call& c) { (void)c; const Value sd_35029 = c.fn->held_()[0]; Box* i_35047 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_35043 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_35045 = c.fn->held_()[3]; return Value(f4017(c[0], sd_35029, i_35047, j_35043, side8_35045)); }
// function 110623
Value w4130(const Call& c) { (void)c;   Box* I2_35775 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near14_35777 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_35736 = c.fn->held_()[2];  Value e_35803 = c[0]; 
return f4124(e_35803, (({ Value t67326 = get(get(e_35803, NM(1157), SITE(41469)), NM(202), SITE(41470)); equal(t67326, I2_35775->v); }) ? get(e_35803, NM(1157), SITE(41468)) : near14_35777->v), sc_35736);
}
// function 110645
Value w4150(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35828 = c.fn->held_()[0];  Value e_35834 = c[0]; 
return ({ const Value t67363[] = {sc_35828, get(e_35834, NM(1157), SITE(41527))}; call(G.A__3759, undefined, t67363, uint32_t(2)); });
}
// function 110665
Value w4158(const Call& c) { (void)c;     Value e_35869 = c[0]; 
return ({ const Value t67407 = get(e_35869, NM(433), SITE(41596)); truthy(t67407) ? t67407 : Value(!equal(get(e_35869, NM(529), SITE(41597)), null)); });
}
// shape9 114688
Value f4352(Value notes_37604, Value H6_37605) { Globals& G = *now_; if (missing(H6_37605)) H6_37605 = Value(object()); 
Value G21_37606 = get(H6_37605, NM(392), SITE(42968));
Value l_37607 = Value(array()); Value L5_37608 = ({ const Value t70059 = notes_37604; ({ const Value t70060[] = {Value(function(w4353, "", 1, {H6_37605}, 2))}; invoke(t70059, NM(53), SITE(42969), t70060, uint32_t(1)); }); });
for (Walk t70061(L5_37608); t70061.next();) { Value q2_37614 = t70061.now();
{
(void)({ const double t70068 = (truthy(G21_37606) ? ({ Value t70066 = ({ const Value t70062[] = {get(q2_37614, NM(255), SITE(42970))}; call(G21_37606, undefined, t70062, uint32_t(1)); }); Value t70067 = ({ const Value t70063[] = {Value((num(({ Value t70064 = get(q2_37614, NM(255), SITE(42971)); add(t70064, get(q2_37614, NM(256), SITE(42972))); })) / 2.0))}; call(G21_37606, undefined, t70063, uint32_t(1)); }); Jmax(Jmax(num(t70066), num(t70067)), num(({ const Value t70065[] = {get(q2_37614, NM(256), SITE(42973))}; call(G21_37606, undefined, t70065, uint32_t(1)); }))); }) : 0.0); set(q2_37614, NM(266), Value(t70068), SITE(42974)); t70068; });
(void)({ const Value t70079 = ({ const bool t70078 = !truthy(get(H6_37605, NM(72), SITE(42975))); !t70078 ? Value(t70078) : ({ const Value t70077 = ({ const Value t70071 = ({ const Value t70069[] = {get(q2_37614, NM(160), SITE(42976))}; call(G.green3_3959, undefined, t70069, uint32_t(1)); }); !truthy(t70071) ? t70071 : ({ const Value t70070 = get(q2_37614, NM(15), SITE(42977)); truthy(t70070) ? t70070 : Value(less(lengthOf(get(q2_37614, NM(254), SITE(42978)), SITE(42979)), Value(14.0), 1)); }); }); truthy(t70077) ? t70077 : ({ const Value t70076 = ({ const Value t70073 = ({ const Value t70072[] = {get(q2_37614, NM(160), SITE(42980))}; call(G.leafy__3960, undefined, t70072, uint32_t(1)); }); !truthy(t70073) ? t70073 : Value(less(get(q2_37614, NM(4), SITE(42981)), Value(14.0), 0)); }); !truthy(t70076) ? t70076 : ({ const bool t70075 = less(lengthOf(get(q2_37614, NM(254), SITE(42982)), SITE(42983)), Value(5.0), 1); t70075 ? Value(t70075) : ({ const Value t70074 = get(q2_37614, NM(15), SITE(42984)); !truthy(t70074) ? t70074 : Value(less(get(q2_37614, NM(257), SITE(42985)), Value(1.0), 1)); }); }); }); }); }); set(q2_37614, NM(1028), t70079, SITE(42986)); t70079; });
(void)({ const Value t70088 = ({ const Value t70087 = ({ const Value t70083 = ({ const Value t70081 = ({ const Value t70080[] = {get(q2_37614, NM(160), SITE(42987))}; call(G.green3_3959, undefined, t70080, uint32_t(1)); }); !truthy(t70081) ? t70081 : Value(less(get(q2_37614, NM(203), SITE(42988)), Value(1.2), 0)); }); !truthy(t70083) ? t70083 : Value(({ Value t70082 = get(q2_37614, NM(257), SITE(42989)); less(t70082, add(get(q2_37614, NM(266), SITE(42990)), Value(0.6)), 0); })); }); truthy(t70087) ? t70087 : Value(((((((({ Value t70084 = get(q2_37614, NM(4), SITE(42991)); less(t70084, Value((5.0 * num(get(q2_37614, NM(203), SITE(42992))))), 1); }) && ({ Value t70085 = get(q2_37614, NM(257), SITE(42993)); less(t70085, add(get(q2_37614, NM(266), SITE(42994)), Value(0.8)), 0); })) && less(get(q2_37614, NM(203), SITE(42995)), Value(5.0), 0)) && less(lengthOf(get(q2_37614, NM(254), SITE(42996)), SITE(42997)), Value(9.0), 0)) && less(get(q2_37614, NM(182), SITE(42998)), Value(0.97), 0)) && ({ Value t70086 = get(q2_37614, NM(258), SITE(42999)); less(t70086, add(get(q2_37614, NM(266), SITE(43000)), Value(5.0)), 0); })) && !truthy(get(H6_37605, NM(488), SITE(43001))))); }); set(q2_37614, NM(1355), t70088, SITE(43002)); t70088; });
Value t_37615 = ({ const Value t70089[] = {get(q2_37614, NM(254), SITE(43003)), ({ Value t70090 = get(q2_37614, NM(257), SITE(43004)); add(t70090, Value((num(get(q2_37614, NM(203), SITE(43005))) * 0.93))); })}; call(G.span5_3954, undefined, t70089, uint32_t(2)); }); Value b_37616 = ({ const Value t70091[] = {get(q2_37614, NM(254), SITE(43006)), ({ Value t70092 = get(q2_37614, NM(257), SITE(43007)); add(t70092, Value((num(get(q2_37614, NM(203), SITE(43008))) * 0.07))); })}; call(G.span5_3954, undefined, t70091, uint32_t(2)); });
(void)({ const double t70094 = (truthy(t_37615) ? ({ Value t70093 = element(t_37615, 1.0); (num(t70093) - num(element(t_37615, 0.0))); }) : 0.0); set(q2_37614, NM(13), Value(t70094), SITE(43009)); t70094; });
(void)({ const Value t70096 = (truthy(b_37616) ? Value(({ Value t70095 = element(b_37616, 1.0); (num(t70095) - num(element(b_37616, 0.0))); })) : get(q2_37614, NM(4), SITE(43010))); set(q2_37614, NM(488), t70096, SITE(43011)); t70096; });
(void)({ const double t70098 = (truthy(t_37615) ? ({ Value t70097 = element(t_37615, 0.0); (num(t70097) - num(get(q2_37614, NM(255), SITE(43012)))); }) : (num(get(q2_37614, NM(4), SITE(43013))) / 2.0)); set(q2_37614, NM(215), Value(t70098), SITE(43014)); t70098; });
(void)({ const double t70100 = (truthy(t_37615) ? ({ Value t70099 = get(q2_37614, NM(256), SITE(43015)); (num(t70099) - num(element(t_37615, 1.0))); }) : (num(get(q2_37614, NM(4), SITE(43016))) / 2.0)); set(q2_37614, NM(1820), Value(t70100), SITE(43017)); t70100; });
}
}

Value roofs_37610 = construct(global(NM(439), SITE(43018)), nullptr, uint32_t(0));
if (!truthy(get(H6_37605, NM(1821), SITE(43019)))) {
(void)({ const Value t70101 = L5_37608; ({ const Value t70102[] = {Value(function(w4355, "", 2, {notes_37604, L5_37608, roofs_37610}, 2))}; invoke(t70101, NM(21), SITE(43020), t70102, uint32_t(1)); }); });
}

for (Walk t70103(L5_37608); t70103.next();) { Value q2_37639 = t70103.now();
{
if (truthy(({ const Value t70105 = ({ const Value t70104 = get(q2_37639, NM(1822), SITE(43021)); truthy(t70104) ? t70104 : get(q2_37639, NM(1028), SITE(43022)); }); truthy(t70105) ? t70105 : get(q2_37639, NM(1355), SITE(43023)); }))) {
continue;
}
Value roof6_37640 = ({ const Value t70106 = roofs_37610; ({ const Value t70107[] = {q2_37639}; invoke(t70106, NM(197), SITE(43024), t70107, uint32_t(1)); }); }); double mid5_37641 = (num(({ Value t70108 = get(q2_37639, NM(255), SITE(43025)); add(t70108, get(q2_37639, NM(256), SITE(43026))); })) / 2.0); bool foot8_37642 = (({ Value t70111 = get(q2_37639, NM(257), SITE(43027)); less(t70111, ({ Value t70110 = get(q2_37639, NM(266), SITE(43028)); add(t70110, ({ const Value t70109 = get(H6_37605, NM(209), SITE(43029)); !t70109.none() ? t70109 : Value(1.35); })); }), 0); }) || ((((((({ Value t70112 = get(H6_37605, NM(209), SITE(43030)); equal(t70112, ({ 0.0; undefined; })); }) && ({ Value t70113 = get(q2_37639, NM(257), SITE(43031)); less(t70113, add(get(q2_37639, NM(266), SITE(43032)), Value(3.4)), 0); })) && less(get(q2_37639, NM(203), SITE(43033)), Value(4.0), 1)) && less(get(q2_37639, NM(4), SITE(43034)), Value(4.0), 1)) && !truthy(get(q2_37639, NM(1823), SITE(43035)))) && f4354(q2_37639)) && !truthy(({ const Value t70114 = l_37607; ({ const Value t70115[] = {Value(function(w4359, "", 1, {q2_37639}, 2))}; invoke(t70114, NM(56), SITE(43036), t70115, uint32_t(1)); }); }))));
if (truthy(get(q2_37639, NM(1823), SITE(43037)))) {
{
Value s2_37647 = ({ const Value t70116[] = {q2_37639, null, TX(2518)}; call(G.make4_3964, undefined, t70116, uint32_t(3)); });
(void)({ const bool t70117 = true; set(s2_37647, NM(670), Value(t70117), SITE(43038)); t70117; });
(void)({ const Value t70118 = l_37607; ({ const Value t70119[] = {s2_37647}; invoke(t70118, NM(2), SITE(43039), t70119, uint32_t(1)); }); });
continue;
}
}
Value on13_37643 = ({ const Value t70120 = l_37607; ({ const Value t70121[] = {Value(function(w4360, "", 1, {q2_37639, Value(mid5_37641)}, 2))}; invoke(t70120, NM(1824), SITE(43040), t70121, uint32_t(1)); }); });
if (truthy(({ const Value t70124 = on13_37643; !truthy(t70124) ? t70124 : Value(!truthy(({ const Value t70123 = ({ const Value t70122 = roof6_37640; !truthy(t70122) ? t70122 : Value(foot8_37642); }); !truthy(t70123) ? t70123 : Value(less(get(q2_37639, NM(4), SITE(43041)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_37639, NM(4), SITE(43042)), Value(0.25), 1) && less(get(q2_37639, NM(4), SITE(43043)), Value(4.0), 0)) && less(get(q2_37639, NM(203), SITE(43044)), Value(0.4), 1)) && less(get(q2_37639, NM(203), SITE(43045)), Value(3.4), 0)) && less(lengthOf(get(q2_37639, NM(254), SITE(43046)), SITE(43047)), Value(7.0), 0)) && ({ Value t70125 = get(q2_37639, NM(4), SITE(43048)); less(t70125, Value((num(get(on13_37643, NM(4), SITE(43049))) * 0.6)), 0); })) && less(({ const Value t70126[] = {get(q2_37639, NM(160), SITE(43050)), get(on13_37643, NM(160), SITE(43051))}; call(G.far4_3958, undefined, t70126, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_37639, NM(182), SITE(43052)), Value(0.8), 1)) && !({ Value t70127 = get(q2_37639, NM(257), SITE(43053)); less(t70127, add(get(on13_37643, NM(257), SITE(43054)), Value(0.35)), 0); }))) {
(void)({ const Value t70128 = get(on13_37643, NM(284), SITE(43055)); ({ const Value t70129[] = {q2_37639}; invoke(t70128, NM(2), SITE(43056), t70129, uint32_t(1)); }); });
}
if (((({ Value t70130 = get(q2_37639, NM(4), SITE(43057)); less(t70130, Value((0.8 * num(get(on13_37643, NM(4), SITE(43058))))), 1); }) && ({ Value t70131 = get(q2_37639, NM(203), SITE(43059)); less(t70131, Value((0.4 * num(get(on13_37643, NM(203), SITE(43060))))), 0); })) && less(get(q2_37639, NM(182), SITE(43061)), Value(0.9), 1))) {
(void)({ const Value t70133 = add(({ const Value t70132 = get(on13_37643, NM(1015), SITE(43062)); truthy(t70132) ? t70132 : Value(0.0); }), Value(1.0)); set(on13_37643, NM(1015), t70133, SITE(43063)); t70133; });
}
({ const Value t70134 = on13_37643; const Value t70136 = get(t70134, NM(1689), SITE(43064)); const double t70137 = (num(t70136) + 1.0); set(t70134, NM(1689), Value(t70137), SITE(43065)); t70137; });
continue;
}
}
if (((less(get(q2_37639, NM(182), SITE(43066)), Value(0.5), 0) && less(lengthOf(get(q2_37639, NM(254), SITE(43067)), SITE(43068)), Value(4.0), 1)) && less(get(q2_37639, NM(4), SITE(43069)), Value(2.0), 1))) {
{
Value s2_37649 = ({ const Value t70138 = l_37607; ({ const Value t70139[] = {Value(function(w4361, "", 1, {q2_37639}, 2))}; invoke(t70138, NM(1824), SITE(43070), t70139, uint32_t(1)); }); });
if (truthy(({ const Value t70140 = s2_37649; !truthy(t70140) ? t70140 : Value(!truthy(get(s2_37649, NM(1230), SITE(43071)))); }))) {
{
(void)({ const Value t70141 = q2_37639; set(s2_37649, NM(1230), t70141, SITE(43072)); t70141; });
continue;
}
}
}
}
if (foot8_37642) {
{
if (!f4354(q2_37639)) {
{
if ((((less(get(q2_37639, NM(4), SITE(43073)), Value(0.9), 1) && less(get(q2_37639, NM(4), SITE(43074)), Value(2.2), 0)) && less(get(q2_37639, NM(203), SITE(43075)), Value(5.0), 1)) && less(get(q2_37639, NM(182), SITE(43076)), Value(0.5), 1))) {
(void)({ const Value t70142 = l_37607; ({ const Value t70143[] = {({ const Value t70144[] = {q2_37639, null, TX(1926)}; call(G.make4_3964, undefined, t70144, uint32_t(3)); })}; invoke(t70142, NM(2), SITE(43077), t70143, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t70145 = l_37607; ({ const Value t70146[] = {({ const Value t70147[] = {q2_37639, roof6_37640, TX(70)}; call(G.make4_3964, undefined, t70147, uint32_t(3)); })}; invoke(t70145, NM(2), SITE(43078), t70146, uint32_t(1)); }); });
continue;
}
}
Value under14_37644 = ({ const Value t70148 = l_37607; ({ const Value t70149[] = {Value(function(w4362, "", 1, {q2_37639}, 2))}; invoke(t70148, NM(1824), SITE(43079), t70149, uint32_t(1)); }); });
const Value t70150 = listOf(f4358(mid5_37641, l_37607)); Value t_37645 = element(t70150, 0.0);
if (truthy(({ const Value t70155 = ({ const Value t70154 = ({ const Value t70151 = under14_37644; !truthy(t70151) ? t70151 : Value(less(get(q2_37639, NM(4), SITE(43080)), Value(0.35), 1)); }); !truthy(t70154) ? t70154 : Value((less(get(q2_37639, NM(203), SITE(43081)), Value(0.5), 1) || ((less(get(q2_37639, NM(203), SITE(43082)), Value(0.4999), 1) && ({ Value t70152 = get(H6_37605, NM(15), SITE(43083)); !equal(t70152, ({ 0.0; undefined; })); })) && ({ Value t70153 = get(under14_37644, NM(203), SITE(43084)); less(t70153, get(H6_37605, NM(15), SITE(43085)), 3); })))); }); !truthy(t70155) ? t70155 : Value(less(get(q2_37639, NM(182), SITE(43086)), Value(0.4), 1)); }))) {
{
if ((({ Value t70156 = get(q2_37639, NM(258), SITE(43087)); less(t70156, Value((num(t_37645) - 0.15)), 0); }) && !truthy(({ const Value t70161 = ({ const Value t70159 = ({ const Value t70158 = ({ const Value t70157 = get(under14_37644, NM(279), SITE(43088)); !truthy(t70157) ? t70157 : Value(less(get(q2_37639, NM(4), SITE(43089)), Value(0.8), 1)); }); !truthy(t70158) ? t70158 : Value(less(get(q2_37639, NM(4), SITE(43090)), Value(7.0), 0)); }); !truthy(t70159) ? t70159 : Value(less(get(q2_37639, NM(203), SITE(43091)), Value(0.7), 1)); }); !truthy(t70161) ? t70161 : Value(({ Value t70160 = get(q2_37639, NM(258), SITE(43092)); less(t70160, add(get(under14_37644, NM(258), SITE(43093)), Value(0.3)), 1); })); })))) {
{
({ const Value t70162 = under14_37644; const Value t70164 = get(t70162, NM(1689), SITE(43094)); const double t70165 = (num(t70164) + 1.0); set(t70162, NM(1689), Value(t70165), SITE(43095)); t70165; });
continue;
}
}
if (((((((((!truthy(get(under14_37644, NM(279), SITE(43096))) && equal(lengthOf(get(q2_37639, NM(254), SITE(43097)), SITE(43098)), Value(4.0))) && equal(lengthOf(get(under14_37644, NM(254), SITE(43099)), SITE(43100)), Value(4.0))) && less(get(q2_37639, NM(182), SITE(43101)), Value(0.97), 1)) && less(get(under14_37644, NM(182), SITE(43102)), Value(0.97), 1)) && less(({ const Value t70166[] = {Value(({ Value t70167 = get(q2_37639, NM(255), SITE(43103)); (num(t70167) - num(get(under14_37644, NM(255), SITE(43104)))); }))}; call(G.abs10_3952, undefined, t70166, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t70168[] = {Value(({ Value t70169 = get(q2_37639, NM(256), SITE(43105)); (num(t70169) - num(get(under14_37644, NM(256), SITE(43106)))); }))}; call(G.abs10_3952, undefined, t70168, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t70170[] = {Value(({ Value t70171 = get(q2_37639, NM(257), SITE(43107)); (num(t70171) - num(get(under14_37644, NM(258), SITE(43108)))); }))}; call(G.abs10_3952, undefined, t70170, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t70172[] = {get(q2_37639, NM(160), SITE(43109)), get(under14_37644, NM(160), SITE(43110))}; call(G.far4_3958, undefined, t70172, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t70173 = under14_37644; needObject(t70173); Value x02_37653 = get(t70173, NM(255), SITE(43111)); Value x12_37654 = get(t70173, NM(256), SITE(43112)); Value y02_37655 = get(t70173, NM(257), SITE(43113));
(void)({ const Value t70174 = listed({listed({x02_37653, y02_37655}), listed({x12_37654, y02_37655}), listed({x12_37654, get(q2_37639, NM(258), SITE(43114))}), listed({x02_37653, get(q2_37639, NM(258), SITE(43115))})}); set(under14_37644, NM(254), t70174, SITE(43116)); t70174; });
(void)({ const Value t70175 = get(q2_37639, NM(258), SITE(43117)); set(under14_37644, NM(258), t70175, SITE(43118)); t70175; });
(void)({ const double t70176 = (num(get(q2_37639, NM(258), SITE(43119))) - num(y02_37655)); set(under14_37644, NM(203), Value(t70176), SITE(43120)); t70176; });
(void)({ const double t70178 = ({ Value t70177 = get(under14_37644, NM(4), SITE(43121)); (num(t70177) * num(get(under14_37644, NM(203), SITE(43122)))); }); set(under14_37644, NM(804), Value(t70178), SITE(43123)); t70178; });
(void)({ const Value t70180 = add(({ const Value t70179 = get(under14_37644, NM(1015), SITE(43124)); truthy(t70179) ? t70179 : Value(0.0); }), Value(1.0)); set(under14_37644, NM(1015), t70180, SITE(43125)); t70180; });
if (truthy(roof6_37640)) {
(void)({ const Value t70181 = roof6_37640; set(under14_37644, NM(279), t70181, SITE(43126)); t70181; });
}
continue;
}
}
Value s2_37652 = ({ const Value t70182[] = {q2_37639, roof6_37640, TX(2519)}; call(G.make4_3964, undefined, t70182, uint32_t(3)); });
(void)({ const Value t70183 = under14_37644; set(s2_37652, NM(1048), t70183, SITE(43127)); t70183; });
(void)({ const Value t70184 = l_37607; ({ const Value t70185[] = {s2_37652}; invoke(t70184, NM(2), SITE(43128), t70185, uint32_t(1)); }); });
continue;
}
}
{
Value s2_37656 = ({ const bool t70188 = (((!truthy(under14_37644) && equal(lengthOf(get(q2_37639, NM(254), SITE(43129)), SITE(43130)), Value(4.0))) && less(get(q2_37639, NM(203), SITE(43131)), Value(2.0), 1)) && less(get(q2_37639, NM(4), SITE(43132)), Value(4.0), 1)); !t70188 ? Value(t70188) : ({ const Value t70186 = l_37607; ({ const Value t70187[] = {Value(function(w4363, "", 1, {q2_37639}, 2))}; invoke(t70186, NM(1824), SITE(43133), t70187, uint32_t(1)); }); }); });
if (truthy(s2_37656)) {
{
(void)({ const Value t70189 = listed({listed({get(q2_37639, NM(255), SITE(43134)), get(s2_37656, NM(258), SITE(43135))}), listed({get(q2_37639, NM(256), SITE(43136)), get(s2_37656, NM(258), SITE(43137))}), listed({get(q2_37639, NM(256), SITE(43138)), get(q2_37639, NM(258), SITE(43139))}), listed({get(q2_37639, NM(255), SITE(43140)), get(q2_37639, NM(258), SITE(43141))})}); set(q2_37639, NM(254), t70189, SITE(43142)); t70189; });
(void)({ const Value t70190 = get(s2_37656, NM(258), SITE(43143)); set(q2_37639, NM(257), t70190, SITE(43144)); t70190; });
(void)({ const double t70192 = ({ Value t70191 = get(q2_37639, NM(258), SITE(43145)); (num(t70191) - num(get(q2_37639, NM(257), SITE(43146)))); }); set(q2_37639, NM(203), Value(t70192), SITE(43147)); t70192; });
Value e_37658 = ({ const Value t70193[] = {q2_37639, null, TX(2519)}; call(G.make4_3964, undefined, t70193, uint32_t(3)); });
(void)({ const Value t70194 = s2_37656; set(e_37658, NM(1048), t70194, SITE(43148)); t70194; });
(void)({ const Value t70195 = l_37607; ({ const Value t70196[] = {e_37658}; invoke(t70195, NM(2), SITE(43149), t70196, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_37639, NM(203), SITE(43150)), Value(2.6), 1) && less(get(q2_37639, NM(4), SITE(43151)), Value(2.4), 1)) && ({ Value t70197 = get(q2_37639, NM(4), SITE(43152)); less(t70197, Value((1.45 * num(get(q2_37639, NM(203), SITE(43153))))), 0); })) && less(get(q2_37639, NM(182), SITE(43154)), Value(0.55), 1)) && !truthy(get(H6_37605, NM(670), SITE(43155))))) {
{
(void)({ const Value t70198 = l_37607; ({ const Value t70199[] = {({ const Value t70200[] = {q2_37639, roof6_37640, TX(2249)}; call(G.make4_3964, undefined, t70200, uint32_t(3)); })}; invoke(t70198, NM(2), SITE(43156), t70199, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t70204 = ((less(get(q2_37639, NM(4), SITE(43157)), Value(1.4), 1) && ({ Value t70201 = get(q2_37639, NM(203), SITE(43158)); less(t70201, Value((truthy(get(H6_37605, NM(670), SITE(43159))) ? 0.3 : 0.8)), 1); })) && ({ Value t70202 = get(q2_37639, NM(182), SITE(43160)); less(t70202, Value((truthy(get(H6_37605, NM(670), SITE(43161))) ? 0.3 : 0.6)), 1); })); !t70204 ? Value(t70204) : ({ const Value t70203 = get(H6_37605, NM(670), SITE(43162)); truthy(t70203) ? t70203 : Value(!truthy(get(q2_37639, NM(15), SITE(43163)))); }); }))) {
{
Value s2_37659 = ({ const Value t70205[] = {q2_37639, null, TX(2518)}; call(G.make4_3964, undefined, t70205, uint32_t(3)); });
(void)({ const bool t70206 = true; set(s2_37659, NM(670), Value(t70206), SITE(43164)); t70206; });
(void)({ const Value t70207 = l_37607; ({ const Value t70208[] = {s2_37659}; invoke(t70207, NM(2), SITE(43165), t70208, uint32_t(1)); }); });
}
}
}
}
if (({ Value t70210 = lengthOf(l_37607, SITE(43166)); less(t70210, ({ const Value t70209 = get(H6_37605, NM(3), SITE(43167)); truthy(t70209) ? t70209 : Value(64.0); }), 1); })) {
{
Value base11_37660 = ({ const Value t70211[] = {({ const Value t70212 = l_37607; ({ const Value t70213[] = {Value(function(w4364, "", 1, {}, 2))}; invoke(t70212, NM(16), SITE(43168), t70213, uint32_t(1)); }); })}; construct(global(NM(492), SITE(43169)), t70211, uint32_t(1)); }); Value k_37661 = ({ const Value t70218 = ({ const Value t70216 = ({ const Value t70214 = l_37607; ({ const Value t70215[] = {Value(function(w4365, "", 1, {base11_37660}, 2))}; invoke(t70214, NM(53), SITE(43170), t70215, uint32_t(1)); }); }); ({ const Value t70217[] = {Value(function(w4366, "", 2, {}, 2))}; invoke(t70216, NM(68), SITE(43171), t70217, uint32_t(1)); }); }); ({ const Value t70219[] = {Value(0.0), Value(({ Value t70221 = lengthOf(l_37607, SITE(43172)); (num(t70221) - num(({ const Value t70220 = get(H6_37605, NM(3), SITE(43173)); truthy(t70220) ? t70220 : Value(64.0); }))); }))}; invoke(t70218, NM(232), SITE(43174), t70219, uint32_t(2)); }); });
Value out10_37662 = ({ const Value t70222[] = {k_37661}; construct(global(NM(492), SITE(43175)), t70222, uint32_t(1)); });
{ Value i_37667 = lengthOf(l_37607, SITE(43176));
for (; truthy(({ const double t70224 = num(i_37667); i_37667 = Value((t70224 - 1.0)); t70224; })); ) {
if (truthy(({ const Value t70225 = out10_37662; ({ const Value t70226[] = {element(l_37607, i_37667)}; invoke(t70225, NM(58), SITE(43177), t70226, uint32_t(1)); }); }))) {
(void)({ const Value t70227 = l_37607; ({ const Value t70228[] = {i_37667, Value(1.0)}; invoke(t70227, NM(344), SITE(43178), t70228, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H6_37605, NM(138), SITE(43179)))) {
{
for (Walk t70229(l_37607); t70229.next();) { Value s2_37668 = t70229.now();
if ((equal(get(s2_37668, NM(1825), SITE(43180)), TX(70)) && less(get(s2_37668, NM(257), SITE(43181)), Value(0.5), 1))) {
{
Value q2_37669 = ({ const Value t70230 = l_37607; ({ const Value t70231[] = {Value(function(w4367, "", 1, {s2_37668}, 2))}; invoke(t70230, NM(381), SITE(43182), t70231, uint32_t(1)); }); });
if (truthy(q2_37669)) {
{
(void)({ const Value t70232 = TX(2519); set(s2_37668, NM(1825), t70232, SITE(43183)); t70232; });
(void)({ const Value t70233 = q2_37669; set(s2_37668, NM(1048), t70233, SITE(43184)); t70233; });
}
}
}
}
}
}
}
for (Walk t70234(l_37607); t70234.next();) { Value s2_37671 = t70234.now();
{
(void)f4368(s2_37671, H6_37605);
(void)({ const Value t70235 = get(H6_37605, NM(138), SITE(43185)); set(s2_37671, NM(138), t70235, SITE(43186)); t70235; });
}
}
if (!truthy(get(H6_37605, NM(1035), SITE(43187)))) {
{ Value i_37672 = lengthOf(l_37607, SITE(43188));
for (; truthy(({ const double t70237 = num(i_37672); i_37672 = Value((t70237 - 1.0)); t70237; })); ) {
{
Value s2_37673 = element(l_37607, i_37672); Value u_37674 = get(s2_37673, NM(1048), SITE(43189));
if (truthy(({ const Value t70243 = ({ const Value t70242 = ({ const Value t70240 = ({ const Value t70238 = u_37674; !truthy(t70238) ? t70238 : Value(!truthy(get(u_37674, NM(279), SITE(43190)))); }); !truthy(t70240) ? t70240 : Value(({ Value t70239 = get(s2_37673, NM(1035), SITE(43191)); less(t70239, get(u_37674, NM(1035), SITE(43192)), 1); })); }); !truthy(t70242) ? t70242 : Value(({ Value t70241 = get(s2_37673, NM(4), SITE(43193)); less(t70241, Value((0.82 * num(get(u_37674, NM(4), SITE(43194))))), 1); })); }); !truthy(t70243) ? t70243 : Value(equal(get(u_37674, NM(57), SITE(43195)), TX(2520))); }))) {
(void)({ const Value t70244 = get(s2_37673, NM(1035), SITE(43196)); set(u_37674, NM(1035), t70244, SITE(43197)); t70244; });
}
}
} }
}
for (Walk t70245(l_37607); t70245.next();) { Value s2_37675 = t70245.now();
if (equal(get(s2_37675, NM(1825), SITE(43198)), TX(2519))) {
(void)f4380(s2_37675);
}
}
(void)f4381(l_37607);
if (truthy(get(H6_37605, NM(1826), SITE(43199)))) {
{
for (Walk t70246(l_37607); t70246.next();) { Value s2_37676 = t70246.now();
if (equal(get(s2_37676, NM(1825), SITE(43200)), TX(1926))) {
{
(void)({ const Value t70248 = ({ const Value t70247[] = {get(s2_37676, NM(127), SITE(43201)), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t70247, uint32_t(3)); }); set(s2_37676, NM(127), t70248, SITE(43202)); t70248; });
(void)({ const double t70250 = ({ Value t70249 = get(H6_37605, NM(1826), SITE(43203)); (num(t70249) - num(get(s2_37676, NM(127), SITE(43204)))); }); set(s2_37676, NM(1035), Value(t70250), SITE(43205)); t70250; });
}
}
}
}
}
for (Walk t70251(({ const Value t70252 = l_37607; invoke(t70252, NM(232), SITE(43206), nullptr, uint32_t(0)); })); t70251.next();) { Value s2_37677 = t70251.now();
{
Value a2_37678 = f4369(s2_37677);
if (truthy(a2_37678)) {
(void)({ const Value t70253 = l_37607; ({ const Value t70254[] = {a2_37678}; invoke(t70253, NM(2), SITE(43207), t70254, uint32_t(1)); }); });
}
}
}
(void)f4370(l_37607);
Value f3_37612 = made(SHAPE(670), {l_37607, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t70255(l_37607); t70255.next();) { Value s2_37679 = t70255.now();
{
(void)({ const double t70257 = ({ Value t70256 = get(f3_37612, NM(255), SITE(43208)); Jmin(num(t70256), num(get(s2_37679, NM(255), SITE(43209)))); }); set(f3_37612, NM(255), Value(t70257), SITE(43210)); t70257; });
(void)({ const double t70259 = ({ Value t70258 = get(f3_37612, NM(256), SITE(43211)); Jmax(num(t70258), num(get(s2_37679, NM(256), SITE(43212)))); }); set(f3_37612, NM(256), Value(t70259), SITE(43213)); t70259; });
(void)({ const double t70261 = ({ Value t70260 = get(f3_37612, NM(1827), SITE(43214)); Jmin(num(t70260), num(get(s2_37679, NM(127), SITE(43215)))); }); set(f3_37612, NM(1827), Value(t70261), SITE(43216)); t70261; });
(void)({ const double t70264 = ({ Value t70263 = get(f3_37612, NM(1828), SITE(43217)); Jmax(num(t70263), num(({ Value t70262 = get(s2_37679, NM(127), SITE(43218)); add(t70262, get(s2_37679, NM(1035), SITE(43219))); }))); }); set(f3_37612, NM(1828), Value(t70264), SITE(43220)); t70264; });
}
}
return f3_37612;
}
// function 115409
Value w4450(const Call& c) { (void)c;     Value v_38093 = c[0]; 
return element(v_38093, 2.0);
}
// function 115655
Value w4500(const Call& c) { (void)c;     Value s2_38358 = c[0]; 
return get(s2_38358, NM(127), SITE(44499));
}
// sheet 115929
Value w4535(const Call& c) { (void)c;   const Value at18_38533 = c.fn->held_()[0]; const Value out10_38523 = c.fn->held_()[1]; const Value off3_38525 = c.fn->held_()[2]; const Value sg_38529 = c.fn->held_()[3]; const Value cols3_38531 = c.fn->held_()[4]; const Value sc_38521 = c.fn->held_()[5]; const Value M7_38530 = c.fn->held_()[6]; const Value lots_38535 = c.fn->held_()[7]; const Value drawn2_38527 = c.fn->held_()[8]; const Value ground7_38526 = c.fn->held_()[9];  Value x_38574 = c[0]; Value b_38575 = c[1]; 
Value q2_38576 = f4528(x_38574, b_38575, off3_38525, sg_38529, cols3_38531, sc_38521, M7_38530, out10_38523);
return listed({element(q2_38576, 0.0), Value(({ Value t71837 = element(f4530(x_38574, lots_38535, drawn2_38527, ground7_38526, off3_38525, sg_38529, M7_38530, cols3_38531, sc_38521, out10_38523), 0.0); (num(t71837) - num(get(out10_38523, NM(8), SITE(44721)))); })), element(q2_38576, 1.0)});
}
// function 118069
Value w4756(const Call& c) { (void)c;     Value v_39989 = c[0]; 
return Value((num(v_39989) * 0.95));
}
// function 121681
Value w4865(const Call& c) { (void)c;   const Value P05_40576 = c.fn->held_()[0];  Value a2_40587 = c[0]; Value i_40588 = c[1]; 
return Value(std::fabs((num(a2_40587) - num(element(P05_40576, i_40588)))));
}
// function 121788
Value w4884(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_40660 = c.fn->held_()[0]; const Value i_40728 = c.fn->held_()[1]; const Value n3_40662 = c.fn->held_()[2]; const Value l_40727 = c.fn->held_()[3]; const Value m3_40663 = c.fn->held_()[4]; const double M7_40656 = num(c.fn->held_()[5]);  Value p_40729 = c[0]; Value j_40730 = c[1]; 
Value a2_40731 = element(element(ring7_40660, Jmax(0.0, (num(i_40728) - 1.0))), j_40730); Value b_40732 = element(element(ring7_40660, ({ double t75959 = (num(n3_40662) - 1.0); Jmin(t75959, num(add(i_40728, Value(1.0)))); })), j_40730); Value q2_40733 = element(l_40727, Jmax(0.0, (num(j_40730) - 1.0))); Value r_40734 = element(l_40727, ({ double t75960 = (num(m3_40663) - 1.0); Jmin(t75960, num(add(j_40730, Value(1.0)))); })); Value e_40735 = listed({Value(({ Value t75961 = element(b_40732, 0.0); (num(t75961) - num(element(a2_40731, 0.0))); })), Value(({ Value t75962 = element(b_40732, 1.0); (num(t75962) - num(element(a2_40731, 1.0))); })), Value(({ Value t75963 = element(b_40732, 2.0); (num(t75963) - num(element(a2_40731, 2.0))); }))}); Value f3_40736 = listed({Value(({ Value t75964 = element(r_40734, 0.0); (num(t75964) - num(element(q2_40733, 0.0))); })), Value(({ Value t75965 = element(r_40734, 1.0); (num(t75965) - num(element(q2_40733, 1.0))); })), Value(({ Value t75966 = element(r_40734, 2.0); (num(t75966) - num(element(q2_40733, 2.0))); }))});
Value v_40737 = listed({Value(({ double t75969 = ({ Value t75967 = element(e_40735, 1.0); (num(t75967) * num(element(f3_40736, 2.0))); }); (t75969 - ({ Value t75968 = element(e_40735, 2.0); (num(t75968) * num(element(f3_40736, 1.0))); })); })), Value(({ double t75972 = ({ Value t75970 = element(e_40735, 2.0); (num(t75970) * num(element(f3_40736, 0.0))); }); (t75972 - ({ Value t75971 = element(e_40735, 0.0); (num(t75971) * num(element(f3_40736, 2.0))); })); })), Value(({ double t75975 = ({ Value t75973 = element(e_40735, 0.0); (num(t75973) * num(element(f3_40736, 1.0))); }); (t75975 - ({ Value t75974 = element(e_40735, 1.0); (num(t75974) * num(element(f3_40736, 0.0))); })); }))});
double g_40738 = num(({ const Value t75978 = ({ const Value t75976 = global(NM(14), SITE(47307)); ({ Arr* t75977 = array(1); spread(t75977, v_40737); const Value t75977r = invoke(t75976, NM(1837), SITE(47308), t75977->a, uint32_t(t75977->n)); keep(t75977); t75977r; }); }); truthy(t75978) ? t75978 : Value(1.0); }));
(void)(v_40737 = ({ const Value t75979 = v_40737; ({ const Value t75980[] = {Value(function(w4885, "", 1, {Value(g_40738)}, 2))}; invoke(t75979, NM(16), SITE(47309), t75980, uint32_t(1)); }); }));
if ((({ double t75982 = ({ Value t75981 = element(v_40737, 0.0); (num(t75981) * num(element(p_40729, 0.0))); }); (t75982 + (less(j_40730, Value(M7_40656), 1) ? (num(element(v_40737, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_40737 = ({ const Value t75983 = v_40737; ({ const Value t75984[] = {Value(function(w4886, "", 1, {}, 2))}; invoke(t75983, NM(16), SITE(47310), t75984, uint32_t(1)); }); }));
}
if (equal(i_40728, Value(0.0))) {
(void)(v_40737 = ({ const Value t75985[] = {listed({element(v_40737, 0.0), element(v_40737, 1.0), Value((-0.9))})}; call(G.norm2_4188, undefined, t75985, uint32_t(1)); }));
}
if (equal(i_40728, Value((num(n3_40662) - 1.0)))) {
(void)(v_40737 = ({ const Value t75986[] = {listed({element(v_40737, 0.0), element(v_40737, 1.0), Value(0.9)})}; call(G.norm2_4188, undefined, t75986, uint32_t(1)); }));
}
if (equal(j_40730, Value((num(m3_40663) - 1.0)))) {
(void)(v_40737 = ({ const Value t75987[] = {listed({Value(0.0), element(v_40737, 1.0), element(v_40737, 2.0)})}; call(G.norm2_4188, undefined, t75987, uint32_t(1)); }));
}
return v_40737;
}
// function 121917
Value w4924(const Call& c) { (void)c;      
return null;
}
// U2 121981
Value f4940(Value p_40943, Value r_40931, double tw_40408, double kE_40410, double S37_40398, double sideY_40407, double th2_40409, double TT_40400) { 
return ({ Value t76228 = (truthy(r_40931) ? Value((-num(element(p_40943, 0.0)))) : element(p_40943, 0.0)); f4867(t76228, element(p_40943, 1.0), r_40931, tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); });
}
// function 122164
Value w4969(const Call& c) { (void)c;   const Value s2_41201 = c.fn->held_()[0];  const Value t76340 = listOf(c[0]); Value y_41204 = element(t76340, 0.0); Value a2_41205 = element(t76340, 1.0); Value b_41206 = element(t76340, 2.0); Value e_41207 = element(t76340, 3.0); Value f3_41208 = element(t76340, 4.0); 
return listed({listed({Value((num(s2_41201) * num(a2_41205))), y_41204, e_41207}), listed({Value((num(s2_41201) * num(b_41206))), y_41204, e_41207}), listed({Value((num(s2_41201) * num(b_41206))), y_41204, f3_41208}), listed({Value((num(s2_41201) * num(a2_41205))), y_41204, f3_41208})});
}
// function 122207
Value w4980(const Call& c) { (void)c;   const Value m4_41269 = c.fn->held_()[0]; const Value rim4_41258 = c.fn->held_()[1]; const Value L5_41270 = c.fn->held_()[2]; const Value s2_41268 = c.fn->held_()[3];  const Value t76350 = listOf(c[0]); Value a2_41282 = element(t76350, 0.0); Value b_41283 = element(t76350, 1.0); 
return f4978(({ Arr* t76351 = array(2); spread(t76351, element(L5_41270, b_41283)); t76351->push(a2_41282); const Value t76351r = call(rim4_41258, undefined, t76351->a, uint32_t(t76351->n)); keep(t76351); t76351r; }), s2_41268);
}
// plate5 122866
Value w5035(const Call& c) { Globals& G = *now_; (void)c;     Value P15_41517 = c[0]; Value y_41518 = c[1]; Value t76577 = c[2]; if (t76577.undef()) t76577 = TX(2650); Value t_41519 = t76577; Value t76578 = c[3]; if (t76578.undef()) t76578 = Value(0.0); Value x_41520 = t76578; Value col_41521 = c[4]; 
const Value t76579 = listOf(element(G.plateOf_4241, t_41519)); Value w_41522 = element(t76579, 0.0); Value h4_41523 = element(t76579, 1.0);
(void)({ const Value t76580 = P15_41517; ({ const Value t76581[] = {x_41520, y_41518, w_41522, h4_41523}; invoke(t76580, NM(670), SITE(47559), t76581, uint32_t(4)); }); });
if (truthy(col_41521)) {
(void)({ const Value t76582 = P15_41517; ({ const Value t76583[] = {({ const Value t76584[] = {Value(((num(x_41520) - (num(w_41522) / 2.0)) + 0.6)), Value(((num(y_41518) - (num(h4_41523) / 2.0)) + 0.6)), Value((num(add(x_41520, Value((num(w_41522) / 2.0)))) - 0.6)), Value((num(add(y_41518, Value((num(h4_41523) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx3_4223, undefined, t76584, uint32_t(5)); }), col_41521}; invoke(t76582, NM(202), SITE(47560), t76583, uint32_t(2)); }); });
}
(void)({ const Value t76585 = P15_41517; ({ const Value t76586[] = {({ const Value t76587[] = {Value((num(x_41520) - (num(w_41522) / 2.0))), Value((num(y_41518) - (num(h4_41523) / 2.0))), add(x_41520, Value((num(w_41522) / 2.0))), add(y_41518, Value((num(h4_41523) / 2.0)))}; call(G.bx3_4223, undefined, t76587, uint32_t(4)); }), Value((num(y_41518) - (num(h4_41523) / 2.0))), add(y_41518, Value((num(h4_41523) / 2.0))), listed({listed({Value(0.0), TX(246), Value(0.16)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t76585, NM(266), SITE(47561), t76586, uint32_t(4)); }); });
return undefined;
}
// big 123501
Value f5045(Value q2_41560) { Globals& G = *now_; 
Value s2_41561 = get(q2_41560, NM(78), SITE(47663)); double w_41562 = num(({ const Value t76796 = global(NM(14), SITE(47664)); ({ Arr* t76797 = array(1); spread(t76797, ({ const Value t76798 = s2_41561; ({ const Value t76799[] = {Value(function(w5046, "", 1, {}, 2))}; invoke(t76798, NM(16), SITE(47665), t76799, uint32_t(1)); }); })); const Value t76797r = invoke(t76796, NM(251), SITE(47666), t76797->a, uint32_t(t76797->n)); keep(t76797); t76797r; }); })); Value h4_41563 = element(element(s2_41561, (num(lengthOf(s2_41561, SITE(47667))) - 1.0)), 1.0); Value low9_41564 = element(element(s2_41561, 0.0), 1.0);
return ({ Obj* t76800 = object(10); t76800->put(NM(4), ({ const Value t76801 = get(q2_41560, NM(4), SITE(47668)); truthy(t76801) ? t76801 : Value(Jround((2.0 * w_41562))); })); t76800->put(NM(203), ({ const Value t76802 = get(q2_41560, NM(203), SITE(47669)); truthy(t76802) ? t76802 : h4_41563; })); t76800->put(NM(849), get(q2_41560, NM(849), SITE(47670))); t76800->put(NM(1901), s2_41561); t76800->put(NM(483), ({ const Value t76803 = get(q2_41560, NM(483), SITE(47671)); truthy(t76803) ? t76803 : G.VAN_4244; })); t76800->put(NM(590), ({ const Value t76804[] = {({ const Value t76807 = get(q2_41560, NM(590), SITE(47672)); truthy(t76807) ? t76807 : add((truthy(get(q2_41560, NM(1795), SITE(47676))) ? ({ Value t76806 = ({ Value t76805 = element(get(q2_41560, NM(1795), SITE(47673)), 0.0); add(t76805, element(get(q2_41560, NM(1795), SITE(47674)), 2.0)); }); add(t76806, element(get(q2_41560, NM(1795), SITE(47675)), 4.0)); }) : Value(w_41562)), Value(1.0)); })}; call(G.N4_4220, undefined, t76804, uint32_t(1)); })); copyInto(t76800, (truthy(get(q2_41560, NM(614), SITE(47677))) ? made(SHAPE(323), {Value(true)}) : Value(object()))); copyInto(t76800, ({ const Value t76808 = get(q2_41560, NM(1720), SITE(47678)); truthy(t76808) ? t76808 : Value(object()); })); t76800->put(NM(758), Value(function(w5047, "rear", 1, {q2_41560, low9_41564, s2_41561}, 0))); t76800->put(NM(387), Value(function(w5049, "front", 1, {q2_41560, low9_41564, s2_41561}, 0))); Value{t76800}; });
}
// doors3 124886
Value f5053(Value P15_41576, double x_41577, double y02_41578, double y12_41579, Value o_41580) { Globals& G = *now_; if (missing(o_41580)) o_41580 = Value(object()); 
(void)({ const Value t76905 = P15_41576; ({ const Value t76906[] = {({ const Value t76907[] = {Value((-x_41577)), Value(y02_41578), Value(x_41577), Value(y12_41579), Value(1.5)}; call(G.bx3_4223, undefined, t76907, uint32_t(5)); }), Value(1.2), TX(2634), Value(0.8)}; invoke(t76905, NM(204), SITE(47729), t76906, uint32_t(4)); }); });
(void)({ const Value t76908 = P15_41576; ({ const Value t76909[] = {glue({TX(2651), Value(y02_41578), TX(2654), Value(y12_41579)}), Value(1.6), TX(246), Value(0.85)}; invoke(t76908, NM(204), SITE(47730), t76909, uint32_t(4)); }); });
Value n3_41581 = ({ const Value t76910 = get(o_41580, NM(1932), SITE(47731)); !t76910.none() ? t76910 : Value(4.0); });
{ double i_41582 = 0.0;
for (; less(Value(i_41582), n3_41581, 0); (i_41582 = (i_41582 + 1.0))) {
{
Value y_41583 = ({ const Value t76912[] = {Value((y02_41578 + 14.0)), Value((y12_41579 - 20.0)), Value(({ double t76913 = i_41582; (t76913 / (num(n3_41581) - 1.0)); }))}; call(G.I_4221, undefined, t76912, uint32_t(3)); });
(void)({ const Value t76914 = P15_41576; ({ const Value t76915[] = {({ const Value t76916[] = {Value((x_41577 - 15.0)), y_41583, Value((x_41577 + 2.0)), add(y_41583, Value(5.4)), Value(1.0)}; call(G.bx3_4223, undefined, t76916, uint32_t(5)); }), TX(2655)}; invoke(t76914, NM(127), SITE(47732), t76915, uint32_t(2)); }); });
(void)({ const Value t76917 = P15_41576; ({ const Value t76918[] = {glue({TX(264), Value((x_41577 - 15.0)), TX(1), ({ const Value t76919[] = {y_41583}; call(G.N4_4220, undefined, t76919, uint32_t(1)); }), TX(245), Value((x_41577 + 1.0)), TX(1), ({ const Value t76920[] = {y_41583}; call(G.N4_4220, undefined, t76920, uint32_t(1)); })}), Value(0.7), TX(246), Value(0.6)}; invoke(t76917, NM(579), SITE(47733), t76918, uint32_t(4)); }); });
}
} }
for (Walk t76921(({ const Value t76922 = get(o_41580, NM(1933), SITE(47734)); truthy(t76922) ? t76922 : listed({Value(26.0), Value(66.0)}); })); t76921.next();) { Value r_41584 = t76921.now();
{
double X_41585 = ((x_41577 * num(r_41584)) / 100.0);
(void)({ const Value t76923 = P15_41576; ({ const Value t76924[] = {glue({TX(264), ({ const Value t76925[] = {Value(X_41585)}; call(G.N4_4220, undefined, t76925, uint32_t(1)); }), TX(1), Value((y02_41578 + 2.0)), TX(245), ({ const Value t76926[] = {Value(X_41585)}; call(G.N4_4220, undefined, t76926, uint32_t(1)); }), TX(1), Value((y12_41579 - 2.0))}), Value(2.6), TX(2655), Value(1.0)}; invoke(t76923, NM(579), SITE(47735), t76924, uint32_t(4)); }); });
(void)({ const Value t76927 = P15_41576; ({ const Value t76928[] = {glue({TX(264), ({ const Value t76929[] = {Value((X_41585 - 0.7))}; call(G.N4_4220, undefined, t76929, uint32_t(1)); }), TX(1), Value((y02_41578 + 2.0)), TX(245), ({ const Value t76930[] = {Value((X_41585 - 0.7))}; call(G.N4_4220, undefined, t76930, uint32_t(1)); }), TX(1), Value((y12_41579 - 2.0))}), Value(0.7), TX(267), Value(0.4)}; invoke(t76927, NM(579), SITE(47736), t76928, uint32_t(4)); }); });
(void)({ const Value t76931 = P15_41576; ({ const Value t76932[] = {glue({TX(264), ({ const Value t76933[] = {Value((X_41585 + 1.4))}; call(G.N4_4220, undefined, t76933, uint32_t(1)); }), TX(1), Value((y02_41578 + 2.0)), TX(245), ({ const Value t76934[] = {Value((X_41585 + 1.4))}; call(G.N4_4220, undefined, t76934, uint32_t(1)); }), TX(1), Value((y12_41579 - 2.0))}), Value(0.5), TX(246), Value(0.5)}; invoke(t76931, NM(579), SITE(47737), t76932, uint32_t(4)); }); });
for (Walk t76935(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t76935.next();) { Value t_41587 = t76935.now();
(void)({ const Value t76936 = P15_41576; ({ const Value t76937[] = {({ const Value t76938[] = {Value((X_41585 - 3.6)), Value((num(({ const Value t76939[] = {Value(y02_41578), Value(y12_41579), t_41587}; call(G.I_4221, undefined, t76939, uint32_t(3)); })) - 2.6)), Value((X_41585 + 3.6)), add(({ const Value t76940[] = {Value(y02_41578), Value(y12_41579), t_41587}; call(G.I_4221, undefined, t76940, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx3_4223, undefined, t76938, uint32_t(5)); }), TX(2655)}; invoke(t76936, NM(127), SITE(47738), t76937, uint32_t(2)); }); });
}
Value h4_41586 = add(Value(y02_41578), ({ const Value t76941 = get(o_41580, NM(620), SITE(47739)); !t76941.none() ? t76941 : Value(34.0); }));
(void)({ const Value t76942 = P15_41576; ({ const Value t76943[] = {glue({TX(264), ({ const Value t76944[] = {Value(X_41585)}; call(G.N4_4220, undefined, t76944, uint32_t(1)); }), TX(1), h4_41586, TX(245), ({ const Value t76945[] = {Value((X_41585 - (x_41577 * 0.24)))}; call(G.N4_4220, undefined, t76945, uint32_t(1)); }), TX(1), Value((num(h4_41586) - 2.0))}), Value(3.0), TX(2655), Value(1.0)}; invoke(t76942, NM(579), SITE(47740), t76943, uint32_t(4)); }); });
(void)({ const Value t76946 = P15_41576; ({ const Value t76947[] = {glue({TX(264), ({ const Value t76948[] = {Value(X_41585)}; call(G.N4_4220, undefined, t76948, uint32_t(1)); }), TX(1), Value((num(h4_41586) - 1.4)), TX(245), ({ const Value t76949[] = {Value((X_41585 - (x_41577 * 0.24)))}; call(G.N4_4220, undefined, t76949, uint32_t(1)); }), TX(1), Value((num(h4_41586) - 3.4))}), Value(0.7), TX(246), Value(0.5)}; invoke(t76946, NM(579), SITE(47741), t76947, uint32_t(4)); }); });
}
}
return undefined;
}
// function 142761
Value w5141(const Call& c) { (void)c;   const Value L5_42224 = c.fn->held_()[0];  Value c2_42243 = c[0]; 
return ({ const Value t78450 = L5_42224; ({ const Value t78451[] = {c2_42243}; invoke(t78450, NM(297), SITE(48619), t78451, uint32_t(1)); }); });
}
// function 166624
Value w5581(const Call& c) { (void)c;     Value d_44491 = c[0]; 
return get(d_44491, NM(1990), SITE(52445));
}
// within4 167284
Value f5641(Value l_44728, double most2_44729) { 
Value c2_44730 = get(l_44728, NM(1099), SITE(53052));
while ((((f5593(c2_44730) * 1.06) > most2_44729) && less(get(c2_44730, NM(6), SITE(53053)), Value(40.0), 1))) {
(void)({ const Value t83723 = c2_44730; const Value t83725 = get(t83723, NM(6), SITE(53054)); const double t83726 = (num(t83725) - 4.0); set(t83723, NM(6), Value(t83726), SITE(53055)); t83726; });
}
while ((((f5593(c2_44730) * 1.06) > most2_44729) && less(get(c2_44730, NM(1975), SITE(53056)), Value(30.0), 1))) {
(void)({ const Value t83727 = c2_44730; const Value t83729 = get(t83727, NM(1975), SITE(53057)); const double t83730 = (num(t83729) - 4.0); set(t83727, NM(1975), Value(t83730), SITE(53058)); t83730; });
}
while ((((f5593(c2_44730) * 1.06) > most2_44729) && less(get(c2_44730, NM(1968), SITE(53059)), Value(30.0), 1))) {
(void)({ const Value t83731 = c2_44730; const Value t83733 = get(t83731, NM(1968), SITE(53060)); const double t83734 = (num(t83733) - 4.0); set(t83731, NM(1968), Value(t83734), SITE(53061)); t83734; });
}
(void)({ const double t83735 = Jmin(num(get(l_44728, NM(556), SITE(53062))), most2_44729); set(l_44728, NM(556), Value(t83735), SITE(53063)); t83735; });
return l_44728;
}
// function 167308
Value w5646(const Call& c) { (void)c;   const Value here3_44736 = c.fn->held_()[0]; const Value had_44735 = c.fn->held_()[1];  Value t_44743 = c[0]; 
return Value((!truthy(({ const Value t83753 = here3_44736; ({ const Value t83754[] = {t_44743}; invoke(t83753, NM(306), SITE(53079), t83754, uint32_t(1)); }); })) && !truthy(({ const Value t83755 = had_44735; ({ const Value t83756[] = {t_44743}; invoke(t83755, NM(306), SITE(53080), t83756, uint32_t(1)); }); }))));
}
// function 167422
Value w5665(const Call& c) { (void)c;   const Value s2_44794 = c.fn->held_()[0];  Value n3_44800 = c[0]; 
return Value((!truthy(({ Value t83937 = get(s2_44794, NM(2102), SITE(53240)); element(t83937, add(TX(3021), n3_44800)); })) && !truthy(({ const Value t83938 = get(s2_44794, NM(2104), SITE(53241)); ({ const Value t83939[] = {Value(function(w5666, "", 1, {n3_44800}, 2))}; invoke(t83938, NM(56), SITE(53242), t83939, uint32_t(1)); }); }))));
}
// close 169102
Value f5744(Value s2_45116) { Globals& G = *now_; 
if (truthy(({ const Value t85229 = get(s2_45116, NM(2016), SITE(54599)); !truthy(t85229) ? t85229 : Value(equal(({ Value t85227; t85227 = ({ const Value t85228 = get(get(s2_45116, NM(2200), SITE(54600)), NM(347), SITE(54601)); if (t85228.none()) goto L85226; get(t85228, NM(134), SITE(54602)); }); L85226: t85227; }), TX(3521))); }))) {
(void)({ Value t85232 = get(s2_45116, NM(2016), SITE(54603)); ({ const Value t85231 = ({ const Value t85230[] = {s2_45116}; call(G.stamp2_5566, undefined, t85230, uint32_t(1)); }); set(t85232, NM(292), t85231, SITE(54604)); t85231; }); });
}
Value e_45117 = get(s2_45116, NM(2200), SITE(54605)); Value car3_45118 = ({ const Value t85234 = ({ const Value t85233[] = {s2_45116}; call(G.carOf2_5663, undefined, t85233, uint32_t(1)); }); truthy(t85234) ? t85234 : made(SHAPE(941), {get(e_45117, NM(141), SITE(54606)), Value((-1.0)), Value(array())}); }); Value lines7_45119 = Value(array()); Value c2_45120 = ({ Value t85235 = G.CARS6_5463; element(t85235, get(car3_45118, NM(141), SITE(54607))); });
Value got_45121 = Value(0.0); Value name_45122 = ({ const Value t85236[] = {get(car3_45118, NM(141), SITE(54608)), ({ const Value t85237[] = {e_45117, car3_45118}; call(G.foreign_5475, undefined, t85237, uint32_t(2)); })}; call(G.ours2_5472, undefined, t85236, uint32_t(2)); });
if ((((equal(get(e_45117, NM(57), SITE(54609)), TX(884)) || equal(get(e_45117, NM(57), SITE(54610)), TX(3455))) || equal(get(e_45117, NM(57), SITE(54611)), TX(3319))) || equal(get(e_45117, NM(57), SITE(54612)), TX(3544)))) {
{
if (equal(get(e_45117, NM(57), SITE(54613)), TX(884))) {
(void)f5755(s2_45116, e_45117);
}
double idx_45123 = (truthy(get(e_45117, NM(2211), SITE(54618))) ? 0.0 : Jmax(1.0, ({ double t85239 = ({ Value t85238 = get(e_45117, NM(1130), SITE(54614)); (num(t85238) - num(get(e_45117, NM(15), SITE(54615)))); }); (t85239 + ((equal(get(e_45117, NM(1865), SITE(54616)), TX(2864)) || equal(get(e_45117, NM(1865), SITE(54617)), TX(3269))) ? 0.0 : 1.0)); }))); Value p_45124 = (truthy(({ const Value t85241 = get(e_45117, NM(2180), SITE(54620)); truthy(t85241) ? t85241 : get(e_45117, NM(2211), SITE(54621)); })) ? ({ const Value t85240 = element(get(e_45117, NM(2193), SITE(54619)), idx_45123); truthy(t85240) ? t85240 : Value(0.0); }) : Value(0.0));
if (truthy(p_45124)) {
(void)(got_45121 = f5590(s2_45116, p_45124, undefined, undefined));
}
if (truthy(get(e_45117, NM(2211), SITE(54622)))) {
{
(void)({ const Value t85242[] = {s2_45116, get(e_45117, NM(614), SITE(54623))}; call(G.known3_5533, undefined, t85242, uint32_t(2)); });
Value w_45125 = ({ const Value t85244 = ({ const Value t85243 = get(e_45117, NM(2258), SITE(54624)); truthy(t85243) ? t85243 : get(e_45117, NM(2291), SITE(54625)); }); truthy(t85244) ? t85244 : (truthy(get(e_45117, NM(1558), SITE(54627))) ? TX(2552) : get(e_45117, NM(57), SITE(54626))); });
if (truthy(({ Value t85246; t85246 = ({ const Value t85247 = get(e_45117, NM(2154), SITE(54628)); if (t85247.none()) goto L85245; get(t85247, NM(421), SITE(54629)); }); L85245: t85246; }))) {
{
if (!truthy(({ const Value t85250 = ({ const Value t85248 = global(NM(51), SITE(54630)); ({ const Value t85249[] = {get(s2_45116, NM(2241), SITE(54631))}; invoke(t85248, NM(1374), SITE(54632), t85249, uint32_t(1)); }); }); ({ const Value t85251[] = {global(NM(540), SITE(54633))}; invoke(t85250, NM(56), SITE(54634), t85251, uint32_t(1)); }); }))) {
(void)({ const double t85252 = 1.0; set(get(s2_45116, NM(2102), SITE(54635)), NM(2337), Value(t85252), SITE(54636)); t85252; });
}
}
} else {
if (truthy(get(get(s2_45116, NM(2102), SITE(54637)), NM(2337), SITE(54638)))) {
(void)({ const double t85253 = 0.0; set(get(s2_45116, NM(2102), SITE(54639)), NM(2337), Value(t85253), SITE(54640)); t85253; });
}
}
(void)({ Value t85256 = get(s2_45116, NM(2241), SITE(54642)); ({ const Value t85255 = add(({ const Value t85254 = element(get(s2_45116, NM(2241), SITE(54641)), w_45125); truthy(t85254) ? t85254 : Value(0.0); }), Value(1.0)); put(t85256, w_45125, t85255); t85255; }); });
(void)f5668(s2_45116, TX(356), undefined);
}
}
if (!truthy(get(e_45117, NM(2106), SITE(54643)))) {
(void)f5668(s2_45116, TX(670), undefined);
}
if (truthy(({ const bool t85257 = equal(get(e_45117, NM(57), SITE(54644)), TX(884)); !t85257 ? Value(t85257) : get(e_45117, NM(2211), SITE(54645)); }))) {
(void)({ const Value t85258[] = {s2_45116, e_45117, TX(3117), Value(5.0)}; call(G.gain_5676, undefined, t85258, uint32_t(4)); });
} else {
if (truthy(({ const bool t85259 = equal(get(e_45117, NM(57), SITE(54646)), TX(884)); !t85259 ? Value(t85259) : get(e_45117, NM(2328), SITE(54647)); }))) {
(void)({ const Value t85260[] = {s2_45116, e_45117, TX(3117), Value(2.0)}; call(G.gain_5676, undefined, t85260, uint32_t(4)); });
}
}
(void)({ const Value t85261[] = {s2_45116, f5756(s2_45116, e_45117, car3_45118, got_45121), (truthy(get(e_45117, NM(2211), SITE(54648))) ? TX(3024) : TX(2))}; call(G.note_5529, undefined, t85261, uint32_t(3)); });
}
}
if (equal(get(e_45117, NM(57), SITE(54649)), TX(3518))) {
{
Value g_45126 = get(e_45117, NM(266), SITE(54650)); Value m3_45127 = ({ Value t85262 = get(s2_45116, NM(2125), SITE(54651)); element(t85262, get(g_45126, NM(1866), SITE(54652))); }); Value r_45128 = ({ Value t85263 = G.RIVALS_5516; element(t85263, get(g_45126, NM(1866), SITE(54653))); });
if (truthy(({ const Value t85264 = get(e_45117, NM(2338), SITE(54654)); !truthy(t85264) ? t85264 : Value(!truthy(get(e_45117, NM(1276), SITE(54655)))); }))) {
{
(void)({ const Value t85265[] = {s2_45116, Value((-3.0))}; call(G.known3_5533, undefined, t85265, uint32_t(2)); });
(void)({ const Value t85266[] = {s2_45116, glue({TX(3709), get(r_45128, NM(146), SITE(54656)), TX(3710)}), TX(2993)}; call(G.note_5529, undefined, t85266, uint32_t(3)); });
}
} else {
if (truthy(get(g_45126, NM(988), SITE(54657)))) {
{
(void)({ Value t85268 = get(s2_45116, NM(2102), SITE(54658)); ({ const double t85267 = 1.0; put(t85268, add(TX(2205), get(s2_45116, NM(438), SITE(54659))), Value(t85267)); t85267; }); });
if (truthy(get(e_45117, NM(2211), SITE(54660)))) {
{
Value n3_45129 = f5591(s2_45116, get(r_45128, NM(141), SITE(54661)), Value(0.35));
(void)({ const double t85269 = 0.0; set(n3_45129, NM(2109), Value(t85269), SITE(54662)); t85269; });
(void)({ const Value t85275 = ({ const Value t85271 = ({ Value t85270 = G.PAINTS_923; element(t85270, get(r_45128, NM(141), SITE(54663))); }); ({ const Value t85272[] = {({ const Value t85273[] = {get(r_45128, NM(141), SITE(54664)), ({ const Value t85274[] = {get(r_45128, NM(146), SITE(54665))}; call(G.idOf_936, undefined, t85274, uint32_t(1)); }), null}; call(G.other_939, undefined, t85273, uint32_t(3)); })}; invoke(t85271, NM(383), SITE(54666), t85272, uint32_t(1)); }); }); set(n3_45129, NM(1185), t85275, SITE(54667)); t85275; });
(void)({ const Value t85276 = get(s2_45116, NM(1503), SITE(54668)); ({ const Value t85277[] = {n3_45129}; invoke(t85276, NM(2), SITE(54669), t85277, uint32_t(1)); }); });
(void)({ const Value t85279 = add(({ const Value t85278[] = {s2_45116}; call(G.stamp2_5566, undefined, t85278, uint32_t(1)); }), Value(8.0)); set(m3_45127, NM(590), t85279, SITE(54670)); t85279; });
(void)({ const double t85280 = 5.0; set(m3_45127, NM(2244), Value(t85280), SITE(54671)); t85280; });
(void)({ const Value t85281[] = {s2_45116, Value(8.0)}; call(G.known3_5533, undefined, t85281, uint32_t(2)); });
(void)({ const Value t85282[] = {s2_45116, glue({TX(3711), get(r_45128, NM(146), SITE(54672)), TX(3712), get(e_45117, NM(2324), SITE(54673)), TX(235), ({ const Value t85283[] = {({ const Value t85284[] = {r_45128}; call(G.he_5524, undefined, t85284, uint32_t(1)); })}; call(G.cap3_5526, undefined, t85283, uint32_t(1)); }), TX(3713), ({ const Value t85285[] = {r_45128}; call(G.his_5525, undefined, t85285, uint32_t(1)); }), TX(235), ({ const Value t85286[] = {get(r_45128, NM(141), SITE(54674)), TX(3714), TX(3715)}; call(G.by2_5480, undefined, t85286, uint32_t(3)); }), TX(3716), ({ const Value t85287[] = {get(r_45128, NM(141), SITE(54675))}; call(G.a_5481, undefined, t85287, uint32_t(1)); }), TX(2852)}), TX(3024)}; call(G.note_5529, undefined, t85282, uint32_t(3)); });
}
} else {
{
(void)({ const Value t85290 = ({ const Value t85288 = get(s2_45116, NM(1503), SITE(54676)); ({ const Value t85289[] = {Value(function(w5745, "", 1, {car3_45118}, 2))}; invoke(t85288, NM(53), SITE(54677), t85289, uint32_t(1)); }); }); set(s2_45116, NM(1503), t85290, SITE(54678)); t85290; });
(void)({ const bool t85291 = true; set(e_45117, NM(1097), Value(t85291), SITE(54679)); t85291; });
(void)({ const Value t85292[] = {s2_45116, Value(3.0)}; call(G.known3_5533, undefined, t85292, uint32_t(2)); });
(void)({ const Value t85293[] = {s2_45116, glue({TX(3711), get(r_45128, NM(146), SITE(54680)), TX(3712), get(e_45117, NM(2324), SITE(54681)), TX(3717), ({ const Value t85294[] = {get(car3_45118, NM(141), SITE(54682)), TX(3714), TX(3715)}; call(G.by2_5480, undefined, t85294, uint32_t(3)); }), TX(3718)}), TX(2993)}; call(G.note_5529, undefined, t85293, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_45117, NM(2211), SITE(54683)))) {
{
(void)(got_45121 = f5590(s2_45116, get(g_45126, NM(2267), SITE(54684)), TX(3719), Value(false)));
(void)({ const Value t85295 = m3_45127; const Value t85297 = get(t85295, NM(2193), SITE(54685)); const double t85298 = (num(t85297) - num(get(g_45126, NM(2267), SITE(54686)))); set(t85295, NM(2193), Value(t85298), SITE(54687)); t85298; });
(void)({ const Value t85300 = add(({ const Value t85299 = get(m3_45127, NM(2339), SITE(54688)); truthy(t85299) ? t85299 : Value(0.0); }), Value(1.0)); set(m3_45127, NM(2339), t85300, SITE(54689)); t85300; });
(void)({ Value t85304 = get(s2_45116, NM(2102), SITE(54692)); ({ const Value t85303 = ({ const Value t85301[] = {add(({ const Value t85302 = get(get(s2_45116, NM(2102), SITE(54690)), NM(1651), SITE(54691)); truthy(t85302) ? t85302 : Value(0.0); }), Value(1.0))}; call(G.r2_5449, undefined, t85301, uint32_t(1)); }); set(t85304, NM(1651), t85303, SITE(54693)); t85303; }); });
(void)({ const Value t85305[] = {s2_45116, Value(1.5)}; call(G.known3_5533, undefined, t85305, uint32_t(2)); });
(void)({ const Value t85308 = ({ Value t85307 = ({ const Value t85306[] = {s2_45116}; call(G.stamp2_5566, undefined, t85306, uint32_t(1)); }); add(t85307, Value((less(get(m3_45127, NM(2339), SITE(54694)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_45127, NM(2246), t85308, SITE(54695)); t85308; });
if (less(get(m3_45127, NM(2339), SITE(54696)), Value(3.0), 3)) {
(void)({ const double t85309 = 0.0; set(m3_45127, NM(2339), Value(t85309), SITE(54697)); t85309; });
}
(void)({ const Value t85310[] = {s2_45116, ({ Value t85322 = ({ const Value t85311[] = {s2_45116, TX(3720), listed({glue({TX(3438), ({ const Value t85312[] = {got_45121}; call(G.money_5452, undefined, t85312, uint32_t(1)); }), TX(3721), get(r_45128, NM(146), SITE(54698)), TX(3722), get(e_45117, NM(2324), SITE(54699))}), glue({get(r_45128, NM(146), SITE(54700)), TX(2807), ({ const Value t85313[] = {get(g_45126, NM(2267), SITE(54701))}; call(G.money_5452, undefined, t85313, uint32_t(1)); }), TX(3723), get(e_45117, NM(2324), SITE(54702)), TX(235), ({ const Value t85314[] = {({ const Value t85315[] = {r_45128}; call(G.he_5524, undefined, t85315, uint32_t(1)); })}; call(G.cap3_5526, undefined, t85314, uint32_t(1)); }), TX(3724)}), glue({TX(3725), get(r_45128, NM(146), SITE(54703)), TX(3001), get(e_45117, NM(2324), SITE(54704)), TX(235), ({ const Value t85316[] = {got_45121}; call(G.money_5452, undefined, t85316, uint32_t(1)); }), TX(3726)})})}; call(G.say3_5461, undefined, t85311, uint32_t(3)); }); add(t85322, (({ Value t85321 = get(m3_45127, NM(2246), SITE(54705)); less(t85321, add(({ const Value t85320[] = {s2_45116}; call(G.stamp2_5566, undefined, t85320, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(235), ({ const Value t85317[] = {({ const Value t85318[] = {r_45128}; call(G.he_5524, undefined, t85318, uint32_t(1)); })}; call(G.cap3_5526, undefined, t85317, uint32_t(1)); }), TX(3727), ({ const Value t85319[] = {r_45128}; call(G.he_5524, undefined, t85319, uint32_t(1)); }), TX(3728)}) : TX(2))); }), TX(3024)}; call(G.note_5529, undefined, t85310, uint32_t(3)); });
}
} else {
{
(void)f5589(s2_45116, Value((-num(get(g_45126, NM(2267), SITE(54706))))), TX(3719));
(void)({ const Value t85323 = m3_45127; const Value t85325 = get(t85323, NM(2193), SITE(54707)); const Value t85326 = add(t85325, get(g_45126, NM(2267), SITE(54708))); set(t85323, NM(2193), t85326, SITE(54709)); t85326; });
(void)({ const double t85327 = 0.0; set(m3_45127, NM(2339), Value(t85327), SITE(54710)); t85327; });
(void)({ const Value t85329 = add(({ const Value t85328[] = {s2_45116}; call(G.stamp2_5566, undefined, t85328, uint32_t(1)); }), Value(1.0)); set(m3_45127, NM(2246), t85329, SITE(54711)); t85329; });
(void)({ const Value t85330[] = {s2_45116, ({ const Value t85331[] = {s2_45116, TX(3729), listed({glue({TX(3730), ({ const Value t85332[] = {get(g_45126, NM(2267), SITE(54712))}; call(G.money_5452, undefined, t85332, uint32_t(1)); }), TX(3066), get(r_45128, NM(146), SITE(54713)), TX(3001), get(e_45117, NM(2324), SITE(54714))}), glue({get(r_45128, NM(146), SITE(54715)), TX(3731), ({ const Value t85333[] = {get(g_45126, NM(2286), SITE(54716))}; call(G.sec5_5454, undefined, t85333, uint32_t(1)); }), TX(3001), (less(get(r_45128, NM(2284), SITE(54718)), Value(0.05), 1) ? add(add(TX(3732), ({ const Value t85334[] = {get(g_45126, NM(2286), SITE(54717))}; call(G.sec5_5454, undefined, t85334, uint32_t(1)); })), TX(3001)) : TX(3733)), get(e_45117, NM(2324), SITE(54719)), TX(235), ({ const Value t85335[] = {get(g_45126, NM(2267), SITE(54720))}; call(G.money_5452, undefined, t85335, uint32_t(1)); }), TX(3734)}), glue({TX(3735), ({ const Value t85336[] = {get(g_45126, NM(2267), SITE(54721))}; call(G.money_5452, undefined, t85336, uint32_t(1)); }), TX(3001), get(e_45117, NM(2324), SITE(54722)), TX(235), ({ const Value t85337[] = {({ const Value t85338[] = {r_45128}; call(G.he_5524, undefined, t85338, uint32_t(1)); })}; call(G.cap3_5526, undefined, t85337, uint32_t(1)); }), TX(3736)})})}; call(G.say3_5461, undefined, t85331, uint32_t(3)); }), TX(2993)}; call(G.note_5529, undefined, t85330, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_45117, NM(57), SITE(54723)), TX(3517))) {
{
Value l_45131 = ({ const Value t85341 = ({ const Value t85339 = get(e_45117, NM(2091), SITE(54724)); ({ const Value t85340[] = {Value(function(w5746, "", 1, {}, 2))}; invoke(t85339, NM(53), SITE(54725), t85340, uint32_t(1)); }); }); ({ const Value t85342[] = {Value(function(w5747, "", 1, {}, 2))}; invoke(t85341, NM(16), SITE(54726), t85342, uint32_t(1)); }); });
Value best0_45132 = ({ const Value t85343 = get(e_45117, NM(2295), SITE(54727)); !t85343.none() ? t85343 : Value(99.0); });
if (truthy(({ const Value t85352 = lengthOf(l_45131, SITE(54728)); !truthy(t85352) ? t85352 : Value((({ Value t85346 = ({ const Value t85344 = global(NM(14), SITE(54729)); ({ Arr* t85345 = array(1); spread(t85345, l_45131); const Value t85345r = invoke(t85344, NM(252), SITE(54730), t85345->a, uint32_t(t85345->n)); keep(t85345); t85345r; }); }); less(t85346, Value((num(best0_45132) - 0.03)), 0); }) || (({ Value t85351 = ({ const Value t85347 = global(NM(14), SITE(54731)); ({ Arr* t85348 = array(1); spread(t85348, l_45131); const Value t85348r = invoke(t85347, NM(251), SITE(54732), t85348->a, uint32_t(t85348->n)); keep(t85348); t85348r; }); }); (num(t85351) - num(({ const Value t85349 = global(NM(14), SITE(54733)); ({ Arr* t85350 = array(1); spread(t85350, l_45131); const Value t85350r = invoke(t85349, NM(252), SITE(54734), t85350->a, uint32_t(t85350->n)); keep(t85350); t85350r; }); }))); }) > 0.45))); }))) {
{
double best2_45135 = num(({ const Value t85353 = global(NM(14), SITE(54735)); ({ Arr* t85354 = array(1); spread(t85354, l_45131); const Value t85354r = invoke(t85353, NM(252), SITE(54736), t85354->a, uint32_t(t85354->n)); keep(t85354); t85354r; }); })); double sp_45136 = (num(({ const Value t85355 = global(NM(14), SITE(54737)); ({ Arr* t85356 = array(1); spread(t85356, l_45131); const Value t85356r = invoke(t85355, NM(251), SITE(54738), t85356->a, uint32_t(t85356->n)); keep(t85356); t85356r; }); })) - best2_45135);
(void)({ const Value t85357[] = {s2_45116, ({ const Value t85358[] = {s2_45116, TX(3517), listed({glue({TX(3737), lengthOf(l_45131, SITE(54739)), TX(3738), (less(lengthOf(l_45131, SITE(54740)), Value(1.0), 1) ? TX(387) : TX(2)), TX(3739), name_45122, TX(3740), ({ const Value t85359[] = {Value(best2_45135)}; call(G.sec5_5454, undefined, t85359, uint32_t(1)); }), (less(lengthOf(l_45131, SITE(54741)), Value(2.0), 1) ? glue({TX(3741), ({ const Value t85360[] = {Value(sp_45136)}; call(G.sec5_5454, undefined, t85360, uint32_t(1)); })}) : TX(2)), TX(2852)}), glue({TX(3742), ({ const Value t85361[] = {Value(best2_45135)}; call(G.sec5_5454, undefined, t85361, uint32_t(1)); }), TX(3743), name_45122, TX(3001), (truthy(get(e_45117, NM(2298), SITE(54742))) ? TX(3744) : TX(3745))}), glue({lengthOf(l_45131, SITE(54743)), TX(3738), (less(lengthOf(l_45131, SITE(54744)), Value(1.0), 1) ? TX(387) : TX(2)), TX(3746), ({ const Value t85362[] = {Value(best2_45135)}; call(G.sec5_5454, undefined, t85362, uint32_t(1)); }), TX(3747)})})}; call(G.say3_5461, undefined, t85358, uint32_t(3)); })}; call(G.note_5529, undefined, t85357, uint32_t(2)); });
}
}
if (truthy(({ const Value t85365 = get(e_45117, NM(2106), SITE(54745)); !truthy(t85365) ? t85365 : Value(!truthy(({ const Value t85363 = get(e_45117, NM(2198), SITE(54746)); ({ const Value t85364[] = {Value(function(w5748, "", 1, {}, 2))}; invoke(t85363, NM(56), SITE(54747), t85364, uint32_t(1)); }); }))); }))) {
(void)({ const Value t85366[] = {s2_45116, glue({TX(3172), name_45122, TX(3748), ({ const Value t85370 = ({ Value t85368; t85368 = ({ const Value t85369 = get(e_45117, NM(1839), SITE(54748)); if (t85369.none()) goto L85367; element(t85369, 0.0); }); L85367: t85368; }); truthy(t85370) ? t85370 : TX(2); })}), TX(2993)}; call(G.note_5529, undefined, t85366, uint32_t(3)); });
}
}
}
if (equal(get(e_45117, NM(57), SITE(54749)), TX(3515))) {
{
Value d_45138 = (equal(get(e_45117, NM(1431), SITE(54750)), Value(4.0)) ? TX(3749) : TX(3750));
if (truthy(get(e_45117, NM(2211), SITE(54751)))) {
{
(void)(got_45121 = f5590(s2_45116, Value((750.0 + (num(get(c2_45120, NM(2206), SITE(54752))) * 0.004))), undefined, undefined));
(void)({ const Value t85371[] = {s2_45116, Value(6.0)}; call(G.known3_5533, undefined, t85371, uint32_t(2)); });
(void)({ const Value t85372[] = {s2_45116, glue({TX(3751), d_45138, TX(3752), ({ const Value t85373[] = {get(car3_45118, NM(141), SITE(54753))}; call(G.a_5481, undefined, t85373, uint32_t(1)); }), TX(3753), ({ const Value t85374[] = {get(({ Value t85375 = get(s2_45116, NM(1177), SITE(54754)); element(t85375, glue({get(car3_45118, NM(141), SITE(54755)), TX(2852), get(e_45117, NM(1431), SITE(54756))})); }), NM(2252), SITE(54757)), Value(3.0)}; call(G.sec5_5454, undefined, t85374, uint32_t(2)); }), TX(3001), ({ const Value t85376[] = {got_45121}; call(G.money_5452, undefined, t85376, uint32_t(1)); }), TX(3754)}), TX(3024)}; call(G.note_5529, undefined, t85372, uint32_t(3)); });
}
} else {
(void)({ const Value t85377[] = {s2_45116, glue({TX(3755), d_45138, TX(3001), ({ const Value t85378 = get(e_45117, NM(2324), SITE(54758)); truthy(t85378) ? t85378 : TX(3756); })})}; call(G.note_5529, undefined, t85377, uint32_t(2)); });
}
}
}
if (equal(get(e_45117, NM(57), SITE(54759)), TX(670))) {
{
Value bent2_45139 = ({ const Value t85379 = get(e_45117, NM(2198), SITE(54760)); ({ const Value t85380[] = {Value(function(w5749, "", 1, {}, 2))}; invoke(t85379, NM(56), SITE(54761), t85380, uint32_t(1)); }); });
if (truthy(({ const bool t85381 = !truthy(bent2_45139); !t85381 ? Value(t85381) : get(e_45117, NM(1276), SITE(54762)); }))) {
{
(void)(got_45121 = f5590(s2_45116, ({ Value t85382 = get(e_45117, NM(2193), SITE(54763)); element(t85382, (truthy(get(e_45117, NM(2211), SITE(54764))) ? 0.0 : 1.0)); }), TX(3314), Value(false)));
(void)({ const Value t85383[] = {s2_45116, Value((truthy(get(e_45117, NM(2211), SITE(54765))) ? 8.0 : 5.0))}; call(G.known3_5533, undefined, t85383, uint32_t(2)); });
(void)({ const Value t85384[] = {s2_45116, glue({TX(3757), name_45122, TX(3001), (truthy(get(({ const Value t85388 = get(e_45117, NM(2091), SITE(54769)); ({ const Value t85389[] = {Value((-1.0))}; invoke(t85388, NM(54), SITE(54770), t85389, uint32_t(1)); }); }), NM(2252), SITE(54771))) ? add(({ const Value t85385[] = {get(({ const Value t85386 = get(e_45117, NM(2091), SITE(54766)); ({ const Value t85387[] = {Value((-1.0))}; invoke(t85386, NM(54), SITE(54767), t85387, uint32_t(1)); }); }), NM(2252), SITE(54768))}; call(G.sec5_5454, undefined, t85385, uint32_t(1)); }), TX(3758)) : TX(2)), (truthy(get(e_45117, NM(2211), SITE(54772))) ? TX(3759) : TX(3760)), TX(3761), ({ const Value t85390[] = {get(e_45117, NM(2023), SITE(54773))}; call(G.carName_5469, undefined, t85390, uint32_t(1)); }), TX(3001), ({ const Value t85391[] = {s2_45116, TX(670), listed({TX(3762), TX(3763), TX(3764)})}; call(G.say3_5461, undefined, t85391, uint32_t(3)); })}), TX(3024)}; call(G.note_5529, undefined, t85384, uint32_t(3)); });
}
} else {
(void)({ const Value t85392[] = {s2_45116, glue({TX(3765), name_45122, TX(3766)}), TX(2993)}; call(G.note_5529, undefined, t85392, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t85397 = ({ const Value t85396 = ({ const Value t85395 = ({ const Value t85394 = ({ const Value t85393 = get(e_45117, NM(2106), SITE(54774)); !truthy(t85393) ? t85393 : Value(!truthy(get(e_45117, NM(1097), SITE(54775)))); }); !truthy(t85394) ? t85394 : Value(!truthy(get(e_45117, NM(1081), SITE(54776)))); }); !truthy(t85395) ? t85395 : c2_45120; }); !truthy(t85396) ? t85396 : Value(!equal(get(c2_45120, NM(57), SITE(54777)), TX(3318))); }); !truthy(t85397) ? t85397 : Value(!truthy(get(car3_45118, NM(2126), SITE(54778)))); }))) {
{
(void)f5589(s2_45116, Value((-G.TOW3_5512)), TX(3266));
(void)({ const Value t85398 = lines7_45119; ({ const Value t85399[] = {glue({TX(3767), ({ const Value t85400[] = {Value(G.TOW3_5512)}; call(G.money_5452, undefined, t85400, uint32_t(1)); }), TX(2852)})}; invoke(t85398, NM(2), SITE(54779), t85399, uint32_t(1)); }); });
if (!equal(get(e_45117, NM(57), SITE(54780)), TX(3517))) {
(void)({ const Value t85401[] = {s2_45116, ({ const Value t85408 = glue({TX(3768), ({ const Value t85402[] = {Value(G.TOW3_5512)}; call(G.money_5452, undefined, t85402, uint32_t(1)); }), TX(3001), ({ const Value t85407 = ({ Value t85404; t85404 = ({ const Value t85405 = get(e_45117, NM(1839), SITE(54781)); if (t85405.none()) goto L85403; ({ const Value t85406[] = {Value(function(w5750, "", 1, {}, 2))}; invoke(t85405, NM(381), SITE(54782), t85406, uint32_t(1)); }); }); L85403: t85404; }); truthy(t85407) ? t85407 : TX(2); })}); invoke(t85408, NM(652), SITE(54783), nullptr, uint32_t(0)); }), TX(2993)}; call(G.note_5529, undefined, t85401, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t85412 = ({ const Value t85409 = get(e_45117, NM(2106), SITE(54784)); !truthy(t85409) ? t85409 : get(car3_45118, NM(2126), SITE(54785)); }); !truthy(t85412) ? t85412 : Value(!truthy(({ const Value t85410 = get(e_45117, NM(2198), SITE(54786)); ({ const Value t85411[] = {Value(function(w5751, "", 1, {}, 2))}; invoke(t85410, NM(56), SITE(54787), t85411, uint32_t(1)); }); }))); }))) {
{
Value b_45143 = f5736(s2_45116, car3_45118, Value((num(({ const Value t85416 = ({ Value t85414; t85414 = ({ const Value t85415 = c2_45120; if (t85415.none()) goto L85413; get(t85415, NM(2093), SITE(54788)); }); L85413: t85414; }); truthy(t85416) ? t85416 : Value(0.0); })) * 0.25)));
(void)({ const Value t85417[] = {s2_45116, glue({TX(3769), (truthy(get(e_45117, NM(61), SITE(54789))) ? TX(3770) : TX(3649)), TX(235), name_45122, TX(3001), (truthy(b_45143) ? glue({({ const Value t85418[] = {b_45143}; call(G.money_5452, undefined, t85418, uint32_t(1)); }), TX(3771)}) : TX(3653))}), TX(2993)}; call(G.note_5529, undefined, t85417, uint32_t(3)); });
if (truthy(b_45143)) {
(void)({ const Value t85419 = lines7_45119; ({ const Value t85420[] = {glue({({ const Value t85421[] = {b_45143}; call(G.money_5452, undefined, t85421, uint32_t(1)); }), TX(3772)})}; invoke(t85419, NM(2), SITE(54790), t85420, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t85423 = ({ const Value t85422 = get(s2_45116, NM(2156), SITE(54791)); !truthy(t85422) ? t85422 : Value(equal(get(e_45117, NM(1558), SITE(54792)), TX(36))); }); !truthy(t85423) ? t85423 : Value(!truthy(get(e_45117, NM(1856), SITE(54793)))); }))) {
(void)({ Value t85425 = get(get(s2_45116, NM(2156), SITE(54795)), NM(202), SITE(54796)); ({ const Value t85424 = get(e_45117, NM(2180), SITE(54794)); set(t85425, NM(64), t85424, SITE(54797)); t85424; }); });
}
if (truthy(get(e_45117, NM(2326), SITE(54798)))) {
{
Value m3_45144 = get(get(s2_45116, NM(2125), SITE(54799)), NM(2340), SITE(54800));
(void)({ const double t85426 = 5.0; set(m3_45144, NM(2244), Value(t85426), SITE(54801)); t85426; });
(void)({ const Value t85427[] = {s2_45116, TX(3773)}; call(G.note_5529, undefined, t85427, uint32_t(2)); });
}
}
if (truthy(({ const Value t85430 = get(e_45117, NM(1024), SITE(54802)); !truthy(t85430) ? t85430 : Value(!truthy(({ const Value t85428 = get(e_45117, NM(2198), SITE(54803)); ({ const Value t85429[] = {Value(function(w5752, "", 1, {}, 2))}; invoke(t85428, NM(56), SITE(54804), t85429, uint32_t(1)); }); }))); }))) {
{
({ const Value t85431 = s2_45116; const Value t85433 = get(t85431, NM(1921), SITE(54805)); const double t85434 = (num(t85433) + 1.0); set(t85431, NM(1921), Value(t85434), SITE(54806)); t85434; });
if (less(get(s2_45116, NM(1921), SITE(54807)), Value(8.0), 3)) {
{
(void)({ const double t85435 = 0.0; set(s2_45116, NM(1921), Value(t85435), SITE(54808)); t85435; });
(void)({ const double t85436 = Jmax(0.0, (num(get(s2_45116, NM(2232), SITE(54809))) - 1.0)); set(s2_45116, NM(2232), Value(t85436), SITE(54810)); t85436; });
}
}
}
}
if (truthy(({ const Value t85442 = ({ const Value t85440 = ({ const Value t85437 = get(s2_45116, NM(2231), SITE(54811)); !truthy(t85437) ? t85437 : Value(equal(get(e_45117, NM(2197), SITE(54812)), TX(3578))); }); !truthy(t85440) ? t85440 : ({ const Value t85438 = listed({TX(3517), TX(3518)}); ({ const Value t85439[] = {get(e_45117, NM(57), SITE(54813))}; invoke(t85438, NM(306), SITE(54814), t85439, uint32_t(1)); }); }); }); !truthy(t85442) ? t85442 : ({ const Value t85441 = get(e_45117, NM(2106), SITE(54815)); truthy(t85441) ? t85441 : get(e_45117, NM(2154), SITE(54816)); }); }))) {
(void)({ const Value t85443 = lines7_45119; ({ const Value t85444[] = {TX(3774)}; invoke(t85443, NM(2), SITE(54817), t85444, uint32_t(1)); }); });
}
(void)({ const Value t85458 = made(SHAPE(942), {({ const Value t85445 = get(e_45117, NM(2154), SITE(54818)); truthy(t85445) ? t85445 : null; }), (truthy(get(e_45117, NM(1550), SITE(54826))) ? (truthy(get(e_45117, NM(2211), SITE(54819))) ? TX(3775) : TX(3776)) : (truthy(({ const bool t85448 = equal(get(e_45117, NM(57), SITE(54823)), TX(3518)); !t85448 ? Value(t85448) : ({ const Value t85446 = get(e_45117, NM(2091), SITE(54824)); ({ const Value t85447[] = {Value(function(w5753, "", 1, {}, 2))}; invoke(t85446, NM(56), SITE(54825), t85447, uint32_t(1)); }); }); })) ? (truthy(get(e_45117, NM(2211), SITE(54822))) ? TX(2850) : (truthy(get(get(e_45117, NM(266), SITE(54820)), NM(988), SITE(54821))) ? TX(3777) : TX(3778))) : TX(2))), ({ const Value t85449[] = {get(e_45117, NM(2199), SITE(54827))}; call(G.added_5530, undefined, t85449, uint32_t(1)); }), get(e_45117, NM(65), SITE(54828)), Value(!!truthy(get(e_45117, NM(2211), SITE(54829)))), ({ const Value t85450 = get(e_45117, NM(2324), SITE(54830)); truthy(t85450) ? t85450 : TX(2); }), ({ Arr* t85451 = array(2); spread(t85451, ({ const Value t85452 = get(e_45117, NM(1839), SITE(54831)); truthy(t85452) ? t85452 : Value(array()); })); spread(t85451, lines7_45119); Value{t85451}; }), got_45121, get(e_45117, NM(2180), SITE(54832)), ({ const Value t85455 = ({ const Value t85453 = get(e_45117, NM(2091), SITE(54833)); ({ const Value t85454[] = {Value((-8.0))}; invoke(t85453, NM(232), SITE(54834), t85454, uint32_t(1)); }); }); ({ const Value t85456[] = {Value(function(w5754, "", 1, {e_45117}, 2))}; invoke(t85455, NM(16), SITE(54835), t85456, uint32_t(1)); }); }), ({ const Value t85457 = get(e_45117, NM(1825), SITE(54836)); truthy(t85457) ? t85457 : TX(2); })}); set(s2_45116, NM(2166), t85458, SITE(54837)); t85458; });
if (truthy(({ const Value t85464 = get(s2_45116, NM(2231), SITE(54838)); !truthy(t85464) ? t85464 : ({ const bool t85463 = !truthy(({ const Value t85459 = listed({TX(3517), TX(3518)}); ({ const Value t85460[] = {get(e_45117, NM(57), SITE(54839))}; invoke(t85459, NM(306), SITE(54840), t85460, uint32_t(1)); }); })); t85463 ? Value(t85463) : ({ const bool t85462 = equal(get(e_45117, NM(2197), SITE(54841)), TX(3578)); !t85462 ? Value(t85462) : ({ const Value t85461 = get(e_45117, NM(2106), SITE(54842)); truthy(t85461) ? t85461 : get(e_45117, NM(2154), SITE(54843)); }); }); }); }))) {
(void)({ const Value t85465 = null; set(s2_45116, NM(2231), t85465, SITE(54844)); t85465; });
}
(void)({ const Value t85466 = null; set(s2_45116, NM(2200), t85466, SITE(54845)); t85466; });
return undefined;
}
// endWeek 169258
Value f5760(Value s2_45181) { Globals& G = *now_; 
if ((!truthy(get(s2_45181, NM(2230), SITE(54970))) && (Jmod(num(get(s2_45181, NM(2079), SITE(54971))), 2.0) == 0.0))) {
for (Walk t85582(({ const Value t85583 = global(NM(51), SITE(54972)); ({ const Value t85584[] = {G.CLASSES_5499}; invoke(t85583, NM(479), SITE(54973), t85584, uint32_t(1)); }); })); t85582.next();) { Value c2_45182 = t85582.now();
{
Value w_45183 = f5608(s2_45181, c2_45182);
if (truthy(({ const Value t85588 = ({ const bool t85586 = equal(c2_45182, ({ const Value t85585[] = {s2_45181}; call(G.classFor_5628, undefined, t85585, uint32_t(1)); })); !t85586 ? Value(t85586) : lengthOf(get(s2_45181, NM(1503), SITE(54974)), SITE(54975)); }); !truthy(t85588) ? t85588 : ({ const Value t85587[] = {s2_45181, Value(0.4)}; call(G.hit_5459, undefined, t85587, uint32_t(2)); }); }))) {
(void)({ const Value t85589[] = {s2_45181, glue({TX(3842), ({ const Value t85590[] = {s2_45181, w_45183}; call(G.nameOf2_5572, undefined, t85590, uint32_t(2)); }), TX(3843), get(element(G.CLASSES_5499, c2_45182), NM(65), SITE(54976)), TX(2852)})}; call(G.note_5529, undefined, t85589, uint32_t(2)); });
}
}
}
}
(void)({ Value t85594 = get(s2_45181, NM(2102), SITE(54979)); ({ const Value t85593 = ({ const Value t85591[] = {Value((num(({ const Value t85592 = get(get(s2_45181, NM(2102), SITE(54977)), NM(1651), SITE(54978)); truthy(t85592) ? t85592 : Value(0.0); })) * 0.88))}; call(G.r2_5449, undefined, t85591, uint32_t(1)); }); set(t85594, NM(1651), t85593, SITE(54980)); t85593; }); });
(void)({ const Value t85595 = null; set(s2_45181, NM(2231), t85595, SITE(54981)); t85595; });
if (truthy(get(s2_45181, NM(2134), SITE(54982)))) {
{
double v_45184 = ({ Value t85597 = get(get(s2_45181, NM(2134), SITE(54983)), NM(12), SITE(54984)); Jmin(num(t85597), num(({ const Value t85596[] = {get(s2_45181, NM(2134), SITE(54985))}; call(G.weekly_5654, undefined, t85596, uint32_t(1)); }))); });
(void)({ const Value t85598 = get(s2_45181, NM(2134), SITE(54986)); const Value t85600 = get(t85598, NM(12), SITE(54987)); const double t85601 = (num(t85600) - v_45184); set(t85598, NM(12), Value(t85601), SITE(54988)); t85601; });
(void)f5589(s2_45181, Value((-v_45184)), TX(3316));
if (less(get(get(s2_45181, NM(2134), SITE(54989)), NM(12), SITE(54990)), Value(0.0), 2)) {
{
(void)({ const Value t85602 = null; set(s2_45181, NM(2134), t85602, SITE(54991)); t85602; });
(void)({ const Value t85603[] = {s2_45181, TX(3844), TX(3024)}; call(G.note_5529, undefined, t85603, uint32_t(3)); });
}
}
}
}
{
Value n3_45185 = lengthOf(({ const Value t85604 = get(s2_45181, NM(1503), SITE(54992)); ({ const Value t85605[] = {Value(function(w5761, "", 1, {}, 2))}; invoke(t85604, NM(53), SITE(54993), t85605, uint32_t(1)); }); }), SITE(54994));
if (less(n3_45185, Value(1.0), 1)) {
(void)f5589(s2_45181, Value(((-20.0) * (num(n3_45185) - 1.0))), TX(3845));
}
}
(void)({ const Value t85606[] = {s2_45181, Value((less(get(s2_45181, NM(65), SITE(54995)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known3_5533, undefined, t85606, uint32_t(2)); });
for (Keys t85607(get(s2_45181, NM(2125), SITE(54996))); t85607.next();) { Value id_45187 = t85607.now();
{
Value m3_45188 = element(get(s2_45181, NM(2125), SITE(54997)), id_45187); Value r_45189 = element(G.RIVALS_5516, id_45187);
(void)({ const double t85610 = ({ Value t85609 = get(r_45189, NM(2193), SITE(54998)); Jmin(num(t85609), num(({ Value t85608 = get(m3_45188, NM(2193), SITE(54999)); add(t85608, Value((num(get(r_45189, NM(2193), SITE(55000))) * 0.08))); }))); }); set(m3_45188, NM(2193), Value(t85610), SITE(55001)); t85610; });
double p_45190 = (equal(id_45187, TX(2555)) ? 0.1 : ((equal(id_45187, TX(3846)) || equal(id_45187, TX(3459))) ? 0.05 : 0.018));
if (truthy(({ const Value t85617 = ({ const bool t85614 = ({ Value t85612 = get(m3_45188, NM(590), SITE(55002)); less(t85612, ({ const Value t85611[] = {s2_45181}; call(G.stamp2_5566, undefined, t85611, uint32_t(1)); }), 2); }); !t85614 ? Value(t85614) : ({ const Value t85613[] = {s2_45181, Value(p_45190)}; call(G.hit_5459, undefined, t85613, uint32_t(2)); }); }); !truthy(t85617) ? t85617 : Value(!truthy(({ const Value t85615 = G.TALE_5721; ({ const Value t85616[] = {s2_45181, id_45187}; invoke(t85615, NM(2162), SITE(55003), t85616, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t85620 = ({ Value t85619 = add(({ const Value t85618[] = {s2_45181}; call(G.stamp2_5566, undefined, t85618, uint32_t(1)); }), Value(1.0)); add(t85619, Value(std::floor((f5577(s2_45181) * 3.0)))); }); set(m3_45188, NM(590), t85620, SITE(55004)); t85620; });
if (truthy(({ const bool t85623 = less(({ Value t85621 = get(m3_45188, NM(4), SITE(55005)); add(t85621, get(m3_45188, NM(204), SITE(55006))); }), Value(0.0), 1); !t85623 ? Value(t85623) : ({ const Value t85622[] = {s2_45181, Value(0.5)}; call(G.hit_5459, undefined, t85622, uint32_t(2)); }); }))) {
(void)({ const Value t85624[] = {s2_45181, ({ const Value t85625[] = {s2_45181, TX(3847), listed({glue({get(r_45189, NM(146), SITE(55007)), TX(3373), ({ const Value t85626[] = {get(r_45189, NM(141), SITE(55008))}; call(G.carName_5469, undefined, t85626, uint32_t(1)); }), TX(3848)}), glue({TX(3849), get(r_45189, NM(146), SITE(55009)), TX(3850)}), glue({get(r_45189, NM(146), SITE(55010)), TX(3851), ({ const Value t85627[] = {get(r_45189, NM(141), SITE(55011))}; call(G.carName_5469, undefined, t85627, uint32_t(1)); }), TX(3852)})})}; call(G.say3_5461, undefined, t85625, uint32_t(3)); })}; call(G.note_5529, undefined, t85624, uint32_t(2)); });
}
}
}
}
}
for (Walk t85628(({ Arr* t85629 = array(1); spread(t85629, get(s2_45181, NM(1503), SITE(55012))); Value{t85629}; })); t85628.next();) { Value c2_45191 = t85628.now();
if (truthy(({ const Value t85632 = get(c2_45191, NM(2133), SITE(55013)); !truthy(t85632) ? t85632 : Value(({ Value t85631 = get(c2_45191, NM(2133), SITE(55014)); less(t85631, ({ const Value t85630[] = {s2_45181}; call(G.stamp2_5566, undefined, t85630, uint32_t(1)); }), 2); })); }))) {
{
Value v_45192 = ({ const Value t85633[] = {c2_45191, ({ Arr* t85634 = array(2); t85634->push(s2_45181); spread(t85634, ({ const Value t85635[] = {c2_45191}; call(G.advert_5591, undefined, t85635, uint32_t(1)); })); const Value t85634r = call(G.between5_5458, undefined, t85634->a, uint32_t(t85634->n)); keep(t85634); t85634r; })}; call(G.ofWorth_5592, undefined, t85633, uint32_t(2)); });
(void)f5589(s2_45181, v_45192, TX(3536));
(void)({ const Value t85638 = ({ const Value t85636 = get(s2_45181, NM(1503), SITE(55015)); ({ const Value t85637[] = {Value(function(w5762, "", 1, {c2_45191}, 2))}; invoke(t85636, NM(53), SITE(55016), t85637, uint32_t(1)); }); }); set(s2_45181, NM(1503), t85638, SITE(55017)); t85638; });
(void)({ const Value t85639[] = {s2_45181, ({ const Value t85640[] = {s2_45181, TX(3853), listed({glue({TX(3175), ({ const Value t85641[] = {get(c2_45191, NM(141), SITE(55018))}; call(G.the_5473, undefined, t85641, uint32_t(1)); }), TX(3412), ({ const Value t85642[] = {v_45192}; call(G.money_5452, undefined, t85642, uint32_t(1)); }), TX(3854)}), glue({({ const Value t85643[] = {get(c2_45191, NM(141), SITE(55019))}; call(G.The_5474, undefined, t85643, uint32_t(1)); }), TX(3855), ({ const Value t85644[] = {v_45192}; call(G.money_5452, undefined, t85644, uint32_t(1)); }), TX(3856)}), glue({({ const Value t85645[] = {v_45192}; call(G.money_5452, undefined, t85645, uint32_t(1)); }), TX(3412), ({ const Value t85646[] = {get(c2_45191, NM(141), SITE(55020))}; call(G.the_5473, undefined, t85646, uint32_t(1)); }), TX(3857)})})}; call(G.say3_5461, undefined, t85640, uint32_t(3)); })}; call(G.note_5529, undefined, t85639, uint32_t(2)); });
}
}
}
(void)f5668(s2_45181, TX(3129), undefined);
(void)({ const Value t85647 = G.W8_5718; ({ const Value t85648[] = {s2_45181}; invoke(t85647, NM(1745), SITE(55021), t85648, uint32_t(1)); }); });
(void)({ const Value t85649 = G.TALE_5721; ({ const Value t85650[] = {s2_45181}; invoke(t85649, NM(1745), SITE(55022), t85650, uint32_t(1)); }); });
(void)({ const Value t85651 = null; set(s2_45181, NM(603), t85651, SITE(55023)); t85651; });
if (({ Value t85652 = get(s2_45181, NM(2079), SITE(55024)); less(t85652, Value(G.WEEKS_5446), 3); })) {
{
(void)f5763(s2_45181);
return undefined;
}
}
({ const Value t85653 = s2_45181; const Value t85655 = get(t85653, NM(2079), SITE(55025)); const double t85656 = (num(t85655) + 1.0); set(t85653, NM(2079), Value(t85656), SITE(55026)); t85656; });
(void)f5648(s2_45181);
return undefined;
}
// swap3 169426
Value f5777(Value c2_45230) { Globals& G = *now_; 
if ((!truthy(c2_45230) || !truthy(({ const Value t85843 = G.GONE2_4960; ({ const Value t85844[] = {get(c2_45230, NM(141), SITE(55214))}; invoke(t85843, NM(58), SITE(55215), t85844, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t85845 = 14.0; set(c2_45230, NM(141), Value(t85845), SITE(55216)); t85845; });
for (Walk t85846(listed({TX(2972), TX(2973), TX(2974), TX(2506), TX(1881)})); t85846.next();) { Value k_45231 = t85846.now();
(void)eraseAt(c2_45230, k_45231);
}
(void)({ const Value t85847 = Value(array()); set(c2_45230, NM(2091), t85847, SITE(55217)); t85847; });
(void)({ const double t85848 = 1.0; set(c2_45230, NM(2099), Value(t85848), SITE(55218)); t85848; });
return undefined;
}
Value w5777(const Call& c) { (void)c;  return Value(f5777(c[0])); }
// function 169498
Value w5803(const Call& c) { (void)c;     Value g_45287 = c[0]; 
return ({ const Value t86089 = get(g_45287, NM(82), SITE(55427)); ({ const Value t86090[] = {TX(3936)}; invoke(t86089, NM(380), SITE(55428), t86090, uint32_t(1)); }); });
}
// at18 170598
Value f5856(Value id_45527, Value P15_45491) { 
return element(get(P15_45491, NM(54), SITE(55828)), id_45527);
}
// function 171543
Value w5941(const Call& c) { (void)c;   const Value X_45785 = c.fn->held_()[0]; const Value G21_45784 = c.fn->held_()[1]; const Value mx_45787 = c.fn->held_()[2]; const bool clu_45786 = truthy(c.fn->held_()[3]); const Value t_45788 = c.fn->held_()[4];  Value p_45791 = c[0]; 
(void)({ const Value t87213 = p_45791; ({ const Value t87214[] = {X_45785, Value(0.0), Value(function(w5942, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t87213, NM(419), SITE(56198), t87214, uint32_t(6)); }); });
(void)({ const Value t87215 = p_45791; ({ const Value t87216[] = {X_45785, Value(0.195), Value(function(w5943, "", 1, {G21_45784}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t87215, NM(419), SITE(56199), t87216, uint32_t(6)); }); });
(void)({ const Value t87217 = p_45791; ({ const Value t87218[] = {Value((num(mx_45787) - 0.44)), Value(0.76), Value(function(w5944, "", 1, {Value(clu_45786), t_45788}, 2)), Value((clu_45786 ? 0.0 : (0.1 * std::sin((num(t_45788) * 2.0))))), Value(1.4)}; invoke(t87217, NM(419), SITE(56200), t87218, uint32_t(5)); }); });
return undefined;
}
// outBelow 171588
Value f5958(Value c2_45835, Value what_45836, Value ACTS3_45837) { Globals& G = *now_; 
const Value t87295 = c2_45835; needObject(t87295); Value G21_45838 = get(t87295, NM(468), SITE(56239)); Value i1_45839 = ({ const Value t87296 = get(c2_45835, NM(2382), SITE(56240)); !t87296.none() ? t87296 : get(G21_45838, NM(141), SITE(56241)); }); Value i2_45840 = ({ const Value t87297 = get(c2_45835, NM(2383), SITE(56242)); !t87297.none() ? t87297 : get(G21_45838, NM(141), SITE(56243)); }); bool swap3_45841 = equal(what_45836, TX(2982)); double H6_45842 = ({ Value t87300 = element(({ const Value t87298[] = {i1_45839}; call(G.engineSize_1907, undefined, t87298, uint32_t(1)); }), 1.0); Jmax(num(t87300), num((swap3_45841 ? element(({ const Value t87299[] = {i2_45840}; call(G.engineSize_1907, undefined, t87299, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_45843 = ({ const Value t87301[] = {G21_45838, Value(H6_45842)}; call(G.highFor_5794, undefined, t87301, uint32_t(2)); }); Value X_45844 = get(G21_45838, NM(2093), SITE(56244)); Value y02_45845 = add(up6_45843, Value(0.2)); double y12_45846 = 0.18; double end2_45847 = (num(get(G21_45838, NM(703), SITE(56245))) - 0.62); double mx_45848 = ((num(get(G21_45838, NM(703), SITE(56246))) - 0.62) - 0.86); Value a2_45849 = (swap3_45841 ? ({ const Value t87302 = ACTS3_45837; ({ const Value t87303[] = {({ Obj* t87304 = object(2); copyInto(t87304, c2_45835); t87304->put(NM(731), TX(3117)); Value{t87304}; })}; invoke(t87302, NM(1964), SITE(56247), t87303, uint32_t(1)); }); }) : null); double T1_45850 = (swap3_45841 ? 3.75 : 9.0);
Value at18_45851 = Value(function(w5959, "at18", 1, {Value(T1_45850), y02_45845, Value(y12_45846), Value(swap3_45841), X_45844, Value(end2_45847), c2_45835, Value(mx_45848), up6_45843, i1_45839, i2_45840}, 2));
if (!swap3_45841) {
return made(SHAPE(977), {TX(1467), listed({add(get(G21_45838, NM(703), SITE(56248)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t87305 = get(c2_45835, NM(1469), SITE(56249)); truthy(t87305) ? t87305 : get(c2_45835, NM(731), SITE(56250)); }), TX(1467)})}), listed({listed({Value(0.02), TX(4206)}), listed({Value(0.96), TX(4207), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(4213), Value(0.0), Value(0.5), Value(4.4)})}), at18_45851});
}
return ({ Obj* t87306 = object(6); copyInto(t87306, a2_45849); t87306->put(NM(2377), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t87306->put(NM(276), ({ const Value t87307 = get(a2_45849, NM(276), SITE(56251)); ({ const Value t87308[] = {Value(function(w5963, "", 1, {c2_45835}, 2))}; invoke(t87307, NM(16), SITE(56252), t87308, uint32_t(1)); }); })); t87306->put(NM(348), Value(function(w5964, "view", 1, {G21_45838, a2_45849}, 2))); t87306->put(NM(2375), ({ const Value t87309 = get(a2_45849, NM(2375), SITE(56253)); ({ const Value t87310[] = {Value(function(w5965, "", 1, {}, 2))}; invoke(t87309, NM(53), SITE(56254), t87310, uint32_t(1)); }); })); t87306->put(NM(54), Value(function(w5966, "at", 1, {at18_45851, a2_45849, c2_45835, Value(T1_45850), y02_45845, Value(y12_45846), Value(swap3_45841), X_45844, Value(end2_45847), Value(mx_45848), up6_45843, i1_45839, i2_45840}, 2))); Value{t87306}; });
}
// function 171596
Value w5961(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45854 = c.fn->held_()[0];  Value p2_45861 = c[0]; 
(void)({ const Value t87333 = p2_45861; ({ const Value t87334[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t87333, NM(341), SITE(56259), t87334, uint32_t(3)); }); });
(void)({ const Value t87335[] = {p2_45861, Value(Jmax(0.14, (num(y_45854) - 0.035))), Value(0.3)}; call(G.jack_1901, undefined, t87335, uint32_t(3)); });
(void)({ const Value t87336[] = {p2_45861, Value(Jmax(0.14, (num(y_45854) - 0.035)))}; call(G.wood3_5791, undefined, t87336, uint32_t(2)); });
return undefined;
}
// act3 172496
Value f6042(Value id_46136, Value c2_46137, Value ACTS3_46138) { Globals& G = *now_; 
Value G21_46139 = get(c2_46137, NM(468), SITE(56602));
if (truthy(get(G21_46139, NM(93), SITE(56603)))) {
return null;
}
if (!truthy(({ const Value t87990[] = {G21_46139}; call(G.fits_5817, undefined, t87990, uint32_t(1)); }))) {
return f5932(id_46136, c2_46137, ACTS3_46138);
}
Value up6_46140 = ({ const Value t87991[] = {G21_46139}; call(G.raised_5850, undefined, t87991, uint32_t(1)); }); Value on__46141 = ({ Obj* t87992 = object(2); copyInto(t87992, c2_46137); t87992->put(NM(468), up6_46140); Value{t87992}; });
if ((equal(id_46136, TX(2968)) || equal(id_46136, TX(2969)))) {
return f6031(c2_46137, id_46136);
}
if ((equal(id_46136, TX(1467)) || equal(id_46136, TX(2982)))) {
return (truthy(get(G21_46139, NM(1442), SITE(56604))) ? ({ const Value t87993[] = {({ const Value t87994 = ACTS3_46138; const Value t87995 = element(t87994, id_46136); ({ const Value t87996[] = {({ Obj* t87997 = object(2); copyInto(t87997, c2_46137); t87997->put(NM(731), TX(3123)); Value{t87997}; })}; call(t87995, t87994, t87996, uint32_t(1)); }); })}; call(G.mine4_5851, undefined, t87993, uint32_t(1)); }) : ({ const Value t87998 = (equal(id_46136, TX(1467)) ? G.engine2_7993 : G.swap_7994); ({ const Value t87999[] = {c2_46137}; call(t87998, undefined, t87999, uint32_t(1)); }); }));
}
if (equal(id_46136, TX(4204))) {
{
Value a2_46142 = ({ const Value t88000[] = {({ const Value t88001 = ACTS3_46138; ({ const Value t88002[] = {({ Obj* t88003 = object(3); copyInto(t88003, c2_46137); t88003->put(NM(731), TX(3123)); t88003->put(NM(468), ({ Obj* t88004 = object(2); copyInto(t88004, G21_46139); t88004->put(NM(2369), ({ Value t88005 = get(G21_46139, NM(2369), SITE(56605)); add(t88005, Value(G.DECK3_5808)); })); Value{t88004}; })); Value{t88003}; })}; invoke(t88001, NM(2380), SITE(56606), t88002, uint32_t(1)); }); })}; call(G.mine4_5851, undefined, t88000, uint32_t(1)); });
return a2_46142;
}
}
if (equal(id_46136, TX(4205))) {
return ({ const Value t88006[] = {({ const Value t88007 = ACTS3_46138; ({ const Value t88008[] = {({ Obj* t88009 = object(2); copyInto(t88009, c2_46137); t88009->put(NM(731), TX(3123)); Value{t88009}; })}; invoke(t88007, NM(646), SITE(56607), t88008, uint32_t(1)); }); })}; call(G.mine4_5851, undefined, t88006, uint32_t(1)); });
}
if ((equal(id_46136, TX(3265)) || equal(id_46136, TX(4359)))) {
return ({ const Value t88010[] = {({ const Value t88011 = ACTS3_46138; const Value t88012 = element(t88011, id_46136); ({ const Value t88013[] = {({ Obj* t88014 = object(3); copyInto(t88014, c2_46137); t88014->put(NM(731), TX(3123)); t88014->put(NM(614), Value(0.6)); Value{t88014}; })}; call(t88012, t88011, t88013, uint32_t(1)); }); }), made(SHAPE(1001), {Value(0.5)})}; call(G.mine4_5851, undefined, t88010, uint32_t(2)); });
}
if (equal(id_46136, TX(816))) {
{
double h4_46143 = 0.45; Value a2_46144 = ({ const Value t88015 = ACTS3_46138; ({ const Value t88016[] = {({ Obj* t88017 = object(2); copyInto(t88017, c2_46137); t88017->put(NM(468), ({ Obj* t88018 = object(2); copyInto(t88018, G21_46139); t88018->put(NM(749), add(get(G21_46139, NM(749), SITE(56608)), Value(h4_46143))); Value{t88018}; })); Value{t88017}; })}; invoke(t88015, NM(853), SITE(56609), t88016, uint32_t(1)); }); });
return ({ Obj* t88019 = object(2); copyInto(t88019, a2_46144); t88019->put(NM(54), Value(function(w6043, "at", 1, {a2_46144, Value(h4_46143)}, 2))); Value{t88019}; });
}
}
return (truthy(element(ACTS3_46138, id_46136)) ? ({ const Value t88020 = ACTS3_46138; const Value t88021 = element(t88020, id_46136); ({ const Value t88022[] = {on__46141}; call(t88021, t88020, t88022, uint32_t(1)); }); }) : null);
}
Value w6042(const Call& c) { (void)c;  return Value(f6042(c[0], c[1], c[2])); }
// function 172992
Value w6081(const Call& c) { (void)c;   const Value dim15_46179 = c.fn->held_()[0];  Value p3_46286 = c[0]; 
(void)({ const Value t88558 = p3_46286; ({ const Value t88559[] = {Value(0.0), Value(0.0), Value(0.31), TX(1820)}; invoke(t88558, NM(143), SITE(56878), t88559, uint32_t(4)); }); });
(void)({ const Value t88560 = p3_46286; ({ const Value t88561[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t88562[] = {TX(1807)}; call(dim15_46179, undefined, t88562, uint32_t(1)); })}; invoke(t88560, NM(143), SITE(56879), t88561, uint32_t(4)); }); });
return undefined;
}
// function 173702
Value w6130(const Call& c) { (void)c;     Value p3_46419 = c[0]; 
(void)({ const Value t89066 = p3_46419; ({ const Value t89067[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4346), Value(1.0), Value(0.012)}; invoke(t89066, NM(158), SITE(57156), t89067, uint32_t(7)); }); });
(void)({ const Value t89068 = p3_46419; ({ const Value t89069[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1807), Value(0.012)}; invoke(t89068, NM(204), SITE(57157), t89069, uint32_t(3)); }); });
return undefined;
}
// function 173752
Value w6139(const Call& c) { (void)c;   const Value s2_46328 = c.fn->held_()[0];  Value p2_46435 = c[0]; 
(void)({ const Value t89126 = p2_46435; ({ const Value t89127[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t89126, NM(341), SITE(57188), t89127, uint32_t(3)); }); });
(void)({ const Value t89130 = listed({listed({TX(4571), Value(0.0), Value(0.0)}), listed({TX(4572), Value(0.02), Value(0.28)}), listed({({ Value t89129 = listed({TX(4573), TX(4574), TX(4575), TX(4576)}); element(t89129, Jmod(num(({ const Value t89128 = get(s2_46328, NM(2411), SITE(57189)); truthy(t89128) ? t89128 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t89131[] = {Value(function(w6140, "", 1, {p2_46435}, 2))}; invoke(t89130, NM(21), SITE(57190), t89131, uint32_t(1)); }); });
return undefined;
}
// function 174808
Value w6198(const Call& c) { (void)c;   const Value u_46594 = c.fn->held_()[0]; const Value t_46593 = c.fn->held_()[1];  Value p2_46600 = c[0]; 
return f6172(p2_46600, Value(0.62), Value(1.42), u_46594, 0.98, 0.95, t_46593);
}
// function 174879
Value w6214(const Call& c) { (void)c;     Value p2_46639 = c[0]; 
(void)({ const Value t89729 = p2_46639; ({ const Value t89730[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4441)}; invoke(t89729, NM(254), SITE(57500), t89730, uint32_t(2)); }); });
return undefined;
}
// function 175081
Value w6266(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_46811 = truthy(c.fn->held_()[0]); const Value t_46810 = c.fn->held_()[1];  Value p2_46820 = c[0]; 
return ({ const Value t89958[] = {p2_46820, made(SHAPE(1039), {Value(run9_46811), t_46810, Value(1.0)})}; call(G.hung_1963, undefined, t89958, uint32_t(2)); });
}
// function 175232
Value w6323(const Call& c) { Globals& G = *now_; (void)c;     Value p2_46979 = c[0]; 
return ({ const Value t90242[] = {p2_46979, Value(0.28)}; call(G.cheese_5943, undefined, t90242, uint32_t(2)); });
}
// at 175733
Value w6424(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47391 = c.fn->held_()[0]; const double mx_47398 = num(c.fn->held_()[1]); const double F7_47395 = num(c.fn->held_()[2]); const double y02_47397 = num(c.fn->held_()[3]); const double X_47396 = num(c.fn->held_()[4]); const Value HITS_47399 = c.fn->held_()[5]; const double up6_47394 = num(c.fn->held_()[6]); const bool lift6_47393 = truthy(c.fn->held_()[7]);  Value t_47400 = c[0]; 
Value down5_47401 = ({ const Value t91021[] = {t_47400, Value(0.75), Value(1.3)}; call(G.S21_5996, undefined, t91021, uint32_t(3)); }); Value u_47402 = ({ const Value t91022[] = {t_47400, Value(1.8), Value(2.7)}; call(G.S21_5996, undefined, t91022, uint32_t(3)); }); Value m3_47403 = ({ Value t91023 = get(c2_47391, NM(731), SITE(58355)); Value t91024 = listed({listed({Value(0.0), Value(mx_47398), TX(373), made(SHAPE(169), {TX(4212)})}), listed({Value(0.75), Value(mx_47398), TX(4356)}), listed({Value(1.7), Value(mx_47398), TX(373)}), listed({Value(2.8), Value(mx_47398), TX(373), made(SHAPE(169), {TX(4206)})})}); f5930(t_47400, t91023, t91024, made(SHAPE(1093), {Value((-1.0)), Value(F7_47395)})); }); Value y_47404 = (less(t_47400, Value(1.7), 0) ? ({ const Value t91025[] = {Value(y02_47397), Value((F7_47395 + 0.02)), Value(Jpow(num(({ const Value t91026[] = {Value(((num(t_47400) - 0.75) / 0.53))}; call(G.clamp50_5993, undefined, t91026, uint32_t(1)); })), 2.0))}; call(G.mix27_5992, undefined, t91025, uint32_t(3)); }) : ({ const Value t91027[] = {Value((F7_47395 + 1.0)), Value(y02_47397), u_47402}; call(G.mix27_5992, undefined, t91027, uint32_t(3)); }));
if (truthy(({ const Value t91028[] = {t_47400, Value(1.7), Value(2.8)}; call(G.on8_5997, undefined, t91028, uint32_t(3)); }))) {
(void)({ Value t91029 = add(y_47404, Value(0.06)); f5931(m3_47403, Value((X_47396 + 0.35)), t91029, made(SHAPE(981), {Value(1.0)})); });
} else {
if (less(t_47400, Value(0.75), 0)) {
(void)f5931(m3_47403, Value((X_47396 + 0.4)), Value((Jmin((y02_47397 - 0.02), (F7_47395 + 1.86)) - num(({ const Value t91030[] = {t_47400, HITS_47399, Value(0.16)}; call(G.blow2_5777, undefined, t91030, uint32_t(3)); })))), undefined);
} else {
if (less(t_47400, Value(2.8), 1)) {
(void)f5931(m3_47403, Value((X_47396 + 0.4)), Value((Jmin((y02_47397 + 0.05), (F7_47395 + 1.9)) + (0.035 * num(({ const Value t91031[] = {t_47400, Value(2.82)}; call(G.swing2_5773, undefined, t91031, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1094), {made(SHAPE(323), {Value(up6_47394)}), Value(up6_47394), Value(!lift6_47393), listed({m3_47403}), listed({Value(function(w6425, "", 1, {t_47400, Value(X_47396), y_47404, down5_47401, HITS_47399, Value(F7_47395)}, 2))})});
}
// function 178196
Value w6492(const Call& c) { (void)c;     Value q2_47704 = c[0]; 
return ({ const Value t91577 = ({ Arr* t91574 = array(1); spread(t91574, ({ const Value t91575 = Value(toStr(q2_47704)); ({ const Value t91576[] = {regex(TX(4825), "g")}; invoke(t91575, NM(2452), SITE(58723), t91576, uint32_t(1)); }); })); Value{t91574}; }); ({ const Value t91578[] = {Value(function(w6493, "", 1, {}, 2))}; invoke(t91577, NM(16), SITE(58724), t91578, uint32_t(1)); }); });
}
// function 178361
Value w6507(const Call& c) { (void)c;   const double w_47776 = num(c.fn->held_()[0]);  Value p2_47778 = c[0]; 
(void)({ const Value t91700 = p2_47778; ({ const Value t91701[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_47776)), TX(532), Value(0.0)}; invoke(t91700, NM(158), SITE(58823), t91701, uint32_t(6)); }); });
if ((w_47776 > 0.3)) {
{
(void)({ const Value t91702 = p2_47778; ({ const Value t91703[] = {Value(0.2), Value((0.9 * w_47776)), Value(1.2), Value(0.05), TX(1747), Value(0.0)}; invoke(t91702, NM(158), SITE(58824), t91703, uint32_t(6)); }); });
{ double n3_47779 = 0.0;
for (; (n3_47779 < 5.0); (n3_47779 = (n3_47779 + 1.0))) {
(void)({ const Value t91705 = p2_47778; ({ const Value t91706[] = {Value((0.26 + (n3_47779 * 0.22))), Value(((0.9 * w_47776) + 0.05)), Value(0.1), Value((0.16 * w_47776)), ({ Value t91707 = listed({TX(4412), TX(4126), TX(4413), TX(1741), TX(4144)}); element(t91707, n3_47779); }), Value(0.0)}; invoke(t91705, NM(158), SITE(58825), t91706, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t91708 = p2_47778; ({ const Value t91709[] = {Value(0.0), Value((2.03 * w_47776)), Value(1.66), Value(0.05), TX(4419), Value(0.0)}; invoke(t91708, NM(158), SITE(58826), t91709, uint32_t(6)); }); });
return undefined;
}
// function 178868
Value w6582(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_48040 = c.fn->held_()[0]; const Value s2_48041 = c.fn->held_()[1]; const Value n3_48042 = c.fn->held_()[2];   
return f6340(a2_48040, s2_48041, n3_48042, G.coatOf2_5542);
}
// dusk 829
Value w6863(const Call& c) { Globals& G = *now_; (void)c;     Value x_48963 = c[0]; Value w_48964 = c[1]; Value y02_48965 = c[2]; Value y12_48966 = c[3]; Value a2_48967 = c[4]; 
if (less(a2_48967, Value(0.015), 0)) {
return undefined;
}
Value q2_48968 = ({ const Value t95717 = x_48963; ({ const Value t95718[] = {Value(0.0), y02_48965, Value(0.0), y12_48966}; invoke(t95717, NM(295), SITE(62848), t95718, uint32_t(4)); }); });
(void)({ const Value t95719 = q2_48968; ({ const Value t95720[] = {Value(0.0), TX(5379)}; invoke(t95719, NM(45), SITE(62849), t95720, uint32_t(2)); }); });
(void)({ const Value t95721 = q2_48968; ({ const Value t95722[] = {Value(0.45), glue({TX(21), ({ const Value t95723 = Value((num(a2_48967) * 0.7)); ({ const Value t95724[] = {Value(3.0)}; invoke(t95723, NM(195), SITE(62850), t95724, uint32_t(1)); }); }), TX(22)})}; invoke(t95721, NM(45), SITE(62851), t95722, uint32_t(2)); }); });
(void)({ const Value t95725 = q2_48968; ({ const Value t95726[] = {Value(1.0), glue({TX(21), ({ const Value t95727 = a2_48967; ({ const Value t95728[] = {Value(3.0)}; invoke(t95727, NM(195), SITE(62852), t95728, uint32_t(1)); }); }), TX(22)})}; invoke(t95725, NM(45), SITE(62853), t95726, uint32_t(2)); }); });
(void)({ const Value t95729 = q2_48968; set(x_48963, NM(27), t95729, SITE(62854)); t95729; });
(void)({ const Value t95730 = x_48963; ({ const Value t95731[] = {Value(0.0), y02_48965, w_48964, Value((num(y12_48966) - num(y02_48965)))}; invoke(t95730, NM(46), SITE(62855), t95731, uint32_t(4)); }); });
if (less(get(G.HUD_70, NM(703), SITE(62856)), Value(0.0), 1)) {
{
Value p_48969 = ({ const Value t95732 = x_48963; ({ const Value t95733[] = {Value(0.0), y12_48966, Value(0.0), add(y12_48966, get(G.HUD_70, NM(703), SITE(62857)))}; invoke(t95732, NM(295), SITE(62858), t95733, uint32_t(4)); }); });
(void)({ const Value t95734 = p_48969; ({ const Value t95735[] = {Value(0.0), glue({TX(21), ({ const Value t95736 = a2_48967; ({ const Value t95737[] = {Value(3.0)}; invoke(t95736, NM(195), SITE(62859), t95737, uint32_t(1)); }); }), TX(22)})}; invoke(t95734, NM(45), SITE(62860), t95735, uint32_t(2)); }); });
(void)({ const Value t95738 = p_48969; ({ const Value t95739[] = {Value(1.0), glue({TX(21), ({ const Value t95740 = Value((num(a2_48967) * 0.4)); ({ const Value t95741[] = {Value(3.0)}; invoke(t95740, NM(195), SITE(62861), t95741, uint32_t(1)); }); }), TX(22)})}; invoke(t95738, NM(45), SITE(62862), t95739, uint32_t(2)); }); });
(void)({ const Value t95742 = p_48969; set(x_48963, NM(27), t95742, SITE(62863)); t95742; });
(void)({ const Value t95743 = x_48963; ({ const Value t95744[] = {Value(0.0), y12_48966, w_48964, get(G.HUD_70, NM(703), SITE(62864))}; invoke(t95743, NM(46), SITE(62865), t95744, uint32_t(4)); }); });
}
}
return undefined;
}
// function 1097
Value w6911(const Call& c) { (void)c;   const Value all6_49145 = c.fn->held_()[0]; const double ch2_49151 = num(c.fn->held_()[1]); const double foot8_49155 = num(c.fn->held_()[2]); const double fs_49154 = num(c.fn->held_()[3]); const double over24_49156 = num(c.fn->held_()[4]); const Value cw_49150 = c.fn->held_()[5]; const Value row8_49149 = c.fn->held_()[6]; const Value h4_49147 = c.fn->held_()[7]; const double L5_49148 = num(c.fn->held_()[8]); const Value w_49146 = c.fn->held_()[9]; const double y02_49152 = num(c.fn->held_()[10]);  Value b_49171 = c[0]; 
return ({ const Value t96153 = all6_49145; ({ const Value t96154[] = {Value(function(w6912, "", 2, {Value(ch2_49151), Value(foot8_49155), b_49171, Value(fs_49154), Value(over24_49156), cw_49150, row8_49149, h4_49147, Value(L5_49148), w_49146, Value(y02_49152)}, 2))}; invoke(t96153, NM(21), SITE(63284), t96154, uint32_t(1)); }); });
}
// back 1644
Value w6984(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_49439 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4]; const Value figured_49456 = c.fn->held_()[5]; const Value LEAN0_49446 = c.fn->held_()[6];  Value p_49587 = c[0]; Value S37_49588 = c[1]; Value D10_49589 = c[2]; 
Value I2_49590 = get(self, NM(1258), SITE(63910)); Value dim15_49591 = TX(5508);
(void)({ const Value t96951 = p_49587; ({ const Value t96952[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5509), TX(5510), Value(1.4)}; invoke(t96951, NM(307), SITE(63911), t96952, uint32_t(5)); }); });
(void)({ const Value t96953 = p_49587; ({ const Value t96954[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5461), TX(5511)}; invoke(t96953, NM(113), SITE(63912), t96954, uint32_t(7)); }); });
(void)({ const Value t96955 = p_49587; ({ const Value t96956[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5461), TX(5511)}; invoke(t96955, NM(113), SITE(63913), t96956, uint32_t(7)); }); });
for (Walk t96957(listed({Value((-90.0)), Value(90.0)})); t96957.next();) { Value x_49592 = t96957.now();
{
(void)({ const Value t96958 = p_49587; ({ const Value t96959[] = {x_49592, Value((-14.0)), Value(65.0), TX(5512)}; invoke(t96958, NM(262), SITE(63914), t96959, uint32_t(4)); }); });
(void)({ const Value t96960 = p_49587; ({ const Value t96961[] = {x_49592, Value((-14.0)), Value(63.6), TX(5513), TX(5514)}; invoke(t96960, NM(873), SITE(63915), t96961, uint32_t(5)); }); });
(void)({ const Value t96962 = p_49587; ({ const Value t96963[] = {x_49592, Value((-14.0)), Value(55.0), Value(14.0), TX(5515)}; invoke(t96962, NM(48), SITE(63916), t96963, uint32_t(5)); }); });
}
}
(void)({ const Value t96964 = p_49587; ({ const Value t96965[] = {S37_49588, Value(61.0), made(SHAPE(1269), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_49590, I2_49590, I2_49590}), TX(5516)})}; invoke(t96964, NM(2688), SITE(63917), t96965, uint32_t(3)); }); });
(void)({ const Value t96966 = p_49587; ({ const Value t96967[] = {S37_49588, get(S37_49588, NM(24), SITE(63918)), get(S37_49588, NM(251), SITE(63919)), Value(58.0), Value(5.4), TX(5517)}; invoke(t96966, NM(1074), SITE(63920), t96967, uint32_t(6)); }); });
(void)({ const Value t96968 = p_49587; ({ const Value t96969[] = {S37_49588, Value(42.0), Value(13.0), I2_49590, made(SHAPE(1259), {DIN3_49439, I2_49590})}; invoke(t96968, NM(2689), SITE(63921), t96969, uint32_t(5)); }); });
(void)({ const Value t96970 = p_49587; ({ const Value t96971[] = {add(TX(5518), get(S37_49588, NM(2690), SITE(63922))), Value(90.0), Value((-33.0)), Value(7.6), dim15_49591}; invoke(t96970, NM(109), SITE(63923), t96971, uint32_t(5)); }); });
(void)({ Value t96972 = f6962(D10_49589, TOP16_49448, bodyOf3_49438); f6973(p_49587, (-90.0), (-14.0), 66.0, t96972, made(SHAPE(1270), {Value(20.0), I2_49590, Value((-126.0)), Value(126.0)}), figured_49456, LEAN0_49446, U2_49437); });
(void)({ const Value t96973 = p_49587; ({ const Value t96974[] = {get(U2_49437, NM(146), SITE(63924)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_49591}; invoke(t96973, NM(109), SITE(63925), t96974, uint32_t(5)); }); });
for (Walk t96975(({ const Value t96977 = listed({Value((-48.0)), Value(14.0)}); invoke(t96977, NM(52), SITE(63926), nullptr, uint32_t(0)); })); t96975.next();) { const Value t96976 = listOf(t96975.now()); Value i_49593 = element(t96976, 0.0); Value y_49594 = element(t96976, 1.0);
{
(void)({ const Value t96978 = p_49587; ({ const Value t96979[] = {Value(0.0), y_49594, Value(25.0), TX(5512)}; invoke(t96978, NM(262), SITE(63927), t96979, uint32_t(4)); }); });
(void)({ const Value t96980 = p_49587; ({ const Value t96981[] = {Value(0.0), y_49594, Value(23.8), TX(5513), TX(5514)}; invoke(t96980, NM(873), SITE(63928), t96981, uint32_t(5)); }); });
{ double k_49595 = 0.0;
for (; (k_49595 <= 4.0); (k_49595 = (k_49595 + 1.0))) {
{
Value w_49596 = ({ const Value t96983[] = {Value(((-60.0) + (k_49595 * 30.0)))}; call(clk2_49426, undefined, t96983, uint32_t(1)); }); double c2_49597 = std::cos(num(w_49596)); double s2_49598 = std::sin(num(w_49596));
(void)({ const Value t96984 = p_49587; ({ const Value t96985[] = {((truthy(i_49593) ? (k_49595 == 4.0) : (k_49595 == 0.0)) ? TX(5516) : I2_49590), Value((truthy(Jmod(k_49595, 2.0)) ? 1.1 : 2.0)), Value((c2_49597 * 20.5)), add(y_49594, Value((s2_49598 * 20.5))), Value((c2_49597 * 15.0)), add(y_49594, Value((s2_49598 * 15.0)))}; invoke(t96984, NM(49), SITE(63929), t96985, uint32_t(6)); }); });
}
} }
(void)({ const Value t96986 = p_49587; ({ const Value t96987[] = {(truthy(i_49593) ? TX(5428) : TX(5425)), Value(0.0), add(y_49594, Value(14.0)), Value(7.0), dim15_49591, made(SHAPE(173), {Value(5.4)})}; invoke(t96986, NM(109), SITE(63930), t96987, uint32_t(6)); }); });
}
}
{ double i_49599 = 0.0;
for (; (i_49599 < 7.0); (i_49599 = (i_49599 + 1.0))) {
(void)({ const Value t96989 = p_49587; ({ const Value t96990[] = {Value(((-146.0) + (i_49599 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5453), TX(5519), Value(0.8)}; invoke(t96989, NM(113), SITE(63931), t96990, uint32_t(8)); }); });
} }
(void)({ const Value t96991 = p_49587; ({ const Value t96992[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5453), TX(5519), Value(0.8)}; invoke(t96991, NM(113), SITE(63932), t96992, uint32_t(8)); }); });
return undefined;
}
// live 1886
Value w7002(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_49432 = c.fn->held_()[0]; const Value water5_49431 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value clamp63_49428 = c.fn->held_()[3]; const Value num22_49435 = c.fn->held_()[4]; const Value DIN3_49439 = c.fn->held_()[5]; const Value TOP16_49448 = c.fn->held_()[6]; const Value bodyOf3_49438 = c.fn->held_()[7]; const Value U2_49437 = c.fn->held_()[8];  Value p_49688 = c[0]; Value S37_49689 = c[1]; Value D10_49690 = c[2]; Value v_49691 = c[3]; 
Value t_49692 = get(v_49691, NM(153), SITE(64118)); Value R5_49693 = TX(5625);
(void)({ const Value t97320 = p_49688; ({ const Value t97321[] = {element(get(self, NM(114), SITE(64119)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t97322[] = {t_49692, D10_49690}; call(fuel2_49432, undefined, t97322, uint32_t(2)); }), R5_49693}; invoke(t97320, NM(2693), SITE(64120), t97321, uint32_t(7)); }); });
(void)({ const Value t97323 = p_49688; ({ const Value t97324[] = {element(get(self, NM(114), SITE(64121)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t97325[] = {t_49692}; call(water5_49431, undefined, t97325, uint32_t(1)); }), R5_49693}; invoke(t97323, NM(2693), SITE(64122), t97324, uint32_t(7)); }); });
Value a2_49694 = ({ const Value t97326[] = {Value((218.0 - (76.0 * num(({ const Value t97327[] = {Value(((num(({ const Value t97328 = get(t_49692, NM(2499), SITE(64123)); !t97328.none() ? t97328 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp63_49428, undefined, t97327, uint32_t(1)); })))))}; call(clk2_49426, undefined, t97326, uint32_t(1)); }); double c2_49695 = std::cos(num(a2_49694)); double s2_49696 = std::sin(num(a2_49694));
(void)({ const Value t97329 = p_49688; ({ const Value t97330[] = {R5_49693, Value(2.4), Value((60.0 + (c2_49695 * 55.0))), Value(((-14.0) + (s2_49696 * 55.0))), Value((60.0 + (c2_49695 * 42.0))), Value(((-14.0) + (s2_49696 * 42.0)))}; invoke(t97329, NM(49), SITE(64124), t97330, uint32_t(6)); }); });
(void)({ const Value t97331[] = {p_49688, get(v_49691, NM(1072), SITE(64125)), Value((-60.0)), Value(21.5), Value(16.0), TX(5613), Value(32.0)}; call(num22_49435, undefined, t97331, uint32_t(7)); });
(void)({ const Value t97332 = p_49688; ({ const Value t97333[] = {get(v_49691, NM(38), SITE(64126)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t97334 = v_49691; ({ const Value t97335[] = {TX(5613), TX(5626)}; invoke(t97334, NM(269), SITE(64127), t97335, uint32_t(2)); }); }), ({ Obj* t97336 = object(2); copyInto(t97336, DIN3_49439); t97336->put(NM(1912), Value(18.0)); Value{t97336}; })}; invoke(t97332, NM(2687), SITE(64128), t97333, uint32_t(6)); }); });
(void)({ const Value t97337 = p_49688; ({ const Value t97338[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5523), ({ const Value t97339 = get(v_49691, NM(132), SITE(64129)); !truthy(t97339) ? t97339 : Value(!truthy(get(t_49692, NM(2498), SITE(64130)))); }), TX(5524)}; invoke(t97337, NM(287), SITE(64131), t97338, uint32_t(6)); }); });
for (Walk t97340(listed({listed({Value((-60.0)), ({ const Value t97342[] = {Value(((-128.0) + (256.0 * num(f6966(v_49691, f6962(D10_49690, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t97342, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t97343 = p_49688; ({ const Value t97344[] = {S37_49689, get(v_49691, NM(0), SITE(64132))}; invoke(t97343, NM(1497), SITE(64133), t97344, uint32_t(2)); }); })})})); t97340.next();) { const Value t97341 = listOf(t97340.now()); Value x_49697 = element(t97341, 0.0); Value w_49698 = element(t97341, 1.0);
{
(void)({ const Value t97345 = p_49688; ({ const Value t97346[] = {x_49697, Value((-14.0)), w_49698, TX(1293), Value(52.0), Value(3.0), R5_49693, Value(0.0)}; invoke(t97345, NM(1508), SITE(64134), t97346, uint32_t(8)); }); });
(void)({ const Value t97347 = p_49688; ({ const Value t97348[] = {x_49697, Value((-14.0)), Value(10.5), TX(5627)}; invoke(t97347, NM(262), SITE(64135), t97348, uint32_t(4)); }); });
(void)({ const Value t97349 = p_49688; ({ const Value t97350[] = {x_49697, Value((-14.0)), Value(10.5), Value(1.0), TX(5628)}; invoke(t97349, NM(48), SITE(64136), t97350, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2567
Value w7053(const Call& c) { (void)c;   const Value clamp63_49428 = c.fn->held_()[0]; const Value p_50065 = c.fn->held_()[1];  const Value t98314 = listOf(c[0]); Value x_50071 = element(t98314, 0.0); Value f3_50072 = element(t98314, 1.0); Value bad_50073 = element(t98314, 2.0); 
double h4_50074 = (72.0 * num(({ const Value t98315[] = {f3_50072}; call(clamp63_49428, undefined, t98315, uint32_t(1)); })));
(void)({ const Value t98316 = p_50065; ({ const Value t98317[] = {Value((num(x_50071) - 4.0)), Value((49.0 - h4_50074)), Value(8.0), Value(h4_50074), (truthy(bad_50073) ? TX(5663) : TX(5818))}; invoke(t98316, NM(245), SITE(64707), t98317, uint32_t(5)); }); });
return undefined;
}
// function 3094
Value w7096(const Call& c) { (void)c;   const Value p_50385 = c.fn->held_()[0];  const Value t99142 = listOf(c[0]); Value c2_50398 = element(t99142, 0.0); Value on13_50399 = element(t99142, 1.0); Value i_50400 = c[1]; 
return ({ const Value t99143 = p_50385; ({ const Value t99144[] = {Value(((-21.0) + (num(i_50400) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_50399) ? c2_50398 : TX(5724))}; invoke(t99143, NM(113), SITE(65189), t99144, uint32_t(6)); }); });
}
// live 5004
Value w7254(const Call& c) { Globals& G = *now_; (void)c;     Value p_51327 = c[0]; Value S37_51328 = c[1]; Value D10_51329 = c[2]; Value v_51330 = c[3]; 
(void)({ const Value t100978 = p_51327; ({ const Value t100979[] = {Value(0.0), Value((-20.0)), ({ const Value t100980 = p_51327; ({ const Value t100981[] = {S37_51328, get(v_51330, NM(0), SITE(66336))}; invoke(t100980, NM(1497), SITE(66337), t100981, uint32_t(2)); }); }), TX(5471), Value(63.0), Value(6.0), TX(6109), Value(14.0)}; invoke(t100978, NM(1508), SITE(66338), t100979, uint32_t(8)); }); });
(void)({ const Value t100982 = p_51327; ({ const Value t100983[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(576)}; invoke(t100982, NM(262), SITE(66339), t100983, uint32_t(4)); }); });
(void)({ const Value t100984 = p_51327; ({ const Value t100985[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3983)}; invoke(t100984, NM(48), SITE(66340), t100985, uint32_t(5)); }); });
(void)({ const Value t100986 = p_51327; ({ const Value t100987[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(6110), get(v_51330, NM(272), SITE(66341)), TX(5792)}; invoke(t100986, NM(287), SITE(66342), t100987, uint32_t(6)); }); });
(void)({ const Value t100988 = p_51327; ({ const Value t100989[] = {get(v_51330, NM(38), SITE(66343)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t100990 = v_51330; ({ const Value t100991[] = {TX(6111), TX(6112)}; invoke(t100990, NM(269), SITE(66344), t100991, uint32_t(2)); }); }), ({ Obj* t100992 = object(2); copyInto(t100992, G.BOLD_166); t100992->put(NM(1912), Value(22.0)); Value{t100992}; })}; invoke(t100988, NM(2687), SITE(66345), t100989, uint32_t(6)); }); });
(void)({ const Value t100993 = p_51327; ({ const Value t100994[] = {get(v_51330, NM(1072), SITE(66346)), Value(15.5), Value(69.5), Value(12.5), TX(6111), ({ Obj* t100995 = object(2); copyInto(t100995, G.SANS_162); t100995->put(NM(1912), Value(34.0)); Value{t100995}; })}; invoke(t100993, NM(2687), SITE(66347), t100994, uint32_t(6)); }); });
(void)({ const Value t100996 = p_51327; ({ const Value t100997[] = {get(v_51330, NM(2695), SITE(66348)), Value(15.5), Value(83.0), Value(6.6), TX(6113), made(SHAPE(1264), {Value(1.0), Value(34.0)})}; invoke(t100996, NM(39), SITE(66349), t100997, uint32_t(6)); }); });
return undefined;
}
// function 6407
Value w7373(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51936 = c.fn->held_()[0]; const Value S37_51937 = c.fn->held_()[1];  Value i_51941 = c[0]; Value f3_51942 = c[1]; 
return ({ const Value t103094 = self; ({ const Value t103095[] = {p_51936, f3_51942, (({ double t103096 = (num(f3_51942) * num(get(S37_51937, NM(251), SITE(67682)))); less(Value(t103096), get(S37_51937, NM(24), SITE(67683)), 3); }) ? TX(6516) : TX(6517))}; invoke(t103094, NM(1707), SITE(67684), t103095, uint32_t(3)); }); });
}
// wide4 7237
Value f7453(Value i_52366, Value x_52353) { 
return get(({ const Value t104262 = x_52353; ({ const Value t104263[] = {element(i_52366, 0.0)}; invoke(t104262, NM(28), SITE(68772), t104263, uint32_t(1)); }); }), NM(29), SITE(68773));
}
// function 8655
Value w7631(const Call& c) { (void)c;     Value q2_53122 = c[0]; 
return Value(!equal(q2_53122, TX(2)));
}
// parse 10880
Value w7819(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53984 = c[0]; 
if (!equal(Value(kindOf(f3_53984)), TX(112))) {
return listed({null, Value((truthy(({ const Value t107570 = f3_53984; !truthy(t107570) ? t107570 : ({ const Value t107569 = get(f3_53984, NM(581), SITE(71634)); truthy(t107569) ? t107569 : ({ const Value t107567 = G.SOFT_453; ({ const Value t107568[] = {f3_53984}; invoke(t107567, NM(58), SITE(71635), t107568, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_53984, 0.0), TX(1692))) {
return listed({({ const Value t107571 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107572[] = {Value(function(w7820, "", 1, {f3_53984}, 2))}; invoke(t107571, NM(16), SITE(71636), t107572, uint32_t(1)); }); }), Value((less(lengthOf(f3_53984, SITE(71639)), Value(7.0), 1) ? (num(({ const Value t107573[] = {({ const Value t107574 = f3_53984; ({ const Value t107575[] = {Value(7.0), Value(9.0)}; invoke(t107574, NM(232), SITE(71638), t107575, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(71637)), undefined, t107573, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_53985 = ({ const Value t107582 = ({ const Value t107580 = ({ const Value t107576 = f3_53984; ({ const Value t107577[] = {add(({ const Value t107578 = f3_53984; ({ const Value t107579[] = {TX(345)}; invoke(t107578, NM(383), SITE(71640), t107579, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t107576, NM(232), SITE(71641), t107577, uint32_t(2)); }); }); ({ const Value t107581[] = {TX(1)}; invoke(t107580, NM(20), SITE(71642), t107581, uint32_t(1)); }); }); ({ const Value t107583[] = {global(NM(640), SITE(71643))}; invoke(t107582, NM(16), SITE(71644), t107583, uint32_t(1)); }); });
return listed({({ const Value t107584 = q2_53985; ({ const Value t107585[] = {Value(0.0), Value(3.0)}; invoke(t107584, NM(232), SITE(71645), t107585, uint32_t(2)); }); }), ({ const Value t107586 = element(q2_53985, 3.0); !t107586.none() ? t107586 : Value(1.0); })});
}
// function 12029
Value w7877(const Call& c) { (void)c;   const Value n3_54191 = c.fn->held_()[0]; const Value q2_54190 = c.fn->held_()[1];  Value o_54192 = c[0]; Value m3_54193 = c[1]; 
return Value((((less(m3_54193, n3_54191, 0) && ({ double t107895 = std::fabs(({ Value t107893 = get(o_54192, NM(78), SITE(71905)); (num(t107893) - num(get(q2_54190, NM(78), SITE(71906)))); })); (t107895 < (num(({ Value t107894 = get(o_54192, NM(371), SITE(71907)); add(t107894, get(q2_54190, NM(371), SITE(71908))); })) * 1.1)); })) && ({ Value t107896 = get(o_54192, NM(218), SITE(71909)); less(t107896, Value((num(get(q2_54190, NM(363), SITE(71910))) * 1.25)), 0); })) && ({ Value t107897 = get(q2_54190, NM(218), SITE(71911)); less(t107897, Value((num(get(o_54192, NM(363), SITE(71912))) * 1.25)), 0); })));
}
// function 13063
Value w7959(const Call& c) { (void)c;     Value __54710 = c[0]; Value e_54711 = c[1]; 
return listed({Value((14.0 + (num(e_54711) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// sure 13534
Value w7999(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_54889 = c.fn->held_()[0]; const Value z_54891 = c.fn->held_()[1];  Value g_54902 = c[0]; 
return ({ const Value t109652[] = {K2_54889, Value((equal(z_54891, Value(480.0)) ? 330.0 : 176.0)), g_54902, Value(104.0)}; call(G.kindAt_577, undefined, t109652, uint32_t(4)); });
}
// function 13945
Value w8031(const Call& c) { (void)c;   const Value y_55142 = c.fn->held_()[0];   
return y_55142;
}
// glow 14181
Value w8092(const Call& c) { (void)c;     Value K2_55303 = c[0]; Value T6_55304 = c[1]; Value c2_55305 = c[2]; Value t110678 = c[3]; if (t110678.undef()) t110678 = Value(0.7); Value k_55306 = t110678; 
return ({ const Value t110679 = K2_55303; ({ const Value t110680[] = {({ const Value t110681 = K2_55303; ({ const Value t110682[] = {({ const Value t110683 = T6_55304; ({ const Value t110684[] = {c2_55305}; invoke(t110683, NM(832), SITE(73743), t110684, uint32_t(1)); }); }), c2_55305, Value((num(k_55306) * num(get(get(K2_55303, NM(192), SITE(73744)), NM(224), SITE(73745)))))}; invoke(t110681, NM(264), SITE(73746), t110682, uint32_t(3)); }); })}; invoke(t110679, NM(263), SITE(73747), t110680, uint32_t(1)); }); });
}
// function 14308
Value w8113(const Call& c) { (void)c;     Value y_55409 = c[0]; 
return listed({listed({Value((-5.4)), y_55409}), listed({Value(5.4), y_55409})});
}
// function 14854
Value w8160(const Call& c) { (void)c;   const Value c2_55623 = c.fn->held_()[0]; const Value X_55625 = c.fn->held_()[1]; const Value m3_55624 = c.fn->held_()[2]; const Value y_55626 = c.fn->held_()[3];  const Value t111604 = listOf(c[0]); Value a2_55632 = element(t111604, 0.0); Value b_55633 = element(t111604, 1.0); Value e_55634 = c[1]; 
return ({ const Value t111605 = c2_55623; const Value t111606 = element(t111605, (truthy(e_55634) ? TX(116) : TX(117))); ({ const Value t111607[] = {add(X_55625, Value((num(a2_55632) * num(m3_55624)))), Value((num(y_55626) - (num(b_55633) * num(m3_55624))))}; call(t111606, t111605, t111607, uint32_t(2)); }); });
}
// skiers 15951
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56188 = c[0]; Value q2_56189 = c[1]; Value T6_56190 = c[2]; 
{ double j_56191 = 0.0;
for (; (j_56191 < 3.0); (j_56191 = (j_56191 + 1.0))) {
{
Value a2_56192 = ({ const Value t113297[] = {K2_56188, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t113298 = T6_56190; ({ const Value t113299[] = {Value(1.0)}; invoke(t113298, NM(158), SITE(75537), t113299, uint32_t(1)); }); })) * 2.0))}; call(G.loop_692, undefined, t113297, uint32_t(5)); });
(void)({ const Value t113300 = K2_56188; ({ const Value t113301[] = {Value(({ Value t113304 = ({ Value t113302 = get(q2_56189, NM(78), SITE(75538)); add(t113302, get(a2_56192, NM(7), SITE(75539))); }); (num(t113304) - (({ Value t113303 = get(a2_56192, NM(145), SITE(75540)); (num(t113303) * j_56191); }) * 1.5)); })), get(q2_56189, NM(139), SITE(75541)), ({ Obj* t113305 = object(7); copyInto(t113305, ({ const Value t113306 = K2_56188; ({ const Value t113307[] = {({ Value t113308 = get(q2_56189, NM(141), SITE(75542)); add(t113308, Value(j_56191)); })}; invoke(t113306, NM(379), SITE(75543), t113307, uint32_t(1)); }); })); t113305->put(NM(142), Value(({ double t113309 = ((num(get(a2_56192, NM(111), SITE(75544))) / 0.72) * M_PI); (t113309 + j_56191); }))); t113305->put(NM(58), TX(981)); t113305->put(NM(104), Value(3.0)); t113305->put(NM(105), ({ Value t113310 = G.HATS_699; element(t113310, j_56191); })); t113305->put(NM(145), get(a2_56192, NM(145), SITE(75545))); t113305->put(NM(164), Value(((j_56191 == 2.0) ? 0.7 : 1.0))); Value{t113305}; })}; invoke(t113300, NM(157), SITE(75546), t113301, uint32_t(3)); }); });
}
} }
return undefined;
}
// krampus 16070
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56234 = c[0]; Value q2_56235 = c[1]; Value T6_56236 = c[2]; 
{ double j_56240 = 0.0;
for (; (j_56240 < 5.0); (j_56240 = (j_56240 + 1.0))) {
{
Value X_56241 = ({ Value t113504 = ({ Value t113502 = get(q2_56235, NM(78), SITE(75688)); add(t113502, Value(((j_56240 - 2.0) * 1.7))); }); add(t113504, Value((0.5 * std::sin(({ double t113503 = (num(get(K2_56234, NM(154), SITE(75689))) * 1.4); (t113503 + (j_56240 * 2.0)); }))))); }); const Value t113507 = listOf(({ const Value t113505 = T6_56236; ({ const Value t113506[] = {X_56241}; invoke(t113505, NM(54), SITE(75690), t113506, uint32_t(1)); }); })); Value x2_56242 = element(t113507, 0.0); Value y2_56243 = element(t113507, 1.0); const Value t113508 = K2_56234; needObject(t113508); Value c3_56244 = get(t113508, NM(160), SITE(75691)); const Value t113509 = T6_56236; needObject(t113509); Value m3_56245 = get(t113509, NM(265), SITE(75692));
(void)({ const Value t113510 = K2_56234; ({ const Value t113511[] = {X_56241, get(q2_56235, NM(139), SITE(75693)), made(SHAPE(1418), {TX(465), TX(6874), TX(1515), Value(({ double t113512 = (num(get(K2_56234, NM(154), SITE(75694))) * 5.0); (t113512 + j_56240); })), Value(((std::sin(({ double t113513 = (num(get(K2_56234, NM(154), SITE(75695))) * 0.7); (t113513 + j_56240); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t113510, NM(157), SITE(75696), t113511, uint32_t(3)); }); });
(void)({ const Value t113516 = ({ const Value t113514 = T6_56236; ({ const Value t113515[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t113514, NM(182), SITE(75697), t113515, uint32_t(1)); }); }); set(c3_56244, NM(179), t113516, SITE(75698)); t113516; });
(void)({ const double t113517 = Jmax(1.0, (0.07 * num(m3_56245))); set(c3_56244, NM(183), Value(t113517), SITE(75699)); t113517; });
(void)({ const Value t113518 = c3_56244; invoke(t113518, NM(180), SITE(75700), nullptr, uint32_t(0)); });
(void)({ const Value t113519 = c3_56244; ({ const Value t113520[] = {Value((num(x2_56242) - (0.07 * num(m3_56245)))), Value((num(y2_56243) - (1.64 * num(m3_56245))))}; invoke(t113519, NM(187), SITE(75701), t113520, uint32_t(2)); }); });
(void)({ const Value t113521 = c3_56244; ({ const Value t113522[] = {Value((num(x2_56242) - (0.26 * num(m3_56245)))), Value((num(y2_56243) - (1.86 * num(m3_56245)))), Value((num(x2_56242) - (0.14 * num(m3_56245)))), Value((num(y2_56243) - (2.14 * num(m3_56245))))}; invoke(t113521, NM(243), SITE(75702), t113522, uint32_t(4)); }); });
(void)({ const Value t113523 = c3_56244; ({ const Value t113524[] = {add(x2_56242, Value((0.09 * num(m3_56245)))), Value((num(y2_56243) - (1.64 * num(m3_56245))))}; invoke(t113523, NM(187), SITE(75703), t113524, uint32_t(2)); }); });
(void)({ const Value t113525 = c3_56244; ({ const Value t113526[] = {add(x2_56242, Value((0.28 * num(m3_56245)))), Value((num(y2_56243) - (1.86 * num(m3_56245)))), add(x2_56242, Value((0.16 * num(m3_56245)))), Value((num(y2_56243) - (2.14 * num(m3_56245))))}; invoke(t113525, NM(243), SITE(75704), t113526, uint32_t(4)); }); });
(void)({ const Value t113527 = c3_56244; invoke(t113527, NM(184), SITE(75705), nullptr, uint32_t(0)); });
}
} }
const Value t113530 = listOf(({ const Value t113528 = T6_56236; ({ const Value t113529[] = {add(get(q2_56235, NM(78), SITE(75706)), Value(5.0))}; invoke(t113528, NM(54), SITE(75707), t113529, uint32_t(1)); }); })); Value x_56237 = element(t113530, 0.0); Value y_56238 = element(t113530, 1.0); const Value t113531 = K2_56234; needObject(t113531); Value c2_56239 = get(t113531, NM(160), SITE(75708));
if (less(get(get(K2_56234, NM(192), SITE(75709)), NM(224), SITE(75710)), Value(0.01), 1)) {
{
(void)({ const Value t113536 = ({ const Value t113532 = K2_56234; ({ const Value t113533[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t113534 = get(K2_56234, NM(192), SITE(75711)); ({ const Value t113535[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t113534, NM(132), SITE(75712), t113535, uint32_t(4)); }); }))))}; invoke(t113532, NM(263), SITE(75713), t113533, uint32_t(2)); }); }); set(c2_56239, NM(27), t113536, SITE(75714)); t113536; });
(void)({ const Value t113537 = c2_56239; invoke(t113537, NM(180), SITE(75715), nullptr, uint32_t(0)); });
(void)({ const Value t113538 = c2_56239; ({ const Value t113539[] = {x_56237, Value((num(y_56238) - (0.5 * num(get(T6_56236, NM(265), SITE(75716)))))), Value(({ double t113540 = (0.4 + (0.1 * std::sin((num(get(K2_56234, NM(154), SITE(75717))) * 12.0)))); (t113540 * num(get(T6_56236, NM(265), SITE(75718)))); })), Value(0.0), Value(G.TAU11_682)}; invoke(t113538, NM(196), SITE(75719), t113539, uint32_t(5)); }); });
(void)({ const Value t113541 = c2_56239; invoke(t113541, NM(182), SITE(75720), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kindOf2 16397
Value w8259(const Call& c) { Globals& G = *now_; (void)c;     Value name_56346 = c[0]; Value t113884 = c[1]; if (t113884.undef()) t113884 = Value(0.0); Value seed2_56347 = t113884; 
return ({ const Value t113892 = ({ Value t113886; t113886 = ({ const Value t113889 = ({ const Value t113887 = G.KIND4_711; ({ const Value t113888[] = {Value(function(w8260, "", 1, {name_56346}, 2))}; invoke(t113887, NM(381), SITE(76005), t113888, uint32_t(1)); }); }); if (t113889.none()) goto L113885; element(t113889, 1.0); }); L113885: t113886; }); truthy(t113892) ? t113892 : ({ Value t113891 = G.ALL2_712; element(t113891, double(i32((num(({ const Value t113890[] = {seed2_56347, Value(71.0)}; call(G.hash_264, undefined, t113890, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// digger 17157
Value w8302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56732 = c[0]; Value i_56733 = c[1]; Value T6_56734 = c[2]; 
Value P15_56735 = f139(K2_56732, T6_56734, made(SHAPE(260), {Value((less(({ const Value t115003 = T6_56734; ({ const Value t115004[] = {Value(1.0)}; invoke(t115003, NM(158), SITE(76659), t115004, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_56736 = ({ Value t115007 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t115007, double(i32((num(({ const Value t115005 = T6_56734; ({ const Value t115006[] = {Value(2.0)}; invoke(t115005, NM(158), SITE(76660), t115006, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_56737 = Jmax(1.7, (3.0 * num(get(T6_56734, NM(265), SITE(76661))))); double sw_56738 = (5.0 * std::sin(num(({ double t115008 = (num(get(K2_56732, NM(154), SITE(76662))) * 0.03); add(Value(t115008), get(i_56733, NM(137), SITE(76663))); })))); double t_56739 = (num(get(K2_56732, NM(154), SITE(76664))) * 0.3);
for (Walk t115009(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t115009.next();) { Value a3_56743 = t115009.now();
(void)({ const Value t115010 = P15_56735; ({ const Value t115011[] = {a3_56743, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t115010, NM(113), SITE(76665), t115011, uint32_t(5)); }); });
}
(void)({ const Value t115012 = P15_56735; ({ const Value t115013[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_56736}; invoke(t115012, NM(113), SITE(76666), t115013, uint32_t(5)); }); });
(void)({ const Value t115014 = P15_56735; ({ const Value t115015[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_56736}; invoke(t115014, NM(113), SITE(76667), t115015, uint32_t(5)); }); });
(void)({ const Value t115016 = P15_56735; ({ const Value t115017[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_56733, NM(137), SITE(76668)), made(SHAPE(500), {Value(1.0)})}; invoke(t115016, NM(284), SITE(76669), t115017, uint32_t(10)); }); });
(void)({ const Value t115018 = P15_56735; ({ const Value t115019[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_56738))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_56738 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_56736, Value(Jmax(1.0, (1.1 * num(get(T6_56734, NM(265), SITE(76670))))))}; invoke(t115018, NM(276), SITE(76671), t115019, uint32_t(3)); }); });
(void)({ const Value t115020 = P15_56735; ({ const Value t115021[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_56738))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_56738))})}), Value(14.0), q2_56736, Value((w_56737 * 0.5))}; invoke(t115020, NM(286), SITE(76672), t115021, uint32_t(5)); }); });
(void)({ const Value t115022 = P15_56735; ({ const Value t115023[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_56738)), Value(2.6), q2_56736}; invoke(t115022, NM(277), SITE(76673), t115023, uint32_t(6)); }); });
(void)({ const Value t115024 = P15_56735; ({ const Value t115025[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_56736, Value((w_56737 * 0.5))}; invoke(t115024, NM(286), SITE(76674), t115025, uint32_t(5)); }); });
(void)({ const Value t115026 = P15_56735; ({ const Value t115027[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t115026, NM(113), SITE(76675), t115027, uint32_t(5)); }); });
(void)({ const Value t115028 = P15_56735; ({ const Value t115029[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_56736}; invoke(t115028, NM(277), SITE(76676), t115029, uint32_t(6)); }); });
(void)({ const Value t115030 = P15_56735; ({ const Value t115031[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_56736, Value((w_56737 * 0.4))}; invoke(t115030, NM(286), SITE(76677), t115031, uint32_t(5)); }); });
double a2_56740 = (-96.0); double b_56741 = (14.0 + sw_56738);
(void)({ const Value t115032 = P15_56735; ({ const Value t115033[] = {Value(a2_56740), Value(b_56741), Value(10.5), null}; invoke(t115032, NM(262), SITE(76678), t115033, uint32_t(4)); }); });
(void)({ const Value t115034 = P15_56735; ({ const Value t115035[] = {Value(a2_56740), Value(b_56741), Value(7.6), q2_56736}; invoke(t115034, NM(262), SITE(76679), t115035, uint32_t(4)); }); });
Value l_56742 = Value(array());
{ double e_56744 = 0.0;
for (; (e_56744 < 14.0); (e_56744 = (e_56744 + 1.0))) {
{
double u_56745 = (t_56739 + (({ double t115037 = e_56744; (t115037 * G.TAU7_464); }) / 14.0));
(void)({ const Value t115038 = l_56742; ({ const Value t115039[] = {listed({listed({Value((a2_56740 + (std::cos(u_56745) * 7.6))), Value((b_56741 + (std::sin(u_56745) * 7.6)))}), listed({Value((a2_56740 + (std::cos(u_56745) * 11.4))), Value((b_56741 + (std::sin(u_56745) * 11.4)))}), listed({Value((a2_56740 + (std::cos((u_56745 + 0.2)) * 11.2))), Value((b_56741 + (std::sin((u_56745 + 0.2)) * 11.2)))})})}; invoke(t115038, NM(2), SITE(76680), t115039, uint32_t(1)); }); });
}
} }
(void)({ const Value t115040 = P15_56735; ({ const Value t115041[] = {l_56742, q2_56736, Value(Jmax(1.0, (1.1 * num(get(T6_56734, NM(265), SITE(76681))))))}; invoke(t115040, NM(276), SITE(76682), t115041, uint32_t(3)); }); });
(void)({ const Value t115042 = P15_56735; ({ const Value t115043[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t115042, NM(287), SITE(76683), t115043, uint32_t(4)); }); });
for (Walk t115044(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t115044.next();) { const Value t115045 = listOf(t115044.now()); Value u_56746 = element(t115045, 0.0); Value v_56747 = element(t115045, 1.0);
(void)({ const Value t115046 = P15_56735; ({ const Value t115047[] = {u_56746, v_56747, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t115046, NM(287), SITE(76684), t115047, uint32_t(5)); }); });
}
(void)({ const Value t115048 = P15_56735; ({ const Value t115049[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t115048, NM(289), SITE(76685), t115049, uint32_t(5)); }); });
(void)({ const Value t115050 = P15_56735; ({ const Value t115051[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_56733, NM(137), SITE(76686)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t115050, NM(275), SITE(76687), t115051, uint32_t(2)); }); });
if (less(get(get(K2_56732, NM(151), SITE(76688)), NM(529), SITE(76689)), Value(0.3), 0)) {
{ double e_56748 = 0.0;
for (; (e_56748 < 4.0); (e_56748 = (e_56748 + 1.0))) {
(void)({ const Value t115053 = P15_56735; ({ const Value t115054[] = {Value(((a2_56740 - 4.0) + (e_56748 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t115053, NM(290), SITE(76690), t115054, uint32_t(8)); }); });
} }
}
return undefined;
}
// function 17211
Value w8307(const Call& c) { (void)c;   const double W9_56777 = num(c.fn->held_()[0]);  Value __56779 = c[0]; Value q2_56780 = c[1]; 
return listed({listed({Value(((-W9_56777) + ((num(q2_56780) * W9_56777) / 11.0))), Value(0.0)}), listed({Value(((-W9_56777) + ((num(q2_56780) * W9_56777) / 11.0))), Value(1.5)})});
}
// spa 17437
Value w8322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56910 = c[0]; Value i_56911 = c[1]; Value T6_56912 = c[2]; 
double n3_56913 = 4.0;
{
Value G21_56914 = f139(K2_56910, T6_56912, undefined);
(void)({ const Value t115534 = G21_56914; ({ const Value t115535[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t115536 = K2_56910; ({ const Value t115537[] = {get(K2_56910, NM(392), SITE(76978))}; invoke(t115536, NM(263), SITE(76979), t115537, uint32_t(1)); }); })}; invoke(t115534, NM(275), SITE(76980), t115535, uint32_t(2)); }); });
(void)({ const Value t115538 = G21_56914; ({ const Value t115539[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t115538, NM(276), SITE(76981), t115539, uint32_t(3)); }); });
}
{ double e_56915 = 0.0;
for (; (e_56915 < n3_56913); (e_56915 = (e_56915 + 1.0))) {
{
Value P15_56916 = f139(K2_56910, T6_56912, made(SHAPE(1422), {Value(((e_56915 - (n3_56913 / 2.0)) * 19.0)), Value(1.0)})); Value s2_56917 = ({ Value t115541 = get(i_56911, NM(137), SITE(76982)); add(t115541, Value((e_56915 * 11.0))); }); double h4_56918 = (truthy(Jmod(e_56915, 2.0)) ? 9.6 : 12.6); double w_56919 = 15.4; double f3_56920 = (truthy(Jmod(e_56915, 2.0)) ? 3.0 : 4.0); Value wall6_56921 = ({ Value t115543 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t115543, double(i32((num(({ const Value t115542[] = {s2_56917, Value(1.0)}; call(G.hash_264, undefined, t115542, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_56922 = ({ Value t115545 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t115545, double(i32((num(({ const Value t115544[] = {s2_56917, Value(2.0)}; call(G.hash_264, undefined, t115544, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t115546 = P15_56916; ({ const Value t115547[] = {Value(0.0), Value((-0.3)), Value(w_56919), Value(h4_56918), Value(4.0), wall6_56921, ro_56922, Value(3.0)}; invoke(t115546, NM(96), SITE(76983), t115547, uint32_t(8)); }); });
(void)({ const Value t115548 = P15_56916; ({ const Value t115549[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_56920), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_56917}; invoke(t115548, NM(284), SITE(76984), t115549, uint32_t(9)); }); });
double a2_56923 = 4.2; Value l_56924 = Value(array());
(void)({ const Value t115550 = P15_56916; ({ const Value t115551[] = {Value(a2_56923), Value(0.0), Value(7.0), Value(h4_56918), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t115550, NM(113), SITE(76985), t115551, uint32_t(5)); }); });
{ double q2_56925 = 0.0;
for (; (q2_56925 < f3_56920); (q2_56925 = (q2_56925 + 1.0))) {
{
(void)({ const Value t115553 = P15_56916; ({ const Value t115554[] = {Value((a2_56923 + 0.6)), Value((0.9 + (q2_56925 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_56917, Value(q2_56925))}; invoke(t115553, NM(284), SITE(76986), t115554, uint32_t(9)); }); });
(void)({ const Value t115555 = l_56924; ({ const Value t115556[] = {listed({listed({Value(a2_56923), Value((0.6 + (q2_56925 * 3.0)))}), listed({Value((a2_56923 + 7.0)), Value((0.6 + (q2_56925 * 3.0)))})}), listed({listed({Value(a2_56923), Value((2.9 + (q2_56925 * 3.0)))}), listed({Value((a2_56923 + 1.1)), Value((2.4 + (q2_56925 * 3.0)))}), listed({Value((a2_56923 + 2.2)), Value((2.9 + (q2_56925 * 3.0)))}), listed({Value((a2_56923 + 3.4)), Value((2.4 + (q2_56925 * 3.0)))}), listed({Value((a2_56923 + 4.6)), Value((2.9 + (q2_56925 * 3.0)))}), listed({Value((a2_56923 + 5.8)), Value((2.4 + (q2_56925 * 3.0)))}), listed({Value((a2_56923 + 7.0)), Value((2.9 + (q2_56925 * 3.0)))})})}; invoke(t115555, NM(2), SITE(76987), t115556, uint32_t(2)); }); });
}
} }
if (less(get(T6_56912, NM(265), SITE(76988)), Value(1.4), 1)) {
(void)({ const Value t115557 = P15_56916; ({ const Value t115558[] = {l_56924, ({ const Value t115559 = K2_56910; ({ const Value t115560[] = {({ const Value t115561 = K2_56910; ({ const Value t115562[] = {({ const Value t115563 = get(K2_56910, NM(192), SITE(76989)); ({ const Value t115564[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t115563, NM(297), SITE(76990), t115564, uint32_t(1)); }); }), get(get(K2_56910, NM(192), SITE(76991)), NM(79), SITE(76992)), Value(0.3)}; invoke(t115561, NM(264), SITE(76993), t115562, uint32_t(3)); }); })}; invoke(t115559, NM(263), SITE(76994), t115560, uint32_t(1)); }); }), Value(0.8)}; invoke(t115557, NM(276), SITE(76995), t115558, uint32_t(3)); }); });
}
if (less(({ const Value t115565[] = {s2_56917, Value(3.0)}; call(G.hash_264, undefined, t115565, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t115566 = P15_56916; ({ const Value t115567[] = {Value((w_56919 - 3.8)), Value(0.0), Value(4.0), Value((h4_56918 + 2.0)), wall6_56921}; invoke(t115566, NM(285), SITE(76996), t115567, uint32_t(5)); }); });
(void)({ const Value t115568 = P15_56916; ({ const Value t115569[] = {listed({listed({Value((w_56919 - 4.4)), Value((h4_56918 + 2.0))}), listed({Value((w_56919 - 1.8)), Value((h4_56918 + 8.0))}), listed({Value((w_56919 + 0.8)), Value((h4_56918 + 2.0))})}), ({ const Value t115570 = P15_56916; ({ const Value t115571[] = {ro_56922}; invoke(t115570, NM(279), SITE(76997), t115571, uint32_t(1)); }); })}; invoke(t115568, NM(275), SITE(76998), t115569, uint32_t(2)); }); });
}
} else {
(void)({ const Value t115572 = P15_56916; ({ const Value t115573[] = {Value((a2_56923 - 0.4)), Value((h4_56918 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_56922, Value(0.4)}; invoke(t115572, NM(283), SITE(76999), t115573, uint32_t(8)); }); });
}
if (less(get(T6_56912, NM(265), SITE(77000)), Value(1.8), 1)) {
(void)({ const Value t115574 = P15_56916; ({ const Value t115575[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t115574, NM(275), SITE(77001), t115575, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 17535
Value w8328(const Call& c) { (void)c;   const double W9_56958 = num(c.fn->held_()[0]);  Value __56961 = c[0]; Value e_56962 = c[1]; 
return listed({listed({Value(((-W9_56958) + (num(e_56962) * 8.7))), Value(0.0)}), listed({Value(((-W9_56958) + (num(e_56962) * 8.7))), Value(10.4)})});
}
// wet2 18633
Value w8424(const Call& c) { (void)c;     Value K2_57533 = c[0]; Value i_57534 = c[1]; Value z_57535 = c[2]; 
Value R5_57536 = ({ const Value t117099 = get(({ Value t117097 = get(K2_57533, NM(400), SITE(77919)); element(t117097, get(K2_57533, NM(401), SITE(77920))); }), NM(464), SITE(77921)); truthy(t117099) ? t117099 : get(({ Value t117098 = get(K2_57533, NM(400), SITE(77922)); element(t117098, get(K2_57533, NM(403), SITE(77923))); }), NM(464), SITE(77924)); });
return ({ const Value t117103 = R5_57536; !truthy(t117103) ? t117103 : Value(({ Value t117102 = ({ const Value t117100 = get(K2_57533, NM(79), SITE(77925)); ({ const Value t117101[] = {get(i_57534, NM(78), SITE(77926)), z_57535}; invoke(t117100, NM(54), SITE(77927), t117101, uint32_t(2)); }); }); less(t117102, Value((num(get(R5_57536, NM(465), SITE(77928))) - 0.5)), 0); })); });
}
// one2 19145
Value w8459(const Call& c) { (void)c;     Value K2_57599 = c[0]; Value q2_57600 = c[1]; Value d_57601 = c[2]; Value o_57602 = c[3]; Value t117179 = c[4]; if (t117179.undef()) t117179 = Value(0.0); Value i_57603 = t117179; 
return ({ const Value t117180 = K2_57599; ({ const Value t117181[] = {add(get(q2_57600, NM(78), SITE(78008)), d_57601), get(q2_57600, NM(139), SITE(78009)), ({ Obj* t117182 = object(2); copyInto(t117182, ({ const Value t117183 = K2_57599; ({ const Value t117184[] = {add(Value((num(get(q2_57600, NM(141), SITE(78010))) * 3.0)), i_57603)}; invoke(t117183, NM(379), SITE(78011), t117184, uint32_t(1)); }); })); copyInto(t117182, o_57602); Value{t117182}; })}; invoke(t117180, NM(157), SITE(78012), t117181, uint32_t(3)); }); });
}
// farmshop 19521
Value w8497(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57844 = c[0]; Value q2_57845 = c[1]; Value T6_57846 = c[2]; 
Value P15_57847 = f139(K2_57844, T6_57846, undefined);
(void)({ const Value t117772 = P15_57847; ({ const Value t117773[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_470, Value(0.5)}; invoke(t117772, NM(283), SITE(78358), t117773, uint32_t(8)); }); });
(void)({ const Value t117774 = P15_57847; ({ const Value t117775[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t117774, NM(113), SITE(78359), t117775, uint32_t(5)); }); });
(void)({ const Value t117776 = P15_57847; ({ const Value t117777[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_57845, NM(141), SITE(78360))}; invoke(t117776, NM(284), SITE(78361), t117777, uint32_t(9)); }); });
(void)({ const Value t117778 = P15_57847; ({ const Value t117779[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_57845, NM(141), SITE(78362)), Value(1.0))}; invoke(t117778, NM(284), SITE(78363), t117779, uint32_t(9)); }); });
(void)({ const Value t117780 = P15_57847; ({ const Value t117781[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t117780, NM(113), SITE(78364), t117781, uint32_t(5)); }); });
(void)({ const Value t117782 = P15_57847; ({ const Value t117783[] = {TX(6926), Value(0.0), Value(3.17), Value(0.56)}; invoke(t117782, NM(39), SITE(78365), t117783, uint32_t(4)); }); });
bool fall3_57848 = (less(({ const Value t117784[] = {K2_57844}; call(G.doyOf_474, undefined, t117784, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t117785[] = {K2_57844}; call(G.doyOf_474, undefined, t117785, uint32_t(1)); }), Value(325.0), 0));
{ double e_57849 = 0.0;
for (; (e_57849 < 5.0); (e_57849 = (e_57849 + 1.0))) {
if (fall3_57848) {
(void)({ const Value t117787 = P15_57847; ({ const Value t117788[] = {Value((3.7 + (e_57849 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t117789 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t117789, double(i32(e_57849) & i32(1.0))); })}; invoke(t117787, NM(278), SITE(78366), t117788, uint32_t(5)); }); });
} else {
if ((e_57849 < 3.0)) {
{
(void)({ const Value t117790 = P15_57847; ({ const Value t117791[] = {Value((3.4 + (e_57849 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t117790, NM(113), SITE(78367), t117791, uint32_t(5)); }); });
(void)({ const Value t117792[] = {({ Obj* t117793 = object(2); copyInto(t117793, P15_57847); t117793->put(NM(262), Value(function(w8498, "disc", 5, {P15_57847}, 2))); Value{t117793}; }), Value((3.52 + (e_57849 * 1.15))), Value(0.78), Value(6.0), ({ Value t117794 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t117794, e_57849); }), Value(0.11)}; call(G.heap_796, undefined, t117792, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t117795 = P15_57847; ({ const Value t117796[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t117795, NM(275), SITE(78368), t117796, uint32_t(2)); }); });
(void)({ const Value t117797 = P15_57847; ({ const Value t117798[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_57847, NM(269), SITE(78369)), Value(0.9)}; invoke(t117797, NM(276), SITE(78370), t117798, uint32_t(3)); }); });
if (truthy(({ const Value t117799[] = {K2_57844}; call(G.out_787, undefined, t117799, uint32_t(1)); }))) {
{
(void)({ const Value t117800[] = {K2_57844, q2_57845, Value(2.2), made(SHAPE(264), {Value((-1.0)), TX(977)})}; call(G.one2_789, undefined, t117800, uint32_t(4)); });
if (less(({ const Value t117801 = T6_57846; ({ const Value t117802[] = {Value(3.0)}; invoke(t117801, NM(158), SITE(78371), t117802, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t117803[] = {K2_57844, q2_57845, Value((-4.8)), made(SHAPE(260), {Value(1.0)}), Value(2.0)}; call(G.one2_789, undefined, t117803, uint32_t(5)); });
}
}
}
return undefined;
}
// valley 19941
Value w8534(const Call& c) { Globals& G = *now_; (void)c;     Value X_58085 = c[0]; Value z_58086 = c[1]; Value base11_58087 = c[2]; Value k_58088 = c[3]; Value sd_58089 = c[4]; Value w_58090 = c[5]; Value land2_58091 = c[6]; 
Value R5_58092 = ({ const Value t118528[] = {sd_58089, add(Value(1430.0), k_58088), Value((num(X_58085) / ((num(z_58086) * 0.9) + 300.0)))}; call(G.noise_265, undefined, t118528, uint32_t(3)); }); Value q2_58093 = ({ const Value t118529[] = {sd_58089, add(Value(1440.0), k_58088), Value((num(X_58085) / ((num(z_58086) * 0.22) + 90.0)))}; call(G.noise_265, undefined, t118529, uint32_t(3)); }); Value B13_58094 = ({ const Value t118530[] = {w_58090, X_58085}; call(G.far2_549, undefined, t118530, uint32_t(2)); });
Value T6_58095 = ({ const Value t118531[] = {sd_58089, X_58085}; call(G.terrace_800, undefined, t118531, uint32_t(2)); });
if (less(z_58086, Value(60.0), 0)) {
return ({ Value t118534 = ({ const Value t118532[] = {Value(({ double t118533 = (G.WATER_798 + 2.0); Jmax(t118533, (num(base11_58087) - 7.0)); })), Value((num(base11_58087) - 0.5)), T6_58095}; call(G.mix3_261, undefined, t118532, uint32_t(3)); }); add(t118534, Value((0.5 * num(q2_58093)))); });
}
if (less(z_58086, Value(80.0), 0)) {
return ({ Value t118537 = ({ const Value t118535[] = {Value((G.WATER_798 + 2.0)), Value(({ double t118536 = (G.WATER_798 + 2.0); Jmax(t118536, (num(base11_58087) - 5.0)); })), T6_58095}; call(G.mix3_261, undefined, t118535, uint32_t(3)); }); add(t118537, Value((0.6 * num(q2_58093)))); });
}
if (less(z_58086, Value(120.0), 0)) {
return ({ double t118539 = G.WATER_798; add(Value(t118539), (less(({ const Value t118538[] = {sd_58089, Value(1450.0), Value((num(X_58085) / 700.0))}; call(G.noise_265, undefined, t118538, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_58093) : Value((-3.0)))); });
}
if (less(z_58086, Value(200.0), 0)) {
return Value((G.WATER_798 - 4.0));
}
if (less(z_58086, Value(300.0), 0)) {
return Value((less(B13_58094, Value(262.0), 0) ? ({ double t118540 = (G.WATER_798 + 2.5); (t118540 + (1.5 * num(q2_58093))); }) : (G.WATER_798 - 4.0)));
}
if (less(z_58086, Value(600.0), 0)) {
return Value(({ double t118542 = ({ double t118541 = (G.WATER_798 + 6.0); (t118541 + (9.0 * num(add(R5_58092, Value(0.5))))); }); (t118542 + (2.0 * num(q2_58093))); }));
}
Value hill2_58096 = ({ const Value t118543[] = {sd_58089, Value(1460.0), Value((num(X_58085) / 2300.0))}; call(G.noise_265, undefined, t118543, uint32_t(3)); });
if (less(z_58086, Value(1200.0), 0)) {
return Value(({ double t118545 = ({ double t118544 = (G.WATER_798 + 66.0); (t118544 + (30.0 * num(add(R5_58092, Value((num(hill2_58096) * 0.7)))))); }); (t118545 + (7.0 * num(q2_58093))); }));
}
if (less(z_58086, Value(2400.0), 0)) {
return Value(({ double t118547 = ({ double t118546 = (G.WATER_798 + 138.0); (t118546 + (34.0 * num(R5_58092))); }); (t118547 + (9.0 * num(q2_58093))); }));
}
return Value(({ double t118551 = ({ double t118550 = ({ double t118549 = ({ double t118548 = G.WATER_798; (t118548 + (less(z_58086, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t118549 + (22.0 * num(R5_58092))); }); (t118550 + (8.0 * num(q2_58093))); }); (t118551 + (Jmax(0.0, (num(z_58086) - 6000.0)) * 0.004)); }));
}
// other 23191
Value w8667(const Call& c) { Globals& G = *now_; (void)c;     Value i_58595 = c[0]; Value t119322 = c[1]; if (t119322.undef()) t119322 = Value(0.0); Value id_58596 = t119322; Value t119323 = c[2]; if (t119323.undef()) t119323 = ({ const Value t119324[] = {i_58595}; call(G.worn_935, undefined, t119324, uint32_t(1)); }); Value not_58597 = t119323; 
Value l_58598 = element(G.PAINTS_923, i_58595); Value own9_58599 = ({ Value t119326; t119326 = ({ const Value t119327 = element(G.KNOWN2_938, id_58596); if (t119327.none()) goto L119325; element(t119327, i_58595); }); L119325: t119326; });
if (!looseEqual(own9_58599, null)) {
return element(l_58598, own9_58599);
}
double n3_58600 = ({ double t119329 = std::fabs((({ double t119328 = (num(id_58596) * 7.0); (t119328 + (num(i_58595) * 3.0)); }) + 1.0)); Jmod(t119329, num(lengthOf(l_58598, SITE(79171)))); });
if (equal(element(l_58598, n3_58600), not_58597)) {
(void)(n3_58600 = ({ double t119330 = (n3_58600 + 1.0); Jmod(t119330, num(lengthOf(l_58598, SITE(79172)))); }));
}
return element(l_58598, n3_58600);
}
// buggy 28370
Value w8838(const Call& c) { Globals& G = *now_; (void)c;      
Value J4_59054 = f559(made(SHAPE(1496), {listed({Value((-14.0)), Value(92.0)}), Value((-6.0)), Value(0.0), listed({Value(22.0), Value(100.0), Value(12.0)}), listed({Value(58.0), Value(76.0), Value(13.0)}), Value(40.0), Value(0.5), Value(0.2), Value(3.5)}));
return listed({listed({J4_59054, Value((-36.0)), Value(0.0), G.WHITE7_1076}), listed({J4_59054, Value(36.0), Value(0.0), G.WHITE7_1076})});
}
// sitter 28691
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59162 = c[0]; Value kind3_59163 = c[1]; 
Value k_59164 = ({ const Value t120478[] = {q2_59162, kind3_59163}; call(G.nameOf_1115, undefined, t120478, uint32_t(2)); });
return (truthy(({ const Value t120482 = ({ const Value t120480 = get(q2_59162, NM(266), SITE(79826)); !truthy(t120480) ? t120480 : Value(!truthy(get(q2_59162, NM(305), SITE(79827)))); }); !truthy(t120482) ? t120482 : Value(!truthy(({ const Value t120481[] = {k_59164}; call(G.manned_1085, undefined, t120481, uint32_t(1)); }))); })) ? made(SHAPE(709), {k_59164, ({ const Value t120479[] = {k_59164, q2_59162}; call(G.closed_973, undefined, t120479, uint32_t(2)); })}) : null);
}
// slip 30262
Value w8978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59550 = c[0]; Value l_59551 = c[1]; Value secs2_59552 = c[2]; Value hurry_59553 = c[3]; 
if (equal(o_59550, get(self, NM(571), SITE(80929)))) {
{
(void)({ const Value t121554 = made(SHAPE(1518), {(less(l_59551, Value(0.0), 0) ? Value(({ double t121553 = G.SELF_1196; Jmax(t121553, num(({ const Value t121551 = get(self, NM(571), SITE(80930)); ({ const Value t121552[] = {o_59550}; invoke(t121551, NM(430), SITE(80931), t121552, uint32_t(1)); }); }))); })) : l_59551), hurry_59553}); set(self, NM(2908), t121554, SITE(80932)); t121554; });
return undefined;
}
}
Value T6_59554 = get(self, NM(571), SITE(80933));
if ((((((less(l_59551, Value(0.0), 0) && less(get(o_59550, NM(145), SITE(80934)), Value(0.0), 1)) && less(get(T6_59554, NM(590), SITE(80935)), Value((-0.3)), 0)) && ({ Value t121555 = get(T6_59554, NM(78), SITE(80936)); less(t121555, Value((num(get(o_59550, NM(78), SITE(80937))) - 14.0)), 1); })) && ({ double t121557 = ({ Value t121556 = get(T6_59554, NM(78), SITE(80938)); (num(t121556) - num(get(o_59550, NM(78), SITE(80939)))); }); (t121557 < (40.0 + (num(get(o_59550, NM(188), SITE(80940))) * 4.0))); })) && (std::fabs(num(get(T6_59554, NM(188), SITE(80941)))) < 9.0))) {
(void)(l_59551 = Value(0.0));
}
if (((less(l_59551, Value(0.0), 0) && less(get(o_59550, NM(2909), SITE(80942)), Value(0.0), 1)) && ({ Value t121558 = get(o_59550, NM(2166), SITE(80943)); less(t121558, l_59551, 0); }))) {
(void)(l_59551 = get(o_59550, NM(2166), SITE(80944)));
}
(void)({ const Value t121559 = l_59551; set(o_59550, NM(2166), t121559, SITE(80945)); t121559; });
(void)({ const double t121561 = Jmax(num(({ const Value t121560 = get(o_59550, NM(2909), SITE(80946)); truthy(t121560) ? t121560 : Value(0.0); })), num(secs2_59552)); set(o_59550, NM(2909), Value(t121561), SITE(80947)); t121561; });
(void)({ const Value t121562 = hurry_59553; set(o_59550, NM(1186), t121562, SITE(80948)); t121562; });
return undefined;
}
// feel 31015
Value w9036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_59892 = c[0]; Value white2_59893 = c[1]; Value made5_59894 = c[2]; 
(void)({ const double t122441 = Jmax(0.45, ({ double t122440 = ({ double t122439 = (1.0 - (0.32 * Jmin(1.0, ({ Value t122437 = ({ const Value t122435 = get(here3_59892, NM(134), SITE(81928)); truthy(t122435) ? t122435 : Value(0.0); }); Jmax(num(t122437), (num(({ const Value t122436 = get(here3_59892, NM(529), SITE(81929)); truthy(t122436) ? t122436 : Value(0.0); })) * 0.8)); })))); (t122439 - (0.5 * num(({ const Value t122438 = white2_59893; truthy(t122438) ? t122438 : Value(0.0); })))); }); (t122440 * (equal(made5_59894, TX(29)) ? 0.75 : 1.0)); })); set(self, NM(620), Value(t122441), SITE(81930)); t122441; });
return undefined;
}
// past 31037
Value w9041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59904 = c[0]; Value d_59905 = c[1]; Value dz_59906 = c[2]; 
(void)(d_59905 = Value(({ double t122465 = Jmax(0.0, std::fabs(num(d_59905))); (t122465 / G.LANE_268); })));
double D10_59907 = ({ Value t122466 = d_59905; Jmax(num(t122466), (std::fabs(num(dz_59906)) / G.LANE_268)); }); double a2_59908 = ({ double t122470 = ({ Value t122468 = ({ const Value t122467[] = {o_59904, Value(2.0)}; call(G.sway_1222, undefined, t122467, uint32_t(2)); }); (num(t122468) * num(get(self, NM(620), SITE(81942)))); }); (t122470 * num(({ const Value t122469 = self; invoke(t122469, NM(2938), SITE(81943), nullptr, uint32_t(0)); }))); }); double k_59909 = 0.98;
if (truthy(({ const Value t122474 = ({ const Value t122471[] = {o_59904}; call(G.two2_856, undefined, t122471, uint32_t(1)); }); !truthy(t122474) ? t122474 : Value(({ Value t122473 = get(o_59904, NM(188), SITE(81944)); less(t122473, ({ const Value t122472[] = {o_59904}; call(G.walk_862, undefined, t122472, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t122475 = self; ({ const Value t122476[] = {o_59904, Value(({ double t122477 = Jmin(num(d_59905), (D10_59907 * 0.97)); (t122477 * G.LANE_268); })), dz_59906, Value(a2_59908)}; invoke(t122475, NM(2939), SITE(81945), t122476, uint32_t(4)); }); });
}
double V5_59910 = Jmin(num(({ const Value t122478 = self; ({ const Value t122479[] = {o_59904}; invoke(t122478, NM(1696), SITE(81946), t122479, uint32_t(1)); }); })), std::sqrt(((D10_59907 * a2_59908) / k_59909))); double A3_59911 = (((V5_59910 * V5_59910) / 2.0) / a2_59908); double B13_59912 = ((((k_59909 * V5_59910) * V5_59910) / a2_59908) - A3_59911); double back6_59913 = (D10_59907 - num(d_59905));
return add(({ Value t122482 = ({ const Value t122480 = self; ({ const Value t122481[] = {o_59904, dz_59906, Value(a2_59908)}; invoke(t122480, NM(1126), SITE(81947), t122481, uint32_t(3)); }); }); add(t122482, Value((less(d_59905, Value(A3_59911), 0) ? std::sqrt(((2.0 * num(d_59905)) / a2_59908)) : ((back6_59913 >= B13_59912) ? ((V5_59910 / a2_59908) + ((num(d_59905) - A3_59911) / V5_59910)) : (((V5_59910 / a2_59908) + (((D10_59907 - A3_59911) - B13_59912) / V5_59910)) + ((((V5_59910 - std::sqrt((((V5_59910 * V5_59910) * Jmax(0.0, back6_59913)) / Jmax(0.000001, B13_59912)))) * 2.0) * B13_59912) / (V5_59910 * V5_59910))))))); }), Value(0.04));
}
// function 31236
Value w9069(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_60072 = c.fn->held_()[0]; const Value e_60069 = c.fn->held_()[1]; const Value m3_60076 = c.fn->held_()[2]; const Value W9_60064 = c.fn->held_()[3]; const Value h4_60073 = c.fn->held_()[4]; const Value L5_60074 = c.fn->held_()[5]; const Value o_60061 = c.fn->held_()[6];   
return ({ const Value t122786 = ({ const Value t122782 = ({ const Value t122776 = self; ({ const Value t122777[] = {q2_60072, get(e_60069, NM(1200), SITE(82199)), ({ const Value t122778[] = {Value(1.85)}; call(m3_60076, undefined, t122778, uint32_t(1)); }), W9_60064, f9068(Value(1.85), L5_60074, o_60061, m3_60076, e_60069, W9_60064)}; invoke(t122776, NM(381), SITE(82200), t122777, uint32_t(5)); }); }); truthy(t122782) ? t122782 : ({ const Value t122779 = self; ({ const Value t122780[] = {q2_60072, get(e_60069, NM(1200), SITE(82201)), ({ const Value t122781[] = {Value(1.6)}; call(m3_60076, undefined, t122781, uint32_t(1)); }), W9_60064, f9068(h4_60073, L5_60074, o_60061, m3_60076, e_60069, W9_60064)}; invoke(t122779, NM(60), SITE(82202), t122780, uint32_t(5)); }); }); }); truthy(t122786) ? t122786 : ({ const Value t122783 = self; ({ const Value t122784[] = {q2_60072, get(e_60069, NM(1200), SITE(82203)), ({ const Value t122785[] = {h4_60073}; call(m3_60076, undefined, t122785, uint32_t(1)); }), W9_60064, f9068(h4_60073, L5_60074, o_60061, m3_60076, e_60069, W9_60064)}; invoke(t122783, NM(60), SITE(82204), t122784, uint32_t(5)); }); }); });
}
// soft 31824
Value w9111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60371 = c[0]; Value t123540 = c[1]; if (t123540.undef()) t123540 = Value(1.0); Value dir_60372 = t123540; Value t123541 = c[2]; if (t123541.undef()) t123541 = Value(0.0); Value v_60373 = t123541; 
return Value((!truthy(get(({ const Value t123542 = get(get(self, NM(571), SITE(82956)), NM(111), SITE(82957)); ({ const Value t123543[] = {s2_60371}; invoke(t123542, NM(54), SITE(82958), t123543, uint32_t(1)); }); }), NM(491), SITE(82959))) && less(({ const Value t123544 = get(self, NM(571), SITE(82960)); ({ const Value t123545[] = {made(SHAPE(1543), {s2_60371, dir_60372, v_60373})}; invoke(t123544, NM(430), SITE(82961), t123545, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// usual 32829
Value w9184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60780 = c[0]; 
Value R5_60781 = ({ Value t124928 = get(get(get(self, NM(4), SITE(84438)), NM(79), SITE(84439)), NM(435), SITE(84440)); element(t124928, get(p_60780, NM(404), SITE(84441))); }); Value v_60782 = (truthy(get(p_60780, NM(130), SITE(84451))) ? get(get(get(self, NM(571), SITE(84442)), NM(1072), SITE(84443)), NM(130), SITE(84444)) : (truthy(({ const Value t124931 = get(R5_60781, NM(521), SITE(84449)); !truthy(t124931) ? t124931 : Value(!equal(get(p_60780, NM(456), SITE(84450)), TX(210))); })) ? get(R5_60781, NM(521), SITE(84445)) : ({ const Value t124930 = ({ Value t124929 = get(get(self, NM(571), SITE(84446)), NM(1072), SITE(84447)); element(t124929, get(p_60780, NM(456), SITE(84448))); }); truthy(t124930) ? t124930 : Value(25.0); })));
return Value(({ double t124936 = (num(v_60782) * (truthy(get(p_60780, NM(506), SITE(84453))) ? Jmin(1.0, (((num(get(p_60780, NM(506), SITE(84452))) / 3.6) * 1.04) / num(v_60782))) : 1.0)); (t124936 * (1.0 - num(({ const Value t124935 = ({ Value t124933; t124933 = ({ const Value t124934 = get(get(self, NM(4), SITE(84454)), NM(454), SITE(84455)); if (t124934.none()) goto L124932; get(t124934, NM(521), SITE(84456)); }); L124932: t124933; }); truthy(t124935) ? t124935 : Value(0.0); })))); }));
}
// clap 34569
Value w9325(const Call& c) { Globals& G = *now_; (void)c;     Value t_61438 = c[0]; 
Value u_61439 = ({ const Value t127090[] = {({ const Value t127091[] = {Value((num(t_61438) * 8.0))}; call(G.sin2_1299, undefined, t127091, uint32_t(1)); })}; call(G.abs_1301, undefined, t127090, uint32_t(1)); });
return made(SHAPE(1568), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_61439))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_61439))))}), Value((0.04 * num(({ const Value t127092[] = {Value((num(t_61438) * 4.0))}; call(G.sin2_1299, undefined, t127092, uint32_t(1)); }))))});
}
// head 34594
Value w9341(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(682), {listed({Value(0.08), Value(0.36)}), G.E_1313, Value(0.0)});
}
// back 34674
Value w9393(const Call& c) { (void)c;     Value t_61513 = c[0]; 
return made(SHAPE(1608), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// grow3 38792
Value f9478(Value v2_61880, double r_61881, bool on13_61882) { 
return ({ const Value t127824 = v2_61880; ({ const Value t127825[] = {Value(function(w9479, "", 2, {Value(r_61881), v2_61880, Value(on13_61882)}, 2))}; invoke(t127824, NM(16), SITE(87326), t127825, uint32_t(1)); }); });
}
// up 38821
Value w9485(const Call& c) { Globals& G = *now_; (void)c;   const Value l_61922 = c.fn->held_()[0]; const Value A3_61920 = c.fn->held_()[1]; const Value r_61923 = c.fn->held_()[2]; const Value B13_61921 = c.fn->held_()[3];  Value X_61924 = c[0]; 
return ({ const Value t127883[] = {({ const Value t127884[] = {Value((({ double t127885 = (truthy(l_61922) ? (num(X_61924) - num(A3_61920)) : 99.0); Jmin(t127885, (truthy(r_61923) ? (num(B13_61921) - num(X_61924)) : 99.0)); }) / 9.0))}; call(G.clamp4_260, undefined, t127884, uint32_t(1)); })}; call(G.S2_262, undefined, t127883, uint32_t(1)); });
}
// width 39002
Value w9520(const Call& c) { Globals& G = *now_; (void)c;     Value o_62047 = c[0]; 
return ({ const Value t128196 = o_62047; Value t128195 = get(t128196, NM(3036), SITE(87567)); if (t128195.none()) { t128195 = ({ const Value t128198 = ({ Value t128197 = G.WIDTH_1470; element(t128197, get(o_62047, NM(164), SITE(87569))); }); truthy(t128198) ? t128198 : Value((less(get(o_62047, NM(59), SITE(87572)), Value(2.7), 0) ? 0.8 : (less(get(o_62047, NM(59), SITE(87571)), Value(5.4), 0) ? 1.8 : (less(get(o_62047, NM(59), SITE(87570)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t128196, NM(3036), t128195, SITE(87568)); } t128195; });
}
// cols 39815
Value w9588(const Call& c) { (void)c;     Value y02_62258 = c[0]; Value y12_62259 = c[1]; Value a2_62260 = c[2]; Value b_62261 = c[3]; Value d_62262 = c[4]; 
Value l_62263 = Value(array());
{ Value x_62264 = a2_62260;
for (; less(x_62264, b_62261, 2); (void)(x_62264 = add(x_62264, d_62262))) {
(void)({ const Value t128872 = l_62263; ({ const Value t128873[] = {listed({listed({x_62264, y02_62258}), listed({x_62264, y12_62259})})}; invoke(t128872, NM(2), SITE(88152), t128873, uint32_t(1)); }); });
} }
return l_62263;
}
// neon 40115
Value f9614(Value x_62456, Value l_62457, Value L5_62451, Value B13_62448) { 
if (less(get(L5_62451, NM(224), SITE(88439)), Value(0.05), 1)) {
(void)({ const Value t129523 = B13_62448; ({ const Value t129524[] = {l_62457, Value(Jmax(1.4, (0.1 * num(get(B13_62448, NM(265), SITE(88440)))))), get(L5_62451, NM(224), SITE(88441)), x_62456}; invoke(t129523, NM(276), SITE(88442), t129524, uint32_t(4)); }); });
}
return undefined;
}
// function 40582
Value w9636(const Call& c) { (void)c;   const Value w_62546 = c.fn->held_()[0]; const Value th2_62545 = c.fn->held_()[1]; const Value q2_62547 = c.fn->held_()[2];  Value K2_62548 = c[0]; Value i_62549 = c[1]; Value B13_62550 = c[2]; Value T6_62551 = c[3]; Value box11_62552 = c[4]; 
const Value t129711 = K2_62548; needObject(t129711); Value css12_62553 = get(t129711, NM(263), SITE(88532)); Value L5_62554 = get(t129711, NM(192), SITE(88533)); Value c2_62555 = get(t129711, NM(160), SITE(88534)); Value F7_62556 = ({ const Value t129712[] = {Value(22.0)}; call(box11_62552, undefined, t129712, uint32_t(1)); }); double y_62557 = 4.75;
(void)({ const Value t129713 = c2_62555; invoke(t129713, NM(180), SITE(88535), nullptr, uint32_t(0)); });
(void)({ const Value t129714 = c2_62555; ({ const Value t129715[] = {({ const Value t129716 = B13_62550; ({ const Value t129717[] = {Value((-num(w_62546)))}; invoke(t129716, NM(114), SITE(88536), t129717, uint32_t(1)); }); }), ({ const Value t129718 = B13_62550; ({ const Value t129719[] = {Value(y_62557)}; invoke(t129718, NM(271), SITE(88537), t129719, uint32_t(1)); }); })}; invoke(t129714, NM(187), SITE(88538), t129715, uint32_t(2)); }); });
(void)({ const Value t129720 = c2_62555; ({ const Value t129721[] = {({ const Value t129722 = B13_62550; ({ const Value t129723[] = {w_62546}; invoke(t129722, NM(114), SITE(88539), t129723, uint32_t(1)); }); }), ({ const Value t129724 = B13_62550; ({ const Value t129725[] = {Value(y_62557)}; invoke(t129724, NM(271), SITE(88540), t129725, uint32_t(1)); }); })}; invoke(t129720, NM(186), SITE(88541), t129721, uint32_t(2)); }); });
(void)({ const Value t129726 = c2_62555; ({ const Value t129727[] = {({ const Value t129728 = F7_62556; ({ const Value t129729[] = {w_62546}; invoke(t129728, NM(114), SITE(88542), t129729, uint32_t(1)); }); }), ({ const Value t129730 = F7_62556; ({ const Value t129731[] = {Value(y_62557)}; invoke(t129730, NM(271), SITE(88543), t129731, uint32_t(1)); }); })}; invoke(t129726, NM(186), SITE(88544), t129727, uint32_t(2)); }); });
(void)({ const Value t129732 = c2_62555; ({ const Value t129733[] = {({ const Value t129734 = F7_62556; ({ const Value t129735[] = {Value((-num(w_62546)))}; invoke(t129734, NM(114), SITE(88545), t129735, uint32_t(1)); }); }), ({ const Value t129736 = F7_62556; ({ const Value t129737[] = {Value(y_62557)}; invoke(t129736, NM(271), SITE(88546), t129737, uint32_t(1)); }); })}; invoke(t129732, NM(186), SITE(88547), t129733, uint32_t(2)); }); });
(void)({ const Value t129738 = c2_62555; invoke(t129738, NM(185), SITE(88548), nullptr, uint32_t(0)); });
(void)({ const Value t129744 = ({ const Value t129739[] = {({ const Value t129740 = K2_62548; ({ const Value t129741[] = {({ const Value t129742 = T6_62551; ({ const Value t129743[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t129742, NM(832), SITE(88549), t129743, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L5_62554, NM(224), SITE(88550)))))}; invoke(t129740, NM(264), SITE(88551), t129741, uint32_t(3)); }); })}; call(css12_62553, undefined, t129739, uint32_t(1)); }); set(c2_62555, NM(27), t129744, SITE(88552)); t129744; });
(void)({ const Value t129745 = c2_62555; invoke(t129745, NM(182), SITE(88553), nullptr, uint32_t(0)); });
(void)({ const Value t129746 = B13_62550; ({ const Value t129747[] = {Value((-num(w_62546))), Value(y_62557), Value((2.0 * num(w_62546))), th2_62545, ({ const Value t129748 = T6_62551; ({ const Value t129749[] = {q2_62547}; invoke(t129748, NM(832), SITE(88554), t129749, uint32_t(1)); }); })}; invoke(t129746, NM(245), SITE(88555), t129747, uint32_t(5)); }); });
(void)({ const Value t129750 = B13_62550; ({ const Value t129751[] = {Value((-num(w_62546))), Value((y_62557 + (num(th2_62545) * 0.32))), Value((2.0 * num(w_62546))), Value((num(th2_62545) * 0.36)), ({ const Value t129752[] = {({ const Value t129753 = T6_62551; ({ const Value t129754[] = {get(T6_62551, NM(1040), SITE(88556))}; invoke(t129753, NM(832), SITE(88557), t129754, uint32_t(1)); }); })}; call(css12_62553, undefined, t129752, uint32_t(1)); }), Value(false)}; invoke(t129750, NM(245), SITE(88558), t129751, uint32_t(6)); }); });
if (less(get(L5_62554, NM(224), SITE(88559)), Value(0.01), 1)) {
{
(void)({ const Value t129758 = ({ const Value t129755[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t129756 = L5_62554; ({ const Value t129757[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t129756, NM(132), SITE(88560), t129757, uint32_t(4)); }); }))))}; call(css12_62553, undefined, t129755, uint32_t(2)); }); set(c2_62555, NM(27), t129758, SITE(88561)); t129758; });
(void)({ const Value t129759 = c2_62555; ({ const Value t129760[] = {({ const Value t129761 = B13_62550; ({ const Value t129762[] = {Value((-num(w_62546)))}; invoke(t129761, NM(114), SITE(88562), t129762, uint32_t(1)); }); }), Value((num(({ const Value t129763 = B13_62550; ({ const Value t129764[] = {Value(y_62557)}; invoke(t129763, NM(271), SITE(88563), t129764, uint32_t(1)); }); })) - 1.0)), Value(({ double t129765 = (2.0 * num(w_62546)); (t129765 * num(get(B13_62550, NM(265), SITE(88564)))); })), Value(1.4)}; invoke(t129759, NM(46), SITE(88565), t129760, uint32_t(4)); }); });
}
}
return undefined;
}
// pieces 41073
Value w9692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_62807 = c[0]; Value i_62808 = c[1]; 
return ({ const Value t130709 = get(self, NM(204), SITE(89490)); ({ const Value t130710[] = {Value(function(w9693, "", 1, {i_62808, K2_62807}, 2))}; invoke(t130709, NM(16), SITE(89491), t130710, uint32_t(1)); }); });
}
// function 46603
static Sleeper g9862(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63291 = c[0]; 
Value a2_63292 = ({ const Value t133562 = S37_63291; ({ const Value t133563[] = {TX(1035), ({ const Value t133564 = S37_63291; ({ const Value t133565[] = {TX(13), TX(9)}; invoke(t133564, NM(1090), SITE(91541), t133565, uint32_t(2)); }); })}; invoke(t133562, NM(1091), SITE(91542), t133563, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t133566 = a2_63292; ({ const Value t133567[] = {Value((num(get(get(S37_63291, NM(1098), SITE(91543)), NM(1034), SITE(91544))) - 1.4)), get(G.Z_1607, NM(367), SITE(91545)), made(SHAPE(269), {Value(true)})}; invoke(t133566, NM(1089), SITE(91546), t133567, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t133568 = a2_63292; ({ const Value t133569[] = {TX(1058), ({ const Value t133570 = S37_63291; ({ const Value t133571[] = {Value(2.0), Value(5.0)}; invoke(t133570, NM(146), SITE(91547), t133571, uint32_t(2)); }); })}; invoke(t133568, NM(1093), SITE(91548), t133569, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133572 = a2_63292; ({ const Value t133573[] = {({ const Value t133574 = S37_63291; ({ const Value t133575[] = {Value(18.0), Value(40.0)}; invoke(t133574, NM(146), SITE(91549), t133575, uint32_t(2)); }); }), made(SHAPE(1639), {Value(true), Value(true)})}; invoke(t133572, NM(388), SITE(91550), t133573, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133576 = a2_63292; ({ const Value t133577[] = {TX(1082), Value(3.0)}; invoke(t133576, NM(1093), SITE(91551), t133577, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133578 = a2_63292; ({ const Value t133579[] = {TX(69), Value(1.0)}; invoke(t133578, NM(1093), SITE(91552), t133579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133580 = a2_63292; ({ const Value t133581[] = {Value(0.0), made(SHAPE(258), {Value(1.0)})}; invoke(t133580, NM(590), SITE(91553), t133581, uint32_t(2)); }); })});
co_return undefined;
}
Value w9862(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9862(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx4 47304
Value w9873(const Call& c) { (void)c;     Value s2_63335 = c[0]; 
return ({ const Value t133656 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t133657[] = {Value(function(w9874, "", 1, {s2_63335}, 2))}; invoke(t133656, NM(16), SITE(91614), t133657, uint32_t(1)); }); });
}
// function 47304
Value w9874(const Call& c) { (void)c;   const Value s2_63335 = c.fn->held_()[0];  Value i_63336 = c[0]; 
return ({ const Value t133658[] = {({ const Value t133659 = s2_63335; ({ const Value t133660[] = {i_63336, add(i_63336, Value(2.0))}; invoke(t133659, NM(232), SITE(91616), t133660, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(91615)), undefined, t133658, uint32_t(2)); });
}
// q2 47622
Value w9903(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_63461 = c[0]; 
return element(l_63461, double(i32(({ Value t134143 = ({ const Value t134142 = self; invoke(t134142, NM(158), SITE(92023), nullptr, uint32_t(0)); }); (num(t134143) * num(lengthOf(l_63461, SITE(92024)))); })) | i32(0.0)));
}
// function 47919
Value w9947(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_63577 = c.fn->held_()[0];  Value a2_63581 = c[0]; Value z_63582 = c[1]; Value dt_63583 = c[2]; Value now4_63584 = c[3]; Value t134514 = c[4]; if (t134514.undef()) t134514 = z_63582; Value car3_63585 = t134514; 
if (truthy(({ const Value t134515 = get(a2_63581, NM(1125), SITE(92350)); !truthy(t134515) ? t134515 : Value(!truthy(get(a2_63581, NM(508), SITE(92351)))); }))) {
(void)({ const Value t134516 = guests2_63577; ({ const Value t134517[] = {get(a2_63581, NM(1125), SITE(92352)), z_63582, dt_63583, now4_63584, car3_63585}; invoke(t134516, NM(2417), SITE(92353), t134517, uint32_t(5)); }); });
}
double sg_63586 = ({ const double t134519 = Jsign((less(({ const Value t134518[] = {Value((num(car3_63585) - num(z_63582)))}; call(G.abs7_1646, undefined, t134518, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_63581, NM(139), SITE(92354))) - num(car3_63585)) : (num(get(a2_63581, NM(139), SITE(92355))) - num(z_63582)))); truthy(t134519) ? t134519 : 1.0; }); Value to2_63587 = ({ Value t134520 = get(a2_63581, NM(139), SITE(92356)); add(t134520, Value(((sg_63586 * 0.8) * num(dt_63583)))); });
if (truthy(({ const bool t134524 = (less(to2_63587, Value(24.6), 1) || less(to2_63587, Value(7.6), 0)); t134524 ? Value(t134524) : ({ const bool t134523 = !truthy(now4_63584); !t134523 ? Value(t134523) : ({ const Value t134521 = self; ({ const Value t134522[] = {get(a2_63581, NM(7), SITE(92357)), to2_63587}; invoke(t134521, NM(1150), SITE(92358), t134522, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t134525 = to2_63587; set(a2_63581, NM(139), t134525, SITE(92359)); t134525; });
(void)({ const double t134526 = 0.7; set(a2_63581, NM(2877), Value(t134526), SITE(92360)); t134526; });
(void)({ Value t134528; t134528 = ({ const Value t134529 = a2_63581; const Value t134530 = get(t134529, NM(1833), SITE(92361)); if (t134530.none()) goto L134527; ({ const Value t134531[] = {Value((0.8 * num(dt_63583))), Value(0.8)}; call(t134530, t134529, t134531, uint32_t(2)); }); }); L134527: t134528; });
return undefined;
}
// at18 48318
Value f10017(Value q2_63838, Box* x_63808, Value x12_63798, Box* z_63809, Value z1_63799) { Globals& G = *now_; 
return ({ Value t135251 = x_63808->v; add(t135251, Value(({ double t135250 = (num(x12_63798) - num(x_63808->v)); (t135250 * num(({ const Value t135247[] = {Value(({ double t135249 = (num(q2_63838) - num(z_63809->v)); (t135249 / ({ const double t135248 = (num(z1_63799) - num(z_63809->v)); truthy(t135248) ? t135248 : 0.000001; })); }))}; call(G.clamp7_1650, undefined, t135247, uint32_t(1)); }))); }))); });
}
// function 48945
Value w10117(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st6_64450 = c.fn->held_()[0];  const Value t136290 = listOf(c[0]); Value k2_64466 = element(t136290, 0.0); 
Value K3_64467 = element(G.KIND8_1672, k2_64466);
return Value((((!truthy(({ const Value t136291 = get(self, NM(1250), SITE(93734)); ({ const Value t136292[] = {k2_64466}; invoke(t136291, NM(306), SITE(93735), t136292, uint32_t(1)); }); })) && (truthy(get(K3_64467, NM(1158), SITE(93740))) ? (({ Value t136293 = get(st6_64450, NM(224), SITE(93736)); less(t136293, Value((equal(k2_64466, TX(7279)) ? 1.1 : 0.35)), 0); }) && less(get(st6_64450, NM(134), SITE(93737)), Value(0.1), 0)) : (less(get(st6_64450, NM(224), SITE(93738)), Value(0.5), 0) && less(get(st6_64450, NM(134), SITE(93739)), Value(0.3), 0)))) && ((!equal(k2_64466, TX(1970)) || less(get(st6_64450, NM(309), SITE(93741)), Value(0.25), 1)) || (less(get(st6_64450, NM(1471), SITE(93742)), Value(0.3), 0) && less(get(st6_64450, NM(1471), SITE(93743)), Value(0.05), 1)))) && ((!equal(k2_64466, TX(6797)) && !equal(k2_64466, TX(7280))) || less(get(st6_64450, NM(1471), SITE(93744)), Value(0.55), 1))));
}
// make 50725
Value w10285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_64862 = c[0]; 
Value out10_64863 = Value(array()); Value w_64864 = get(self, NM(4), SITE(94589)); Value K2_64865 = get(self, NM(1157), SITE(94590)); double S03_64866 = (num(j_64862) * G.CELL7_1708); Value N9_64867 = ({ const Value t137345 = self; ({ const Value t137346[] = {Value((S03_64866 + 1.0))}; invoke(t137345, NM(1473), SITE(94591), t137346, uint32_t(1)); }); }); bool stony_64868 = equal(get(self, NM(50), SITE(94592)), TX(64)); double busy3_64869 = ({ double t137352 = (0.35 + (1.3 * Jpow(num(({ const Value t137347 = self; ({ const Value t137348[] = {Value(50.0), ({ const Value t137349[] = {Value((num(j_64862) / 5.0))}; call(G.floor4_1713, undefined, t137349, uint32_t(1)); })}; invoke(t137347, NM(203), SITE(94593), t137348, uint32_t(2)); }); })), 1.4))); (t137352 + (0.3 * num(({ const Value t137350 = self; ({ const Value t137351[] = {Value(51.0), j_64862}; invoke(t137350, NM(203), SITE(94594), t137351, uint32_t(2)); }); })))); }); Value region2_64870 = ({ const Value t137353 = w_64864; ({ const Value t137354[] = {Value((S03_64866 + 25.0))}; invoke(t137353, NM(450), SITE(94595), t137354, uint32_t(1)); }); }); Value town2_64871 = ({ const Value t137355 = get(region2_64870, NM(130), SITE(94596)); !truthy(t137355) ? t137355 : Value(!truthy(get(region2_64870, NM(1048), SITE(94597)))); });
Value area5_64872 = Value(function(w10286, "area5", 2, {out10_64863}, 2)); Value line10_64873 = Value(function(w10287, "line10", 3, {out10_64863}, 2));
Value free4_64874 = Value(function(w10288, "free4", 2, {self}, 2)); Value near14_64875 = Value(function(w10289, "near14", 1, {w_64864}, 2)); Value far8_64876 = Value(function(w10290, "far8", 1, {w_64864}, 2));
Value throwN_64878 = Value(function(w10293, "throwN", 3, {Value(busy3_64869), j_64862, self}, 2));
Value someLane_64880 = Value(function(w10296, "someLane", 2, {w_64864}, 2));
{ double X_64931 = S03_64866;
for (; ({ double t137358 = X_64931; (t137358 < (S03_64866 + G.CELL7_1708)); }); (void)(X_64931 = ({ double t137356 = X_64931; (t137356 + G.STEP5_1709); }))) {
{
Value p_64932 = ({ const Value t137359 = self; ({ const Value t137360[] = {Value((X_64931 - 1.0))}; invoke(t137359, NM(122), SITE(94598), t137360, uint32_t(1)); }); }); Value q2_64933 = ({ const Value t137361 = self; ({ const Value t137362[] = {Value((X_64931 + 1.0))}; invoke(t137361, NM(122), SITE(94599), t137362, uint32_t(1)); }); });
if (((((({ Value t137363 = get(p_64932, NM(214), SITE(94600)); !equal(t137363, get(q2_64933, NM(214), SITE(94601))); }) && !equal(get(p_64932, NM(57), SITE(94602)), TX(29))) && !equal(get(q2_64933, NM(57), SITE(94603)), TX(29))) && !equal(get(p_64932, NM(57), SITE(94604)), TX(231))) && !equal(get(q2_64933, NM(57), SITE(94605)), TX(231)))) {
{
Value Q6_64934 = ({ const Value t137364 = w_64864; ({ const Value t137365[] = {Value(X_64931)}; invoke(t137364, NM(147), SITE(94606), t137365, uint32_t(1)); }); }); bool div_64935 = less(get(Q6_64934, NM(544), SITE(94607)), Value(0.5), 1);
(void)({ Value t137367 = listed({listed({Value(X_64931), Value(f10289(Value(X_64931), w_64864))}), listed({Value(X_64931), Value((div_64935 ? (({ double t137366 = G.LANE_268; (t137366 * (num(get(Q6_64934, NM(146), SITE(94608))) - 0.5)); }) + 0.2) : f10290(Value(X_64931), w_64864)))})}); f10287(t137367, Value(0.055), Value(0.5), made(SHAPE(1697), {Value(1.0), Value(1.0)}), out10_64863); });
}
}
if (less(get(({ const Value t137368 = w_64864; ({ const Value t137369[] = {Value(X_64931)}; invoke(t137368, NM(147), SITE(94609), t137369, uint32_t(1)); }); }), NM(544), SITE(94610)), Value(0.5), 1)) {
{
Value c2_64936 = ({ const Value t137370 = self; ({ const Value t137371[] = {Value((X_64931 - 1.0)), Value((-1.0))}; invoke(t137370, NM(122), SITE(94611), t137371, uint32_t(2)); }); }); Value d_64937 = ({ const Value t137372 = self; ({ const Value t137373[] = {Value((X_64931 + 1.0)), Value((-1.0))}; invoke(t137372, NM(122), SITE(94612), t137373, uint32_t(2)); }); });
if (((({ Value t137374 = get(c2_64936, NM(214), SITE(94613)); !equal(t137374, get(d_64937, NM(214), SITE(94614))); }) && !equal(get(c2_64936, NM(57), SITE(94615)), TX(29))) && !equal(get(d_64937, NM(57), SITE(94616)), TX(29)))) {
(void)({ Value t137379 = listed({listed({Value(X_64931), Value((({ Value t137378 = ({ const Value t137375[] = {({ const Value t137376 = w_64864; ({ const Value t137377[] = {Value(X_64931)}; invoke(t137376, NM(147), SITE(94617), t137377, uint32_t(1)); }); })}; call(G.base_275, undefined, t137375, uint32_t(1)); }); (num(t137378) - G.OURS_269); }) - 2.2))}), listed({Value(X_64931), Value(f10290(Value(X_64931), w_64864))})}); f10287(t137379, Value(0.055), Value(0.5), made(SHAPE(1698), {Value(1.0)}), out10_64863); });
}
}
}
}
} }
for (Walk t137380(get(N9_64867, NM(1776), SITE(94618))); t137380.next();) { Value b_64938 = t137380.now();
for (Walk t137381(listed({listed({Value(({ double t137386 = ({ Value t137385 = ({ const Value t137383[] = {Value(({ double t137384 = (num(get(b_64938, NM(78), SITE(94619))) - 5.0); (t137384 / G.STEP5_1709); }))}; call(G.floor4_1713, undefined, t137383, uint32_t(1)); }); (num(t137385) * G.STEP5_1709); }); (t137386 + G.STEP5_1709); })), Value(1.0)}), listed({Value(({ double t137388 = std::ceil(({ double t137387 = (num(get(b_64938, NM(76), SITE(94620))) - 5.0); (t137387 / G.STEP5_1709); })); (t137388 * G.STEP5_1709); })), Value((-1.0))})})); t137381.next();) { const Value t137382 = listOf(t137381.now()); Value X_64939 = element(t137382, 0.0); Value d_64940 = element(t137382, 1.0);
if ((less(X_64939, Value(S03_64866), 3) && less(X_64939, Value((S03_64866 + G.CELL7_1708)), 0))) {
{
(void)({ Value t137389 = listed({listed({X_64939, Value(f10289(X_64939, w_64864))}), listed({X_64939, Value(f10290(X_64939, w_64864))})}); f10287(t137389, Value(0.16), Value(0.42), made(SHAPE(1697), {Value(1.0), Value(1.0)}), out10_64863); });
(void)({ Value t137390 = listed({listed({add(X_64939, Value((0.22 * num(d_64940)))), Value(f10289(X_64939, w_64864))}), listed({add(X_64939, Value((0.22 * num(d_64940)))), Value(f10290(X_64939, w_64864))})}); f10287(t137390, Value(0.05), Value(1.35), made(SHAPE(1698), {Value(1.0)}), out10_64863); });
}
}
}
}
Value pit3_64881 = Value(function(w10297, "pit3", 4, {j_64862, out10_64863, area5_64872, self}, 2));

Value k0_64884 = ({ const Value t137391 = self; ({ const Value t137392[] = {Value((S03_64866 + 25.0))}; invoke(t137391, NM(122), SITE(94621), t137392, uint32_t(1)); }); });
if (equal(get(k0_64884, NM(57), SITE(94622)), TX(231))) {
return out10_64863;
}
if (equal(get(k0_64884, NM(57), SITE(94623)), TX(29))) {
{
(void)({ const Value t137393 = self; ({ const Value t137394[] = {j_64862, Value(S03_64866), k0_64884, throwN_64878, area5_64872, line10_64873, near14_64875, far8_64876}; invoke(t137393, NM(1355), SITE(94624), t137394, uint32_t(8)); }); });
return out10_64863;
}
}
bool slabs2_64885 = (equal(get(k0_64884, NM(57), SITE(94625)), TX(33)) || equal(get(k0_64884, NM(57), SITE(94626)), TX(1860))); Value rate_64886 = get(k0_64884, NM(1696), SITE(94627)); bool fresh5_64887 = equal(get(k0_64884, NM(57), SITE(94628)), TX(5198)); bool plain11_64888 = (!equal(get(k0_64884, NM(57), SITE(94629)), TX(2252)) && !equal(get(k0_64884, NM(57), SITE(94630)), TX(1708))); Value D10_64889 = get(K2_64865, NM(224), SITE(94631)); Value tar5_64890 = (slabs2_64885 ? Value(0.66) : D10_64889);
Value on13_64892 = Value(function(w10303, "on13", 2, {free4_64874, N9_64867}, 2));
if (stony_64868) {
return ({ ({ const Value t137395 = self; ({ const Value t137396[] = {j_64862, Value(S03_64866), k0_64884, throwN_64878, area5_64872, line10_64873, near14_64875, far8_64876, on13_64892}; invoke(t137395, NM(351), SITE(94632), t137396, uint32_t(9)); }); }); (out10_64863); });
}
if (slabs2_64885) {
{
(void)({ const Value t137397[] = {Value((2.2 * num(rate_64886))), Value(0.0), Value(function(w10304, "", 1, {Value(S03_64866), someLane_64880, on13_64892, k0_64884, area5_64872, w_64864, free4_64874, N9_64867, out10_64863, self}, 2))}; call(throwN_64878, undefined, t137397, uint32_t(3)); });
(void)({ const Value t137398[] = {Value((1.6 * num(rate_64886))), Value(1.0), Value(function(w10305, "", 1, {Value(S03_64866), someLane_64880, on13_64892, area5_64872, w_64864, free4_64874, N9_64867, out10_64863}, 2))}; call(throwN_64878, undefined, t137398, uint32_t(3)); });
}
} else {
{
(void)({ const Value t137399[] = {Value(({ double t137400 = (num(get(K2_64865, NM(128), SITE(94633))) * num(rate_64886)); (t137400 * (truthy(town2_64871) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w10306, "", 1, {Value(S03_64866), someLane_64880, on13_64892, area5_64872, w_64864, free4_64874, N9_64867, Value(fresh5_64887), D10_64889, out10_64863, self}, 2))}; call(throwN_64878, undefined, t137399, uint32_t(3)); });
(void)({ const Value t137401[] = {Value((plain11_64888 ? ({ double t137404 = ({ Value t137403 = get(K2_64865, NM(3075), SITE(94634)); (num(t137403) * num(({ const Value t137402[] = {rate_64886, Value(0.2)}; call(G.max9_1716, undefined, t137402, uint32_t(2)); }))); }); (t137404 * (truthy(town2_64871) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w10307, "", 1, {Value(S03_64866), on13_64892, w_64864, near14_64875, far8_64876, area5_64872, free4_64874, N9_64867, Value(fresh5_64887), D10_64889, out10_64863}, 2))}; call(throwN_64878, undefined, t137401, uint32_t(3)); });
(void)({ const Value t137405[] = {Value((plain11_64888 ? ({ double t137408 = ({ Value t137407 = get(K2_64865, NM(96), SITE(94635)); (num(t137407) * num(({ const Value t137406[] = {rate_64886, Value(0.3)}; call(G.max9_1716, undefined, t137406, uint32_t(2)); }))); }); (t137408 * (truthy(town2_64871) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w10308, "", 1, {Value(S03_64866), someLane_64880, on13_64892, area5_64872, w_64864, Value(fresh5_64887), D10_64889, free4_64874, N9_64867, out10_64863, self}, 2))}; call(throwN_64878, undefined, t137405, uint32_t(3)); });
(void)({ const Value t137409[] = {Value((plain11_64888 ? (num(get(K2_64865, NM(3076), SITE(94636))) * num(rate_64886)) : 0.0)), Value(3.0), Value(function(w10309, "", 2, {Value(S03_64866), someLane_64880, on13_64892, pit3_64881, D10_64889, w_64864, free4_64874, N9_64867}, 2))}; call(throwN_64878, undefined, t137409, uint32_t(3)); });
double sick_64983 = (truthy(({ const Value t137413 = get(K2_64865, NM(680), SITE(94640)); !truthy(t137413) ? t137413 : Value(less(rate_64886, Value(0.7), 1)); })) ? ({ Value t137412 = get(K2_64865, NM(680), SITE(94637)); (num(t137412) * num((equal(get(self, NM(50), SITE(94639)), TX(79)) ? ({ const Value t137410 = w_64864; ({ const Value t137411[] = {Value((S03_64866 + 25.0)), Value(function(w10311, "", 1, {}, 2))}; invoke(t137410, NM(329), SITE(94638), t137411, uint32_t(2)); }); }) : Value(1.0)))); }) : 0.0);
(void)({ const Value t137414[] = {Value((plain11_64888 ? (sick_64983 * num(rate_64886)) : 0.0)), Value(4.0), Value(function(w10312, "", 1, {Value(S03_64866), far8_64876, near14_64875, someLane_64880, on13_64892, j_64862, pit3_64881, w_64864, free4_64874, N9_64867, self}, 2))}; call(throwN_64878, undefined, t137414, uint32_t(3)); });
double wide4_64984 = (equal(get(self, NM(50), SITE(94641)), TX(35)) ? 0.085 : 0.065);
(void)({ const Value t137415[] = {Value((plain11_64888 ? (num(get(K2_64865, NM(1925), SITE(94642))) * num(rate_64886)) : 0.0)), Value(5.0), Value(function(w10314, "", 1, {Value(S03_64866), on13_64892, w_64864, far8_64876, near14_64875, j_64862, line10_64873, Value(wide4_64984), free4_64874, N9_64867, out10_64863, self}, 2))}; call(throwN_64878, undefined, t137415, uint32_t(3)); });
(void)({ const Value t137416[] = {Value((plain11_64888 ? (num(get(K2_64865, NM(394), SITE(94643))) * num(rate_64886)) : 0.0)), Value(6.0), Value(function(w10315, "", 1, {Value(S03_64866), someLane_64880, on13_64892, j_64862, line10_64873, Value(wide4_64984), w_64864, free4_64874, N9_64867, out10_64863, self}, 2))}; call(throwN_64878, undefined, t137416, uint32_t(3)); });
bool rail4_64985 = less(get(({ const Value t137417 = w_64864; ({ const Value t137418[] = {Value((S03_64866 + 25.0))}; invoke(t137417, NM(147), SITE(94644), t137418, uint32_t(1)); }); }), NM(544), SITE(94645)), Value(0.3), 1);
(void)({ const Value t137419[] = {Value((((plain11_64888 && !truthy(town2_64871)) && !rail4_64985) ? (num(({ const Value t137420 = get(K2_64865, NM(208), SITE(94646)); truthy(t137420) ? t137420 : Value(0.0); })) * num(rate_64886)) : 0.0)), Value(7.0), Value(function(w10316, "", 1, {Value(S03_64866), on13_64892, free4_64874, N9_64867, near14_64875, far8_64876, pit3_64881, self}, 2))}; call(throwN_64878, undefined, t137419, uint32_t(3)); });
}
}
{
bool rail4_65056 = less(get(({ const Value t137421 = w_64864; ({ const Value t137422[] = {Value((S03_64866 + 25.0))}; invoke(t137421, NM(147), SITE(94647), t137422, uint32_t(1)); }); }), NM(544), SITE(94648)), Value(0.3), 1); double dry6_65057 = 1.0;
if (truthy(({ const Value t137424 = ({ const Value t137423 = get(K2_64865, NM(210), SITE(94649)); !truthy(t137423) ? t137423 : Value(plain11_64888); }); !truthy(t137424) ? t137424 : Value(!truthy(town2_64871)); }))) {
(void)({ const Value t137425[] = {Value((({ Value t137426 = get(K2_64865, NM(210), SITE(94650)); (num(t137426) * (0.4 + (num(rate_64886) * 0.5))); }) * (rail4_65056 ? 0.4 : 1.0))), Value(8.0), Value(function(w10317, "", 1, {Value(S03_64866), on13_64892, Value(dry6_65057), free4_64874, N9_64867, near14_64875, far8_64876, pit3_64881, self}, 2))}; call(throwN_64878, undefined, t137425, uint32_t(3)); });
}
}
if (less(({ const Value t137427 = get(K2_64865, NM(2381), SITE(94651)); truthy(t137427) ? t137427 : Value(0.0); }), Value(0.0), 1)) {
{
Value drip2_65062 = Value(function(w10318, "drip2", 4, {Value(S03_64866), pit3_64881, Value(slabs2_64885), self}, 2)); Value much2_65063 = ({ const Value t137428[] = {Value(1.0), Value((0.45 + (num(get(K2_64865, NM(2381), SITE(94652))) * 0.3)))}; call(G.min9_1715, undefined, t137428, uint32_t(2)); });
for (Walk t137429(get(N9_64867, NM(73), SITE(94653))); t137429.next();) { Value i_65071 = t137429.now();
for (Walk t137430(listed({Value(1.0), Value((-1.0))})); t137430.next();) { Value side8_65072 = t137430.now();
{
Value Q6_65073 = ({ const Value t137431 = w_64864; ({ const Value t137432[] = {get(i_65071, NM(78), SITE(94654))}; invoke(t137431, NM(147), SITE(94655), t137432, uint32_t(1)); }); });
{ double l_65074 = 0.0;
for (; ({ double t137435 = l_65074; less(Value(t137435), ({ const Value t137434[] = {Q6_65073, side8_65072}; call(G.lanesOf_280, undefined, t137434, uint32_t(2)); }), 0); }); (l_65074 = (l_65074 + 1.0))) {
{
Value o_65075 = ({ const Value t137436 = self; ({ const Value t137437[] = {get(i_65071, NM(78), SITE(94656)), side8_65072, Value(l_65074)}; invoke(t137436, NM(558), SITE(94657), t137437, uint32_t(3)); }); });
if (!equal(o_65075, null)) {
{ double e_65076 = 0.0;
for (; (e_65076 < 4.0); (e_65076 = (e_65076 + 1.0))) {
{ double p_65077 = 0.0;
for (; (p_65077 < 2.0); (p_65077 = (p_65077 + 1.0))) {
(void)({ const Value t137440[] = {Value(({ Value t137442 = get(i_65071, NM(78), SITE(94658)); (num(t137442) - (num(side8_65072) * ({ double t137441 = (10.4 + (6.6 * e_65076)); (t137441 + (1.5 * p_65077)); }))); })), o_65075, Value((num(much2_65063) * (1.0 - (0.2 * e_65076)))), Value(({ double t137445 = ({ double t137444 = ({ double t137443 = (l_65074 * 8.0); (t137443 + (e_65076 * 2.0)); }); (t137444 + p_65077); }); (t137445 + (less(side8_65072, Value(0.0), 1) ? 0.0 : 64.0)); }))}; call(drip2_65062, undefined, t137440, uint32_t(4)); });
} }
} }
}
}
} }
}
}
}
for (Walk t137446(get(N9_64867, NM(1112), SITE(94659))); t137446.next();) { Value i_65078 = t137446.now();
{ double e_65079 = 0.0;
for (; (e_65079 < 5.0); (e_65079 = (e_65079 + 1.0))) {
(void)({ const Value t137448[] = {Value(({ double t137450 = (({ Value t137449 = get(i_65078, NM(78), SITE(94660)); (num(t137449) - num(get(G.STOP_824, NM(131), SITE(94661)))); }) - 24.0); (t137450 + (6.0 * e_65079)); })), Value(0.0), Value((num(much2_65063) * 0.55)), Value((200.0 + e_65079))}; call(drip2_65062, undefined, t137448, uint32_t(4)); });
} }
}
}
}
for (Walk t137451(({ const Value t137452 = w_64864; ({ const Value t137453[] = {Value((S03_64866 - 90.0)), Value(((S03_64866 + G.CELL7_1708) + 90.0))}; invoke(t137452, NM(448), SITE(94662), t137453, uint32_t(2)); }); })); t137451.next();) { Value t_65080 = t137451.now();
if (equal(get(t_65080, NM(67), SITE(94663)), TX(29))) {
for (Walk t137454(listed({listed({get(t_65080, NM(127), SITE(94664)), Value(1.0)}), listed({get(t_65080, NM(126), SITE(94665)), Value((-1.0))})})); t137454.next();) { const Value t137455 = listOf(t137454.now()); Value X02_65081 = element(t137455, 0.0); Value d_65082 = element(t137455, 1.0);
for (Walk t137456(listed({Value((-G.TRACK_293)), Value(G.TRACK_293)})); t137456.next();) { Value u_65083 = t137456.now();
{ Box* e_65084 = box(Value(0.0)); double m3_65085 = 0.0;
for (bool t137457 = false;; t137457 = true) { if (t137457) { e_65084 = box(e_65084->v); (e_65084->v = Value((num(e_65084->v) + 1.0)));
 } if (!less(e_65084->v, Value(7.0), 0)) break;
{
Value h4_65086 = Value(function(w10320, "h4", 1, {X02_65081, Value(reinterpret_cast<uint64_t>(e_65084), 0), u_65083, d_65082, self}, 2)); double l_65087 = (6.0 + (4.0 * num(({ const Value t137458[] = {Value(0.0)}; call(h4_65086, undefined, t137458, uint32_t(1)); })))); Value X_65088 = add(X02_65081, Value((num(d_65082) * ((m3_65085 + (l_65087 / 2.0)) + 0.2)))); Value o_65089 = (less(d_65082, Value(0.0), 1) ? Value(0.0) : ({ const Value t137459 = self; ({ const Value t137460[] = {X_65088, Value((-1.0)), Value(0.0)}; invoke(t137459, NM(558), SITE(94666), t137460, uint32_t(3)); }); }));
(void)(m3_65085 = ({ double t137461 = m3_65085; (t137461 + (l_65087 * (0.8 + (0.14 * num(e_65084->v))))); }));
if ((((equal(o_65089, null) || less(X_65088, Value(S03_64866), 0)) || less(X_65088, Value((S03_64866 + G.CELL7_1708)), 3)) || equal(get(({ const Value t137462 = self; ({ const Value t137463[] = {X_65088}; invoke(t137462, NM(122), SITE(94667), t137463, uint32_t(1)); }); }), NM(57), SITE(94668)), TX(29)))) {
continue;
}
double r_65090 = (0.24 - (0.012 * num(e_65084->v))); double v_65091 = (less(({ const Value t137464[] = {Value(1.0)}; call(h4_65086, undefined, t137464, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t137465[] = {Value(3.0), X_65088, add(o_65089, u_65083), listed({Value(0.0), Value(0.0), Value(r_65090), Value((l_65087 * 0.3)), Value((0.05 * v_65091)), Value((l_65087 * 0.24)), Value((r_65090 * 0.8)), Value((l_65087 * 0.2)), Value(((-0.05) * v_65091)), Value(((-l_65087) * 0.22)), Value((r_65090 * 0.85)), Value((l_65087 * 0.22)), Value(0.03), Value(((l_65087 * 0.4) * v_65091)), Value((r_65090 * 0.5)), Value((l_65087 * 0.12))}), made(SHAPE(1699), {Value((0.95 * (1.0 - (num(e_65084->v) / 7.5))))})}; call(pit3_64881, undefined, t137465, uint32_t(5)); });
}
} }
}
}
}
}
(void)({ const Value t137466 = self; ({ const Value t137467[] = {j_64862, Value(S03_64866), K2_64865, throwN_64878, on13_64892, line10_64873, someLane_64880}; invoke(t137466, NM(3077), SITE(94669), t137467, uint32_t(7)); }); });
(void)({ const Value t137468 = self; ({ const Value t137469[] = {N9_64867, Value(S03_64866), line10_64873, area5_64872}; invoke(t137468, NM(989), SITE(94670), t137469, uint32_t(4)); }); });
return out10_64863;
}
// dab 50947
Value w10324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65129 = c[0]; Value o_65130 = c[1]; Value r_65131 = c[2]; Value long4_65132 = c[3]; Value id_65133 = c[4]; 
Value c2_65134 = Value(array()); Value p_65135 = Value(array()); double n3_65136 = 7.0;
{ double i_65137 = 0.0;
for (; (i_65137 < n3_65136); (i_65137 = (i_65137 + 1.0))) {
{
double a2_65138 = ((({ double t137830 = i_65137; (t137830 + (0.3 * num(({ const Value t137828 = self; ({ const Value t137829[] = {Value(204.0), id_65133, Value(i_65137)}; invoke(t137828, NM(203), SITE(94746), t137829, uint32_t(3)); }); })))); }) / n3_65136) * 6.283); double q2_65139 = (num(r_65131) * (0.74 + (0.42 * num(({ const Value t137831 = self; ({ const Value t137832[] = {Value(205.0), id_65133, Value(i_65137)}; invoke(t137831, NM(203), SITE(94747), t137832, uint32_t(3)); }); })))));
(void)({ const Value t137833 = c2_65134; ({ const Value t137834[] = {listed({add(X_65129, Value(((std::cos(a2_65138) * q2_65139) * num(long4_65132)))), add(o_65130, Value((num(({ const Value t137835[] = {Value(a2_65138)}; call(G.sin8_1718, undefined, t137835, uint32_t(1)); })) * q2_65139)))})}; invoke(t137833, NM(2), SITE(94748), t137834, uint32_t(1)); }); });
}
} }
{ Box* i_65140 = box(Value(0.0));
for (bool t137836 = false;; t137836 = true) { if (t137836) { i_65140 = box(i_65140->v); (i_65140->v = Value((num(i_65140->v) + 1.0)));
 } if (!less(i_65140->v, Value(n3_65136), 0)) break;
{
Value a2_65141 = element(c2_65134, i_65140->v); Value b_65142 = element(c2_65134, Jmod(num(add(i_65140->v, Value(1.0))), n3_65136));
for (Walk t137837(listed({Value(0.2), Value(0.5), Value(0.8)})); t137837.next();) { Value u_65143 = t137837.now();
(void)({ const Value t137838 = p_65135; ({ const Value t137839[] = {(equal(u_65143, Value(0.5)) ? ({ const Value t137840 = a2_65141; ({ const Value t137841[] = {Value(function(w10325, "", 2, {b_65142, c2_65134, Value(reinterpret_cast<uint64_t>(i_65140), 0), Value(n3_65136)}, 2))}; invoke(t137840, NM(16), SITE(94749), t137841, uint32_t(1)); }); }) : ({ const Value t137842 = a2_65141; ({ const Value t137843[] = {Value(function(w10326, "", 2, {b_65142, u_65143, c2_65134, Value(reinterpret_cast<uint64_t>(i_65140), 0), Value(n3_65136)}, 2))}; invoke(t137842, NM(16), SITE(94750), t137843, uint32_t(1)); }); }))}; invoke(t137838, NM(2), SITE(94751), t137839, uint32_t(1)); }); });
}
}
} }
return p_65135;
}
// function 52257
Value w10433(const Call& c) { (void)c;     const Value t139015 = listOf(c[0]); Value z_65954 = element(t139015, 0.0); Value gap3_65955 = element(t139015, 1.0); Value w_65956 = element(t139015, 2.0); 
return made(SHAPE(1723), {TX(7298), z_65954, gap3_65955, w_65956, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// under 53833
Value w10515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66406 = c[0]; Value t140643 = c[1]; if (t140643.undef()) t140643 = Value(0.0); Value side8_66407 = t140643; 
Value o_66408 = ({ const Value t140644 = get(self, NM(1250), SITE(96554)); truthy(t140644) ? t140644 : Value(object()); });
(void)({ const double t140646 = ({ const double t140645 = 0.0; set(self, NM(3132), Value(t140645), SITE(96555)); t140645; }); set(self, NM(2493), Value(t140646), SITE(96556)); t140646; });
if (truthy(get(o_66408, NM(491), SITE(96557)))) {
return Value(0.0);
}
double film2_66409 = ({ double t140648 = G.DEEP_1841; Jmin(t140648, num(({ const Value t140647 = get(o_66408, NM(1985), SITE(96558)); truthy(t140647) ? t140647 : Value(0.0); }))); });
double mm_66410 = film2_66409; double n3_66411 = 0.0; double deep4_66412 = 0.0;
for (Walk t140649(({ const Value t140650 = self; ({ const Value t140651[] = {Value(((num(s2_66406) - G.AXLE_1839) - 0.2)), add(add(s2_66406, Value(G.AXLE_1839)), Value(0.2))}; invoke(t140650, NM(1945), SITE(96559), t140651, uint32_t(2)); }); })); t140649.next();) { Value p_66413 = t140649.now();
for (Walk t140652(listed({Value((-G.AXLE_1839)), Value(G.AXLE_1839)})); t140652.next();) { Value y_66414 = t140652.now();
if (({ double t140654 = std::fabs(({ Value t140653 = add(s2_66406, y_66414); (num(t140653) - num(get(p_66413, NM(78), SITE(96560)))); })); less(Value(t140654), get(p_66413, NM(59), SITE(96561)), 0); })) {
{
for (Walk t140655(listed({Value((-G.WHEEL2_1838)), Value(G.WHEEL2_1838)})); t140655.next();) { Value e_66415 = t140655.now();
if (truthy(({ const bool t140660 = ({ double t140657 = std::fabs(({ Value t140656 = add(side8_66407, e_66415); (num(t140656) - num(get(p_66413, NM(7), SITE(96562)))); })); less(Value(t140657), add(get(p_66413, NM(4), SITE(96563)), Value(0.1)), 0); }); !t140660 ? Value(t140660) : ({ const Value t140658 = G.TREAD2_1840; ({ const Value t140659[] = {Value(function(w10516, "", 1, {p_66413, side8_66407, e_66415, s2_66406, y_66414}, 2))}; invoke(t140658, NM(56), SITE(96564), t140659, uint32_t(1)); }); }); }))) {
{
(n3_66411 = (n3_66411 + 1.0));
(void)(deep4_66412 = ({ double t140661 = deep4_66412; Jmax(t140661, num(get(p_66413, NM(159), SITE(96565)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t140663 = n3_66411; !truthy(t140663) ? Value(t140663) : Value(({ double t140662 = deep4_66412; (t140662 > mm_66410); })); }))) {
{
(void)(mm_66410 = deep4_66412);
(void)({ const double t140664 = (1.0 - (n3_66411 / 4.0)); set(self, NM(2493), Value(t140664), SITE(96566)); t140664; });
(void)({ const double t140665 = ((n3_66411 > 3.0) ? 0.0 : film2_66409); set(self, NM(3132), Value(t140665), SITE(96567)); t140665; });
}
}
for (Walk t140666(({ const Value t140667 = self; ({ const Value t140668[] = {Value((num(s2_66406) - 3.0)), add(s2_66406, Value(3.0))}; invoke(t140667, NM(1946), SITE(96568), t140668, uint32_t(2)); }); })); t140666.next();) { Value f3_66417 = t140666.now();
if (((less(s2_66406, get(f3_66417, NM(131), SITE(96569)), 1) && less(s2_66406, get(f3_66417, NM(543), SITE(96570)), 0)) && ({ double t140672 = (({ Value t140671 = get(f3_66417, NM(13), SITE(96571)); (num(t140671) - num(({ const Value t140669 = get(self, NM(150), SITE(96572)); ({ const Value t140670[] = {s2_66406}; invoke(t140669, NM(42), SITE(96573), t140670, uint32_t(1)); }); }))); }) * 1000.0); (t140672 > mm_66410); }))) {
{
(void)(mm_66410 = (({ Value t140675 = get(f3_66417, NM(13), SITE(96574)); (num(t140675) - num(({ const Value t140673 = get(self, NM(150), SITE(96575)); ({ const Value t140674[] = {s2_66406}; invoke(t140673, NM(42), SITE(96576), t140674, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t140677 = ({ const double t140676 = 0.0; set(self, NM(3132), Value(t140676), SITE(96577)); t140676; }); set(self, NM(2493), Value(t140677), SITE(96578)); t140677; });
}
}
}
return Value(mm_66410);
}
// washing 54209
Value w10550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66537 = c[0]; Value e_66538 = c[1]; Value c2_66539 = c[2]; Value P15_66540 = c[3]; Value t_66541 = c[4]; 
double f3_66542 = std::sin(num(({ double t141046 = (num(t_66541) * 9.0); add(Value(t141046), get(e_66538, NM(50), SITE(96901))); }))); double g_66543 = std::sin((num(t_66541) * 6.3));
(void)({ const Value t141047 = c2_66539; ({ const Value t141048[] = {Value(({ double t141049 = (0.5 * std::sin((num(t_66541) * 2.1))); (t141049 + ((num(t_66541) * num(get(e_66538, NM(720), SITE(96902)))) * 0.25)); }))}; invoke(t141047, NM(629), SITE(96903), t141048, uint32_t(1)); }); });
(void)({ const Value t141050 = self; ({ const Value t141051[] = {c2_66539, P15_66540, Value(double(i32((num(get(e_66538, NM(1159), SITE(96904))) * 5.0)) | i32(0.0))), Value(f3_66542), Value(g_66543)}; invoke(t141050, NM(3142), SITE(96905), t141051, uint32_t(5)); }); });
return undefined;
}
// pass 55003
Value w10612(const Call& c) { (void)c;     Value a2_66900 = c[0]; Value G21_66901 = c[1]; Value run9_66902 = c[2]; 
double p_66903 = (num(a2_66900) - (num(run9_66902) / num(G21_66901))); double j_66904 = std::floor(p_66903);
return listed({Value(((p_66903 - j_66904) * num(G21_66901))), Value(j_66904)});
}
// function 55348
Value w10647(const Call& c) { (void)c;   const Value R5_67074 = c.fn->held_()[0];  Value i_67132 = c[0]; 
return element(get(R5_67074, NM(1497), SITE(98284)), i_67132);
}
// ink 56021
Value w10685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67801 = c[0]; Value lw_67802 = c[1]; 
if (!truthy(s2_67801)) {
return undefined;
}
Value x_67803 = get(self, NM(7), SITE(99165));
(void)({ const Value t143827 = (equal(s2_67801, Value(1.0)) ? G.INK4_1883 : s2_67801); set(x_67803, NM(179), t143827, SITE(99166)); t143827; });
(void)({ const Value t143830 = ({ const Value t143828 = self; ({ const Value t143829[] = {lw_67802}; invoke(t143828, NM(4), SITE(99167), t143829, uint32_t(1)); }); }); set(x_67803, NM(183), t143830, SITE(99168)); t143830; });
(void)({ const Value t143831 = x_67803; invoke(t143831, NM(184), SITE(99169), nullptr, uint32_t(0)); });
return undefined;
}
// tube 56045
Value w10689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67819 = c[0]; Value s2_67820 = c[1]; Value w_67821 = c[2]; 
(void)({ const Value t143852 = self; ({ const Value t143853[] = {q2_67819, G.INK4_1883, add(w_67821, Value((1.6 / num(get(self, NM(164), SITE(99183))))))}; invoke(t143852, NM(204), SITE(99184), t143853, uint32_t(3)); }); });
(void)({ const Value t143854 = self; ({ const Value t143855[] = {q2_67819, s2_67820, w_67821}; invoke(t143854, NM(204), SITE(99185), t143855, uint32_t(3)); }); });
return undefined;
}
// hump 56965
Value w10797(const Call& c) { (void)c;     Value p_68184 = c[0]; Value G21_68185 = c[1]; Value t144879 = c[2]; if (t144879.undef()) t144879 = Value(0.0); Value pitch_68186 = t144879; Value t144880 = c[3]; if (t144880.undef()) t144880 = Value(0.0); Value j_68187 = t144880; Value t144881 = c[4]; if (t144881.undef()) t144881 = Value(object()); Value o_68188 = t144881; 
if (truthy(get(o_68188, NM(305), SITE(99755)))) {
return undefined;
}
const Value t144882 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_68189 = element(t144882, 0.0); Value hy2_68190 = element(t144882, 1.0); double a2_68191 = (((num(({ const Value t144883 = get(o_68188, NM(1359), SITE(99756)); truthy(t144883) ? t144883 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t144884 = p_68184; ({ const Value t144885[] = {Value(0.0), get(G21_68185, NM(158), SITE(99757)), Value(function(w10800, "", 1, {G21_68185, p_68184, hx7_68189, hy2_68190, Value(a2_68191)}, 2)), pitch_68186}; invoke(t144884, NM(419), SITE(99758), t144885, uint32_t(4)); }); });
return undefined;
}
// fill 59296
Value w10943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_68871 = c[0]; Value x_68872 = c[1]; Value y_68873 = c[2]; Value turn7_68874 = c[3]; Value paint4_68875 = c[4]; 
const Value t146252 = e_68871; needObject(t146252); Value X_68876 = get(t146252, NM(114), SITE(100667)); Value d_68877 = get(self, NM(248), SITE(100668));
(void)({ const Value t146253 = self; const Value t146255 = get(t146253, NM(12), SITE(100669)); const double t146256 = (num(t146255) - (({ Value t146257 = get(e_68871, NM(957), SITE(100670)); (num(t146257) * num(get(e_68871, NM(221), SITE(100671)))); }) + 40000.0)); set(t146253, NM(12), Value(t146256), SITE(100672)); t146256; });
({ const Value t146258 = self; const Value t146260 = get(t146258, NM(67), SITE(100673)); const double t146261 = (num(t146260) + 1.0); set(t146258, NM(67), Value(t146261), SITE(100674)); t146261; });
(void)({ const Value t146262 = get(self, NM(2654), SITE(100675)); set(e_68871, NM(2654), t146262, SITE(100676)); t146262; });
(void)({ const Value t146263 = get(self, NM(146), SITE(100677)); set(e_68871, NM(54), t146263, SITE(100678)); t146263; });
(void)({ const Value t146264 = X_68876; invoke(t146264, NM(35), SITE(100679), nullptr, uint32_t(0)); });
(void)({ const Value t146265 = X_68876; ({ const Value t146266[] = {d_68877, Value(0.0), Value(0.0), d_68877, Value(({ Value t146267 = get(e_68871, NM(1815), SITE(100680)); (num(t146267) - (num(x_68872) * num(d_68877))); })), Value(({ Value t146268 = get(e_68871, NM(1817), SITE(100681)); (num(t146268) - (num(y_68873) * num(d_68877))); }))}; invoke(t146265, NM(577), SITE(100682), t146266, uint32_t(6)); }); });
(void)({ const Value t146269 = TX(91); set(X_68876, NM(177), t146269, SITE(100683)); t146269; });
(void)({ const Value t146270 = TX(335); set(X_68876, NM(178), t146270, SITE(100684)); t146270; });
{ Finally fin_146271([&] {
(void)({ const Value t146272 = X_68876; invoke(t146272, NM(40), SITE(100685), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t146273 = f183(X_68876, Value(function(w10944, "", 0, {turn7_68874, X_68876, paint4_68875}, 2))); set(e_68871, NM(539), t146273, SITE(100686)); t146273; });
return Value(!truthy(get(e_68871, NM(539), SITE(100687))));
}
}
}
// function 60580
Value w11044(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_69524 = c.fn->held_()[0];  Value X_69567 = c[0]; Value i_69568 = c[1]; Value h4_69569 = c[2]; 
double rows5_69570 = (less(({ const Value t147582[] = {Value(9.0)}; call(h4_69569, undefined, t147582, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t147581[] = {Value(9.0)}; call(h4_69569, undefined, t147581, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_69571 = 0.0;
for (; (y_69571 < rows5_69570); (y_69571 = (y_69571 + 1.0))) {
{
double e_69572 = (truthy(double(i32(y_69571) & i32(1.0))) ? 0.5 : 0.0); Value c2_69573 = ({ const Value t147584[] = {get(G.C2_2107, NM(3181), SITE(101308)), Value((0.82 + (0.3 * num(({ const Value t147585[] = {Value(y_69571)}; call(h4_69569, undefined, t147585, uint32_t(1)); })))))}; call(G.dim_2106, undefined, t147584, uint32_t(2)); }); double k_69574 = (0.12 * (num(({ const Value t147586[] = {Value(y_69571), Value(1.0)}; call(h4_69569, undefined, t147586, uint32_t(2)); })) - 0.5));
(void)({ Value t147587 = add(X_69567, Value(e_69572)); Value t147588 = add(add(X_69567, Value(e_69572)), Value(1.05)); double t147589 = (y_69571 * 0.45); double t147590 = ((y_69571 * 0.45) + 0.43); f11040(t147587, t147588, (0.06 + k_69574), (0.54 + k_69574), t147589, t147590, c2_69573, Value((y_69571 == (rows5_69570 - 1.0))), K2_69524); });
for (Walk t147591(listed({Value(0.12), Value(0.3)})); t147591.next();) { Value q2_69575 = t147591.now();
(void)({ const Value t147592 = K2_69524; ({ const Value t147593[] = {add(X_69567, Value(e_69572)), add(add(X_69567, Value(e_69572)), Value(1.05)), add(Value((y_69571 * 0.45)), q2_69575), add(add(Value((y_69571 * 0.45)), q2_69575), Value(0.025)), Value((0.045 + k_69574)), ({ const Value t147594[] = {c2_69573, Value(0.66)}; call(G.dim_2106, undefined, t147594, uint32_t(2)); })}; invoke(t147592, NM(367), SITE(101309), t147593, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// cone2 62763
Value w11161(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70306 = c[0]; 
Value l_70307 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_70308 = 0.0;
for (; (i_70308 < 30.0); (i_70308 = (i_70308 + 1.0))) {
{
double y_70309 = (0.14 + ((0.82 * i_70308) / 30.0)); double d_70310 = (truthy(double(i32(i_70308) & i32(1.0))) ? 1.0 : (-1.0)); double w_70311 = ((((1.0 - y_70309) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t149734[] = {s2_70306, Value(i_70308)}; call(G.hash_264, undefined, t149734, uint32_t(2)); })))));
(void)({ const Value t149735 = l_70307; ({ const Value t149736[] = {listed({Value(0.0), Value(y_70309), Value(((d_70310 * w_70311) * 0.6)), Value((y_70309 - 0.012)), Value(1.0)}), listed({Value(((d_70310 * w_70311) * 0.6)), Value((y_70309 - 0.012)), Value((d_70310 * w_70311)), Value((y_70309 + 0.012)), Value(1.0)})}; invoke(t149735, NM(2), SITE(102486), t149736, uint32_t(2)); }); });
if ((y_70309 < 0.75)) {
(void)({ const Value t149737 = l_70307; ({ const Value t149738[] = {listed({Value(((d_70310 * w_70311) * 0.55)), Value((y_70309 - 0.01)), Value(((d_70310 * w_70311) * 0.62)), Value((y_70309 - 0.035)), Value(1.0)})}; invoke(t149737, NM(2), SITE(102487), t149738, uint32_t(1)); }); });
}
}
} }
return l_70307;
}
// kit2 67702
Value w11206(const Call& c) { (void)c;     Value K2_70541 = c[0]; Value T6_70542 = c[1]; Value o_70543 = c[2]; 
return ({ const Value t150164 = global(NM(51), SITE(102707)); ({ const Value t150165[] = {f139(K2_70541, T6_70542, o_70543), made(SHAPE(494), {K2_70541})}; invoke(t150164, NM(470), SITE(102708), t150165, uint32_t(2)); }); });
}
// jags 68892
Value w11321(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71275 = c[0]; Value k_71276 = c[1]; Value X_71277 = c[2]; Value z_71278 = c[3]; 
return Value(({ double t152259 = (Jmax(0.0, num(({ const Value t152257[] = {sd_71275, add(Value(1664.0), k_71276), Value((num(X_71277) / (num(z_71278) * 0.055)))}; call(G.noise_265, undefined, t152257, uint32_t(3)); }))) * 1.5); (t152259 + (0.5 * num(({ const Value t152258[] = {sd_71275, add(Value(1666.0), k_71276), Value((num(X_71277) / (num(z_71278) * 0.02)))}; call(G.noise_265, undefined, t152258, uint32_t(3)); })))); }));
}
// function 69516
Value w11395(const Call& c) { (void)c;     Value e_71562 = c[0]; 
return Value(less(get(e_71562, NM(358), SITE(104295)), Value(0.5), 1));
}
// watertrough 69732
Value w11420(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71689 = c[0]; Value q2_71690 = c[1]; Value T6_71691 = c[2]; 
Value P15_71692 = f139(K2_71689, T6_71691, undefined); double t_71693 = (num(get(K2_71689, NM(154), SITE(104437))) * 1.6);
Value l_71694 = Value(array());
{ double e_71695 = 0.0;
for (; (e_71695 < 8.0); (e_71695 = (e_71695 + 1.0))) {
(void)({ const Value t152976 = l_71694; ({ const Value t152977[] = {listed({listed({Value(((-10.0) + (e_71695 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_71695 * 2.8))), Value((1.5 - (e_71695 * 0.09)))})})}; invoke(t152976, NM(2), SITE(104438), t152977, uint32_t(1)); }); });
} }
(void)({ const Value t152978 = P15_71692; ({ const Value t152979[] = {l_71694, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t152978, NM(276), SITE(104439), t152979, uint32_t(3)); }); });
(void)({ const Value t152980 = P15_71692; ({ const Value t152981[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t152980, NM(275), SITE(104440), t152981, uint32_t(2)); }); });
if (less(get(get(K2_71689, NM(151), SITE(104441)), NM(135), SITE(104442)), Value(1.0), 1)) {
{
(void)({ const Value t152982 = P15_71692; ({ const Value t152983[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t152984 = K2_71689; ({ const Value t152985[] = {({ const Value t152986 = K2_71689; ({ const Value t152987[] = {get(get(K2_71689, NM(192), SITE(104443)), NM(303), SITE(104444)), G.WHITE2_465, Value(0.5)}; invoke(t152986, NM(264), SITE(104445), t152987, uint32_t(3)); }); }), Value(0.85)}; invoke(t152984, NM(263), SITE(104446), t152985, uint32_t(2)); }); }), Value(1.3)}; invoke(t152982, NM(276), SITE(104447), t152983, uint32_t(3)); }); });
(void)({ const Value t152988 = P15_71692; ({ const Value t152989[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t152990 = K2_71689; ({ const Value t152991[] = {({ const Value t152992 = K2_71689; ({ const Value t152993[] = {get(get(K2_71689, NM(192), SITE(104448)), NM(303), SITE(104449)), G.WHITE2_465, Value(0.5)}; invoke(t152992, NM(264), SITE(104450), t152993, uint32_t(3)); }); }), Value(0.85)}; invoke(t152990, NM(263), SITE(104451), t152991, uint32_t(2)); }); }), Value(1.4)}; invoke(t152988, NM(276), SITE(104452), t152989, uint32_t(3)); }); });
}
}
(void)({ const Value t152994 = P15_71692; ({ const Value t152995[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t152994, NM(262), SITE(104453), t152995, uint32_t(4)); }); });
(void)({ const Value t152996 = P15_71692; ({ const Value t152997[] = {({ const Value t152998 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t152999[] = {Value(function(w11421, "", 1, {Value(t_71693)}, 2))}; invoke(t152998, NM(16), SITE(104454), t152999, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t152996, NM(276), SITE(104455), t152997, uint32_t(3)); }); });
if (truthy(({ const Value t153000[] = {K2_71689}; call(G.out4_2323, undefined, t153000, uint32_t(1)); }))) {
(void)({ const Value t153001 = K2_71689; ({ const Value t153002[] = {({ Obj* t153003 = object(2); copyInto(t153003, q2_71690); t153003->put(NM(78), Value((num(get(q2_71690, NM(78), SITE(104456))) - 4.0))); Value{t153003}; }), Value(14.0), Value(1.1), ({ Obj* t153004 = object(2); copyInto(t153004, ({ const Value t153005 = K2_71689; ({ const Value t153006[] = {get(q2_71690, NM(141), SITE(104457))}; invoke(t153005, NM(379), SITE(104458), t153006, uint32_t(1)); }); })); t153004->put(NM(58), TX(81)); Value{t153004}; })}; invoke(t153001, NM(1585), SITE(104459), t153002, uint32_t(4)); }); });
}
return undefined;
}
// shape7 70026
Value w11456(const Call& c) { (void)c;     Value up6_71865 = c[0]; Value down5_71866 = c[1]; Value flat12_71867 = c[2]; Value tall2_71868 = c[3]; 
return Value(function(w11457, "", 5, {up6_71865, down5_71866, flat12_71867, tall2_71868}, 2));
}
// X 70461
Value f11491(Value a2_71974, Value x_71966, Value m3_71968, Value dir_71970) { 
return add(x_71966, Value(((num(a2_71974) * num(m3_71968)) * num(dir_71970))));
}
Value w11491(const Call& c) { (void)c; const Value x_71966 = c.fn->held_()[0]; const Value m3_71968 = c.fn->held_()[1]; const Value dir_71970 = c.fn->held_()[2]; return Value(f11491(c[0], x_71966, m3_71968, dir_71970)); }
// ranch 71356
Value w11555(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72347 = c[0]; Value i_72348 = c[1]; Value T6_72349 = c[2]; 
const Value t154560 = T6_72349; needObject(t154560); Value r_72350 = get(t154560, NM(158), SITE(105353)); Value P15_72351 = ({ const Value t154561[] = {K2_72347, get(T6_72349, NM(114), SITE(105354)), add(get(T6_72349, NM(8), SITE(105355)), Value(1.0)), get(T6_72349, NM(265), SITE(105356)), get(T6_72349, NM(49), SITE(105357))}; call(G.pen4_2359, undefined, t154561, uint32_t(5)); }); Value wood5_72352 = ({ const Value t154562 = T6_72349; ({ const Value t154563[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t154562, NM(270), SITE(105358), t154563, uint32_t(1)); }); }); Value roof6_72353 = ({ const Value t154564 = T6_72349; ({ const Value t154565[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t154564, NM(270), SITE(105359), t154565, uint32_t(1)); }); }); const Value t154566 = K2_72347; needObject(t154566); Value c2_72354 = get(t154566, NM(160), SITE(105360)); Value wind_72355 = ({ const Value t154567[] = {get(get(K2_72347, NM(151), SITE(105361)), NM(345), SITE(105362)), Value(1.0), Value(8.0)}; call(G.clamp4_260, undefined, t154567, uint32_t(3)); });
(void)({ const double t154568 = 0.9; set(c2_72354, NM(183), Value(t154568), SITE(105363)); t154568; });
(void)({ const Value t154569 = P15_72351; ({ const Value t154570[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t154571 = T6_72349; ({ const Value t154572[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t154571, NM(270), SITE(105364), t154572, uint32_t(1)); }); })}; invoke(t154569, NM(113), SITE(105365), t154570, uint32_t(5)); }); });
(void)({ const Value t154573 = P15_72351; ({ const Value t154574[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof6_72353}; invoke(t154573, NM(275), SITE(105366), t154574, uint32_t(2)); }); });
(void)({ const Value t154575 = P15_72351; ({ const Value t154576[] = {({ const Value t154577 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t154578[] = {Value(function(w11556, "", 1, {}, 2))}; invoke(t154577, NM(16), SITE(105367), t154578, uint32_t(1)); }); }), wood5_72352, Value(Jmax(1.0, (0.16 * num(get(T6_72349, NM(265), SITE(105368))))))}; invoke(t154575, NM(276), SITE(105369), t154576, uint32_t(3)); }); });
for (Walk t154579(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t154579.next();) { const Value t154580 = listOf(t154579.now()); Value a2_72358 = element(t154580, 0.0); Value b_72359 = element(t154580, 1.0);
(void)({ const Value t154581 = P15_72351; ({ const Value t154582[] = {a2_72358, Value(0.9), b_72359, Value(1.1), ({ const Value t154583[] = {K2_72347, ({ const Value t154584[] = {Value(double(i32(num(add(a2_72358, Value(40.0)))) | i32(0.0)))}; call(r_72350, undefined, t154584, uint32_t(1)); })}; call(G.pane2_2358, undefined, t154583, uint32_t(2)); })}; invoke(t154581, NM(113), SITE(105370), t154582, uint32_t(5)); }); });
}
(void)({ const Value t154585 = P15_72351; ({ const Value t154586[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t154587 = T6_72349; ({ const Value t154588[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t154587, NM(270), SITE(105371), t154588, uint32_t(1)); }); })}; invoke(t154585, NM(113), SITE(105372), t154586, uint32_t(5)); }); });
(void)({ const Value t154589 = P15_72351; ({ const Value t154590[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t154591 = T6_72349; ({ const Value t154592[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t154591, NM(270), SITE(105373), t154592, uint32_t(1)); }); })}; invoke(t154589, NM(113), SITE(105374), t154590, uint32_t(5)); }); });
(void)({ const Value t154593 = P15_72351; ({ const Value t154594[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t154595 = T6_72349; ({ const Value t154596[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t154595, NM(270), SITE(105375), t154596, uint32_t(1)); }); })}; invoke(t154593, NM(113), SITE(105376), t154594, uint32_t(5)); }); });
(void)({ const Value t154597 = P15_72351; ({ const Value t154598[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t154599 = T6_72349; ({ const Value t154600[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t154599, NM(270), SITE(105377), t154600, uint32_t(1)); }); })}; invoke(t154597, NM(275), SITE(105378), t154598, uint32_t(2)); }); });
(void)({ const Value t154601 = P15_72351; ({ const Value t154602[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t154603 = T6_72349; ({ const Value t154604[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t154603, NM(270), SITE(105379), t154604, uint32_t(1)); }); })}; invoke(t154601, NM(113), SITE(105380), t154602, uint32_t(5)); }); });
(void)({ const Value t154605 = P15_72351; ({ const Value t154606[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t154607 = T6_72349; ({ const Value t154608[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t154607, NM(270), SITE(105381), t154608, uint32_t(1)); }); }), Value(0.9)}; invoke(t154605, NM(276), SITE(105382), t154606, uint32_t(3)); }); });
Value f3_72356 = Value(array());
for (Walk t154609(listed({Value(0.6), Value(1.2)})); t154609.next();) { Value b_72360 = t154609.now();
(void)({ const Value t154610 = f3_72356; ({ const Value t154611[] = {listed({listed({Value(20.0), b_72360}), listed({Value(44.0), b_72360})})}; invoke(t154610, NM(2), SITE(105383), t154611, uint32_t(1)); }); });
}
{ double a2_72361 = 20.0;
for (; (a2_72361 <= 44.0); (void)(a2_72361 = (a2_72361 + 3.0))) {
(void)({ const Value t154613 = f3_72356; ({ const Value t154614[] = {listed({listed({Value(a2_72361), Value(0.0)}), listed({Value(a2_72361), Value(1.5)})})}; invoke(t154613, NM(2), SITE(105384), t154614, uint32_t(1)); }); });
} }
(void)({ const Value t154615 = P15_72351; ({ const Value t154616[] = {f3_72356, wood5_72352, Value(1.0)}; invoke(t154615, NM(276), SITE(105385), t154616, uint32_t(3)); }); });
(void)({ const Value t154617 = P15_72351; ({ const Value t154618[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t154617, NM(276), SITE(105386), t154618, uint32_t(1)); }); });
{ double e_72362 = 0.0;
for (; (e_72362 < 10.0); (e_72362 = (e_72362 + 1.0))) {
{
Value t_72363 = ({ Value t154623 = ({ const Value t154620 = K2_72347; ({ const Value t154621[] = {TX(7822), Value((num(wind_72355) * 0.34))}; invoke(t154620, NM(391), SITE(105387), t154621, uint32_t(2)); }); }); add(t154623, Value((({ double t154622 = e_72362; (t154622 * G.TAU36_2351); }) / 10.0))); });
(void)({ const Value t154624 = P15_72351; ({ const Value t154625[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_72363)) * 1.6))), Value((10.4 + (std::sin(num(t_72363)) * 1.7)))})})}), get(T6_72349, NM(49), SITE(105388)), Value(0.8)}; invoke(t154624, NM(276), SITE(105389), t154625, uint32_t(3)); }); });
}
} }
(void)({ const Value t154626 = P15_72351; ({ const Value t154627[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t154628 = T6_72349; ({ const Value t154629[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t154628, NM(270), SITE(105390), t154629, uint32_t(1)); }); })}; invoke(t154626, NM(275), SITE(105391), t154627, uint32_t(2)); }); });
(void)({ const Value t154630 = P15_72351; ({ const Value t154631[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t154632 = T6_72349; ({ const Value t154633[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t154632, NM(270), SITE(105392), t154633, uint32_t(1)); }); })}; invoke(t154630, NM(113), SITE(105393), t154631, uint32_t(5)); }); });
(void)({ const Value t154634 = P15_72351; ({ const Value t154635[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood5_72352, Value(Jmax(1.3, (0.3 * num(get(T6_72349, NM(265), SITE(105394))))))}; invoke(t154634, NM(276), SITE(105395), t154635, uint32_t(3)); }); });
if (less(get(T6_72349, NM(265), SITE(105396)), Value(2.0), 1)) {
{
(void)({ const Value t154636 = P15_72351; ({ const Value t154637[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t154638 = T6_72349; ({ const Value t154639[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t154638, NM(270), SITE(105397), t154639, uint32_t(1)); }); }), Value(false)}; invoke(t154636, NM(275), SITE(105398), t154637, uint32_t(3)); }); });
(void)({ const Value t154640 = P15_72351; ({ const Value t154641[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t154642 = T6_72349; ({ const Value t154643[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t154642, NM(270), SITE(105399), t154643, uint32_t(1)); }); }), Value(1.2)}; invoke(t154640, NM(276), SITE(105400), t154641, uint32_t(3)); }); });
}
}
{ Box* e_72364 = box(Value(0.0));
for (bool t154644 = false;; t154644 = true) { if (t154644) { e_72364 = box(e_72364->v); (e_72364->v = Value((num(e_72364->v) + 1.0)));
 } if (!less(e_72364->v, Value(3.0), 0)) break;
if (less(({ const Value t154645[] = {add(Value(60.0), e_72364->v)}; call(r_72350, undefined, t154645, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t154646[] = {K2_72347, Value((1.0 - num(({ const Value t154647[] = {K2_72347, ({ const Value t154648[] = {add(Value(64.0), e_72364->v)}; call(r_72350, undefined, t154648, uint32_t(1)); })}; call(G.night__2391, undefined, t154647, uint32_t(2)); })))), Value(function(w11557, "", 0, {K2_72347, i_72348, Value(reinterpret_cast<uint64_t>(e_72364), 0), r_72350}, 2))}; call(G.shown_2392, undefined, t154646, uint32_t(3)); });
}
} }
(void)({ const Value t154649[] = {K2_72347, i_72348, Value((num(get(i_72348, NM(139), SITE(105401))) - 3.0)), listed({listed({Value(3.0), TX(1639), TX(7823), Value(1.0)})})}; call(G.cars_2390, undefined, t154649, uint32_t(4)); });
return undefined;
}
// cowboy 71658
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72522 = c[0]; Value s2_72523 = c[1]; 
return ({ Obj* t155297 = object(3); copyInto(t155297, ({ const Value t155298 = K2_72522; ({ const Value t155299[] = {s2_72523}; invoke(t155298, NM(379), SITE(105835), t155299, uint32_t(1)); }); })); t155297->put(NM(104), Value(2.0)); t155297->put(NM(105), ({ Value t155300 = G.HATS2_2397; element(t155300, Jmod(num(s2_72523), 4.0)); })); Value{t155297}; });
}
// mat5 72236
Value f11648(Value q2_72873, Value K2_72861, Value T6_72864) { 
return ({ const Value t156304 = K2_72861; ({ const Value t156305[] = {({ const Value t156306 = T6_72864; ({ const Value t156307[] = {q2_72873}; invoke(t156306, NM(832), SITE(106534), t156307, uint32_t(1)); }); })}; invoke(t156304, NM(263), SITE(106535), t156305, uint32_t(1)); }); });
}
// function 73143
Value w11721(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_73173 = c.fn->held_()[0];  Value K2_73174 = c[0]; Value i_73175 = c[1]; Value T6_73176 = c[2]; 
if (!truthy(({ const Value t156705[] = {K2_73174, i_73175}; call(G.wet3_2303, undefined, t156705, uint32_t(2)); }))) {
return ({ const Value t156706[] = {K2_73174, i_73175, T6_73176}; call(f3_73173, undefined, t156706, uint32_t(3)); });
}
Value z_73177 = add(({ const Value t156707[] = {get(K2_73174, NM(150), SITE(106725)), get(i_73175, NM(78), SITE(106726))}; call(G.far2_549, undefined, t156707, uint32_t(2)); }), Value(24.0));
if (less(z_73177, Value(200.0), 0)) {
return undefined;
}
double m3_73178 = ({ Value t156708 = get(K2_73174, NM(202), SITE(106727)); (num(t156708) / num(add(z_73177, get(K2_73174, NM(314), SITE(106728))))); });
(void)({ const Value t156709[] = {K2_73174, ({ Obj* t156710 = object(2); copyInto(t156710, i_73175); t156710->put(NM(139), z_73177); Value{t156710}; }), ({ Obj* t156711 = object(5); copyInto(t156711, T6_73176); t156711->put(NM(114), ({ const Value t156712 = K2_73174; ({ const Value t156713[] = {get(i_73175, NM(78), SITE(106729)), z_73177}; invoke(t156712, NM(323), SITE(106730), t156713, uint32_t(2)); }); })); t156711->put(NM(8), add(({ const Value t156714 = K2_73174; ({ const Value t156715[] = {({ const Value t156716 = get(K2_73174, NM(79), SITE(106731)); ({ const Value t156717[] = {get(i_73175, NM(78), SITE(106732)), z_73177}; invoke(t156716, NM(54), SITE(106733), t156717, uint32_t(2)); }); }), z_73177}; invoke(t156714, NM(324), SITE(106734), t156715, uint32_t(2)); }); }), Value(1.0))); t156711->put(NM(265), Value(m3_73178)); t156711->put(NM(270), ({ const Value t156718[] = {K2_73174, z_73177}; call(G.near23_2290, undefined, t156718, uint32_t(2)); })); Value{t156711}; })}; call(f3_73173, undefined, t156709, uint32_t(3)); });
return undefined;
}
// function 74431
Value w11814(const Call& c) { (void)c;   const Value c2_73562 = c.fn->held_()[0]; const Value P15_73561 = c.fn->held_()[1];  Value p_73566 = c[0]; Value e_73567 = c[1]; 
return ({ const Value t157478 = c2_73562; const Value t157479 = element(t157478, (truthy(e_73567) ? TX(116) : TX(117))); ({ const Value t157480[] = {({ const Value t157481 = P15_73561; ({ const Value t157482[] = {element(p_73566, 0.0)}; invoke(t157481, NM(114), SITE(107152), t157482, uint32_t(1)); }); }), ({ const Value t157483 = P15_73561; ({ const Value t157484[] = {element(p_73566, 1.0)}; invoke(t157483, NM(271), SITE(107153), t157484, uint32_t(1)); }); })}; call(t157479, t157478, t157480, uint32_t(2)); }); });
}
// function 75099
Value w11874(const Call& c) { (void)c;     Value __73944 = c[0]; Value e_73945 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_73945) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_73945) * 3.0))), Value(1.4)})});
}
// y 75322
Value f11896(double a2_74088) { Globals& G = *now_; 
return ((a2_74088 < 0.0) ? ({ const Value t159026[] = {Value(0.0), Value(36.0), ({ const Value t159027[] = {Value(a2_74088), Value((-66.0)), Value(0.0)}; call(G.ease_263, undefined, t159027, uint32_t(3)); })}; call(G.mix3_261, undefined, t159026, uint32_t(3)); }) : ({ const Value t159028[] = {Value(38.0), Value(0.0), ({ const Value t159029[] = {Value(a2_74088), Value(24.0), Value(86.0)}; call(G.ease_263, undefined, t159029, uint32_t(3)); })}; call(G.mix3_261, undefined, t159028, uint32_t(3)); }));
}
// icecreamvan 76190
Value w11998(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74666 = c[0]; Value q2_74667 = c[1]; Value T6_74668 = c[2]; 
Value P15_74669 = f139(K2_74666, T6_74668, undefined);
(void)({ const Value t160427 = T6_74668; ({ const Value t160428[] = {get(T6_74668, NM(7), SITE(108999)), get(T6_74668, NM(8), SITE(109000)), Value(2.8)}; invoke(t160427, NM(341), SITE(109001), t160428, uint32_t(3)); }); });
(void)({ const Value t160429 = P15_74669; ({ const Value t160430[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t160429, NM(275), SITE(109002), t160430, uint32_t(2)); }); });
(void)({ const Value t160431 = P15_74669; ({ const Value t160432[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t160431, NM(113), SITE(109003), t160432, uint32_t(5)); }); });
(void)({ const Value t160433 = P15_74669; ({ const Value t160434[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t160433, NM(275), SITE(109004), t160434, uint32_t(2)); }); });
(void)({ const Value t160435 = P15_74669; ({ const Value t160436[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t160435, NM(275), SITE(109005), t160436, uint32_t(2)); }); });
(void)({ const Value t160437 = P15_74669; ({ const Value t160438[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_74669, NM(269), SITE(109006)), Value(0.7)}; invoke(t160437, NM(276), SITE(109007), t160438, uint32_t(3)); }); });
(void)({ const Value t160439 = P15_74669; ({ const Value t160440[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t160439, NM(287), SITE(109008), t160440, uint32_t(4)); }); });
(void)({ const Value t160441 = P15_74669; ({ const Value t160442[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t160441, NM(287), SITE(109009), t160442, uint32_t(4)); }); });
(void)({ const Value t160443 = P15_74669; ({ const Value t160444[] = {({ const Value t160445 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t160446[] = {Value(function(w11999, "", 1, {}, 2))}; invoke(t160445, NM(16), SITE(109010), t160446, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t160443, NM(275), SITE(109011), t160444, uint32_t(2)); }); });
(void)({ const Value t160447 = P15_74669; ({ const Value t160448[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t160447, NM(262), SITE(109012), t160448, uint32_t(4)); }); });
for (Walk t160449(listed({Value((-1.8)), Value(1.8)})); t160449.next();) { Value a2_74672 = t160449.now();
(void)({ const Value t160450 = P15_74669; ({ const Value t160451[] = {a2_74672, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t160450, NM(262), SITE(109013), t160451, uint32_t(4)); }); });
}
if (!truthy(({ const Value t160452[] = {K2_74666}; call(G.out5_2534, undefined, t160452, uint32_t(1)); }))) {
return undefined;
}
{ double e_74673 = 0.0;
for (; (e_74673 < 4.0); (e_74673 = (e_74673 + 1.0))) {
(void)({ const Value t160454[] = {K2_74666, q2_74667, Value(({ double t160457 = ((-4.0) + (e_74673 * 0.75)); (t160457 + (0.3 * num(({ const Value t160455 = T6_74668; ({ const Value t160456[] = {Value((e_74673 + 4.0))}; invoke(t160455, NM(158), SITE(109014), t160456, uint32_t(1)); }); })))); })), made(SHAPE(1899), {Value(((e_74673 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t160458 = T6_74668; ({ const Value t160459[] = {Value((e_74673 + 9.0))}; invoke(t160458, NM(158), SITE(109015), t160459, uint32_t(1)); }); }))))), (truthy(e_74673) ? ({ 0.0; undefined; }) : TX(901)), ({ Value t160460 = listed({TX(1313), TX(67), TX(69), TX(828)}); element(t160460, e_74673); })}), Value(e_74673)}; call(G.doer_2539, undefined, t160454, uint32_t(5)); });
} }
return undefined;
}
// logpile 76352
Value w12016(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74759 = c[0]; Value q2_74760 = c[1]; Value T6_74761 = c[2]; 
Value P15_74762 = f139(K2_74759, T6_74761, undefined);
{ double r_74763 = 0.0;
for (; (r_74763 < 3.0); (r_74763 = (r_74763 + 1.0))) {
{ double e_74764 = 0.0;
for (; ({ double t160689 = e_74764; (t160689 < (8.0 - r_74763)); }); (e_74764 = (e_74764 + 1.0))) {
{
(void)({ const Value t160690 = P15_74762; ({ const Value t160691[] = {Value(({ double t160692 = ((-2.4) + (e_74764 * 0.7)); (t160692 + (r_74763 * 0.35)); })), Value((0.34 + (r_74763 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t160690, NM(262), SITE(109161), t160691, uint32_t(4)); }); });
(void)({ const Value t160693 = P15_74762; ({ const Value t160694[] = {Value(({ double t160695 = ((-2.4) + (e_74764 * 0.7)); (t160695 + (r_74763 * 0.35)); })), Value((0.34 + (r_74763 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t160693, NM(262), SITE(109162), t160694, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t160696[] = {K2_74759}; call(G.snowy6_2535, undefined, t160696, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t160700 = less(({ const Value t160697 = T6_74761; ({ const Value t160698[] = {Value(1.0)}; invoke(t160697, NM(158), SITE(109163), t160698, uint32_t(1)); }); }), Value(0.5), 0); !t160700 ? Value(t160700) : ({ const Value t160699[] = {K2_74759}; call(G.out5_2534, undefined, t160699, uint32_t(1)); }); }))) {
(void)({ const Value t160701[] = {K2_74759, q2_74760, Value(4.2), made(SHAPE(1445), {TX(979), Value((-1.0)), Value(4.0), TX(8237)})}; call(G.one4_2537, undefined, t160701, uint32_t(4)); });
}
return undefined;
}
// umbrella 78402
Value w12197(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163045[] = {Value(7.0), G.umbrella4_2594}; call(G.set6_2586, undefined, t163045, uint32_t(2)); });
}
// thorn 78402
Value w12198(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163046[] = {Value(6.0), G.thorn_2596}; call(G.set6_2586, undefined, t163046, uint32_t(2)); });
}
// can2 78709
Value w12242(const Call& c) { (void)c;     Value P15_75943 = c[0]; Value col_75944 = c[1]; Value up6_75945 = c[2]; 
return ({ const Value t163227 = P15_75943; ({ const Value t163228[] = {listed({listed({Value((-0.15)), up6_75945}), listed({Value((-0.15)), add(up6_75945, Value(0.36))}), listed({Value((-0.05)), add(up6_75945, Value(0.42))}), listed({Value(0.13), add(up6_75945, Value(0.42))}), listed({Value(0.16), add(up6_75945, Value(0.34))}), listed({Value(0.16), up6_75945})}), col_75944}; invoke(t163227, NM(275), SITE(110567), t163228, uint32_t(2)); }); });
}
// sackOf 78710
Value w12243(const Call& c) { (void)c;     Value P15_75946 = c[0]; Value col_75947 = c[1]; Value up6_75948 = c[2]; 
return ({ const Value t163229 = P15_75946; ({ const Value t163230[] = {listed({listed({Value((-0.3)), up6_75948}), listed({Value((-0.34)), add(up6_75948, Value(0.16))}), listed({Value((-0.24)), add(up6_75948, Value(0.3))}), listed({Value(0.24), add(up6_75948, Value(0.3))}), listed({Value(0.34), add(up6_75948, Value(0.16))}), listed({Value(0.3), up6_75948})}), col_75947}; invoke(t163229, NM(275), SITE(110568), t163230, uint32_t(2)); }); });
}
// r 78788
Value f12267(double e_76041, Value T6_76033, Box* j_76036) { 
return ({ const Value t163345 = T6_76033; ({ const Value t163346[] = {Value(((80.0 + (num(j_76036->v) * 5.0)) + e_76041))}; invoke(t163345, NM(158), SITE(110639), t163346, uint32_t(1)); }); });
}
// function 78800
Value w12269(const Call& c) { (void)c;   const Value T6_76046 = c.fn->held_()[0]; const Value K2_76044 = c.fn->held_()[1]; const Value q2_76045 = c.fn->held_()[2]; const Value P15_76047 = c.fn->held_()[3];  const Value t163372 = listOf(c[0]); Value a2_76050 = element(t163372, 0.0); Value b_76051 = element(t163372, 1.0); Value j_76052 = c[1]; 
return ({ const bool t163380 = less(({ const Value t163373 = T6_76046; ({ const Value t163374[] = {add(Value(9.0), j_76052)}; invoke(t163373, NM(158), SITE(110663), t163374, uint32_t(1)); }); }), Value(0.85), 0); !t163380 ? Value(t163380) : ({ const Value t163375 = K2_76044; ({ const Value t163376[] = {TX(8347), add(get(q2_76045, NM(78), SITE(110664)), a2_76050), get(q2_76045, NM(139), SITE(110665)), made(SHAPE(1944), {Value((truthy(double(i32(num(j_76052)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t163377 = P15_76047; ({ const Value t163378[] = {b_76051}; invoke(t163377, NM(271), SITE(110666), t163378, uint32_t(1)); }); }), Value(((std::sin(({ double t163379 = (num(get(K2_76044, NM(154), SITE(110667))) * 0.5); (t163379 + (num(j_76052) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t163375, NM(1114), SITE(110668), t163376, uint32_t(4)); }); }); });
}
// goats 78998
Value w12306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76229 = c[0]; Value q2_76230 = c[1]; Value T6_76231 = c[2]; 
(void)({ const Value t163811 = K2_76229; ({ const Value t163812[] = {q2_76230, TX(1046), made(SHAPE(1407), {({ const Value t163813[] = {T6_76231, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2631, undefined, t163813, uint32_t(4)); }), Value(11.0)})}; invoke(t163811, NM(1557), SITE(110934), t163812, uint32_t(3)); }); });
if (less(({ const Value t163814 = T6_76231; ({ const Value t163815[] = {Value(5.0)}; invoke(t163814, NM(158), SITE(110935), t163815, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t163816[] = {K2_76229, ({ const Value t163817[] = {K2_76229, get(q2_76230, NM(141), SITE(110936)), Value((-0.6))}; call(G.day10_2613, undefined, t163817, uint32_t(3)); }), Value(function(w12307, "", 0, {K2_76229, q2_76230}, 2))}; call(G.show_2615, undefined, t163816, uint32_t(3)); });
}
return undefined;
}
// tyreman 79017
Value w12312(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76242 = c[0]; Value q2_76243 = c[1]; Value T6_76244 = c[2]; 
Value P15_76245 = ({ const Value t163847[] = {K2_76242, q2_76243, T6_76244}; call(G.straight2_2630, undefined, t163847, uint32_t(3)); }); Value tyre2_76246 = ({ const Value t163848 = T6_76244; ({ const Value t163849[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t163848, NM(182), SITE(110955), t163849, uint32_t(1)); }); });
(void)({ const Value t163850[] = {K2_76242, P15_76245, Value(0.0), Value(3.0), Value(2.2), ({ const Value t163851 = T6_76244; ({ const Value t163852[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t163851, NM(182), SITE(110956), t163852, uint32_t(1)); }); })}; call(G.shade5_2640, undefined, t163850, uint32_t(6)); });
{ double e_76247 = 0.0;
for (; (e_76247 < 4.0); (e_76247 = (e_76247 + 1.0))) {
{
(void)({ const Value t163854 = P15_76245; ({ const Value t163855[] = {Value(((-2.6) + (e_76247 * 0.1))), Value(({ double t163856 = (0.34 + (e_76247 * 0.0)); (t163856 + (truthy(e_76247) ? (0.3 * e_76247) : 0.0)); })), Value(0.34), tyre2_76246, Value(true)}; invoke(t163854, NM(262), SITE(110957), t163855, uint32_t(5)); }); });
}
} }
(void)({ const Value t163857 = P15_76245; ({ const Value t163858[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_76246, Value(true)}; invoke(t163857, NM(262), SITE(110958), t163858, uint32_t(5)); }); });
(void)({ const Value t163859 = P15_76245; ({ const Value t163860[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t163861 = T6_76244; ({ const Value t163862[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t163861, NM(182), SITE(110959), t163862, uint32_t(1)); }); })}; invoke(t163859, NM(262), SITE(110960), t163860, uint32_t(4)); }); });
(void)({ const Value t163863 = P15_76245; ({ const Value t163864[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_76246}; invoke(t163863, NM(262), SITE(110961), t163864, uint32_t(4)); }); });
{ double e_76248 = 0.0;
for (; (e_76248 < 3.0); (e_76248 = (e_76248 + 1.0))) {
(void)({ const Value t163866 = P15_76245; ({ const Value t163867[] = {Value((-1.1)), Value((e_76248 * 0.24)), Value(0.8), Value(0.22), tyre2_76246}; invoke(t163866, NM(113), SITE(110962), t163867, uint32_t(5)); }); });
} }
(void)({ const Value t163868 = P15_76245; ({ const Value t163869[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t163870 = T6_76244; ({ const Value t163871[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t163870, NM(182), SITE(110963), t163871, uint32_t(1)); }); })}; invoke(t163868, NM(113), SITE(110964), t163869, uint32_t(5)); }); });
(void)({ const Value t163872 = P15_76245; ({ const Value t163873[] = {TX(8372), Value(0.2), Value(1.06), Value(0.34), ({ const Value t163874 = K2_76242; ({ const Value t163875[] = {G.BLACK10_2620, Value(0.9)}; invoke(t163874, NM(263), SITE(110965), t163875, uint32_t(2)); }); })}; invoke(t163872, NM(39), SITE(110966), t163873, uint32_t(5)); }); });
(void)({ const Value t163876 = K2_76242; ({ const Value t163877[] = {add(get(q2_76243, NM(78), SITE(110967)), Value(1.45)), Value((num(get(q2_76243, NM(139), SITE(110968))) - 0.3)), ({ Obj* t163878 = object(3); copyInto(t163878, ({ const Value t163879 = K2_76242; ({ const Value t163880[] = {get(q2_76243, NM(141), SITE(110969))}; invoke(t163879, NM(379), SITE(110970), t163880, uint32_t(1)); }); })); t163878->put(NM(144), TX(979)); t163878->put(NM(92), TX(6909)); Value{t163878}; })}; invoke(t163876, NM(157), SITE(110971), t163877, uint32_t(3)); }); });
if (less(({ const Value t163881 = T6_76244; ({ const Value t163882[] = {Value(4.0)}; invoke(t163881, NM(158), SITE(110972), t163882, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163883[] = {K2_76242, q2_76243, made(SHAPE(1956), {({ Value t163886 = listed({TX(1641), TX(2100), TX(1408)}); element(t163886, double(i32((num(({ const Value t163884 = T6_76244; ({ const Value t163885[] = {Value(5.0)}; invoke(t163884, NM(158), SITE(110973), t163885, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_76243, NM(78), SITE(110974)), Value(6.6)), Value(5.0), TX(6882)})}; call(G.van_2644, undefined, t163883, uint32_t(3)); });
}
return undefined;
}
// function 79399
Value w12355(const Call& c) { (void)c;   const Value K2_76488 = c.fn->held_()[0]; const Value i_76489 = c.fn->held_()[1]; const Value P15_76491 = c.fn->held_()[2]; const double top3_76494 = num(c.fn->held_()[3]); const double k_76492 = num(c.fn->held_()[4]);   
(void)({ const Value t164617 = K2_76488; ({ const Value t164618[] = {TX(1507), add(get(i_76489, NM(78), SITE(111448)), Value(1.4)), get(i_76489, NM(139), SITE(111449)), made(SHAPE(1093), {Value(1.0), ({ const Value t164619 = P15_76491; ({ const Value t164620[] = {Value((top3_76494 + (4.1 * k_76492)))}; invoke(t164619, NM(271), SITE(111450), t164620, uint32_t(1)); }); })})}; invoke(t164617, NM(1114), SITE(111451), t164618, uint32_t(4)); }); });
return undefined;
}
// shops 79523
Value w12374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76583 = c[0]; Value i_76584 = c[1]; Value T6_76585 = c[2]; 
if (!truthy(({ const Value t164903[] = {K2_76583, i_76584, Value((-24.0)), Value(26.0)}; call(G.wide2_2651, undefined, t164903, uint32_t(4)); }))) {
return undefined;
}
double x_76586 = (-20.0);
{ Box* e_76587 = box(Value(0.0));
for (bool t164904 = false;; t164904 = true) { if (t164904) { e_76587 = box(e_76587->v); (e_76587->v = Value((num(e_76587->v) + 1.0)));
 } if (!less(e_76587->v, Value(4.0), 0)) break;
{
Value P15_76588 = ({ const Value t164905[] = {K2_76583, i_76584, T6_76585, Value(x_76586)}; call(G.at8_2650, undefined, t164905, uint32_t(4)); }); double w_76589 = ({ Value t164907 = Value(function(w12375, "", 1, {i_76584, Value(reinterpret_cast<uint64_t>(e_76587), 0)}, 2)); Value t164908 = get(T6_76585, NM(270), SITE(111643)); Value t164909 = ({ Value t164906 = get(i_76584, NM(137), SITE(111644)); add(t164906, e_76587->v); }); f2941(K2_76583, P15_76588, t164907, t164908, t164909, get(i_76584, NM(78), SITE(111645))); });
(void)(x_76586 = ({ double t164912 = x_76586; (t164912 + ((w_76589 + 1.4) + (2.0 * num(({ const Value t164910 = T6_76585; ({ const Value t164911[] = {add(e_76587->v, Value(5.0))}; invoke(t164910, NM(158), SITE(111646), t164911, uint32_t(1)); }); }))))); }));
}
} }
{ double j_76591 = 0.0;
for (; (j_76591 < 5.0); (j_76591 = (j_76591 + 1.0))) {
(void)({ const Value t164914 = K2_76583; ({ const Value t164915[] = {Value(({ double t164919 = ({ double t164916 = (num(get(i_76584, NM(78), SITE(111647))) - 17.0); (t164916 + (j_76591 * 8.0)); }); (t164919 + (num(({ const Value t164917 = T6_76585; ({ const Value t164918[] = {Value((30.0 + j_76591))}; invoke(t164917, NM(158), SITE(111648), t164918, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_76584, NM(139), SITE(111649))) - 1.4)), ({ Obj* t164920 = object(3); copyInto(t164920, ({ const Value t164921 = K2_76583; ({ const Value t164922[] = {Value(Jmod(num(({ Value t164923 = get(i_76584, NM(137), SITE(111650)); add(t164923, Value(j_76591)); })), 71.0))}; invoke(t164921, NM(379), SITE(111651), t164922, uint32_t(1)); }); })); t164920->put(NM(144), ({ Value t164924 = listed({TX(70), TX(1224), TX(68), TX(70), TX(1317)}); element(t164924, j_76591); })); t164920->put(NM(145), Value((truthy(double(i32(j_76591) & i32(1.0))) ? (-1.0) : 1.0))); Value{t164920}; })}; invoke(t164914, NM(157), SITE(111652), t164915, uint32_t(3)); }); });
} }
(void)({ const Value t164925 = K2_76583; ({ const Value t164926[] = {made(SHAPE(1968), {TX(1641), add(get(i_76584, NM(78), SITE(111653)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6882), Value(0.0), Value(1.0), Value(true), TX(8376)}), Value((num(get(i_76584, NM(139), SITE(111654))) - 2.5)), get(get(K2_76583, NM(150), SITE(111655)), NM(42), SITE(111656))}; invoke(t164925, NM(1583), SITE(111657), t164926, uint32_t(3)); }); });
return undefined;
}
// function 80814
Value w12487(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_77141 = c.fn->held_()[0];   
(void)f2992(S37_77141, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2684, 0.86);
(void)f2992(S37_77141, 0.0, 1.28, 3.8, 7.0, ({ const Value t166687 = ({ const Value t166686 = G.KITENGE_2684; invoke(t166686, NM(232), SITE(112830), nullptr, uint32_t(0)); }); invoke(t166687, NM(222), SITE(112831), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// firewood 80842
Value w12491(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77156 = c[0]; 
const Value t166711 = S37_77156; needObject(t166711); Value P15_77157 = get(t166711, NM(832), SITE(112845)); Value mat5_77158 = get(t166711, NM(270), SITE(112846)); Value r_77159 = get(t166711, NM(158), SITE(112847)); Value K2_77160 = get(t166711, NM(1157), SITE(112848));
{ double e_77161 = 0.0;
for (; (e_77161 < 4.0); (e_77161 = (e_77161 + 1.0))) {
{
double x_77162 = ((-2.0) + (e_77161 * 0.92)); double y_77163 = ((e_77161 == 3.0) ? 0.5 : 0.0); double w_77164 = 0.8;
(void)({ const Value t166713 = P15_77157; ({ const Value t166714[] = {listed({listed({Value((x_77162 - (w_77164 / 2.0))), Value(y_77163)}), listed({Value(((x_77162 - (w_77164 / 2.0)) - 0.04)), Value((y_77163 + 0.5))}), listed({Value(((x_77162 + (w_77164 / 2.0)) + 0.04)), Value((y_77163 + 0.52))}), listed({Value((x_77162 + (w_77164 / 2.0))), Value(y_77163)})}), ({ const Value t166715[] = {listed({Value((142.0 + (10.0 * num(({ const Value t166716[] = {Value(e_77161)}; call(r_77159, undefined, t166716, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_77158, undefined, t166715, uint32_t(1)); })}; invoke(t166713, NM(275), SITE(112849), t166714, uint32_t(2)); }); });
if (truthy(get(S37_77156, NM(34), SITE(112850)))) {
{
Value l_77165 = Value(array());
{ double k_77166 = 0.0;
for (; (k_77166 < 5.0); (k_77166 = (k_77166 + 1.0))) {
(void)({ const Value t166718 = l_77165; ({ const Value t166719[] = {listed({listed({Value((x_77162 - (w_77164 / 2.0))), Value(((y_77163 + 0.08) + (k_77166 * 0.09)))}), listed({Value((x_77162 + (w_77164 / 2.0))), Value(((y_77163 + 0.1) + (k_77166 * 0.085)))})})}; invoke(t166718, NM(2), SITE(112851), t166719, uint32_t(1)); }); });
} }
(void)({ const Value t166720 = P15_77157; ({ const Value t166721[] = {l_77165, ({ const Value t166722[] = {S37_77156, Value(0.28)}; call(G.K__2677, undefined, t166722, uint32_t(2)); }), Value(0.7)}; invoke(t166720, NM(276), SITE(112852), t166721, uint32_t(3)); }); });
(void)({ const Value t166723 = P15_77157; ({ const Value t166724[] = {listed({listed({listed({Value((x_77162 - 0.2)), Value(y_77163)}), listed({Value((x_77162 - 0.2)), Value((y_77163 + 0.5))})}), listed({listed({Value((x_77162 + 0.22)), Value(y_77163)}), listed({Value((x_77162 + 0.22)), Value((y_77163 + 0.5))})})}), ({ const Value t166725[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_77158, undefined, t166725, uint32_t(1)); }), Value(1.1)}; invoke(t166723, NM(276), SITE(112853), t166724, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t166726 = S37_77156; ({ const Value t166727[] = {Value(function(w12492, "", 0, {P15_77157, mat5_77158}, 2))}; invoke(t166726, NM(594), SITE(112854), t166727, uint32_t(1)); }); });
(void)({ const Value t166728 = S37_77156; ({ const Value t166729[] = {Value(function(w12493, "", 0, {K2_77160, S37_77156}, 2))}; invoke(t166728, NM(594), SITE(112855), t166729, uint32_t(1)); }); });
return undefined;
}
// function 81065
Value w12522(const Call& c) { (void)c;   const Value P15_77256 = c.fn->held_()[0]; const Value mat5_77257 = c.fn->held_()[1]; const Value S37_77255 = c.fn->held_()[2];   
{ double e_77263 = 0.0;
for (; (e_77263 < 8.0); (e_77263 = (e_77263 + 1.0))) {
(void)({ const Value t167090 = P15_77256; ({ const Value t167091[] = {listed({listed({Value(((-1.7) + (e_77263 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_77263 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_77263 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_77263 * 0.45))), Value(0.5)})}), ({ const Value t167092[] = {({ Value t167094 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t167094, Jmod(num(({ double t167093 = e_77263; add(Value(t167093), get(S37_77255, NM(141), SITE(113074))); })), 4.0)); })}; call(mat5_77257, undefined, t167092, uint32_t(1)); })}; invoke(t167090, NM(275), SITE(113075), t167091, uint32_t(2)); }); });
} }
return undefined;
}
// function 81376
Value w12562(const Call& c) { (void)c;   const Value a2_77411 = c.fn->held_()[0]; const Value b_77412 = c.fn->held_()[1];  Value i_77414 = c[0]; 
return Value((num(({ Value t167470 = element(a2_77411, i_77414); add(t167470, element(b_77412, i_77414)); })) / 2.0));
}
// banana2 81450
Value w12574(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77493 = c[0]; 
Value m3_77494 = Value(array()); double n3_77495 = (2.0 + double(i32((num(({ const Value t167558[] = {s2_77493, Value(1.0)}; call(G.hash_264, undefined, t167558, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_77497 = 0.0;
for (; (q2_77497 < n3_77495); (q2_77497 = (q2_77497 + 1.0))) {
{
double x_77498 = ((q2_77497 - ((n3_77495 - 1.0) / 2.0)) * 0.3); double h4_77499 = (0.42 + (0.16 * num(({ const Value t167560[] = {s2_77493, Value(q2_77497), Value(2.0)}; call(G.hash_264, undefined, t167560, uint32_t(3)); }))));
(void)({ const Value t167561 = m3_77494; ({ const Value t167562[] = {({ const Value t167563[] = {Value((x_77498 * 0.7)), Value(0.0), Value(x_77498), Value(h4_77499), Value(0.05), Value(0.035)}; call(G.stick3_2718, undefined, t167563, uint32_t(6)); })}; invoke(t167561, NM(2), SITE(113340), t167562, uint32_t(1)); }); });
{ double i_77500 = 0.0;
for (; (i_77500 < 6.0); (i_77500 = (i_77500 + 1.0))) {
{
Value a2_77501 = ({ Value t167567 = ({ const Value t167565[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_77500 / 5.0))}; call(G.mix3_261, undefined, t167565, uint32_t(3)); }); add(t167567, Value((0.2 * (num(({ const Value t167566[] = {s2_77493, Value(q2_77497), Value(i_77500)}; call(G.hash_264, undefined, t167566, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t167568 = m3_77494; ({ const Value t167569[] = {({ const Value t167570[] = {Value(x_77498), Value(h4_77499), a2_77501, Value((0.42 + (0.12 * num(({ const Value t167571[] = {s2_77493, Value(i_77500), Value((q2_77497 + 5.0))}; call(G.hash_264, undefined, t167571, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_77501)))))), Value(0.1), Value(0.0)}; call(G.frond_2722, undefined, t167570, uint32_t(7)); })}; invoke(t167568, NM(2), SITE(113341), t167569, uint32_t(1)); }); });
}
} }
}
} }
Value g_77496 = ({ const Value t167572[] = {m3_77494}; call(G.many3_2717, undefined, t167572, uint32_t(1)); });
(void)({ const Value t167573 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_77496, NM(363), t167573, SITE(113342)); t167573; });
return g_77496;
}
// banj 81609
Value w12603(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167776[] = {Value(6.0), ({ const Value t167777[] = {G.banj_2735}; call(G.mid3_2736, undefined, t167777, uint32_t(1)); })}; call(G.set7_2715, undefined, t167776, uint32_t(2)); });
}
// longhouses 82433
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77817 = c[0]; Value i_77818 = c[1]; Value T6_77819 = c[2]; 
const Value t168273 = T6_77819; needObject(t168273); Value r_77820 = get(t168273, NM(158), SITE(113737)); Value P15_77821 = ({ const Value t168274[] = {K2_77817, get(T6_77819, NM(114), SITE(113738)), add(get(T6_77819, NM(8), SITE(113739)), Value(1.0)), get(T6_77819, NM(265), SITE(113740)), get(T6_77819, NM(49), SITE(113741))}; call(G.pen5_2707, undefined, t168274, uint32_t(5)); }); double n3_77822 = (2.0 + double(i32((num(({ const Value t168275[] = {Value(1.0)}; call(r_77820, undefined, t168275, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t168276 = 0.9; set(get(K2_77817, NM(160), SITE(113742)), NM(183), Value(t168276), SITE(113743)); t168276; });
{ double j_77823 = 0.0;
for (; (j_77823 < n3_77822); (j_77823 = (j_77823 + 1.0))) {
{
double a2_77824 = ({ double t168279 = ((j_77823 - (n3_77822 / 2.0)) * 17.0); (t168279 + (5.0 * num(({ const Value t168278[] = {Value((4.0 + j_77823))}; call(r_77820, undefined, t168278, uint32_t(1)); })))); }); double w_77825 = (9.0 + (4.0 * num(({ const Value t168280[] = {Value((8.0 + j_77823))}; call(r_77820, undefined, t168280, uint32_t(1)); })))); double up6_77826 = 1.7; double y_77827 = (1.5 * double(i32(j_77823) & i32(1.0))); Value wood5_77828 = ({ const Value t168281 = T6_77819; ({ const Value t168282[] = {({ Value t168284 = G.TEAK_2750; element(t168284, double(i32((num(({ const Value t168283[] = {Value((12.0 + j_77823))}; call(r_77820, undefined, t168283, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t168281, NM(270), SITE(113744), t168282, uint32_t(1)); }); }); Value l_77829 = Value(array());
{ double e_77830 = 0.0;
for (; (e_77830 <= 5.0); (e_77830 = (e_77830 + 1.0))) {
(void)({ const Value t168286 = l_77829; ({ const Value t168287[] = {listed({listed({Value((a2_77824 + ((w_77825 * e_77830) / 5.0))), Value((y_77827 - 1.0))}), listed({Value((a2_77824 + ((w_77825 * e_77830) / 5.0))), Value((y_77827 + up6_77826))})})}; invoke(t168286, NM(2), SITE(113745), t168287, uint32_t(1)); }); });
} }
(void)({ const Value t168288 = P15_77821; ({ const Value t168289[] = {l_77829, ({ const Value t168290 = T6_77819; ({ const Value t168291[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t168290, NM(270), SITE(113746), t168291, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_77819, NM(265), SITE(113747))))))}; invoke(t168288, NM(276), SITE(113748), t168289, uint32_t(3)); }); });
(void)({ const Value t168292 = P15_77821; ({ const Value t168293[] = {Value(a2_77824), Value((y_77827 + up6_77826)), Value(w_77825), Value(2.1), wood5_77828}; invoke(t168292, NM(113), SITE(113749), t168293, uint32_t(5)); }); });
(void)({ const Value t168294 = P15_77821; ({ const Value t168295[] = {Value((a2_77824 + (w_77825 * 0.4))), Value((y_77827 + up6_77826)), Value(0.9), Value(1.7), ({ const Value t168296[] = {K2_77817, ({ const Value t168297[] = {Value((16.0 + j_77823))}; call(r_77820, undefined, t168297, uint32_t(1)); }), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t168296, uint32_t(3)); })}; invoke(t168294, NM(113), SITE(113750), t168295, uint32_t(5)); }); });
(void)({ const Value t168298 = P15_77821; ({ const Value t168299[] = {listed({listed({Value((a2_77824 - 1.5)), Value(((y_77827 + up6_77826) + 1.3))}), listed({Value((a2_77824 + 1.1)), Value(((y_77827 + up6_77826) + 4.9))}), listed({Value(((a2_77824 + w_77825) - 1.1)), Value(((y_77827 + up6_77826) + 4.9))}), listed({Value(((a2_77824 + w_77825) + 1.5)), Value(((y_77827 + up6_77826) + 1.3))})}), ({ const Value t168300 = T6_77819; ({ const Value t168301[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t168300, NM(270), SITE(113751), t168301, uint32_t(1)); }); })}; invoke(t168298, NM(275), SITE(113752), t168299, uint32_t(2)); }); });
if (less(get(T6_77819, NM(265), SITE(113753)), Value(2.2), 1)) {
(void)({ const Value t168302 = P15_77821; ({ const Value t168303[] = {({ const Value t168304 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t168305[] = {Value(function(w12634, "", 1, {Value(a2_77824), Value(w_77825), Value(y_77827), Value(up6_77826)}, 2))}; invoke(t168304, NM(16), SITE(113754), t168305, uint32_t(1)); }); }), ({ const Value t168306 = K2_77817; ({ const Value t168307[] = {G.BLACK12_2699, Value(0.16)}; invoke(t168306, NM(263), SITE(113755), t168307, uint32_t(2)); }); }), Value(0.6)}; invoke(t168302, NM(276), SITE(113756), t168303, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// cabbages 85363
Value w12822(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79401 = c[0]; Value q2_79402 = c[1]; Value T6_79403 = c[2]; 
Value f3_79404 = get(T6_79403, NM(182), SITE(116752)); const Value t173011 = K2_79401; needObject(t173011); Value c2_79405 = get(t173011, NM(160), SITE(116753));
{ double j_79407 = 5.0;
for (; (j_79407 >= 0.0); (j_79407 = (j_79407 - 1.0))) {
{
Value z_79408 = ({ Value t173013 = get(q2_79402, NM(139), SITE(116754)); add(t173013, Value((j_79407 * 1.5))); }); const Value t173015 = listOf(({ const Value t173014[] = {K2_79401, get(q2_79402, NM(78), SITE(116755)), z_79408}; call(G.foot4_2754, undefined, t173014, uint32_t(3)); })); Value x_79409 = element(t173015, 0.0); Value y_79410 = element(t173015, 1.0); Value m3_79411 = element(t173015, 2.0); bool on13_79412 = (Jmod(j_79407, 3.0) == 2.0); double w_79413 = (9.0 - (0.3 * j_79407));
(void)({ const Value t173017 = ({ const Value t173016[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_79404, undefined, t173016, uint32_t(1)); }); set(c2_79405, NM(27), t173017, SITE(116756)); t173017; });
(void)({ const Value t173018 = c2_79405; ({ const Value t173019[] = {Value((num(x_79409) - (w_79413 * num(m3_79411)))), Value((num(y_79410) - (0.16 * num(m3_79411)))), Value(((w_79413 * 2.0) * num(m3_79411))), Value(((0.3 * num(m3_79411)) + 1.0))}; invoke(t173018, NM(46), SITE(116757), t173019, uint32_t(4)); }); });
(void)({ const Value t173020 = c2_79405; invoke(t173020, NM(180), SITE(116758), nullptr, uint32_t(0)); });
{ double e_79414 = 0.0;
for (; (e_79414 < 26.0); (e_79414 = (e_79414 + 1.0))) {
{
Value px3_79415 = add(x_79409, Value(((((-w_79413) + 0.4) + ((e_79414 * ((2.0 * w_79413) - 0.8)) / 25.0)) * num(m3_79411))));
if (on13_79412) {
{
(void)({ const Value t173022 = c2_79405; ({ const Value t173023[] = {px3_79415, y_79410}; invoke(t173022, NM(187), SITE(116759), t173023, uint32_t(2)); }); });
(void)({ const Value t173024 = c2_79405; ({ const Value t173025[] = {Value((num(px3_79415) - (0.1 * num(m3_79411)))), Value((num(y_79410) - (0.5 * num(m3_79411))))}; invoke(t173024, NM(186), SITE(116760), t173025, uint32_t(2)); }); });
(void)({ const Value t173026 = c2_79405; ({ const Value t173027[] = {px3_79415, y_79410}; invoke(t173026, NM(187), SITE(116761), t173027, uint32_t(2)); }); });
(void)({ const Value t173028 = c2_79405; ({ const Value t173029[] = {add(px3_79415, Value((0.12 * num(m3_79411)))), Value((num(y_79410) - (0.46 * num(m3_79411))))}; invoke(t173028, NM(186), SITE(116762), t173029, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t173030 = c2_79405; ({ const Value t173031[] = {add(px3_79415, Value((0.26 * num(m3_79411)))), Value((num(y_79410) - (0.16 * num(m3_79411))))}; invoke(t173030, NM(187), SITE(116763), t173031, uint32_t(2)); }); });
(void)({ const Value t173032 = c2_79405; ({ const Value t173033[] = {px3_79415, Value((num(y_79410) - (0.16 * num(m3_79411)))), Value((0.26 * num(m3_79411))), Value((0.18 * num(m3_79411))), Value(0.0), Value(0.0), Value(G.TAU42_2778)}; invoke(t173032, NM(181), SITE(116764), t173033, uint32_t(7)); }); });
}
}
}
} }
if (on13_79412) {
{
(void)({ const Value t173035 = ({ const Value t173034[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_79404, undefined, t173034, uint32_t(1)); }); set(c2_79405, NM(179), t173035, SITE(116765)); t173035; });
(void)({ const double t173036 = Jmax(1.0, (0.07 * num(m3_79411))); set(c2_79405, NM(183), Value(t173036), SITE(116766)); t173036; });
(void)({ const Value t173037 = c2_79405; invoke(t173037, NM(184), SITE(116767), nullptr, uint32_t(0)); });
(void)({ const double t173038 = 0.9; set(c2_79405, NM(183), Value(t173038), SITE(116768)); t173038; });
}
} else {
{
(void)({ const Value t173040 = ({ const Value t173039[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_79404, undefined, t173039, uint32_t(1)); }); set(c2_79405, NM(27), t173040, SITE(116769)); t173040; });
(void)({ const Value t173041 = c2_79405; invoke(t173041, NM(182), SITE(116770), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_79416 = 0.0;
for (; (e_79416 < 2.0); (e_79416 = (e_79416 + 1.0))) {
(void)({ const Value t173043[] = {K2_79401, Value(({ double t173044 = (num(get(q2_79402, NM(78), SITE(116771))) - 4.0); (t173044 + (e_79416 * 7.0)); })), Value((num(get(q2_79402, NM(139), SITE(116772))) - 0.4)), ({ Value t173045 = get(q2_79402, NM(141), SITE(116773)); add(t173045, Value(e_79416)); }), made(SHAPE(4), {TX(979), Value((truthy(e_79416) ? (-1.0) : 1.0))})}; call(G.farmer_2756, undefined, t173043, uint32_t(5)); });
} }
Value P15_79406 = ({ const Value t173046[] = {K2_79401, ({ Value t173047 = get(T6_79403, NM(7), SITE(116774)); add(t173047, Value((1.2 * num(get(T6_79403, NM(265), SITE(116775)))))); }), get(T6_79403, NM(8), SITE(116776)), get(T6_79403, NM(265), SITE(116777)), get(T6_79403, NM(269), SITE(116778))}; call(G.pen5_2707, undefined, t173046, uint32_t(5)); });
(void)({ const Value t173048 = P15_79406; ({ const Value t173049[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t173050[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_79404, undefined, t173050, uint32_t(1)); })}; invoke(t173048, NM(522), SITE(116779), t173049, uint32_t(2)); }); });
(void)({ const Value t173051 = P15_79406; ({ const Value t173052[] = {({ const Value t173053[] = {get(q2_79402, NM(141), SITE(116780)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2721, undefined, t173053, uint32_t(7)); }), ({ const Value t173054[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_79404, undefined, t173054, uint32_t(1)); })}; invoke(t173051, NM(275), SITE(116781), t173052, uint32_t(2)); }); });
return undefined;
}
// dry 87649
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value d_80571 = c[0]; 
return Value(((0.2 * num(({ const Value t176081[] = {d_80571}; call(G.rainNorth_2876, undefined, t176081, uint32_t(1)); }))) - 0.4));
}
// tapthe 88894
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80831 = c[0]; Value i_80832 = c[1]; Value T6_80833 = c[2]; 
Value P15_80834 = ({ const Value t176807[] = {K2_80831, T6_80833, i_80832}; call(G.P03_2907, undefined, t176807, uint32_t(3)); }); Value mat5_80835 = ({ const Value t176808[] = {K2_80831}; call(G.near6_2704, undefined, t176808, uint32_t(1)); }); const Value t176809 = K2_80831; needObject(t176809); Value L5_80836 = get(t176809, NM(192), SITE(118991)); Value sd_80837 = get(i_80832, NM(137), SITE(118992)); Value wall6_80838 = ({ const Value t176810[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_80835, undefined, t176810, uint32_t(1)); }); double W9_80839 = 46.0; double F7_80840 = 3.2;
(void)({ const Value t176811 = P15_80834; ({ const Value t176812[] = {Value(((-W9_80839) / 2.0)), Value(0.0), Value(W9_80839), Value(((F7_80840 * 5.0) + 1.0)), wall6_80838}; invoke(t176811, NM(113), SITE(118993), t176812, uint32_t(5)); }); });
(void)({ const Value t176813 = P15_80834; ({ const Value t176814[] = {Value((((-W9_80839) / 2.0) - 0.3)), Value(((F7_80840 * 5.0) + 0.8)), Value((W9_80839 + 0.6)), Value(0.5), ({ const Value t176815[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_80835, undefined, t176815, uint32_t(1)); })}; invoke(t176813, NM(113), SITE(118994), t176814, uint32_t(5)); }); });
for (Walk t176816(listed({Value((-8.0)), Value(8.0)})); t176816.next();) { Value a2_80841 = t176816.now();
{
(void)({ const Value t176817 = P15_80834; ({ const Value t176818[] = {Value((num(a2_80841) - 1.6)), Value(0.0), Value(3.2), Value(((F7_80840 * 5.0) + 3.0)), ({ const Value t176819[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_80835, undefined, t176819, uint32_t(1)); })}; invoke(t176817, NM(113), SITE(118995), t176818, uint32_t(5)); }); });
{ double f3_80842 = 0.0;
for (; (f3_80842 < 4.0); (f3_80842 = (f3_80842 + 1.0))) {
(void)({ const Value t176821 = P15_80834; ({ const Value t176822[] = {Value((num(a2_80841) - 0.8)), Value((3.4 + (f3_80842 * F7_80840))), Value(1.6), Value(1.5), ({ const Value t176823 = K2_80831; ({ const Value t176824[] = {({ const Value t176825 = K2_80831; ({ const Value t176826[] = {({ const Value t176827 = L5_80836; ({ const Value t176828[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t176827, NM(297), SITE(118996), t176828, uint32_t(1)); }); }), G.WARM13_2667, Value((0.5 * num(get(L5_80836, NM(224), SITE(118997)))))}; invoke(t176825, NM(264), SITE(118998), t176826, uint32_t(3)); }); })}; invoke(t176823, NM(263), SITE(118999), t176824, uint32_t(1)); }); })}; invoke(t176821, NM(113), SITE(119000), t176822, uint32_t(5)); }); });
} }
(void)({ const Value t176829 = P15_80834; ({ const Value t176830[] = {Value((num(a2_80841) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t176831 = K2_80831; ({ const Value t176832[] = {G.BLACK11_2669, Value(0.5)}; invoke(t176831, NM(263), SITE(119001), t176832, uint32_t(2)); }); })}; invoke(t176829, NM(113), SITE(119002), t176830, uint32_t(5)); }); });
}
}
{ Box* f3_80843 = box(Value(1.0));
for (bool t176833 = false;; t176833 = true) { if (t176833) { f3_80843 = box(f3_80843->v); (f3_80843->v = Value((num(f3_80843->v) + 1.0)));
 } if (!less(f3_80843->v, Value(5.0), 0)) break;
{ Box* e_80844 = box(Value(0.0));
for (bool t176834 = false;; t176834 = true) { if (t176834) { e_80844 = box(e_80844->v); (e_80844->v = Value((num(e_80844->v) + 1.0)));
 } if (!less(e_80844->v, Value(11.0), 0)) break;
{
double x_80845 = ((((-W9_80839) / 2.0) + 0.6) + (num(e_80844->v) * 4.12)); double y_80847 = (num(f3_80843->v) * F7_80840);
if ((std::fabs((std::fabs((x_80845 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t176835 = P15_80834; ({ const Value t176836[] = {Value(x_80845), Value((y_80847 + 0.4)), Value(3.4), Value(2.2), ({ const Value t176837[] = {K2_80831, f13103(1.0, sd_80837, f3_80843, e_80844)}; call(G.pane3_2706, undefined, t176837, uint32_t(2)); })}; invoke(t176835, NM(113), SITE(119003), t176836, uint32_t(5)); }); });
if (less(f13103(2.0, sd_80837, f3_80843, e_80844), Value(0.62), 0)) {
{
double o_80849 = (0.25 + (0.5 * num(f13103(3.0, sd_80837, f3_80843, e_80844))));
(void)({ const Value t176838 = P15_80834; ({ const Value t176839[] = {Value((x_80845 - 0.2)), Value((y_80847 - 0.15)), Value(3.8), Value(0.22), ({ const Value t176840[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_80835, undefined, t176840, uint32_t(1)); })}; invoke(t176838, NM(113), SITE(119004), t176839, uint32_t(5)); }); });
(void)({ const Value t176841 = P15_80834; ({ const Value t176842[] = {({ Arr* t176843 = array(3); t176843->push(listed({listed({Value((x_80845 - 0.2)), Value(y_80847)}), listed({Value((x_80845 - 0.2)), Value((y_80847 + 2.2))}), listed({Value((x_80845 + 3.6)), Value((y_80847 + 2.2))}), listed({Value((x_80845 + 3.6)), Value(y_80847)})})); spread(t176843, ({ const Value t176844 = global(NM(175), SITE(119005)); ({ const Value t176845[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w13104, "", 2, {Value(x_80845), Value(y_80847)}, 2))}; invoke(t176844, NM(131), SITE(119006), t176845, uint32_t(2)); }); })); t176843->push(listed({listed({Value((x_80845 - 0.2)), Value((y_80847 + 1.1))}), listed({Value((x_80845 + 3.6)), Value((y_80847 + 1.1))})})); Value{t176843}; }), ({ const Value t176846[] = {({ Value t176847 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t176847, double(i32((num(f13103(4.0, sd_80837, f3_80843, e_80844)) * 3.0)) | i32(0.0))); })}; call(mat5_80835, undefined, t176846, uint32_t(1)); }), Value(0.9)}; invoke(t176841, NM(276), SITE(119007), t176842, uint32_t(3)); }); });
(void)({ const Value t176848 = P15_80834; ({ const Value t176849[] = {listed({listed({Value((x_80845 - 0.5)), Value((y_80847 + 2.5))}), listed({Value((x_80845 - 0.3)), Value((y_80847 + 2.75))}), listed({Value((x_80845 + 3.7)), Value((y_80847 + 2.75))}), listed({Value((x_80845 + 3.9)), Value((y_80847 + 2.5))})}), ({ const Value t176850[] = {({ Value t176851 = G.TIN3_2749; element(t176851, double(i32((num(f13103(5.0, sd_80837, f3_80843, e_80844)) * 5.0)) | i32(0.0))); })}; call(mat5_80835, undefined, t176850, uint32_t(1)); })}; invoke(t176848, NM(275), SITE(119008), t176849, uint32_t(2)); }); });
(void)({ o_80849; undefined; });
}
}
if (less(f13103(6.0, sd_80837, f3_80843, e_80844), Value(0.5), 0)) {
(void)({ const Value t176852 = P15_80834; ({ const Value t176853[] = {({ const Value t176854[] = {({ Value t176855 = e_80844->v; add(t176855, Value((num(f3_80843->v) * 9.0))); }), Value(((x_80845 + 0.6) + (2.0 * num(f13103(7.0, sd_80837, f3_80843, e_80844))))), Value((y_80847 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2721, undefined, t176854, uint32_t(7)); }), ({ const Value t176856[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_80835, undefined, t176856, uint32_t(1)); })}; invoke(t176852, NM(275), SITE(119009), t176853, uint32_t(2)); }); });
}
if (less(f13103(8.0, sd_80837, f3_80843, e_80844), Value(0.4), 0)) {
(void)({ Value t176858 = made(SHAPE(523), {K2_80831, P15_80834, mat5_80835, Value(double(i32(num(({ Value t176857 = add(sd_80837, Value((num(e_80844->v) * 5.0))); add(t176857, f3_80843->v); }))) & i32(4095.0)))}); f2992(t176858, (x_80845 + 1.7), (y_80847 + 1.9), 2.4, 4.0, G.CLOTHS_2671, 0.7); });
}
}
} }
} }
{ Box* e_80852 = box(Value(0.0));
for (bool t176859 = false;; t176859 = true) { if (t176859) { e_80852 = box(e_80852->v); (e_80852->v = Value((num(e_80852->v) + 1.0)));
 } if (!less(e_80852->v, Value(11.0), 0)) break;
{
double x_80853 = ((((-W9_80839) / 2.0) + 0.5) + (num(e_80852->v) * 4.12));
if ((std::fabs((std::fabs((x_80853 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t176860 = P15_80834; ({ const Value t176861[] = {Value(x_80853), Value(0.1), Value(3.6), Value(2.5), ({ const Value t176862 = K2_80831; ({ const Value t176863[] = {({ const Value t176864 = K2_80831; ({ const Value t176865[] = {({ const Value t176866 = L5_80836; ({ const Value t176867[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t176866, NM(297), SITE(119010), t176867, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_80836, NM(224), SITE(119011)))))}; invoke(t176864, NM(264), SITE(119012), t176865, uint32_t(3)); }); })}; invoke(t176862, NM(263), SITE(119013), t176863, uint32_t(1)); }); })}; invoke(t176860, NM(113), SITE(119014), t176861, uint32_t(5)); }); });
{ double k_80856 = 0.0;
for (; (k_80856 < 4.0); (k_80856 = (k_80856 + 1.0))) {
(void)({ const Value t176869 = P15_80834; ({ const Value t176870[] = {Value(((x_80853 + 0.2) + (k_80856 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f13105(k_80856, sd_80837, e_80852))))), ({ const Value t176871[] = {({ Value t176873 = G.FRUITS_2886; element(t176873, Jmod(num(({ double t176872 = (k_80856 * 3.0); add(Value(t176872), e_80852->v); })), 7.0)); })}; call(mat5_80835, undefined, t176871, uint32_t(1)); }), Value(false)}; invoke(t176869, NM(113), SITE(119015), t176870, uint32_t(6)); }); });
} }
(void)({ const Value t176874 = P15_80834; ({ const Value t176875[] = {listed({listed({Value((x_80853 - 0.2)), Value(2.9)}), listed({Value((x_80853 - 0.4)), Value(2.3)}), listed({Value((x_80853 + 4.0)), Value(2.3)}), listed({Value((x_80853 + 3.8)), Value(2.9)})}), ({ const Value t176876[] = {({ Value t176877 = G.CLOTHS_2671; element(t176877, double(i32((num(f13105(9.0, sd_80837, e_80852)) * 10.0)) | i32(0.0))); })}; call(mat5_80835, undefined, t176876, uint32_t(1)); })}; invoke(t176874, NM(275), SITE(119016), t176875, uint32_t(2)); }); });
}
} }
{ double e_80857 = 0.0;
for (; (e_80857 < 4.0); (e_80857 = (e_80857 + 1.0))) {
{
double x_80858 = ((-18.0) + (e_80857 * 12.0));
(void)({ const Value t176879 = P15_80834; ({ const Value t176880[] = {Value(x_80858), Value(((F7_80840 * 5.0) + 2.4)), Value(0.75), ({ const Value t176881[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_80835, undefined, t176881, uint32_t(1)); })}; invoke(t176879, NM(262), SITE(119017), t176880, uint32_t(4)); }); });
(void)({ const Value t176882 = P15_80834; ({ const Value t176883[] = {Value((x_80858 - 0.75)), Value(((F7_80840 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t176884[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_80835, undefined, t176884, uint32_t(1)); })}; invoke(t176882, NM(113), SITE(119018), t176883, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 89268
Value w13144(const Call& c) { (void)c;     Value r_80957 = c[0]; 
return (less(r_80957, Value(0.56), 0) ? listed({TX(8632), Value(6.0), Value(13.0)}) : (less(r_80957, Value(0.7), 0) ? listed({TX(7624), Value(5.0), Value(9.0)}) : (less(r_80957, Value(0.84), 0) ? listed({TX(8634), Value(1.2), Value(2.8)}) : listed({TX(1394), Value(2.4), Value(4.0)}))));
}
// function 91491
Value w13299(const Call& c) { (void)c;   const Value K2_81968 = c.fn->held_()[0]; const Value q2_81969 = c.fn->held_()[1];  Value X_81972 = c[0]; 
return ({ const Value t179897 = get(K2_81968, NM(79), SITE(120792)); ({ const Value t179898[] = {X_81972, get(q2_81969, NM(139), SITE(120793))}; invoke(t179897, NM(54), SITE(120794), t179898, uint32_t(2)); }); });
}
// pondfountain 91831
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82248 = c[0]; Value q2_82249 = c[1]; Value T6_82250 = c[2]; 
Value P15_82251 = ({ const Value t180742[] = {K2_82248, T6_82250}; call(G.small6_2953, undefined, t180742, uint32_t(2)); }); const Value t180743 = K2_82248; needObject(t180743); Value c2_82252 = get(t180743, NM(160), SITE(121367)); Value css12_82253 = get(t180743, NM(263), SITE(121368)); Value L5_82254 = get(t180743, NM(192), SITE(121369)); Value time_82255 = get(t180743, NM(154), SITE(121370));
(void)({ const Value t180744 = c2_82252; invoke(t180744, NM(180), SITE(121371), nullptr, uint32_t(0)); });
(void)({ const Value t180745 = c2_82252; ({ const Value t180746[] = {get(T6_82250, NM(7), SITE(121372)), get(T6_82250, NM(8), SITE(121373)), Value((13.0 * num(get(T6_82250, NM(265), SITE(121374))))), Value((1.5 * num(get(T6_82250, NM(265), SITE(121375))))), Value(0.0), Value(0.0), Value(G.TAU44_2940)}; invoke(t180745, NM(181), SITE(121376), t180746, uint32_t(7)); }); });
(void)({ const Value t180750 = ({ const Value t180747[] = {({ const Value t180748 = K2_82248; ({ const Value t180749[] = {get(L5_82254, NM(303), SITE(121377)), get(L5_82254, NM(13), SITE(121378)), Value(0.3)}; invoke(t180748, NM(264), SITE(121379), t180749, uint32_t(3)); }); })}; call(css12_82253, undefined, t180747, uint32_t(1)); }); set(c2_82252, NM(27), t180750, SITE(121380)); t180750; });
(void)({ const Value t180751 = c2_82252; invoke(t180751, NM(182), SITE(121381), nullptr, uint32_t(0)); });
(void)({ const Value t180753 = ({ const Value t180752[] = {get(K2_82248, NM(49), SITE(121382)), Value(0.4)}; call(css12_82253, undefined, t180752, uint32_t(2)); }); set(c2_82252, NM(179), t180753, SITE(121383)); t180753; });
(void)({ const Value t180754 = c2_82252; invoke(t180754, NM(184), SITE(121384), nullptr, uint32_t(0)); });
double h4_82256 = (3.4 + (0.3 * std::sin((num(time_82255) * 1.3))));
(void)({ const Value t180755 = P15_82251; ({ const Value t180756[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_82256 * 1.2)), Value(0.0), Value(h4_82256)}), listed({Value(1.6), Value((h4_82256 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_82256 * 0.5)), Value(0.0), Value((h4_82256 * 0.7))}), listed({Value((-0.9)), Value((h4_82256 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t180757[] = {({ const Value t180758 = K2_82248; ({ const Value t180759[] = {get(L5_82254, NM(303), SITE(121385)), G.WHITE18_2941, Value(((0.4 * num(get(L5_82254, NM(293), SITE(121386)))) + 0.1))}; invoke(t180758, NM(264), SITE(121387), t180759, uint32_t(3)); }); }), Value(0.55)}; call(css12_82253, undefined, t180757, uint32_t(2)); }), Value(false)}; invoke(t180755, NM(522), SITE(121388), t180756, uint32_t(3)); }); });
return undefined;
}
// function 92056
Value w13347(const Call& c) { (void)c;   const Value g_82267 = c.fn->held_()[0];   
return call(g_82267, undefined, nullptr, uint32_t(0));
}
// roll3 92261
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value sd_82360 = c[0]; Value k_82361 = c[1]; Value X_82362 = c[2]; Value z_82363 = c[3]; 
return Value(({ double t181035 = ({ double t181033 = (num(({ const Value t181031[] = {sd_82360, k_82361, Value((num(X_82362) / ((num(z_82363) * 0.42) + 230.0)))}; call(G.noise_265, undefined, t181031, uint32_t(3)); })) * 0.6); (t181033 + (num(({ const Value t181032[] = {sd_82360, add(k_82361, Value(40.0)), Value((num(X_82362) / ((num(z_82363) * 0.15) + 70.0)))}; call(G.noise_265, undefined, t181032, uint32_t(3)); })) * 0.27)); }); (t181035 + (num(({ const Value t181034[] = {sd_82360, add(k_82361, Value(80.0)), Value((num(X_82362) / ((num(z_82363) * 0.05) + 22.0)))}; call(G.noise_265, undefined, t181034, uint32_t(3)); })) * 0.13)); }));
}
// flat6 92335
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value X_82436 = c[0]; Value z_82437 = c[1]; Value base11_82438 = c[2]; Value k_82439 = c[3]; Value sd_82440 = c[4]; 
Value n3_82441 = ({ const Value t181139[] = {sd_82440, k_82439, X_82436, z_82437}; call(G.roll3_3027, undefined, t181139, uint32_t(4)); });
return Value(({ double t181142 = ({ double t181140 = (num(base11_82438) - 0.8); (t181140 + ((Jmin(num(z_82437), 1400.0) * 0.0008) * num(n3_82441))); }); (t181142 + (less(z_82437, Value(1500.0), 1) ? (3.0 + ({ double t181141 = (0.0009 * num(z_82437)); (t181141 * num(add(Value(1.0), n3_82441))); })) : 0.0)); }));
}
// q 96080
Value w13683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_83936 = c[0]; Value a2_83937 = c[1]; 
return ({ const Value t185296[] = {(truthy(get(self, NM(146), SITE(123962))) ? listed({Value(((num(element(v_83936, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_83936, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_83936, 2.0)) * 0.25) + 17.0))}) : v_83936), a2_83937}; call(G.css3_3154, undefined, t185296, uint32_t(2)); });
}
// wash 96981
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84527 = c[0]; 
(void)({ const Value t186527 = E2_84527; ({ const Value t186528[] = {TX(868), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t186527, NM(486), SITE(124507), t186528, uint32_t(5)); }); });
(void)({ const Value t186529[] = {E2_84527, Value(5.0)}; call(G.cloth2_3200, undefined, t186529, uint32_t(2)); });
if (less(get(E2_84527, NM(1094), SITE(124508)), Value(0.4), 1)) {
(void)({ const Value t186530 = E2_84527; ({ const Value t186531[] = {Value(1.0), Value(2.9), made(SHAPE(2059), {TX(376), Value((-1.0)), Value(0.0)})}; invoke(t186530, NM(731), SITE(124509), t186531, uint32_t(3)); }); });
}
return undefined;
}
// r 97753
Value f13858(double i_84746, Value sd_84741) { Globals& G = *now_; 
return ({ const Value t187008[] = {sd_84741, Value(80.0), Value(i_84746)}; call(G.hash_264, undefined, t187008, uint32_t(3)); });
}
// lockFolk 100204
Value w13954(const Call& c) { (void)c;     Value q2_85061 = c[0]; 
Value l_85062 = Value(array());
{ Box* i_85063 = box(Value(0.0));
for (bool t187674 = false;; t187674 = true) { if (t187674) { i_85063 = box(i_85063->v); (i_85063->v = Value((num(i_85063->v) + 1.0)));
 } if (!({ Value t187675 = i_85063->v; less(t187675, get(q2_85061, NM(1692), SITE(125243)), 0); })) break;
(void)({ const Value t187676 = f3606(q2_85061, num(i_85063->v)); ({ const Value t187677[] = {Value(function(w13955, "", 2, {l_85062, Value(reinterpret_cast<uint64_t>(i_85063), 0)}, 2))}; invoke(t187676, NM(21), SITE(125244), t187677, uint32_t(1)); }); });
} }
return l_85062;
}
// cliffhomes 100342
Value w13971(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85143 = c[0]; Value i_85144 = c[1]; Value T6_85145 = c[2]; 
Value P15_85146 = ({ const Value t187870[] = {K2_85143, i_85144, T6_85145}; call(G.begin2_3370, undefined, t187870, uint32_t(3)); }); Value mat5_85147 = ({ const Value t187871[] = {K2_85143, T6_85145}; call(G.matOf_3387, undefined, t187871, uint32_t(2)); }); const Value t187872 = K2_85143; needObject(t187872); Value c2_85148 = get(t187872, NM(160), SITE(125373)); Value L5_85149 = get(t187872, NM(192), SITE(125374)); Value r_85150 = get(T6_85145, NM(158), SITE(125375)); Value rock3_85151 = ({ const Value t187873 = K2_85143; ({ const Value t187874[] = {get(i_85144, NM(139), SITE(125376)), get(K2_85143, NM(392), SITE(125377))}; invoke(t187873, NM(313), SITE(125378), t187874, uint32_t(2)); }); }); Value edge7_85152 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t187875 = P15_85146; ({ const Value t187876[] = {edge7_85152, ({ const Value t187877 = K2_85143; ({ const Value t187878[] = {({ const Value t187879 = K2_85143; ({ const Value t187880[] = {rock3_85151, G.BLACK19_3318, Value(0.05)}; invoke(t187879, NM(264), SITE(125379), t187880, uint32_t(3)); }); })}; invoke(t187877, NM(263), SITE(125380), t187878, uint32_t(1)); }); }), Value(false)}; invoke(t187875, NM(522), SITE(125381), t187876, uint32_t(3)); }); });
(void)({ const Value t187881 = P15_85146; ({ const Value t187882[] = {edge7_85152, null}; invoke(t187881, NM(522), SITE(125382), t187882, uint32_t(2)); }); });
(void)({ const Value t187883 = P15_85146; ({ const Value t187884[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t187885 = K2_85143; ({ const Value t187886[] = {({ const Value t187887 = K2_85143; ({ const Value t187888[] = {rock3_85151, G.BLACK19_3318, Value(((0.3 * num(get(L5_85149, NM(293), SITE(125383)))) + 0.1))}; invoke(t187887, NM(264), SITE(125384), t187888, uint32_t(3)); }); })}; invoke(t187885, NM(263), SITE(125385), t187886, uint32_t(1)); }); }), Value(false)}; invoke(t187883, NM(522), SITE(125386), t187884, uint32_t(3)); }); });
{ double j_85155 = 0.0;
for (; (j_85155 < 4.0); (j_85155 = (j_85155 + 1.0))) {
{
double y_85156 = (7.0 + (j_85155 * 11.0)); double a2_85157 = ({ double t187891 = ((-70.0) + (9.0 * j_85155)); (t187891 + (8.0 * num(({ const Value t187890[] = {Value(j_85155)}; call(r_85150, undefined, t187890, uint32_t(1)); })))); }); double b_85158 = ({ double t187893 = (66.0 - (9.0 * j_85155)); (t187893 - (9.0 * num(({ const Value t187892[] = {Value((j_85155 + 4.0))}; call(r_85150, undefined, t187892, uint32_t(1)); })))); });
(void)({ const Value t187894 = P15_85146; ({ const Value t187895[] = {Value(a2_85157), Value((y_85156 - 1.2)), Value((b_85158 - a2_85157)), Value(1.2), ({ const Value t187896[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_85147, undefined, t187896, uint32_t(1)); })}; invoke(t187894, NM(113), SITE(125387), t187895, uint32_t(5)); }); });
{ double x_85159 = (a2_85157 + 1.0);
for (; (x_85159 < (b_85158 - 5.0)); (void)(x_85159 = (x_85159 + 7.4))) {
{
Value q2_85160 = ({ const Value t187898[] = {get(i_85144, NM(137), SITE(125388)), Value(j_85155), Value(double(i32(x_85159) | i32(0.0)))}; call(G.hash_264, undefined, t187898, uint32_t(3)); });
if (less(q2_85160, Value(0.24), 0)) {
continue;
}
(void)({ const Value t187899 = P15_85146; ({ const Value t187900[] = {listed({listed({Value(x_85159), Value(y_85156)}), listed({Value(x_85159), Value((y_85156 + 5.4)), Value((x_85159 + 2.8)), Value((y_85156 + 5.6))}), listed({Value((x_85159 + 5.6)), Value((y_85156 + 5.4)), Value((x_85159 + 5.6)), Value(y_85156)})}), ({ const Value t187901 = K2_85143; ({ const Value t187902[] = {({ const Value t187903 = K2_85143; ({ const Value t187904[] = {({ const Value t187905 = mat5_85147; ({ const Value t187906[] = {(less(q2_85160, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t187905, NM(1731), SITE(125389), t187906, uint32_t(1)); }); }), (less(q2_85160, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM20_3156), Value((0.75 * num(({ const Value t187907 = L5_85149; ({ const Value t187908[] = {q2_85160, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t187907, NM(132), SITE(125390), t187908, uint32_t(4)); }); }))))}; invoke(t187903, NM(264), SITE(125391), t187904, uint32_t(3)); }); })}; invoke(t187901, NM(263), SITE(125392), t187902, uint32_t(1)); }); })}; invoke(t187899, NM(522), SITE(125393), t187900, uint32_t(2)); }); });
}
} }
}
} }
double u_85153 = Jmod(num(({ double t187910 = (num(get(K2_85143, NM(154), SITE(125394))) * 0.06); add(Value(t187910), ({ const Value t187909[] = {Value(9.0)}; call(r_85150, undefined, t187909, uint32_t(1)); })); })), 2.0); double h4_85154 = (44.0 * num(({ const Value t187911[] = {Value(((u_85153 < 1.0) ? u_85153 : (2.0 - u_85153))), Value(0.15), Value(0.85)}; call(G.ease_263, undefined, t187911, uint32_t(3)); })));
(void)({ const Value t187912 = P15_85146; ({ const Value t187913[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t187914[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_85147, undefined, t187914, uint32_t(1)); }), Value(1.4)}; invoke(t187912, NM(276), SITE(125395), t187913, uint32_t(3)); }); });
(void)({ const Value t187915 = P15_85146; ({ const Value t187916[] = {Value(6.4), Value(h4_85154), Value(3.2), Value(3.6), ({ const Value t187917 = K2_85143; ({ const Value t187918[] = {G.WARM20_3156, Value(0.9)}; invoke(t187917, NM(263), SITE(125396), t187918, uint32_t(2)); }); })}; invoke(t187915, NM(113), SITE(125397), t187916, uint32_t(5)); }); });
if (less(get(L5_85149, NM(224), SITE(125398)), Value(0.02), 1)) {
(void)({ const Value t187919[] = {K2_85143, ({ const Value t187920 = P15_85146; ({ const Value t187921[] = {Value(0.0)}; invoke(t187920, NM(114), SITE(125399), t187921, uint32_t(1)); }); }), ({ const Value t187922 = P15_85146; ({ const Value t187923[] = {Value(22.0)}; invoke(t187922, NM(271), SITE(125400), t187923, uint32_t(1)); }); }), Value((80.0 * num(get(P15_85146, NM(265), SITE(125401))))), G.WARM20_3156, Value((0.2 * num(get(L5_85149, NM(224), SITE(125402)))))}; call(G.glow3_2708, undefined, t187919, uint32_t(6)); });
}
(void)({ const double t187924 = 1.0; set(c2_85148, NM(30), Value(t187924), SITE(125403)); t187924; });
return undefined;
}
// highland 102144
Value w14102(const Call& c) { Globals& G = *now_; (void)c;     Value X_85968 = c[0]; Value z_85969 = c[1]; Value base11_85970 = c[2]; Value k_85971 = c[3]; Value sd_85972 = c[4]; 
double u_85973 = ({ double t190209 = ({ double t190207 = (num(({ const Value t190205[] = {sd_85972, k_85971, Value((num(X_85968) / ((num(z_85969) * 0.5) + 260.0)))}; call(G.noise_265, undefined, t190205, uint32_t(3)); })) * 0.74); (t190207 + (num(({ const Value t190206[] = {sd_85972, add(k_85971, Value(40.0)), Value((num(X_85968) / ((num(z_85969) * 0.19) + 90.0)))}; call(G.noise_265, undefined, t190206, uint32_t(3)); })) * 0.24)); }); (t190209 + (0.03 * num(({ const Value t190208[] = {sd_85972, add(k_85971, Value(80.0)), Value((num(X_85968) / ((num(z_85969) * 0.05) + 30.0)))}; call(G.noise_265, undefined, t190208, uint32_t(3)); })))); });
return Value(({ double t190218 = ({ double t190213 = (num(base11_85970) - 0.5); (t190213 - ({ double t190212 = (5.0 * num(({ const Value t190210[] = {z_85969, Value(62.0), Value(180.0)}; call(G.ease_263, undefined, t190210, uint32_t(3)); }))); (t190212 * (1.0 - num(({ const Value t190211[] = {z_85969, Value(300.0), Value(900.0)}; call(G.ease_263, undefined, t190211, uint32_t(3)); })))); })); }); (t190218 + (({ Value t190217 = ({ const Value t190214[] = {z_85969}; call(G.upTo_3403, undefined, t190214, uint32_t(1)); }); (num(t190217) * num(({ const Value t190215[] = {({ const Value t190216[] = {Value(u_85973), Value((-0.42)), Value(0.62)}; call(G.ease_263, undefined, t190216, uint32_t(3)); })}; call(G.S12_3400, undefined, t190215, uint32_t(1)); }))); }) * 0.95)); }));
}
// X 102654
double f14169(double u_86280, double b_86274, Value s2_86273) { 
return ((b_86274 * std::sin((u_86280 * 2.6))) + (0.08 * std::sin(num(add(Value((u_86280 * 7.0)), s2_86273)))));
}
// chaRow 102724
Value w14178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86341 = c[0]; 
Value l_86342 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_86343 = (5.0 + Jmod(num(s2_86341), 3.0)); double p_86344 = (3.0 * num(({ const Value t190826[] = {s2_86341, Value(7.0)}; call(G.hash_264, undefined, t190826, uint32_t(2)); })));
{ double i_86345 = 0.0;
for (; (i_86345 <= 44.0); (i_86345 = (i_86345 + 1.0))) {
{
double a2_86346 = (M_PI * (1.0 - (i_86345 / 44.0))); double k_86347 = ({ double t190829 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_86343 * a2_86346) + p_86344))))) + (0.035 * (num(({ const Value t190828[] = {s2_86341, Value(i_86345)}; call(G.hash_264, undefined, t190828, uint32_t(2)); })) - 0.5))); (t190829 + (truthy(double(i32(i_86345) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_86348 = std::cos(a2_86346);
(void)({ const Value t190830 = l_86342; ({ const Value t190831[] = {listed({Value((((Jsign(q2_86348) * Jpow(std::fabs(q2_86348), 0.85)) * 0.72) * k_86347)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_86346), 0.72)) * k_86347)))})}; invoke(t190830, NM(2), SITE(127049), t190831, uint32_t(1)); }); });
}
} }
(void)({ const Value t190832 = l_86342; ({ const Value t190833[] = {listed({Value(0.54), Value(0.0)})}; invoke(t190832, NM(2), SITE(127050), t190833, uint32_t(1)); }); });
return l_86342;
}
// fl 103956
Value f14234(double q2_86654, double n3_86652) { Globals& G = *now_; 
return made(SHAPE(2119), {Value((5.0 + double(i32((num(({ const Value t191325[] = {Value(n3_86652), Value(q2_86654)}; call(G.hash_264, undefined, t191325, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// function 104815
Value w14273(const Call& c) { (void)c;   const Value K2_86816 = c.fn->held_()[0]; const Value z_86818 = c.fn->held_()[1];  Value x_86824 = c[0]; 
return ({ const Value t191589 = get(K2_86816, NM(79), SITE(127396)); ({ const Value t191590[] = {x_86824, z_86818}; invoke(t191589, NM(54), SITE(127397), t191590, uint32_t(2)); }); });
}
// yy 105687
double f14299(double u_87040, Box* q2_87038) { 
return ((16.6 - (num(q2_87038->v) * 3.4)) - (5.0 * std::sin((u_87040 * M_PI))));
}
// granny 106842
Value w14413(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87806 = c[0]; Value q2_87807 = c[1]; Value T6_87808 = c[2]; 
(void)({ const Value t194336[] = {K2_87806, get(q2_87807, NM(78), SITE(128835)), get(q2_87807, NM(139), SITE(128836)), get(q2_87807, NM(141), SITE(128837)), Value(30.0), Value(0.5), Value(object()), Value(function(w14414, "", 3, {K2_87806, q2_87807, T6_87808}, 2))}; call(G.goes_3547, undefined, t194336, uint32_t(8)); });
return undefined;
}
// hasa 106945
Value w14421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87870 = c[0]; Value q2_87871 = c[1]; Value T6_87872 = c[2]; 
Value P15_87873 = ({ const Value t194594[] = {K2_87870, T6_87872}; call(G.at10_3582, undefined, t194594, uint32_t(2)); }); Value f3_87874 = ({ const Value t194595[] = {K2_87870}; call(G.near6_2704, undefined, t194595, uint32_t(1)); }); double n3_87875 = 5.0;
{ double e_87876 = 0.0;
for (; (e_87876 <= n3_87875); (e_87876 = (e_87876 + 1.0))) {
{
double a2_87877 = ((-6.0) + (e_87876 * 2.4));
(void)({ const Value t194597 = P15_87873; ({ const Value t194598[] = {listed({listed({listed({Value((a2_87877 - 0.3)), Value(0.0)}), listed({Value(a2_87877), Value(1.7)})}), listed({listed({Value((a2_87877 + 0.3)), Value(0.0)}), listed({Value(a2_87877), Value(1.7)})})}), ({ const Value t194599[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_87874, undefined, t194599, uint32_t(1)); }), Value(1.2)}; invoke(t194597, NM(276), SITE(128990), t194598, uint32_t(3)); }); });
}
} }
(void)({ const Value t194600 = P15_87873; ({ const Value t194601[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t194602[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_87874, undefined, t194602, uint32_t(1)); }), Value(1.4)}; invoke(t194600, NM(276), SITE(128991), t194601, uint32_t(3)); }); });
{ double e_87878 = 0.0;
for (; (e_87878 < 30.0); (e_87878 = (e_87878 + 1.0))) {
{
double a2_87879 = ((-6.0) + (e_87878 * 0.4));
(void)({ const Value t194604 = P15_87873; ({ const Value t194605[] = {listed({listed({Value(a2_87879), Value(1.6)}), listed({Value((a2_87879 + 0.38)), Value(1.6)}), listed({Value((a2_87879 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t194606[] = {get(q2_87871, NM(141), SITE(128992)), Value(e_87878)}; call(G.hash_264, undefined, t194606, uint32_t(2)); })))))}), listed({Value((a2_87879 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t194607[] = {get(q2_87871, NM(141), SITE(128993)), Value((e_87878 + 40.0))}; call(G.hash_264, undefined, t194607, uint32_t(2)); })))))})}), ({ const Value t194608[] = {({ const Value t194609[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t194610[] = {get(q2_87871, NM(141), SITE(128994)), Value(e_87878), Value(3.0)}; call(G.hash_264, undefined, t194610, uint32_t(3)); })}; call(G.rgb7_3431, undefined, t194609, uint32_t(3)); })}; call(f3_87874, undefined, t194608, uint32_t(1)); }), Value((less(get(P15_87873, NM(265), SITE(128995)), Value(7.0), 1) && (Jmod(e_87878, 3.0) == 0.0)))}; invoke(t194604, NM(275), SITE(128996), t194605, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 107397
Value w14470(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_88214 = c.fn->held_()[0]; const Value q2_88215 = c.fn->held_()[1]; const Value T6_88216 = c.fn->held_()[2];  Value X_88217 = c[0]; Value d_88218 = c[1]; Value u_88219 = c[2]; 
(void)({ const Value t195611 = K2_88214; ({ const Value t195612[] = {X_88217, get(q2_88215, NM(139), SITE(129613)), ({ Obj* t195613 = object(5); copyInto(t195613, ({ const Value t195614 = K2_88214; ({ const Value t195615[] = {get(q2_88215, NM(141), SITE(129614))}; invoke(t195614, NM(379), SITE(129615), t195615, uint32_t(1)); }); })); t195613->put(NM(92), TX(9118)); t195613->put(NM(98), TX(9118)); t195613->put(NM(145), d_88218); t195613->put(NM(142), ({ const Value t195616[] = {u_88219}; call(G.step3_3587, undefined, t195616, uint32_t(1)); })); Value{t195613}; })}; invoke(t195611, NM(157), SITE(129616), t195612, uint32_t(3)); }); });
Value P15_88220 = ({ const Value t195617[] = {K2_88214, ({ const Value t195618 = K2_88214; ({ const Value t195619[] = {X_88217, get(q2_88215, NM(139), SITE(129617))}; invoke(t195618, NM(323), SITE(129618), t195619, uint32_t(2)); }); }), ({ const Value t195620 = K2_88214; ({ const Value t195621[] = {({ const Value t195622 = get(K2_88214, NM(150), SITE(129619)); ({ const Value t195623[] = {X_88217}; invoke(t195622, NM(42), SITE(129620), t195623, uint32_t(1)); }); }), get(q2_88215, NM(139), SITE(129621))}; invoke(t195620, NM(324), SITE(129622), t195621, uint32_t(2)); }); }), get(T6_88216, NM(265), SITE(129623)), get(T6_88216, NM(269), SITE(129624)), d_88218}; call(G.pen6_3427, undefined, t195617, uint32_t(6)); });
(void)({ const Value t195624 = P15_88220; ({ const Value t195625[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t195627 = ({ const Value t195626[] = {K2_88214}; call(G.near6_2704, undefined, t195626, uint32_t(1)); }); ({ const Value t195628[] = {({ Value t195630 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t195630, ({ const Value t195629[] = {get(q2_88215, NM(141), SITE(129625)), Value(3.0)}; call(G.mod2_3490, undefined, t195629, uint32_t(2)); })); })}; call(t195627, undefined, t195628, uint32_t(1)); }); })}; invoke(t195624, NM(522), SITE(129626), t195625, uint32_t(2)); }); });
(void)({ const Value t195631 = P15_88220; ({ const Value t195632[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T6_88216, NM(269), SITE(129627))}; invoke(t195631, NM(522), SITE(129628), t195632, uint32_t(3)); }); });
(void)({ const Value t195633 = P15_88220; ({ const Value t195634[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t195636 = ({ const Value t195635[] = {K2_88214}; call(G.near6_2704, undefined, t195635, uint32_t(1)); }); ({ const Value t195637[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t195636, undefined, t195637, uint32_t(1)); }); })}; invoke(t195633, NM(275), SITE(129629), t195634, uint32_t(2)); }); });
return undefined;
}
// deckbox 107476
Value w14479(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88279 = c[0]; Value q2_88280 = c[1]; Value T6_88281 = c[2]; 
Value P15_88282 = ({ const Value t195784[] = {K2_88279, T6_88281}; call(G.at10_3582, undefined, t195784, uint32_t(2)); }); Value f3_88283 = ({ const Value t195785[] = {K2_88279}; call(G.near6_2704, undefined, t195785, uint32_t(1)); }); Value k_88284 = ({ const Value t195786[] = {get(q2_88280, NM(141), SITE(129691)), Value(3.0)}; call(G.mod2_3490, undefined, t195786, uint32_t(2)); });
if (equal(k_88284, Value(0.0))) {
{
(void)({ const Value t195787 = P15_88282; ({ const Value t195788[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t195789[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_88283, undefined, t195789, uint32_t(1)); })}; invoke(t195787, NM(113), SITE(129692), t195788, uint32_t(5)); }); });
(void)({ const Value t195790 = P15_88282; ({ const Value t195791[] = {TX(9124), Value(0.0), Value(0.36), Value(0.5), ({ const Value t195792[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_88283, undefined, t195792, uint32_t(1)); })}; invoke(t195790, NM(39), SITE(129693), t195791, uint32_t(5)); }); });
(void)({ const Value t195793 = P15_88282; ({ const Value t195794[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t195795 = K2_88279; ({ const Value t195796[] = {({ const Value t195797 = K2_88279; ({ const Value t195798[] = {({ const Value t195799 = get(K2_88279, NM(192), SITE(129694)); ({ const Value t195800[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t195799, NM(297), SITE(129695), t195800, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t195801[] = {K2_88279}; call(G.eve3_3436, undefined, t195801, uint32_t(1)); })}; invoke(t195797, NM(264), SITE(129696), t195798, uint32_t(3)); }); })}; invoke(t195795, NM(263), SITE(129697), t195796, uint32_t(1)); }); })}; invoke(t195793, NM(113), SITE(129698), t195794, uint32_t(5)); }); });
(void)({ const Value t195802 = P15_88282; ({ const Value t195803[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t195804[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_88283, undefined, t195804, uint32_t(1)); }), Value(false)}; invoke(t195802, NM(275), SITE(129699), t195803, uint32_t(3)); }); });
}
} else {
if (equal(k_88284, Value(1.0))) {
{
(void)({ const Value t195805 = P15_88282; ({ const Value t195806[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t195807[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_88283, undefined, t195807, uint32_t(1)); })}; invoke(t195805, NM(113), SITE(129700), t195806, uint32_t(5)); }); });
(void)({ const Value t195808 = P15_88282; ({ const Value t195809[] = {TX(9125), Value(0.0), Value(1.3), Value(0.34), ({ const Value t195810[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_88283, undefined, t195810, uint32_t(1)); })}; invoke(t195808, NM(39), SITE(129701), t195809, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t195811[] = {K2_88279, P15_88282, Value(0.0), Value(3.2)}; call(G.mast3_3591, undefined, t195811, uint32_t(4)); });
(void)({ const Value t195812[] = {K2_88279, P15_88282, Value(0.0), Value(3.0), ({ const Value t195813[] = {K2_88279, get(q2_88280, NM(78), SITE(129702))}; call(G.limitOf_3594, undefined, t195813, uint32_t(2)); }), Value(0.46)}; call(G.ring2_3590, undefined, t195812, uint32_t(6)); });
}
}
}
return undefined;
}
// bearsign 107543
Value w14488(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88329 = c[0]; Value q2_88330 = c[1]; Value T6_88331 = c[2]; 
Value P15_88332 = ({ const Value t195927[] = {K2_88329, T6_88331}; call(G.at10_3582, undefined, t195927, uint32_t(2)); }); Value f3_88333 = ({ const Value t195928[] = {K2_88329}; call(G.near6_2704, undefined, t195928, uint32_t(1)); });
(void)({ const Value t195929[] = {K2_88329, P15_88332, Value(0.0), Value(2.5)}; call(G.mast3_3591, undefined, t195929, uint32_t(4)); });
(void)({ const Value t195930 = P15_88332; ({ const Value t195931[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t195932[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_88333, undefined, t195932, uint32_t(1)); })}; invoke(t195930, NM(113), SITE(129759), t195931, uint32_t(5)); }); });
(void)({ const Value t195933 = P15_88332; ({ const Value t195934[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t195935[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_88333, undefined, t195935, uint32_t(1)); })}; invoke(t195933, NM(522), SITE(129760), t195934, uint32_t(2)); }); });
(void)({ const Value t195936 = P15_88332; ({ const Value t195937[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t195938[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_88333, undefined, t195938, uint32_t(1)); }), Value(false)}; invoke(t195936, NM(262), SITE(129761), t195937, uint32_t(5)); }); });
(void)({ const Value t195939 = P15_88332; ({ const Value t195940[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t195941[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_88333, undefined, t195941, uint32_t(1)); }), Value(false)}; invoke(t195939, NM(262), SITE(129762), t195940, uint32_t(5)); }); });
(void)({ const Value t195942 = P15_88332; ({ const Value t195943[] = {TX(9134), Value(0.0), Value(1.3), Value(0.22), ({ const Value t195944[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_88333, undefined, t195944, uint32_t(1)); })}; invoke(t195942, NM(39), SITE(129763), t195943, uint32_t(5)); }); });
return undefined;
}
// lanternrow 107594
Value w14495(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88372 = c[0]; Value q2_88373 = c[1]; Value T6_88374 = c[2]; 
Value P15_88375 = ({ const Value t196026[] = {K2_88372, T6_88374}; call(G.at10_3582, undefined, t196026, uint32_t(2)); }); double n3_88376 = 7.0; Value w_88377 = ({ const Value t196027[] = {listed({TX(2415), TX(2380), TX(2407), TX(2)}), ({ const Value t196028 = T6_88374; ({ const Value t196029[] = {Value(1.0)}; invoke(t196028, NM(158), SITE(129806), t196029, uint32_t(1)); }); })}; call(G.pickOf3_3491, undefined, t196027, uint32_t(2)); });
(void)({ const Value t196030 = P15_88375; ({ const Value t196031[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t196032 = global(NM(175), SITE(129807)); ({ const Value t196033[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w14496, "", 2, {}, 2))}; invoke(t196032, NM(131), SITE(129808), t196033, uint32_t(2)); }); })}), ({ const Value t196035 = ({ const Value t196034[] = {K2_88372}; call(G.near6_2704, undefined, t196034, uint32_t(1)); }); ({ const Value t196036[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t196035, undefined, t196036, uint32_t(1)); }); }), Value(1.1)}; invoke(t196030, NM(276), SITE(129809), t196031, uint32_t(3)); }); });
{ double e_88380 = 0.0;
for (; (e_88380 < n3_88376); (e_88380 = (e_88380 + 1.0))) {
{
double a2_88381 = ((-5.2) + ((e_88380 * 10.4) / (n3_88376 - 1.0))); double y_88382 = (3.3 - (0.5 * std::sin((((a2_88381 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t196038[] = {K2_88372, P15_88375, Value(a2_88381), Value((y_88382 - 0.5)), Value(0.55), Value(0.8), w_88377, (less(({ const Value t196039 = T6_88374; ({ const Value t196040[] = {Value(2.0)}; invoke(t196039, NM(158), SITE(129810), t196040, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t196041 = T6_88374; ({ const Value t196042[] = {Value(2.0)}; invoke(t196041, NM(158), SITE(129811), t196042, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_3449, undefined, t196038, uint32_t(9)); });
}
} }
return undefined;
}
// yen 107880
Value f14522(Value q2_88527) { 
return Value(toStr(Value(Jround((num(q2_88527) * 100.0)))));
}
// about2 111561
double f14792(Value i_89784, Value G21_89771) { 
Value a2_89785 = Value(0.0); double n4_89786 = 0.0;
{ double e_89787 = (-8.0);
for (; (e_89787 <= 8.0); (e_89787 = (e_89787 + 1.0))) {
if (({ Value t198469 = element(G21_89771, add(i_89784, Value(e_89787))); !equal(t198469, ({ 0.0; undefined; })); })) {
{
(void)(a2_89785 = ({ Value t198470 = a2_89785; add(t198470, element(G21_89771, add(i_89784, Value(e_89787)))); }));
(n4_89786 = (n4_89786 + 1.0));
}
}
} }
return ({ Value t198471 = a2_89785; (num(t198471) / n4_89786); });
}
// place9 111712
Value f14820(double X_89949, Value h4_89940, Value l_89939, double end2_89945, Value T6_89934, Value o_89944, Value E2_89935) { Globals& G = *now_; 
double k_89950 = std::floor((X_89949 / 100.0)); Value H6_89951 = ({ const Value t198702 = h4_89940; ({ const Value t198703[] = {Value(k_89950)}; invoke(t198702, NM(197), SITE(131496), t198703, uint32_t(1)); }); });
if ((!truthy(H6_89951) || (std::fabs((X_89949 - num(get(l_89939, NM(78), SITE(131497))))) > end2_89945))) {
return null;
}
double u_89952 = ((X_89949 - (k_89950 * 100.0)) / G.PACE3_3829); double i_89953 = Jmin((num(lengthOf(H6_89951, SITE(131498))) - 2.0), std::floor(u_89952)); Value p_89954 = ({ const Value t198704 = T6_89934; ({ const Value t198705[] = {Value(X_89949), Value(object())}; invoke(t198704, NM(54), SITE(131499), t198705, uint32_t(2)); }); }); Value b_89955 = ({ const Value t198706 = T6_89934; ({ const Value t198707[] = {p_89954, Value(X_89949), o_89944}; invoke(t198706, NM(2417), SITE(131500), t198707, uint32_t(3)); }); });
return listed({Value(({ Value t198709 = ({ Value t198708 = get(p_89954, NM(7), SITE(131501)); add(t198708, element(b_89955, 0.0)); }); (num(t198709) - num(element(E2_89935, 0.0))); })), Value(({ Value t198711 = add(({ const Value t198710[] = {element(H6_89951, i_89953), element(H6_89951, (i_89953 + 1.0)), Value((u_89952 - i_89953))}; call(G.mix3_261, undefined, t198710, uint32_t(3)); }), Value(0.16)); (num(t198711) - num(element(E2_89935, 1.0))); })), Value(({ Value t198713 = ({ Value t198712 = get(p_89954, NM(139), SITE(131502)); add(t198712, element(b_89955, 1.0)); }); (num(t198713) - num(element(E2_89935, 2.0))); }))});
}
// W9 113569
Value f14947(Value f3_90575, Value v_90576, Value S03_90556) { 
return listed({Value((num(({ double t199651 = Jmod(num(S03_90556), 4000.0); add(Value(t199651), get(f3_90575, NM(78), SITE(132221))); })) - num(S03_90556))), v_90576});
}
Value w14947(const Call& c) { (void)c; const Value S03_90556 = c.fn->held_()[0]; return Value(f14947(c[0], c[1], S03_90556)); }
// top3 113785
Value f15003(Value o_90855, Value P15_90846) { Globals& G = *now_; 
{ double i_90856 = 1.0;
for (; ({ double t200152 = (i_90856 + 2.0); less(Value(t200152), lengthOf(P15_90846, SITE(132422)), 0); }); (i_90856 = (i_90856 + 1.0))) {
if (((less(o_90855, Value((num(element(element(P15_90846, i_90856), 0.0)) - 0.000001)), 3) && less(o_90855, add(element(element(P15_90846, (i_90856 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t200153 = element(element(P15_90846, (i_90856 + 1.0)), 0.0); less(t200153, element(element(P15_90846, i_90856), 0.0), 1); }))) {
return ({ const Value t200154[] = {element(element(P15_90846, i_90856), 1.0), element(element(P15_90846, (i_90856 + 1.0)), 1.0), Value(({ double t200156 = (num(o_90855) - num(element(element(P15_90846, i_90856), 0.0))); (t200156 / ({ Value t200155 = element(element(P15_90846, (i_90856 + 1.0)), 0.0); (num(t200155) - num(element(element(P15_90846, i_90856), 0.0))); })); }))}; call(G.mix3_261, undefined, t200154, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// pools 114183
Value w15124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91442 = c[0]; Value h4_91443 = c[1]; Value Q6_91444 = c[2]; Value l_91445 = c[3]; const Value t200831 = c[4]; needObject(t200831); Value z_91446 = get(t200831, NM(139), SITE(132838)); Value a2_91447 = c[5]; Value b_91448 = c[6]; 
double G21_91449 = 90.0; const Value t200832 = k_91442; needObject(t200832); Value L5_91450 = get(t200832, NM(192), SITE(132839)); Value F7_91451 = get(t200832, NM(312), SITE(132840)); Value pt_91452 = get(t200832, NM(3358), SITE(132841)); Value x02_91453 = (less(get(Q6_91444, NM(115), SITE(132844)), Value(0.0), 0) ? a2_91447 : Value((num(({ Value t200833 = get(h4_91443, NM(126), SITE(132842)); add(t200833, get(h4_91443, NM(127), SITE(132843))); })) - num(b_91448)))); Value x12_91454 = (less(get(Q6_91444, NM(115), SITE(132847)), Value(0.0), 0) ? b_91448 : Value((num(({ Value t200834 = get(h4_91443, NM(126), SITE(132845)); add(t200834, get(h4_91443, NM(127), SITE(132846))); })) - num(a2_91447))));
{ double i_91455 = std::floor((num(x02_91453) / G21_91449));
for (; ({ double t200836 = i_91455; (t200836 <= std::ceil((num(x12_91454) / G21_91449))); }); (i_91455 = (i_91455 + 1.0))) {
{
if (less(({ const Value t200837[] = {get(Q6_91444, NM(137), SITE(132848)), Value(7660.0), Value(i_91455)}; call(G.hash_264, undefined, t200837, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_91456 = ((i_91455 + 0.5) * G21_91449); double wd_91457 = (16.0 + (12.0 * num(({ const Value t200838[] = {get(Q6_91444, NM(137), SITE(132849)), Value(7661.0), Value(i_91455)}; call(G.hash_264, undefined, t200838, uint32_t(3)); }))));
if ((((less(Value(X_91456), x02_91453, 0) || less(Value(X_91456), x12_91454, 3)) || less(Value((X_91456 - wd_91457)), ({ const Value t200839 = Q6_91444; ({ const Value t200840[] = {z_91446}; invoke(t200839, NM(126), SITE(132850), t200840, uint32_t(1)); }); }), 0)) || less(Value((X_91456 + wd_91457)), ({ const Value t200841 = Q6_91444; ({ const Value t200842[] = {z_91446}; invoke(t200841, NM(127), SITE(132851), t200842, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_91458 = ({ Value t200843 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t200843, Jmod(std::fabs(i_91455), 3.0)); }); Value s2_91459 = ({ const Value t200844 = Q6_91444; ({ const Value t200845[] = {Value(X_91456)}; invoke(t200844, NM(78), SITE(132852), t200845, uint32_t(1)); }); }); Value f3_91460 = ({ const Value t200846[] = {s2_91459}; call(F7_91451, undefined, t200846, uint32_t(1)); }); Value o_91461 = ({ const Value t200847 = self; ({ const Value t200848[] = {get(Q6_91444, NM(115), SITE(132853)), f3_91460, z_91446}; invoke(t200847, NM(437), SITE(132854), t200848, uint32_t(3)); }); }); Value c2_91463 = f15125(Value(0.0), 0.0, (-0.22), pt_91452, f3_91460, o_91461);
{ double e_91469 = 0.0;
for (; (e_91469 < 18.0); (e_91469 = (e_91469 + 1.0))) {
{
double p_91470 = ((e_91469 / 18.0) * 6.2832); double q2_91471 = (((e_91469 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t200850 = L5_91450; ({ const Value t200851[] = {c2_91463, f15125(Value(p_91470), wd_91457, (-0.22), pt_91452, f3_91460, o_91461), f15125(Value(q2_91471), wd_91457, (-0.22), pt_91452, f3_91460, o_91461), c2_91463, ({ const Value t200852[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_91458, Value(0.42)}; call(G.mixc10_3931, undefined, t200852, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t200853[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_91458, Value(0.3)}; call(G.mixc10_3931, undefined, t200853, uint32_t(3)); })}; invoke(t200850, NM(1437), SITE(132855), t200851, uint32_t(11)); }); });
(void)({ const Value t200854 = L5_91450; ({ const Value t200855[] = {f15125(Value(p_91470), wd_91457, (-0.2), pt_91452, f3_91460, o_91461), f15125(Value(q2_91471), wd_91457, (-0.2), pt_91452, f3_91460, o_91461), f15125(Value(q2_91471), (wd_91457 + 0.8), (-0.1), pt_91452, f3_91460, o_91461), f15125(Value(p_91470), (wd_91457 + 0.8), (-0.1), pt_91452, f3_91460, o_91461), ({ const Value t200856[] = {col_91458, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc10_3931, undefined, t200856, uint32_t(3)); }), Value(2.0)}; invoke(t200854, NM(1437), SITE(132856), t200855, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(581), SITE(132857)))) {
for (Walk t200857(listed({Value(0.0), Value(1.57)})); t200857.next();) { Value e_91472 = t200857.now();
(void)({ const Value t200858 = self; ({ const Value t200859[] = {f15125(e_91472, wd_91457, 0.0, pt_91452, f3_91460, o_91461), f15125(add(e_91472, Value(3.1416)), wd_91457, 0.0, pt_91452, f3_91460, o_91461), f15125(add(e_91472, Value(3.1416)), (wd_91457 * 0.8), 9.0, pt_91452, f3_91460, o_91461), f15125(e_91472, (wd_91457 * 0.8), 9.0, pt_91452, f3_91460, o_91461), col_91458, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t200858, NM(1013), SITE(132858), t200859, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// BACK 116067
Value w15245(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK4_4061);
}
// f3 118597
Value f15409(Value l_92659, Value X_92656, Value z_92657, Value side8_92654, Value d_92658) { 
(void)({ const double t203231 = 0.0; set(l_92659, NM(3203), Value(t203231), SITE(134769)); t203231; });
Value v_92662 = ({ const Value t203232 = l_92659; ({ const Value t203233[] = {X_92656, z_92657, side8_92654}; invoke(t203232, NM(333), SITE(134770), t203233, uint32_t(3)); }); }); Value fan3_92663 = (less(v_92662, Value(9.0), 1) ? get(l_92659, NM(3203), SITE(134771)) : Value(0.0)); double r_92664 = (2.5 + (num(d_92658) * 0.04));
return listed({v_92662, ({ const Value t203234 = l_92659; ({ const Value t203235[] = {Value((num(X_92656) - 3.0)), z_92657, side8_92654}; invoke(t203234, NM(333), SITE(134772), t203235, uint32_t(3)); }); }), ({ const Value t203236 = l_92659; ({ const Value t203237[] = {add(X_92656, Value(3.0)), z_92657, side8_92654}; invoke(t203236, NM(333), SITE(134773), t203237, uint32_t(3)); }); }), ({ const Value t203238 = l_92659; ({ const Value t203239[] = {X_92656, Value((num(z_92657) - r_92664)), side8_92654}; invoke(t203238, NM(333), SITE(134774), t203239, uint32_t(3)); }); }), ({ const Value t203240 = l_92659; ({ const Value t203241[] = {X_92656, add(z_92657, Value(r_92664)), side8_92654}; invoke(t203240, NM(333), SITE(134775), t203241, uint32_t(3)); }); }), fan3_92663});
}
// function 118850
Value w15444(const Call& c) { (void)c;     Value i_92947 = c[0]; 
return Value((equal(get(i_92947, NM(57), SITE(135487)), TX(41)) || (equal(get(i_92947, NM(57), SITE(135488)), TX(42)) && ({ Value t204086 = get(i_92947, NM(137), SITE(135489)); !equal(t204086, ({ 0.0; undefined; })); }))));
}
// function 119148
Value w15503(const Call& c) { (void)c;   const Value X2_93182 = c.fn->held_()[0]; const Value r_93183 = c.fn->held_()[1];  Value q2_93187 = c[0]; 
return Value(({ double t204317 = std::fabs((num(X2_93182) - num(get(q2_93187, NM(78), SITE(135734))))); less(Value(t204317), add(Value(60.0), r_93183), 0); }));
}
// function 119213
Value w15516(const Call& c) { (void)c;     Value i_93229 = c[0]; 
return Value(equal(get(i_93229, NM(57), SITE(135812)), TX(65)));
}
// function 119579
Value w15589(const Call& c) { (void)c;   const Value X_93613 = c.fn->held_()[0]; const Value side8_93600 = c.fn->held_()[1]; const Value z_93603 = c.fn->held_()[2];  Value q3_93639 = c[0]; 
return Value(((((std::fabs((num(X_93613) - num(get(q3_93639, NM(78), SITE(136429))))) < 24.0) && less(side8_93600, Value(0.0), 1)) && less(z_93603, Value(110.0), 0)) && equal(get(q3_93639, NM(57), SITE(136430)), TX(41))));
}
// function 119969
Value w15642(const Call& c) { (void)c;   const Value i_93874 = c.fn->held_()[0];  Value t_93967 = c[0]; 
return Value((((equal(get(t_93967, NM(57), SITE(137437)), TX(61)) && !truthy(get(t_93967, NM(125), SITE(137438)))) && ({ Value t206029 = get(i_93874, NM(114), SITE(137439)); less(t206029, add(get(t_93967, NM(78), SITE(137440)), Value(70.0)), 1); })) && ({ Value t206030 = get(i_93874, NM(114), SITE(137441)); less(t206030, Value((num(get(t_93967, NM(76), SITE(137442))) - 120.0)), 0); })));
}
// sunned 120156
Value w15655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94103 = c[0]; Value out10_94104 = c[1]; Value p_94105 = c[2]; Value o_94106 = c[3]; Value H6_94107 = c[4]; Value a2_94108 = c[5]; Value b_94109 = c[6]; Value y02_94110 = c[7]; Value u0_94111 = c[8]; Value u1_94112 = c[9]; 
Value c2_94113 = get(i_94103, NM(1794), SITE(137698));
if (truthy(({ const Value t206220 = ({ const Value t206219 = ({ const Value t206217 = ({ const Value t206216 = get(self, NM(351), SITE(137699)); truthy(t206216) ? t206216 : Value(less(get(c2_94113, NM(258), SITE(137700)), Value(1.0), 0)); }); truthy(t206217) ? t206217 : Value(less(get(c2_94113, NM(258), SITE(137701)), Value(90.0), 1)); }); truthy(t206219) ? t206219 : Value((({ Value t206218 = get(c2_94113, NM(256), SITE(137702)); (num(t206218) - num(get(c2_94113, NM(255), SITE(137703)))); }) > 60.0)); }); truthy(t206220) ? t206220 : Value(equal(get(i_94103, NM(57), SITE(137704)), TX(1011))); }))) {
return undefined;
}
Value w_94114 = get(self, NM(4), SITE(137705)); Value X_94115 = get(i_94103, NM(114), SITE(137706)); double sg_94116 = (less(o_94106, Value(0.0), 0) ? (-1.0) : 1.0); double q2_94117 = std::fabs(num(o_94106)); Value e_94118 = ((sg_94116 < 0.0) ? get(p_94105, NM(1764), SITE(137707)) : get(p_94105, NM(1765), SITE(137708))); double g1_94119 = (truthy(({ const bool t206227 = less(Value(q2_94117), add(e_94118, Value(4.0)), 0); t206227 ? Value(t206227) : get(w_94114, NM(123), SITE(137711)); })) ? 0.0 : (num(({ const Value t206221[] = {Value((({ Value t206226 = ({ const Value t206222 = self; ({ const Value t206223[] = {p_94105, Value(sg_94116), Value((q2_94117 + 3.0)), X_94115}; invoke(t206222, NM(1228), SITE(137709), t206223, uint32_t(4)); }); }); (num(t206226) - num(({ const Value t206224 = self; ({ const Value t206225[] = {p_94105, Value(sg_94116), Value(Jmax((q2_94117 - 3.0), 0.1)), X_94115}; invoke(t206224, NM(1228), SITE(137710), t206225, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_260, undefined, t206221, uint32_t(3)); })) * sg_94116)); Value g2_94120 = ({ const Value t206228[] = {Value((({ Value t206233 = ({ const Value t206229 = w_94114; ({ const Value t206230[] = {add(X_94115, Value(6.0))}; invoke(t206229, NM(42), SITE(137712), t206230, uint32_t(1)); }); }); (num(t206233) - num(({ const Value t206231 = w_94114; ({ const Value t206232[] = {Value((num(X_94115) - 6.0))}; invoke(t206231, NM(42), SITE(137713), t206232, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_260, undefined, t206228, uint32_t(3)); }); Value lean5_94121 = listed({Value(({ double t206234 = (num(get(p_94105, NM(160), SITE(137714))) * g1_94119); (t206234 + (num(get(p_94105, NM(146), SITE(137715))) * num(g2_94120))); })), Value(({ double t206235 = (num(get(p_94105, NM(146), SITE(137716))) * g1_94119); (t206235 - (num(get(p_94105, NM(160), SITE(137717))) * num(g2_94120))); }))}); bool slim4_94122 = (({ Value t206236 = get(c2_94113, NM(256), SITE(137718)); (num(t206236) - num(get(c2_94113, NM(255), SITE(137719)))); }) < 12.0); Value m__94123 = ({ const Value t206237[] = {p_94105, o_94106}; call(G.lay2_3677, undefined, t206237, uint32_t(2)); }); Value mid5_94124 = listed({({ Value t206238 = get(p_94105, NM(7), SITE(137720)); add(t206238, element(m__94123, 0.0)); }), ({ Value t206239 = get(p_94105, NM(139), SITE(137721)); add(t206239, element(m__94123, 1.0)); })}); double v0_94125 = (less(get(c2_94113, NM(257), SITE(137725)), Value(0.0), 0) ? ({ Value t206241 = get(c2_94113, NM(258), SITE(137722)); (num(t206241) / ({ Value t206240 = get(c2_94113, NM(258), SITE(137723)); (num(t206240) - num(get(c2_94113, NM(257), SITE(137724)))); })); }) : 1.0); double low9_94126 = Jmax(0.0, num(get(c2_94113, NM(257), SITE(137726)))); Value V5_94127 = Value(array());
(void)({ y02_94110; undefined; });
for (Walk t206242(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t206242.next();) { const Value t206243 = listOf(t206242.now()); Value u_94128 = element(t206243, 0.0); Value v_94129 = element(t206243, 1.0);
(void)({ const Value t206244 = V5_94127; ({ Arr* t206245 = array(6); spread(t206245, (slim4_94122 ? listed({element(mid5_94124, 0.0), Value((num(H6_94107) - num(get(out10_94104, NM(8), SITE(137727))))), element(mid5_94124, 1.0)}) : listed({element((truthy(u_94128) ? b_94109 : a2_94108), 0.0), Value((num(H6_94107) - num(get(out10_94104, NM(8), SITE(137728))))), element((truthy(u_94128) ? b_94109 : a2_94108), 1.0)}))); t206245->push((truthy(u_94128) ? u1_94112 : u0_94111)); t206245->push(Value((truthy(v_94129) ? v0_94125 : 0.0))); t206245->push((slim4_94122 ? (truthy(u_94128) ? get(c2_94113, NM(256), SITE(137729)) : get(c2_94113, NM(255), SITE(137730))) : Value(0.0))); t206245->push((truthy(v_94129) ? Value(low9_94126) : get(c2_94113, NM(258), SITE(137731)))); spread(t206245, lean5_94121); const Value t206245r = invoke(t206244, NM(2), SITE(137732), t206245->a, uint32_t(t206245->n)); keep(t206245); t206245r; }); });
}
(void)({ const Value t206249 = ({ const Value t206246 = get(self, NM(339), SITE(137733)); ({ const Value t206247[] = {TX(292), ({ const Value t206248[] = {V5_94127}; construct(global(NM(549), SITE(137734)), t206248, uint32_t(1)); })}; invoke(t206246, NM(1440), SITE(137735), t206247, uint32_t(2)); }); }); set(i_94103, NM(595), t206249, SITE(137736)); t206249; });
return undefined;
}
// u 120206
double f15667(Value m3_94205, Value c2_94185) { 
return ({ double t206371 = (num(m3_94205) - num(get(c2_94185, NM(255), SITE(137823)))); (t206371 / ({ Value t206370 = get(c2_94185, NM(256), SITE(137824)); (num(t206370) - num(get(c2_94185, NM(255), SITE(137825)))); })); });
}
Value w15667(const Call& c) { (void)c; const Value c2_94185 = c.fn->held_()[0]; return Value(f15667(c[0], c2_94185)); }
// at18 120206
Value w15668(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_94182 = c.fn->held_()[0]; const double Y02_94197 = num(c.fn->held_()[1]); const Value up6_94196 = c.fn->held_()[2];  Value X_94206 = c[0]; Value l_94207 = c[1]; 
Value p_94208 = ({ const Value t206372 = self; ({ const Value t206373[] = {X_94206, out10_94182}; invoke(t206372, NM(194), SITE(137826), t206373, uint32_t(2)); }); }); Value o_94209 = ({ const Value t206374[] = {p_94208, l_94207}; call(G.lay2_3677, undefined, t206374, uint32_t(2)); });
return listed({({ Value t206375 = get(p_94208, NM(7), SITE(137827)); add(t206375, element(o_94209, 0.0)); }), ({ Value t206376 = get(p_94208, NM(139), SITE(137828)); add(t206376, element(o_94209, 1.0)); }), add(Value(Y02_94197), ({ const Value t206377[] = {X_94206}; call(up6_94196, undefined, t206377, uint32_t(1)); }))});
}
// wrap 120465
Value w15697(const Call& c) { (void)c;     Value d_94442 = c[0]; 
return Value((num(d_94442) - ((2.0 * M_PI) * Jround(((num(d_94442) / 2.0) / M_PI)))));
}
// at18 122485
Value f15799(double q2_94935, Value w_94925, Value y_94924, Value up6_94926) { 
return listed({Value((num(w_94925) * q2_94935)), add(y_94924, Value((num(up6_94926) * (1.0 - (q2_94935 * q2_94935)))))});
}
// back 123469
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95205 = c[0]; 
(void)({ const Value t208791 = P15_95205; ({ const Value t208792[] = {TX(9283), Value(0.5), TX(2629), Value(0.7)}; invoke(t208791, NM(204), SITE(139488), t208792, uint32_t(4)); }); });
(void)({ const Value t208793[] = {P15_95205, TX(9284)}; call(G.line5_4246, undefined, t208793, uint32_t(2)); });
(void)({ const Value t208794 = P15_95205; ({ const Value t208795[] = {({ const Value t208796[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_4225, undefined, t208796, uint32_t(5)); }), Value(0.7), TX(2656), Value(0.8)}; invoke(t208794, NM(204), SITE(139489), t208795, uint32_t(4)); }); });
(void)({ const Value t208797[] = {P15_95205, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(9285), Value(false), Value(2.2)}; call(G.lam_7763, undefined, t208797, uint32_t(5)); });
(void)({ const Value t208798 = P15_95205; ({ const Value t208799[] = {TX(377), ({ const Value t208800[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx3_4223, undefined, t208800, uint32_t(5)); })}; invoke(t208798, NM(287), SITE(139490), t208799, uint32_t(2)); }); });
return undefined;
}
// function 124636
Value w15986(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95416 = c.fn->held_()[0];   
(void)({ const Value t210201 = P15_95416; ({ const Value t210202[] = {({ const Value t210203[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_4223, undefined, t210203, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t210201, NM(202), SITE(139886), t210202, uint32_t(2)); }); });
(void)({ const Value t210204 = P15_95416; ({ const Value t210205[] = {({ const Value t210206[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_4223, undefined, t210206, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.3), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t210204, NM(266), SITE(139887), t210205, uint32_t(4)); }); });
return undefined;
}
// face 125291
Value w16029(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95514 = c[0]; 
(void)({ const Value t210674 = P15_95514; ({ const Value t210675[] = {({ const Value t210676[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx3_4223, undefined, t210676, uint32_t(4)); }), TX(246), Value(0.12)}; invoke(t210674, NM(202), SITE(140015), t210675, uint32_t(3)); }); });
return undefined;
}
// moonrig 127109
Value w16161(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95877 = c[0]; 
return f5045(({ Obj* t212811 = object(5); t212811->put(NM(164), Value(0.35)); t212811->put(NM(483), G.BOX5_4245); t212811->put(NM(115), TX(13)); copyInto(t212811, q2_95877); t212811->put(NM(1720), ({ Obj* t212812 = object(2); t212812->put(NM(594), listed({TX(8384), TX(9512)})); copyInto(t212812, ({ const Value t212813 = get(q2_95877, NM(1720), SITE(140766)); truthy(t212813) ? t212813 : Value(object()); })); Value{t212812}; })); Value{t212811}; }));
}
// first 127558
Value w16205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95975 = c[0]; 
for (Walk t213303(listed({Value((-60.0)), Value(60.0)})); t213303.next();) { Value x_95976 = t213303.now();
(void)({ const Value t213304[] = {P15_95975, x_95976, Value(327.0)}; call(G.beacon2_4346, undefined, t213304, uint32_t(3)); });
}
return undefined;
}
// k 128553
Value f16253(Value q2_96220, Value x_96218) { Globals& G = *now_; 
return ({ const Value t215270[] = {Value((num(x_96218) * (0.94 + ((num(q2_96220) - 21.0) * 0.0019))))}; call(G.n2_4352, undefined, t215270, uint32_t(1)); });
}
// rear 129093
Value w16271(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96347 = c[0]; 
Value B13_96348 = ({ const Value t216367[] = {G.S52_4367, TX(10181)}; call(G.hull4_4356, undefined, t216367, uint32_t(2)); });
(void)({ const Value t216368 = P15_96347; ({ const Value t216369[] = {({ const Value t216370[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box6_4358, undefined, t216370, uint32_t(5)); }), TX(371)}; invoke(t216368, NM(127), SITE(141962), t216369, uint32_t(2)); }); });
(void)({ const Value t216371 = P15_96347; ({ const Value t216372[] = {({ const Value t216373[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring4_4357, undefined, t216373, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t216371, NM(202), SITE(141963), t216372, uint32_t(2)); }); });
(void)({ const Value t216374 = P15_96347; ({ const Value t216375[] = {B13_96348}; invoke(t216374, NM(202), SITE(141964), t216375, uint32_t(1)); }); });
(void)({ const Value t216376[] = {P15_96347, B13_96348, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round11_4359, undefined, t216376, uint32_t(6)); });
(void)({ const Value t216377 = P15_96347; ({ const Value t216378[] = {({ const Value t216379[] = {TX(10182)}; call(G.s_4354, undefined, t216379, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.12)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t216377, NM(1923), SITE(141965), t216378, uint32_t(4)); }); });
(void)({ const Value t216380 = P15_96347; ({ const Value t216381[] = {({ const Value t216382[] = {TX(10183)}; call(G.s_4354, undefined, t216382, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1913), Value(0.75)}), listed({Value(0.5), TX(1913), Value(0.5)}), listed({Value(1.0), TX(1913), Value(0.04)})})}; invoke(t216380, NM(1923), SITE(141966), t216381, uint32_t(4)); }); });
(void)({ const Value t216383 = P15_96347; ({ const Value t216384[] = {({ const Value t216385[] = {TX(10184)}; call(G.m_4355, undefined, t216385, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(371), Value(0.15)}), listed({Value(0.6), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t216383, NM(266), SITE(141967), t216384, uint32_t(4)); }); });
(void)({ const Value t216386 = P15_96347; ({ const Value t216387[] = {({ const Value t216388[] = {TX(10185)}; call(G.s_4354, undefined, t216388, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t216386, NM(579), SITE(141968), t216387, uint32_t(4)); }); });
(void)({ const Value t216389 = P15_96347; ({ const Value t216390[] = {({ const Value t216391[] = {TX(10186)}; call(G.s_4354, undefined, t216391, uint32_t(1)); })}; invoke(t216389, NM(127), SITE(141969), t216390, uint32_t(1)); }); });
(void)({ const Value t216392 = P15_96347; ({ const Value t216393[] = {({ const Value t216394[] = {TX(10186)}; call(G.s_4354, undefined, t216394, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.35)})})}; invoke(t216392, NM(1923), SITE(141970), t216393, uint32_t(4)); }); });
(void)({ const Value t216395 = P15_96347; ({ const Value t216396[] = {({ const Value t216397[] = {TX(10186)}; call(G.s_4354, undefined, t216397, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.6)}; invoke(t216395, NM(579), SITE(141971), t216396, uint32_t(4)); }); });
(void)({ const Value t216398 = P15_96347; ({ const Value t216399[] = {({ const Value t216400[] = {TX(10187)}; call(G.s_4354, undefined, t216400, uint32_t(1)); })}; invoke(t216398, NM(127), SITE(141972), t216399, uint32_t(1)); }); });
(void)({ const Value t216401 = P15_96347; ({ const Value t216402[] = {({ const Value t216403[] = {TX(10187)}; call(G.s_4354, undefined, t216403, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.5)}; invoke(t216401, NM(579), SITE(141973), t216402, uint32_t(4)); }); });
(void)({ const Value t216404 = P15_96347; ({ const Value t216405[] = {TX(10188), Value(0.8), TX(371), Value(1.0)}; invoke(t216404, NM(579), SITE(141974), t216405, uint32_t(4)); }); });
(void)({ const Value t216406 = P15_96347; ({ const Value t216407[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t216406, NM(932), SITE(141975), t216407, uint32_t(4)); }); });
(void)({ const Value t216408 = P15_96347; ({ const Value t216409[] = {({ const Value t216410[] = {TX(10189)}; call(G.m_4355, undefined, t216410, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216408, NM(202), SITE(141976), t216409, uint32_t(2)); }); });
(void)({ const Value t216411 = P15_96347; ({ const Value t216412[] = {({ const Value t216413[] = {TX(10189)}; call(G.m_4355, undefined, t216413, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(246), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t216411, NM(266), SITE(141977), t216412, uint32_t(4)); }); });
for (Walk t216414(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t216414.next();) { const Value t216415 = listOf(t216414.now()); Value a2_96352 = element(t216415, 0.0); Value b_96353 = element(t216415, 1.0); Value c2_96354 = element(t216415, 2.0); Value d_96355 = element(t216415, 3.0); Value w_96356 = element(t216415, 4.0);
{
(void)({ const Value t216416 = P15_96347; ({ const Value t216417[] = {glue({TX(264), a2_96352, TX(1), b_96353, TX(245), c2_96354, TX(1), d_96355}), w_96356, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t216416, NM(579), SITE(141978), t216417, uint32_t(4)); }); });
(void)({ const Value t216418 = P15_96347; ({ const Value t216419[] = {glue({TX(264), a2_96352, TX(1), add(b_96353, Value((num(w_96356) * 0.25))), TX(245), c2_96354, TX(1), add(d_96355, Value((num(w_96356) * 0.25)))}), Value((num(w_96356) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t216418, NM(579), SITE(141979), t216419, uint32_t(4)); }); });
}
}
(void)({ const Value t216420 = P15_96347; ({ const Value t216421[] = {({ const Value t216422[] = {TX(10190)}; call(G.m_4355, undefined, t216422, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t216420, NM(202), SITE(141980), t216421, uint32_t(2)); }); });
(void)({ const Value t216423 = P15_96347; ({ const Value t216424[] = {({ const Value t216425[] = {TX(10191)}; call(G.m_4355, undefined, t216425, uint32_t(1)); }), TX(246)}; invoke(t216423, NM(202), SITE(141981), t216424, uint32_t(2)); }); });
(void)({ const Value t216426 = P15_96347; ({ const Value t216427[] = {({ const Value t216428[] = {TX(10192)}; call(G.s_4354, undefined, t216428, uint32_t(1)); }), TX(246)}; invoke(t216426, NM(127), SITE(141982), t216427, uint32_t(2)); }); });
for (Walk t216429(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t216429.next();) { const Value t216430 = listOf(t216429.now()); Value x_96357 = element(t216430, 0.0); Value y_96358 = element(t216430, 1.0);
{
(void)({ const Value t216431 = P15_96347; ({ const Value t216432[] = {glue({TX(264), x_96357, TX(1), Value((less(x_96357, Value(10.0), 0) ? 6.0 : 13.0)), TX(245), x_96357, TX(1), y_96358}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t216431, NM(579), SITE(141983), t216432, uint32_t(4)); }); });
}
}
(void)({ const Value t216433 = P15_96347; ({ const Value t216434[] = {({ const Value t216435[] = {TX(10193)}; call(G.s_4354, undefined, t216435, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t216433, NM(204), SITE(141984), t216434, uint32_t(4)); }); });
(void)({ const Value t216436 = P15_96347; ({ const Value t216437[] = {({ const Value t216438[] = {TX(10194)}; call(G.m_4355, undefined, t216438, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t216436, NM(202), SITE(141985), t216437, uint32_t(2)); }); });
(void)({ const Value t216439 = P15_96347; ({ const Value t216440[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t216439, NM(754), SITE(141986), t216440, uint32_t(3)); }); });
(void)({ const Value t216441 = P15_96347; ({ const Value t216442[] = {({ const Value t216443[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box6_4358, undefined, t216443, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t216441, NM(1923), SITE(141987), t216442, uint32_t(4)); }); });
(void)({ const Value t216444 = P15_96347; ({ const Value t216445[] = {({ const Value t216446[] = {TX(10195)}; call(G.m_4355, undefined, t216446, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216444, NM(202), SITE(141988), t216445, uint32_t(2)); }); });
(void)({ const Value t216447 = P15_96347; ({ const Value t216448[] = {({ const Value t216449[] = {TX(10195)}; call(G.m_4355, undefined, t216449, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t216447, NM(266), SITE(141989), t216448, uint32_t(4)); }); });
Value E2_96349 = ({ const Value t216450[] = {TX(10196)}; call(G.s_4354, undefined, t216450, uint32_t(1)); }); Value F7_96350 = ({ const Value t216451[] = {TX(10197)}; call(G.m_4355, undefined, t216451, uint32_t(1)); }); Value G21_96351 = ({ const Value t216452[] = {TX(10198)}; call(G.m_4355, undefined, t216452, uint32_t(1)); });
if (!truthy(get(get(P15_96347, NM(143), SITE(141990)), NM(1147), SITE(141991)))) {
{
(void)({ const Value t216453 = P15_96347; ({ const Value t216454[] = {G21_96351, TX(267)}; invoke(t216453, NM(202), SITE(141992), t216454, uint32_t(2)); }); });
(void)({ const Value t216455 = P15_96347; ({ const Value t216456[] = {G21_96351, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(1.0), TX(246), Value(0.22)})})}; invoke(t216455, NM(266), SITE(141993), t216456, uint32_t(4)); }); });
(void)({ const Value t216457 = P15_96347; ({ const Value t216458[] = {({ const Value t216459[] = {TX(10199)}; call(G.m_4355, undefined, t216459, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216457, NM(202), SITE(141994), t216458, uint32_t(2)); }); });
(void)({ const Value t216460 = P15_96347; ({ const Value t216461[] = {F7_96350, TX(267)}; invoke(t216460, NM(202), SITE(141995), t216461, uint32_t(2)); }); });
(void)({ const Value t216462 = P15_96347; ({ const Value t216463[] = {F7_96350, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(246), Value(0.28)}), listed({Value(1.0), TX(246), Value(0.02)})})}; invoke(t216462, NM(266), SITE(141996), t216463, uint32_t(4)); }); });
(void)({ const Value t216464 = P15_96347; ({ const Value t216465[] = {TX(10200), Value(0.4), TX(2629), Value(0.6)}; invoke(t216464, NM(204), SITE(141997), t216465, uint32_t(4)); }); });
(void)({ const Value t216466 = P15_96347; ({ const Value t216467[] = {E2_96349}; invoke(t216466, NM(127), SITE(141998), t216467, uint32_t(1)); }); });
(void)({ const Value t216468 = P15_96347; ({ const Value t216469[] = {E2_96349, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t216468, NM(1923), SITE(141999), t216469, uint32_t(4)); }); });
(void)({ const Value t216470 = P15_96347; ({ const Value t216471[] = {E2_96349, Value(0.3), TX(2629), Value(0.7)}; invoke(t216470, NM(579), SITE(142000), t216471, uint32_t(4)); }); });
}
}
(void)({ const Value t216472 = P15_96347; ({ const Value t216473[] = {({ const Value t216474[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box6_4358, undefined, t216474, uint32_t(5)); }), TX(246)}; invoke(t216472, NM(202), SITE(142001), t216473, uint32_t(2)); }); });
(void)({ const Value t216475 = P15_96347; ({ const Value t216476[] = {TX(377), ({ const Value t216477[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box6_4358, undefined, t216477, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t216475, NM(287), SITE(142002), t216476, uint32_t(3)); }); });
{ double y_96359 = 47.2;
for (; (y_96359 < 51.0); (void)(y_96359 = (y_96359 + 1.1))) {
{ double x_96360 = (-4.0);
for (; (x_96360 < 4.2); (void)(x_96360 = (x_96360 + 1.1))) {
(void)({ const Value t216480 = P15_96347; ({ const Value t216481[] = {({ const Value t216482[] = {Value(x_96360), Value(y_96359), Value(0.32)}; call(G.ring4_4357, undefined, t216482, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t216480, NM(202), SITE(142003), t216481, uint32_t(3)); }); });
} }
} }
(void)({ const Value t216483 = P15_96347; ({ const Value t216484[] = {({ const Value t216485[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box6_4358, undefined, t216485, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t216483, NM(202), SITE(142004), t216484, uint32_t(2)); }); });
return undefined;
}
// dress7 129892
Value w16313(const Call& c) { (void)c;     Value P15_96633 = c[0]; Value col_96634 = c[1]; Value f3_96635 = c[2]; 
if (!truthy(col_96634)) {
return call(f3_96635, undefined, nullptr, uint32_t(0));
}
Value k_96636 = get(P15_96633, NM(164), SITE(142496));
(void)({ const Value t217928 = ({ Obj* t217927 = object(6); copyInto(t217927, k_96636); t217927->put(NM(6), col_96634); t217927->put(NM(159), f16314(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_96634)); t217927->put(NM(224), f16314(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_96634)); t217927->put(NM(242), f16314(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_96634)); t217927->put(NM(269), f16314(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_96634)); Value{t217927}; }); set(P15_96633, NM(164), t217928, SITE(142497)); t217928; });
(void)call(f3_96635, undefined, nullptr, uint32_t(0));
(void)({ const Value t217929 = k_96636; set(P15_96633, NM(164), t217929, SITE(142498)); t217929; });
return undefined;
}
// rear 130848
Value w16356(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96884 = c[0]; 
(void)({ const Value t219871 = P15_96884; ({ const Value t219872[] = {({ const Value t219873[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box7_4384, undefined, t219873, uint32_t(4)); }), TX(246)}; invoke(t219871, NM(202), SITE(143154), t219872, uint32_t(2)); }); });
(void)({ const Value t219874 = P15_96884; ({ const Value t219875[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t219874, NM(754), SITE(143155), t219875, uint32_t(3)); }); });
(void)({ const Value t219876 = P15_96884; ({ const Value t219877[] = {({ const Value t219878[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box7_4384, undefined, t219878, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t219876, NM(266), SITE(143156), t219877, uint32_t(4)); }); });
(void)({ const Value t219879[] = {P15_96884, ({ const Value t219880[] = {G.E58r_4416}; call(G.half2_4379, undefined, t219880, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_4386, undefined, t219879, uint32_t(6)); });
(void)({ const Value t219881 = P15_96884; ({ const Value t219882[] = {({ const Value t219883[] = {TX(10795)}; call(G.run4_4382, undefined, t219883, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.65)}; invoke(t219881, NM(579), SITE(143157), t219882, uint32_t(4)); }); });
(void)({ const Value t219884 = P15_96884; ({ const Value t219885[] = {({ const Value t219886[] = {TX(10796)}; call(G.shut_4381, undefined, t219886, uint32_t(1)); }), TX(246), Value(0.5)}; invoke(t219884, NM(127), SITE(143158), t219885, uint32_t(3)); }); });
(void)({ const Value t219887[] = {P15_96884, ({ const Value t219888[] = {TX(10797)}; call(G.half2_4379, undefined, t219888, uint32_t(1)); }), ({ const Value t219889[] = {TX(10798)}; call(G.half2_4379, undefined, t219889, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane6_4388, undefined, t219887, uint32_t(5)); });
(void)({ const Value t219890 = P15_96884; ({ const Value t219891[] = {({ const Value t219892[] = {TX(10799)}; call(G.half2_4379, undefined, t219892, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t219890, NM(202), SITE(143159), t219891, uint32_t(2)); }); });
(void)({ const Value t219893 = P15_96884; ({ const Value t219894[] = {({ const Value t219895[] = {TX(10800)}; call(G.arch2_4380, undefined, t219895, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t219893, NM(204), SITE(143160), t219894, uint32_t(4)); }); });
(void)({ const Value t219896 = P15_96884; ({ const Value t219897[] = {({ const Value t219898[] = {TX(10801)}; call(G.shut_4381, undefined, t219898, uint32_t(1)); }), TX(246)}; invoke(t219896, NM(202), SITE(143161), t219897, uint32_t(2)); }); });
(void)({ const Value t219899 = P15_96884; ({ const Value t219900[] = {({ const Value t219901[] = {TX(10802)}; call(G.shut_4381, undefined, t219901, uint32_t(1)); }), TX(246)}; invoke(t219899, NM(127), SITE(143162), t219900, uint32_t(2)); }); });
(void)({ const Value t219902 = P15_96884; ({ const Value t219903[] = {({ const Value t219904[] = {TX(10803)}; call(G.half2_4379, undefined, t219904, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t219902, NM(266), SITE(143163), t219903, uint32_t(4)); }); });
for (Walk t219905(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t219905.next();) { Value y_96885 = t219905.now();
(void)({ const Value t219906 = P15_96884; ({ const Value t219907[] = {glue({TX(10804), y_96885, TX(10805)}), Value(0.4), TX(246), Value(0.75)}; invoke(t219906, NM(204), SITE(143164), t219907, uint32_t(4)); }); });
}
(void)({ const Value t219908 = P15_96884; ({ const Value t219909[] = {({ const Value t219910[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_4383, undefined, t219910, uint32_t(3)); }), TX(246)}; invoke(t219908, NM(202), SITE(143165), t219909, uint32_t(2)); }); });
(void)({ const Value t219911 = P15_96884; ({ const Value t219912[] = {({ const Value t219913[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_4383, undefined, t219913, uint32_t(3)); }), Value(0.35), TX(2656), Value(0.6)}; invoke(t219911, NM(204), SITE(143166), t219912, uint32_t(4)); }); });
(void)({ const Value t219914 = P15_96884; ({ const Value t219915[] = {TX(1999), ({ const Value t219916[] = {TX(10806)}; call(G.shut_4381, undefined, t219916, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t219914, NM(287), SITE(143167), t219915, uint32_t(3)); }); });
(void)({ const Value t219917 = P15_96884; ({ const Value t219918[] = {TX(47), ({ const Value t219919[] = {TX(10807)}; call(G.shut_4381, undefined, t219919, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t219917, NM(287), SITE(143168), t219918, uint32_t(3)); }); });
(void)({ const Value t219920 = P15_96884; ({ const Value t219921[] = {TX(2648), ({ const Value t219922[] = {TX(10808)}; call(G.shut_4381, undefined, t219922, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t219920, NM(287), SITE(143169), t219921, uint32_t(3)); }); });
(void)({ const Value t219923 = P15_96884; ({ const Value t219924[] = {({ const Value t219925[] = {TX(10809)}; call(G.shut_4381, undefined, t219925, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t219923, NM(127), SITE(143170), t219924, uint32_t(2)); }); });
for (Walk t219926(listed({Value(57.2), Value(62.6), Value(65.0)})); t219926.next();) { Value y_96886 = t219926.now();
(void)({ const Value t219927 = P15_96884; ({ const Value t219928[] = {glue({TX(10810), y_96886, TX(10811)}), Value(0.25), TX(246), Value(0.4)}; invoke(t219927, NM(579), SITE(143171), t219928, uint32_t(4)); }); });
}
(void)({ const Value t219929 = P15_96884; ({ const Value t219930[] = {({ const Value t219931[] = {TX(10812)}; call(G.shut_4381, undefined, t219931, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t219929, NM(1923), SITE(143172), t219930, uint32_t(4)); }); });
(void)({ const Value t219932 = P15_96884; ({ const Value t219933[] = {({ const Value t219934[] = {TX(10813)}; call(G.shut_4381, undefined, t219934, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t219932, NM(127), SITE(143173), t219933, uint32_t(2)); }); });
(void)({ const Value t219935 = P15_96884; ({ const Value t219936[] = {({ const Value t219937[] = {TX(10814)}; call(G.half2_4379, undefined, t219937, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t219935, NM(266), SITE(143174), t219936, uint32_t(4)); }); });
(void)({ const Value t219938 = P15_96884; ({ const Value t219939[] = {({ const Value t219940[] = {TX(10815)}; call(G.arch2_4380, undefined, t219940, uint32_t(1)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t219938, NM(204), SITE(143175), t219939, uint32_t(4)); }); });
(void)({ const Value t219941 = P15_96884; ({ const Value t219942[] = {({ const Value t219943[] = {TX(10816)}; call(G.arch2_4380, undefined, t219943, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t219941, NM(204), SITE(143176), t219942, uint32_t(4)); }); });
(void)({ const Value t219944 = P15_96884; ({ const Value t219945[] = {({ const Value t219946[] = {TX(10817)}; call(G.arch2_4380, undefined, t219946, uint32_t(1)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t219944, NM(204), SITE(143177), t219945, uint32_t(4)); }); });
(void)({ const Value t219947 = P15_96884; ({ const Value t219948[] = {({ const Value t219949[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box7_4384, undefined, t219949, uint32_t(5)); }), TX(246), Value(0.7)}; invoke(t219947, NM(127), SITE(143178), t219948, uint32_t(3)); }); });
(void)({ const Value t219950 = P15_96884; ({ const Value t219951[] = {({ const Value t219952[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box7_4384, undefined, t219952, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t219950, NM(127), SITE(143179), t219951, uint32_t(2)); }); });
(void)({ const Value t219953 = P15_96884; ({ const Value t219954[] = {({ const Value t219955[] = {TX(10818)}; call(G.half2_4379, undefined, t219955, uint32_t(1)); }), TX(246), Value(0.45)}; invoke(t219953, NM(202), SITE(143180), t219954, uint32_t(3)); }); });
(void)({ const Value t219956 = P15_96884; ({ const Value t219957[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t219956, NM(670), SITE(143181), t219957, uint32_t(4)); }); });
(void)({ const Value t219958 = P15_96884; ({ const Value t219959[] = {({ const Value t219960[] = {TX(10819)}; call(G.arch2_4380, undefined, t219960, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.35)}; invoke(t219958, NM(204), SITE(143182), t219959, uint32_t(4)); }); });
(void)({ const Value t219961 = P15_96884; ({ const Value t219962[] = {({ const Value t219963[] = {TX(10820)}; call(G.shut_4381, undefined, t219963, uint32_t(1)); }), TX(246)}; invoke(t219961, NM(202), SITE(143183), t219962, uint32_t(2)); }); });
(void)({ const Value t219964 = P15_96884; ({ const Value t219965[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t219964, NM(932), SITE(143184), t219965, uint32_t(5)); }); });
(void)({ const Value t219966 = P15_96884; ({ const Value t219967[] = {({ const Value t219968[] = {TX(10821)}; call(G.run4_4382, undefined, t219968, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t219966, NM(579), SITE(143185), t219967, uint32_t(4)); }); });
return undefined;
}
// w 131585
Value f16383(Value d_96996, double y02_96997, double y12_96998, Value P15_96993) { 
(void)({ const Value t221479 = P15_96993; ({ const Value t221480[] = {d_96996, TX(1996)}; invoke(t221479, NM(202), SITE(143683), t221480, uint32_t(2)); }); });
(void)({ const Value t221481 = P15_96993; ({ const Value t221482[] = {d_96996, Value(y02_96997), Value(y12_96998), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t221481, NM(266), SITE(143684), t221482, uint32_t(4)); }); });
(void)({ const Value t221483 = P15_96993; ({ const Value t221484[] = {d_96996, Value(0.5), TX(246), Value(0.8)}; invoke(t221483, NM(204), SITE(143685), t221484, uint32_t(4)); }); });
return undefined;
}
// round12 132287
Value w16414(const Call& c) { (void)c;     Value P15_97154 = c[0]; Value d_97155 = c[1]; Value w_97156 = c[2]; Value y02_97157 = c[3]; Value y12_97158 = c[4]; Value t222713 = c[5]; if (t222713.undef()) t222713 = Value(1.0); Value k_97159 = t222713; 
(void)({ const Value t222714 = P15_97154; ({ const Value t222715[] = {d_97155, y02_97157, y12_97158, listed({listed({Value(0.0), TX(1913), Value((0.7 * num(k_97159)))}), listed({Value(0.2), TX(1913), Value((0.24 * num(k_97159)))}), listed({Value(0.46), TX(1913), Value(0.0)}), listed({Value(0.74), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value((0.4 * num(k_97159)))})})}; invoke(t222714, NM(266), SITE(144095), t222715, uint32_t(4)); }); });
for (Walk t222716(listed({Value(1.0), Value((-1.0))})); t222716.next();) { Value s2_97160 = t222716.now();
(void)({ const Value t222717 = P15_97154; ({ const Value t222718[] = {d_97155, Value(((num(s2_97160) * num(w_97156)) * 0.7)), Value((num(s2_97160) * num(w_97156))), listed({listed({Value(0.0), TX(1913), Value(0.0)}), listed({Value(0.6), TX(1913), Value((0.16 * num(k_97159)))}), listed({Value(1.0), TX(1913), Value((0.55 * num(k_97159)))})})}; invoke(t222717, NM(1922), SITE(144096), t222718, uint32_t(4)); }); });
}
return undefined;
}
// rear 134843
Value w16533(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97795 = c[0]; 
Value roof6_97796 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t227061 = P15_97795; ({ const Value t227062[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t227061, NM(754), SITE(145810), t227062, uint32_t(3)); }); });
(void)({ const Value t227063 = P15_97795; ({ const Value t227064[] = {TX(12232), TX(246)}; invoke(t227063, NM(202), SITE(145811), t227064, uint32_t(2)); }); });
(void)({ const Value t227065[] = {P15_97795, ({ const Value t227066[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_4462, undefined, t227066, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(2279), {Value(0.5), Value(0.3)})}; call(G.shell3_4466, undefined, t227065, uint32_t(5)); });
Value w_97797 = TX(12233);
(void)({ const Value t227067 = P15_97795; ({ const Value t227068[] = {w_97797, TX(403)}; invoke(t227067, NM(127), SITE(145812), t227068, uint32_t(2)); }); });
(void)({ const Value t227069[] = {P15_97795, w_97797, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1913), Value(0.75)}), listed({Value(0.2), TX(371), Value(0.2)}), listed({Value(0.45), TX(293), Value(0.4)}), listed({Value(0.7), TX(371), Value(0.15)}), listed({Value(1.0), TX(1913), Value(0.7)})})}; call(G.side5_4470, undefined, t227069, uint32_t(5)); });
(void)({ const Value t227070 = P15_97795; ({ const Value t227071[] = {w_97797, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.4), TX(1913), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t227070, NM(1923), SITE(145813), t227071, uint32_t(4)); }); });
(void)({ const Value t227072 = P15_97795; ({ const Value t227073[] = {w_97797, Value(0.5), TX(2629), Value(0.7)}; invoke(t227072, NM(579), SITE(145814), t227073, uint32_t(4)); }); });
(void)({ const Value t227074 = P15_97795; ({ const Value t227075[] = {TX(12234), Value(0.4), TX(293), Value(0.5)}; invoke(t227074, NM(579), SITE(145815), t227075, uint32_t(4)); }); });
(void)({ const Value t227076 = P15_97795; ({ const Value t227077[] = {({ const Value t227078[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_4465, undefined, t227078, uint32_t(4)); }), TX(246), Value(0.6)}; invoke(t227076, NM(202), SITE(145816), t227077, uint32_t(3)); }); });
(void)({ const Value t227079 = P15_97795; ({ const Value t227080[] = {({ const Value t227081[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_4465, undefined, t227081, uint32_t(4)); }), TX(378)}; invoke(t227079, NM(202), SITE(145817), t227080, uint32_t(2)); }); });
(void)({ const Value t227082 = P15_97795; ({ const Value t227083[] = {({ const Value t227084[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_4465, undefined, t227084, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2655)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t227082, NM(266), SITE(145818), t227083, uint32_t(4)); }); });
Value c2_97798 = ({ const Value t227085[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_4462, undefined, t227085, uint32_t(1)); });
(void)({ const Value t227086 = P15_97795; ({ const Value t227087[] = {c2_97798, roof6_97796}; invoke(t227086, NM(202), SITE(145819), t227087, uint32_t(2)); }); });
(void)({ const Value t227088 = P15_97795; ({ const Value t227089[] = {c2_97798, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(0.14), TX(246), Value(0.0)}), listed({Value(0.86), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.6)})})}; invoke(t227088, NM(1922), SITE(145820), t227089, uint32_t(4)); }); });
(void)({ const Value t227090 = P15_97795; ({ const Value t227091[] = {c2_97798, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t227090, NM(266), SITE(145821), t227091, uint32_t(4)); }); });
(void)({ const Value t227092 = P15_97795; ({ const Value t227093[] = {c2_97798, Value(0.5), TX(246), Value(0.8)}; invoke(t227092, NM(204), SITE(145822), t227093, uint32_t(4)); }); });
(void)({ const Value t227094 = P15_97795; ({ const Value t227095[] = {TX(12235), Value(0.4), TX(246), Value(0.5)}; invoke(t227094, NM(204), SITE(145823), t227095, uint32_t(4)); }); });
(void)({ const Value t227096 = P15_97795; ({ const Value t227097[] = {({ const Value t227098[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_4465, undefined, t227098, uint32_t(3)); }), TX(2672)}; invoke(t227096, NM(127), SITE(145824), t227097, uint32_t(2)); }); });
(void)({ const Value t227099 = P15_97795; ({ const Value t227100[] = {({ const Value t227101[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_4465, undefined, t227101, uint32_t(3)); }), TX(2672)}; invoke(t227099, NM(127), SITE(145825), t227100, uint32_t(2)); }); });
Value g_97799 = ({ const Value t227102[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_4462, undefined, t227102, uint32_t(1)); });
(void)({ const Value t227103 = P15_97795; ({ const Value t227104[] = {g_97799, TX(246)}; invoke(t227103, NM(202), SITE(145826), t227104, uint32_t(2)); }); });
(void)({ const Value t227105 = P15_97795; ({ const Value t227106[] = {g_97799, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t227105, NM(266), SITE(145827), t227106, uint32_t(4)); }); });
(void)({ const Value t227107 = P15_97795; ({ const Value t227108[] = {g_97799, Value(1.5), TX(246), Value(1.0)}; invoke(t227107, NM(204), SITE(145828), t227108, uint32_t(4)); }); });
(void)({ const Value t227109 = P15_97795; ({ const Value t227110[] = {g_97799, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t227109, NM(204), SITE(145829), t227110, uint32_t(4)); }); });
Value l_97800 = TX(12236);
(void)({ const Value t227111 = P15_97795; ({ const Value t227112[] = {l_97800, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(371), Value(0.25)}), listed({Value(0.5), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t227111, NM(266), SITE(145830), t227112, uint32_t(4)); }); });
(void)({ const Value t227113 = P15_97795; ({ const Value t227114[] = {l_97800, Value(0.55), TX(2629), Value(0.8)}; invoke(t227113, NM(204), SITE(145831), t227114, uint32_t(4)); }); });
(void)({ const Value t227115 = P15_97795; ({ const Value t227116[] = {TX(12237), TX(378)}; invoke(t227115, NM(202), SITE(145832), t227116, uint32_t(2)); }); });
(void)({ const Value t227117 = P15_97795; ({ const Value t227118[] = {TX(12237), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2655), Value(0.8)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t227117, NM(266), SITE(145833), t227118, uint32_t(4)); }); });
(void)({ const Value t227119 = P15_97795; ({ const Value t227120[] = {TX(12238), Value(0.4), TX(246), Value(0.8)}; invoke(t227119, NM(204), SITE(145834), t227120, uint32_t(4)); }); });
for (Walk t227121(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t227121.next();) { Value x_97803 = t227121.now();
{
(void)({ const Value t227122 = P15_97795; ({ const Value t227123[] = {glue({TX(264), Value((num(x_97803) - 0.8)), TX(12239), Value((num(x_97803) - 0.8)), TX(1), Value((truthy(x_97803) ? 65.0 : 74.0))}), Value(0.5), TX(293), Value(0.6)}; invoke(t227122, NM(204), SITE(145835), t227123, uint32_t(4)); }); });
(void)({ const Value t227124 = P15_97795; ({ const Value t227125[] = {glue({TX(264), add(x_97803, Value(0.8)), TX(12239), add(x_97803, Value(0.8)), TX(1), Value((truthy(x_97803) ? 65.0 : 74.0))}), Value(0.5), TX(1913), Value(0.6)}; invoke(t227124, NM(204), SITE(145836), t227125, uint32_t(4)); }); });
}
}
(void)({ const Value t227126 = P15_97795; ({ const Value t227127[] = {({ const Value t227128[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_4465, undefined, t227128, uint32_t(3)); }), TX(2655)}; invoke(t227126, NM(202), SITE(145837), t227127, uint32_t(2)); }); });
(void)({ const Value t227129 = P15_97795; ({ const Value t227130[] = {TX(12240), TX(378)}; invoke(t227129, NM(202), SITE(145838), t227130, uint32_t(2)); }); });
(void)({ const Value t227131 = P15_97795; ({ const Value t227132[] = {TX(12240), Value(0.3), TX(246), Value(0.5)}; invoke(t227131, NM(204), SITE(145839), t227132, uint32_t(4)); }); });
(void)({ const Value t227133 = P15_97795; ({ const Value t227134[] = {TX(12241), Value(0.4), TX(2629), Value(0.4)}; invoke(t227133, NM(204), SITE(145840), t227134, uint32_t(4)); }); });
(void)({ const Value t227135 = P15_97795; ({ const Value t227136[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t227135, NM(670), SITE(145841), t227136, uint32_t(4)); }); });
Value t_97801 = TX(12242);
(void)({ const Value t227137 = P15_97795; ({ const Value t227138[] = {t_97801, TX(246)}; invoke(t227137, NM(127), SITE(145842), t227138, uint32_t(2)); }); });
(void)({ const Value t227139 = P15_97795; ({ const Value t227140[] = {TX(192), TX(12243)}; invoke(t227139, NM(287), SITE(145843), t227140, uint32_t(2)); }); });
(void)({ const Value t227141 = P15_97795; ({ const Value t227142[] = {TX(5163), TX(12244)}; invoke(t227141, NM(287), SITE(145844), t227142, uint32_t(2)); }); });
(void)({ const Value t227143 = P15_97795; ({ const Value t227144[] = {TX(1999), TX(12245)}; invoke(t227143, NM(287), SITE(145845), t227144, uint32_t(2)); }); });
{ double x_97804 = 34.6;
for (; (x_97804 < 47.6); (void)(x_97804 = (x_97804 + 1.4))) {
(void)({ const Value t227146 = P15_97795; ({ const Value t227147[] = {glue({TX(264), Value(x_97804), TX(12246), Value(x_97804), TX(12247)}), Value(0.22), TX(246), Value(0.35)}; invoke(t227146, NM(579), SITE(145846), t227147, uint32_t(4)); }); });
} }
for (Walk t227148(listed({Value(53.0), Value(54.8)})); t227148.next();) { Value y_97805 = t227148.now();
(void)({ const Value t227149 = P15_97795; ({ const Value t227150[] = {glue({TX(11768), y_97805, TX(12248), y_97805}), Value(0.22), TX(246), Value(0.3)}; invoke(t227149, NM(579), SITE(145847), t227150, uint32_t(4)); }); });
}
(void)({ const Value t227151 = P15_97795; ({ const Value t227152[] = {t_97801, Value(0.4), TX(246), Value(0.8)}; invoke(t227151, NM(579), SITE(145848), t227152, uint32_t(4)); }); });
Value b_97802 = TX(12249);
(void)({ const Value t227153 = P15_97795; ({ const Value t227154[] = {b_97802, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t227153, NM(202), SITE(145849), t227154, uint32_t(2)); }); });
(void)({ const Value t227155 = P15_97795; ({ const Value t227156[] = {b_97802, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t227155, NM(266), SITE(145850), t227156, uint32_t(4)); }); });
(void)({ const Value t227157 = P15_97795; ({ const Value t227158[] = {b_97802, Value(0.45), TX(246), Value(0.7)}; invoke(t227157, NM(204), SITE(145851), t227158, uint32_t(4)); }); });
for (Walk t227159(listed({Value(22.6), Value(29.6)})); t227159.next();) { Value x_97806 = t227159.now();
{
(void)({ const Value t227160 = P15_97795; ({ const Value t227161[] = {({ const Value t227162[] = {x_97806, Value(45.0), Value(0.9)}; call(G.el_4465, undefined, t227162, uint32_t(3)); }), TX(2655)}; invoke(t227160, NM(127), SITE(145852), t227161, uint32_t(2)); }); });
(void)({ const Value t227163 = P15_97795; ({ const Value t227164[] = {({ const Value t227165[] = {x_97806, Value(45.0), Value(0.9)}; call(G.el_4465, undefined, t227165, uint32_t(3)); }), Value(0.25), TX(246), Value(0.7)}; invoke(t227163, NM(579), SITE(145853), t227164, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 135802
Value w16576(const Call& c) { (void)c;     Value P15_98066 = c[0]; 
Value N9_98067 = TX(12542);
(void)({ const Value t228609 = P15_98066; ({ const Value t228610[] = {N9_98067, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.55), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t228609, NM(266), SITE(146426), t228610, uint32_t(4)); }); });
(void)({ const Value t228611 = P15_98066; ({ const Value t228612[] = {TX(12543), Value(0.4), TX(2629), Value(0.6)}; invoke(t228611, NM(204), SITE(146427), t228612, uint32_t(4)); }); });
(void)({ const Value t228613 = P15_98066; ({ const Value t228614[] = {TX(12544), Value(0.9), TX(371), Value(0.3)}; invoke(t228613, NM(204), SITE(146428), t228614, uint32_t(4)); }); });
(void)({ const Value t228615 = P15_98066; ({ const Value t228616[] = {TX(12545), Value(0.4), TX(2629), Value(0.4)}; invoke(t228615, NM(204), SITE(146429), t228616, uint32_t(4)); }); });
for (Walk t228617(listed({Value(6.0), Value(46.0)})); t228617.next();) { Value x_98068 = t228617.now();
(void)({ const Value t228618 = P15_98066; ({ const Value t228619[] = {glue({TX(264), Value((num(x_98068) - 6.0)), TX(12546), add(x_98068, Value(6.0)), TX(12546), add(x_98068, Value(7.0)), TX(12547), Value((num(x_98068) - 7.0)), TX(12548)}), TX(246), Value(0.55)}; invoke(t228618, NM(202), SITE(146430), t228619, uint32_t(3)); }); });
}
(void)({ const Value t228620 = P15_98066; ({ const Value t228621[] = {TX(12549), Value(0.8), TX(2672), Value(0.9)}; invoke(t228620, NM(204), SITE(146431), t228621, uint32_t(4)); }); });
return undefined;
}
// draw 137192
Value w16617(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98450 = c[0]; 
for (Walk t231067(listed({Value((-1.0)), Value(1.0)})); t231067.next();) { Value s2_98453 = t231067.now();
{
Value d_98454 = glue({TX(264), Value((num(s2_98453) * 9.6)), TX(13034), Value((num(s2_98453) * 13.4)), TX(13035), Value((num(s2_98453) * 14.4)), TX(13036), Value((num(s2_98453) * 11.6)), TX(13037)});
(void)({ const Value t231068 = P15_98450; ({ const Value t231069[] = {d_98454, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t231068, NM(202), SITE(147391), t231069, uint32_t(2)); }); });
(void)({ const Value t231070 = P15_98450; ({ const Value t231071[] = {d_98454, Value(0.3), TX(2629), Value(0.8)}; invoke(t231070, NM(204), SITE(147392), t231071, uint32_t(4)); }); });
}
}
Value R5_98451 = TX(13038);
(void)({ const Value t231072 = P15_98450; ({ const Value t231073[] = {R5_98451, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t231072, NM(204), SITE(147393), t231073, uint32_t(4)); }); });
{
Value c2_98455 = get(P15_98450, NM(160), SITE(147394));
(void)({ const Value t231074 = c2_98455; invoke(t231074, NM(35), SITE(147395), nullptr, uint32_t(0)); });
(void)({ Value t231076; t231076 = ({ const Value t231077 = c2_98455; const Value t231078 = get(t231077, NM(744), SITE(147396)); if (t231078.none()) goto L231075; ({ const Value t231079[] = {listed({Value(0.55), Value(0.55)})}; call(t231078, t231077, t231079, uint32_t(1)); }); }); L231075: t231076; });
(void)({ const Value t231080 = P15_98450; ({ const Value t231081[] = {R5_98451, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t231080, NM(204), SITE(147397), t231081, uint32_t(4)); }); });
(void)({ const Value t231082 = c2_98455; invoke(t231082, NM(40), SITE(147398), nullptr, uint32_t(0)); });
}
(void)({ const Value t231083 = P15_98450; ({ const Value t231084[] = {TX(13039), Value(0.5), TX(267), Value(0.5)}; invoke(t231083, NM(204), SITE(147399), t231084, uint32_t(4)); }); });
for (Walk t231085(listed({Value((-1.0)), Value(1.0)})); t231085.next();) { Value s2_98456 = t231085.now();
{
Value G21_98458 = glue({TX(264), f16618(listed({listed({Value(11.0), Value(11.0)})}), s2_98456), TX(2652), f16618(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_98456), TX(2652), f16618(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_98456), TX(245), f16618(listed({listed({Value(12.6), Value((-7.4))})}), s2_98456), TX(2652), f16618(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_98456), TX(2652), f16618(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_98456), TX(2652), f16618(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_98456), TX(266)});
(void)({ const Value t231086 = P15_98450; ({ const Value t231087[] = {G21_98458, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t231086, NM(202), SITE(147400), t231087, uint32_t(2)); }); });
(void)({ const Value t231088 = P15_98450; ({ const Value t231089[] = {G21_98458, Value(({ double t231090 = (num(s2_98456) * 8.0); Jmin(t231090, (num(s2_98456) * 18.5)); })), Value(({ double t231091 = (num(s2_98456) * 8.0); Jmax(t231091, (num(s2_98456) * 18.5)); })), (less(s2_98456, Value(0.0), 1) ? listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(267), Value(0.08)}), listed({Value(1.0), TX(246), Value(0.4)})}) : listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.4), TX(267), Value(0.08)}), listed({Value(1.0), TX(246), Value(0.3)})}))}; invoke(t231088, NM(1922), SITE(147401), t231089, uint32_t(4)); }); });
(void)({ const Value t231092 = P15_98450; ({ const Value t231093[] = {G21_98458, Value(0.3), TX(246), Value(0.7)}; invoke(t231092, NM(204), SITE(147402), t231093, uint32_t(4)); }); });
}
}
Value F7_98452 = TX(13040);
(void)({ const Value t231094 = P15_98450; ({ const Value t231095[] = {F7_98452, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t231094, NM(266), SITE(147403), t231095, uint32_t(4)); }); });
(void)({ const Value t231096 = P15_98450; ({ const Value t231097[] = {F7_98452, Value(0.3), TX(2629), Value(0.7)}; invoke(t231096, NM(204), SITE(147404), t231097, uint32_t(4)); }); });
(void)({ const Value t231098 = P15_98450; ({ const Value t231099[] = {({ const Value t231100[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box8_4433, undefined, t231100, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t231098, NM(202), SITE(147405), t231099, uint32_t(2)); }); });
(void)({ const Value t231101 = P15_98450; ({ const Value t231102[] = {({ const Value t231103[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_4432, undefined, t231103, uint32_t(3)); }), TX(246)}; invoke(t231101, NM(202), SITE(147406), t231102, uint32_t(2)); }); });
(void)({ const Value t231104 = P15_98450; ({ const Value t231105[] = {({ const Value t231106[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_4432, undefined, t231106, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t231104, NM(202), SITE(147407), t231105, uint32_t(2)); }); });
(void)({ const Value t231107 = P15_98450; ({ const Value t231108[] = {({ const Value t231109[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_4432, undefined, t231109, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t231107, NM(266), SITE(147408), t231108, uint32_t(4)); }); });
(void)({ const Value t231110 = P15_98450; ({ const Value t231111[] = {({ const Value t231112[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_4432, undefined, t231112, uint32_t(4)); }), TX(378)}; invoke(t231110, NM(202), SITE(147409), t231111, uint32_t(2)); }); });
(void)({ const Value t231113 = P15_98450; ({ const Value t231114[] = {({ const Value t231115[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_4432, undefined, t231115, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t231113, NM(202), SITE(147410), t231114, uint32_t(2)); }); });
for (Walk t231116(listed({Value((-8.9)), Value(8.9)})); t231116.next();) { Value x_98462 = t231116.now();
{
(void)({ const Value t231117 = P15_98450; ({ const Value t231118[] = {({ const Value t231119[] = {x_98462, Value(0.9), Value(1.45)}; call(G.ell_4432, undefined, t231119, uint32_t(3)); }), TX(246)}; invoke(t231117, NM(202), SITE(147411), t231118, uint32_t(2)); }); });
(void)({ const Value t231120 = P15_98450; ({ const Value t231121[] = {({ const Value t231122[] = {x_98462, Value(0.9), Value(1.45)}; call(G.ell_4432, undefined, t231122, uint32_t(3)); }), Value(0.25), TX(2672), Value(0.7)}; invoke(t231120, NM(204), SITE(147412), t231121, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 137536
Value w16628(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98517 = c[0]; 
Value d_98518 = ({ const Value t231704[] = {TX(13157)}; call(G.shut_4381, undefined, t231704, uint32_t(1)); });
(void)({ const Value t231705 = P15_98517; ({ const Value t231706[] = {d_98518}; invoke(t231705, NM(202), SITE(147607), t231706, uint32_t(1)); }); });
(void)({ const Value t231707 = P15_98517; ({ const Value t231708[] = {d_98518, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t231707, NM(266), SITE(147608), t231708, uint32_t(4)); }); });
(void)({ const Value t231709 = P15_98517; ({ const Value t231710[] = {({ const Value t231711[] = {TX(13158)}; call(G.run4_4382, undefined, t231711, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.55)}; invoke(t231709, NM(204), SITE(147609), t231710, uint32_t(4)); }); });
(void)({ const Value t231712 = P15_98517; ({ const Value t231713[] = {({ const Value t231714[] = {TX(13159)}; call(G.run4_4382, undefined, t231714, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.55)}; invoke(t231712, NM(204), SITE(147610), t231713, uint32_t(4)); }); });
(void)({ const Value t231715 = P15_98517; ({ const Value t231716[] = {({ const Value t231717[] = {TX(13160)}; call(G.run4_4382, undefined, t231717, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.4)}; invoke(t231715, NM(204), SITE(147611), t231716, uint32_t(4)); }); });
return undefined;
}
// function 137686
Value w16638(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_98537 = c.fn->held_()[0];   
Value c2_98540 = ({ const Value t232055[] = {TX(13224)}; call(G.shut_4381, undefined, t232055, uint32_t(1)); });
(void)({ const Value t232056 = P15_98537; ({ const Value t232057[] = {c2_98540}; invoke(t232056, NM(127), SITE(147734), t232057, uint32_t(1)); }); });
(void)({ const Value t232058 = P15_98537; ({ const Value t232059[] = {c2_98540, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(371), Value(0.35)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t232058, NM(1923), SITE(147735), t232059, uint32_t(4)); }); });
return undefined;
}
// screws 138498
Value w16664(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98716 = c[0]; Value l_98717 = c[1]; Value t233640 = c[2]; if (t233640.undef()) t233640 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_98718 = t233640; 
for (Walk t233641(l_98717); t233641.next();) { const Value t233642 = listOf(t233641.now()); Value x_98719 = element(t233642, 0.0); Value y_98720 = element(t233642, 1.0);
(void)({ const Value t233643 = P15_98716; ({ const Value t233644[] = {({ const Value t233645[] = {x_98719, y_98720, Value(0.45)}; call(G.ov4_4383, undefined, t233645, uint32_t(3)); }), c2_98718}; invoke(t233643, NM(202), SITE(148261), t233644, uint32_t(2)); }); });
}
return undefined;
}
// function 139671
Value w16771(const Call& c) { (void)c;   const Value s2_99332 = c.fn->held_()[0];  Value i_99333 = c[0]; 
return ({ const Value t235716[] = {({ const Value t235717 = s2_99332; ({ const Value t235718[] = {i_99333, add(i_99333, Value(2.0))}; invoke(t235717, NM(232), SITE(148848), t235718, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(148847)), undefined, t235716, uint32_t(2)); });
}
// function 139772
Value w16806(const Call& c) { Globals& G = *now_; (void)c;   const Value e_99449 = c.fn->held_()[0];  Value i_99454 = c[0]; 
return ({ const Value t235921[] = {get(e_99449, NM(254), SITE(148969)), element(get(e_99449, NM(204), SITE(148970)), i_99454), get(e_99449, NM(763), SITE(148971))}; call(G.add10_4571, undefined, t235921, uint32_t(3)); });
}
// function 140292
Value w16877(const Call& c) { (void)c;   const Value now4_99690 = c.fn->held_()[0];  const Value t236495 = listOf(c[0]); Value q2_99692 = element(t236495, 1.0); 
return ({ const Value t236496 = get(q2_99692, NM(751), SITE(149541)); !truthy(t236496) ? t236496 : Value(((num(now4_99690) - num(get(q2_99692, NM(745), SITE(149542)))) > 4000.0)); });
}
// function 140326
Value w16883(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t236518; t236518 = ({ const Value t236519 = G.spare2_4593; if (t236519.none()) goto L236517; invoke(t236519, NM(3504), SITE(149566), nullptr, uint32_t(0)); }); L236517: t236518; });
(void)({ Value t236521; t236521 = ({ const Value t236522 = G.spare22_4594; if (t236522.none()) goto L236520; invoke(t236522, NM(3504), SITE(149567), nullptr, uint32_t(0)); }); L236520: t236521; });
(void)(G.spare2_4593 = (G.spare22_4594 = null));
return undefined;
}
// function 140741
Value w16929(const Call& c) { (void)c;     Value h4_99899 = c[0]; 
return listed({h4_99899, Value(true)});
}
// veils 141103
Value w16971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_100216 = c[0]; Value wide4_100217 = c[1]; Value O2_100218 = c[2]; 
Value gl_100219 = get(self, NM(339), SITE(150457)); Value g_100220 = get(gl_100219, NM(266), SITE(150458));
bool any2_100221 = false;
for (Walk t237650(listed({({ const Value t237652 = ({ Arr* t237651 = array(1); spread(t237651, wide4_100217); Value{t237651}; }); ({ const Value t237653[] = {Value(function(w16972, "", 2, {}, 2))}; invoke(t237652, NM(68), SITE(150459), t237653, uint32_t(1)); }); }), near14_100216})); t237650.next();) { Value l_100224 = t237650.now();
for (Walk t237654(l_100224); t237654.next();) { Value q2_100225 = t237654.now();
for (Walk t237655(get(q2_100225, NM(418), SITE(150460))); t237655.next();) { Value i_100226 = t237655.now();
if (truthy(({ const Value t237659 = ({ Value t237657; t237657 = ({ const Value t237658 = i_100226; if (t237658.none()) goto L237656; get(t237658, NM(265), SITE(150461)); }); L237656: t237657; }); !truthy(t237659) ? t237659 : Value(equal(get(get(i_100226, NM(265), SITE(150462)), NM(57), SITE(150463)), TX(2512))); }))) {
{
if (!any2_100221) {
{
(void)(any2_100221 = true);
(void)({ const Value t237660 = gl_100219; ({ const Value t237661[] = {TX(2512)}; invoke(t237660, NM(797), SITE(150464), t237661, uint32_t(1)); }); });
(void)({ const Value t237662 = g_100220; ({ const Value t237663[] = {Value(false)}; invoke(t237662, NM(1802), SITE(150465), t237663, uint32_t(1)); }); });
}
}
Value k_100227 = ({ const Value t237664 = get(q2_100225, NM(1895), SITE(150466)); !t237664.none() ? t237664 : Value(1.0); });
if ((!equal(l_100224, near14_100216) && less(k_100227, Value(0.0), 0))) {
continue;
}
(void)({ k_100227; undefined; });
(void)({ const Value t237665 = gl_100219; ({ const Value t237666[] = {TX(660), ({ const Value t237667[] = {q2_100225}; call(O2_100218, undefined, t237667, uint32_t(1)); })}; invoke(t237665, NM(200), SITE(150467), t237666, uint32_t(2)); }); });
(void)({ const Value t237668 = gl_100219; ({ const Value t237669[] = {get(i_100226, NM(265), SITE(150468))}; invoke(t237668, NM(334), SITE(150469), t237669, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(75), SITE(150470)), SITE(150471)))) {
{
Value n3_100228 = ({ const Value t237670 = self; invoke(t237670, NM(1692), SITE(150472), nullptr, uint32_t(0)); });
if (truthy(n3_100228)) {
{
if (!any2_100221) {
{
(void)(any2_100221 = true);
(void)({ const Value t237671 = gl_100219; ({ const Value t237672[] = {TX(2512)}; invoke(t237671, NM(797), SITE(150473), t237672, uint32_t(1)); }); });
(void)({ const Value t237673 = g_100220; ({ const Value t237674[] = {Value(false)}; invoke(t237673, NM(1802), SITE(150474), t237674, uint32_t(1)); }); });
}
}
(void)({ const Value t237675 = gl_100219; ({ const Value t237676[] = {TX(660), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t237675, NM(200), SITE(150475), t237676, uint32_t(2)); }); });
(void)({ const Value t237677 = gl_100219; ({ const Value t237678[] = {TX(2512), get(self, NM(1152), SITE(150476)), n3_100228}; invoke(t237677, NM(975), SITE(150477), t237678, uint32_t(3)); }); });
}
}
}
}
if (any2_100221) {
(void)({ const Value t237679 = g_100220; ({ const Value t237680[] = {Value(true)}; invoke(t237679, NM(1802), SITE(150478), t237680, uint32_t(1)); }); });
}
return undefined;
}
// round 141363
Value w16988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100342 = c[0]; 
double a2_100343 = (num(get(G.WC_1563, NM(126), SITE(150802))) - 0.3); Value b_100344 = add(get(G.WC_1563, NM(127), SITE(150803)), Value(0.3)); double F7_100345 = (num(get(G.WC_1563, NM(139), SITE(150804))) - 0.4);
if ((((!equal(get(get(self, NM(54), SITE(150805)), NM(57), SITE(150806)), TX(42)) || less(({ const Value t238058[] = {get(q2_100342, NM(7), SITE(150807)), get(q2_100342, NM(2731), SITE(150808))}; call(G.max11_4641, undefined, t238058, uint32_t(2)); }), Value(a2_100343), 2)) || less(({ const Value t238059[] = {get(q2_100342, NM(7), SITE(150809)), get(q2_100342, NM(2731), SITE(150810))}; call(G.min11_4640, undefined, t238059, uint32_t(2)); }), b_100344, 3)) || less(({ const Value t238060[] = {get(q2_100342, NM(143), SITE(150811)), get(q2_100342, NM(543), SITE(150812))}; call(G.max11_4641, undefined, t238060, uint32_t(2)); }), Value(F7_100345), 2))) {
return listed({get(q2_100342, NM(2731), SITE(150813)), get(q2_100342, NM(543), SITE(150814))});
}
return (less(get(q2_100342, NM(143), SITE(150817)), Value((F7_100345 + 0.02)), 1) ? listed({get(q2_100342, NM(7), SITE(150815)), Value(F7_100345)}) : listed({get(q2_100342, NM(2731), SITE(150816)), Value(F7_100345)}));
}
// sc0 143139
Value w17094(const Call& c) { (void)c;     Value A3_101007 = c[0]; 
return ({ const Value t239791 = get(get(A3_101007, NM(1795), SITE(152344)), NM(326), SITE(152345)); invoke(t239791, NM(1374), SITE(152346), nullptr, uint32_t(0)); });
}
// snowy 143204
Value w17105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_101038 = c[0]; Value L5_101039 = c[1]; Value here3_101040 = c[2]; 
Value W9_101041 = (equal(get(get(get(self, NM(4), SITE(152441)), NM(79), SITE(152442)), NM(50), SITE(152443)), TX(64)) ? Value(0.0) : ({ const Value t239887 = get(K2_101038, NM(358), SITE(152440)); truthy(t239887) ? t239887 : Value(0.0); }));
if (less(W9_101041, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_101042 = ({ const Value t239888 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t239889[] = {Value(function(w17106, "", 2, {here3_101040}, 2))}; invoke(t239888, NM(16), SITE(152444), t239889, uint32_t(1)); }); }); Value a2_101043 = ({ const Value t239890 = K2_101038; ({ const Value t239891[] = {get(L5_101039, NM(79), SITE(152445)), S37_101042, Value(({ double t239893 = (0.22 + (0.16 * num(({ const Value t239892 = get(L5_101039, NM(351), SITE(152446)); truthy(t239892) ? t239892 : Value(0.0); })))); (t239893 + (0.62 * num(get(L5_101039, NM(293), SITE(152447))))); }))}; invoke(t239890, NM(264), SITE(152448), t239891, uint32_t(3)); }); }); Value b_101044 = ({ const Value t239894 = K2_101038; ({ const Value t239895[] = {get(L5_101039, NM(13), SITE(152449)), get(L5_101039, NM(303), SITE(152450)), Value(0.6)}; invoke(t239894, NM(264), SITE(152451), t239895, uint32_t(3)); }); });
return ({ Arr* t239896 = array(2); spread(t239896, ({ const Value t239899 = ({ const Value t239897 = K2_101038; ({ const Value t239898[] = {a2_101043, b_101044, Value((0.34 * (1.0 - num(get(L5_101039, NM(293), SITE(152452))))))}; invoke(t239897, NM(264), SITE(152453), t239898, uint32_t(3)); }); }); ({ const Value t239900[] = {Value(function(w17107, "", 1, {}, 2))}; invoke(t239899, NM(16), SITE(152454), t239900, uint32_t(1)); }); })); t239896->push(Value(Jmin(1.0, num(W9_101041)))); Value{t239896}; });
}
// far_ 144046
Value w17188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_101571 = c[0]; Value st6_101572 = c[1]; Value dt_101573 = c[2]; Value all6_101574 = c[3]; 
double v_101575 = std::fabs(num(({ const Value t241606 = get(st6_101572, NM(188), SITE(153974)); truthy(t241606) ? t241606 : Value(0.0); }))); Value met_101576 = ({ const Value t241607 = all6_101574; ({ const Value t241608[] = {Value(function(w17189, "", 1, {}, 2))}; invoke(t241607, NM(56), SITE(153975), t241608, uint32_t(1)); }); }); double to2_101577 = ({ double t241611 = ({ Value t241610 = get(K2_101571, NM(1391), SITE(153976)); (num(t241610) * num(({ const Value t241609[] = {Value(v_101575), Value(12.0), Value(34.0)}; call(G.ease_263, undefined, t241609, uint32_t(3)); }))); }); (t241611 * (truthy(met_101576) ? 0.5 : 1.0)); }); Value wide4_101578 = add(Value(1.0), ({ const Value t241612[] = {Value(v_101575), Value(30.0), Value(90.0)}; call(G.ease_263, undefined, t241612, uint32_t(3)); }));
(void)({ const Value t241617 = (truthy(({ const Value t241616 = get(st6_101572, NM(562), SITE(153979)); truthy(t241616) ? t241616 : Value(({ Value t241615 = get(self, NM(3618), SITE(153980)); equal(t241615, ({ 0.0; undefined; })); })); })) ? Value(to2_101577) : ({ Value t241614 = get(self, NM(3618), SITE(153977)); add(t241614, Value(({ double t241613 = (to2_101577 - num(get(self, NM(3618), SITE(153978)))); (t241613 * Jmin(1.0, (num(dt_101573) * 2.5))); }))); })); set(self, NM(3618), t241617, SITE(153981)); t241617; });
return (less(get(self, NM(3618), SITE(153984)), Value(0.98), 1) ? wide4_101578 : Value(({ Value t241619 = get(self, NM(3618), SITE(153982)); (num(t241619) * (1.0 + ({ double t241618 = (num(wide4_101578) - 1.0); (t241618 * num(get(self, NM(3618), SITE(153983)))); }))); })));
}
// function 144053
Value w17192(const Call& c) { (void)c;     Value l2_101601 = c[0]; 
return Value((equal(get(l2_101601, NM(57), SITE(154073)), TX(216)) || equal(get(l2_101601, NM(57), SITE(154074)), TX(452))));
}
// box 144297
Value w17229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_101820 = c[0]; Value h0_101821 = c[1]; Value b1_101822 = c[2]; Value h1_101823 = c[3]; Value t242050 = c[4]; if (t242050.undef()) t242050 = Value(1.0); Value r_101824 = t242050; 
double x_101825 = Jmin(num(r_101824), ((num(b1_101822) - num(b0_101820)) / 2.01)); double y_101826 = Jmin(num(r_101824), ((num(h1_101823) - num(h0_101821)) / 2.01));
return ({ const Value t242051 = listed({listed({add(b0_101820, Value(x_101825)), h0_101821}), listed({Value((num(b1_101822) - x_101825)), h0_101821}), listed({Value((num(b1_101822) - (x_101825 * 0.29))), add(h0_101821, Value((y_101826 * 0.29)))}), listed({b1_101822, add(h0_101821, Value(y_101826))}), listed({b1_101822, Value((num(h1_101823) - y_101826))}), listed({Value((num(b1_101822) - (x_101825 * 0.29))), Value((num(h1_101823) - (y_101826 * 0.29)))}), listed({Value((num(b1_101822) - x_101825)), h1_101823}), listed({add(b0_101820, Value(x_101825)), h1_101823}), listed({add(b0_101820, Value((x_101825 * 0.29))), Value((num(h1_101823) - (y_101826 * 0.29)))}), listed({b0_101820, Value((num(h1_101823) - y_101826))}), listed({b0_101820, add(h0_101821, Value(y_101826))}), listed({add(b0_101820, Value((x_101825 * 0.29))), add(h0_101821, Value((y_101826 * 0.29)))})}); ({ const Value t242052[] = {Value(function(w17230, "", 2, {}, 2))}; invoke(t242051, NM(16), SITE(154252), t242052, uint32_t(1)); }); });
}
// sail 144369
Value w17250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_101911 = c[0]; Value b_101912 = c[1]; Value t242230 = c[2]; if (t242230.undef()) t242230 = TX(2634); Value col_101913 = t242230; 
const Value t242232 = listOf(({ const Value t242231 = get(get(self, NM(763), SITE(154347)), NM(326), SITE(154348)); truthy(t242231) ? t242231 : listed({Value(9.0)}); })); Value wf_101914 = element(t242232, 0.0); double u_101915 = (num(add(element(get(get(self, NM(763), SITE(154349)), NM(209), SITE(154350)), 0.0), wf_101914)) - 0.5); Value fr_101916 = (truthy(get(get(self, NM(763), SITE(154353)), NM(298), SITE(154354))) ? element(get(get(self, NM(763), SITE(154351)), NM(298), SITE(154352)), 0.0) : Value(0.0)); double t_101917 = (num(b_101912) / ({ Value t242233 = element(get(get(self, NM(763), SITE(154355)), NM(13), SITE(154356)), 1.0); (num(t242233) - num(element(get(get(self, NM(763), SITE(154357)), NM(209), SITE(154358)), 1.0))); })); Value e_101918 = ({ const Value t242234 = self; ({ const Value t242235[] = {Value(t_101917), Value(1.0)}; invoke(t242234, NM(1032), SITE(154359), t242235, uint32_t(2)); }); }); Value q2_101919 = listed({listed({Value((num(add(Value(u_101915), fr_101916)) - 4.0)), Value((num(({ const Value t242236 = self; ({ const Value t242237[] = {Value((num(add(Value(u_101915), fr_101916)) - 4.0))}; invoke(t242236, NM(13), SITE(154360), t242237, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_101915), fr_101916), a2_101911), Value((num(({ const Value t242238 = self; ({ const Value t242239[] = {add(add(Value(u_101915), fr_101916), a2_101911)}; invoke(t242238, NM(13), SITE(154361), t242239, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_101918, 0.0), fr_101916), Value(0.3)), element(e_101918, 1.0), Value(true)}), listed({Value((num(add(element(e_101918, 0.0), fr_101916)) - 4.0)), element(e_101918, 1.0), Value(true)})}); Value d_101920 = ({ const Value t242240 = self; ({ const Value t242241[] = {q2_101919}; invoke(t242240, NM(254), SITE(154362), t242241, uint32_t(1)); }); });
(void)({ const Value t242242 = get(self, NM(832), SITE(154363)); ({ const Value t242243[] = {d_101920, col_101913}; invoke(t242242, NM(202), SITE(154364), t242243, uint32_t(2)); }); });
(void)({ const Value t242244 = get(self, NM(832), SITE(154365)); ({ const Value t242245[] = {d_101920, Value((num(get(self, NM(78), SITE(154366))) * u_101915)), Value(({ Value t242246 = get(self, NM(78), SITE(154367)); (num(t242246) * num(add(Value(u_101915), a2_101911))); })), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t242244, NM(1922), SITE(154368), t242245, uint32_t(4)); }); });
(void)({ const Value t242247 = get(self, NM(832), SITE(154369)); ({ const Value t242248[] = {d_101920, Value(0.35), TX(246), Value(0.8)}; invoke(t242247, NM(204), SITE(154370), t242248, uint32_t(4)); }); });
return undefined;
}
// lay4 146248
Value f17386(Value a2_102448, Value b_102449, Value o_102450, Value X_102451, double Y_102452, Value w2_102453, Value h4_102454, Value f__102432, Value x_102401, Value all6_102433, bool two10_102430, Value under__102429) { 
if (less(f__102432, Value(1.0), 0)) {
{
(void)({ const Value t244795 = x_102401; ({ const Value t244796[] = {o_102450, X_102451, Value(Y_102452), w2_102453, h4_102454}; invoke(t244795, NM(47), SITE(155949), t244796, uint32_t(5)); }); });
(void)({ const double t244797 = (num(all6_102433) * num(f__102432)); set(x_102401, NM(30), Value(t244797), SITE(155950)); t244797; });
}
}
if (less(f__102432, Value(0.0), 1)) {
(void)({ const Value t244798 = x_102401; ({ const Value t244799[] = {a2_102448, X_102451, Value(Y_102452), w2_102453, h4_102454}; invoke(t244798, NM(47), SITE(155951), t244799, uint32_t(5)); }); });
}
if ((two10_102430 && less(f__102432, Value(0.0), 1))) {
{
(void)({ const double t244800 = ((num(all6_102433) * num(under__102429)) * num(f__102432)); set(x_102401, NM(30), Value(t244800), SITE(155952)); t244800; });
(void)({ const Value t244801 = x_102401; ({ const Value t244802[] = {b_102449, X_102451, Value(Y_102452), w2_102453, h4_102454}; invoke(t244801, NM(47), SITE(155953), t244802, uint32_t(5)); }); });
}
}
(void)({ const Value t244803 = all6_102433; set(x_102401, NM(30), t244803, SITE(155954)); t244803; });
return undefined;
}
// step 146754
Value w17426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102594 = c[0]; Value dt_102595 = c[1]; Value wind_102596 = c[2]; 
bool on13_102597 = less(get(t_102594, NM(2498), SITE(156117)), Value(0.0), 1); double want_102598 = (on13_102597 ? ({ double t245040 = (0.75 * num(({ const Value t245038[] = {Value(((num(get(t_102594, NM(3653), SITE(156118))) - 430.0) / 420.0))}; call(G.clamp18_4834, undefined, t245038, uint32_t(1)); }))); (t245040 + (0.25 * num(({ const Value t245039[] = {Value(((num(get(t_102594, NM(2649), SITE(156119))) - 70.0) / 40.0))}; call(G.clamp18_4834, undefined, t245039, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t245041 = self; const Value t245043 = get(t245041, NM(88), SITE(156120)); const Value t245044 = add(t245043, Value(({ double t245045 = (want_102598 - num(get(self, NM(88), SITE(156121)))); (t245045 * Jmin(1.0, (num(dt_102595) / (less(Value(want_102598), get(self, NM(88), SITE(156122)), 1) ? 5.0 : 22.0)))); }))); set(t245041, NM(88), t245044, SITE(156123)); t245044; });
(void)({ const Value t245046 = self; const Value t245048 = get(t245046, NM(302), SITE(156124)); const Value t245049 = add(t245048, Value(({ double t245050 = (num(wind_102596) - num(get(self, NM(302), SITE(156125)))); (t245050 * Jmin(1.0, (num(dt_102595) * 2.0))); }))); set(t245046, NM(302), t245049, SITE(156126)); t245049; });
(void)({ const Value t245051 = self; const Value t245053 = get(t245051, NM(154), SITE(156127)); const Value t245054 = add(t245053, dt_102595); set(t245051, NM(154), t245054, SITE(156128)); t245054; });
for (Walk t245055(get(self, NM(204), SITE(156129))); t245055.next();) { Value q2_102599 = t245055.now();
(void)({ const Value t245056 = q2_102599; const Value t245058 = get(t245056, NM(1198), SITE(156130)); const Value t245059 = add(t245058, Value((num(dt_102595) * (1.0 + (num(get(self, NM(302), SITE(156131))) * 0.12))))); set(t245056, NM(1198), t245059, SITE(156132)); t245059; });
}
if (truthy(({ const Value t245060 = get(self, NM(204), SITE(156133)); ({ const Value t245061[] = {Value(function(w17427, "", 1, {}, 2))}; invoke(t245060, NM(56), SITE(156134), t245061, uint32_t(1)); }); }))) {
(void)({ const Value t245064 = ({ const Value t245062 = get(self, NM(204), SITE(156135)); ({ const Value t245063[] = {Value(function(w17428, "", 1, {}, 2))}; invoke(t245062, NM(53), SITE(156136), t245063, uint32_t(1)); }); }); set(self, NM(204), t245064, SITE(156137)); t245064; });
}
if (((({ const Value t245065 = self; const Value t245067 = get(t245065, NM(1030), SITE(156138)); const double t245068 = (num(t245067) - num(dt_102595)); set(t245065, NM(1030), Value(t245068), SITE(156139)); t245068; }) <= 0.0) && less(get(self, NM(88), SITE(156140)), Value(0.12), 1))) {
{
Value R5_102602 = get(global(NM(14), SITE(156141)), NM(1348), SITE(156142)); Value h4_102603 = get(self, NM(88), SITE(156143));
if (less(lengthOf(get(self, NM(204), SITE(156144)), SITE(156145)), Value(5.0), 0)) {
(void)({ const Value t245069 = get(self, NM(204), SITE(156146)); ({ const Value t245070[] = {made(SHAPE(2387), {Value(((num(call(R5_102602, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t245072 = (0.13 + ({ double t245071 = (0.22 * num(call(R5_102602, undefined, nullptr, uint32_t(0)))); (t245071 * num(call(R5_102602, undefined, nullptr, uint32_t(0)))); })); (t245072 + (0.06 * num(h4_102603))); })), Value(({ double t245073 = (0.28 + (0.42 * num(call(R5_102602, undefined, nullptr, uint32_t(0))))); (t245073 * (0.6 + (0.5 * num(h4_102603)))); })), Value((0.45 + (0.6 * num(call(R5_102602, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R5_102602, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R5_102602, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t245074 = double(i32(num(add(get(self, NM(146), SITE(156147)), Value(7717.0)))) | i32(0.0)); set(self, NM(146), Value(t245074), SITE(156148)); t245074; }))})}; invoke(t245069, NM(2), SITE(156149), t245070, uint32_t(1)); }); });
}
(void)({ const double t245077 = ({ double t245076 = (0.15 + ({ double t245075 = (0.8 * num(call(R5_102602, undefined, nullptr, uint32_t(0)))); (t245075 * num(call(R5_102602, undefined, nullptr, uint32_t(0)))); })); (t245076 / num(add(Value(0.4), h4_102603))); }); set(self, NM(1030), Value(t245077), SITE(156150)); t245077; });
}
}
return undefined;
}
// mix13 146856
Value w17432(const Call& c) { (void)c;     Value a2_102686 = c[0]; Value b_102687 = c[1]; Value f3_102688 = c[2]; 
return add(a2_102686, Value(((num(b_102687) - num(a2_102686)) * num(f3_102688))));
}
// hand 147022
Value w17445(const Call& c) { Globals& G = *now_; (void)c;     Value o_102729 = c[0]; Value s2_102730 = c[1]; Value n3_102731 = c[2]; 
Value q2_102732 = element(G.SPOTS_4881, n3_102731);
(void)({ double t245231 = (9.0 + (num(s2_102730) * 2.0)); ({ const Value t245230 = element(q2_102732, 0.0); put(o_102729, Value(t245231), t245230); t245230; }); });
(void)({ double t245233 = (10.0 + (num(s2_102730) * 2.0)); ({ const Value t245232 = element(q2_102732, 1.0); put(o_102729, Value(t245233), t245232); t245232; }); });
return undefined;
}
// lean 148002
Value w17519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103020 = c[0]; Value y_103021 = c[1]; 
(void)({ const Value t246164 = self; ({ const Value t246165[] = {x_103020, y_103021}; invoke(t246164, NM(1098), SITE(156977), t246165, uint32_t(2)); }); });
return listed({get(self, NM(1934), SITE(156978)), get(self, NM(2028), SITE(156979))});
}
// opening 149016
Value w17574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103557 = c[0]; Value ox_103558 = c[1]; Value y_103559 = c[2]; Value k_103560 = c[3]; 
Value q2_103561 = get(self, NM(1028), SITE(158481)); const Value t247940 = listOf(get(self, NM(756), SITE(158482))); Value sx_103562 = element(t247940, 0.0); Value sy_103563 = element(t247940, 1.0);
(void)({ const Value t247941 = x_103557; invoke(t247941, NM(35), SITE(158483), nullptr, uint32_t(0)); });
(void)({ const Value t247942 = x_103557; invoke(t247942, NM(180), SITE(158484), nullptr, uint32_t(0)); });
(void)({ const Value t247943 = self; ({ const Value t247944[] = {x_103557, ox_103558, y_103559, k_103560}; invoke(t247943, NM(680), SITE(158485), t247944, uint32_t(4)); }); });
(void)({ const Value t247945 = TX(2597); set(x_103557, NM(27), t247945, SITE(158486)); t247945; });
(void)({ const Value t247946 = x_103557; invoke(t247946, NM(182), SITE(158487), nullptr, uint32_t(0)); });
(void)({ const Value t247947 = x_103557; invoke(t247947, NM(35), SITE(158488), nullptr, uint32_t(0)); });
(void)({ const Value t247948 = x_103557; invoke(t247948, NM(317), SITE(158489), nullptr, uint32_t(0)); });
(void)({ const Value t247949 = TX(14097); set(x_103557, NM(27), t247949, SITE(158490)); t247949; });
(void)({ const Value t247950 = x_103557; ({ const Value t247951[] = {f17575(get(q2_103561, NM(255), SITE(158491)), ox_103558, k_103560), Value(f17576(Value((num(get(q2_103561, NM(13), SITE(158492))) - 0.05)), y_103559, k_103560)), Value((({ Value t247952 = get(q2_103561, NM(256), SITE(158493)); (num(t247952) - num(get(q2_103561, NM(255), SITE(158494)))); }) * num(k_103560))), Value(((({ Value t247953 = get(q2_103561, NM(13), SITE(158495)); (num(t247953) - num(get(q2_103561, NM(849), SITE(158496)))); }) - 0.02) * num(k_103560)))}; invoke(t247950, NM(46), SITE(158497), t247951, uint32_t(4)); }); });
(void)({ const Value t247954 = TX(91); set(x_103557, NM(178), t247954, SITE(158498)); t247954; });
(void)({ const Value t247955 = TX(91); set(x_103557, NM(177), t247955, SITE(158499)); t247955; });
for (Walk t247956(listed({listed({TX(476), Value(0.19)}), listed({TX(4165), Value(0.15)})})); t247956.next();) { const Value t247957 = listOf(t247956.now()); Value c2_103568 = element(t247957, 0.0); Value w_103569 = element(t247957, 1.0);
{
(void)({ const Value t247958 = c2_103568; set(x_103557, NM(179), t247958, SITE(158500)); t247958; });
(void)({ const double t247959 = (num(w_103569) * num(k_103560)); set(x_103557, NM(183), Value(t247959), SITE(158501)); t247959; });
(void)({ const Value t247960 = x_103557; invoke(t247960, NM(180), SITE(158502), nullptr, uint32_t(0)); });
(void)({ const Value t247961 = x_103557; ({ const Value t247962[] = {f17575(add(sx_103562, Value(0.3)), ox_103558, k_103560), Value(f17576(Value((num(sy_103563) - 0.12)), y_103559, k_103560))}; invoke(t247961, NM(187), SITE(158503), t247962, uint32_t(2)); }); });
(void)({ const Value t247963 = x_103557; ({ const Value t247964[] = {f17575(Value((num(sx_103562) - 0.1)), ox_103558, k_103560), Value(f17576(Value((num(sy_103563) - 0.17)), y_103559, k_103560))}; invoke(t247963, NM(186), SITE(158504), t247964, uint32_t(2)); }); });
(void)({ const Value t247965 = x_103557; ({ const Value t247966[] = {f17575(Value((num(sx_103562) - 0.27)), ox_103558, k_103560), Value(f17576(add(sy_103563, Value(0.38)), y_103559, k_103560))}; invoke(t247965, NM(186), SITE(158505), t247966, uint32_t(2)); }); });
(void)({ const Value t247967 = x_103557; invoke(t247967, NM(184), SITE(158506), nullptr, uint32_t(0)); });
(void)({ const double t247968 = ((num(w_103569) * 0.72) * num(k_103560)); set(x_103557, NM(183), Value(t247968), SITE(158507)); t247968; });
(void)({ const Value t247969 = x_103557; invoke(t247969, NM(180), SITE(158508), nullptr, uint32_t(0)); });
(void)({ const Value t247970 = x_103557; ({ const Value t247971[] = {f17575(Value((num(sx_103562) - 0.3)), ox_103558, k_103560), Value(f17576(add(sy_103563, Value(0.58)), y_103559, k_103560))}; invoke(t247970, NM(187), SITE(158509), t247971, uint32_t(2)); }); });
(void)({ const Value t247972 = x_103557; ({ const Value t247973[] = {f17575(Value((num(sx_103562) - 0.31)), ox_103558, k_103560), Value(f17576(add(sy_103563, Value(0.64)), y_103559, k_103560))}; invoke(t247972, NM(186), SITE(158510), t247973, uint32_t(2)); }); });
(void)({ const Value t247974 = x_103557; invoke(t247974, NM(184), SITE(158511), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t247975 = TX(4188); set(x_103557, NM(179), t247975, SITE(158512)); t247975; });
(void)({ const double t247976 = Jmax(1.0, (0.03 * num(k_103560))); set(x_103557, NM(183), Value(t247976), SITE(158513)); t247976; });
(void)({ const Value t247977 = x_103557; invoke(t247977, NM(180), SITE(158514), nullptr, uint32_t(0)); });
(void)({ const Value t247978 = x_103557; ({ const Value t247979[] = {f17575(add(sx_103562, Value(0.5)), ox_103558, k_103560), Value(f17576(add(sy_103563, Value(0.12)), y_103559, k_103560))}; invoke(t247978, NM(187), SITE(158515), t247979, uint32_t(2)); }); });
(void)({ const Value t247980 = x_103557; ({ const Value t247981[] = {f17575(add(sx_103562, Value(0.37)), ox_103558, k_103560), Value(f17576(add(sy_103563, Value(0.45)), y_103559, k_103560))}; invoke(t247980, NM(186), SITE(158516), t247981, uint32_t(2)); }); });
(void)({ const Value t247982 = x_103557; invoke(t247982, NM(184), SITE(158517), nullptr, uint32_t(0)); });
(void)({ const Value t247983 = TX(2756); set(x_103557, NM(27), t247983, SITE(158518)); t247983; });
(void)({ const Value t247984 = x_103557; invoke(t247984, NM(180), SITE(158519), nullptr, uint32_t(0)); });
(void)({ const Value t247985 = x_103557; ({ const Value t247986[] = {f17575(add(get(q2_103561, NM(256), SITE(158520)), Value(0.1)), ox_103558, k_103560), Value(f17576(add(get(q2_103561, NM(849), SITE(158521)), Value(0.02)), y_103559, k_103560))}; invoke(t247985, NM(187), SITE(158522), t247986, uint32_t(2)); }); });
(void)({ const Value t247987 = x_103557; ({ const Value t247988[] = {f17575(add(sx_103562, Value(0.6)), ox_103558, k_103560), Value(f17576(get(q2_103561, NM(849), SITE(158523)), y_103559, k_103560))}; invoke(t247987, NM(186), SITE(158524), t247988, uint32_t(2)); }); });
(void)({ const Value t247989 = x_103557; ({ const Value t247990[] = {f17575(add(sx_103562, Value(0.66)), ox_103558, k_103560), Value(f17576(Value((num(sy_103563) - 0.05)), y_103559, k_103560))}; invoke(t247989, NM(186), SITE(158525), t247990, uint32_t(2)); }); });
(void)({ const Value t247991 = x_103557; ({ const Value t247992[] = {f17575(add(get(q2_103561, NM(256), SITE(158526)), Value(0.1)), ox_103558, k_103560), Value(f17576(Value((num(sy_103563) - 0.2)), y_103559, k_103560))}; invoke(t247991, NM(186), SITE(158527), t247992, uint32_t(2)); }); });
(void)({ const Value t247993 = x_103557; invoke(t247993, NM(182), SITE(158528), nullptr, uint32_t(0)); });
(void)({ const Value t247995 = ({ const Value t247994 = get(self, NM(1185), SITE(158529)); truthy(t247994) ? t247994 : G.FILL2_4846; }); set(x_103557, NM(27), t247995, SITE(158530)); t247995; });
(void)({ const Value t247996 = x_103557; ({ const Value t247997[] = {f17575(Value((num(get(q2_103561, NM(255), SITE(158531))) - 0.1)), ox_103558, k_103560), Value(f17576(add(get(q2_103561, NM(749), SITE(158532)), Value(0.045)), y_103559, k_103560)), Value(((({ Value t247998 = get(q2_103561, NM(256), SITE(158533)); (num(t247998) - num(get(q2_103561, NM(255), SITE(158534)))); }) + 0.2) * num(k_103560))), Value((0.06 * num(k_103560)))}; invoke(t247996, NM(46), SITE(158535), t247997, uint32_t(4)); }); });
(void)({ const Value t247999 = TX(4385); set(x_103557, NM(27), t247999, SITE(158536)); t247999; });
(void)({ const Value t248000 = x_103557; ({ const Value t248001[] = {f17575(Value((num(get(q2_103561, NM(255), SITE(158537))) - 0.1)), ox_103558, k_103560), Value(f17576(add(get(q2_103561, NM(749), SITE(158538)), Value(0.045)), y_103559, k_103560)), Value(((({ Value t248002 = get(q2_103561, NM(256), SITE(158539)); (num(t248002) - num(get(q2_103561, NM(255), SITE(158540)))); }) + 0.2) * num(k_103560))), Value((0.06 * num(k_103560)))}; invoke(t248000, NM(46), SITE(158541), t248001, uint32_t(4)); }); });
(void)({ const Value t248003 = x_103557; invoke(t248003, NM(40), SITE(158542), nullptr, uint32_t(0)); });
(void)({ const Value t248004 = x_103557; invoke(t248004, NM(180), SITE(158543), nullptr, uint32_t(0)); });
(void)({ const Value t248005 = self; ({ const Value t248006[] = {x_103557, ox_103558, y_103559, k_103560}; invoke(t248005, NM(680), SITE(158544), t248006, uint32_t(4)); }); });
(void)({ const Value t248008 = ({ const Value t248007 = self; invoke(t248007, NM(525), SITE(158545), nullptr, uint32_t(0)); }); set(x_103557, NM(179), t248008, SITE(158546)); t248008; });
(void)({ const double t248009 = 1.0; set(x_103557, NM(183), Value(t248009), SITE(158547)); t248009; });
(void)({ const Value t248010 = TX(91); set(x_103557, NM(177), t248010, SITE(158548)); t248010; });
(void)({ const Value t248011 = x_103557; invoke(t248011, NM(184), SITE(158549), nullptr, uint32_t(0)); });
(void)({ const Value t248012 = x_103557; invoke(t248012, NM(40), SITE(158550), nullptr, uint32_t(0)); });
return undefined;
}
// bits 149221
Value w17596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103667 = c[0]; Value v_103668 = c[1]; Value layer_103669 = c[2]; 
Value B13_103670 = get(self, NM(684), SITE(158754)); Value k_103671 = get(v_103668, NM(164), SITE(158755)); Value y_103672 = get(v_103668, NM(8), SITE(158756));
(void)({ const double t248243 = 1.0; set(x_103667, NM(183), Value(t248243), SITE(158757)); t248243; });
(void)({ const Value t248244 = TX(91); set(x_103667, NM(177), t248244, SITE(158758)); t248244; });
{ double i_103673 = 0.0;
for (; ({ double t248246 = i_103673; less(Value(t248246), lengthOf(B13_103670, SITE(158759)), 0); }); (void)(i_103673 = (i_103673 + 11.0))) {
if (less(element(B13_103670, (i_103673 + 9.0)), Value(0.0), 1)) {
{
Value X_103674 = ({ const Value t248247 = v_103668; ({ const Value t248248[] = {element(B13_103670, i_103673)}; invoke(t248247, NM(114), SITE(158760), t248248, uint32_t(1)); }); }); Value ty_103675 = element(B13_103670, (i_103673 + 8.0));
if (((less(X_103674, Value((-20.0)), 0) || less(X_103674, add(get(v_103668, NM(4), SITE(158761)), Value(20.0)), 1)) || !equal(Value((equal(ty_103675, get(G.BIT_4027, NM(939), SITE(158762))) ? 0.0 : 1.0)), layer_103669))) {
continue;
}
double Y_103676 = (num(y_103672) - (num(element(B13_103670, (i_103673 + 1.0))) * num(k_103671))); double a2_103677 = Jmax(1.0, (num(element(B13_103670, (i_103673 + 6.0))) * num(k_103671))); double b_103678 = Jmax(0.8, (num(element(B13_103670, (i_103673 + 7.0))) * num(k_103671)));
(void)({ const Value t248249 = x_103667; invoke(t248249, NM(35), SITE(158763), nullptr, uint32_t(0)); });
(void)({ const Value t248250 = x_103667; ({ const Value t248251[] = {X_103674, Value(Y_103676)}; invoke(t248250, NM(201), SITE(158764), t248251, uint32_t(2)); }); });
Value T6_103679 = ({ const Value t248252 = get(self, NM(313), SITE(158765)); truthy(t248252) ? t248252 : Value(function(w17597, "", 1, {}, 2)); });
(void)({ const Value t248253 = G.EDGE5_4886; set(x_103667, NM(179), t248253, SITE(158766)); t248253; });
(void)({ const double t248254 = 0.8; set(x_103667, NM(183), Value(t248254), SITE(158767)); t248254; });
(void)({ const Value t248258 = ((((equal(ty_103675, get(G.BIT_4027, NM(3377), SITE(158769))) || equal(ty_103675, get(G.BIT_4027, NM(701), SITE(158770)))) || equal(ty_103675, get(G.BIT_4027, NM(107), SITE(158771)))) || equal(ty_103675, get(G.BIT_4027, NM(3382), SITE(158772)))) ? ({ const Value t248255 = get(self, NM(1185), SITE(158768)); truthy(t248255) ? t248255 : TX(4285); }) : ({ const Value t248256[] = {({ const Value t248257 = element(G.BITCOL_4912, ty_103675); truthy(t248257) ? t248257 : TX(4285); })}; call(T6_103679, undefined, t248256, uint32_t(1)); })); set(x_103667, NM(27), t248258, SITE(158773)); t248258; });
(void)({ const Value t248259 = x_103667; invoke(t248259, NM(180), SITE(158774), nullptr, uint32_t(0)); });
if (((equal(ty_103675, get(G.BIT_4027, NM(109), SITE(158775))) || equal(ty_103675, get(G.BIT_4027, NM(38), SITE(158776)))) || equal(ty_103675, get(G.BIT_4027, NM(754), SITE(158777))))) {
{
Value st6_103681 = element(B13_103670, (i_103673 + 9.0)); Value left_103682 = (equal(st6_103681, Value(2.0)) ? ({ const Value t248260[] = {Value(((2.3 - num(element(B13_103670, (i_103673 + 10.0)))) / 2.3))}; call(G.clamp19_4848, undefined, t248260, uint32_t(1)); }) : Value((equal(st6_103681, Value(3.0)) ? 0.0 : 1.0))); double tilt2_103683 = (equal(st6_103681, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_103682)) * 0.9))); Value q2_103684 = element(B13_103670, (i_103673 + 4.0));
if (less(st6_103681, Value(1.0), 1)) {
{
if (equal(st6_103681, Value(2.0))) {
(void)({ const Value t248261 = x_103667; ({ const Value t248262[] = {Value(0.0), Value((a2_103677 * (1.0 - tilt2_103683)))}; invoke(t248261, NM(201), SITE(158778), t248262, uint32_t(2)); }); });
}
(void)({ const Value t248263 = x_103667; ({ const Value t248264[] = {Value((((std::cos(num(q2_103684)) * 0.5) * (1.0 - tilt2_103683)) * num(left_103682)))}; invoke(t248263, NM(629), SITE(158779), t248264, uint32_t(1)); }); });
}
}
if (equal(ty_103675, get(G.BIT_4027, NM(38), SITE(158780)))) {
{
(void)({ const Value t248265 = x_103667; ({ const Value t248266[] = {Value(1.0), Value(tilt2_103683)}; invoke(t248265, NM(176), SITE(158781), t248266, uint32_t(2)); }); });
(void)f5195(x_103667, Value(0.0), 0.0, a2_103677, (equal(st6_103681, Value(1.0)) ? (-num(q2_103684)) : (num(q2_103684) * 0.15)));
(void)({ const Value t248267 = x_103667; ({ const Value t248268[] = {TX(288)}; invoke(t248267, NM(182), SITE(158782), t248268, uint32_t(1)); }); });
(void)({ const Value t248269 = x_103667; invoke(t248269, NM(184), SITE(158783), nullptr, uint32_t(0)); });
(void)({ const Value t248270 = x_103667; invoke(t248270, NM(40), SITE(158784), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_103675, get(G.BIT_4027, NM(754), SITE(158785)))) {
{
(void)({ const Value t248271 = x_103667; ({ const Value t248272[] = {Value(0.0), Value(0.0), Value(a2_103677), Value((a2_103677 * tilt2_103683)), Value(0.0), Value(0.0), Value(G.TAU62_4843)}; invoke(t248271, NM(181), SITE(158786), t248272, uint32_t(7)); }); });
(void)({ const Value t248274 = ({ const Value t248273[] = {TX(530)}; call(T6_103679, undefined, t248273, uint32_t(1)); }); set(x_103667, NM(27), t248274, SITE(158787)); t248274; });
(void)({ const Value t248275 = x_103667; invoke(t248275, NM(182), SITE(158788), nullptr, uint32_t(0)); });
(void)({ const Value t248276 = x_103667; invoke(t248276, NM(184), SITE(158789), nullptr, uint32_t(0)); });
(void)({ const Value t248277 = x_103667; invoke(t248277, NM(180), SITE(158790), nullptr, uint32_t(0)); });
(void)({ const Value t248279 = ({ const Value t248278[] = {TX(4163)}; call(T6_103679, undefined, t248278, uint32_t(1)); }); set(x_103667, NM(27), t248279, SITE(158791)); t248279; });
(void)({ const Value t248280 = x_103667; ({ const Value t248281[] = {Value(0.66), Value(0.66)}; invoke(t248280, NM(176), SITE(158792), t248281, uint32_t(2)); }); });
}
}
(void)({ const Value t248282 = x_103667; ({ const Value t248283[] = {Value(0.0), Value(0.0), Value(a2_103677), Value((a2_103677 * tilt2_103683)), Value(0.0), Value(0.0), Value(G.TAU62_4843)}; invoke(t248282, NM(181), SITE(158793), t248283, uint32_t(7)); }); });
(void)({ const Value t248284 = x_103667; invoke(t248284, NM(182), SITE(158794), nullptr, uint32_t(0)); });
(void)({ const Value t248285 = x_103667; invoke(t248285, NM(184), SITE(158795), nullptr, uint32_t(0)); });
(void)({ const Value t248286 = x_103667; invoke(t248286, NM(180), SITE(158796), nullptr, uint32_t(0)); });
{ double n3_103685 = 0.0;
for (; (n3_103685 < 5.0); (n3_103685 = (n3_103685 + 1.0))) {
{
double e_103686 = ({ double t248289 = (equal(st6_103681, Value(1.0)) ? (-num(q2_103684)) : (num(q2_103684) * 0.15)); (t248289 + (({ double t248288 = n3_103685; (t248288 * G.TAU62_4843); }) / 5.0)); });
(void)({ const Value t248290 = x_103667; ({ const Value t248291[] = {Value(0.0), Value(0.0)}; invoke(t248290, NM(187), SITE(158797), t248291, uint32_t(2)); }); });
(void)({ const Value t248292 = x_103667; ({ const Value t248293[] = {Value(((std::cos(e_103686) * a2_103677) * 0.8)), Value((((std::sin(e_103686) * a2_103677) * 0.8) * tilt2_103683))}; invoke(t248292, NM(186), SITE(158798), t248293, uint32_t(2)); }); });
}
} }
(void)({ const double t248294 = 0.7; set(x_103667, NM(30), Value(t248294), SITE(158799)); t248294; });
(void)({ const Value t248295 = x_103667; invoke(t248295, NM(184), SITE(158800), nullptr, uint32_t(0)); });
(void)({ const Value t248296 = x_103667; invoke(t248296, NM(40), SITE(158801), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t248297 = x_103667; ({ const Value t248298[] = {Value((-num(element(B13_103670, (i_103673 + 4.0)))))}; invoke(t248297, NM(629), SITE(158802), t248298, uint32_t(1)); }); });
if (equal(ty_103675, get(G.BIT_4027, NM(939), SITE(158803)))) {
{
(void)({ const Value t248299 = x_103667; ({ const Value t248300[] = {Value(0.0), Value(0.0), Value(a2_103677), Value(0.0), Value(G.TAU62_4843)}; invoke(t248299, NM(196), SITE(158804), t248300, uint32_t(5)); }); });
(void)({ const Value t248301 = x_103667; ({ const Value t248302[] = {Value((a2_103677 * 0.55)), Value(0.0)}; invoke(t248301, NM(187), SITE(158805), t248302, uint32_t(2)); }); });
(void)({ const Value t248303 = x_103667; ({ const Value t248304[] = {Value(0.0), Value(0.0), Value((a2_103677 * 0.55)), Value(0.0), Value(G.TAU62_4843)}; invoke(t248303, NM(196), SITE(158806), t248304, uint32_t(5)); }); });
}
} else {
if (equal(ty_103675, get(G.BIT_4027, NM(296), SITE(158807)))) {
{
(void)({ const Value t248305 = x_103667; ({ const Value t248306[] = {Value((-a2_103677)), Value(0.0)}; invoke(t248305, NM(187), SITE(158808), t248306, uint32_t(2)); }); });
(void)({ const Value t248307 = x_103667; ({ const Value t248308[] = {Value((a2_103677 * 0.4)), Value((-b_103678))}; invoke(t248307, NM(186), SITE(158809), t248308, uint32_t(2)); }); });
(void)({ const Value t248309 = x_103667; ({ const Value t248310[] = {Value(a2_103677), Value((b_103678 * 0.6))}; invoke(t248309, NM(186), SITE(158810), t248310, uint32_t(2)); }); });
(void)({ const Value t248311 = x_103667; invoke(t248311, NM(185), SITE(158811), nullptr, uint32_t(0)); });
(void)({ const Value t248312 = TX(14104); set(x_103667, NM(179), t248312, SITE(158812)); t248312; });
(void)({ const double t248313 = 0.5; set(x_103667, NM(183), Value(t248313), SITE(158813)); t248313; });
}
} else {
if (equal(ty_103675, get(G.BIT_4027, NM(3377), SITE(158814)))) {
{
(void)({ const Value t248314 = x_103667; ({ const Value t248315[] = {Value((-a2_103677)), Value((-b_103678))}; invoke(t248314, NM(187), SITE(158815), t248315, uint32_t(2)); }); });
(void)({ const Value t248316 = x_103667; ({ const Value t248317[] = {Value((a2_103677 * 0.5)), Value(((-b_103678) * 0.7))}; invoke(t248316, NM(186), SITE(158816), t248317, uint32_t(2)); }); });
(void)({ const Value t248318 = x_103667; ({ const Value t248319[] = {Value(a2_103677), Value((b_103678 * 0.4))}; invoke(t248318, NM(186), SITE(158817), t248319, uint32_t(2)); }); });
(void)({ const Value t248320 = x_103667; ({ const Value t248321[] = {Value(((-a2_103677) * 0.4)), Value(b_103678)}; invoke(t248320, NM(186), SITE(158818), t248321, uint32_t(2)); }); });
(void)({ const Value t248322 = x_103667; invoke(t248322, NM(185), SITE(158819), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_103675, get(G.BIT_4027, NM(904), SITE(158820)))) {
{
(void)({ const Value t248323 = x_103667; ({ const Value t248324[] = {Value(((-a2_103677) * 0.5)), Value(0.0), Value((a2_103677 * 0.16)), Value(0.0), Value(G.TAU62_4843)}; invoke(t248323, NM(196), SITE(158821), t248324, uint32_t(5)); }); });
(void)({ const Value t248325 = x_103667; ({ const Value t248326[] = {Value(((-a2_103677) * 0.34)), Value(0.0)}; invoke(t248325, NM(187), SITE(158822), t248326, uint32_t(2)); }); });
(void)({ const Value t248327 = x_103667; ({ const Value t248328[] = {Value((a2_103677 * 0.3)), Value(0.0)}; invoke(t248327, NM(186), SITE(158823), t248328, uint32_t(2)); }); });
(void)({ const Value t248329 = x_103667; ({ const Value t248330[] = {Value(((a2_103677 * 0.52) + ((a2_103677 * 0.24) * std::cos((-0.8))))), Value(((a2_103677 * 0.24) * std::sin((-0.8))))}; invoke(t248329, NM(187), SITE(158824), t248330, uint32_t(2)); }); });
(void)({ const Value t248331 = x_103667; ({ const Value t248332[] = {Value((a2_103677 * 0.52)), Value(0.0), Value((a2_103677 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t248331, NM(196), SITE(158825), t248332, uint32_t(6)); }); });
}
} else {
if (equal(ty_103675, get(G.BIT_4027, NM(3695), SITE(158826)))) {
{
(void)({ const Value t248333 = x_103667; ({ const Value t248334[] = {Value(((-a2_103677) * 0.5)), Value(((-b_103678) * 0.5)), Value(a2_103677), Value(b_103678)}; invoke(t248333, NM(245), SITE(158827), t248334, uint32_t(4)); }); });
(void)({ const Value t248335 = x_103667; ({ const Value t248336[] = {Value(((-a2_103677) * 0.5)), Value(((-b_103678) * 0.2))}; invoke(t248335, NM(187), SITE(158828), t248336, uint32_t(2)); }); });
(void)({ const Value t248337 = x_103667; ({ const Value t248338[] = {Value((a2_103677 * 0.5)), Value(((-b_103678) * 0.2))}; invoke(t248337, NM(186), SITE(158829), t248338, uint32_t(2)); }); });
}
} else {
if (equal(ty_103675, get(G.BIT_4027, NM(3382), SITE(158830)))) {
{
(void)({ const Value t248339 = x_103667; ({ const Value t248340[] = {Value(((-a2_103677) * 0.5)), Value((b_103678 * 0.5))}; invoke(t248339, NM(187), SITE(158831), t248340, uint32_t(2)); }); });
(void)({ const Value t248341 = x_103667; ({ const Value t248342[] = {Value(0.0), Value(((-b_103678) * 1.4)), Value((a2_103677 * 0.5)), Value((b_103678 * 0.5))}; invoke(t248341, NM(243), SITE(158832), t248342, uint32_t(4)); }); });
(void)({ const Value t248343 = x_103667; ({ const Value t248344[] = {Value(0.0), Value(((-b_103678) * 0.3)), Value(((-a2_103677) * 0.5)), Value((b_103678 * 0.5))}; invoke(t248343, NM(243), SITE(158833), t248344, uint32_t(4)); }); });
}
} else {
if (equal(ty_103675, get(G.BIT_4027, NM(107), SITE(158834)))) {
{
(void)({ const Value t248345 = x_103667; ({ const Value t248346[] = {Value(((-a2_103677) * 0.5)), Value(((-b_103678) * 0.5))}; invoke(t248345, NM(187), SITE(158835), t248346, uint32_t(2)); }); });
(void)({ const Value t248347 = x_103667; ({ const Value t248348[] = {Value((a2_103677 * 0.5)), Value(((-b_103678) * 0.05))}; invoke(t248347, NM(186), SITE(158836), t248348, uint32_t(2)); }); });
(void)({ const Value t248349 = x_103667; ({ const Value t248350[] = {Value((a2_103677 * 0.5)), Value((b_103678 * 0.2))}; invoke(t248349, NM(186), SITE(158837), t248350, uint32_t(2)); }); });
(void)({ const Value t248351 = x_103667; ({ const Value t248352[] = {Value(((-a2_103677) * 0.5)), Value((b_103678 * 0.5))}; invoke(t248351, NM(186), SITE(158838), t248352, uint32_t(2)); }); });
(void)({ const Value t248353 = x_103667; invoke(t248353, NM(185), SITE(158839), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_103675, get(G.BIT_4027, NM(1520), SITE(158840)))) {
{
(void)({ const Value t248354 = x_103667; ({ const Value t248355[] = {Value(((-a2_103677) * 0.5)), Value(0.0)}; invoke(t248354, NM(187), SITE(158841), t248355, uint32_t(2)); }); });
(void)({ const Value t248356 = x_103667; ({ const Value t248357[] = {Value(0.0), Value((-b_103678)), Value((a2_103677 * 0.5)), Value(((-b_103678) * 0.3))}; invoke(t248356, NM(243), SITE(158842), t248357, uint32_t(4)); }); });
(void)({ const Value t248358 = x_103667; ({ const Value t248359[] = {Value((a2_103677 * 0.42)), Value((b_103678 * 0.3))}; invoke(t248358, NM(186), SITE(158843), t248359, uint32_t(2)); }); });
(void)({ const Value t248360 = x_103667; ({ const Value t248361[] = {Value(0.0), Value((b_103678 * 0.5)), Value(((-a2_103677) * 0.5)), Value(0.0)}; invoke(t248360, NM(243), SITE(158844), t248361, uint32_t(4)); }); });
}
} else {
if (equal(ty_103675, get(G.BIT_4027, NM(1230), SITE(158845)))) {
{
(void)({ Value t248362 = element(B13_103670, (i_103673 + 4.0)); double t248363 = i_103673; f5192(x_103667, a2_103677, b_103678, t248362, t248363, k_103671, T6_103679, get(self, NM(1267), SITE(158846))); });
(void)({ const Value t248364 = x_103667; invoke(t248364, NM(40), SITE(158847), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_103675, get(G.BIT_4027, NM(3696), SITE(158848)))) {
{
(void)({ const Value t248365 = x_103667; ({ const Value t248366[] = {Value(((-a2_103677) * 0.5)), Value(0.0)}; invoke(t248365, NM(187), SITE(158849), t248366, uint32_t(2)); }); });
(void)({ const Value t248367 = x_103667; ({ const Value t248368[] = {Value(((-a2_103677) * 0.1)), Value(((-a2_103677) * 0.3)), Value((a2_103677 * 0.1)), Value(0.0)}; invoke(t248367, NM(243), SITE(158850), t248368, uint32_t(4)); }); });
(void)({ const Value t248369 = x_103667; ({ const Value t248370[] = {Value((a2_103677 * 0.3)), Value((a2_103677 * 0.2)), Value((a2_103677 * 0.5)), Value(((-a2_103677) * 0.05))}; invoke(t248369, NM(243), SITE(158851), t248370, uint32_t(4)); }); });
(void)({ const Value t248371 = TX(91); set(x_103667, NM(178), t248371, SITE(158852)); t248371; });
(void)({ const double t248372 = 1.4; set(x_103667, NM(183), Value(t248372), SITE(158853)); t248372; });
(void)({ const Value t248374 = ({ const Value t248373[] = {TX(1744)}; call(T6_103679, undefined, t248373, uint32_t(1)); }); set(x_103667, NM(179), t248374, SITE(158854)); t248374; });
(void)({ const Value t248375 = x_103667; invoke(t248375, NM(184), SITE(158855), nullptr, uint32_t(0)); });
(void)({ const Value t248376 = x_103667; invoke(t248376, NM(40), SITE(158856), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t248377 = x_103667; ({ const Value t248378[] = {Value(((-a2_103677) * 0.5)), Value(((-b_103678) * 0.5)), Value(a2_103677), Value(b_103678)}; invoke(t248377, NM(245), SITE(158857), t248378, uint32_t(4)); }); });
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
(void)({ const Value t248379 = x_103667; invoke(t248379, NM(182), SITE(158858), nullptr, uint32_t(0)); });
(void)({ const Value t248380 = x_103667; invoke(t248380, NM(184), SITE(158859), nullptr, uint32_t(0)); });
(void)({ const Value t248381 = x_103667; invoke(t248381, NM(40), SITE(158860), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// paint 150454
Value w17689(const Call& c) { (void)c;     Value v_104343 = c[0]; 
return ({ const Value t250099 = v_104343; ({ const Value t250100[] = {Value(function(w17690, "", 2, {}, 2))}; invoke(t250099, NM(16), SITE(160467), t250100, uint32_t(1)); }); });
}
// event 150543
Value w17701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_104385 = c[0]; Value a2_104386 = c[1]; Value b_104387 = c[2]; 
(void)({ const Value t250138 = get(self, NM(2161), SITE(160502)); ({ const Value t250139[] = {e_104385, a2_104386, b_104387}; invoke(t250138, NM(2200), SITE(160503), t250139, uint32_t(3)); }); });
(void)({ const Value t250140 = get(self, NM(1451), SITE(160504)); ({ const Value t250141[] = {e_104385, a2_104386, b_104387}; invoke(t250140, NM(2200), SITE(160505), t250141, uint32_t(3)); }); });
return undefined;
}
// gate3 150792
Value f17725(Value m3_104539, Value c2_104540, Value name_104541, Value dash_104542, Value X_104484, Value w_104451, Value x_104450, Value sky3_104472, Value ve_104488, double foot8_104527, Value wide4_104458, Value h4_104452, Value lane3_104486, Value f3_104457, Value t_104447, double eye5_104483, double k_104482) { Globals& G = *now_; 
double p_104543 = f17722(m3_104539, eye5_104483, k_104482);
if (((p_104543 < (-60.0)) || less(Value(p_104543), add(w_104451, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t251009 = c2_104540; set(x_104450, NM(179), t251009, SITE(161399)); t251009; });
(void)({ const double t251010 = 1.5; set(x_104450, NM(183), Value(t251010), SITE(161400)); t251010; });
(void)({ const Value t251011 = x_104450; ({ const Value t251012[] = {({ const Value t251013 = dash_104542; truthy(t251013) ? t251013 : Value(array()); })}; invoke(t251011, NM(744), SITE(161401), t251012, uint32_t(1)); }); });
(void)({ const Value t251014 = x_104450; invoke(t251014, NM(180), SITE(161402), nullptr, uint32_t(0)); });
(void)({ const Value t251015 = x_104450; ({ const Value t251016[] = {Value(p_104543), sky3_104472}; invoke(t251015, NM(187), SITE(161403), t251016, uint32_t(2)); }); });
(void)({ const Value t251017 = x_104450; ({ const Value t251018[] = {Value(p_104543), (truthy(ve_104488) ? Value(foot8_104527) : (truthy(wide4_104458) ? Value(Jmin(num(h4_104452), num(add(element(lane3_104486, 1.0), Value(24.0))))) : h4_104452))}; invoke(t251017, NM(186), SITE(161404), t251018, uint32_t(2)); }); });
(void)({ const Value t251019 = x_104450; invoke(t251019, NM(184), SITE(161405), nullptr, uint32_t(0)); });
(void)({ const Value t251020 = x_104450; ({ const Value t251021[] = {Value(array())}; invoke(t251020, NM(744), SITE(161406), t251021, uint32_t(1)); }); });
if (truthy(({ const Value t251024 = ({ const Value t251022 = wide4_104458; !truthy(t251022) ? t251022 : Value((((p_104543 + 5.0) < (num(get(f3_104457, NM(3781), SITE(161407))) - 8.0)) || ((p_104543 + 40.0) > ((num(w_104451) - num(get(f3_104457, NM(3782), SITE(161408)))) + 8.0)))); }); truthy(t251024) ? t251024 : Value(((!truthy(m3_104539) && equal(get(t_104447, NM(1865), SITE(161409)), Value(0.0))) && ({ Value t251023 = get(t_104447, NM(2577), SITE(161410)); !equal(t251023, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t251026 = ({ const Value t251025[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t251025, uint32_t(2)); }); set(x_104450, NM(26), t251026, SITE(161411)); t251026; });
if (truthy(ve_104488)) {
(void)({ const Value t251027 = ve_104488; ({ const Value t251028[] = {x_104450, name_104541, Value((p_104543 + 5.0)), add(sky3_104472, Value(10.0)), get(G.C_30, NM(39), SITE(161412))}; invoke(t251027, NM(39), SITE(161413), t251028, uint32_t(5)); }); });
} else {
{
(void)({ const Value t251029 = get(G.C_30, NM(581), SITE(161414)); set(x_104450, NM(27), t251029, SITE(161415)); t251029; });
(void)({ const Value t251030 = x_104450; ({ const Value t251031[] = {name_104541, Value((p_104543 + 5.0)), add(sky3_104472, Value(10.0))}; invoke(t251030, NM(33), SITE(161416), t251031, uint32_t(3)); }); });
}
}
return undefined;
}
// bears2 151869
Value w17847(const Call& c) { Globals& G = *now_; (void)c;     Value i_104922 = c[0]; 
Value r_104923 = ({ const Value t252053 = element(G.REAR2_4995, i_104922); !t252053.none() ? t252053 : Value(0.56); }); Value l_104924 = ({ const Value t252054 = element(G.LIFT3_4996, i_104922); !t252054.none() ? t252054 : Value(0.2); });
return Value((less(r_104923, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_104923, Value((num(l_104924) * 0.15)))))));
}
// tick 152250
Value w17888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_105027 = c[0]; 
if ((!truthy(get(self, NM(2491), SITE(162707))) || ((num(now4_105027) - num(get(self, NM(54), SITE(162708)))) < 200.0))) {
return undefined;
}
(void)({ const Value t252316 = now4_105027; set(self, NM(54), t252316, SITE(162709)); t252316; });
const Value t252317 = get(self, NM(126), SITE(162710)); needObject(t252317); Value S37_105028 = get(t252317, NM(804), SITE(162711)); Value n3_105029 = get(self, NM(1356), SITE(162712)); Value sheet10_105030 = ({ const Value t252318 = get(self, NM(126), SITE(162713)); invoke(t252318, NM(1228), SITE(162714), nullptr, uint32_t(0)); });
if (truthy(get(S37_105028, NM(440), SITE(162715)))) {
return ({ const Value t252319 = self; invoke(t252319, NM(76), SITE(162716), nullptr, uint32_t(0)); });
}
Value place9_105031 = (truthy(n3_105029) ? get(n3_105029, NM(1098), SITE(162717)) : Value(G.FAILED_5022));
if ((!equal(place9_105031, Value(G.TOGETHER_5021)) && !equal(sheet10_105030, TX(2989)))) {
return ({ const Value t252320 = self; invoke(t252320, NM(76), SITE(162718), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t252321 = n3_105029; !truthy(t252321) ? t252321 : Value(!equal(place9_105031, Value(G.TOGETHER_5021))); }))) {
{
Value w_105033 = ({ const Value t252322 = get(self, NM(126), SITE(162719)); invoke(t252322, NM(3830), SITE(162720), nullptr, uint32_t(0)); });
if (!equal(w_105033, get(self, NM(65), SITE(162721)))) {
(void)({ const Value t252323 = n3_105029; ({ const Value t252324[] = {({ const Value t252325 = w_105033; set(self, NM(65), t252325, SITE(162722)); t252325; })}; invoke(t252323, NM(3844), SITE(162723), t252324, uint32_t(1)); }); });
}
(void)({ const Value t252326 = get(n3_105029, NM(218), SITE(162724)); set(self, NM(414), t252326, SITE(162725)); t252326; });
}
}
if (equal(place9_105031, Value(G.TOGETHER_5021))) {
{
(void)({ const Value t252327[] = {n3_105029, get(S37_105028, NM(141), SITE(162726)), ({ const Value t252328 = get(self, NM(126), SITE(162727)); ({ const Value t252329[] = {get(S37_105028, NM(141), SITE(162728))}; invoke(t252328, NM(1185), SITE(162729), t252329, uint32_t(1)); }); }), made(SHAPE(2472), {Value(Jround((num(({ const Value t252330 = get(self, NM(126), SITE(162730)); invoke(t252330, NM(1989), SITE(162731), nullptr, uint32_t(0)); })) * 1000.0))), get(S37_105028, NM(465), SITE(162732))})}; call(G.myCar_5014, undefined, t252327, uint32_t(4)); });
if (truthy(get(n3_105029, NM(3829), SITE(162733)))) {
(void)({ const Value t252331 = self; ({ const Value t252332[] = {n3_105029}; invoke(t252331, NM(1508), SITE(162734), t252332, uint32_t(1)); }); });
}
bool there2_105034 = ((equal(get(S37_105028, NM(348), SITE(162735)), TX(39)) && equal(get(S37_105028, NM(1183), SITE(162736)), TX(39))) && !equal(sheet10_105030, TX(2989))); bool idle5_105035 = less(get(({ const Value t252333 = get(self, NM(126), SITE(162737)); invoke(t252333, NM(586), SITE(162738), nullptr, uint32_t(0)); }), NM(1865), SITE(162739)), Value(1.0), 0);
if (!truthy(get(n3_105029, NM(15), SITE(162740)))) {
{
if (!equal(get(n3_105029, NM(3845), SITE(162741)), Value(there2_105034))) {
(void)({ const Value t252334 = n3_105029; ({ const Value t252335[] = {Value(there2_105034)}; invoke(t252334, NM(2056), SITE(162742), t252335, uint32_t(1)); }); });
}
}
} else {
if (((((there2_105034 && idle5_105035) && !truthy(({ Value t252337; t252337 = ({ const Value t252338 = get(S37_105028, NM(362), SITE(162743)); if (t252338.none()) goto L252336; get(t252338, NM(355), SITE(162744)); }); L252336: t252337; }))) && !equal(get(n3_105029, NM(2180), SITE(162745)), null)) && !truthy(get(n3_105029, NM(3846), SITE(162746))))) {
(void)({ const Value t252339 = n3_105029; invoke(t252339, NM(1737), SITE(162747), nullptr, uint32_t(0)); });
}
}
}
}
Value sign4_105032 = ({ const Value t252345 = listed({place9_105031, ({ const Value t252340 = get(self, NM(414), SITE(162748)); invoke(t252340, NM(17), SITE(162749), nullptr, uint32_t(0)); }), ({ const Value t252344 = n3_105029; !truthy(t252344) ? t252344 : ({ const Value t252343 = listed({get(n3_105029, NM(1997), SITE(162750)), get(n3_105029, NM(3836), SITE(162751)), get(n3_105029, NM(1335), SITE(162752)), get(n3_105029, NM(3837), SITE(162753)), get(n3_105029, NM(1995), SITE(162754)), get(n3_105029, NM(3843), SITE(162755)), get(n3_105029, NM(3829), SITE(162756)), get(n3_105029, NM(1808), SITE(162757)), get(n3_105029, NM(1848), SITE(162758)), get(n3_105029, NM(1745), SITE(162759)), ({ const Value t252341 = n3_105029; ({ const Value t252342[] = {TX(5008)}; invoke(t252341, NM(3838), SITE(162760), t252342, uint32_t(1)); }); }), get(n3_105029, NM(15), SITE(162761)), get(n3_105029, NM(3846), SITE(162762)), get(n3_105029, NM(3847), SITE(162763)), get(n3_105029, NM(3848), SITE(162764)), get(n3_105029, NM(2180), SITE(162765)), get(n3_105029, NM(2255), SITE(162766)), get(n3_105029, NM(2256), SITE(162767)), get(n3_105029, NM(1845), SITE(162768)), get(n3_105029, NM(1846), SITE(162769))}); invoke(t252343, NM(17), SITE(162770), nullptr, uint32_t(0)); }); })}); ({ const Value t252346[] = {TX(348)}; invoke(t252345, NM(17), SITE(162771), t252346, uint32_t(1)); }); });
if (!equal(sign4_105032, get(self, NM(407), SITE(162772)))) {
{
(void)({ const Value t252347 = sign4_105032; set(self, NM(407), t252347, SITE(162773)); t252347; });
if (equal(place9_105031, Value(G.WAITING_5018))) {
(void)({ const Value t252348 = TX(2); set(self, NM(3826), t252348, SITE(162774)); t252348; });
}
(void)({ const Value t252349 = get(self, NM(126), SITE(162775)); invoke(t252349, NM(3849), SITE(162776), nullptr, uint32_t(0)); });
if (truthy(({ const Value t252350 = get(self, NM(1794), SITE(162777)); !truthy(t252350) ? t252350 : Value(!truthy(get(get(self, NM(1794), SITE(162778)), NM(12), SITE(162779)))); }))) {
(void)({ const Value t252351 = self; invoke(t252351, NM(594), SITE(162780), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// constructor 152414
Value w17904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_105087 = c[0]; Value t252473 = c[1]; if (t252473.undef()) t252473 = Value(object()); const Value t252474 = t252473; needObject(t252474); Value t252475 = get(t252474, NM(1348), SITE(162979)); if (t252475.undef()) t252475 = get(global(NM(14), SITE(162980)), NM(1348), SITE(162981)); Value random_105088 = t252475; Value t252476 = get(t252474, NM(2091), SITE(162982)); if (t252476.undef()) t252476 = null; Value log_105089 = t252476; 
(void)({ const Value t252477 = host5_105087; set(self, NM(203), t252477, SITE(162983)); t252477; });
(void)({ const Value t252478 = random_105088; set(self, NM(1347), t252478, SITE(162984)); t252478; });
(void)({ const Value t252479 = log_105089; set(self, NM(2091), t252479, SITE(162985)); t252479; });
(void)({ const Value t252480 = Value(array()); set(self, NM(3863), t252480, SITE(162986)); t252480; });
(void)({ const Value t252481 = Value(object()); set(self, NM(1612), t252481, SITE(162987)); t252481; });
(void)({ const Value t252482 = construct(global(NM(439), SITE(162988)), nullptr, uint32_t(0)); set(self, NM(3175), t252482, SITE(162989)); t252482; });
(void)({ const Value t252483 = Value(object()); set(self, NM(1508), t252483, SITE(162990)); t252483; });
(void)({ const double t252484 = 0.7; set(self, NM(2505), Value(t252484), SITE(162991)); t252484; });
(void)({ const double t252485 = 0.6; set(self, NM(3864), Value(t252485), SITE(162992)); t252485; });
(void)({ const double t252486 = 0.5; set(self, NM(604), Value(t252486), SITE(162993)); t252486; });
(void)({ const Value t252487 = TX(3524); set(self, NM(1183), t252487, SITE(162994)); t252487; });
(void)({ const double t252488 = 0.0; set(self, NM(3865), Value(t252488), SITE(162995)); t252488; });
(void)({ const double t252489 = 0.0; set(self, NM(1099), Value(t252489), SITE(162996)); t252489; });
(void)({ const double t252490 = 402.0; set(self, NM(1808), Value(t252490), SITE(162997)); t252490; });
(void)({ const double t252491 = 0.0; set(self, NM(915), Value(t252491), SITE(162998)); t252491; });
(void)({ const double t252492 = 0.0; set(self, NM(153), Value(t252492), SITE(162999)); t252492; });
(void)({ const double t252493 = 0.0; set(self, NM(362), Value(t252493), SITE(163000)); t252493; });
(void)({ const Value t252494 = Value(object()); set(self, NM(3094), t252494, SITE(163001)); t252494; });
(void)({ const Value t252495 = Value(object()); set(self, NM(496), t252495, SITE(163002)); t252495; });
(void)({ const Value t252496 = Value(object()); set(self, NM(3866), t252496, SITE(163003)); t252496; });
(void)({ const Value t252497 = Value(array()); set(self, NM(3867), t252497, SITE(163004)); t252497; });
(void)({ const Value t252498 = Value(object()); set(self, NM(756), t252498, SITE(163005)); t252498; });
(void)({ const Value t252499 = Value(object()); set(self, NM(2198), t252499, SITE(163006)); t252499; });
(void)({ const Value t252500 = Value(object()); set(self, NM(531), t252500, SITE(163007)); t252500; });
(void)({ const Value t252501 = Value(array()); set(self, NM(1470), t252501, SITE(163008)); t252501; });
(void)({ const Value t252502 = Value(array()); set(self, NM(483), t252502, SITE(163009)); t252502; });
(void)({ const double t252503 = 0.2; set(self, NM(3868), Value(t252503), SITE(163010)); t252503; });
(void)({ const double t252504 = 0.0; set(self, NM(3869), Value(t252504), SITE(163011)); t252504; });
(void)({ const double t252505 = 0.0; set(self, NM(2329), Value(t252505), SITE(163012)); t252505; });
(void)({ const double t252506 = 0.0; set(self, NM(3870), Value(t252506), SITE(163013)); t252506; });
(void)({ const Value t252507 = made(SHAPE(2478), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2940), t252507, SITE(163014)); t252507; });
(void)({ const Value t252508 = self; invoke(t252508, NM(1354), SITE(163015), nullptr, uint32_t(0)); });
(void)({ const double t252509 = 6.0; set(self, NM(3875), Value(t252509), SITE(163016)); t252509; });
return self;
}
// lim3 153434
Value w18005(const Call& c) { (void)c;     Value x_105404 = c[0]; Value t253979 = c[1]; if (t253979.undef()) t253979 = Value(0.0); Value a2_105405 = t253979; Value t253980 = c[2]; if (t253980.undef()) t253980 = Value(1.0); Value b_105406 = t253980; 
return (less(x_105404, a2_105405, 0) ? a2_105405 : (less(x_105404, b_105406, 1) ? b_105406 : x_105404));
}
// function 153490
Value w18053(const Call& c) { Globals& G = *now_; (void)c;     Value e_105463 = c[0]; 
return Value(({ double t254352 = ({ double t254350 = ({ Value t254347 = ({ Value t254345 = ({ const Value t254341[] = {e_105463, TX(7157)}; call(G.at15_5054, undefined, t254341, uint32_t(2)); }); add(t254345, Value(({ double t254344 = (truthy(get(e_105463, NM(1404), SITE(164605))) ? 1.0 : 0.0); (t254344 * num(({ const Value t254342 = e_105463; ({ const Value t254343[] = {TX(14445), TX(226), TX(1908)}; invoke(t254342, NM(54), SITE(164606), t254343, uint32_t(3)); }); }))); }))); }); (num(t254347) * num(({ Value t254346 = get(e_105463, NM(352), SITE(164607)); add(t254346, Value((0.6 * num(get(e_105463, NM(732), SITE(164608)))))); }))); }); (t254350 * num(({ const Value t254348 = e_105463; ({ const Value t254349[] = {Value(90.0), Value(262.0)}; invoke(t254348, NM(438), SITE(164609), t254349, uint32_t(2)); }); }))); }); (t254352 * num(({ const Value t254351[] = {get(e_105463, NM(135), SITE(164610)), Value(13.0), Value(18.0)}; call(G.up3_5052, undefined, t254351, uint32_t(3)); }))); }));
}
// function 153559
Value w18117(const Call& c) { (void)c;     Value e_105527 = c[0]; 
return Value(({ Value t254755 = ({ const Value t254751 = e_105527; ({ const Value t254752[] = {TX(8632)}; invoke(t254751, NM(54), SITE(164803), t254752, uint32_t(1)); }); }); (num(t254755) * ({ double t254754 = ({ double t254753 = (num(get(e_105527, NM(3949), SITE(164804))) * 1.6); (t254753 + (0.2 * num(get(e_105527, NM(293), SITE(164805))))); }); (t254754 + (0.4 * num(get(e_105527, NM(732), SITE(164806))))); })); }));
}
// function 153641
Value w18194(const Call& c) { Globals& G = *now_; (void)c;     Value e_105604 = c[0]; 
return Value(({ double t255351 = ({ double t255349 = ({ double t255346 = ({ Value t255341 = ({ const Value t255338[] = {e_105604, TX(6889), TX(6886)}; call(G.at15_5054, undefined, t255338, uint32_t(3)); }); (num(t255341) * num(({ const Value t255339 = e_105604; ({ const Value t255340[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t255339, NM(438), SITE(165073), t255340, uint32_t(3)); }); }))); }); (t255346 + ({ Value t255345 = ({ const Value t255342[] = {e_105604, TX(14443)}; call(G.at15_5054, undefined, t255342, uint32_t(2)); }); (num(t255345) * num(({ const Value t255343 = e_105604; ({ const Value t255344[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t255343, NM(438), SITE(165074), t255344, uint32_t(3)); }); }))); })); }); (t255349 * num(({ const Value t255347 = e_105604; ({ const Value t255348[] = {Value(18.0), Value(28.0)}; invoke(t255347, NM(405), SITE(165075), t255348, uint32_t(2)); }); }))); }); (t255351 * num(({ const Value t255350[] = {get(e_105604, NM(135), SITE(165076)), Value(13.0), Value(17.0)}; call(G.up3_5052, undefined, t255350, uint32_t(3)); }))); }));
}
// run6 153654
Value w18207(const Call& c) { (void)c;     Value a2_105619 = c[0]; Value b_105620 = c[1]; 
return Value(function(w18208, "", 1, {a2_105619, b_105620}, 2));
}
// function 153683
Value w18225(const Call& c) { (void)c;     Value e_105638 = c[0]; 
return Value(1.0);
}
// function 153869
Value w18360(const Call& c) { Globals& G = *now_; (void)c;     Value e_105778 = c[0]; 
return Value(({ double t256364 = ({ double t256361 = ({ Value t256359 = ({ const Value t256356 = e_105778; ({ const Value t256357[] = {Value(140.0), Value(300.0)}; invoke(t256356, NM(438), SITE(165610), t256357, uint32_t(2)); }); }); (num(t256359) * num(({ Value t256358 = get(e_105778, NM(352), SITE(165611)); add(t256358, Value((0.7 * num(get(e_105778, NM(732), SITE(165612)))))); }))); }); (t256361 * num(({ const Value t256360[] = {get(e_105778, NM(135), SITE(165613)), Value(12.0), Value(18.0)}; call(G.up4_5074, undefined, t256360, uint32_t(3)); }))); }); (t256364 * num(({ const Value t256362 = e_105778; ({ const Value t256363[] = {TX(14445), TX(61), TX(226), TX(1974)}; invoke(t256362, NM(54), SITE(165614), t256363, uint32_t(4)); }); }))); }));
}
// spread 154409
Value w18447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_106066 = get(self, NM(247), SITE(166596)); Value S37_106067 = ({ const Value t257478 = construct(global(NM(492), SITE(166597)), nullptr, uint32_t(0)); set(self, NM(745), t257478, SITE(166598)); t257478; }); Value wind_106068 = ({ const Value t257479[] = {get(e_106066, NM(302), SITE(166599)), Value(1.8), Value(5.0)}; call(G.up4_5074, undefined, t257479, uint32_t(3)); });
for (Walk t257480(get(self, NM(3952), SITE(166600))); t257480.next();) { const Value t257481 = listOf(t257480.now()); Value id_106071 = element(t257481, 0.0);
if (truthy(({ const Value t257482 = regex(TX(14506), ""); ({ const Value t257483[] = {id_106071}; invoke(t257482, NM(231), SITE(166601), t257483, uint32_t(1)); }); }))) {
(void)({ const Value t257484 = S37_106067; ({ const Value t257485[] = {id_106071}; invoke(t257484, NM(241), SITE(166602), t257485, uint32_t(1)); }); });
}
}
for (Walk t257486(get(self, NM(493), SITE(166603))); t257486.next();) { Value i_106072 = t257486.now();
{
double d_106073 = ({ double t257488 = ({ Value t257487 = get(i_106072, NM(78), SITE(166604)); (num(t257487) - num(get(self, NM(1864), SITE(166605)))); }); Jhypot(t257488, num(get(i_106072, NM(139), SITE(166606)))); }); Value id_106074 = ({ Value t257489 = get(i_106072, NM(116), SITE(166607)); add(t257489, Value(double(i32(num(get(i_106072, NM(78), SITE(166608)))) | i32(0.0)))); });
if ((d_106073 > 3200.0)) {
continue;
}
{ const Value t257490 = get(i_106072, NM(116), SITE(166609)); int t257491 = -1; if (t257491 < 0 && equal(t257490, TX(1925))) t257491 = 0; if (t257491 < 0 && equal(t257490, TX(7641))) t257491 = 1; if (t257491 < 0 && equal(t257490, TX(14507))) t257491 = 2; if (t257491 < 0 && equal(t257490, TX(14508))) t257491 = 3; if (t257491 < 0 && equal(t257490, TX(14509))) t257491 = 4; if (t257491 < 0 && equal(t257490, TX(8816))) t257491 = 5; if (t257491 < 0 && equal(t257490, TX(14510))) t257491 = 6; if (t257491 < 0 && equal(t257490, TX(14511))) t257491 = 7; if (t257491 < 0 && equal(t257490, TX(6822))) t257491 = 8; if (t257491 < 0 && equal(t257490, TX(14512))) t257491 = 9; if (t257491 < 0 && equal(t257490, TX(8073))) t257491 = 10; if (t257491 < 0 && equal(t257490, TX(14513))) t257491 = 11; if (t257491 < 0 && equal(t257490, TX(7951))) t257491 = 12; if (t257491 < 0 && equal(t257490, TX(14514))) t257491 = 13; if (t257491 < 0 && equal(t257490, TX(222))) t257491 = 14; if (t257491 < 0 && equal(t257490, TX(223))) t257491 = 15; if (t257491 < 0 && equal(t257490, TX(14515))) t257491 = 16; if (t257491 < 0 && equal(t257490, TX(8011))) t257491 = 17; if (t257491 < 0 && equal(t257490, TX(14516))) t257491 = 18; switch (t257491) {
case 0: {
(void)({ const Value t257492 = self; ({ const Value t257493[] = {id_106074, TX(1936), get(i_106072, NM(78), SITE(166610)), get(i_106072, NM(139), SITE(166611)), Value(97.0), Value((num(wind_106068) * double(less(get(e_106066, NM(135), SITE(166612)), Value((-20.0)), 1)))), made(SHAPE(2523), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t257494[] = {get(i_106072, NM(137), SITE(166613)), Value(50.0)}; call(G.hash_264, undefined, t257494, uint32_t(2)); })))))})}; invoke(t257492, NM(3983), SITE(166614), t257493, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t257495 = self; ({ const Value t257496[] = {id_106074, TX(7641), get(i_106072, NM(78), SITE(166615)), get(i_106072, NM(139), SITE(166616)), Value(101.0), Value((less(get(e_106066, NM(135), SITE(166617)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t257495, NM(3983), SITE(166618), t257496, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t257497 = self; ({ const Value t257498[] = {id_106074, TX(4056), get(i_106072, NM(78), SITE(166619)), get(i_106072, NM(139), SITE(166620)), Value(82.0), Value(({ Value t257500 = ({ Value t257499 = get(e_106066, NM(732), SITE(166621)); add(t257499, get(e_106066, NM(352), SITE(166622))); }); (num(t257500) * double((less(get(e_106066, NM(133), SITE(166623)), Value(4.0), 1) || less(get(e_106066, NM(133), SITE(166624)), Value(1.0), 0)))); })), made(SHAPE(291), {Value(2.0)})}; invoke(t257497, NM(3983), SITE(166625), t257498, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t257501 = self; ({ const Value t257502[] = {id_106074, TX(2052), get(i_106072, NM(78), SITE(166626)), get(i_106072, NM(139), SITE(166627)), Value(78.0), get(e_106066, NM(352), SITE(166628)), made(SHAPE(291), {Value(5.0)})}; invoke(t257501, NM(3983), SITE(166629), t257502, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t257503 = self; ({ const Value t257504[] = {id_106074, TX(2052), get(i_106072, NM(78), SITE(166630)), get(i_106072, NM(139), SITE(166631)), Value(78.0), get(e_106066, NM(352), SITE(166632)), made(SHAPE(291), {Value(5.0)})}; invoke(t257503, NM(3983), SITE(166633), t257504, uint32_t(7)); }); });
if (!equal(get(i_106072, NM(116), SITE(166634)), TX(14510))) {
(void)({ const Value t257505 = self; ({ const Value t257506[] = {add(id_106074, TX(340)), TX(4056), add(get(i_106072, NM(78), SITE(166635)), Value(14.0)), get(i_106072, NM(139), SITE(166636)), Value(80.0), Value(({ Value t257508 = ({ Value t257507 = get(e_106066, NM(352), SITE(166637)); add(t257507, get(e_106066, NM(732), SITE(166638))); }); (num(t257508) * double((less(get(e_106066, NM(133), SITE(166639)), Value(4.0), 1) || less(get(e_106066, NM(133), SITE(166640)), Value(1.0), 0)))); })), made(SHAPE(291), {Value(2.0)})}; invoke(t257505, NM(3983), SITE(166641), t257506, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t257509 = self; ({ const Value t257510[] = {id_106074, TX(4056), get(i_106072, NM(78), SITE(166642)), get(i_106072, NM(139), SITE(166643)), Value(80.0), ({ const Value t257511[] = {({ Value t257514 = ({ Value t257512 = get(e_106066, NM(732), SITE(166644)); add(t257512, Value((num(get(e_106066, NM(293), SITE(166645))) * 0.8))); }); add(t257514, Value(({ Value t257513 = get(e_106066, NM(352), SITE(166646)); (num(t257513) * double(less(get(e_106066, NM(133), SITE(166647)), Value(18.0), 1))); }))); })}; call(G.lim4_5073, undefined, t257511, uint32_t(1)); }), made(SHAPE(291), {Value(2.0)})}; invoke(t257509, NM(3983), SITE(166648), t257510, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t257515 = self; ({ const Value t257516[] = {id_106074, TX(4674), get(i_106072, NM(78), SITE(166649)), get(i_106072, NM(139), SITE(166650)), Value(84.0), Value((num(wind_106068) * (0.4 + (0.6 * num(({ const Value t257517 = e_106066; ({ const Value t257518[] = {Value(9.0)}; invoke(t257517, NM(71), SITE(166651), t257518, uint32_t(1)); }); })))))), made(SHAPE(2524), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t257519[] = {get(i_106072, NM(137), SITE(166652)), Value(51.0)}; call(G.hash_264, undefined, t257519, uint32_t(2)); })))))})}; invoke(t257515, NM(3983), SITE(166653), t257516, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t257520 = self; ({ const Value t257521[] = {id_106074, TX(14517), get(i_106072, NM(78), SITE(166654)), get(i_106072, NM(139), SITE(166655)), Value(88.0), ({ const Value t257522[] = {get(e_106066, NM(302), SITE(166656)), Value(2.5), Value(6.0)}; call(G.up4_5074, undefined, t257522, uint32_t(3)); }), made(SHAPE(2525), {Value(8.0), Value(60.0)})}; invoke(t257520, NM(3983), SITE(166657), t257521, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t257523 = self; ({ const Value t257524[] = {id_106074, TX(14516), get(i_106072, NM(78), SITE(166658)), get(i_106072, NM(139), SITE(166659)), Value(98.0), Value(1.0), made(SHAPE(312), {Value(80.0)})}; invoke(t257523, NM(3983), SITE(166660), t257524, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t257525 = G.SEEN7_5072; element(t257525, get(i_106072, NM(116), SITE(166661))); }))) {
for (Walk t257526(({ Value t257528 = G.SEEN7_5072; element(t257528, get(i_106072, NM(116), SITE(166662))); })); t257526.next();) { const Value t257527 = listOf(t257526.now()); Value k_106075 = element(t257527, 0.0); Value L5_106076 = element(t257527, 1.0); Value on13_106077 = element(t257527, 2.0); Value more8_106078 = element(t257527, 3.0);
(void)({ const Value t257529 = self; ({ const Value t257530[] = {add(add(TX(14518), k_106075), id_106074), k_106075, get(i_106072, NM(78), SITE(166663)), get(i_106072, NM(139), SITE(166664)), L5_106076, ({ const Value t257531[] = {({ const Value t257532[] = {e_106066}; call(on13_106077, undefined, t257532, uint32_t(1)); })}; call(G.lim4_5073, undefined, t257531, uint32_t(1)); }), ({ Obj* t257533 = object(3); t257533->put(NM(203), Value(3.0)); t257533->put(NM(13), Value(33.0)); copyInto(t257533, more8_106078); Value{t257533}; })}; invoke(t257529, NM(3983), SITE(166665), t257530, uint32_t(7)); }); });
}
}
}
}
Value see3_106069 = ({ const Value t257538 = ({ const Value t257536 = ({ Arr* t257534 = array(1); spread(t257534, ({ const Value t257535 = get(self, NM(3952), SITE(166666)); invoke(t257535, NM(1374), SITE(166667), nullptr, uint32_t(0)); })); Value{t257534}; }); ({ const Value t257537[] = {Value(function(w18448, "", 1, {}, 2))}; invoke(t257536, NM(53), SITE(166668), t257537, uint32_t(1)); }); }); ({ const Value t257539[] = {Value(function(w18449, "", 2, {}, 2))}; invoke(t257538, NM(68), SITE(166669), t257539, uint32_t(1)); }); }); Value kinds4_106070 = construct(global(NM(492), SITE(166670)), nullptr, uint32_t(0));
for (Walk t257540(see3_106069); t257540.next();) { Value d_106082 = t257540.now();
{
if (truthy(({ const bool t257543 = less(get(kinds4_106070, NM(198), SITE(166671)), Value(1.0), 1); t257543 ? Value(t257543) : ({ const Value t257541 = kinds4_106070; ({ const Value t257542[] = {get(d_106082, NM(164), SITE(166672))}; invoke(t257541, NM(58), SITE(166673), t257542, uint32_t(1)); }); }); }))) {
(void)({ const Value t257544 = S37_106067; ({ const Value t257545[] = {get(d_106082, NM(50), SITE(166674))}; invoke(t257544, NM(537), SITE(166675), t257545, uint32_t(1)); }); });
} else {
(void)({ const Value t257546 = kinds4_106070; ({ const Value t257547[] = {get(d_106082, NM(164), SITE(166676))}; invoke(t257546, NM(241), SITE(166677), t257547, uint32_t(1)); }); });
}
}
}
for (Walk t257548(({ const Value t257549 = get(self, NM(490), SITE(166678)); truthy(t257549) ? t257549 : Value(array()); })); t257548.next();) { Value i_106083 = t257548.now();
if ((equal(get(e_106066, NM(79), SITE(166679)), TX(36)) || equal(get(e_106066, NM(79), SITE(166680)), TX(43)))) {
(void)({ const Value t257550 = self; ({ const Value t257551[] = {add(TX(142), Value(double(i32(num(get(i_106083, NM(78), SITE(166681)))) | i32(0.0)))), TX(142), ({ const Value t257552[] = {get(self, NM(1864), SITE(166682)), get(i_106083, NM(78), SITE(166683)), get(i_106083, NM(76), SITE(166684))}; call(G.lim4_5073, undefined, t257552, uint32_t(3)); }), add(Value(30.0), ({ const Value t257553 = get(i_106083, NM(489), SITE(166685)); truthy(t257553) ? t257553 : Value(12.0); })), Value(84.0), Value((truthy(get(e_106066, NM(3960), SITE(166686))) ? 0.5 : 1.0))}; invoke(t257550, NM(3983), SITE(166687), t257551, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t257556 = ({ const Value t257554 = get(e_106066, NM(3958), SITE(166688)); ({ const Value t257555[] = {TX(66)}; invoke(t257554, NM(58), SITE(166689), t257555, uint32_t(1)); }); }); !truthy(t257556) ? t257556 : Value(equal(get(e_106066, NM(79), SITE(166690)), TX(43))); }))) {
(void)({ const Value t257557 = self; ({ const Value t257558[] = {TX(142), TX(142), ({ const Value t257560 = self; Value t257559 = get(t257560, NM(2989), SITE(166691)); if (t257559.none()) { t257559 = get(self, NM(1864), SITE(166693)); set(t257560, NM(2989), t257559, SITE(166692)); } t257559; }), Value(60.0), Value(86.0), Value((truthy(get(e_106066, NM(3960), SITE(166694))) ? 0.5 : 1.0))}; invoke(t257557, NM(3983), SITE(166695), t257558, uint32_t(6)); }); });
}
if (truthy(({ const bool t257564 = (equal(get(e_106066, NM(404), SITE(166696)), TX(187)) && equal(get(e_106066, NM(79), SITE(166697)), TX(36))); t257564 ? Value(t257564) : ({ const bool t257563 = equal(get(e_106066, NM(79), SITE(166698)), TX(34)); !t257563 ? Value(t257563) : ({ const Value t257561 = e_106066; ({ const Value t257562[] = {TX(237)}; invoke(t257561, NM(54), SITE(166699), t257562, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t257565 = self; ({ const Value t257566[] = {TX(14519), TX(14517), Value(((Jround((num(get(self, NM(1864), SITE(166700))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t257569 = ({ const Value t257567[] = {get(e_106066, NM(302), SITE(166701)), Value(3.0), Value(7.0)}; call(G.up4_5074, undefined, t257567, uint32_t(3)); }); (num(t257569) * double(less(({ const Value t257568[] = {Value(Jround((num(get(self, NM(1864), SITE(166702))) / 900.0))), Value(7.0)}; call(G.hash_264, undefined, t257568, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2525), {Value(8.0), Value(50.0)})}; invoke(t257565, NM(3983), SITE(166703), t257566, uint32_t(7)); }); });
}
for (Walk t257570(({ Arr* t257571 = array(1); spread(t257571, ({ const Value t257572 = get(self, NM(3952), SITE(166704)); invoke(t257572, NM(479), SITE(166705), nullptr, uint32_t(0)); })); Value{t257571}; })); t257570.next();) { Value id_106084 = t257570.now();
if (!truthy(({ const Value t257573 = S37_106067; ({ const Value t257574[] = {id_106084}; invoke(t257573, NM(58), SITE(166706), t257574, uint32_t(1)); }); }))) {
(void)({ const Value t257575 = get(self, NM(3952), SITE(166707)); ({ const Value t257576[] = {id_106084}; invoke(t257575, NM(537), SITE(166708), t257576, uint32_t(1)); }); });
}
}
(void)({ const Value t257591 = ({ const Value t257589 = ({ const Value t257587 = ({ const Value t257585 = ({ const Value t257583 = ({ const Value t257581 = ({ const Value t257579 = ({ const Value t257578 = ({ Value t257577 = G.CARPET_5081; element(t257577, get(e_106066, NM(79), SITE(166709))); }); truthy(t257578) ? t257578 : Value(array()); }); ({ const Value t257580[] = {Value(function(w18450, "", 1, {self}, 2))}; invoke(t257579, NM(53), SITE(166710), t257580, uint32_t(1)); }); }); ({ const Value t257582[] = {Value(function(w18451, "", 1, {e_106066}, 2))}; invoke(t257581, NM(16), SITE(166711), t257582, uint32_t(1)); }); }); ({ const Value t257584[] = {Value(function(w18452, "", 1, {}, 2))}; invoke(t257583, NM(53), SITE(166712), t257584, uint32_t(1)); }); }); ({ const Value t257586[] = {Value(function(w18453, "", 2, {}, 2))}; invoke(t257585, NM(68), SITE(166713), t257586, uint32_t(1)); }); }); ({ const Value t257588[] = {Value(0.0), Value(2.0)}; invoke(t257587, NM(232), SITE(166714), t257588, uint32_t(2)); }); }); ({ const Value t257590[] = {Value(function(w18454, "", 1, {}, 2))}; invoke(t257589, NM(16), SITE(166715), t257590, uint32_t(1)); }); }); set(self, NM(3953), t257591, SITE(166716)); t257591; });
return undefined;
}
// function 154467
Value w18454(const Call& c) { (void)c;     const Value t257609 = listOf(c[0]); Value k_106092 = element(t257609, 0.0); Value L5_106093 = element(t257609, 1.0); Value w_106094 = element(t257609, 2.0); 
return listed({k_106092, add(L5_106093, Value((20.0 * std::log10(num(w_106094)))))});
}
// shape 155226
Value w18538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_106381 = ({ Value t258726 = G.HORN_5094; element(t258726, ({ const Value t258725 = get(self, NM(79), SITE(167838)); truthy(t258725) ? t258725 : TX(36); })); }); double n3_106382 = 1025.0; Value w_106383 = ({ const Value t258727[] = {Value(n3_106382)}; construct(global(NM(549), SITE(167839)), t258727, uint32_t(1)); });
(void)({ const Value t258728 = get(self, NM(79), SITE(167840)); set(self, NM(4008), t258728, SITE(167841)); t258728; });
{ double i_106384 = 0.0;
for (; (i_106384 < n3_106382); (i_106384 = (i_106384 + 1.0))) {
{
double x_106385 = (((i_106384 / (n3_106382 - 1.0)) * 2.0) - 1.0);
(void)({ double t258732 = i_106384; ({ const double t258731 = ({ double t258730 = std::tanh((num(get(h4_106381, NM(1976), SITE(167842))) * (x_106385 + ((0.12 * x_106385) * x_106385)))); (t258730 / std::tanh(num(get(h4_106381, NM(1976), SITE(167843))))); }); put(w_106383, Value(t258732), Value(t258731)); t258731; }); });
}
} }
(void)({ const Value t258733 = w_106383; set(get(self, NM(421), SITE(167844)), NM(522), t258733, SITE(167845)); t258733; });
(void)({ Value t258735 = get(get(self, NM(4013), SITE(167847)), NM(3931), SITE(167848)); ({ const Value t258734 = get(h4_106381, NM(432), SITE(167846)); set(t258735, NM(536), t258734, SITE(167849)); t258734; }); });
(void)({ Value t258737 = get(get(self, NM(4014), SITE(167851)), NM(3931), SITE(167852)); ({ const double t258736 = (num(get(h4_106381, NM(432), SITE(167850))) * 0.8); set(t258737, NM(536), Value(t258736), SITE(167853)); t258736; }); });
(void)({ Value t258739 = get(get(self, NM(4009), SITE(167855)), NM(3931), SITE(167856)); ({ const double t258738 = (num(get(h4_106381, NM(432), SITE(167854))) * 1.3); set(t258739, NM(536), Value(t258738), SITE(167857)); t258738; }); });
(void)({ Value t258741 = get(get(self, NM(4016), SITE(167859)), NM(3931), SITE(167860)); ({ const Value t258740 = element(get(h4_106381, NM(433), SITE(167858)), 0.0); set(t258741, NM(536), t258740, SITE(167861)); t258740; }); });
(void)({ Value t258743 = get(get(self, NM(4016), SITE(167863)), NM(828), SITE(167864)); ({ const Value t258742 = element(get(h4_106381, NM(433), SITE(167862)), 1.0); set(t258743, NM(536), t258742, SITE(167865)); t258742; }); });
(void)({ Value t258745 = get(get(self, NM(4017), SITE(167867)), NM(3931), SITE(167868)); ({ const Value t258744 = get(h4_106381, NM(431), SITE(167866)); set(t258745, NM(536), t258744, SITE(167869)); t258744; }); });
(void)({ Value t258747 = get(get(self, NM(4018), SITE(167871)), NM(3931), SITE(167872)); ({ const double t258746 = (num(get(h4_106381, NM(431), SITE(167870))) * 1.15); set(t258747, NM(536), Value(t258746), SITE(167873)); t258746; }); });
(void)({ Value t258749 = get(get(self, NM(3961), SITE(167875)), NM(828), SITE(167876)); ({ const double t258748 = (num(get(h4_106381, NM(3961), SITE(167874))) * 2.0); set(t258749, NM(536), Value(t258748), SITE(167877)); t258748; }); });
return undefined;
}
// way 156278
Value w18707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_106977 = c[0]; Value f3_106978 = c[1]; 
if (truthy(({ const Value t260502 = get(f3_106978, NM(949), SITE(169352)); !truthy(t260502) ? t260502 : Value(!equal(who3_106977, TX(1913))); }))) {
return Value(array());
}
for (Walk t260503(get(f3_106978, NM(2016), SITE(169353))); t260503.next();) { Value l_106979 = t260503.now();
{
Value c2_106980 = ({ const Value t260504 = l_106979; ({ const Value t260505[] = {Value(function(w18708, "", 1, {who3_106977, self}, 2))}; invoke(t260504, NM(16), SITE(169354), t260505, uint32_t(1)); }); });
if (truthy(({ const Value t260506 = c2_106980; ({ const Value t260507[] = {Value(function(w18709, "", 1, {}, 2))}; invoke(t260506, NM(331), SITE(169355), t260507, uint32_t(1)); }); }))) {
return (truthy(get(f3_106978, NM(949), SITE(169357))) ? ({ const Value t260508 = c2_106980; ({ const Value t260509[] = {Value(function(w18710, "", 1, {}, 2))}; invoke(t260508, NM(16), SITE(169356), t260509, uint32_t(1)); }); }) : c2_106980);
}
}
}
return Value(array());
}
// go4 156475
Value f18724(Value to2_107035, double v_107036) { if (missing(v_107036)) v_107036 = 1.25; 
return made(SHAPE(2576), {to2_107035, Value(v_107036)});
}
// roofed 157617
Value w18794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t262248; t262248 = ({ const Value t262249 = get(self, NM(3013), SITE(170840)); if (t262249.none()) goto L262247; get(t262249, NM(279), SITE(170841)); }); L262247: t262248; })));
}
// mood 157624
Value w18796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_107504 = get(get(self, NM(3771), SITE(170844)), NM(133), SITE(170845));
return made(SHAPE(2595), {Value((less(h4_107504, Value(5.5), 1) && less(h4_107504, Value(17.5), 0))), Value(less(({ const Value t262255 = ({ Value t262253; t262253 = ({ const Value t262254 = get(self, NM(151), SITE(170846)); if (t262254.none()) goto L262252; get(t262254, NM(135), SITE(170847)); }); L262252: t262253; }); !t262255.none() ? t262255 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(392), SITE(170848)), NM(1048), SITE(170849)), Value(2.0), 3))});
}
// walls 159284
Value w18982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_108453 = c[0]; Value mid5_108454 = c[1]; Value t264370 = c[2]; if (t264370.undef()) t264370 = Value(0.0); Value e_108455 = t264370; 
return ({ const Value t264375 = ({ const Value t264371[] = {kind3_108453, mid5_108454, ({ Value t264373; t264373 = ({ const Value t264374 = get(get(self, NM(4), SITE(172724)), NM(79), SITE(172725)); if (t264374.none()) goto L264372; get(t264374, NM(50), SITE(172726)); }); L264372: t264373; })}; call(G.solidAt_1486, undefined, t264371, uint32_t(3)); }); ({ const Value t264376[] = {Value(function(w18983, "", 1, {e_108455}, 2))}; invoke(t264375, NM(16), SITE(172727), t264376, uint32_t(1)); }); });
}
// constructor 159666
Value w19010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_108592 = c[0]; 
Value w_108593 = ({ const Value t264845 = construct(G.Wreck_4931, nullptr, uint32_t(0)); set(self, NM(4), t264845, SITE(173180)); t264845; });
(void)({ const Value t264847 = ({ Obj* t264846 = object(7); t264846->put(NM(203), Value(1.4)); t264846->put(NM(4), Value(1.8)); t264846->put(NM(387), Value((num(get(c2_108592, NM(59), SITE(173181))) * 0.3))); t264846->put(NM(758), Value(((-num(get(c2_108592, NM(59), SITE(173182)))) * 0.3))); t264846->put(NM(57), TX(2649)); t264846->put(NM(1185), TX(14669)); copyInto(t264846, c2_108592); Value{t264846}; }); set(self, NM(160), t264847, SITE(173183)); t264847; });
(void)({ const Value t264849 = get(self, NM(160), SITE(173186)); Value t264848 = get(t264849, NM(2093), SITE(173184)); if (t264848.none()) { t264848 = Value((num(get(c2_108592, NM(59), SITE(173187))) * 0.3)); set(t264849, NM(2093), t264848, SITE(173185)); } t264848; });
(void)({ const Value t264850 = get(get(self, NM(160), SITE(173188)), NM(2093), SITE(173189)); set(self, NM(2093), t264850, SITE(173190)); t264850; });
(void)({ const Value t264851 = w_108593; ({ const Value t264852[] = {get(self, NM(160), SITE(173191))}; invoke(t264851, NM(1099), SITE(173192), t264852, uint32_t(1)); }); });
Value L5_108594 = ({ const Value t264854 = ({ const Value t264853 = construct(G.Loose_4038, nullptr, uint32_t(0)); set(w_108593, NM(548), t264853, SITE(173193)); t264853; }); set(self, NM(192), t264854, SITE(173194)); t264854; });
(void)({ const double t264855 = 0.0; set(L5_108594, NM(188), Value(t264855), SITE(173195)); t264855; });
(void)({ const double t264856 = 0.0; set(L5_108594, NM(302), Value(t264856), SITE(173196)); t264856; });
(void)({ const Value t264857 = null; set(self, NM(119), t264857, SITE(173197)); t264857; });
(void)({ const Value t264858 = listed({w_108593, made(SHAPE(2442), {Value(0.0), Value(0.0)})}); set(self, NM(423), t264858, SITE(173198)); t264858; });
(void)({ const double t264859 = 0.0; set(self, NM(146), Value(t264859), SITE(173199)); t264859; });
(void)({ const double t264860 = 0.0; set(self, NM(2495), Value(t264860), SITE(173200)); t264860; });
(void)({ const double t264861 = 9.0; set(self, NM(2298), Value(t264861), SITE(173201)); t264861; });
return self;
}
// put 160502
Value w19080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108925 = c[0]; Value v_108926 = c[1]; 
if (truthy(({ const bool t266039 = equal(k_108925, TX(14684)); !t266039 ? Value(t266039) : get(self, NM(150), SITE(174327)); }))) {
{
Value a2_108927 = ({ const Value t266041 = ({ Value t266040 = G.SHARE3_5257; element(t266040, get(get(self, NM(200), SITE(174328)), NM(785), SITE(174329))); }); !t266041.none() ? t266041 : Value(0.85); }); Value b_108928 = ({ const Value t266042 = element(G.SHARE3_5257, v_108926); !t266042.none() ? t266042 : Value(0.85); });
if (less(b_108928, a2_108927, 0)) {
(void)({ const Value t266044 = get(({ const Value t266043[] = {get(self, NM(150), SITE(174330))}; call(G.liveOf_2204, undefined, t266043, uint32_t(1)); }), NM(785), SITE(174331)); ({ const Value t266045[] = {Value((num(b_108928) / num(a2_108927)))}; invoke(t266044, NM(370), SITE(174332), t266045, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t266046 = (equal(k_108925, TX(1910)) && !equal(v_108926, get(get(self, NM(200), SITE(174333)), NM(79), SITE(174334)))); !t266046 ? Value(t266046) : get(self, NM(150), SITE(174335)); }))) {
(void)({ const Value t266047 = self; ({ const Value t266048[] = {Value(true)}; invoke(t266047, NM(35), SITE(174336), t266048, uint32_t(1)); }); });
}
(void)({ const Value t266049 = v_108926; put(get(self, NM(200), SITE(174337)), k_108925, t266049); t266049; });
if (truthy(({ const Value t266052 = get(self, NM(485), SITE(174338)); !truthy(t266052) ? t266052 : Value(!truthy(({ const Value t266050 = listed({TX(1910), TX(14677), TX(14679), TX(14680)}); ({ const Value t266051[] = {k_108925}; invoke(t266050, NM(306), SITE(174339), t266051, uint32_t(1)); }); }))); }))) {
(void)({ const Value t266053 = v_108926; put(get(get(self, NM(485), SITE(174340)), NM(200), SITE(174341)), k_108925, t266053); t266053; });
}
(void)({ const Value t266054 = get(get(self, NM(3778), SITE(174342)), NM(1624), SITE(174343)); ({ const Value t266055[] = {TX(14676), get(self, NM(200), SITE(174344))}; invoke(t266054, NM(200), SITE(174345), t266055, uint32_t(2)); }); });
if (isIn(k_108925, G.TOUR_5256)) {
(void)({ const Value t266056 = null; set(self, NM(694), t266056, SITE(174346)); t266056; });
}
if (equal(k_108925, TX(14677))) {
{
Value go4_108929 = ({ const Value t266062 = ({ const Value t266061 = ({ const Value t266060 = get(self, NM(1428), SITE(174347)); !truthy(t266060) ? t266060 : ({ Value t266058; t266058 = ({ const Value t266059 = get(self, NM(1582), SITE(174348)); if (t266059.none()) goto L266057; get(t266059, NM(1497), SITE(174349)); }); L266057: t266058; }); }); !truthy(t266061) ? t266061 : get(self, NM(150), SITE(174350)); }); !truthy(t266062) ? t266062 : Value(!looseEqual(get(self, NM(133), SITE(174351)), null)); });
(void)({ const Value t266063 = null; set(self, NM(1184), t266063, SITE(174352)); t266063; });
if (truthy(go4_108929)) {
{
Value h4_108930 = get(self, NM(133), SITE(174353));
(void)({ const Value t266068 = made(SHAPE(2644), {Value(Jmod((Jmod(num(h4_108930), 24.0) + 24.0), 24.0)), ({ Value t266067 = ({ const Value t266064 = self; invoke(t266064, NM(1101), SITE(174354), nullptr, uint32_t(0)); }); add(t266067, Value((num(({ const Value t266066 = add(({ const Value t266065 = get(self, NM(4082), SITE(174355)); truthy(t266065) ? t266065 : Value(0.0); }), Value(1.0)); set(self, NM(4082), t266066, SITE(174356)); t266066; })) * 0.000001))); }), Value(0.0)}); set(self, NM(1184), t266068, SITE(174357)); t266068; });
}
} else {
(void)({ const Value t266069 = null; set(self, NM(133), t266069, SITE(174358)); t266069; });
}
}
}
if (equal(k_108925, TX(14679))) {
{
(void)({ Value t266071; t266071 = ({ const Value t266072 = get(self, NM(2425), SITE(174359)); if (t266072.none()) goto L266070; ({ const Value t266073[] = {v_108926}; invoke(t266072, NM(486), SITE(174360), t266073, uint32_t(1)); }); }); L266070: t266071; });
(void)({ const Value t266074 = self; invoke(t266074, NM(1295), SITE(174361), nullptr, uint32_t(0)); });
if ((equal(v_108926, Value(G.LIVE2_1820)) && !truthy(get(get(self, NM(200), SITE(174362)), NM(133), SITE(174363))))) {
(void)({ const Value t266075 = null; set(self, NM(133), t266075, SITE(174364)); t266075; });
}
}
}
if (isIn(k_108925, G.OWN4_1823)) {
(void)({ Value t266077; t266077 = ({ const Value t266078 = get(self, NM(2425), SITE(174365)); if (t266078.none()) goto L266076; ({ const Value t266079[] = {get(self, NM(200), SITE(174366))}; invoke(t266078, NM(1845), SITE(174367), t266079, uint32_t(1)); }); }); L266076: t266077; });
}
if (equal(k_108925, TX(14680))) {
{
(void)({ const Value t266080 = ({ 0.0; undefined; }); set(self, NM(1077), t266080, SITE(174368)); t266080; });
(void)({ const Value t266081 = null; set(self, NM(150), t266081, SITE(174369)); t266081; });
}
}
if (equal(k_108925, TX(1910))) {
{
if (!truthy(element(G.LANDS3_3659, v_108926))) {
(void)({ const double t266082 = 0.0; set(get(self, NM(200), SITE(174370)), NM(79), Value(t266082), SITE(174371)); t266082; });
}
(void)({ const Value t266085 = ({ const Value t266084 = ({ Value t266083 = get(self, NM(1272), SITE(174372)); element(t266083, get(self, NM(50), SITE(174373))); }); truthy(t266084) ? t266084 : Value(object()); }); set(self, NM(710), t266085, SITE(174374)); t266085; });
(void)({ const Value t266087 = ({ const Value t266086 = get(get(self, NM(710), SITE(174375)), NM(78), SITE(174376)); !t266086.none() ? t266086 : Value(1200.0); }); set(self, NM(1864), t266087, SITE(174377)); t266087; });
(void)({ const Value t266089 = ({ const Value t266088 = get(get(self, NM(710), SITE(174378)), NM(2558), SITE(174379)); !t266088.none() ? t266088 : Value(0.0); }); set(self, NM(2558), t266089, SITE(174380)); t266089; });
(void)({ const Value t266090 = null; set(self, NM(150), t266090, SITE(174381)); t266090; });
(void)({ const Value t266091 = null; set(self, NM(133), t266091, SITE(174382)); t266091; });
(void)({ const Value t266092 = null; set(self, NM(1184), t266092, SITE(174383)); t266092; });
(void)({ const Value t266093 = self; ({ const Value t266094[] = {Value(true)}; invoke(t266093, NM(35), SITE(174384), t266094, uint32_t(1)); }); });
}
}
return undefined;
}
// see 160698
Value w19097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_108958 = c[0]; 
(void)({ const bool t266271 = false; set(self, NM(1745), Value(t266271), SITE(174673)); t266271; });
if (truthy(on13_108958)) {
(void)({ const Value t266272 = TX(2); set(self, NM(3772), t266272, SITE(174674)); t266272; });
}
(void)({ const Value t266273 = self; ({ const Value t266274[] = {TX(3891), Value((truthy(on13_108958) ? 1.0 : 0.0))}; invoke(t266273, NM(486), SITE(174675), t266274, uint32_t(2)); }); });
if (!truthy(on13_108958)) {
(void)({ Value t266276; t266276 = ({ const Value t266277 = get(self, NM(1582), SITE(174676)); if (t266277.none()) goto L266275; ({ const Value t266278[] = {Value(0.0)}; invoke(t266277, NM(496), SITE(174677), t266278, uint32_t(1)); }); }); L266275: t266276; });
}
return undefined;
}
// function 162173
Value w19246(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t268613 = self; invoke(t268613, NM(1010), SITE(177302), nullptr, uint32_t(0)); });
}
// rail4 162507
Value f19286(double y02_109827, double y12_109828, Value col_109829, Value x_109772, Value ZS_109794, double K2_109789, Value s2_109825, double hy2_109780, double high4_109785, double vx_109779, double eye5_109791, double bend4_109787) { 
(void)({ const Value t269051 = col_109829; set(x_109772, NM(27), t269051, SITE(177770)); t269051; });
(void)({ const Value t269052 = x_109772; invoke(t269052, NM(180), SITE(177771), nullptr, uint32_t(0)); });
{ double i_109830 = 0.0;
for (; ({ double t269054 = i_109830; less(Value(t269054), lengthOf(ZS_109794, SITE(177772)), 0); }); (i_109830 = (i_109830 + 1.0))) {
{
Value z_109831 = element(ZS_109794, i_109830); double q2_109832 = ({ double t269055 = f19283(z_109831, hy2_109780, high4_109785, K2_109789); (t269055 - ((y12_109828 * K2_109789) / num(z_109831))); });
if (truthy(i_109830)) { (void)({ const Value t269056 = x_109772; ({ const Value t269057[] = {Value(f19282((num(s2_109825) * 7.1), z_109831, vx_109779, eye5_109791, bend4_109787, K2_109789)), Value(q2_109832)}; invoke(t269056, NM(186), SITE(177773), t269057, uint32_t(2)); }); });
 } else { (void)({ const Value t269058 = x_109772; ({ const Value t269059[] = {Value(f19282((num(s2_109825) * 7.1), z_109831, vx_109779, eye5_109791, bend4_109787, K2_109789)), Value(q2_109832)}; invoke(t269058, NM(187), SITE(177774), t269059, uint32_t(2)); }); });
 }
}
} }
{ double i_109833 = (num(lengthOf(ZS_109794, SITE(177775))) - 1.0);
for (; (i_109833 >= 0.0); (i_109833 = (i_109833 - 1.0))) {
(void)({ const Value t269061 = x_109772; ({ const Value t269062[] = {Value(({ double t269063 = (num(s2_109825) * 7.1); f19282(t269063, element(ZS_109794, i_109833), vx_109779, eye5_109791, bend4_109787, K2_109789); })), Value(({ double t269064 = f19283(element(ZS_109794, i_109833), hy2_109780, high4_109785, K2_109789); (t269064 - ((y02_109827 * K2_109789) / num(element(ZS_109794, i_109833)))); }))}; invoke(t269061, NM(186), SITE(177776), t269062, uint32_t(2)); }); });
} }
(void)({ const Value t269065 = x_109772; invoke(t269065, NM(182), SITE(177777), nullptr, uint32_t(0)); });
return undefined;
}
// at18 162575
double f19288(double a3_109876) { 
return (((a3_109876 - 90.0) * M_PI) / 180.0);
}
// function 162918
Value w19328(const Call& c) { (void)c;      
return undefined;
}
// ask 165375
Value w19501(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15156), TX(15158), TX(15159)}), listed({TX(992), TX(15160), TX(15161)})})});
}
// none 165544
Value w19555(const Call& c) { (void)c;      
return TX(15390);
}
// lines 165552
Value w19558(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3456), TX(15392), TX(3211)}), listed({TX(2), glue({({ const Value t271213[] = {G.FOOT4_5406}; call(G.cap2_5408, undefined, t271213, uint32_t(1)); }), TX(2852)})}), listed({TX(3456), TX(15393), TX(3211)}), listed({TX(2), TX(15394)}), listed({TX(3456), TX(15395), TX(3211)}), listed({TX(2), TX(15396)}), listed({TX(3456), TX(15397), TX(3211)}), listed({TX(3456), TX(15398), TX(3211)})});
}
// tease 165822
Value w19629(const Call& c) { (void)c;      
return TX(15669);
}
// then 165825
Value w19632(const Call& c) { (void)c;     Value x_110789 = c[0]; Value k_110790 = c[1]; 
return (equal(k_110790, TX(2278)) ? listed({listed({TX(2), TX(15678)}), listed({TX(342), TX(15679)}), listed({TX(2), TX(15680)})}) : listed({listed({TX(2), TX(15681)})}));
}
// useHorns2 167021
Value w19839(const Call& c) { Globals& G = *now_; (void)c;     Value f3_111116 = c[0]; 
Value l_111117 = ({ const Value t271712 = ({ const Value t271711 = ({ Value t271709; t271709 = ({ const Value t271710 = f3_111116; if (t271710.none()) goto L271708; get(t271710, NM(3191), SITE(180454)); }); L271708: t271709; }); truthy(t271711) ? t271711 : Value(array()); }); ({ const Value t271713[] = {Value(function(w19840, "", 1, {}, 2))}; invoke(t271712, NM(53), SITE(180455), t271713, uint32_t(1)); }); });
if (truthy(lengthOf(l_111117, SITE(180456)))) {
(void)(G.HORNS2_5576 = l_111117);
}
(void)(G.BUILT_5577 = ({ const Value t271717 = ({ Value t271715; t271715 = ({ const Value t271716 = f3_111116; if (t271716.none()) goto L271714; get(t271716, NM(1503), SITE(180457)); }); L271714: t271715; }); truthy(t271717) ? t271717 : Value(object()); }));
return undefined;
}
// fit2 167468
Value w19910(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111222 = c[0]; Value c2_111223 = c[1]; 
return ({ const Value t271937 = ({ const Value t271936 = ({ const Value t271935[] = {s2_111222, c2_111223}; call(G.ready6_5564, undefined, t271935, uint32_t(2)); }); !truthy(t271936) ? t271936 : Value(!truthy(get(c2_111223, NM(2105), SITE(180623)))); }); !truthy(t271937) ? t271937 : Value(!truthy(get(c2_111223, NM(2285), SITE(180624)))); });
}
// ok 167474
Value w19924(const Call& c) { (void)c;     Value s2_111230 = c[0]; 
return lengthOf(get(s2_111230, NM(1503), SITE(180635)), SITE(180636));
}
// function 170758
Value w20422(const Call& c) { (void)c;     Value c2_112251 = c[0]; 
return ({ const Value t275608 = c2_112251; ({ const Value t275609[] = {TX(4060), Value(function(w20423, "", 1, {c2_112251}, 2))}; invoke(t275608, NM(2395), SITE(184234), t275609, uint32_t(2)); }); });
}
// function 171288
Value w20497(const Call& c) { (void)c;     Value c2_112477 = c[0]; 
return ({ const Value t276204 = get(c2_112477, NM(254), SITE(184826)); ({ const Value t276205[] = {({ const Value t276206 = c2_112477; ({ const Value t276207[] = {add(get(get(get(get(c2_112477, NM(832), SITE(184827)), NM(54), SITE(184828)), NM(2370), SITE(184829)), NM(7), SITE(184830)), Value(0.1))}; invoke(t276206, NM(114), SITE(184831), t276207, uint32_t(1)); }); }), Value(({ Value t276208 = get(get(c2_112477, NM(570), SITE(184832)), NM(119), SITE(184833)); (num(t276208) - (3.2 * num(get(get(c2_112477, NM(570), SITE(184834)), NM(164), SITE(184835))))); })), Value(function(w20498, "", 1, {c2_112477}, 2))}; invoke(t276204, NM(54), SITE(184836), t276205, uint32_t(3)); }); });
}
// function 171309
Value w20506(const Call& c) { (void)c;     Value c2_112496 = c[0]; 
return ({ const Value t276241 = get(c2_112496, NM(1600), SITE(184881)); ({ const Value t276242[] = {get(c2_112496, NM(7), SITE(184882))}; invoke(t276241, NM(3182), SITE(184883), t276242, uint32_t(1)); }); });
}
// cue 171398
Value w20522(const Call& c) { (void)c;     Value l_112534 = c[0]; Value k_112535 = c[1]; Value t276311 = c[2]; if (t276311.undef()) t276311 = Value(0.0); Value dB_112536 = t276311; Value t276312 = c[3]; if (t276312.undef()) t276312 = Value(0.5); Value at18_112537 = t276312; 
return ({ const Value t276313 = l_112534; ({ const Value t276314[] = {Value(function(w20523, "", 1, {k_112535, dB_112536, at18_112537}, 2))}; invoke(t276313, NM(16), SITE(184940), t276314, uint32_t(1)); }); });
}
// stove 171475
Value w20562(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_5821;
}
// rest3 171645
Value w20584(const Call& c) { Globals& G = *now_; (void)c;     Value G21_112599 = c[0]; 
return Value((truthy(({ const Value t276392[] = {G21_112599}; call(G.fits_5817, undefined, t276392, uint32_t(1)); })) ? G.DECK3_5808 : 0.0));
}
// stove 171716
Value w20587(const Call& c) { Globals& G = *now_; (void)c;     Value p_112613 = c[0]; Value t_112614 = c[1]; Value t276481 = c[2]; if (t276481.undef()) t276481 = Value(object()); Value s2_112615 = t276481; 
double f3_112616 = (0.7 + ({ double t276482 = (0.3 * std::sin((num(t_112614) * 7.0))); (t276482 * std::sin((num(t_112614) * 4.3))); }));
(void)({ const Value t276483 = p_112613; ({ const Value t276484[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t276483, NM(341), SITE(185067), t276484, uint32_t(3)); }); });
for (Walk t276485(listed({Value(0.07), Value(0.35)})); t276485.next();) { Value a2_112617 = t276485.now();
(void)({ const Value t276486 = p_112613; ({ const Value t276487[] = {listed({listed({a2_112617, Value(0.0)}), listed({add(a2_112617, Value((less(a2_112617, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_5815, Value(0.035)}; invoke(t276486, NM(204), SITE(185068), t276487, uint32_t(3)); }); });
}
(void)({ const Value t276488 = p_112613; ({ const Value t276489[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_5815}; invoke(t276488, NM(158), SITE(185069), t276489, uint32_t(5)); }); });
(void)({ const Value t276490 = p_112613; ({ const Value t276491[] = {TX(16819), ({ const Value t276492 = p_112613; ({ const Value t276493[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16820)}), listed({Value(0.35), TX(16821)}), listed({Value(1.0), TX(5531)})}; invoke(t276492, NM(266), SITE(185070), t276493, uint32_t(7)); }); })}; invoke(t276490, NM(248), SITE(185071), t276491, uint32_t(2)); }); });
(void)({ const Value t276494 = p_112613; ({ const Value t276495[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16822)}; invoke(t276494, NM(158), SITE(185072), t276495, uint32_t(5)); }); });
(void)({ const Value t276496 = p_112613; ({ const Value t276497[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5723)}; invoke(t276496, NM(158), SITE(185073), t276497, uint32_t(5)); }); });
(void)({ const Value t276498 = p_112613; ({ const Value t276499[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16823)}; invoke(t276498, NM(158), SITE(185074), t276499, uint32_t(5)); }); });
(void)({ const Value t276500 = p_112613; ({ const Value t276501[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16824), Value(1.0), Value(0.02)}; invoke(t276500, NM(158), SITE(185075), t276501, uint32_t(7)); }); });
{ double n3_112618 = 0.0;
for (; (n3_112618 < 4.0); (n3_112618 = (n3_112618 + 1.0))) {
(void)({ const Value t276503 = p_112613; ({ const Value t276504[] = {Value((0.145 + (n3_112618 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(438), Value(double(i32((130.0 + (60.0 * f3_112616))) | i32(0.0))), TX(16825), Value((0.6 + (0.4 * f3_112616))), TX(22)}), Value(0.0)}; invoke(t276503, NM(158), SITE(185076), t276504, uint32_t(6)); }); });
} }
(void)({ const Value t276505 = p_112613; ({ const Value t276506[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_5812}; invoke(t276505, NM(143), SITE(185077), t276506, uint32_t(4)); }); });
(void)({ const Value t276507 = p_112613; ({ const Value t276508[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4331), Value(0.008)}; invoke(t276507, NM(204), SITE(185078), t276508, uint32_t(3)); }); });
(void)({ const Value t276509 = p_112613; ({ const Value t276510[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_112616))}; invoke(t276509, NM(240), SITE(185079), t276510, uint32_t(5)); }); });
return undefined;
}
// lift4 172113
Value w20611(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_112698 = c[0]; Value G21_112699 = c[1]; Value up6_112700 = c[2]; Value near14_112701 = c[3]; Value P15_112702 = c[4]; Value s2_112703 = c[5]; 
if (!truthy(get(P15_112702, NM(839), SITE(185203)))) {
return undefined;
}
double deck4_112704 = ({ double t276764 = G.DECK3_5808; Jmax(t276764, num(({ const Value t276763 = ({ Value t276761; t276761 = ({ const Value t276762 = get(s2_112703, NM(1099), SITE(185204)); if (t276762.none()) goto L276760; get(t276762, NM(1207), SITE(185205)); }); L276760: t276761; }); !t276763.none() ? t276763 : up6_112700; }))); }); Value c2_112705 = get(P15_112702, NM(160), SITE(185206)); Value R5_112706 = get(P15_112702, NM(362), SITE(185207));
(void)({ const Value t276765[] = {Value(function(w20612, "", 1, {c2_112705, near14_112701, R5_112706, Value(deck4_112704)}, 2))}; call(floor9_112698, undefined, t276765, uint32_t(1)); });
return undefined;
}
// function 172264
Value w20643(const Call& c) { Globals& G = *now_; (void)c;   const double a2_112774 = num(c.fn->held_()[0]); const double R5_112775 = num(c.fn->held_()[1]);  Value p_112777 = c[0]; 
(void)({ const Value t276950 = p_112777; ({ const Value t276951[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4254)}; invoke(t276950, NM(158), SITE(185361), t276951, uint32_t(5)); }); });
Value l_112779 = ({ const Value t276952 = listed({Value(0.0), Value(M_PI)}); ({ const Value t276953[] = {Value(function(w20645, "", 2, {Value(a2_112774)}, 2))}; invoke(t276952, NM(68), SITE(185362), t276953, uint32_t(1)); }); });
(void)f20644(element(l_112779, 0.0), a2_112774, R5_112775, p_112777);
(void)({ const Value t276954 = p_112777; ({ const Value t276955[] = {Value(0.0), Value(0.0), Value(0.075), TX(16899)}; invoke(t276954, NM(143), SITE(185363), t276955, uint32_t(4)); }); });
(void)({ const Value t276956 = p_112777; ({ const Value t276957[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_5812}; invoke(t276956, NM(143), SITE(185364), t276957, uint32_t(4)); }); });
(void)f20644(element(l_112779, 1.0), a2_112774, R5_112775, p_112777);
return undefined;
}
// function 172557
Value w20695(const Call& c) { (void)c;     Value p2_112931 = c[0]; 
(void)({ const Value t277278 = p2_112931; ({ const Value t277279[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4498)}; invoke(t277278, NM(158), SITE(185621), t277279, uint32_t(5)); }); });
(void)({ const Value t277280 = p2_112931; ({ const Value t277281[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16807), Value(0.014)}; invoke(t277280, NM(196), SITE(185622), t277281, uint32_t(7)); }); });
(void)({ const Value t277282 = p2_112931; ({ const Value t277283[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16807)}; invoke(t277282, NM(158), SITE(185623), t277283, uint32_t(5)); }); });
return undefined;
}
// function 172610
Value w20711(const Call& c) { (void)c;     Value q2_112968 = c[0]; 
return listed({q2_112968, TX(2757), Value(0.0), Value(0.2)});
}
// function 172655
Value w20727(const Call& c) { (void)c;     Value c2_113000 = c[0]; 
return Value((less(get(c2_113000, NM(133), SITE(185787)), Value(1.0), 3) && less(get(c2_113000, NM(133), SITE(185788)), Value(4.0), 0)));
}
// function 173808
Value w20857(const Call& c) { (void)c;   const Value d_113213 = c.fn->held_()[0];  Value p3_113232 = c[0]; 
(void)({ const Value t278215 = p3_113232; ({ const Value t278216[] = {TX(17054), f20852(listed({Value(110.0), Value(100.0), Value(54.0)}), d_113213)}; invoke(t278215, NM(248), SITE(186287), t278216, uint32_t(2)); }); });
(void)({ const Value t278217 = p3_113232; ({ const Value t278218[] = {Value(0.064), Value(0.015), Value(0.014), f20852(listed({Value(140.0), Value(140.0), Value(90.0)}), d_113213), Value(0.0)}; invoke(t278217, NM(143), SITE(186288), t278218, uint32_t(5)); }); });
(void)({ const Value t278219 = p3_113232; ({ const Value t278220[] = {TX(1849), Value(0.0), Value(0.008), Value(0.035), TX(4449)}; invoke(t278219, NM(153), SITE(186289), t278220, uint32_t(5)); }); });
return undefined;
}
// function 173869
Value w20870(const Call& c) { (void)c;     Value c2_113268 = c[0]; 
return ({ const Value t278283 = c2_113268; ({ const Value t278284[] = {TX(4456), Value(function(w20871, "", 1, {c2_113268}, 2))}; invoke(t278283, NM(2395), SITE(186345), t278284, uint32_t(2)); }); });
}
// function 174057
Value w20904(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113336 = c[0]; 
const Value t278457 = c2_113336; needObject(t278457); Value P15_113337 = get(t278457, NM(832), SITE(186524)); double x_113338 = (num(get(P15_113337, NM(485), SITE(186525))) - 0.9); Value g_113339 = ({ const Value t278458[] = {TX(4609), ({ const Value t278459[] = {P15_113337}; call(G.door3_5929, undefined, t278459, uint32_t(1)); })}; construct(G.Way2_5779, t278458, uint32_t(2)); }); Value h4_113340 = ({ const Value t278460[] = {TX(3117), get(P15_113337, NM(485), SITE(186526))}; construct(G.Way2_5779, t278460, uint32_t(2)); });
(void)({ const Value t278463 = ({ const Value t278461 = g_113339; ({ const Value t278462[] = {Value(Jmax((x_113338 - 0.35), num(add(get(P15_113337, NM(12), SITE(186527)), Value(0.42))))), Value(0.8), made(SHAPE(1009), {made(SHAPE(682), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t278461, NM(1089), SITE(186528), t278462, uint32_t(3)); }); }); ({ const Value t278464[] = {Value(1.0)}; invoke(t278463, NM(838), SITE(186529), t278464, uint32_t(1)); }); });
Value t0_113341 = get(g_113339, NM(153), SITE(186530));
(void)({ const Value t278471 = ({ const Value t278469 = ({ const Value t278467 = ({ const Value t278465 = g_113339; ({ const Value t278466[] = {TX(67), Value(3.0)}; invoke(t278465, NM(1093), SITE(186531), t278466, uint32_t(2)); }); }); ({ const Value t278468[] = {TX(1113), Value(3.4)}; invoke(t278467, NM(1093), SITE(186532), t278468, uint32_t(2)); }); }); ({ const Value t278470[] = {TX(363), Value(1.6)}; invoke(t278469, NM(1093), SITE(186533), t278470, uint32_t(2)); }); }); ({ const Value t278472[] = {TX(1165), Value(1.6)}; invoke(t278471, NM(1093), SITE(186534), t278472, uint32_t(2)); }); });
Value t1_113342 = get(g_113339, NM(153), SITE(186535));
(void)({ const Value t278476 = ({ const Value t278473 = g_113339; ({ const Value t278474[] = {({ const Value t278475[] = {P15_113337}; call(G.door3_5929, undefined, t278475, uint32_t(1)); }), Value(1.0), made(SHAPE(1009), {made(SHAPE(148), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t278473, NM(1089), SITE(186536), t278474, uint32_t(3)); }); }); ({ const Value t278477[] = {Value(1.0)}; invoke(t278476, NM(76), SITE(186537), t278477, uint32_t(1)); }); });
(void)({ const Value t278490 = ({ const Value t278488 = ({ const Value t278486 = ({ const Value t278484 = ({ const Value t278482 = ({ const Value t278480 = ({ const Value t278478 = h4_113340; ({ const Value t278479[] = {Value((num(t0_113341) - 0.2))}; invoke(t278478, NM(1104), SITE(186538), t278479, uint32_t(1)); }); }); ({ const Value t278481[] = {Value((-1.0))}; invoke(t278480, NM(838), SITE(186539), t278481, uint32_t(1)); }); }); ({ const Value t278483[] = {TX(1300), Value(3.0)}; invoke(t278482, NM(1093), SITE(186540), t278483, uint32_t(2)); }); }); ({ const Value t278485[] = {TX(216), Value(1.6)}; invoke(t278484, NM(1093), SITE(186541), t278485, uint32_t(2)); }); }); ({ const Value t278487[] = {TX(1287), Value(1.8)}; invoke(t278486, NM(1093), SITE(186542), t278487, uint32_t(2)); }); }); ({ const Value t278489[] = {TX(1113), Value(2.4)}; invoke(t278488, NM(1093), SITE(186543), t278489, uint32_t(2)); }); }); invoke(t278490, NM(76), SITE(186544), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {({ const Value t278491[] = {g_113339, h4_113340}; call(G.longest_5780, undefined, t278491, uint32_t(2)); }), listed({listed({add(t0_113341, Value(0.3)), TX(4609), TX(17083)}), listed({add(t0_113341, Value(6.8)), TX(4609), TX(17084)})}), listed({listed({add(t0_113341, Value(5.9)), TX(17085), Value(0.0), Value(0.2), add(t0_113341, Value(10.0))})}), Value(function(w20905, "at", 1, {g_113339, t0_113341, t1_113342, Value(x_113338), P15_113337, h4_113340}, 0))});
}
// at 174065
Value w20905(const Call& c) { Globals& G = *now_; (void)c;   const Value g_113339 = c.fn->held_()[0]; const Value t0_113341 = c.fn->held_()[1]; const Value t1_113342 = c.fn->held_()[2]; const double x_113338 = num(c.fn->held_()[3]); const Value P15_113337 = c.fn->held_()[4]; const Value h4_113340 = c.fn->held_()[5];  Value t_113343 = c[0]; 
Value m3_113344 = ({ const Value t278492 = g_113339; ({ const Value t278493[] = {t_113343}; invoke(t278492, NM(54), SITE(186545), t278493, uint32_t(1)); }); }); Value run9_113345 = ({ const Value t278494[] = {t_113343, add(t0_113341, Value(5.9)), add(t0_113341, Value(10.0))}; call(G.on5_5891, undefined, t278494, uint32_t(3)); }); Value a2_113346 = (less(t_113343, t0_113341, 0) ? (truthy(m3_113344) ? add(get(m3_113344, NM(7), SITE(186546)), Value(0.86)) : Value((-99.0))) : Value((less(t_113343, t1_113342, 0) ? (Jmax((x_113338 - 0.35), num(add(get(P15_113337, NM(12), SITE(186547)), Value(0.42)))) + 0.86) : (truthy(m3_113344) ? (num(get(m3_113344, NM(7), SITE(186548))) - 0.86) : (-99.0)))));
return made(SHAPE(2866), {({ const Value t278495 = h4_113340; ({ const Value t278496[] = {t_113343}; invoke(t278495, NM(54), SITE(186549), t278496, uint32_t(1)); }); }), listed({m3_113344}), made(SHAPE(269), {run9_113345}), (less(a2_113346, Value((-90.0)), 1) ? listed({Value(function(w20906, "", 1, {a2_113346, t_113343, run9_113345, t1_113342}, 2))}) : Value(array()))});
}
// function 174116
Value w20920(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113382 = c[0]; 
const Value t278609 = c2_113382; needObject(t278609); Value P15_113383 = get(t278609, NM(832), SITE(186621)); Value G21_113384 = get(t278609, NM(468), SITE(186622)); Value x_113385 = add(get(P15_113383, NM(204), SITE(186623)), Value(0.16)); Value w_113386 = ({ const Value t278610[] = {TX(3117), get(P15_113383, NM(485), SITE(186624))}; construct(G.Way2_5779, t278610, uint32_t(2)); });
(void)({ const Value t278613 = ({ const Value t278611 = w_113386; ({ const Value t278612[] = {Value((num(x_113385) - 0.4)), Value(1.0)}; invoke(t278611, NM(1089), SITE(186625), t278612, uint32_t(2)); }); }); ({ const Value t278614[] = {Value(1.0)}; invoke(t278613, NM(838), SITE(186626), t278614, uint32_t(1)); }); });
Value t0_113387 = get(w_113386, NM(153), SITE(186627));
(void)({ const Value t278621 = ({ const Value t278619 = ({ const Value t278617 = ({ const Value t278615 = w_113386; ({ const Value t278616[] = {TX(1224), Value(9.6), made(SHAPE(1009), {made(SHAPE(1033), {Value(0.04)})})}; invoke(t278615, NM(1093), SITE(186628), t278616, uint32_t(3)); }); }); ({ const Value t278618[] = {TX(1082), Value(2.0)}; invoke(t278617, NM(1093), SITE(186629), t278618, uint32_t(2)); }); }); ({ const Value t278620[] = {get(P15_113383, NM(485), SITE(186630)), Value(1.0)}; invoke(t278619, NM(1089), SITE(186631), t278620, uint32_t(2)); }); }); invoke(t278621, NM(76), SITE(186632), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_113386, NM(153), SITE(186633)), Value(array()), Value(array()), Value(function(w20921, "at", 1, {w_113386, t0_113387, x_113385}, 2))});
}
// function 174500
Value w20989(const Call& c) { (void)c;     Value c2_113539 = c[0]; 
const Value t279135 = c2_113539; needObject(t279135); Value P15_113540 = get(t279135, NM(832), SITE(186930)); Value V5_113541 = get(t279135, NM(570), SITE(186931)); Value t_113542 = get(t279135, NM(153), SITE(186932)); double u_113543 = Jmod((num(t_113542) * 0.5), 7.0);
if (!equal(get(get(get(c2_113539, NM(388), SITE(186933)), NM(763), SITE(186934)), NM(2105), SITE(186935)), TX(669))) {
return undefined;
}
Value a2_113544 = add(add(get(P15_113540, NM(160), SITE(186936)), Value(1.2)), Value(((u_113543 < 2.0) ? 0.0 : ((u_113543 < 3.0) ? ((u_113543 - 2.0) * 0.5) : ((u_113543 < 5.5) ? 0.5 : (0.5 - (((u_113543 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t279136 = get(c2_113539, NM(254), SITE(186937)); ({ const Value t279137[] = {({ const Value t279138 = c2_113539; ({ const Value t279139[] = {a2_113544}; invoke(t279138, NM(114), SITE(186938), t279139, uint32_t(1)); }); }), Value(({ Value t279140 = get(V5_113541, NM(119), SITE(186939)); (num(t279140) - (0.84 * num(get(V5_113541, NM(164), SITE(186940))))); })), Value(function(w20990, "", 1, {Value(u_113543)}, 2))}; invoke(t279136, NM(54), SITE(186941), t279137, uint32_t(3)); }); });
return undefined;
}
// function 174838
Value w21059(const Call& c) { (void)c;     Value p3_113737 = c[0]; 
return f6168(p3_113737, made(SHAPE(2882), {Value(0.0)}));
}
// function 176320
Value w21152(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113991 = c[0]; 
const Value t280018 = c2_113991; needObject(t280018); Value P15_113992 = get(t280018, NM(832), SITE(187494)); Value near14_113993 = add(get(P15_113992, NM(485), SITE(187495)), Value(1.0)); Value w_113994 = ({ const Value t280019[] = {get(c2_113991, NM(1081), SITE(187496)), Value((num(get(P15_113992, NM(12), SITE(187497))) - 0.4))}; construct(G.Way2_5779, t280019, uint32_t(2)); }); Value h4_113995 = ({ const Value t280020[] = {TX(3121), get(P15_113992, NM(485), SITE(187498))}; construct(G.Way2_5779, t280020, uint32_t(2)); });
(void)({ const Value t280023 = ({ const Value t280021 = w_113994; ({ const Value t280022[] = {Value((num(get(P15_113992, NM(485), SITE(187499))) - 0.78)), Value(1.3)}; invoke(t280021, NM(1089), SITE(187500), t280022, uint32_t(2)); }); }); ({ const Value t280024[] = {Value(1.0)}; invoke(t280023, NM(838), SITE(187501), t280024, uint32_t(1)); }); });
Value t_113996 = get(w_113994, NM(153), SITE(187502));
(void)({ const Value t280033 = ({ const Value t280031 = ({ const Value t280029 = ({ const Value t280027 = ({ const Value t280025 = w_113994; ({ const Value t280026[] = {TX(67), Value(3.2)}; invoke(t280025, NM(1093), SITE(187503), t280026, uint32_t(2)); }); }); ({ const Value t280028[] = {TX(1099), Value(3.0)}; invoke(t280027, NM(1093), SITE(187504), t280028, uint32_t(2)); }); }); ({ const Value t280030[] = {TX(1141), Value(1.6)}; invoke(t280029, NM(1093), SITE(187505), t280030, uint32_t(2)); }); }); ({ const Value t280032[] = {Value((num(get(P15_113992, NM(12), SITE(187506))) - 0.5)), Value(1.3)}; invoke(t280031, NM(1089), SITE(187507), t280032, uint32_t(2)); }); }); ({ const Value t280034[] = {Value(1.0)}; invoke(t280033, NM(76), SITE(187508), t280034, uint32_t(1)); }); });
(void)({ const Value t280043 = ({ const Value t280041 = ({ const Value t280039 = ({ const Value t280037 = ({ const Value t280035 = h4_113995; ({ const Value t280036[] = {Value((num(t_113996) - 0.4))}; invoke(t280035, NM(1104), SITE(187509), t280036, uint32_t(1)); }); }); ({ const Value t280038[] = {Value((-1.0))}; invoke(t280037, NM(838), SITE(187510), t280038, uint32_t(1)); }); }); ({ const Value t280040[] = {TX(1300), Value(6.0)}; invoke(t280039, NM(1093), SITE(187511), t280040, uint32_t(2)); }); }); ({ const Value t280042[] = {TX(1346), Value(2.0)}; invoke(t280041, NM(1093), SITE(187512), t280042, uint32_t(2)); }); }); invoke(t280043, NM(76), SITE(187513), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {add(({ const Value t280044[] = {w_113994, h4_113995}; call(G.long2_6026, undefined, t280044, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_113996, Value(0.2)), TX(3600), TX(17231)}), listed({add(t_113996, Value(4.2)), TX(3121), TX(17231)})}), Value(array()), Value(function(w21153, "at", 1, {h4_113995, w_113994}, 2))});
}
// layout 177650
Value w21380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_114585 = c[0]; Value h4_114586 = c[1]; 
if (truthy(({ const Value t281997 = ({ const Value t281996 = get(self, NM(483), SITE(189310)); !truthy(t281996) ? t281996 : Value(equal(get(self, NM(1009), SITE(189311)), w_114585)); }); !truthy(t281997) ? t281997 : Value(equal(get(self, NM(4299), SITE(189312)), h4_114586)); }))) {
return undefined;
}
(void)({ const Value t281998 = w_114585; set(self, NM(1009), t281998, SITE(189313)); t281998; });
(void)({ const Value t281999 = h4_114586; set(self, NM(4299), t281999, SITE(189314)); t281999; });
(void)({ const Value t282000 = Value(object()); set(self, NM(4140), t282000, SITE(189315)); t282000; });
(void)({ const Value t282001 = global(NM(51), SITE(189316)); ({ const Value t282002[] = {get(self, NM(1455), SITE(189317)), made(SHAPE(606), {w_114585, h4_114586})}; invoke(t282001, NM(470), SITE(189318), t282002, uint32_t(2)); }); });
if (equal(get(get(self, NM(1455), SITE(189319)), NM(139), SITE(189320)), Value(1.0))) {
(void)({ const Value t282003 = global(NM(51), SITE(189321)); ({ const Value t282004[] = {get(self, NM(1455), SITE(189322)), made(SHAPE(104), {Value((num(w_114585) / 2.0)), Value((num(h4_114586) / 2.0))})}; invoke(t282003, NM(470), SITE(189323), t282004, uint32_t(2)); }); });
}
Value i_114587 = get(get(self, NM(763), SITE(189324)), NM(141), SITE(189325)); Value A3_114588 = element(G.ART_1027, i_114587);
if (equal(get(self, NM(430), SITE(189326)), TX(3123))) {
{
(void)({ const Value t282005 = get(self, NM(1690), SITE(189327)); ({ const Value t282006[] = {i_114587, ({ const Value t282007 = get(get(self, NM(763), SITE(189328)), NM(3667), SITE(189329)); truthy(t282007) ? t282007 : Value(object()); }), w_114585, h4_114586}; invoke(t282005, NM(486), SITE(189330), t282006, uint32_t(4)); }); });
(void)({ const Value t282008 = get(self, NM(1690), SITE(189331)); ({ const Value t282009[] = {({ const Value t282011 = self; Value t282010 = get(t282011, NM(376), SITE(189332)); if (!truthy(t282010)) { t282010 = ({ const Value t282014 = ({ const Value t282012 = global(NM(5), SITE(189334)); ({ const Value t282013[] = {TX(19)}; invoke(t282012, NM(41), SITE(189335), t282013, uint32_t(1)); }); }); ({ const Value t282015[] = {TX(20)}; invoke(t282014, NM(43), SITE(189336), t282015, uint32_t(1)); }); }); set(t282011, NM(376), t282010, SITE(189333)); } t282010; }), w_114585, h4_114586}; invoke(t282008, NM(430), SITE(189337), t282009, uint32_t(3)); }); });
Value v_114599 = get(get(self, NM(1690), SITE(189338)), NM(188), SITE(189339));
(void)({ const Value t282016 = made(SHAPE(2935), {get(v_114599, NM(114), SITE(189340)), get(v_114599, NM(8), SITE(189341)), get(v_114599, NM(164), SITE(189342)), w_114585, h4_114586, get(get(self, NM(1690), SITE(189343)), NM(119), SITE(189344)), get(get(self, NM(1690), SITE(189345)), NM(694), SITE(189346)), get(get(self, NM(1690), SITE(189347)), NM(654), SITE(189348))}); set(self, NM(570), t282016, SITE(189349)); t282016; });
(void)({ const Value t282018 = ({ Value t282017 = get(self, NM(570), SITE(189350)); f5911(i_114587, t282017, get(self, NM(1690), SITE(189351))); }); set(self, NM(483), t282018, SITE(189352)); t282018; });
(void)({ Value t282020 = get(self, NM(483), SITE(189354)); ({ const Value t282019 = add(get(A3_114588, NM(752), SITE(189353)), Value(0.4)); set(t282020, NM(4279), t282019, SITE(189355)); t282019; }); });
(void)({ Value t282022 = get(self, NM(570), SITE(189357)); ({ const double t282021 = (num(get(v_114599, NM(164), SITE(189356))) * 0.1); set(t282022, NM(488), Value(t282021), SITE(189358)); t282021; }); });
return undefined;
}
}
Value R5_114589 = ({ const Value t282024 = ({ Value t282023 = G.PLACE5_5979; element(t282023, get(self, NM(430), SITE(189359))); }); truthy(t282024) ? t282024 : G.shoprudy_exports_5732; }); Value D10_114590 = ({ const Value t282025 = get(R5_114589, NM(4300), SITE(189360)); truthy(t282025) ? t282025 : listed({Value(1.72), Value(2.36), Value(G.TOP12_6066)}); }); double c2_114591 = (num(({ Value t282026 = get(A3_114588, NM(703), SITE(189361)); add(t282026, get(A3_114588, NM(752), SITE(189362))); })) / 2.0); double half6_114592 = Jmax(1.95, (num(lengthOf(A3_114588, SITE(189363))) / 2.0)); Value need3_114593 = ({ Value t282027 = add(Value(((2.0 * half6_114592) + 0.42)), element(D10_114590, 0.0)); add(t282027, element(D10_114590, 1.0)); }); double k_114594 = ({ double t282028 = (num(w_114585) / num(need3_114593)); Jmin(t282028, (num(h4_114586) / num(element(D10_114590, 2.0)))); }); double y_114595 = Jround((num(h4_114586) - ({ double t282029 = (num(get(R5_114589, NM(4301), SITE(189364))) * k_114594); Jmin(t282029, (num(h4_114586) * 0.36)); }))); double wide4_114596 = ((num(w_114585) / k_114594) - num(need3_114593)); double l_114597 = (((c2_114591 - half6_114592) - 0.22) - num(element(D10_114590, 0.0))); double cx_114598 = (((Jmin(0.5, 0.36) * wide4_114596) * k_114594) - (l_114597 * k_114594));
(void)({ const Value t282030 = made(SHAPE(2936), {Value(function(w21381, "X", 1, {Value(cx_114598), Value(k_114594)}, 2)), Value(y_114595), Value(k_114594), w_114585, h4_114586, Value((y_114595 - (0.42 * k_114594))), Value((y_114595 - (0.42 * k_114594))), Value(cx_114598), Value((0.2 * k_114594))}); set(self, NM(570), t282030, SITE(189365)); t282030; });
(void)({ const Value t282033 = ({ const Value t282031 = R5_114589; ({ const Value t282032[] = {i_114587, Value(wide4_114596), get(self, NM(468), SITE(189366)), get(self, NM(763), SITE(189367))}; invoke(t282031, NM(483), SITE(189368), t282032, uint32_t(4)); }); }); set(self, NM(483), t282033, SITE(189369)); t282033; });
(void)({ const double t282034 = ((-cx_114598) / k_114594); set(get(self, NM(483), SITE(189370)), NM(12), Value(t282034), SITE(189371)); t282034; });
(void)({ Value t282036 = get(self, NM(483), SITE(189372)); ({ const double t282035 = ((num(w_114585) - cx_114598) / k_114594); set(t282036, NM(327), Value(t282035), SITE(189373)); t282035; }); });
(void)({ const Value t282038 = get(self, NM(483), SITE(189376)); Value t282037 = get(t282038, NM(485), SITE(189374)); if (t282037.none()) { t282037 = Value((num(get(get(self, NM(483), SITE(189377)), NM(204), SITE(189378))) - 0.34)); set(t282038, NM(485), t282037, SITE(189375)); } t282037; });
return undefined;
}
// function 177950
Value w21430(const Call& c) { Globals& G = *now_; (void)c;     Value p2_114796 = c[0]; 
return ({ const Value t282638[] = {p2_114796, made(SHAPE(2944), {Value(1.0)})}; call(G.mug_1923, undefined, t282638, uint32_t(2)); });
}
// function 177955
Value w21432(const Call& c) { (void)c;     Value p2_114799 = c[0]; 
(void)({ const Value t282642 = p2_114799; ({ const Value t282643[] = {TX(17309), Value(0.0), TX(17310), Value(0.01)}; invoke(t282642, NM(248), SITE(189968), t282643, uint32_t(4)); }); });
(void)({ const Value t282644 = p2_114799; ({ const Value t282645[] = {TX(17311), Value(0.0), Value((-0.015)), Value(0.06), TX(17312)}; invoke(t282644, NM(153), SITE(189969), t282645, uint32_t(5)); }); });
return undefined;
}
// function 178805
Value w21581(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_115150 = c[0]; 
return ({ const Value t283544 = G.Film_6127; ({ const Value t283545[] = {q2_115150, ({ const Value t283546 = self; ({ const Value t283547[] = {q2_115150}; invoke(t283546, NM(1099), SITE(190743), t283547, uint32_t(1)); }); })}; invoke(t283544, NM(3118), SITE(190744), t283545, uint32_t(2)); }); });
}
// box 179113
Value w21626(const Call& c) { (void)c;     Value v_115335 = c[0]; 
return listed({Value(((0.62 - (num(v_115335) / 2.0)) - 0.4)), Value(((0.62 + (num(v_115335) / 2.0)) + 0.4))});
}
// function 179270
Value w21643(const Call& c) { (void)c;   const double g_115436 = num(c.fn->held_()[0]);  Value v_115437 = c[0]; 
return Value((num(v_115437) * g_115436));
}
// function 179309
Value w21653(const Call& c) { Globals& G = *now_; (void)c;   const Value l_115466 = c.fn->held_()[0]; const Value c2_115465 = c.fn->held_()[1];  Value a2_115472 = c[0]; Value n3_115473 = c[1]; 
return add(a2_115472, (truthy(n3_115473) ? Value(({ double t284225 = ({ Value t284223 = get(element(l_115466, n3_115473), NM(265), SITE(191103)); (num(t284223) - num(get(element(l_115466, (num(n3_115473) - 1.0)), NM(265), SITE(191104)))); }); (t284225 * num(({ const Value t284224[] = {get(c2_115465, NM(153), SITE(191105)), Value((num(element(G.LOTS3_6172, n3_115473)) - 0.75)), add(element(G.LOTS3_6172, n3_115473), Value(0.35))}; call(G.st3_6138, undefined, t284224, uint32_t(3)); }))); })) : get(element(l_115466, 0.0), NM(265), SITE(191106))));
}
// way 179549
Value w21680(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115585 = c[0]; 
Value t_115586 = get(c2_115585, NM(153), SITE(191338)); Value A3_115587 = ({ Value t284626 = G.ART_1027; element(t284626, get(get(get(c2_115585, NM(248), SITE(191339)), NM(2134), SITE(191340)), NM(141), SITE(191341))); }); double wb_115588 = ({ Value t284627 = get(element(get(A3_115587, NM(597), SITE(191342)), 1.0), NM(7), SITE(191343)); (num(t284627) - num(get(element(get(A3_115587, NM(597), SITE(191344)), 0.0), NM(7), SITE(191345)))); }); double X12_115589 = ({ Value t284630 = ({ Value t284628 = add(get(G.TRUCK2_6182, NM(627), SITE(191346)), Value(wb_115588)); add(t284628, get(element(get(A3_115587, NM(597), SITE(191347)), 0.0), NM(7), SITE(191348))); }); (num(t284630) - (num(({ Value t284629 = get(A3_115587, NM(703), SITE(191349)); add(t284629, get(A3_115587, NM(752), SITE(191350))); })) / 2.0)); }); double X02_115590 = ((X12_115589 - (num(get(c2_115585, NM(188), SITE(191351))) / 2.0)) - 9.0); Value u_115591 = ({ const Value t284631[] = {Value(({ double t284633 = (num(t_115586) - G.COME_6177); (t284633 / ({ double t284632 = G.STOP2_6178; (t284632 - G.COME_6177); })); }))}; call(G.clamp56_6135, undefined, t284631, uint32_t(1)); }); Value v_115592 = ({ const Value t284634[] = {Value(({ double t284636 = (num(t_115586) - G.GO4_6180); (t284636 / ({ double t284635 = G.OFF3_6181; (t284635 - G.GO4_6180); })); }))}; call(G.clamp56_6135, undefined, t284634, uint32_t(1)); }); Value X_115593 = (less(t_115586, Value(G.GO4_6180), 0) ? ({ const Value t284637[] = {Value(X02_115590), Value(X12_115589), Value((1.0 - Jpow((1.0 - num(u_115591)), 2.3)))}; call(G.mix34_6136, undefined, t284637, uint32_t(3)); }) : Value((X12_115589 + ({ double t284638 = ((num(get(c2_115585, NM(188), SITE(191352))) / 2.0) + 6.0); (t284638 * Jpow(num(v_115592), 2.1)); })))); double lift6_115594 = ((0.34 * (1.0 - num(({ const Value t284639[] = {t_115586, Value((G.STOP2_6178 + 0.35)), Value(G.DOWN2_6179)}; call(G.st3_6138, undefined, t284639, uint32_t(3)); })))) + 0.09); double arm3_115595 = ({ double t284641 = (lift6_115594 * (less(t_115586, Value(G.DOWN2_6179), 0) ? 1.0 : 1.0)); (t284641 + (0.12 * num(({ const Value t284640[] = {t_115586, Value((G.GO4_6180 - 0.5)), Value((G.GO4_6180 + 0.3))}; call(G.st3_6138, undefined, t284640, uint32_t(3)); })))); });
return made(SHAPE(2972), {A3_115587, Value(wb_115588), X_115593, Value(X12_115589), Value(X02_115590), Value(arm3_115595), Value(Jmax(0.0, (lift6_115594 - 0.09))), Value(less(t_115586, Value(G.DOWN2_6179), 1)), Value((less(t_115586, Value(G.COME_6177), 1) && less(t_115586, Value((G.OFF3_6181 + 0.2)), 0)))});
}
// skip 179778
Value w21718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(132), SITE(191582))) || ({ Value t284915 = get(self, NM(153), SITE(191583)); less(t284915, ({ Value t284914 = G.END_6200; element(t284914, get(self, NM(132), SITE(191584))); }), 3); }))) {
return undefined;
}
(void)({ Value t284917; t284917 = ({ const Value t284918 = get(get(self, NM(3778), SITE(191585)), NM(1075), SITE(191586)); if (t284918.none()) goto L284916; invoke(t284918, NM(4289), SITE(191587), nullptr, uint32_t(0)); }); L284916: t284917; });
(void)({ const Value t284920 = ({ Value t284919 = G.END_6200; element(t284919, get(self, NM(132), SITE(191588))); }); set(self, NM(153), t284920, SITE(191589)); t284920; });
(void)({ const double t284921 = 99.0; set(self, NM(3908), Value(t284921), SITE(191590)); t284921; });
if ((equal(get(self, NM(132), SITE(191591)), TX(3308)) && !truthy(get(self, NM(362), SITE(191592))))) {
{
(void)({ const bool t284922 = true; set(self, NM(362), Value(t284922), SITE(191593)); t284922; });
(void)({ const double t284923 = (G.START5_6162 + 0.4); set(self, NM(4319), Value(t284923), SITE(191594)); t284923; });
(void)({ const double t284924 = 6.0; set(self, NM(2327), Value(t284924), SITE(191595)); t284924; });
}
}
(void)({ const bool t284925 = true; set(self, NM(1354), Value(t284925), SITE(191596)); t284925; });
(void)({ const Value t284926 = self; invoke(t284926, NM(2128), SITE(191597), nullptr, uint32_t(0)); });
return undefined;
}
// begin 180678
Value w21828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_116207 = c[0]; Value P15_116208 = c[1]; Value runs5_116209 = c[2]; 
(void)({ const Value t286218 = d_116207; set(self, NM(248), t286218, SITE(192703)); t286218; });
(void)({ const Value t286219 = P15_116208; set(self, NM(832), t286219, SITE(192704)); t286219; });
(void)({ const Value t286221 = (truthy(({ const Value t286220 = runs5_116209; !truthy(t286220) ? t286220 : Value(!truthy(get(self, NM(562), SITE(192706)))); })) ? Value(0.0) : get(P15_116208, NM(76), SITE(192705))); set(self, NM(153), t286221, SITE(192707)); t286221; });
(void)({ const double t286222 = 0.0; set(self, NM(3908), Value(t286222), SITE(192708)); t286222; });
(void)({ const Value t286223 = get(P15_116208, NM(2308), SITE(192709)); ({ const Value t286224[] = {Value(function(w21829, "", 2, {}, 2))}; invoke(t286223, NM(68), SITE(192710), t286224, uint32_t(1)); }); });
(void)({ const Value t286225 = null; set(self, NM(119), t286225, SITE(192711)); t286225; });
(void)({ const bool t286226 = true; set(self, NM(1354), Value(t286226), SITE(192712)); t286226; });
(void)({ const Value t286227 = self; invoke(t286227, NM(1940), SITE(192713), nullptr, uint32_t(0)); });
return undefined;
}
// function 180732
Value w21833(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at18_116216 = c.fn->held_()[0];   
return Value((num(at18_116216) - num(get(self, NM(153), SITE(192781)))));
}
// bake 180840
Value w21847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t286434 = listOf(({ const Value t286432 = self; ({ const Value t286433[] = {Value(G.HIGH10_6223), Value(G.LOW15_6224)}; invoke(t286432, NM(2750), SITE(192902), t286433, uint32_t(2)); }); })); Value b_116273 = element(t286434, 0.0); Value l_116274 = element(t286434, 1.0); Value d_116275 = element(t286434, 2.0); Value k_116276 = get(self, NM(164), SITE(192903)); Value x_116277 = ({ const Value t286435 = b_116273; ({ const Value t286436[] = {TX(20)}; invoke(t286435, NM(43), SITE(192904), t286436, uint32_t(1)); }); }); Value p_116278 = ({ const Value t286437[] = {x_116277, k_116276}; construct(G.Pen6_6214, t286437, uint32_t(2)); });
(void)({ const bool t286438 = true; set(p_116278, NM(631), Value(t286438), SITE(192905)); t286438; });
(void)({ const Value t286439 = self; ({ const Value t286440[] = {x_116277, b_116273, d_116275}; invoke(t286439, NM(367), SITE(192906), t286440, uint32_t(3)); }); });
(void)({ const Value t286441 = p_116278; ({ const Value t286442[] = {Value(0.0), get(self, NM(257), SITE(192907)), Value(function(w21848, "", 1, {x_116277, k_116276, self}, 2))}; invoke(t286441, NM(54), SITE(192908), t286442, uint32_t(3)); }); });
Value y_116279 = ({ const Value t286443 = l_116274; ({ const Value t286444[] = {TX(20)}; invoke(t286443, NM(43), SITE(192909), t286444, uint32_t(1)); }); });
(void)({ const Value t286445 = TX(17726); set(y_116279, NM(27), t286445, SITE(192910)); t286445; });
(void)({ const Value t286446 = y_116279; ({ const Value t286447[] = {Value(0.0), Value(0.0), get(l_116274, NM(29), SITE(192911)), get(l_116274, NM(42), SITE(192912))}; invoke(t286446, NM(46), SITE(192913), t286447, uint32_t(4)); }); });
(void)({ const Value t286448 = TX(642); set(y_116279, NM(238), t286448, SITE(192914)); t286448; });
(void)({ double t286449 = (num(get(l_116274, NM(29), SITE(192915))) * 0.62); double t286450 = (num(get(l_116274, NM(42), SITE(192916))) * 0.3); double t286451 = (num(get(l_116274, NM(29), SITE(192917))) * 0.8); double t286452 = (num(get(l_116274, NM(42), SITE(192918))) * 1.25); f1914(y_116279, Value(t286449), Value(t286450), Value(t286451), Value(t286452), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t286453 = (num(get(l_116274, NM(29), SITE(192919))) * 0.72); double t286454 = (num(get(l_116274, NM(42), SITE(192920))) * 0.3); double t286455 = (num(get(l_116274, NM(29), SITE(192921))) * 0.45); double t286456 = (num(get(l_116274, NM(42), SITE(192922))) * 0.9); f1914(y_116279, Value(t286453), Value(t286454), Value(t286455), Value(t286456), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t286457 = (num(get(l_116274, NM(29), SITE(192923))) * 0.12); double t286458 = (num(get(l_116274, NM(42), SITE(192924))) * 0.75); double t286459 = (num(get(l_116274, NM(29), SITE(192925))) * 0.3); double t286460 = (num(get(l_116274, NM(42), SITE(192926))) * 0.6); f1914(y_116279, Value(t286457), Value(t286458), Value(t286459), Value(t286460), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 181882
Value w21992(const Call& c) { (void)c;   const Value q2_116862 = c.fn->held_()[0];  Value p3_116873 = c[0]; 
return ({ Value t287930 = get(get(q2_116862, NM(1023), SITE(193723)), NM(141), SITE(193724)); f1921(p3_116873, t287930, made(SHAPE(976), {Value(1.0)})); });
}
// function 182783
Value w22146(const Call& c) { (void)c;   const Value E2_117255 = c.fn->held_()[0]; const Value W9_117256 = c.fn->held_()[1]; const double h4_117262 = num(c.fn->held_()[2]);  Value p2_117273 = c[0]; 
return ({ const Value t289075 = E2_117255; ({ const Value t289076[] = {p2_117273, W9_117256, Value(h4_117262)}; invoke(t289075, NM(694), SITE(194234), t289076, uint32_t(3)); }); });
}
// over 183836
Value w22293(const Call& c) { (void)c;     Value p_117739 = c[0]; 
return ({ const Value t290278 = p_117739; ({ const Value t290279[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t290278, NM(240), SITE(194804), t290279, uint32_t(5)); }); });
}
// function 184489
Value w22403(const Call& c) { (void)c;     Value p2_118046 = c[0]; 
(void)({ const Value t291110 = p2_118046; ({ const Value t291111[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(954), {Value(0.0), Value(1.0)})}; invoke(t291110, NM(1099), SITE(195176), t291111, uint32_t(5)); }); });
(void)({ const Value t291112 = p2_118046; ({ const Value t291113[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t291112, NM(240), SITE(195177), t291113, uint32_t(5)); }); });
return undefined;
}
// live 184989
Value w22508(const Call& c) { Globals& G = *now_; (void)c;     Value p_118378 = c[0]; Value t_118379 = c[1]; Value q3_118380 = c[2]; 
Value h4_118381 = get(q3_118380, NM(221), SITE(195565)); bool later_118382 = less(({ Value t291944; t291944 = ({ const Value t291945 = get(q3_118380, NM(248), SITE(195566)); if (t291945.none()) goto L291943; get(t291945, NM(146), SITE(195567)); }); L291943: t291944; }), Value(20.0), 1);
(void)({ const Value t291946 = p_118378; ({ const Value t291947[] = {Value(0.42), Value((num(h4_118381) * 0.13)), Value(0.34), Value((num(h4_118381) * 0.42)), ({ const Value t291948 = p_118378; ({ const Value t291949[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4435)}), listed({Value(0.5), TX(1771)}), listed({Value(1.0), TX(4435)})}; invoke(t291948, NM(266), SITE(195568), t291949, uint32_t(7)); }); }), G.INK22_6318, Value(0.012), Value(0.003)}; invoke(t291946, NM(158), SITE(195569), t291947, uint32_t(8)); }); });
(void)({ const Value t291950 = p_118378; ({ const Value t291951[] = {Value(0.53), Value((num(h4_118381) * 0.24)), Value(0.12), Value((num(h4_118381) * 0.2)), TX(4750), G.INK22_6318, Value(0.01), Value(0.003)}; invoke(t291950, NM(158), SITE(195570), t291951, uint32_t(8)); }); });
(void)({ const Value t291952 = p_118378; ({ const Value t291953[] = {Value(0.59), Value((num(h4_118381) * 0.34)), Value(0.028), TX(4097), G.INK22_6318, Value(0.003)}; invoke(t291952, NM(143), SITE(195571), t291953, uint32_t(6)); }); });
(void)({ const Value t291954 = p_118378; ({ const Value t291955[] = {Value(0.582), Value(((num(h4_118381) * 0.34) + 0.008)), Value(0.008), TX(18554), Value(0.0)}; invoke(t291954, NM(143), SITE(195572), t291955, uint32_t(5)); }); });
for (Walk t291956(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t291956.next();) { const Value t291957 = listOf(t291956.now()); Value a2_118384 = element(t291957, 0.0); Value b_118385 = element(t291957, 1.0);
(void)({ const Value t291958[] = {p_118378, a2_118384, Value((num(h4_118381) * num(b_118385))), Value(0.015)}; call(G.bolt_6376, undefined, t291958, uint32_t(4)); });
}
if (later_118382) {
{
if (!equal(get(q3_118380, NM(1090), SITE(195573)), TX(2586))) {
for (Walk t291959(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t291959.next();) { const Value t291960 = listOf(t291959.now()); Value a2_118386 = element(t291960, 0.0); Value s2_118387 = element(t291960, 1.0);
(void)({ const Value t291961 = p_118378; ({ const Value t291962[] = {add(a2_118386, Value(0.02)), Value((num(h4_118381) * 0.82)), Value(function(w22509, "", 1, {}, 2)), Value(0.0), s2_118387}; invoke(t291961, NM(419), SITE(195574), t291962, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r_118383 = (truthy(get(q3_118380, NM(562), SITE(195575))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t291963[] = {Value((num(t_118379) * 2.4))}; call(G.sin11_6321, undefined, t291963, uint32_t(1)); })))));
(void)({ const Value t291964 = p_118378; ({ const Value t291965[] = {Value(0.725), Value((num(h4_118381) * 0.49)), Value(function(w22510, "", 1, {}, 2)), Value(((-0.2) + r_118383))}; invoke(t291964, NM(419), SITE(195576), t291965, uint32_t(4)); }); });
(void)({ const Value t291966 = p_118378; ({ const Value t291967[] = {Value(0.42), Value((num(h4_118381) * 0.6)), Value(0.26), Value(0.035), TX(4126), G.INK22_6318, Value(0.004), Value(0.0025)}; invoke(t291966, NM(158), SITE(195577), t291967, uint32_t(8)); }); });
(void)({ const Value t291968 = p_118378; ({ const Value t291969[] = {Value(0.52), Value(((num(h4_118381) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18555), G.INK22_6318, Value(0.008), Value(0.002)}; invoke(t291968, NM(158), SITE(195578), t291969, uint32_t(8)); }); });
(void)({ const Value t291970 = p_118378; ({ const Value t291971[] = {Value((0.55 + (0.006 * num(({ const Value t291972[] = {Value((num(t_118379) * 0.8))}; call(G.sin11_6321, undefined, t291972, uint32_t(1)); }))))), Value(((num(h4_118381) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(17312), TX(18556), Value(0.0014)}; invoke(t291970, NM(247), SITE(195579), t291971, uint32_t(7)); }); });
(void)({ const Value t291973[] = {p_118378, t_118379, Value(0.9), h4_118381, Value(34.0)}; call(G.drops_6340, undefined, t291973, uint32_t(5)); });
return undefined;
}
// back 186149
Value w22724(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_119087 = c.fn->held_()[0];  Value p_119090 = c[0]; 
(void)({ const Value t293756[] = {p_119090, Value((-0.1)), Value(2.75), add(W9_119087, Value(0.1)), Value(2.6), Value(0.28)}; call(G.bunting2_6417, undefined, t293756, uint32_t(6)); });
return undefined;
}
// held 186864
Value w22846(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_119336 = c[0]; 
(void)({ const Value t294669 = ({ const Value t294667 = G.way2_5720; ({ const Value t294668[] = {get(self, NM(78), SITE(197659)), r_119336}; invoke(t294667, NM(539), SITE(197660), t294668, uint32_t(2)); }); }); set(self, NM(78), t294669, SITE(197661)); t294669; });
(void)({ const Value t294670 = self; invoke(t294670, NM(35), SITE(197662), nullptr, uint32_t(0)); });
return undefined;
}
// function 187095
Value w22927(const Call& c) { (void)c;     Value g_119520 = c[0]; 
return get(g_119520, NM(2127), SITE(198471));
}
// handName 188443
Value w23120(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t296750 = G.BIKE_6596; ({ const Value t296751[] = {get(G.S36_6506, NM(141), SITE(199778))}; invoke(t296750, NM(306), SITE(199779), t296751, uint32_t(1)); }); })) ? TX(19226) : (equal(get(G.S36_6506, NM(141), SITE(199777)), Value(1.0)) ? TX(19227) : (equal(get(G.S36_6506, NM(141), SITE(199776)), Value(15.0)) ? TX(19228) : TX(19229))));
}
// lampUp 188586
Value w23144(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t296855 = 0.0; set(G.lamps3_6630, NM(471), Value(t296855), SITE(199858)); t296855; });
return undefined;
}
// flip3 188975
Value w23212(const Call& c) { Globals& G = *now_; (void)c;     Value k_119937 = c[0]; Value t297160 = c[1]; if (t297160.undef()) t297160 = Value(2.0); Value n3_119938 = t297160; 
return f6679(k_119937, Value(Jmod(num(add(element(get(G.S36_6506, NM(2503), SITE(200171)), k_119937), Value(1.0))), num(n3_119938))));
}
// rules 189248
Value w23295(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_120063 = ({ const Value t297533[] = {get(G.S36_6506, NM(465), SITE(200483)), call(G.ruled2_6584, undefined, nullptr, uint32_t(0))}; call(G.changed_4610, undefined, t297533, uint32_t(2)); }); Value fr_120064 = get(({ Value t297534 = G.LEVELS3_4609; element(t297534, get(G.S36_6506, NM(465), SITE(200484))); }), NM(508), SITE(200485));
return glue({TX(19392), (truthy(get(G.S36_6506, NM(440), SITE(200486))) ? TX(6731) : TX(2)), TX(14272), ({ const Value t297535[] = {get(G.S36_6506, NM(465), SITE(200487)), call(G.ruled2_6584, undefined, nullptr, uint32_t(0))}; call(G.levelName_4611, undefined, t297535, uint32_t(2)); }), TX(3001), (truthy(lengthOf(m3_120063, SITE(200488))) ? TX(19393) : TX(19394)), TX(2776), ({ const Value t297536 = Value(function(w23296, "", 1, {}, 2)); ({ const Value t297537[] = {({ const Value t297538 = G.GROUPS_4607; ({ const Value t297539[] = {Value(function(w23297, "", 1, {fr_120064, m3_120063}, 2))}; invoke(t297538, NM(16), SITE(200489), t297539, uint32_t(1)); }); })}; call(t297536, undefined, t297537, uint32_t(1)); }); })});
}
// function 189314
Value w23333(const Call& c) { (void)c;     const Value t297813 = listOf(c[0]); Value n3_120122 = element(t297813, 0.0); Value i_120123 = element(t297813, 1.0); 
return glue({TX(2827), n3_120122, TX(2828), ({ const Value t297820 = ({ const Value t297818 = ({ const Value t297816 = ({ const Value t297814 = listed({listed({TX(13), i_120123, TX(321)}), listed({TX(9), i_120123, TX(2936)}), listed({TX(376), add(i_120123, Value(1.0)), TX(321)}), listed({TX(2962), add(i_120123, Value(1.0)), TX(2936)})}); ({ const Value t297815[] = {Value(function(w23334, "", 1, {}, 2))}; invoke(t297814, NM(16), SITE(200733), t297815, uint32_t(1)); }); }); ({ const Value t297817[] = {Value(function(w23335, "", 1, {}, 2))}; invoke(t297816, NM(53), SITE(200734), t297817, uint32_t(1)); }); }); ({ const Value t297819[] = {Value(function(w23336, "", 1, {}, 2))}; invoke(t297818, NM(16), SITE(200735), t297819, uint32_t(1)); }); }); ({ const Value t297821[] = {TX(2)}; invoke(t297820, NM(17), SITE(200736), t297821, uint32_t(1)); }); }), TX(2829)});
}
// saved 190029
Value w23435(const Call& c) { Globals& G = *now_; (void)c;     Value i_120232 = c[0]; 
return ({ const Value t298456 = G.store4_4979; ({ const Value t298457[] = {add(TX(14286), i_120232), Value(object())}; invoke(t298456, NM(197), SITE(201249), t298457, uint32_t(2)); }); });
}
// afterHeat 190194
Value w23486(const Call& c) { Globals& G = *now_; (void)c;     Value x_120280 = c[0]; 
Value q2_120281 = ({ Value t298593; t298593 = ({ const Value t298594 = get(G.tour_6800, NM(2495), SITE(201397)); if (t298594.none()) goto L298592; get(t298594, NM(2557), SITE(201398)); }); L298592: t298593; });
if (!truthy(q2_120281)) {
return undefined;
}
if (equal(x_120280, TX(19721))) {
return ({ const Value t298595[] = {q2_120281}; call(G.startHeat_8133, undefined, t298595, uint32_t(1)); });
}
if (equal(x_120280, TX(19722))) {
{
Value c2_120282 = ({ const Value t298596[] = {get(q2_120281, NM(1805), SITE(201399))}; call(G.nextCourse_6824, undefined, t298596, uint32_t(1)); });
(void)({ Value t298600 = G.pick6_6810; ({ const Value t298599 = ({ const Value t298597 = G.LANDS3_3659; ({ const Value t298598[] = {Value(function(w23487, "", 1, {c2_120282}, 2))}; invoke(t298597, NM(480), SITE(201400), t298598, uint32_t(1)); }); }); set(t298600, NM(79), t298599, SITE(201401)); t298599; }); });
(void)({ Value t298602 = get(G.pick6_6810, NM(1805), SITE(201403)); Value t298603 = get(G.pick6_6810, NM(79), SITE(201404)); ({ const Value t298601 = get(c2_120282, NM(50), SITE(201402)); put(t298602, t298603, t298601); t298601; }); });
(void)call(G.keepPick_6811, undefined, nullptr, uint32_t(0));
return ({ const Value t298604[] = {({ Obj* t298605 = object(2); copyInto(t298605, q2_120281); t298605->put(NM(1805), get(c2_120282, NM(50), SITE(201405))); Value{t298605}; })}; call(G.startHeat_8133, undefined, t298604, uint32_t(1)); });
}
}
(void)f6705();
(void)({ const Value t298606 = TX(3318); set(G.pick6_6810, NM(116), t298606, SITE(201406)); t298606; });
(void)f6683(TX(2989), undefined);
return undefined;
}
// function 190374
Value w23543(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6649, undefined, nullptr, uint32_t(0));
(void)f6673(Value(false));
return undefined;
}
// myName 191373
Value w23600(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.drivers_4981, NM(586), SITE(201828)), NM(65), SITE(201829));
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)w134, "mould.js:41 fillRect"},
{(const void*)w235, "germanydom.js:26 function"},
{(const void*)w328, "bends.js:19 sweep"},
{(const void*)w372, "road.js:140 function"},
{(const void*)f413, "road.js:26 journey"},
{(const void*)f558, "paint.js:106 r"}, {(const void*)w558, "paint.js:106 r"},
{(const void*)f559, "bones.js:11 pose"},
{(const void*)w655, "carart.js:1290 function"},
{(const void*)w665, "carart.js:1300 function"},
{(const void*)f838, "figure.js:171 go4"},
{(const void*)f850, "figure.js:201 straw3"},
{(const void*)w852, "figure.js:204 function"},
{(const void*)w863, "figure.js:207 banana"},
{(const void*)w920, "figure.js:213 harp"},
{(const void*)f1053, "stationroom.js:10 layout"},
{(const void*)w1120, "roadstop.js:34 X"},
{(const void*)w1129, "roadstop.js:39 text"},
{(const void*)f1194, "restplace.js:75 house"}, {(const void*)w1194, "restplace.js:75 house"},
{(const void*)w1220, "stationlocal.js:58 function"},
{(const void*)w1280, "stationlocal.js:93 function"},
{(const void*)w1341, "stationlocal.js:128 function"},
{(const void*)g1532, "stationwild.js:61 function"}, {(const void*)w1532, "stationwild.js:61 function"},
{(const void*)g1640, "stationmoonrest.js:16 function"}, {(const void*)w1640, "stationmoonrest.js:16 function"},
{(const void*)w1655, "stationmoonrest.js:32 function"},
{(const void*)w1711, "stationmoon.js:16 function"},
{(const void*)w1727, "stationmoon.js:20 function"},
{(const void*)f1836, "roadposts.js:20 pinMark"},
{(const void*)f1874, "clouds.js:229 wake7"},
{(const void*)f1894, "weather.js:56 filled"},
{(const void*)f1941, "outside.js:15 drawOut"},
{(const void*)w1969, "roadcut.js:44 function"},
{(const void*)f2241, "gate.js:60 glow4"},
{(const void*)f2311, "roadview.js:420 face8"},
{(const void*)f2324, "roadview.js:440 in_"},
{(const void*)w2462, "roadview.js:694 function"},
{(const void*)w2577, "roadview.js:295 function"},
{(const void*)w2600, "roadview.js:314 function"},
{(const void*)w2742, "nevadaview.js:127 function"},
{(const void*)f2802, "nevadaland.js:90 h4"},
{(const void*)w2819, "nevadaland.js:129 function"},
{(const void*)f2852, "nevadaland.js:181 suburbWall"},
{(const void*)w2899, "nevadacity.js:160 function"},
{(const void*)f3080, "asiaview.js:201 stilt"},
{(const void*)f3083, "asiaview.js:388 f3"},
{(const void*)w3106, "asiaplaces.js:52 function"},
{(const void*)f3119, "asiaplaces.js:77 over12"}, {(const void*)w3119, "asiaplaces.js:77 over12"},
{(const void*)w3152, "africaplaces.js:35 function"},
{(const void*)w3189, "africaplaces.js:108 function"},
{(const void*)f3230, "floridaview.js:219 airboat"},
{(const void*)f3245, "floridaview.js:323 spread3"},
{(const void*)w3323, "moonlock.js:48 function"},
{(const void*)f3386, "mooncity.js:66 dog2"},
{(const void*)w3421, "mooncity.js:110 function"},
{(const void*)f3504, "mooncity.js:197 warmUp"},
{(const void*)f3522, "mooncity.js:219 under5"},
{(const void*)w3545, "mooncity.js:247 paint"},
{(const void*)w3686, "dreamview.js:183 function"},
{(const void*)f3734, "japantokyo.js:46 plan3"},
{(const void*)f3790, "japantokyo.js:144 cornershrine"},
{(const void*)w3838, "japantokyo.js:217 function"},
{(const void*)f3967, "coarse.js:20 rows4"},
{(const void*)f4017, "gorge.js:41 r"}, {(const void*)w4017, "gorge.js:41 r"},
{(const void*)w4130, "earth.js:83 function"},
{(const void*)w4150, "earth.js:91 function"},
{(const void*)w4158, "earth.js:99 function"},
{(const void*)f4352, "form3.js:15 shape9"},
{(const void*)w4450, "form3.js:133 function"},
{(const void*)w4500, "form3.js:202 function"},
{(const void*)w4535, "houses.js:36 sheet"},
{(const void*)w4756, "wetland.js:27 function"},
{(const void*)w4865, "solid.js:55 function"},
{(const void*)w4884, "solid.js:69 function"},
{(const void*)w4924, "solid.js:82 function"},
{(const void*)f4940, "solid.js:92 U2"},
{(const void*)w4969, "solid.js:135 function"},
{(const void*)w4980, "solid.js:141 function"},
{(const void*)w5035, "traffic.js:42 plate5"},
{(const void*)f5045, "traffic.js:150 big"},
{(const void*)f5053, "traffic.js:331 doors3"},
{(const void*)w5141, "rear.js:25 function"},
{(const void*)w5581, "career.js:73 function"},
{(const void*)f5641, "career.js:402 within4"},
{(const void*)w5646, "career.js:413 function"},
{(const void*)w5665, "career.js:466 function"},
{(const void*)f5744, "career.js:828 close"},
{(const void*)f5760, "career.js:867 endWeek"},
{(const void*)f5777, "career.js:901 swap3"}, {(const void*)w5777, "career.js:901 swap3"},
{(const void*)w5803, "career.js:929 function"},
{(const void*)f5856, "shoprudy.js:30 at18"},
{(const void*)w5941, "shopunder.js:28 function"},
{(const void*)f5958, "shopunder.js:44 outBelow"},
{(const void*)w5961, "shopunder.js:47 function"},
{(const void*)f6042, "shopollie.js:168 act3"}, {(const void*)w6042, "shopollie.js:168 act3"},
{(const void*)w6081, "shopdrive.js:48 function"},
{(const void*)w6130, "shophome.js:64 function"},
{(const void*)w6139, "shophome.js:68 function"},
{(const void*)w6198, "shopshed.js:138 function"},
{(const void*)w6214, "shopshed.js:166 function"},
{(const void*)w6266, "shopshed.js:233 function"},
{(const void*)w6323, "shopshed.js:280 function"},
{(const void*)w6424, "shopacts.js:89 at"},
{(const void*)w6492, "shopdeal.js:26 function"},
{(const void*)w6507, "shopdeal.js:77 function"},
{(const void*)w6582, "shopfilm.js:51 function"},
{(const void*)w6863, "draw.js:226 dusk"},
{(const void*)w6911, "draw.js:290 function"},
{(const void*)w6984, "dials2.js:42 back"},
{(const void*)w7002, "dials2.js:89 live"},
{(const void*)w7053, "dials2.js:230 function"},
{(const void*)w7096, "dials2.js:341 function"},
{(const void*)w7254, "dials.js:179 live"},
{(const void*)w7373, "dials.js:419 function"},
{(const void*)f7453, "dials.js:589 wide4"},
{(const void*)w7631, "report.js:37 function"},
{(const void*)w7819, "mould.js:8 parse"},
{(const void*)w7877, "water.js:64 function"},
{(const void*)w7959, "germanchurches.js:23 function"},
{(const void*)w7999, "germanydom.js:45 sure"},
{(const void*)w8031, "slabs.js:4 function"},
{(const void*)w8092, "germanystation.js:15 glow"},
{(const void*)w8113, "germanystation.js:59 function"},
{(const void*)w8160, "alpsview.js:41 function"},
{(const void*)w8241, "alpsview.js:155 skiers"},
{(const void*)w8246, "alpsview.js:160 krampus"},
{(const void*)w8259, "window.js:6 kindOf2"},
{(const void*)w8302, "germanysights.js:95 digger"},
{(const void*)w8307, "germanysights.js:99 function"},
{(const void*)w8322, "germanysights.js:123 spa"},
{(const void*)w8328, "germanysights.js:133 function"},
{(const void*)w8424, "germanyland.js:170 wet2"},
{(const void*)w8459, "germanylittles.js:4 one2"},
{(const void*)w8497, "germanylittles.js:71 farmshop"},
{(const void*)w8534, "europe.js:17 valley"},
{(const void*)w8667, "paint.js:104 other"},
{(const void*)w8838, "roadfine.js:48 buggy"},
{(const void*)w8876, "roadcars.js:92 sitter"},
{(const void*)w8978, "roadclose.js:14 slip"},
{(const void*)w9036, "roadroom.js:15 feel"},
{(const void*)w9041, "roadroom.js:21 past"},
{(const void*)w9069, "roadroom.js:68 function"},
{(const void*)w9111, "roadhand.js:109 soft"},
{(const void*)w9184, "traffic.js:22 usual"},
{(const void*)w9325, "figure.js:68 clap"},
{(const void*)w9341, "figure.js:84 head"},
{(const void*)w9393, "figure.js:137 back"},
{(const void*)f9478, "roadside.js:51 grow3"},
{(const void*)w9485, "roadside.js:62 up"},
{(const void*)w9520, "roadyard.js:29 width"},
{(const void*)w9588, "stationkinds.js:21 cols"},
{(const void*)f9614, "stationkinds.js:109 neon"},
{(const void*)w9636, "roadstop.js:74 function"},
{(const void*)w9692, "roadstop.js:189 pieces"},
{(const void*)g9862, "stationplays.js:131 function"}, {(const void*)w9862, "stationplays.js:131 function"},
{(const void*)w9873, "stationlife.js:17 hx4"},
{(const void*)w9874, "stationlife.js:17 function"},
{(const void*)w9903, "stationlife.js:76 q2"},
{(const void*)w9947, "stationlife.js:126 function"},
{(const void*)f10017, "stationlife.js:213 at18"},
{(const void*)w10117, "roadsky.js:41 function"},
{(const void*)w10285, "roadage.js:86 make"},
{(const void*)w10324, "roadage.js:144 dab"},
{(const void*)w10433, "clouds.js:87 function"},
{(const void*)w10515, "weather.js:213 under"},
{(const void*)w10550, "wild.js:58 washing"},
{(const void*)w10612, "weatherview.js:5 pass"},
{(const void*)w10647, "weatherview.js:89 function"},
{(const void*)w10685, "shopthings.js:24 ink"},
{(const void*)w10689, "shopthings.js:27 tube"},
{(const void*)w10797, "shopwrecks.js:67 hump"},
{(const void*)w10943, "stills.js:32 fill"},
{(const void*)w11044, "sites.js:140 function"},
{(const void*)w11161, "roadview.js:137 cone2"},
{(const void*)w11206, "alpssights.js:19 kit2"},
{(const void*)w11321, "alpsland.js:8 jags"},
{(const void*)w11395, "alpsregions.js:44 function"},
{(const void*)w11420, "alpslittles.js:38 watertrough"},
{(const void*)w11456, "alps.js:9 shape7"},
{(const void*)f11491, "nevadaview.js:12 X"}, {(const void*)w11491, "nevadaview.js:12 X"},
{(const void*)w11555, "nevadaview.js:203 ranch"},
{(const void*)w11582, "nevadaview.js:250 cowboy"},
{(const void*)f11648, "nevadaview.js:347 mat5"},
{(const void*)w11721, "nevadaland.js:182 function"},
{(const void*)w11814, "nevadasights.js:47 function"},
{(const void*)w11874, "nevadasights.js:114 function"},
{(const void*)f11896, "nevadasights.js:137 y"},
{(const void*)w11998, "nevadalittles.js:100 icecreamvan"},
{(const void*)w12016, "nevadalittles.js:121 logpile"},
{(const void*)w12197, "africaplants.js:35 umbrella"},
{(const void*)w12198, "africaplants.js:35 thorn"},
{(const void*)w12242, "africalittles.js:18 can2"},
{(const void*)w12243, "africalittles.js:18 sackOf"},
{(const void*)f12267, "africalittles.js:39 r"},
{(const void*)w12269, "africalittles.js:41 function"},
{(const void*)w12306, "africalittles.js:68 goats"},
{(const void*)w12312, "africalittles.js:71 tyreman"},
{(const void*)w12355, "africaview.js:18 function"},
{(const void*)w12374, "africaview.js:34 shops"},
{(const void*)w12487, "africamarket.js:17 function"},
{(const void*)w12491, "africamarket.js:21 firewood"},
{(const void*)w12522, "africamarket.js:43 function"},
{(const void*)w12562, "asiaview.js:30 function"},
{(const void*)w12574, "asiaview.js:44 banana2"},
{(const void*)w12603, "asiaview.js:61 banj"},
{(const void*)w12633, "asiaview.js:241 longhouses"},
{(const void*)w12822, "asiaplaces.js:229 cabbages"},
{(const void*)w13011, "africa.js:89 dry"},
{(const void*)w13102, "asiabazaar.js:75 tapthe"},
{(const void*)w13144, "asia.js:64 species"},
{(const void*)w13299, "floridaview.js:248 function"},
{(const void*)w13343, "floridaview.js:297 pondfountain"},
{(const void*)w13347, "floridaview.js:350 function"},
{(const void*)w13369, "floridaplaces.js:20 roll3"},
{(const void*)w13382, "floridaplaces.js:41 flat6"},
{(const void*)w13683, "moonstamp.js:11 q"},
{(const void*)w13791, "moontown.js:81 wash"},
{(const void*)f13858, "mooncity.js:76 r"},
{(const void*)w13954, "moonlockview.js:123 lockFolk"},
{(const void*)w13971, "moonsights.js:18 cliffhomes"},
{(const void*)w14102, "dream.js:12 highland"},
{(const void*)f14169, "japankit.js:91 X"},
{(const void*)w14178, "japankit.js:98 chaRow"},
{(const void*)f14234, "japantokyo.js:153 fl"},
{(const void*)w14273, "japansights.js:9 function"},
{(const void*)f14299, "japanplaces.js:33 yy"},
{(const void*)w14413, "japanlittles.js:62 granny"},
{(const void*)w14421, "japanlittles.js:70 hasa"},
{(const void*)w14470, "japanlittles.js:117 function"},
{(const void*)w14479, "japanlittles.js:127 deckbox"},
{(const void*)w14488, "japanlittles.js:136 bearsign"},
{(const void*)w14495, "japanlittles.js:144 lanternrow"},
{(const void*)f14522, "japancars.js:44 yen"},
{(const void*)f14792, "rails.js:14 about2"},
{(const void*)f14820, "rails.js:62 place9"},
{(const void*)f14947, "moon.js:46 W9"}, {(const void*)w14947, "moon.js:46 W9"},
{(const void*)f15003, "moon.js:96 top3"},
{(const void*)w15124, "moon.js:163 pools"},
{(const void*)w15245, "meet.js:1 BACK"},
{(const void*)f15409, "scene.js:125 f3"},
{(const void*)w15444, "scene.js:184 function"},
{(const void*)w15503, "scene.js:225 function"},
{(const void*)w15516, "scene.js:235 function"},
{(const void*)w15589, "scene.js:305 function"},
{(const void*)w15642, "scene.js:375 function"},
{(const void*)w15655, "scene.js:405 sunned"},
{(const void*)f15667, "scene.js:420 u"}, {(const void*)w15667, "scene.js:420 u"},
{(const void*)w15668, "scene.js:420 at18"},
{(const void*)w15697, "sky.js:6 wrap"},
{(const void*)f15799, "threewheel.js:21 at18"},
{(const void*)w15899, "traffic.js:142 back"},
{(const void*)w15986, "traffic.js:294 function"},
{(const void*)w16029, "traffic.js:400 face"},
{(const void*)w16161, "traffic.js:623 moonrig"},
{(const void*)w16205, "traffic.js:670 first"},
{(const void*)f16253, "eight.js:343 k"},
{(const void*)w16271, "eight.js:517 rear"},
{(const void*)w16313, "young.js:22 dress7"},
{(const void*)w16356, "young.js:353 rear"},
{(const void*)f16383, "young.js:612 w"},
{(const void*)w16414, "street.js:9 round12"},
{(const void*)w16533, "icons.js:452 rear"},
{(const void*)w16576, "cars3.js:82 bonnet"},
{(const void*)w16617, "cars3.js:456 draw"},
{(const void*)w16628, "cars2.js:121 bonnet"},
{(const void*)w16638, "cars2.js:182 function"},
{(const void*)w16664, "groupc.js:3 screws"},
{(const void*)w16771, "ends.js:4 function"},
{(const void*)w16806, "out.js:31 function"},
{(const void*)w16877, "mirror.js:21 function"},
{(const void*)w16883, "mirror.js:24 function"},
{(const void*)w16929, "moonview.js:10 function"},
{(const void*)w16971, "moonview.js:99 veils"},
{(const void*)w16988, "yard.js:22 round"},
{(const void*)w17094, "view.js:5 sc0"},
{(const void*)w17105, "view.js:18 snowy"},
{(const void*)w17188, "view.js:164 far_"},
{(const void*)w17192, "view.js:166 function"},
{(const void*)w17229, "room.js:34 box"},
{(const void*)w17250, "room.js:60 sail"},
{(const void*)f17386, "cab.js:70 lay4"},
{(const void*)w17426, "heat.js:10 step"},
{(const void*)w17432, "scene.js:15 mix13"},
{(const void*)w17445, "scene.js:122 hand"},
{(const void*)w17519, "scene.js:351 lean"},
{(const void*)w17574, "scene.js:595 opening"},
{(const void*)w17596, "scene.js:624 bits"},
{(const void*)w17689, "ride.js:67 paint"},
{(const void*)w17701, "strip.js:15 event"},
{(const void*)f17725, "strip.js:58 gate3"},
{(const void*)w17847, "ground.js:20 bears2"},
{(const void*)w17888, "evening.js:67 tick"},
{(const void*)w17904, "crowd.js:32 constructor"},
{(const void*)w18005, "surroundlife.js:6 lim3"},
{(const void*)w18053, "surroundlife.js:53 function"},
{(const void*)w18117, "surroundlife.js:120 function"},
{(const void*)w18194, "surroundlife.js:199 function"},
{(const void*)w18207, "surroundlife.js:206 run6"},
{(const void*)w18225, "surroundlife.js:211 function"},
{(const void*)w18360, "surround.js:162 function"},
{(const void*)w18447, "surround.js:279 spread"},
{(const void*)w18454, "surround.js:288 function"},
{(const void*)w18538, "station.js:169 shape"},
{(const void*)w18707, "announcer.js:128 way"},
{(const void*)f18724, "stage.js:45 go4"},
{(const void*)w18794, "venue.js:36 roofed"},
{(const void*)w18796, "venue.js:39 mood"},
{(const void*)w18982, "roaddock.js:62 walls"},
{(const void*)w19010, "plume.js:8 constructor"},
{(const void*)w19080, "tour.js:35 put"},
{(const void*)w19097, "tour.js:67 see"},
{(const void*)w19246, "hello.js:31 function"},
{(const void*)f19286, "hello.js:82 rail4"},
{(const void*)f19288, "hello.js:92 at18"},
{(const void*)w19328, "pad.js:69 function"},
{(const void*)w19501, "story.js:147 ask"},
{(const void*)w19555, "story.js:249 none"},
{(const void*)w19558, "story.js:253 lines"},
{(const void*)w19629, "story.js:366 tease"},
{(const void*)w19632, "story.js:369 then"},
{(const void*)w19839, "career.js:298 useHorns2"},
{(const void*)w19910, "career.js:483 fit2"},
{(const void*)w19924, "career.js:489 ok"},
{(const void*)w20422, "shoprudy.js:62 function"},
{(const void*)w20497, "shopmarta.js:38 function"},
{(const void*)w20506, "shopmarta.js:42 function"},
{(const void*)w20522, "shopway.js:18 cue"},
{(const void*)w20562, "shopollie.js:1 stove"},
{(const void*)w20584, "shopollie.js:13 rest3"},
{(const void*)w20587, "shopollie.js:30 stove"},
{(const void*)w20611, "shopollie.js:84 lift4"},
{(const void*)w20643, "shopollie.js:108 function"},
{(const void*)w20695, "shopollie.js:180 function"},
{(const void*)w20711, "shopollie.js:184 function"},
{(const void*)w20727, "shopollie.js:191 function"},
{(const void*)w20857, "shophome.js:81 function"},
{(const void*)w20870, "shophome.js:91 function"},
{(const void*)w20904, "shophome.js:130 function"},
{(const void*)w20905, "shophome.js:130 at"},
{(const void*)w20920, "shophome.js:135 function"},
{(const void*)w20989, "shopshed.js:58 function"},
{(const void*)w21059, "shopshed.js:156 function"},
{(const void*)w21152, "shoplife.js:26 function"},
{(const void*)w21380, "shop.js:67 layout"},
{(const void*)w21430, "shop.js:116 function"},
{(const void*)w21432, "shop.js:116 function"},
{(const void*)w21581, "shopfilm.js:41 function"},
{(const void*)w21626, "firstplaces.js:61 box"},
{(const void*)w21643, "firstplaces.js:92 function"},
{(const void*)w21653, "firstplaces.js:106 function"},
{(const void*)w21680, "firstplaces.js:154 way"},
{(const void*)w21718, "firstevening.js:52 skip"},
{(const void*)w21828, "tin.js:44 begin"},
{(const void*)w21833, "tin.js:51 function"},
{(const void*)w21847, "tin.js:75 bake"},
{(const void*)w21992, "weekcard.js:102 function"},
{(const void*)w22146, "weekcard.js:210 function"},
{(const void*)w22293, "storyart.js:117 over"},
{(const void*)w22403, "storyart.js:176 function"},
{(const void*)w22508, "storyart.js:214 live"},
{(const void*)w22724, "roadcards.js:76 back"},
{(const void*)w22846, "careerview.js:126 held"},
{(const void*)w22927, "careerview.js:210 function"},
{(const void*)w23120, "main.js:263 handName"},
{(const void*)w23144, "main.js:276 lampUp"},
{(const void*)w23212, "main.js:329 flip3"},
{(const void*)w23295, "main.js:407 rules"},
{(const void*)w23333, "main.js:432 function"},
{(const void*)w23435, "main.js:531 saved"},
{(const void*)w23486, "main.js:561 afterHeat"},
{(const void*)w23543, "main.js:588 function"},
{(const void*)w23600, "main.js:768 myName"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
