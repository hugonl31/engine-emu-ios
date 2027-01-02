#include "game.hpp"
// function 272
Value w3(const Call& c) { (void)c;   const Value B14_8575 = c.fn->held_()[0];  Value v_8578 = c[0]; Value i_8579 = c[1]; 
return ({ const Value t41 = get(B14_8575, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_8579), add(v_8578, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// function 9420
Value w36(const Call& c) { (void)c;     Value a2_8951 = c[0]; Value b_8952 = c[1]; 
return Value((num(a2_8951) - num(b_8952)));
}
// function 9643
Value w54(const Call& c) { Globals& G = *now_; (void)c;   const double b_9089 = num(c.fn->held_()[0]); const double a2_9088 = num(c.fn->held_()[1]);  Value i_9094 = c[0]; 
return ({ const Value t686 = ({ const Value t683 = ({ const Value t682 = ({ const Value t681 = ({ const Value t679 = G.HARD_308; ({ const Value t680[] = {get(i_9094, NM(83), SITE(328))}; invoke(t679, NM(84), SITE(329), t680, uint32_t(1)); }); }); truthy(t681) ? t681 : Value(equal(get(i_9094, NM(83), SITE(330)), TX(54))); }); truthy(t682) ? t682 : Value(equal(get(i_9094, NM(83), SITE(331)), TX(55))); }); !truthy(t683) ? t683 : Value(less(get(i_9094, NM(7), SITE(332)), Value((b_9089 + 320.0)), 0)); }); !truthy(t686) ? t686 : Value(less(({ Value t685 = get(i_9094, NM(7), SITE(333)); add(t685, ({ const Value t684 = get(i_9094, NM(85), SITE(334)); truthy(t684) ? t684 : Value(0.0); })); }), Value((a2_9088 - 320.0)), 1)); });
}
// M7 19915
Value f209(Value q2_10187, Value J4_10177, double ca_10181, double sa_10182) { 
return listed({Value(({ Value t2897 = ({ Value t2896 = element(get(J4_10177, NM(255), SITE(1370)), 0.0); add(t2896, Value((num(element(q2_10187, 0.0)) * ca_10181))); }); (num(t2897) - (num(element(q2_10187, 1.0)) * sa_10182)); })), ({ Value t2899 = ({ Value t2898 = element(get(J4_10177, NM(255), SITE(1371)), 1.0); add(t2898, Value((num(element(q2_10187, 0.0)) * sa_10182))); }); add(t2899, Value((num(element(q2_10187, 1.0)) * ca_10181))); }), ({ Value t2900 = element(get(J4_10177, NM(255), SITE(1372)), 2.0); add(t2900, element(q2_10187, 2.0)); })});
}
Value w209(const Call& c) { (void)c; const Value J4_10177 = c.fn->held_()[0]; const double ca_10181 = num(c.fn->held_()[1]); const double sa_10182 = num(c.fn->held_()[2]); return Value(f209(c[0], J4_10177, ca_10181, sa_10182)); }
// turned3 24677
Value f336(double x2_11033, double y2_11034, double r4_11035, Value L5_11036, Value ctx_10777, Value tone3_10795) { 
Value z_11037 = ({ const Value t5215 = ctx_10777; ({ const Value t5216[] = {Value(x2_11033), Value(y2_11034), Value(0.0), Value(x2_11033), Value(y2_11034), Value(r4_11035)}; invoke(t5215, NM(44), SITE(3094), t5216, uint32_t(6)); }); });
(void)({ const Value t5217 = L5_11036; ({ const Value t5218[] = {Value(function(w337, "", 1, {z_11037, tone3_10795}, 2))}; invoke(t5217, NM(21), SITE(3095), t5218, uint32_t(1)); }); });
return z_11037;
}
// function 24917
Value w348(const Call& c) { (void)c;   const Value g_11107 = c.fn->held_()[0]; const Value S44_11106 = c.fn->held_()[1]; const Value tone3_10795 = c.fn->held_()[2];  Value h4_11108 = c[0]; Value n3_11109 = c[1]; 
return ({ const Value t5400 = g_11107; ({ const Value t5401[] = {Value((num(n3_11109) / (num(lengthOf(S44_11106, SITE(3228))) - 1.0))), ({ const Value t5402[] = {h4_11108}; call(tone3_10795, undefined, t5402, uint32_t(1)); })}; invoke(t5400, NM(45), SITE(3229), t5401, uint32_t(2)); }); });
}
// function 47496
Value w608(const Call& c) { (void)c;   const Value a2_13120 = c.fn->held_()[0]; const Value b_13121 = c.fn->held_()[1];  Value m3_13122 = c[0]; Value q2_13123 = c[1]; 
return ((less(a2_13120, element(q2_13123, 1.0), 0) && less(b_13121, element(q2_13123, 0.0), 1)) ? Value(Jmax(num(m3_13122), num(element(q2_13123, 2.0)))) : m3_13122);
}
// vary 47679
Value f630(Value x2_13307, Box* seed2_13152, Value id_13220) { Globals& G = *now_; 
return ({ const Value t9996[] = {Value(0.35), Value(1.55), ({ const Value t9997[] = {({ const Value t9998[] = {seed2_13152->v, add(Value(51.0), id_13220), Value((num(x2_13307) / 6500.0))}; call(G.noise_269, undefined, t9998, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_267, undefined, t9997, uint32_t(3)); })}; call(G.mix3_265, undefined, t9996, uint32_t(3)); });
}
// wires 48236
Value w775(const Call& c) { (void)c;   Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_13814 = c[0]; 
Value c2_13815 = f736(s2_13814, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); double x_13816 = (num(s2_13814) - num(get(c2_13815, NM(461), SITE(6575))));
return ({ const Value t10599 = ({ const Value t10597 = get(c2_13815, NM(156), SITE(6576)); ({ const Value t10598[] = {Value(function(w776, "", 1, {Value(x_13816)}, 2))}; invoke(t10597, NM(208), SITE(6577), t10598, uint32_t(1)); }); }); truthy(t10599) ? t10599 : null; });
}
// function 48583
Value w807(const Call& c) { (void)c;   const Value ro_14001 = c.fn->held_()[0];  Value p2_14026 = c[0]; 
return add(f802(p2_14026), Value(0.4));
}
// function 50832
Value w885(const Call& c) { (void)c;     Value e_14696 = c[0]; 
return get(e_14696, NM(227), SITE(7621));
}
// f3 53060
double f928(double s2_15076, Value q2_15069, Value p_15068) { 
return ({ Value t12962 = ({ Value t12959 = get(q2_15069, NM(8), SITE(8450)); add(t12959, Value(({ double t12958 = std::tan(num(get(q2_15069, NM(60), SITE(8451)))); (t12958 * (s2_15076 - num(get(q2_15069, NM(103), SITE(8452))))); }))); }); (num(t12962) - num(({ Value t12961 = get(p_15068, NM(8), SITE(8453)); add(t12961, Value(({ double t12960 = std::tan(num(get(p_15068, NM(60), SITE(8454)))); (t12960 * (s2_15076 - num(get(p_15068, NM(103), SITE(8455))))); }))); }))); });
}
// inPool 56845
bool f956(Value p_15389, double x_15390, double y_15391, Value b_15392) { if (missing(b_15392)) b_15392 = get(p_15389, NM(129), SITE(8820)); 
if (truthy(({ const Value t13547 = get(p_15389, NM(460), SITE(8821)); !truthy(t13547) ? t13547 : Value(({ double t13546 = (x_15390 * Jsign(num(get(p_15389, NM(460), SITE(8822))))); (t13546 > std::fabs(num(get(p_15389, NM(460), SITE(8823))))); })); }))) {
return false;
}
Value s2_15393 = get(p_15389, NM(516), SITE(8824)); double X_15394 = ({ double t13548 = (x_15390 + (0.05 * std::sin(num(add(Value((y_15391 * 3.9)), s2_15393))))); (t13548 + (0.018 * std::sin((((y_15391 * 8.3) + (x_15390 * 5.0)) + (num(s2_15393) * 2.1))))); }); double Y_15395 = ({ double t13549 = (y_15391 + (0.09 * std::sin((((x_15390 * 4.6) + (y_15391 * 1.9)) + (num(s2_15393) * 1.3))))); (t13549 + (0.025 * std::sin(((x_15390 * 10.0) + (num(s2_15393) * 0.7))))); });
double f3_15396 = 0.0;
{ double j_15397 = 0.0;
for (; (j_15397 < 16.0); (void)(j_15397 = (j_15397 + 4.0))) {
{
double u_15398 = ({ double t13551 = (X_15394 - num(element(b_15392, j_15397))); (t13551 / num(element(b_15392, (j_15397 + 2.0)))); }); double v_15399 = ({ double t13552 = (Y_15395 - num(element(b_15392, (j_15397 + 1.0)))); (t13552 / num(element(b_15392, (j_15397 + 3.0)))); }); double q2_15400 = (1.0 - (((u_15398 * u_15398) + (v_15399 * v_15399)) * 0.25));
if ((q2_15400 > 0.0)) {
(void)(f3_15396 = (f3_15396 + (q2_15400 * q2_15400)));
}
}
} }
return (f3_15396 > 0.5625);
}
// rect 58167
Value f991(Value a2_15600, Value b_15601, double W9_15602, double H7_15603, Value col_15604, Value ink2_15605, Value area6_15588) { if (missing(ink2_15605)) ink2_15605 = Value(true); 
return ({ const Value t14225[] = {listed({listed({a2_15600, b_15601}), listed({add(a2_15600, Value(W9_15602)), b_15601}), listed({add(a2_15600, Value(W9_15602)), add(b_15601, Value(H7_15603))}), listed({a2_15600, add(b_15601, Value(H7_15603))})}), col_15604, ink2_15605}; call(area6_15588, undefined, t14225, uint32_t(3)); });
}
// handfan 58394
Value w1045(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value it_15595 = c.fn->held_()[3];   
(void)({ const Value t14481[] = {listed({listed({x_15593, y_15594}), listed({add(x_15593, Value(0.2)), add(y_15594, Value(0.14))}), listed({add(x_15593, Value(0.06)), add(y_15594, Value(0.24))}), listed({Value((num(x_15593) - 0.06)), add(y_15594, Value(0.2))})}), it_15595}; call(area6_15588, undefined, t14481, uint32_t(2)); });
return undefined;
}
// harp 58467
Value w1064(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value tint4_15585 = c.fn->held_()[1]; const Value area6_15588 = c.fn->held_()[2];   
return ({ Value t14579 = add(element(S44_15590, 0.0), Value(0.12)); Value t14580 = add(element(S44_15590, 1.0), Value(0.13)); f991(t14579, t14580, 0.06, 0.045, ({ const Value t14578[] = {TX(846)}; call(tint4_15585, undefined, t14578, uint32_t(1)); }), undefined, area6_15588); });
}
// gongs 58503
Value w1073(const Call& c) { (void)c;   const Value tint4_15585 = c.fn->held_()[0]; const Value disc2_15589 = c.fn->held_()[1]; const Value line10_15586 = c.fn->held_()[2]; const Value c2_15582 = c.fn->held_()[3]; const Value w_15583 = c.fn->held_()[4]; const Value area6_15588 = c.fn->held_()[5];   
(void)({ Value t14623 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f992(t14623, 0.03, ({ const Value t14622[] = {TX(885)}; call(tint4_15585, undefined, t14622, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14625 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f992(t14625, 0.03, ({ const Value t14624[] = {TX(885)}; call(tint4_15585, undefined, t14624, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)f991(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t14626[] = {TX(886)}; call(tint4_15585, undefined, t14626, uint32_t(1)); }), undefined, area6_15588);
{ double i_15651 = 0.0;
for (; (i_15651 < 4.0); (i_15651 = (i_15651 + 1.0))) {
(void)({ const Value t14628[] = {Value((0.2 + (i_15651 * 0.15))), Value(0.6), Value(0.065), ({ const Value t14629[] = {TX(887)}; call(tint4_15585, undefined, t14629, uint32_t(1)); })}; call(disc2_15589, undefined, t14628, uint32_t(4)); });
} }
return undefined;
}
// locks2 59191
Value f1106(Value l_15896, double len3_15897, double gap3_15898, Box* c2_15674) { Globals& G = *now_; 
double n3_15899 = 0.0;
{ double i_15900 = 0.0;
for (; ({ double t15491 = (i_15900 + 1.0); less(Value(t15491), lengthOf(l_15896, SITE(9879)), 0); }); (i_15900 = (i_15900 + 1.0))) {
{
const Value t15492 = listOf(listed({element(l_15896, i_15900), element(l_15896, (i_15900 + 1.0))})); Value a2_15901 = element(t15492, 0.0); Value b_15902 = element(t15492, 1.0); Value k2_15903 = ({ const Value t15493[] = {Value(1.0), Value(Jround((num(({ const Value t15494[] = {Value(({ Value t15495 = element(b_15902, 0.0); (num(t15495) - num(element(a2_15901, 0.0))); })), Value(({ Value t15496 = element(b_15902, 1.0); (num(t15496) - num(element(a2_15901, 1.0))); }))}; call(G.hypot3_1961, undefined, t15494, uint32_t(2)); })) / gap3_15898)))}; call(G.max5_1957, undefined, t15493, uint32_t(2)); });
{ double e_15904 = 0.0;
for (; less(Value(e_15904), k2_15903, 0); (e_15904 = (e_15904 + 1.0))) {
{
Value x02_15905 = ({ const Value t15498[] = {element(a2_15901, 0.0), element(b_15902, 0.0), Value((e_15904 / num(k2_15903)))}; call(G.mix3_265, undefined, t15498, uint32_t(3)); }); Value y02_15906 = ({ const Value t15499[] = {element(a2_15901, 1.0), element(b_15902, 1.0), Value((e_15904 / num(k2_15903)))}; call(G.mix3_265, undefined, t15499, uint32_t(3)); }); Value x12_15907 = ({ const Value t15500[] = {element(a2_15901, 0.0), element(b_15902, 0.0), Value(((e_15904 + 1.0) / num(k2_15903)))}; call(G.mix3_265, undefined, t15500, uint32_t(3)); }); Value y12_15908 = ({ const Value t15501[] = {element(a2_15901, 1.0), element(b_15902, 1.0), Value(((e_15904 + 1.0) / num(k2_15903)))}; call(G.mix3_265, undefined, t15501, uint32_t(3)); }); double h4_15909 = (len3_15897 * (0.65 + (0.7 * num(({ const Value t15502[] = {Value(({ const double t15503 = n3_15899; n3_15899 = (t15503 + 1.0); t15503; })), Value(95.0)}; call(G.hash_268, undefined, t15502, uint32_t(2)); }))))); double X_15910 = ((num(add(x02_15905, x12_15907)) / 2.0) - (h4_15909 * 0.25)); Value Y_15911 = ({ const Value t15504[] = {Value(0.015), Value(((num(add(y02_15906, y12_15908)) / 2.0) - h4_15909))}; call(G.max5_1957, undefined, t15504, uint32_t(2)); });
(void)({ const Value t15505 = c2_15674->v; ({ const Value t15506[] = {add(x02_15905, Value(((X_15910 - num(x02_15905)) * 0.2))), add(y02_15906, Value(((num(Y_15911) - num(y02_15906)) * 0.6))), Value(X_15910), Y_15911}; invoke(t15505, NM(327), SITE(9880), t15506, uint32_t(4)); }); });
(void)({ const Value t15507 = c2_15674->v; ({ const Value t15508[] = {add(x12_15907, Value(((X_15910 - num(x12_15907)) * 0.6))), add(y12_15908, Value(((num(Y_15911) - num(y12_15908)) * 0.4))), x12_15907, y12_15908}; invoke(t15507, NM(327), SITE(9881), t15508, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// legs 61092
Value f1169(double d_16462, Value c2_16416, bool go4_16431, Value B14_16440, Value fr_16442, Value tall2_16434, Value eat_16429, double f3_16432, double big4_16433) { Globals& G = *now_; 
(void)({ const Value t17891 = c2_16416; invoke(t17891, NM(119), SITE(11296), nullptr, uint32_t(0)); });
double e_16463 = ((d_16462 == 1.0) ? 0.035 : 0.0);
if (go4_16431) {
{
Value h4_16464 = f1168((truthy(e_16463) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_16432, big4_16433); Value a2_16465 = f1168((truthy(e_16463) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_16432, big4_16433); Value hip_16466 = listed({add(add(({ const Value t17892[] = {element(element(B14_16440, 2.0), 0.0), element(element(B14_16440, 4.0), 0.0), Value(0.42)}; call(G.mix3_265, undefined, t17892, uint32_t(3)); }), Value(0.02)), Value((e_16463 * 0.5))), Value((num(element(element(B14_16440, 2.0), 1.0)) - 0.035))}); Value sh4_16467 = listed({Value(((num(element(fr_16442, 0.0)) - 0.06) + (e_16463 * 0.5))), Value((num(element(fr_16442, 1.0)) - 0.06))}); Value toe_16468 = listed({({ Value t17893 = add(element(hip_16466, 0.0), Value(0.02)); add(t17893, element(h4_16464, 0.0)); }), add(Value(0.012), element(h4_16464, 1.0))}); double up6_16469 = (less(element(h4_16464, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_16464, 2.0)))) : (Jpow(num(element(h4_16464, 2.0)), 1.5) * 1.15)); Value hk_16470 = listed({Value(({ Value t17895 = element(toe_16468, 0.0); (num(t17895) - (num(({ const Value t17894[] = {Value(up6_16469)}; call(G.cos5_2007, undefined, t17894, uint32_t(1)); })) * 0.125)); })), add(({ Value t17897 = element(toe_16468, 1.0); add(t17897, Value((num(({ const Value t17896[] = {Value(up6_16469)}; call(G.sin6_2006, undefined, t17896, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_16471 = ({ const Value t17898[] = {element(hip_16466, 0.0), element(hip_16466, 1.0), element(hk_16470, 0.0), element(hk_16470, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1986, undefined, t17898, uint32_t(7)); });
(void)({ Value t17901 = listed({hip_16466, listed({({ const Value t17899[] = {element(hip_16466, 0.0), element(kn_16471, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17899, uint32_t(3)); }), ({ const Value t17900[] = {element(hip_16466, 1.0), element(kn_16471, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17900, uint32_t(3)); })}), kn_16471}); f1088(c2_16416, t17901, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t17904 = listed({kn_16471, listed({({ const Value t17902[] = {element(kn_16471, 0.0), element(hk_16470, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17902, uint32_t(3)); }), ({ const Value t17903[] = {element(kn_16471, 1.0), element(hk_16470, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17903, uint32_t(3)); })}), hk_16470}); f1088(c2_16416, t17904, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t17907 = listed({hk_16470, listed({({ const Value t17905[] = {element(hk_16470, 0.0), element(toe_16468, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17905, uint32_t(3)); }), ({ const Value t17906[] = {element(hk_16470, 1.0), element(toe_16468, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17906, uint32_t(3)); })}), toe_16468}); f1088(c2_16416, t17907, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_16472 = listed({({ Value t17908 = add(element(sh4_16467, 0.0), Value(0.02)); add(t17908, element(a2_16465, 0.0)); }), add(Value(0.012), element(a2_16465, 1.0))}); Value el2_16473 = ({ const Value t17909[] = {element(sh4_16467, 0.0), element(sh4_16467, 1.0), element(paw_16472, 0.0), element(paw_16472, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_16465, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1986, undefined, t17909, uint32_t(7)); });
(void)({ Value t17912 = listed({sh4_16467, el2_16473, listed({({ const Value t17910[] = {element(el2_16473, 0.0), element(paw_16472, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t17910, uint32_t(3)); }), ({ const Value t17911[] = {element(el2_16473, 1.0), element(paw_16472, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t17911, uint32_t(3)); })}), paw_16472}); f1088(c2_16416, t17912, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_16462 == 2.0)) {
(void)({ Value t17913 = listed({listed({Value(((-0.2) + e_16463)), Value(0.022)}), listed({Value(((-0.12) + e_16463)), Value(0.02)}), listed({Value((((-0.02) + e_16463) - (0.02 * num(tall2_16434)))), Value(0.013)})}); f1088(c2_16416, t17913, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_16462 == 0.0)) {
return undefined;
}
if (less(tall2_16434, Value(0.98), 0)) {
{
Value k_16474 = tall2_16434; Value a2_16475 = listed({add(({ const Value t17914[] = {Value(0.115), Value(0.06), k_16474}; call(G.mix3_265, undefined, t17914, uint32_t(3)); }), Value(e_16463)), Value(({ Value t17916 = ({ const Value t17915[] = {Value(0.17), Value(0.3), k_16474}; call(G.mix3_265, undefined, t17915, uint32_t(3)); }); (num(t17916) - (0.05 * num(eat_16429))); }))}); Value w_16476 = listed({add(({ const Value t17917[] = {Value(0.135), Value(0.1), k_16474}; call(G.mix3_265, undefined, t17917, uint32_t(3)); }), Value(e_16463)), Value(({ Value t17919 = ({ const Value t17918[] = {Value(0.08), Value(0.235), k_16474}; call(G.mix3_265, undefined, t17918, uint32_t(3)); }); (num(t17919) - (0.03 * num(eat_16429))); }))}); Value p_16477 = listed({add(({ const Value t17920[] = {Value(0.15), Value(0.118), k_16474}; call(G.mix3_265, undefined, t17920, uint32_t(3)); }), Value(e_16463)), ({ const Value t17921[] = {Value(0.013), Value(0.2), k_16474}; call(G.mix3_265, undefined, t17921, uint32_t(3)); })});
(void)({ Value t17922 = listed({a2_16475, w_16476, p_16477}); f1088(c2_16416, t17922, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t17923 = listed({listed({Value((0.055 + e_16463)), Value(0.3)}), listed({Value((0.1 + e_16463)), Value(0.235)}), listed({Value((0.118 + e_16463)), Value(0.2)})}); f1088(c2_16416, t17923, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// oldPump 62764
Value w1237(const Call& c) { (void)c;     Value K2_16932 = c[0]; Value B14_16933 = c[1]; Value T6_16934 = c[2]; Value x_16935 = c[3]; const Value t19139 = listOf(c[4]); Value body3_16936 = element(t19139, 0.0); Value stripe_16937 = element(t19139, 1.0); Value n3_16938 = c[5]; 
Value P15_16939 = get(T6_16934, NM(892), SITE(12133));
(void)({ const Value t19140 = B14_16933; ({ const Value t19141[] = {listed({listed({Value((num(x_16935) - 0.36)), Value(0.14)}), listed({Value((num(x_16935) - 0.36)), Value(1.45)}), listed({Value((num(x_16935) - 0.22)), Value(1.66)}), listed({add(x_16935, Value(0.22)), Value(1.66)}), listed({add(x_16935, Value(0.36)), Value(1.45)}), listed({add(x_16935, Value(0.36)), Value(0.14)})}), ({ const Value t19142[] = {body3_16936}; call(P15_16939, undefined, t19142, uint32_t(1)); })}; invoke(t19140, NM(509), SITE(12134), t19141, uint32_t(2)); }); });
(void)({ const Value t19143 = B14_16933; ({ const Value t19144[] = {Value((num(x_16935) - 0.36)), Value(0.5), Value(0.72), Value(0.3), ({ const Value t19145[] = {stripe_16937}; call(P15_16939, undefined, t19145, uint32_t(1)); }), Value(false)}; invoke(t19143, NM(120), SITE(12135), t19144, uint32_t(6)); }); });
(void)({ const Value t19146 = B14_16933; ({ const Value t19147[] = {x_16935, Value(1.28), Value(0.2), ({ const Value t19148[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; call(P15_16939, undefined, t19148, uint32_t(1)); })}; invoke(t19146, NM(349), SITE(12136), t19147, uint32_t(4)); }); });
(void)({ const Value t19149 = B14_16933; ({ const Value t19150[] = {listed({listed({listed({x_16935, Value(1.28)}), listed({add(x_16935, Value((0.1 * std::cos(((num(n3_16938) * 2.0) + 1.0))))), Value((1.28 + 0.13))})})}), Value(1.0), Value(1.0), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t19149, NM(210), SITE(12137), t19150, uint32_t(4)); }); });
(void)({ const Value t19151 = B14_16933; ({ const Value t19152[] = {x_16935, Value(1.86), Value(0.22), ({ const Value t19153 = K2_16932; ({ const Value t19154[] = {({ const Value t19155 = K2_16932; ({ const Value t19156[] = {({ const Value t19157[] = {listed({Value(244.0), Value(236.0), Value(212.0)})}; call(P15_16939, undefined, t19157, uint32_t(1)); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(get(K2_16932, NM(207), SITE(12138)), NM(65), SITE(12139)))))}; invoke(t19155, NM(480), SITE(12140), t19156, uint32_t(3)); }); })}; invoke(t19153, NM(479), SITE(12141), t19154, uint32_t(1)); }); })}; invoke(t19151, NM(349), SITE(12142), t19152, uint32_t(4)); }); });
return undefined;
}
// table2 63879
Value f1332(Value B14_17428, Value look7_17429, Value P15_17430, Value x_17431, Value r4_17432) { 
Value w_17433 = ({ const Value t20181[] = {get(look7_17429, NM(53), SITE(12845))}; call(P15_17430, undefined, t20181, uint32_t(1)); }); Value leg3_17434 = ({ const Value t20182[] = {({ const Value t20183 = get(look7_17429, NM(53), SITE(12846)); ({ const Value t20184[] = {Value(function(w1333, "", 1, {}, 2))}; invoke(t20183, NM(16), SITE(12847), t20184, uint32_t(1)); }); })}; call(P15_17430, undefined, t20182, uint32_t(1)); });
for (Walk t20185(listed({Value((-1.0)), Value(1.0)})); t20185.next();) { Value q2_17436 = t20185.now();
{
(void)({ const Value t20186 = B14_17428; ({ const Value t20187[] = {Value((num(add(x_17431, Value((num(q2_17436) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_17433}; invoke(t20186, NM(120), SITE(12848), t20187, uint32_t(5)); }); });
(void)({ const Value t20188 = B14_17428; ({ const Value t20189[] = {Value((num(add(x_17431, Value((num(q2_17436) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_17434, Value(false)}; invoke(t20188, NM(120), SITE(12849), t20189, uint32_t(6)); }); });
(void)({ const Value t20190 = B14_17428; ({ const Value t20191[] = {add(add(x_17431, Value((num(q2_17436) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_17434, Value(false)}; invoke(t20190, NM(120), SITE(12850), t20191, uint32_t(6)); }); });
}
}
(void)({ const Value t20192 = B14_17428; ({ const Value t20193[] = {Value((num(x_17431) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_17433}; invoke(t20192, NM(120), SITE(12851), t20193, uint32_t(5)); }); });
(void)({ const Value t20194 = B14_17428; ({ const Value t20195[] = {Value((num(x_17431) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_17434, Value(false)}; invoke(t20194, NM(120), SITE(12852), t20195, uint32_t(6)); }); });
(void)({ const Value t20196 = B14_17428; ({ const Value t20197[] = {add(x_17431, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_17434, Value(false)}; invoke(t20196, NM(120), SITE(12853), t20197, uint32_t(6)); }); });
(void)({ r4_17432; undefined; });
return undefined;
}
// function 63898
Value w1337(const Call& c) { (void)c;     Value v_17451 = c[0]; 
return Value((num(v_17451) * 0.75));
}
// when 64362
Value w1369(const Call& c) { (void)c;     Value N8_17560 = c[0]; 
return Value((less(get(N8_17560, NM(502), SITE(13205)), Value(325.0), 1) || less(get(N8_17560, NM(502), SITE(13206)), Value(10.0), 0)));
}
// function 65393
Value w1550(const Call& c) { (void)c;   const Value S44_17922 = c.fn->held_()[0];  Value a2_17927 = c[0]; Value i_17928 = c[1]; 
return ({ const Value t23218 = a2_17927; ({ const Value t23219[] = {Value(({ double t23220 = (num(get(S44_17922, NM(7), SITE(14743))) - 1.5); (t23220 - (num(i_17928) * 0.75)); })), get(S44_17922, NM(522), SITE(14744))}; invoke(t23218, NM(1136), SITE(14745), t23219, uint32_t(2)); }); });
}
// function 65817
Value w1609(const Call& c) { (void)c;   const Value S44_18041 = c.fn->held_()[0]; const Value D11_18043 = c.fn->held_()[1];  Value a2_18065 = c[0]; Value i_18066 = c[1]; 
return ({ const Value t24258 = Value(function(w1610, "", 0, {S44_18041, i_18066, a2_18065, D11_18043}, 0)); call(t24258, undefined, nullptr, uint32_t(0)); });
}
// function 67261
Value w1765(const Call& c) { (void)c;   const Value S44_18445 = c.fn->held_()[0];  Value a2_18453 = c[0]; Value i_18454 = c[1]; 
return ({ const Value t27094 = Value(function(w1766, "", 0, {a2_18453, S44_18445, i_18454}, 0)); call(t27094, undefined, nullptr, uint32_t(0)); });
}
// function 67651
static Sleeper g1815(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18607 = c[0]; 
Value a2_18608 = ({ const Value t28006 = S44_18607; ({ const Value t28007[] = {({ const Value t28008 = S44_18607; ({ const Value t28009[] = {TX(1123), TX(1372)}; invoke(t28008, NM(1137), SITE(17925), t28009, uint32_t(2)); }); }), TX(13)}; invoke(t28006, NM(1138), SITE(17926), t28007, uint32_t(2)); }); });
(void)({ const Value t28010 = ({ 0.0; undefined; }); set(a2_18608, NM(84), t28010, SITE(17927)); t28010; });
(void)(co_await Each{({ const Value t28011 = a2_18608; ({ const Value t28012[] = {get(G.WC_2131, NM(1083), SITE(17928)), Value(24.2), G.slow2_2169}; invoke(t28011, NM(1136), SITE(17929), t28012, uint32_t(3)); }); })});
(void)({ const bool t28013 = true; set(a2_18608, NM(1167), Value(t28013), SITE(17930)); t28013; });
(void)(co_await Each{({ const Value t28014 = S44_18607; ({ const Value t28015[] = {Value(8.0)}; invoke(t28014, NM(859), SITE(17931), t28015, uint32_t(1)); }); })});
(void)({ const Value t28016 = S44_18607; ({ const Value t28017[] = {TX(1510), Value((-20.0)), f1773(S44_18607)}; invoke(t28016, NM(1122), SITE(17932), t28017, uint32_t(3)); }); });
Value b_18609 = ({ const Value t28018 = S44_18607; ({ const Value t28019[] = {TX(1346), TX(13)}; invoke(t28018, NM(1138), SITE(17933), t28019, uint32_t(2)); }); }); Value c2_18610 = ({ const Value t28020 = S44_18607; ({ const Value t28021[] = {TX(1130), TX(9)}; invoke(t28020, NM(1138), SITE(17934), t28021, uint32_t(2)); }); });
(void)({ const Value t28022 = ({ 0.0; undefined; }); set(b_18609, NM(84), t28022, SITE(17935)); t28022; });
(void)({ const Value t28023 = TX(568); set(c2_18610, NM(84), t28023, SITE(17936)); t28023; });
(void)(co_await Each{({ const Value t28024 = b_18609; ({ const Value t28025[] = {Value((num(get(G.WC_2131, NM(1083), SITE(17937))) - 1.0)), Value(24.2), G.slow2_2169}; invoke(t28024, NM(1136), SITE(17938), t28025, uint32_t(3)); }); })});
(void)({ const double t28026 = 1.0; set(b_18609, NM(370), Value(t28026), SITE(17939)); t28026; });
(void)(co_await Each{({ const Value t28027 = b_18609; ({ const Value t28028[] = {TX(1213), Value(2.0)}; invoke(t28027, NM(1140), SITE(17940), t28028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28029 = b_18609; ({ const Value t28030[] = {TX(1241), Value(2.0)}; invoke(t28029, NM(1140), SITE(17941), t28030, uint32_t(2)); }); })});
(void)({ const Value t28031 = S44_18607; ({ const Value t28032[] = {TX(1524), Value((-24.0)), b_18609}; invoke(t28031, NM(1122), SITE(17942), t28032, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28033 = c2_18610; ({ const Value t28034[] = {add(get(G.WC_2131, NM(1083), SITE(17943)), Value(1.1)), Value(24.2), G.slow2_2169}; invoke(t28033, NM(1136), SITE(17944), t28034, uint32_t(3)); }); })});
(void)({ const double t28035 = (-1.0); set(c2_18610, NM(370), Value(t28035), SITE(17945)); t28035; });
(void)(co_await Each{({ const Value t28036 = c2_18610; ({ const Value t28037[] = {TX(117), Value(5.0)}; invoke(t28036, NM(1140), SITE(17946), t28037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28038 = c2_18610; ({ const Value t28039[] = {TX(1213), Value(1.6)}; invoke(t28038, NM(1140), SITE(17947), t28039, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28040 = c2_18610; ({ const Value t28041[] = {TX(1216), Value(1.4)}; invoke(t28040, NM(1140), SITE(17948), t28041, uint32_t(2)); }); })});
(void)({ const Value t28042 = S44_18607; ({ const Value t28043[] = {TX(1587), Value((-20.0)), c2_18610}; invoke(t28042, NM(1122), SITE(17949), t28043, uint32_t(3)); }); });
(void)({ const bool t28044 = false; set(a2_18608, NM(1167), Value(t28044), SITE(17950)); t28044; });
(void)({ const double t28045 = 24.2; set(a2_18608, NM(522), Value(t28045), SITE(17951)); t28045; });
(void)({ const Value t28046 = get(G.WC_2131, NM(1083), SITE(17952)); set(a2_18608, NM(7), t28046, SITE(17953)); t28046; });
(void)(co_await Each{({ const Value t28047 = S44_18607; ({ const Value t28048[] = {({ const Value t28049 = a2_18608; ({ const Value t28050[] = {TX(286), Value(2.0)}; invoke(t28049, NM(1140), SITE(17954), t28050, uint32_t(2)); }); }), ({ const Value t28051 = b_18609; ({ const Value t28052[] = {TX(1432), Value(2.0)}; invoke(t28051, NM(1140), SITE(17955), t28052, uint32_t(2)); }); }), ({ const Value t28053 = c2_18610; ({ const Value t28054[] = {TX(1368), Value(2.0)}; invoke(t28053, NM(1140), SITE(17956), t28054, uint32_t(2)); }); })}; invoke(t28047, NM(292), SITE(17957), t28048, uint32_t(3)); }); })});
(void)({ const Value t28055 = S44_18607; ({ const Value t28056[] = {TX(1492), Value((-20.0)), b_18609}; invoke(t28055, NM(1122), SITE(17958), t28056, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28057 = S44_18607; ({ const Value t28058[] = {({ const Value t28059 = a2_18608; ({ const Value t28060[] = {Value((-1.0)), G.slow2_2169}; invoke(t28059, NM(143), SITE(17959), t28060, uint32_t(2)); }); }), ({ const Value t28061 = b_18609; ({ const Value t28062[] = {Value((-1.0)), G.slow2_2169}; invoke(t28061, NM(143), SITE(17960), t28062, uint32_t(2)); }); }), ({ const Value t28063 = c2_18610; ({ const Value t28064[] = {Value(1.0), G.slow2_2169}; invoke(t28063, NM(143), SITE(17961), t28064, uint32_t(2)); }); })}; invoke(t28057, NM(292), SITE(17962), t28058, uint32_t(3)); }); })});
co_return undefined;
}
Value w1815(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1815(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69198
static Sleeper g1854(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18781 = c[0]; 
const Value t28996 = listOf(({ const Value t28995[] = {S44_18781, TX(1123), Value(2.0)}; call(G.group5_2188, undefined, t28995, uint32_t(3)); })); Value a2_18782 = element(t28996, 0.0); Value b_18783 = element(t28996, 1.0); Value g_18784 = ({ const Value t28997 = S44_18781; ({ const Value t28998[] = {TX(1214), add(get(S44_18781, NM(7), SITE(18576)), Value(0.4)), get(S44_18781, NM(522), SITE(18577)), made(SHAPE(8), {Value(0.9)})}; invoke(t28997, NM(411), SITE(18578), t28998, uint32_t(4)); }); });
(void)({ const bool t28999 = true; set(g_18784, NM(1167), Value(t28999), SITE(18579)); t28999; });
(void)(co_await Each{({ const Value t29000 = S44_18781; ({ const Value t29001[] = {({ const Value t29002 = a2_18782; ({ const Value t29003[] = {add(get(S44_18781, NM(7), SITE(18580)), Value(0.2)), get(S44_18781, NM(522), SITE(18581)), G.slow3_2187}; invoke(t29002, NM(1136), SITE(18582), t29003, uint32_t(3)); }); }), ({ const Value t29004 = b_18783; ({ const Value t29005[] = {Value((num(get(S44_18781, NM(7), SITE(18583))) - 1.0)), get(S44_18781, NM(522), SITE(18584)), G.slow3_2187}; invoke(t29004, NM(1136), SITE(18585), t29005, uint32_t(3)); }); })}; invoke(t29000, NM(292), SITE(18586), t29001, uint32_t(2)); }); })});
(void)({ const bool t29006 = false; set(g_18784, NM(1167), Value(t29006), SITE(18587)); t29006; });
(void)(co_await Each{({ const Value t29007 = a2_18782; ({ const Value t29008[] = {TX(1386), Value(1.2)}; invoke(t29007, NM(1140), SITE(18588), t29008, uint32_t(2)); }); })});
(void)({ const double t29009 = 1.0; set(b_18783, NM(370), Value(t29009), SITE(18589)); t29009; });
(void)(co_await Each{({ const Value t29010 = S44_18781; ({ const Value t29011[] = {({ const Value t29012 = a2_18782; ({ const Value t29013[] = {TX(286), Value(2.0)}; invoke(t29012, NM(1140), SITE(18590), t29013, uint32_t(2)); }); }), ({ const Value t29014 = b_18783; ({ const Value t29015[] = {Value((num(get(S44_18781, NM(7), SITE(18591))) - 0.45)), get(S44_18781, NM(522), SITE(18592)), made(SHAPE(282), {Value(true)})}; invoke(t29014, NM(1136), SITE(18593), t29015, uint32_t(3)); }); })}; invoke(t29010, NM(292), SITE(18594), t29011, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29016 = S44_18781; ({ const Value t29017[] = {({ const Value t29018 = a2_18782; ({ const Value t29019[] = {TX(637), Value(6.0)}; invoke(t29018, NM(1140), SITE(18595), t29019, uint32_t(2)); }); }), ({ const Value t29020 = b_18783; ({ const Value t29021[] = {TX(1239), Value(6.0)}; invoke(t29020, NM(1140), SITE(18596), t29021, uint32_t(2)); }); })}; invoke(t29016, NM(292), SITE(18597), t29017, uint32_t(2)); }); })});
(void)({ const bool t29022 = true; set(g_18784, NM(1144), Value(t29022), SITE(18598)); t29022; });
(void)(co_await Each{({ const Value t29023 = S44_18781; ({ const Value t29024[] = {({ const Value t29025 = a2_18782; ({ const Value t29026[] = {TX(1133), Value(2.0)}; invoke(t29025, NM(1140), SITE(18599), t29026, uint32_t(2)); }); }), ({ const Value t29027 = b_18783; ({ const Value t29028[] = {TX(1213), Value(2.0)}; invoke(t29027, NM(1140), SITE(18600), t29028, uint32_t(2)); }); })}; invoke(t29023, NM(292), SITE(18601), t29024, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29029 = S44_18781; ({ const Value t29030[] = {({ const Value t29031 = a2_18782; ({ const Value t29032[] = {TX(1568), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t29031, NM(1140), SITE(18602), t29032, uint32_t(3)); }); }), ({ const Value t29033 = b_18783; ({ const Value t29034[] = {TX(1568), Value(2.0)}; invoke(t29033, NM(1140), SITE(18603), t29034, uint32_t(2)); }); })}; invoke(t29029, NM(292), SITE(18604), t29030, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29035 = S44_18781; ({ const Value t29036[] = {({ const Value t29037 = a2_18782; ({ const Value t29038[] = {G.slow3_2187}; invoke(t29037, NM(690), SITE(18605), t29038, uint32_t(1)); }); }), ({ const Value t29039 = b_18783; ({ const Value t29040[] = {G.slow3_2187}; invoke(t29039, NM(690), SITE(18606), t29040, uint32_t(1)); }); })}; invoke(t29035, NM(292), SITE(18607), t29036, uint32_t(2)); }); })});
co_return undefined;
}
Value w1854(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1854(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69408
Value w1884(const Call& c) { (void)c;     Value a2_18850 = c[0]; 
return ({ const Value t29483 = a2_18850; ({ const Value t29484[] = {Value(1.0)}; invoke(t29483, NM(143), SITE(18916), t29484, uint32_t(1)); }); });
}
// function 69584
Value w1916(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_18937 = c.fn->held_()[0];  Value t_18939 = c[0]; 
return Value(less(({ const Value t29800[] = {Value((num(x2_18937) - num(t_18939)))}; call(G.abs7_2194, undefined, t29800, uint32_t(1)); }), Value(1.6), 0));
}
// shift 72149
Value f1946(Value f3_19194, Value c2_19138, double bob_19157) { 
(void)({ const Value t30391 = c2_19138; invoke(t30391, NM(35), SITE(19659), nullptr, uint32_t(0)); });
if (truthy(bob_19157)) {
(void)({ const Value t30392 = c2_19138; ({ const Value t30393[] = {Value(0.0), Value(bob_19157)}; invoke(t30392, NM(187), SITE(19660), t30393, uint32_t(2)); }); });
}
(void)call(f3_19194, undefined, nullptr, uint32_t(0));
(void)({ const Value t30394 = c2_19138; invoke(t30394, NM(40), SITE(19661), nullptr, uint32_t(0)); });
return undefined;
}
// family 74188
Value f1997(Value seed2_19984, Value r4_19985, double i_19986, Value W9_19987, Value B14_19988) { Globals& G = *now_; if (missing(B14_19988)) B14_19988 = element(G.BUILD_2340, 0.0); 
Value key7_19989 = glue({seed2_19984, TX(115), get(r4_19985, NM(1291), SITE(20567)), TX(115), Value(i_19986), TX(115), Value(double(i32(num(W9_19987)) | i32(0.0)))});
Value old3_19990 = ({ const Value t32065 = G.FAM_2343; ({ const Value t32066[] = {key7_19989}; invoke(t32065, NM(75), SITE(20568), t32066, uint32_t(1)); }); });
if (truthy(old3_19990)) {
return old3_19990;
}
if (less(get(G.FAM_2343, NM(111), SITE(20569)), Value(300.0), 1)) {
(void)({ const Value t32067 = G.FAM_2343; invoke(t32067, NM(478), SITE(20570), nullptr, uint32_t(0)); });
}
Box* n3_19991 = box(Value(0.0));
Value l_19994 = Value(array()); bool cb_19995 = equal(get(r4_19985, NM(83), SITE(20571)), TX(1800)); double R6_19996 = (cb_19995 ? (num(W9_19987) * 0.5) : (num(W9_19987) * 0.5));
if (cb_19995) {
{ double e_20002 = 0.0; double m3_20003 = ((equal(B14_19988, element(G.BUILD_2340, 0.0)) || equal(B14_19988, element(G.BUILD_2340, 3.0))) ? (1.0 + double(i32(f1998(0.0, Value((num(get(B14_19988, NM(450), SITE(20572))) - 1.0)), seed2_19984, r4_19985, i_19986, n3_19991)) | i32(0.0))) : double(i32(f1998(0.0, get(B14_19988, NM(450), SITE(20573)), seed2_19984, r4_19985, i_19986, n3_19991)) | i32(0.0)));
for (; (e_20002 < m3_20003); (e_20002 = (e_20002 + 1.0))) {
{
double w_20004 = ({ double t32069 = f1998(4600.0, Value(8200.0), seed2_19984, r4_19985, i_19986, n3_19991); (t32069 * (1.0 - (0.22 * e_20002))); });
(void)({ const Value t32070 = l_19994; ({ const Value t32071[] = {listed({TX(1804), Value(({ double t32073 = (num(W9_19987) * num(get(B14_19988, NM(58), SITE(20574)))); (t32073 + (R6_19996 * ({ double t32072 = (0.55 + (0.38 * e_20002)); (t32072 + f1998((-0.06), Value(0.1), seed2_19984, r4_19985, i_19986, n3_19991)); }))); })), Value(f1998((-3000.0), Value(4000.0), seed2_19984, r4_19985, i_19986, n3_19991)), Value(w_20004), Value(({ double t32074 = f1998(0.62, Value(1.0), seed2_19984, r4_19985, i_19986, n3_19991); (t32074 * (1.0 - (0.16 * e_20002))); })), Value(f1998(850.0, Value(1000.0), seed2_19984, r4_19985, i_19986, n3_19991)), Value(0.9)})}; invoke(t32070, NM(2), SITE(20575), t32071, uint32_t(1)); }); });
}
} }
} else {
{ double e_20005 = 0.0; double m3_20006 = double(i32(f1998(0.0, Value(2.6), seed2_19984, r4_19985, i_19986, n3_19991)) | i32(0.0));
for (; (e_20005 < m3_20006); (e_20005 = (e_20005 + 1.0))) {
(void)({ const Value t32076 = l_19994; ({ const Value t32077[] = {listed({TX(1807), Value(({ double t32078 = (((f1998(0.0, Value(1.0), seed2_19984, r4_19985, i_19986, n3_19991) < 0.66) ? 1.0 : (-1.0)) * R6_19996); (t32078 * f1998(0.9, Value(2.1), seed2_19984, r4_19985, i_19986, n3_19991)); })), Value(f1998((-2500.0), Value(4000.0), seed2_19984, r4_19985, i_19986, n3_19991)), Value(f1999(1800.0, 4200.0, seed2_19984, r4_19985, i_19986, n3_19991)), Value(f1998(0.36, Value(0.5), seed2_19984, r4_19985, i_19986, n3_19991)), Value(f1998(980.0, Value(1080.0), seed2_19984, r4_19985, i_19986, n3_19991)), Value(0.86)})}; invoke(t32076, NM(2), SITE(20576), t32077, uint32_t(1)); }); });
} }
}
{ double e_20007 = 0.0; double m3_20008 = Jround((cb_19995 ? f1998(5.0, Value(11.0), seed2_19984, r4_19985, i_19986, n3_19991) : f1998(3.0, Value(7.0), seed2_19984, r4_19985, i_19986, n3_19991)));
for (; (e_20007 < m3_20008); (e_20007 = (e_20007 + 1.0))) {
{
double side8_20009 = ((f1998(0.0, Value(1.0), seed2_19984, r4_19985, i_19986, n3_19991) < 0.58) ? 1.0 : (-1.0)); double w_20010 = f1999((cb_19995 ? 900.0 : 480.0), (cb_19995 ? 5200.0 : 2600.0), seed2_19984, r4_19985, i_19986, n3_19991);
(void)({ const Value t32080 = l_19994; ({ const Value t32081[] = {listed({TX(1808), Value(({ double t32082 = (cb_19995 ? (num(W9_19987) * num(get(B14_19988, NM(58), SITE(20577)))) : 0.0); (t32082 + ((side8_20009 * R6_19996) * f1998((cb_19995 ? 0.5 : 0.8), Value((cb_19995 ? 1.9 : 3.0)), seed2_19984, r4_19985, i_19986, n3_19991))); })), Value(f1998((-5000.0), Value(5000.0), seed2_19984, r4_19985, i_19986, n3_19991)), Value(w_20010), Value(f1998(0.26, Value(0.42), seed2_19984, r4_19985, i_19986, n3_19991)), Value(f1998(980.0, Value(1150.0), seed2_19984, r4_19985, i_19986, n3_19991)), Value(f1998(0.5, Value(0.85), seed2_19984, r4_19985, i_19986, n3_19991))})}; invoke(t32080, NM(2), SITE(20578), t32081, uint32_t(1)); }); });
}
} }
Value kin5_19997 = made(SHAPE(382), {l_19994, ({ const Value t32083 = l_19994; ({ const Value t32084[] = {Value(function(w2000, "", 2, {}, 2)), Value((num(W9_19987) / 2.0))}; invoke(t32083, NM(132), SITE(20579), t32084, uint32_t(2)); }); })});
(void)({ const Value t32085 = G.FAM_2343; ({ const Value t32086[] = {key7_19989, kin5_19997}; invoke(t32085, NM(76), SITE(20580), t32086, uint32_t(2)); }); });
return kin5_19997;
}
// halo 74967
Value f2019(Value K2_20242, double a2_20243) { Globals& G = *now_; 
const Value t32463 = K2_20242; needObject(t32463); Value c2_20244 = get(t32463, NM(186), SITE(20975)); Value css12_20245 = get(t32463, NM(479), SITE(20976)); Value L5_20246 = get(t32463, NM(207), SITE(20977)); Value yh_20247 = get(t32463, NM(872), SITE(20978)); Value f3_20248 = get(t32463, NM(116), SITE(20979)); Value sunX_20249 = get(t32463, NM(880), SITE(20980)); Value sunEl_20250 = get(t32463, NM(546), SITE(20981)); Value sky3_20251 = get(t32463, NM(544), SITE(20982)); Value w_20252 = get(t32463, NM(4), SITE(20983)); Value box11_20253 = get(t32463, NM(488), SITE(20984)); double on14_20254 = ({ double t32468 = ({ double t32466 = (a2_20243 * num(({ const Value t32464[] = {sunEl_20250, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t32464, uint32_t(3)); }))); (t32466 * (1.0 - num(({ const Value t32465[] = {sunEl_20250, Value(50.0), Value(62.0)}; call(G.ease_267, undefined, t32465, uint32_t(3)); })))); }); (t32468 * (1.0 - (0.4 * num(({ const Value t32467[] = {get(get(K2_20242, NM(504), SITE(20985)), NM(551), SITE(20986)), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t32467, uint32_t(3)); }))))); });
if ((on14_20254 < 0.02)) {
return undefined;
}
double Y_20255 = (num(yh_20247) - (num(f3_20248) * std::tan(Jmin(1.2, num(get(get(sky3_20251, NM(501), SITE(20987)), NM(547), SITE(20988))))))); double R6_20256 = ({ double t32469 = (num(f3_20248) * std::tan((22.0 * G.RAD5_2327))); (t32469 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky3_20251, NM(501), SITE(20989)), NM(547), SITE(20990))))))); });
if (((({ Value t32470 = add(sunX_20249, Value((R6_20256 * 1.2))); less(t32470, get(box11_20253, NM(7), SITE(20991)), 0); }) || ({ double t32471 = (num(sunX_20249) - (R6_20256 * 1.2)); less(Value(t32471), add(get(box11_20253, NM(7), SITE(20992)), w_20252), 1); })) || less(Value((Y_20255 + (R6_20256 * 1.2))), get(box11_20253, NM(8), SITE(20993)), 0))) {
return undefined;
}
Value g_20257 = ({ const Value t32472 = c2_20244; ({ const Value t32473[] = {sunX_20249, Value(Y_20255), Value((R6_20256 * 0.62)), sunX_20249, Value(Y_20255), Value((R6_20256 * 1.3))}; invoke(t32472, NM(44), SITE(20994), t32473, uint32_t(6)); }); }); Value q2_20258 = ({ const Value t32474 = K2_20242; ({ const Value t32475[] = {({ const Value t32476 = L5_20246; ({ const Value t32477[] = {Value(0.0), Value(25.0)}; invoke(t32476, NM(544), SITE(20995), t32477, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t32474, NM(480), SITE(20996), t32475, uint32_t(3)); }); });
for (Walk t32478(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t32480 = K2_20242; ({ const Value t32481[] = {q2_20258, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t32480, NM(480), SITE(20997), t32481, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_20258, Value(0.24)}), listed({Value(0.68), q2_20258, Value(0.11)}), listed({Value(1.0), q2_20258, Value(0.0)})})); t32478.next();) { const Value t32479 = listOf(t32478.now()); Value u_20259 = element(t32479, 0.0); Value col_20260 = element(t32479, 1.0); Value v_20261 = element(t32479, 2.0);
(void)({ const Value t32482 = g_20257; ({ const Value t32483[] = {u_20259, ({ const Value t32484[] = {col_20260, Value((num(v_20261) * on14_20254))}; call(css12_20245, undefined, t32484, uint32_t(2)); })}; invoke(t32482, NM(45), SITE(20998), t32483, uint32_t(2)); }); });
}
(void)({ const Value t32485 = g_20257; set(c2_20244, NM(27), t32485, SITE(20999)); t32485; });
(void)({ const Value t32486 = c2_20244; invoke(t32486, NM(119), SITE(21000), nullptr, uint32_t(0)); });
(void)({ const Value t32487 = c2_20244; ({ const Value t32488[] = {sunX_20249, Value(Y_20255), Value((R6_20256 * 1.3)), Value(0.0), Value(G.TAU26_2326)}; invoke(t32487, NM(275), SITE(21001), t32488, uint32_t(5)); }); });
(void)({ const Value t32489 = c2_20244; ({ const Value t32490[] = {sunX_20249, Value(Y_20255), Value((R6_20256 * 0.62)), Value(G.TAU26_2326), Value(0.0), Value(true)}; invoke(t32489, NM(275), SITE(21002), t32490, uint32_t(6)); }); });
(void)({ const Value t32491 = c2_20244; invoke(t32491, NM(204), SITE(21003), nullptr, uint32_t(0)); });
return undefined;
}
// startAt 75838
Value w2039(const Call& c) { Globals& G = *now_; (void)c;     Value world_20436 = c[0]; Value kind3_20437 = c[1]; Value t32722 = c[2]; if (t32722.undef()) t32722 = Value(object()); const Value t32723 = t32722; needObject(t32723); Value t32724 = get(t32723, NM(1391), SITE(21199)); if (t32724.undef()) t32724 = get(global(NM(14), SITE(21200)), NM(1392), SITE(21201)); Value rnd5_20438 = t32724; Value t32725 = get(t32723, NM(219), SITE(21202)); if (t32725.undef()) t32725 = null; Value now5_20439 = t32725; 
const Value t32726 = listOf(f2036(world_20436, 0.0, 0.0)); Value up6_20440 = element(t32726, 0.0); Value down5_20441 = element(t32726, 1.0); Value a2_20442 = ({ const Value t32727 = up6_20440; !t32727.none() ? t32727 : Value(6.5); }); Value b_20443 = ({ const Value t32728 = down5_20441; !t32728.none() ? t32728 : Value(18.5); });
if (equal(kind3_20437, Value(7.0))) {
(void)(kind3_20437 = Value((1.0 + std::floor((num(call(rnd5_20438, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_20437, Value(1.0)) ? Value((num(a2_20442) - 0.35)) : (equal(kind3_20437, Value(2.0)) ? ({ const Value t32729[] = {a2_20442, Value(12.0), Value(0.42)}; call(G.mix3_265, undefined, t32729, uint32_t(3)); }) : (equal(kind3_20437, Value(3.0)) ? Value(12.4) : (equal(kind3_20437, Value(4.0)) ? ({ const Value t32730[] = {Value(12.4), b_20443, Value(0.6)}; call(G.mix3_265, undefined, t32730, uint32_t(3)); }) : (equal(kind3_20437, Value(5.0)) ? Value((num(b_20443) - 0.15)) : (equal(kind3_20437, Value(6.0)) ? Value(23.2) : ({ const Value t32733 = now5_20439; !t32733.none() ? t32733 : ({ const Value t32731 = Value(function(w2040, "", 1, {}, 2)); ({ const Value t32732[] = {construct(global(NM(745), SITE(21203)), nullptr, uint32_t(0))}; call(t32731, undefined, t32732, uint32_t(1)); }); }); })))))));
}
// put7 80032
Value f2135(Value x_21117, Value o_21118, Value PY_21091, Value H7_21099) { Globals& G = *now_; 
return ({ const Value t34230[] = {({ const Value t34231[] = {x_21117}; call(H7_21099, undefined, t34231, uint32_t(1)); }), add(Value(G.OURS_289), o_21118)}; call(PY_21091, undefined, t34230, uint32_t(2)); });
}
// function 80398
Value w2212(const Call& c) { (void)c;     Value q2_21475 = c[0]; 
return Value(less(get(q2_21475, NM(740), SITE(22326)), Value(0.3), 1));
}
// wallOf 83221
Value f2303(Value id_22675, Box* rock3_22274, Box* ground9_22273) { Globals& G = *now_; 
return ((equal(id_22675, TX(527)) || equal(id_22675, TX(531))) ? ({ const Value t37857[] = {({ const Value t37858[] = {rock3_22274->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc3_2579, undefined, t37858, uint32_t(3)); }), ground9_22273->v, Value(0.3)}; call(G.mixc3_2579, undefined, t37857, uint32_t(3)); }) : (equal(id_22675, TX(487)) ? ({ const Value t37859[] = {rock3_22274->v, ground9_22273->v, Value(0.7)}; call(G.mixc3_2579, undefined, t37859, uint32_t(3)); }) : listed({Value((num(element(rock3_22274->v, 0.0)) * 1.05)), element(rock3_22274->v, 1.0), Value((num(element(rock3_22274->v, 2.0)) * 0.9))})));
}
// end2 83853
Value f2364(Value q2_23190, double mid6_23165, Box* land3_22197, Value b_23163, Box* PX_22215, Box* PY_22216, Value world_22181, Value FRONT5_22329, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
Value z_23191 = f2361(q2_23190, FRONT5_22329); Value lz_23192 = (less(q2_23190, lengthOf(G.Z3_2648, SITE(24765)), 0) ? z_23191 : Value(30.0)); Value X_23193 = add(Value(mid6_23165), ({ const Value t38935 = land3_22197->v; ({ const Value t38936[] = {b_23163, lz_23192, Value(0.0)}; invoke(t38935, NM(245), SITE(24766), t38936, uint32_t(3)); }); }));
return (({ Value t38946 = ({ const Value t38944 = land3_22197->v; ({ const Value t38945[] = {X_23193, lz_23192}; invoke(t38944, NM(531), SITE(24770), t38945, uint32_t(2)); }); }); less(t38946, Value((num(get(b_23163, NM(693), SITE(24771))) * 0.45)), 0); }) ? null : listed({f2590(X_23193, z_23191, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(add((equal(lz_23192, z_23191) ? element(({ const Value t38937 = land3_22197->v; ({ const Value t38938[] = {X_23193, z_23191, add(Value(700.0), q2_23190)}; invoke(t38937, NM(42), SITE(24767), t38938, uint32_t(3)); }); }), 0.0) : Value(({ Value t38943 = ({ const Value t38939 = world_22181; ({ const Value t38940[] = {X_23193}; invoke(t38939, NM(42), SITE(24768), t38940, uint32_t(1)); }); }); (num(t38943) - num(({ const Value t38941 = land3_22197->v; ({ const Value t38942[] = {X_23193, Value(30.0)}; invoke(t38941, NM(531), SITE(24769), t38942, uint32_t(2)); }); }))); }))), Value(0.5)), z_23191, yh_22212, H0_22209, f3_22200, dz_22192))}));
}
// strip6 83914
Value f2373(double k2_23227, double rough_23228, Value l_23184, Value T7_23183, bool tip2_23173, double hide_23182, Box* from__23181, Value b_23163, Value n3_23158, Box* c2_22179) { Globals& G = *now_; 
Value R6_23229 = Value(array()); Value S44_23230 = Value(array());
{ double q2_23231 = 1.0;
for (; ({ double t38968 = q2_23231; (t38968 < (num(lengthOf(l_23184, SITE(24777))) - 1.0)); }); (q2_23231 = (q2_23231 + 1.0))) {
{
double w__23232 = (num(element(T7_23183, (q2_23231 - 1.0))) * 8.0); Value p_23233 = element(l_23184, q2_23231); double tx_23234 = ({ Value t38969 = element(element(l_23184, (q2_23231 + 1.0)), 0.0); (num(t38969) - num(element(element(l_23184, (q2_23231 - 1.0)), 0.0))); }); double ty_23235 = ({ Value t38970 = element(element(l_23184, (q2_23231 + 1.0)), 1.0); (num(t38970) - num(element(element(l_23184, (q2_23231 - 1.0)), 1.0))); }); double w2_23236 = ({ double t38973 = (num(element(p_23233, 2.0)) * k2_23227); (t38973 * num((tip2_23173 ? ({ const Value t38971[] = {Value((w__23232 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_267, undefined, t38971, uint32_t(3)); }) : Value((1.0 - (hide_23182 * (1.0 - num(({ const Value t38972[] = {Value(((w__23232 / 8.0) - num(from__23181->v))), Value((-0.12)), Value(0.22)}; call(G.ease_267, undefined, t38972, uint32_t(3)); }))))))))); }); double h5_23237 = (w2_23236 * 0.38); double u_23238 = ({ const double t38974 = Jhypot((w2_23236 * ty_23235), (h5_23237 * tx_23234)); truthy(t38974) ? t38974 : 1.0; }); double nx2_23239 = (((w2_23236 * w2_23236) * ty_23235) / u_23238); double ny_23240 = ((((-h5_23237) * h5_23237) * tx_23234) / u_23238); double r12_23241 = (1.0 + (rough_23228 * num(({ const Value t38975[] = {Value(double(i32(num(get(b_23163, NM(103), SITE(24778)))) | i32(0.0))), Value(1748.0), Value(((num(n3_23158) * 8.0) + w__23232))}; call(G.noise_269, undefined, t38975, uint32_t(3)); })))); double r22_23242 = (1.0 + (rough_23228 * num(({ const Value t38976[] = {Value(double(i32(num(get(b_23163, NM(103), SITE(24779)))) | i32(0.0))), Value(1749.0), Value(((num(n3_23158) * 8.0) + w__23232))}; call(G.noise_269, undefined, t38976, uint32_t(3)); }))));
(void)({ const Value t38977 = R6_23229; ({ const Value t38978[] = {listed({Value((num(element(p_23233, 0.0)) - (nx2_23239 * r12_23241))), Value((num(element(p_23233, 1.0)) - (ny_23240 * r12_23241)))})}; invoke(t38977, NM(2), SITE(24780), t38978, uint32_t(1)); }); });
(void)({ const Value t38979 = S44_23230; ({ const Value t38980[] = {listed({add(element(p_23233, 0.0), Value((nx2_23239 * r22_23242))), add(element(p_23233, 1.0), Value((ny_23240 * r22_23242)))})}; invoke(t38979, NM(2), SITE(24781), t38980, uint32_t(1)); }); });
}
} }
(void)({ const Value t38981 = c2_22179->v; invoke(t38981, NM(119), SITE(24782), nullptr, uint32_t(0)); });
(void)({ const Value t38982 = R6_23229; ({ const Value t38983[] = {Value(function(w2374, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; invoke(t38982, NM(21), SITE(24783), t38983, uint32_t(1)); }); });
for (Walk t38984(({ const Value t38985 = S44_23230; invoke(t38985, NM(59), SITE(24784), nullptr, uint32_t(0)); })); t38984.next();) { Value p_23245 = t38984.now();
(void)({ const Value t38986 = c2_22179->v; ({ const Value t38987[] = {element(p_23245, 0.0), element(p_23245, 1.0)}; invoke(t38986, NM(276), SITE(24785), t38987, uint32_t(2)); }); });
}
(void)({ const Value t38988 = c2_22179->v; invoke(t38988, NM(277), SITE(24786), nullptr, uint32_t(0)); });
return undefined;
}
// function 84354
Value w2409(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23475 = c.fn->held_()[0]; const Value name_23476 = c.fn->held_()[1]; Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23506 = c[0]; 
Value T7_23507 = element(l_23475, add(i_23506, Value(3.0))); double w2_23508 = Jmax(0.6, (num(T7_23507) * 0.024));
if (truthy(({ const bool t39737 = less(T7_23507, Value(13.0), 0); t39737 ? Value(t39737) : ({ const Value t39736 = ({ const bool t39735 = !truthy(get(element(l_23475, i_23506), NM(52), SITE(25265))); !t39735 ? Value(t39735) : element(G.STEM_2673, name_23476); }); !truthy(t39736) ? t39736 : Value(!equal(name_23476, TX(500))); }); }))) {
return undefined;
}
Value up6_23509 = (equal(name_23476, TX(500)) ? Value(0.64) : ({ const Value t39738[] = {element(l_23475, i_23506)}; call(G.topOf_2683, undefined, t39738, uint32_t(1)); })); double h5_23510 = ((w2_23508 / 2.0) / num(T7_23507));
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39739 = WX_22238->v; ({ const Value t39740[] = {element(l_23475, add(i_23506, Value(1.0))), element(l_23475, add(i_23506, Value(4.0))), name_23476}; invoke(t39739, NM(683), SITE(25266), t39740, uint32_t(3)); }); }));
}
(void)({ const Value t39741[] = {c2_22179->v, ({ const Value t39742 = get(element(l_23475, i_23506), NM(52), SITE(25267)); truthy(t39742) ? t39742 : listed({listed({Value((-h5_23510)), Value(0.0)}), listed({Value((-h5_23510)), up6_23509}), listed({Value(h5_23510), up6_23509}), listed({Value(h5_23510), Value(0.0)})}); }), element(l_23475, add(i_23506, Value(1.0))), element(l_23475, add(i_23506, Value(2.0))), T7_23507}; call(G.poly_2696, undefined, t39741, uint32_t(5)); });
return undefined;
}
// function 85080
Value w2452(const Call& c) { (void)c;     Value q2_23852 = c[0]; 
return Value(equal(get(q2_23852, NM(83), SITE(25870)), TX(486)));
}
// kit5 82303
Value f2613(Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* c2_22179, Value box11_22180, Box* right3_22214, Value world_22181, Box* land3_22197, Box* s2_22202, Box* v_22189, Box* vel_22188, Box* f3_22200, Box* k_22199, Box* dz_22192, Box* PX_22215, Box* PY_22216, Box* H0_22209, Box* yh_22212, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* L5_22237, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
return ({ Value t43301 = kit__22287->v; if (!truthy(t43301)) { t43301 = made(SHAPE(493), {Value(!!truthy(get(st6_22182, NM(1463), SITE(27356)))), keep4_22291->v, big4_22284->v, turn8_22196->v, sunX_22221->v, view10_22217->v, along4_22411->v, inTunnel_22297->v, Value(G.STEP8_2649), c2_22179->v, box11_22180, right3_22214->v, world_22181, land3_22197->v, st6_22182, s2_22202->v, v_22189->v, vel_22188->v, f3_22200->v, k_22199->v, dz_22192->v, PX_22215->v, PY_22216->v, H0_22209->v, yh_22212->v, bot_22213->v, X0_22315->v, X1_22316->v, L5_22237->v, line10_22276->v, pale2_22275->v, white2_22231->v, here3_22207->v, here__22235->v, time_22194->v, sky3_22218->v, lamps4_22250->v, lampK_22247->v, Value(true), glare2_22254->v, thick_22256->v, win3_22259->v, hour_22255->v, dew_22283->v, doy_22226->v, sunEl_22219->v, bare6_22228->v, autumn2_22227->v, snow2_22229->v, ra_22232->v, rb_22233->v, rt_22234->v, RG_22193->v, now5_22262->v, own9_22187->v, len3_22198->v, water5_22296->v, seaNow_22305->v, FARS2_22310->v, motor_22311->v, G.css2_2578, G.mixc3_2579, G.hex5_2577, G.F_31, tone3_22280->v, across4_22363->v, airy2_22278->v, frost_22270->v, dry6_22271->v, ground9_22273->v, rock3_22274->v, smear_22281->v, ({ const Value t43302[] = {line10_22276->v, Value(0.7)}; call(G.css2_2578, undefined, t43302, uint32_t(2)); }), ride6_22450->v, veh_22452->v, folk4_22404->v, lives_22400->v, herd_22408->v, animal_22406->v, stroll2_22405->v, looks_22403->v, dust2_22409->v, blinkOn_22410->v, headlamp_22454->v, near14_22331->v, clearOf_22338->v, world_22181, G.hash_268, G.noise_269, G.clamp4_264, G.mix3_265, G.ease_267, G.SHAPES2_2685, G.poly_2696, G.area4_2695, G.bird_7512, G.beast_7510, G.person_7511, G.sketch_7484, G.WARM11_2654, G.WHITE10_2655, G.LAMP4_2657, G.RED9_2656, G.BLACK8_2658}); kit__22287->v = t43301; } t43301; });
}
// function 82328
Value w2623(const Call& c) { (void)c;     Value l_24872 = c[0]; 
return ({ const Value t43344 = ({ const Value t43342 = ({ const Value t43341 = l_24872; invoke(t43341, NM(328), SITE(27374), nullptr, uint32_t(0)); }); ({ const Value t43343[] = {TX(255)}; invoke(t43342, NM(20), SITE(27375), t43343, uint32_t(1)); }); }); invoke(t43344, NM(79), SITE(27376), nullptr, uint32_t(0)); });
}
// under_ 82841
double f2639(Value X_24978, Value z_24979, Box* LIT6_22322, Box* near14_22331, Box* L5_22237, Box* doy_22226, Value world_22181, Box* now5_22262, Box* RG_22193) { Globals& G = *now_; 
if (less(LIT6_22322->v, Value(0.01), 0)) {
return 0.0;
}
Value t_24980 = ({ const Value t43533 = near14_22331->v; ({ const Value t43534[] = {Value(function(w2640, "", 1, {X_24978}, 2))}; invoke(t43533, NM(208), SITE(27477), t43534, uint32_t(1)); }); });
if (!truthy(t_24980)) {
return 0.0;
}
double N8_24981 = Jround((num(X_24978) / 35.0)); Value l_24982 = ({ const bool t43535 = (less(Value((N8_24981 * 35.0)), add(get(t_24980, NM(103), SITE(27478)), Value(20.0)), 1) && ((N8_24981 * 35.0) < (num(get(t_24980, NM(101), SITE(27479))) - 20.0))); !t43535 ? Value(t43535) : f2296(t_24980, N8_24981, doy_22226, world_22181, now5_22262, RG_22193, near14_22331); }); Value on14_24983 = (truthy(({ const Value t43537 = l_24982; !truthy(t43537) ? t43537 : Value(!truthy(get(l_24982, NM(1291), SITE(27481)))); })) ? ({ const Value t43536[] = {L5_22237->v, get(l_24982, NM(516), SITE(27480))}; call(G.street_2617, undefined, t43536, uint32_t(2)); }) : Value(0.0));
return (less(on14_24983, Value(0.01), 0) ? 0.0 : (Jround((32.0 * num(({ const Value t43538[] = {Value(({ double t43541 = (num(on14_24983) * num(LIT6_22322->v)); (t43541 * ({ double t43539 = (num(X_24978) - (N8_24981 * 35.0)); Value t43540 = get(l_24982, NM(60), SITE(27482)); f950(t43539, z_24979, 1.0, t43540, get(l_24982, NM(129), SITE(27483))); })); }))}; call(G.clamp4_264, undefined, t43538, uint32_t(1)); })))) / 32.0));
}
// function 85511
Value w2686(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22314 = num(c.fn->held_()[2]); const Value A3_22320 = c.fn->held_()[3]; Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22181 = c.fn->held_()[5]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22318 = c.fn->held_()[8]; const Value V5_22319 = c.fn->held_()[9]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25177 = c[0]; Value k2_25178 = c[1]; 
return ({ const Value t43685 = c2_22179->v; const Value t43686 = element(t43685, (truthy(k2_25178) ? TX(257) : TX(258))); ({ Arr* t43687 = array(1); spread(t43687, f2683(i_25177, X0_22315, dX_22314, A3_22320, seaNow_22305, world_22181, PX_22215, PY_22216, P15_22318, V5_22319, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); const Value t43687r = call(t43686, t43685, t43687->a, uint32_t(t43687->n)); keep(t43687); t43687r; }); });
}
// function 86922
Value w2717(const Call& c) { (void)c;   Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_22458 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_22457 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_22446 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_22445 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ2_22447 = c.fn->held_()[6]; Box* T6_22443 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_22248 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22182 = c.fn->held_()[10]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box11_22180 = c.fn->held_()[19]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_22181 = c.fn->held_()[21]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43872 = WX_22238->v; ({ const Value t43873[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), made(SHAPE(499), {myX_22458->v, carY_22457->v, me_22446->v, zMe_22445->v, len3_22198->v, laneZ2_22447, get(T6_22443->v, NM(117), SITE(27747)), Value(Jmax(num(lampK_22247->v), num(highK_22248->v)))})}; invoke(t43872, NM(149), SITE(27748), t43873, uint32_t(2)); }); });
}
// edge8 86957
Value f2723(Value p_25418, Value x_25362, Value w_25364) { Globals& G = *now_; 
return ({ const Value t44133[] = {Value((({ double t44134 = (num(p_25418) - num(x_25362)); Jmin(t44134, (num(add(x_25362, w_25364)) - num(p_25418))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44133, uint32_t(3)); });
}
// function 86998
Value w2734(const Call& c) { (void)c;   const Value q2_25447 = c.fn->held_()[0]; const double own9_25399 = num(c.fn->held_()[1]); const double past_25400 = num(c.fn->held_()[2]); const double per_25388 = num(c.fn->held_()[3]);  Value o_25448 = c[0]; 
return Value(((equal(o_25448, q2_25447) || !truthy(({ Value t44156; t44156 = ({ const Value t44157 = get(o_25448, NM(174), SITE(28000)); if (t44157.none()) goto L44155; get(t44157, NM(220), SITE(28001)); }); L44155: t44156; }))) || !(({ Value t44158 = get(o_25448, NM(103), SITE(28002)); less(t44158, get(q2_25447, NM(103), SITE(28003)), 0); }) ? f2731(o_25448, q2_25447, own9_25399, past_25400, per_25388) : f2731(q2_25447, o_25448, own9_25399, past_25400, per_25388))));
}
// joint2 89939
Value f2775(Value name_25659, Value front7_25660, Value tow_25661, Value can5_25662) { Globals& G = *now_; 
const Value t44592 = listOf(get(front7_25660, NM(418), SITE(28292))); Value x_25663 = element(t44592, 0.0); Value t_25664 = ({ Obj* t44593 = object(5); copyInto(t44593, tow_25661); t44593->put(NM(166), Value((num(get(tow_25661, NM(166), SITE(28293))) - num(x_25663)))); t44593->put(NM(158), Value((num(get(tow_25661, NM(158), SITE(28294))) - num(x_25663)))); t44593->put(NM(4), ({ const Value t44594 = get(tow_25661, NM(4), SITE(28295)); ({ const Value t44595[] = {Value(function(w2776, "", 1, {x_25663}, 2))}; invoke(t44594, NM(16), SITE(28296), t44595, uint32_t(1)); }); })); t44593->put(NM(394), listed({Value((num(element(get(tow_25661, NM(394), SITE(28297)), 0.0)) - num(x_25663))), element(get(tow_25661, NM(394), SITE(28298)), 1.0)})); Value{t44593}; });
for (Walk t44596(G.KEYS2_2838); t44596.next();) { Value k_25667 = t44596.now();
if (equal(Value(kindOf(element(t_25664, k_25667))), TX(495))) {
(void)({ const Value t44598 = ({ const Value t44597[] = {element(t_25664, k_25667), Value((-num(x_25663)))}; call(G.slide2_2837, undefined, t44597, uint32_t(2)); }); put(t_25664, k_25667, t44598); t44598; });
}
}
(void)({ const Value t44599[] = {front7_25660}; call(G.ready5_2839, undefined, t44599, uint32_t(1)); });
(void)({ const Value t44600[] = {t_25664}; call(G.ready5_2839, undefined, t44600, uint32_t(1)); });
(void)({ const Value t44602 = G.JOINT2_1685; const Value t44603 = name_25659; Value t44601 = element(t44602, t44603); if (!truthy(t44601)) { t44601 = Value(function(w2777, "", 0, {front7_25660, t_25664}, 2)); put(t44602, t44603, t44601); } t44601; });
if (truthy(can5_25662)) {
(void)({ const Value t44605 = G.CAN_1716; const Value t44606 = name_25659; Value t44604 = element(t44605, t44606); if (!truthy(t44604)) { t44604 = can5_25662; put(t44605, t44606, t44604); } t44604; });
}
return undefined;
}
// granite 92078
Value f2861(Value K2_26265, Value n3_26266, Value z_26267, Value i0_26268, Value N8_26269, Value x02_26270, Value dx_26271) { Globals& G = *now_; 
const Value t45847 = K2_26265; needObject(t45847); Value c2_26272 = get(t45847, NM(186), SITE(29067)); Value css12_26273 = get(t45847, NM(479), SITE(29068)); Value mixc18_26274 = get(t45847, NM(480), SITE(29069)); Value L5_26275 = get(t45847, NM(207), SITE(29070)); Value sd_26276 = get(get(K2_26265, NM(515), SITE(29071)), NM(516), SITE(29072)); double G23_26277 = (num(z_26267) * 0.34); double m3_26278 = ({ Value t45848 = get(K2_26265, NM(116), SITE(29073)); (num(t45848) / num(add(z_26267, get(K2_26265, NM(517), SITE(29074))))); }); Value on14_26279 = ({ const Value t45849[] = {K2_26265, TX(2102)}; call(G.share3_2917, undefined, t45849, uint32_t(2)); }); double a2_26280 = (std::floor(((num(i0_26268) * num(dx_26271)) / G23_26277)) - 1.0); double b_26281 = (std::ceil(((num(add(i0_26268, N8_26269)) * num(dx_26271)) / G23_26277)) + 1.0); Value base11_26282 = ({ const Value t45850 = K2_26265; ({ const Value t45851[] = {z_26267, ({ const Value t45852 = K2_26265; ({ const Value t45853[] = {({ const Value t45854 = L5_26275; ({ const Value t45855[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t45854, NM(193), SITE(29075), t45855, uint32_t(1)); }); }), Value(0.5)}; invoke(t45852, NM(512), SITE(29076), t45853, uint32_t(2)); }); })}; invoke(t45850, NM(372), SITE(29077), t45851, uint32_t(2)); }); }); Value dark5_26283 = ({ const Value t45856[] = {base11_26282, get(L5_26275, NM(104), SITE(29078)), Value(0.45)}; call(mixc18_26274, undefined, t45856, uint32_t(3)); }); Value sun_26284 = ({ const Value t45857[] = {K2_26265}; call(G.sunSide_1027, undefined, t45857, uint32_t(1)); });
{ Box* g_26285 = box(Value(a2_26280));
for (bool t45858 = false;; t45858 = true) { if (t45858) { g_26285 = box(g_26285->v); (g_26285->v = Value((num(g_26285->v) + 1.0)));
 } if (!less(g_26285->v, Value(b_26281), 2)) break;
{

if (less(f2862(0.0, sd_26276, g_26285, n3_26266), Value(0.5), 1)) {
continue;
}
double X_26287 = (num(({ Value t45859 = add(g_26285->v, Value(0.2)); add(t45859, Value((0.6 * num(f2862(1.0, sd_26276, g_26285, n3_26266))))); })) * G23_26277);
if (less(({ const Value t45860[] = {Value(X_26287)}; call(on14_26279, undefined, t45860, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_26288 = add(({ const Value t45861 = K2_26265; ({ const Value t45862[] = {({ const Value t45863 = get(K2_26265, NM(104), SITE(29079)); ({ const Value t45864[] = {Value(X_26287), z_26267}; invoke(t45863, NM(81), SITE(29080), t45864, uint32_t(2)); }); }), z_26267}; invoke(t45861, NM(524), SITE(29081), t45862, uint32_t(2)); }); }), Value(2.0)); Value x_26289 = ({ const Value t45865 = K2_26265; ({ const Value t45866[] = {Value(X_26287), z_26267}; invoke(t45865, NM(523), SITE(29082), t45866, uint32_t(2)); }); }); double w_26290 = ((num(z_26267) * (0.07 + (0.1 * num(f2862(2.0, sd_26276, g_26285, n3_26266))))) * m3_26278); double h4_26291 = (w_26290 * (0.24 + (0.3 * num(f2862(3.0, sd_26276, g_26285, n3_26266))))); double k_26292 = 9.0;
if (((({ Value t45867 = add(x_26289, Value(w_26290)); less(t45867, get(get(K2_26265, NM(488), SITE(29083)), NM(7), SITE(29084)), 0); }) || ({ double t45868 = (num(x_26289) - w_26290); less(Value(t45868), get(K2_26265, NM(526), SITE(29085)), 1); })) || (w_26290 < 5.0))) {
continue;
}
Value l_26293 = Value(array());
{ double e_26295 = 0.0;
for (; (e_26295 < k_26292); (e_26295 = (e_26295 + 1.0))) {
{
double u_26296 = ((((e_26295 + 0.5) / k_26292) * 2.0) - 1.0); double up6_26297 = (std::sqrt((1.0 - (u_26296 * u_26296))) * (0.5 + (0.5 * num(({ const Value t45870[] = {sd_26276, g_26285->v, Value(e_26295), n3_26266}; call(G.hash_268, undefined, t45870, uint32_t(4)); })))));
{ double q2_26298 = 0.0;
for (; (q2_26298 < 2.0); (q2_26298 = (q2_26298 + 1.0))) {
(void)({ const Value t45872 = l_26293; ({ const Value t45873[] = {listed({add(x_26289, Value(((u_26296 * w_26290) * 0.9))), Value((num(y02_26288) - ((h4_26291 * up6_26297) * (truthy(q2_26298) ? 0.42 : 0.86)))), Value((w_26290 * (0.13 + (0.1 * num(({ const Value t45874[] = {sd_26276, g_26285->v, Value(({ double t45875 = e_26295; (t45875 + (20.0 * q2_26298)); }))}; call(G.hash_268, undefined, t45874, uint32_t(3)); })))))), Value((h4_26291 * (0.2 + (0.16 * num(({ const Value t45876[] = {sd_26276, g_26285->v, Value(({ double t45877 = (e_26295 + 50.0); (t45877 + q2_26298); }))}; call(G.hash_268, undefined, t45876, uint32_t(3)); }))))))})}; invoke(t45872, NM(2), SITE(29086), t45873, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t45878 = l_26293; ({ const Value t45879[] = {Value(function(w2863, "", 2, {}, 2))}; invoke(t45878, NM(78), SITE(29087), t45879, uint32_t(1)); }); });
for (Walk t45880(l_26293); t45880.next();) { const Value t45881 = listOf(t45880.now()); Value cx_26301 = element(t45881, 0.0); Value cy_26302 = element(t45881, 1.0); Value rx_26303 = element(t45881, 2.0); Value ry_26304 = element(t45881, 3.0);
{
(void)({ const Value t45882 = c2_26272; invoke(t45882, NM(119), SITE(29088), nullptr, uint32_t(0)); });
(void)({ const Value t45883 = c2_26272; ({ const Value t45884[] = {cx_26301, cy_26302, rx_26303, ry_26304, Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t45883, NM(324), SITE(29089), t45884, uint32_t(7)); }); });
(void)({ const Value t45885 = c2_26272; ({ const Value t45886[] = {Value((num(cx_26301) - num(rx_26303))), cy_26302, Value((2.0 * num(rx_26303))), Value(Jmax(0.0, (num(y02_26288) - num(cy_26302))))}; invoke(t45885, NM(120), SITE(29090), t45886, uint32_t(4)); }); });
(void)({ const Value t45888 = ({ const Value t45887[] = {base11_26282}; call(css12_26273, undefined, t45887, uint32_t(1)); }); set(c2_26272, NM(27), t45888, SITE(29091)); t45888; });
(void)({ const Value t45889 = c2_26272; invoke(t45889, NM(204), SITE(29092), nullptr, uint32_t(0)); });
(void)({ const Value t45890 = c2_26272; invoke(t45890, NM(119), SITE(29093), nullptr, uint32_t(0)); });
(void)({ const Value t45891 = c2_26272; ({ const Value t45892[] = {Value((num(cx_26301) - ((num(sun_26284) * num(rx_26303)) * 0.3))), add(cy_26302, Value((num(ry_26304) * 0.28))), Value((num(rx_26303) * 0.7)), Value((num(ry_26304) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t45891, NM(324), SITE(29094), t45892, uint32_t(7)); }); });
(void)({ const Value t45894 = ({ const Value t45893[] = {dark5_26283, Value(0.42)}; call(css12_26273, undefined, t45893, uint32_t(2)); }); set(c2_26272, NM(27), t45894, SITE(29095)); t45894; });
(void)({ const Value t45895 = c2_26272; invoke(t45895, NM(204), SITE(29096), nullptr, uint32_t(0)); });
if (less(rx_26303, Value(6.0), 1)) {
{
(void)({ const Value t45896 = c2_26272; invoke(t45896, NM(119), SITE(29097), nullptr, uint32_t(0)); });
(void)({ const Value t45897 = c2_26272; ({ const Value t45898[] = {cx_26301, cy_26302, rx_26303, ry_26304, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t45897, NM(324), SITE(29098), t45898, uint32_t(7)); }); });
(void)({ const Value t45901 = ({ const Value t45899[] = {({ const Value t45900[] = {base11_26282, G.BLACK3_1032, Value(0.5)}; call(mixc18_26274, undefined, t45900, uint32_t(3)); }), Value(0.45)}; call(css12_26273, undefined, t45899, uint32_t(2)); }); set(c2_26272, NM(289), t45901, SITE(29099)); t45901; });
(void)({ const double t45902 = 0.8; set(c2_26272, NM(290), Value(t45902), SITE(29100)); t45902; });
(void)({ const Value t45903 = c2_26272; invoke(t45903, NM(291), SITE(29101), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// r4 92081
Value f2862(double q2_26294, Value sd_26276, Box* g_26285, Value n3_26266) { Globals& G = *now_; 
return ({ const Value t45904[] = {sd_26276, Value((1800.0 + q2_26294)), g_26285->v, n3_26266}; call(G.hash_268, undefined, t45904, uint32_t(4)); });
}
// skyrow 97311
Value f2966(Value K2_27011, Value zr_27012) { Globals& G = *now_; 
if (!truthy(({ const Value t47477 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t47478[] = {zr_27012}; invoke(t47477, NM(443), SITE(29987), t47478, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_27013 = ({ const Value t47480 = get(({ Value t47479 = get(K2_27011, NM(619), SITE(29988)); element(t47479, get(K2_27011, NM(620), SITE(29989))); }), NM(1665), SITE(29990)); truthy(t47480) ? t47480 : Value(0.0); }); Value B14_27014 = ({ const Value t47482 = get(({ Value t47481 = get(K2_27011, NM(619), SITE(29991)); element(t47481, get(K2_27011, NM(622), SITE(29992))); }), NM(1665), SITE(29993)); truthy(t47482) ? t47482 : Value(0.0); });
if ((!truthy(A3_27013) && !truthy(B14_27014))) {
return undefined;
}
Value sd_27015 = get(get(K2_27011, NM(515), SITE(29994)), NM(516), SITE(29995)); Value L5_27016 = get(K2_27011, NM(207), SITE(29996)); Value set8_27017 = element(made(SHAPE(517), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_27012); const Value t47483 = listOf(set8_27017); Value z_27018 = element(t47483, 0.0); Value G23_27019 = element(t47483, 1.0); Value lo_27020 = element(t47483, 2.0); Value hi_27021 = element(t47483, 3.0); double m3_27023 = ({ Value t47484 = get(K2_27011, NM(116), SITE(29997)); (num(t47484) / num(add(z_27018, get(K2_27011, NM(517), SITE(29998))))); }); Value xl_27024 = ({ const Value t47485 = K2_27011; ({ const Value t47486[] = {get(K2_27011, NM(103), SITE(29999)), z_27018}; invoke(t47485, NM(523), SITE(30000), t47486, uint32_t(2)); }); }); double a2_27025 = (std::floor((({ Value t47487 = get(K2_27011, NM(103), SITE(30001)); (num(t47487) - ((num(xl_27024) - num(get(get(K2_27011, NM(488), SITE(30002)), NM(7), SITE(30003)))) / m3_27023)); }) / num(G23_27019))) - 1.0); double b_27026 = (std::ceil((num(({ Value t47488 = get(K2_27011, NM(103), SITE(30004)); add(t47488, Value(((num(get(K2_27011, NM(526), SITE(30005))) - num(xl_27024)) / m3_27023))); })) / num(G23_27019))) + 1.0);
double mid6_27027 = 0.0;
{ Box* g_27034 = box(Value(a2_27025));
for (bool t47489 = false;; t47489 = true) { if (t47489) { g_27034 = box(g_27034->v); (g_27034->v = Value((num(g_27034->v) + 1.0)));
 } if (!less(g_27034->v, Value(b_27026), 2)) break;
{
Value r4_27035 = Value(function(w2968, "r4", 1, {sd_27015, zr_27012, Value(reinterpret_cast<uint64_t>(g_27034), 0)}, 2)); double X_27036 = (num(({ Value t47490 = g_27034->v; add(t47490, Value((0.3 * num(f2968(Value(1.0), sd_27015, zr_27012, g_27034))))); })) * num(G23_27019)); double W9_27037 = (num(G23_27019) * (0.42 + (0.4 * num(f2968(Value(2.0), sd_27015, zr_27012, g_27034))))); Value crowd6_27038 = (less(zr_27012, Value(1000.0), 0) ? Value(0.5) : ({ const Value t47491[] = {({ const Value t47492[] = {sd_27015, Value(1921.0), Value((X_27036 / (num(z_27018) * 1.6)))}; call(G.noise_269, undefined, t47492, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t47491, uint32_t(3)); }));
if (((f2967(X_27036, K2_27011, zr_27012) < 0.6) || ({ Value t47493 = f2968(Value(0.0), sd_27015, zr_27012, g_27034); less(t47493, Value((0.35 + (0.6 * num(crowd6_27038)))), 1); }))) {
continue;
}
double H7_27039 = ({ Value t47495 = ({ const Value t47494[] = {lo_27020, hi_27021, Value(Jpow(num(f2968(Value(3.0), sd_27015, zr_27012, g_27034)), 1.5))}; call(G.mix3_265, undefined, t47494, uint32_t(3)); }); (num(t47495) * (0.55 + (0.45 * num(crowd6_27038)))); }); Value x_27040 = ({ const Value t47496 = K2_27011; ({ const Value t47497[] = {Value(X_27036), z_27018}; invoke(t47496, NM(523), SITE(30006), t47497, uint32_t(2)); }); }); Value y_27041 = add(({ const Value t47498 = K2_27011; ({ const Value t47499[] = {({ const Value t47500 = get(K2_27011, NM(104), SITE(30007)); ({ const Value t47501[] = {Value((X_27036 + (W9_27037 / 2.0))), z_27018}; invoke(t47500, NM(81), SITE(30008), t47501, uint32_t(2)); }); }), z_27018}; invoke(t47498, NM(524), SITE(30009), t47499, uint32_t(2)); }); }), Value(2.0));
(mid6_27027 = (mid6_27027 + 1.0));
if ((less(x_27040, add(get(K2_27011, NM(526), SITE(30010)), Value(20.0)), 1) || ({ Value t47502 = add(x_27040, Value((W9_27037 * m3_27023))); less(t47502, Value((num(get(get(K2_27011, NM(488), SITE(30011)), NM(7), SITE(30012))) - 20.0)), 0); }))) {
continue;
}
Value mk_27042 = Value(function(w2969, "mk", 1, {x_27040, y_27041, Value(m3_27023), z_27018, L5_27016, zr_27012, r4_27035}, 2));
if (less(zr_27012, Value(480.0), 2)) {
{
(void)({ const Value t47503 = K2_27011; ({ const Value t47504[] = {glue({TX(628), zr_27012, TX(115), g_27034->v}), x_27040, y_27041, Value(m3_27023), listed({Value((-2.0)), Value((H7_27039 + 6.0)), Value((W9_27037 + 3.0)), Value(31.0)}), Value(function(w2970, "", 2, {Value(W9_27037), Value(H7_27039), r4_27035, Value(reinterpret_cast<uint64_t>(g_27034), 0), zr_27012, sd_27015}, 2)), mk_27042}; invoke(t47503, NM(400), SITE(30013), t47504, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t47505 = K2_27011; ({ const Value t47506[] = {glue({TX(628), zr_27012, TX(115), g_27034->v}), x_27040, y_27041, Value(m3_27023), listed({Value(((-3.0) / m3_27023)), Value((H7_27039 + (3.0 / m3_27023))), Value((W9_27037 + (3.0 / m3_27023))), Value(10.0)}), Value(function(w2971, "", 2, {r4_27035, Value(H7_27039), Value(W9_27037), L5_27016, Value(reinterpret_cast<uint64_t>(g_27034), 0), Value(m3_27023), sd_27015, zr_27012}, 2)), mk_27042}; invoke(t47505, NM(400), SITE(30014), t47506, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t47509 = ({ const Value t47508 = ({ const double t47507 = mid6_27027; !truthy(t47507) ? Value(t47507) : Value(less(get(L5_27016, NM(65), SITE(30015)), Value(0.05), 1)); }); !truthy(t47508) ? t47508 : Value(less(zr_27012, Value(900.0), 3)); }); !truthy(t47509) ? t47509 : Value(!truthy(get(K2_27011, NM(634), SITE(30016)))); }))) {
{
Value y_27061 = ({ const Value t47510 = K2_27011; ({ const Value t47511[] = {({ const Value t47512 = get(K2_27011, NM(104), SITE(30017)); ({ const Value t47513[] = {get(K2_27011, NM(103), SITE(30018)), z_27018}; invoke(t47512, NM(81), SITE(30019), t47513, uint32_t(2)); }); }), z_27018}; invoke(t47510, NM(524), SITE(30020), t47511, uint32_t(2)); }); }); double al_27062 = ({ double t47515 = ({ Value t47514 = get(L5_27016, NM(65), SITE(30021)); (num(t47514) * Jmin(1.0, (mid6_27027 / 6.0))); }); (t47515 * (less(zr_27012, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_27063 = get(K2_27011, NM(186), SITE(30022)); Value g_27064 = ({ const Value t47516 = c2_27063; ({ const Value t47517[] = {Value(0.0), Value((num(y_27061) - 90.0)), Value(0.0), add(y_27061, Value(6.0))}; invoke(t47516, NM(301), SITE(30023), t47517, uint32_t(4)); }); });
(void)({ const Value t47518 = g_27064; ({ const Value t47519[] = {Value(0.0), ({ const Value t47520 = K2_27011; ({ const Value t47521[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t47520, NM(479), SITE(30024), t47521, uint32_t(2)); }); })}; invoke(t47518, NM(45), SITE(30025), t47519, uint32_t(2)); }); });
(void)({ const Value t47522 = g_27064; ({ const Value t47523[] = {Value(1.0), ({ const Value t47524 = K2_27011; ({ const Value t47525[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_27062)}; invoke(t47524, NM(479), SITE(30026), t47525, uint32_t(2)); }); })}; invoke(t47522, NM(45), SITE(30027), t47523, uint32_t(2)); }); });
(void)({ const Value t47526 = g_27064; set(c2_27063, NM(27), t47526, SITE(30028)); t47526; });
(void)({ const Value t47527 = c2_27063; ({ const Value t47528[] = {get(get(K2_27011, NM(488), SITE(30029)), NM(7), SITE(30030)), Value((num(y_27061) - 90.0)), Value(({ Value t47529 = get(K2_27011, NM(526), SITE(30031)); (num(t47529) - num(get(get(K2_27011, NM(488), SITE(30032)), NM(7), SITE(30033)))); })), Value(96.0)}; invoke(t47527, NM(46), SITE(30034), t47528, uint32_t(4)); }); });
}
}
return undefined;
}
// foot8 97339
Value f2972(Value K4_27053, Value P16_27054, Value q3_27055, double H7_27039, double W9_27037) { Globals& G = *now_; 
return ({ const Value t47566[] = {K4_27053, P16_27054, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H7_27039 * 0.7))}), listed({Value(W9_27037), Value((H7_27039 * 0.7))}), listed({Value(W9_27037), Value(0.0)})}), q3_27055, Value(0.5)}; call(G.LIT5_2940, undefined, t47566, uint32_t(5)); });
}
// function 97357
Value w2977(const Call& c) { (void)c;   const double Xa_27070 = num(c.fn->held_()[0]); const Value Xb_27071 = c.fn->held_()[1];  Value q3_27085 = c[0]; 
return Value((((equal(get(q3_27085, NM(83), SITE(30125)), TX(486)) && !truthy(get(q3_27085, NM(459), SITE(30126)))) && less(get(q3_27085, NM(101), SITE(30127)), Value(Xa_27070), 1)) && less(get(q3_27085, NM(103), SITE(30128)), Xb_27071, 0)));
}
// shops 104114
Value f3212(double a2_28966, double w_28967, double h4_28968, double i_28939, Value P15_28936, Value K2_28935, Value L5_28942, bool big4_28945, double X_28941) { Globals& G = *now_; if (missing(h4_28968)) h4_28968 = 3.4; 
double n3_28969 = Jmax(2.0, double(i32((w_28967 / 4.6)) | i32(0.0)));
{ double e_28970 = 0.0;
for (; (e_28970 < n3_28969); (e_28970 = (e_28970 + 1.0))) {
{
double x_28971 = (a2_28966 + ((w_28967 * e_28970) / n3_28969)); double ww_28972 = ((w_28967 / n3_28969) - 0.15); Value q2_28973 = ({ Value t51748 = G.NEON3_3193; element(t51748, ({ Value t51747 = G.COLS4_3194; element(t51747, Jmod(double(i32((i_28939 + e_28970)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t51749 = P15_28936; ({ const Value t51750[] = {Value(x_28971), Value(0.0), Value(ww_28972), Value(h4_28968), ({ const Value t51751 = K2_28935; ({ const Value t51752[] = {({ const Value t51753 = K2_28935; ({ const Value t51754[] = {({ const Value t51755 = L5_28942; ({ const Value t51756[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t51755, NM(193), SITE(32479), t51756, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t51759 = (0.8 * num(get(L5_28942, NM(65), SITE(32480)))); (t51759 * num(({ const Value t51757 = L5_28942; ({ const Value t51758[] = {Value(0.3), Value(0.6)}; invoke(t51757, NM(154), SITE(32481), t51758, uint32_t(2)); }); }))); }))}; invoke(t51753, NM(480), SITE(32482), t51754, uint32_t(3)); }); })}; invoke(t51751, NM(479), SITE(32483), t51752, uint32_t(1)); }); })}; invoke(t51749, NM(488), SITE(32484), t51750, uint32_t(5)); }); });
(void)({ const Value t51760 = P15_28936; ({ const Value t51761[] = {Value(x_28971), Value((h4_28968 - 0.75)), Value(ww_28972), Value(0.75), ({ const Value t51762 = K2_28935; ({ const Value t51763[] = {({ const Value t51764 = K2_28935; ({ const Value t51765[] = {({ const Value t51766 = L5_28942; ({ const Value t51767[] = {({ const Value t51768 = K2_28935; ({ const Value t51769[] = {q2_28973, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t51768, NM(480), SITE(32485), t51769, uint32_t(3)); }); })}; invoke(t51766, NM(193), SITE(32486), t51767, uint32_t(1)); }); }), q2_28973, Value((0.55 * num(get(L5_28942, NM(65), SITE(32487)))))}; invoke(t51764, NM(480), SITE(32488), t51765, uint32_t(3)); }); })}; invoke(t51762, NM(479), SITE(32489), t51763, uint32_t(1)); }); })}; invoke(t51760, NM(488), SITE(32490), t51761, uint32_t(5)); }); });
if (big4_28945) {
{
Value name_28974 = ({ const Value t51770[] = {K2_28935, Value((X_28941 + x_28971)), Value(((i_28939 * 3.0) + e_28970))}; call(G.shopAt_3242, undefined, t51770, uint32_t(3)); });
(void)({ const Value t51771 = P15_28936; ({ const Value t51772[] = {name_28974, Value((x_28971 + (ww_28972 / 2.0))), Value((h4_28968 - 0.58)), ({ const Value t51773[] = {name_28974, Value((ww_28972 - 0.4)), Value(0.44)}; call(G.fitOf_1205, undefined, t51773, uint32_t(3)); }), ({ const Value t51774 = K2_28935; ({ const Value t51775[] = {G.WHITE15_3274, Value(0.95)}; invoke(t51774, NM(479), SITE(32491), t51775, uint32_t(2)); }); })}; invoke(t51771, NM(39), SITE(32492), t51772, uint32_t(5)); }); });
if (less(({ const Value t51776[] = {Value(i_28939), Value(e_28970), Value(4.0)}; call(G.hash_268, undefined, t51776, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t51777 = K2_28935; ({ const Value t51778[] = {Value(((X_28941 + x_28971) + (ww_28972 * 0.5))), Value(60.0), ({ Obj* t51779 = object(3); copyInto(t51779, ({ const Value t51780 = K2_28935; ({ const Value t51781[] = {Value(((i_28939 * 5.0) + e_28970))}; invoke(t51780, NM(578), SITE(32493), t51781, uint32_t(1)); }); })); t51779->put(NM(361), (less(({ const Value t51782[] = {Value(i_28939), Value(e_28970), Value(5.0)}; call(G.hash_268, undefined, t51782, uint32_t(3)); }), Value(0.4), 0) ? TX(636) : TX(509))); t51779->put(NM(370), Value((truthy(double(i32(e_28970) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t51779}; })}; invoke(t51777, NM(579), SITE(32494), t51778, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// over14 105657
Value f3245(Value K2_29285, Value n3_29286, Value z_29287, Value i0_29288, Value N8_29289, Value x02_29290, Value dx_29291, Value SP_29292, Value Y_29293) { Globals& G = *now_; 
(void)({ const Value t52264 = G.view4_3156; ({ const Value t52265[] = {K2_29285, n3_29286, z_29287, i0_29288, N8_29289, x02_29290, dx_29291, SP_29292, Y_29293}; invoke(t52264, NM(159), SITE(32802), t52265, uint32_t(9)); }); });
(void)f3089(K2_29285, z_29287, i0_29288, N8_29289, dx_29291, G.backhouse_3345);
Value A3_29294 = ({ Value t52266 = get(K2_29285, NM(619), SITE(32803)); element(t52266, get(K2_29285, NM(620), SITE(32804))); }); Value B14_29295 = ({ Value t52267 = get(K2_29285, NM(619), SITE(32805)); element(t52267, get(K2_29285, NM(622), SITE(32806))); });
if (truthy(({ const bool t52268 = less(z_29287, Value(7000.0), 3); !t52268 ? Value(t52268) : f3246(TX(2214), A3_29294, B14_29295); }))) {
(void)f3234(K2_29285, n3_29286, z_29287, i0_29288, N8_29289, x02_29290, dx_29291, SP_29292, Y_29293);
}
if (truthy(({ const bool t52269 = equal(z_29287, Value(1800.0)); !t52269 ? Value(t52269) : f3246(TX(2215), A3_29294, B14_29295); }))) {
(void)f3230(K2_29285);
}
if (truthy(({ const bool t52270 = less(z_29287, Value(260.0), 2); !t52270 ? Value(t52270) : f3246(TX(2216), A3_29294, B14_29295); }))) {
(void)f3241(K2_29285, z_29287, i0_29288, N8_29289, x02_29290, dx_29291, SP_29292, Y_29293);
}
if (truthy(({ const bool t52271 = (equal(z_29287, Value(95.0)) || equal(z_29287, Value(68.0))); !t52271 ? Value(t52271) : f3246(TX(2217), A3_29294, B14_29295); }))) {
(void)f3142(K2_29285, z_29287, i0_29288, N8_29289, x02_29290, dx_29291, SP_29292, Y_29293, undefined);
}
if (truthy(({ const bool t52272 = (((equal(z_29287, Value(1800.0)) || equal(z_29287, Value(900.0))) || equal(z_29287, Value(480.0))) || equal(z_29287, Value(260.0))); !t52272 ? Value(t52272) : f3246(TX(1994), A3_29294, B14_29295); }))) {
(void)({ const Value t52273[] = {K2_29285, z_29287, i0_29288, N8_29289, x02_29290, dx_29291, SP_29292, Y_29293}; call(G.skyline3_7761, undefined, t52273, uint32_t(8)); });
}
return undefined;
}
Value w3245(const Call& c) { (void)c;  return Value(f3245(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// either3 105660
Value f3246(Value k_29297, Value A3_29294, Value B14_29295) { 
return ({ const Value t52274 = element(A3_29294, k_29297); truthy(t52274) ? t52274 : element(B14_29295, k_29297); });
}
// spanishhouse 112373
Value f3363(Value K2_30407, Value P15_30408, Value r4_30409, Value mat5_30410, Value i_30411, Value W9_30412, Value X_30413) { Globals& G = *now_; 
const Value t54617 = K2_30407; needObject(t54617); Value L5_30414 = get(t54617, NM(207), SITE(34083)); Value w_30415 = add(W9_30412, Value(0.03)); double kind3_30416 = double(i32((num(({ const Value t54618[] = {Value(1.0)}; call(r4_30409, undefined, t54618, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two11_30417 = (!(kind3_30416 == 3.0) && less(({ const Value t54619[] = {Value(2.0)}; call(r4_30409, undefined, t54619, uint32_t(1)); }), Value(0.72), 0)); double h4_30418 = (two11_30417 ? 6.6 : 3.8); Value wall6_30419 = ({ const Value t54620[] = {({ Value t54622 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t54622, double(i32((num(({ const Value t54621[] = {Value(3.0)}; call(r4_30409, undefined, t54621, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_30410, undefined, t54620, uint32_t(1)); }); Value wood5_30420 = ({ const Value t54623[] = {({ Value t54625 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t54625, double(i32((num(({ const Value t54624[] = {Value(4.0)}; call(r4_30409, undefined, t54624, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30410, undefined, t54623, uint32_t(1)); }); Value tile2_30421 = ({ const Value t54626[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30410, undefined, t54626, uint32_t(1)); }); bool big4_30422 = less(get(P15_30408, NM(302), SITE(34084)), Value(4.0), 1); Value sh4_30423 = ({ const Value t54627[] = {({ Value t54629 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t54629, double(i32((num(({ const Value t54628[] = {Value(5.0)}; call(r4_30409, undefined, t54628, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30410, undefined, t54627, uint32_t(1)); });
if ((kind3_30416 == 4.0)) {
{
(void)({ const Value t54630 = P15_30408; ({ const Value t54631[] = {Value(0.0), Value(0.0), w_30415, Value(3.0), wall6_30419}; invoke(t54630, NM(488), SITE(34085), t54631, uint32_t(5)); }); });
(void)({ const Value t54632 = P15_30408; ({ const Value t54633[] = {Value((-0.05)), Value(2.9), add(w_30415, Value(0.1)), Value(0.35), tile2_30421}; invoke(t54632, NM(488), SITE(34086), t54633, uint32_t(5)); }); });
double x_30424 = (num(w_30415) * 0.5);
(void)({ const Value t54634 = P15_30408; ({ const Value t54635[] = {listed({listed({Value((x_30424 - 1.3)), Value(0.0)}), listed({Value((x_30424 - 1.3)), Value(2.3)}), listed({Value((x_30424 - 1.2)), Value(3.6), Value(x_30424), Value(3.7)}), listed({Value((x_30424 + 1.2)), Value(3.6), Value((x_30424 + 1.3)), Value(2.3)}), listed({Value((x_30424 + 1.3)), Value(0.0)})}), wall6_30419}; invoke(t54634, NM(722), SITE(34087), t54635, uint32_t(2)); }); });
(void)({ const Value t54636 = P15_30408; ({ const Value t54637[] = {listed({listed({Value((x_30424 - 0.95)), Value(0.0)}), listed({Value((x_30424 - 0.95)), Value(2.2)}), listed({Value((x_30424 - 0.9)), Value(3.1), Value(x_30424), Value(3.15)}), listed({Value((x_30424 + 0.9)), Value(3.1), Value((x_30424 + 0.95)), Value(2.2)}), listed({Value((x_30424 + 0.95)), Value(0.0)})}), ({ const Value t54638[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_30410, undefined, t54638, uint32_t(1)); })}; invoke(t54636, NM(722), SITE(34088), t54637, uint32_t(2)); }); });
(void)({ const Value t54639 = P15_30408; ({ const Value t54640[] = {({ const Value t54641 = global(NM(122), SITE(34089)); ({ const Value t54642[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3364, "", 2, {Value(x_30424)}, 2))}; invoke(t54641, NM(123), SITE(34090), t54642, uint32_t(2)); }); }), ({ const Value t54643[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_30410, undefined, t54643, uint32_t(1)); }), Value(1.0)}; invoke(t54639, NM(210), SITE(34091), t54640, uint32_t(3)); }); });
{ double e_30427 = 0.0;
for (; (e_30427 < 7.0); (e_30427 = (e_30427 + 1.0))) {
(void)({ const Value t54645 = P15_30408; ({ const Value t54646[] = {({ const Value t54647[] = {Value(({ double t54648 = (num(i_30411) * 7.0); (t54648 + e_30427); })), Value((0.7 + ((e_30427 * num(w_30415)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t54649[] = {Value((30.0 + e_30427))}; call(r4_30409, undefined, t54649, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t54647, uint32_t(7)); }), ({ const Value t54650[] = {(truthy(Jmod(e_30427, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_30410, undefined, t54650, uint32_t(1)); }), Value(false)}; invoke(t54645, NM(487), SITE(34092), t54646, uint32_t(3)); }); });
} }
(void)({ double t54652 = (num(w_30415) * 0.16); f3305(K2_30407, P15_30408, Value(t54652), Value(8.0), i_30411, ({ const Value t54651[] = {G.LEAF2_3504}; call(mat5_30410, undefined, t54651, uint32_t(1)); }), TX(2249)); });
}
} else {
{
(void)({ const Value t54653 = P15_30408; ({ const Value t54654[] = {Value(0.0), Value(0.0), w_30415, Value(h4_30418), wall6_30419}; invoke(t54653, NM(488), SITE(34093), t54654, uint32_t(5)); }); });
if (less(({ const Value t54655[] = {Value(6.0)}; call(r4_30409, undefined, t54655, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_30428 = 0.0;
for (; ({ double t54657 = e_30428; (t54657 < ((num(w_30415) / 1.6) - 1.0)); }); (e_30428 = (e_30428 + 1.0))) {
(void)({ const Value t54658 = P15_30408; ({ const Value t54659[] = {Value((0.2 + (e_30428 * 1.6))), Value(h4_30418), Value(0.8), Value(0.6), wall6_30419}; invoke(t54658, NM(488), SITE(34094), t54659, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t54660 = P15_30408; ({ const Value t54661[] = {listed({listed({Value((-0.4)), Value((h4_30418 - 0.1))}), listed({Value(0.8), Value((h4_30418 + 1.9))}), listed({Value((num(w_30415) - 0.8)), Value((h4_30418 + 1.9))}), listed({add(w_30415, Value(0.4)), Value((h4_30418 - 0.1))})}), (less(({ const Value t54663[] = {Value(7.0)}; call(r4_30409, undefined, t54663, uint32_t(1)); }), Value(0.6), 0) ? tile2_30421 : ({ const Value t54662[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_30410, undefined, t54662, uint32_t(1)); }))}; invoke(t54660, NM(487), SITE(34095), t54661, uint32_t(2)); }); });
}
if (big4_30422) {
{ double e_30429 = 0.0;
for (; (e_30429 < 5.0); (e_30429 = (e_30429 + 1.0))) {
(void)({ const Value t54665 = P15_30408; ({ const Value t54666[] = {({ const Value t54667[] = {Value(({ double t54668 = (num(i_30411) * 9.0); (t54668 + e_30429); })), Value((num(w_30415) * num(({ const Value t54669[] = {Value((40.0 + e_30429))}; call(r4_30409, undefined, t54669, uint32_t(1)); })))), Value((h4_30418 * num(({ const Value t54670[] = {Value((45.0 + e_30429))}; call(r4_30409, undefined, t54670, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_3211, undefined, t54667, uint32_t(7)); }), ({ const Value t54671[] = {K2_30407, Value(0.06)}; call(G.dark3_3510, undefined, t54671, uint32_t(2)); }), Value(false)}; invoke(t54665, NM(487), SITE(34096), t54666, uint32_t(3)); }); });
} }
}
if ((kind3_30416 == 1.0)) {
{ double e_30430 = 0.0;
for (; (e_30430 < 3.0); (e_30430 = (e_30430 + 1.0))) {
{
double x_30431 = ((num(w_30415) * (e_30430 + 0.5)) / 3.0);
(void)({ const Value t54673 = P15_30408; ({ const Value t54674[] = {listed({listed({Value((x_30431 - 1.0)), Value(0.0)}), listed({Value((x_30431 - 1.0)), Value(1.9)}), listed({Value((x_30431 - 1.0)), Value(2.8), Value(x_30431), Value(2.85)}), listed({Value((x_30431 + 1.0)), Value(2.8), Value((x_30431 + 1.0)), Value(1.9)}), listed({Value((x_30431 + 1.0)), Value(0.0)})}), ({ const Value t54675 = K2_30407; ({ const Value t54676[] = {({ const Value t54677 = K2_30407; ({ const Value t54678[] = {({ const Value t54679 = L5_30414; ({ const Value t54680[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t54679, NM(193), SITE(34097), t54680, uint32_t(1)); }); }), G.WARM19_3501, Value((0.6 * num(get(L5_30414, NM(65), SITE(34098)))))}; invoke(t54677, NM(480), SITE(34099), t54678, uint32_t(3)); }); })}; invoke(t54675, NM(479), SITE(34100), t54676, uint32_t(1)); }); })}; invoke(t54673, NM(722), SITE(34101), t54674, uint32_t(2)); }); });
}
} }
} else {
{
double x_30432 = (num(w_30415) * (0.2 + (0.1 * num(({ const Value t54681[] = {Value(8.0)}; call(r4_30409, undefined, t54681, uint32_t(1)); })))));
(void)({ const Value t54682 = P15_30408; ({ const Value t54683[] = {Value((x_30432 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood5_30420}; invoke(t54682, NM(488), SITE(34102), t54683, uint32_t(5)); }); });
if (less(({ const Value t54684[] = {Value(9.0)}; call(r4_30409, undefined, t54684, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_30433 = (num(w_30415) * 0.5); double b_30434 = (num(w_30415) * 0.4);
(void)({ const Value t54685 = P15_30408; ({ const Value t54686[] = {Value(a2_30433), Value(0.5), Value(b_30434), Value(1.8), ({ const Value t54687[] = {K2_30407, ({ const Value t54688[] = {Value(10.0)}; call(r4_30409, undefined, t54688, uint32_t(1)); })}; call(G.glass2_3516, undefined, t54687, uint32_t(2)); })}; invoke(t54685, NM(488), SITE(34103), t54686, uint32_t(5)); }); });
(void)({ const Value t54689 = P15_30408; ({ const Value t54690[] = {listed({listed({Value((a2_30433 - 0.2)), Value(2.5)}), listed({Value((a2_30433 - 0.5)), Value(2.0)}), listed({Value(((a2_30433 + b_30434) + 0.5)), Value(2.0)}), listed({Value(((a2_30433 + b_30434) + 0.2)), Value(2.5)})}), ({ const Value t54691[] = {({ Value t54693 = G.SHADE_3441; element(t54693, double(i32((num(({ const Value t54692[] = {Value(11.0)}; call(r4_30409, undefined, t54692, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30410, undefined, t54691, uint32_t(1)); })}; invoke(t54689, NM(487), SITE(34104), t54690, uint32_t(2)); }); });
(void)({ const Value t54694 = P15_30408; ({ const Value t54695[] = {({ Value t54697 = listed({TX(2267), TX(2268), TX(2269), TX(2270), TX(2271), TX(2272), TX(2273)}); element(t54697, double(i32((num(({ const Value t54696[] = {Value(12.0)}; call(r4_30409, undefined, t54696, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_30433 + (b_30434 / 2.0))), Value(2.66), Value(0.5), ({ const Value t54698[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30410, undefined, t54698, uint32_t(1)); })}; invoke(t54694, NM(39), SITE(34105), t54695, uint32_t(5)); }); });
}
} else {
for (Walk t54699(listed({Value(0.52), Value(0.78)})); t54699.next();) { Value q2_30435 = t54699.now();
{
(void)({ const Value t54700 = P15_30408; ({ const Value t54701[] = {Value((num(w_30415) * num(q2_30435))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t54702[] = {K2_30407, ({ const Value t54703[] = {i_30411, Value(double(i32((num(q2_30435) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54703, uint32_t(2)); })}; call(G.pane7_3197, undefined, t54702, uint32_t(2)); })}; invoke(t54700, NM(488), SITE(34106), t54701, uint32_t(5)); }); });
(void)({ const Value t54704 = P15_30408; ({ const Value t54705[] = {Value(((num(w_30415) * num(q2_30435)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh4_30423}; invoke(t54704, NM(488), SITE(34107), t54705, uint32_t(5)); }); });
(void)({ const Value t54706 = P15_30408; ({ const Value t54707[] = {Value(((num(w_30415) * num(q2_30435)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh4_30423}; invoke(t54706, NM(488), SITE(34108), t54707, uint32_t(5)); }); });
}
}
}
}
}
if (two11_30417) {
{
for (Walk t54708(listed({Value(0.18), Value(0.46), Value(0.74)})); t54708.next();) { Value q2_30436 = t54708.now();
{
(void)({ const Value t54709 = P15_30408; ({ const Value t54710[] = {Value((num(w_30415) * num(q2_30436))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t54711[] = {K2_30407, ({ const Value t54712[] = {i_30411, Value(double(i32((num(q2_30436) * 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54712, uint32_t(2)); })}; call(G.pane7_3197, undefined, t54711, uint32_t(2)); })}; invoke(t54709, NM(488), SITE(34109), t54710, uint32_t(5)); }); });
if (big4_30422) {
{
(void)({ const Value t54713 = P15_30408; ({ const Value t54714[] = {Value(((num(w_30415) * num(q2_30436)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh4_30423}; invoke(t54713, NM(488), SITE(34110), t54714, uint32_t(5)); }); });
(void)({ const Value t54715 = P15_30408; ({ const Value t54716[] = {Value(((num(w_30415) * num(q2_30436)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh4_30423}; invoke(t54715, NM(488), SITE(34111), t54716, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t54717[] = {Value(13.0)}; call(r4_30409, undefined, t54717, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_30437 = 0.3; double b_30438 = (num(w_30415) - 0.3);
(void)({ const Value t54718 = P15_30408; ({ const Value t54719[] = {listed({listed({listed({Value(a2_30437), Value(3.3)}), listed({Value(a2_30437), Value(3.0)})}), listed({listed({Value(b_30438), Value(3.3)}), listed({Value(b_30438), Value(3.0)})})}), wood5_30420, Value(2.0)}; invoke(t54718, NM(210), SITE(34112), t54719, uint32_t(3)); }); });
(void)({ const Value t54720 = P15_30408; ({ const Value t54721[] = {Value(a2_30437), Value(3.1), Value((b_30438 - a2_30437)), Value(0.24), wood5_30420}; invoke(t54720, NM(488), SITE(34113), t54721, uint32_t(5)); }); });
(void)({ const Value t54722 = P15_30408; ({ const Value t54723[] = {({ Arr* t54724 = array(2); t54724->push(listed({listed({Value(a2_30437), Value(4.2)}), listed({Value(b_30438), Value(4.2)})})); spread(t54724, ({ const Value t54725 = global(NM(122), SITE(34114)); ({ const Value t54726[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3365, "", 2, {Value(a2_30437), Value(b_30438)}, 2))}; invoke(t54725, NM(123), SITE(34115), t54726, uint32_t(2)); }); })); Value{t54724}; }), wood5_30420, Value(1.0)}; invoke(t54722, NM(210), SITE(34116), t54723, uint32_t(3)); }); });
(void)({ const Value t54727 = P15_30408; ({ const Value t54728[] = {({ const Value t54729 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t54730[] = {Value(function(w3366, "", 1, {Value(a2_30437), Value(b_30438)}, 2))}; invoke(t54729, NM(16), SITE(34117), t54730, uint32_t(1)); }); }), wood5_30420, Value(Jmax(1.2, (0.13 * num(get(P15_30408, NM(302), SITE(34118))))))}; invoke(t54727, NM(210), SITE(34119), t54728, uint32_t(3)); }); });
(void)({ const Value t54731 = P15_30408; ({ const Value t54732[] = {listed({listed({Value((a2_30437 - 0.3)), Value(5.9)}), listed({Value(a2_30437), Value(6.5)}), listed({Value(b_30438), Value(6.5)}), listed({Value((b_30438 + 0.3)), Value(5.9)})}), wood5_30420}; invoke(t54731, NM(487), SITE(34120), t54732, uint32_t(2)); }); });
if (less(({ const Value t54733[] = {Value(14.0)}; call(r4_30409, undefined, t54733, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_30442 = 0.0;
for (; (e_30442 < 4.0); (e_30442 = (e_30442 + 1.0))) {
(void)({ const Value t54735 = P15_30408; ({ const Value t54736[] = {({ const Value t54737[] = {add(i_30411, Value(e_30442)), Value(((a2_30437 + 1.0) + ((e_30442 * ((b_30438 - a2_30437) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_3211, undefined, t54737, uint32_t(7)); }), ({ const Value t54738[] = {(truthy(double(i32(e_30442) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_30410, undefined, t54738, uint32_t(1)); }), Value(false)}; invoke(t54735, NM(487), SITE(34121), t54736, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t54739[] = {Value(15.0)}; call(r4_30409, undefined, t54739, uint32_t(1)); }), Value(0.4), 0) && less(get(L5_30414, NM(65), SITE(34122)), Value(0.8), 0))) {
(void)({ const Value t54740[] = {K2_30407, add(X_30413, Value((num(w_30415) * 0.4))), i_30411, made(SHAPE(124), {(less(({ const Value t54741[] = {Value(16.0)}; call(r4_30409, undefined, t54741, uint32_t(1)); }), Value(0.4), 0) ? TX(1324) : TX(509)), Value((less(({ const Value t54742[] = {Value(17.0)}; call(r4_30409, undefined, t54742, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_3541, undefined, t54740, uint32_t(4)); });
}
(void)({ const Value t54743[] = {K2_30407, P15_30408, listed({listed({Value((num(w_30415) * 0.34)), Value(2.7)})}), G.WARM19_3501, Value(1.0), Value(2.2)}; call(G.lampRow_3258, undefined, t54743, uint32_t(6)); });
return undefined;
}
Value w3363(const Call& c) { (void)c;  return Value(f3363(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// visit3 115452
Value f3399(Value s2_30736, Value v_30737, Value len3_30738, bool own9_30739, Value o_30740, Box* A3_30693, Value n3_30702, Value q2_30699, Box* S44_30700, Value held6_30705, Value eager_30703, Value mine7_30704, Value under13_30707, Value asks_30706) { Globals& G = *now_; 
double h4_30741 = (num(len3_30738) / 2.0); double u2_30742 = std::fabs(num(v_30737)); Value far8_30743 = (own9_30739 ? ({ const Value t55755[] = {Value(u2_30742), Value(({ Value t55757 = get(A3_30693->v, NM(60), SITE(34748)); (num(t55757) * Jsign(num(({ const Value t55756 = v_30737; truthy(t55756) ? t55756 : Value(1.0); })))); }))}; call(G.reach5_3622, undefined, t55755, uint32_t(2)); }) : Value((((u2_30742 * 2.3) + ((u2_30742 * u2_30742) / 16.0)) + 17.0)));
{ double k_30744 = 0.0;
for (; less(Value(k_30744), n3_30702, 0); (k_30744 = (k_30744 + 1.0))) {
{
double d_30745 = (num(({ Value t55759 = get(q2_30699, NM(1718), SITE(34749)); element(t55759, k_30744); })) - num(s2_30736)); bool slow5_30746 = (u2_30742 < 0.7); Value dirs_30747 = (own9_30739 ? (slow5_30746 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_30737)))})) : listed({get(o_30740, NM(370), SITE(34750))}));
if ((std::fabs(d_30745) < (h4_30741 + ((own9_30739 || (((d_30745 * num(get(o_30740, NM(370), SITE(34751)))) < 0.0) && less(({ Value t55760 = get(S44_30700->v, NM(171), SITE(34752)); element(t55760, k_30744); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t55761 = 1.0; put(held6_30705, Value(k_30744), Value(t55761)); t55761; });
(void)({ const double t55762 = 0.0; put(eager_30703, Value(k_30744), Value(t55762)); t55762; });
if (own9_30739) {
(void)({ const double t55763 = 1.0; put(mine7_30704, Value(k_30744), Value(t55763)); t55763; });
} else {
(void)({ const Value t55764 = element(under13_30707, k_30744); ({ const Value t55765[] = {o_30740}; invoke(t55764, NM(307), SITE(34753), t55765, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t55766(dirs_30747); t55766.next();) { Value g_30749 = t55766.now();
{
double x_30750 = ((d_30745 * num(g_30749)) - h4_30741);
if (((x_30750 > 0.0) && less(Value(x_30750), (slow5_30746 ? Value((own9_30739 ? 9.0 : 22.0)) : far8_30743), 0))) {
{
double t_30751 = (own9_30739 ? (x_30750 / Jmax((u2_30742 + (Jmax(0.0, num(get(A3_30693->v, NM(60), SITE(34754)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_30742 * u2_30742) + (5.0 * x_30750))) - u2_30742) / 2.5));
if (own9_30739) {
{
(void)({ const double t55767 = 1.0; put(mine7_30704, Value(k_30744), Value(t55767)); t55767; });
(void)({ double t55769 = k_30744; ({ const double t55768 = Jmin(num(element(eager_30703, k_30744)), t_30751); put(eager_30703, Value(t55769), Value(t55768)); t55768; }); });
}
} else {
(void)({ const Value t55770 = asks_30706; ({ const Value t55771[] = {listed({Value(t_30751), Value(k_30744), o_30740})}; invoke(t55770, NM(2), SITE(34755), t55771, uint32_t(1)); }); });
}
}
}
}
}
double past_30748 = (std::fabs(d_30745) - h4_30741);
if (((own9_30739 && less(({ Value t55772 = get(S44_30700->v, NM(171), SITE(34756)); element(t55772, k_30744); }), Value(0.5), 1)) && ((past_30748 < 2.6) || ((u2_30742 < 2.0) && (past_30748 < 5.0))))) {
{
(void)({ const double t55773 = 1.0; put(mine7_30704, Value(k_30744), Value(t55773)); t55773; });
(void)({ double t55775 = k_30744; ({ const double t55774 = Jmin(num(element(eager_30703, k_30744)), 2.0); put(eager_30703, Value(t55775), Value(t55774)); t55774; }); });
}
}
}
} }
return undefined;
}
// flyers 117048
Value f3431(Value K2_30948, Value Q6_30949, double z_30950) { Globals& G = *now_; 
const Value t56014 = K2_30948; needObject(t56014); Value c2_30951 = get(t56014, NM(186), SITE(34940)); Value time_30952 = get(t56014, NM(507), SITE(34941)); double m3_30953 = ({ Value t56015 = get(K2_30948, NM(116), SITE(34942)); (num(t56015) / num(add(Value(z_30950), get(K2_30948, NM(517), SITE(34943))))); });
{ double k_30954 = 0.0;
for (; (k_30954 < 2.0); (k_30954 = (k_30954 + 1.0))) {
{
double v_30955 = ((truthy(k_30954) ? (-1.0) : 1.0) * 6.5); double G_2_30956 = 240.0; double x02_30957 = ({ Value t56020 = get(K2_30948, NM(103), SITE(34944)); (num(t56020) - (({ Value t56019 = ({ const Value t56017 = K2_30948; ({ const Value t56018[] = {get(K2_30948, NM(103), SITE(34945)), Value(z_30950)}; invoke(t56017, NM(523), SITE(34946), t56018, uint32_t(2)); }); }); (num(t56019) - num(get(get(K2_30948, NM(488), SITE(34947)), NM(7), SITE(34948)))); }) / m3_30953)); }); double off3_30958 = ({ double t56021 = (v_30955 * num(time_30952)); (t56021 + (140.0 * k_30954)); }); double i_30959 = std::floor(((x02_30957 - off3_30958) / G_2_30956)); double X_30960 = (((i_30959 + 1.0) * G_2_30956) + off3_30958);
if (((less(Value(X_30960), add(({ const Value t56022 = Q6_30949; ({ const Value t56023[] = {Value(z_30950)}; invoke(t56022, NM(60), SITE(34949), t56023, uint32_t(1)); }); }), Value(40.0)), 0) || (X_30960 > (num(({ const Value t56024 = Q6_30949; ({ const Value t56025[] = {Value(z_30950)}; invoke(t56024, NM(129), SITE(34950), t56025, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t56026[] = {get(Q6_30949, NM(516), SITE(34951)), Value(7970.0), Value(i_30959), Value(k_30954)}; call(G.hash_268, undefined, t56026, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_30961 = ({ const Value t56027 = K2_30948; ({ const Value t56028[] = {Value(X_30960), Value(z_30950)}; invoke(t56027, NM(523), SITE(34952), t56028, uint32_t(2)); }); }); double H7_30962 = ({ double t56031 = (21.0 + (9.0 * num(({ const Value t56029[] = {Value(i_30959), Value(k_30954)}; call(G.hash_268, undefined, t56029, uint32_t(2)); })))); (t56031 + (3.0 * std::sin(({ double t56030 = (num(time_30952) * 0.4); (t56030 + k_30954); })))); }); Value y_30963 = ({ const Value t56032 = K2_30948; ({ const Value t56033[] = {add(({ const Value t56034 = Q6_30949; ({ const Value t56035[] = {Value(X_30960)}; invoke(t56034, NM(611), SITE(34953), t56035, uint32_t(1)); }); }), Value(H7_30962)), Value(z_30950)}; invoke(t56032, NM(524), SITE(34954), t56033, uint32_t(2)); }); }); double d_30964 = Jsign(v_30955); double f3_30965 = std::sin(({ double t56036 = (num(time_30952) * 3.1); (t56036 + k_30954); })); double glide2_30966 = ((std::sin(({ double t56037 = (num(time_30952) * 0.5); (t56037 + (k_30954 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_30967 = (3.1 * m3_30953); Value q2_30968 = ({ Value t56038 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t56038, k_30954); });
if (truthy(({ const Value t56041 = get(Q6_30949, NM(1314), SITE(34955)); !truthy(t56041) ? t56041 : Value(less(({ const Value t56039 = Q6_30949; ({ const Value t56040[] = {Value(X_30960), Value(z_30950)}; invoke(t56039, NM(1314), SITE(34956), t56040, uint32_t(2)); }); }), Value((H7_30962 + 8.0)), 0)); }))) {
continue;
}
Value day17_30969 = get(get(K2_30948, NM(207), SITE(34957)), NM(65), SITE(34958));
for (Walk t56042(listed({Value((-1.0)), Value(1.0)})); t56042.next();) { Value s2_30970 = t56042.now();
{
double tip2_30971 = (((-(0.25 + ((0.8 * f3_30965) * glide2_30966))) * w_30967) * 0.55);
(void)({ const Value t56043 = c2_30951; invoke(t56043, NM(119), SITE(34959), nullptr, uint32_t(0)); });
(void)({ const Value t56044 = c2_30951; ({ const Value t56045[] = {add(x_30961, Value(((0.5 * m3_30953) * d_30964))), y_30963}; invoke(t56044, NM(326), SITE(34960), t56045, uint32_t(2)); }); });
(void)({ const Value t56046 = c2_30951; ({ const Value t56047[] = {add(x_30961, Value(((0.2 * m3_30953) * d_30964))), Value((num(add(y_30963, Value((tip2_30971 * 0.6)))) - (0.3 * m3_30953))), Value((num(x_30961) - (((0.4 + (less(s2_30970, Value(0.0), 0) ? 0.5 : 0.0)) * m3_30953) * d_30964))), add(y_30963, Value((tip2_30971 * (less(s2_30970, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t56046, NM(327), SITE(34961), t56047, uint32_t(4)); }); });
(void)({ const Value t56048 = c2_30951; ({ const Value t56049[] = {Value((num(x_30961) - ((1.0 * m3_30953) * d_30964))), add(y_30963, Value((tip2_30971 * 0.35))), Value((num(x_30961) - ((0.9 * m3_30953) * d_30964))), add(y_30963, Value((0.1 * m3_30953)))}; invoke(t56048, NM(327), SITE(34962), t56049, uint32_t(4)); }); });
(void)({ const Value t56050 = c2_30951; invoke(t56050, NM(277), SITE(34963), nullptr, uint32_t(0)); });
(void)({ const Value t56061 = ({ const Value t56051 = K2_30948; ({ const Value t56052[] = {({ const Value t56053 = K2_30948; ({ const Value t56054[] = {({ const Value t56055 = get(K2_30948, NM(207), SITE(34964)); ({ const Value t56056[] = {(less(s2_30970, Value(0.0), 0) ? ({ const Value t56057 = q2_30968; ({ const Value t56058[] = {Value(function(w3432, "", 1, {}, 2))}; invoke(t56057, NM(16), SITE(34965), t56058, uint32_t(1)); }); }) : q2_30968)}; invoke(t56055, NM(193), SITE(34966), t56056, uint32_t(1)); }); }), ({ const Value t56059 = q2_30968; ({ const Value t56060[] = {Value(function(w3433, "", 1, {}, 2))}; invoke(t56059, NM(16), SITE(34967), t56060, uint32_t(1)); }); }), Value((0.5 * num(day17_30969)))}; invoke(t56053, NM(480), SITE(34968), t56054, uint32_t(3)); }); })}; invoke(t56051, NM(479), SITE(34969), t56052, uint32_t(1)); }); }); set(c2_30951, NM(27), t56061, SITE(34970)); t56061; });
(void)({ const Value t56062 = c2_30951; invoke(t56062, NM(204), SITE(34971), nullptr, uint32_t(0)); });
(void)({ const Value t56065 = ({ const Value t56063 = K2_30948; ({ const Value t56064[] = {G.INK6_3669, Value(0.5)}; invoke(t56063, NM(479), SITE(34972), t56064, uint32_t(2)); }); }); set(c2_30951, NM(289), t56065, SITE(34973)); t56065; });
(void)({ const double t56066 = 0.8; set(c2_30951, NM(290), Value(t56066), SITE(34974)); t56066; });
(void)({ const Value t56067 = c2_30951; invoke(t56067, NM(291), SITE(34975), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56074 = ({ const Value t56068 = K2_30948; ({ const Value t56069[] = {({ const Value t56070 = K2_30948; ({ const Value t56071[] = {({ const Value t56072 = get(K2_30948, NM(207), SITE(34976)); ({ const Value t56073[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t56072, NM(193), SITE(34977), t56073, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_30969)))}; invoke(t56070, NM(480), SITE(34978), t56071, uint32_t(3)); }); })}; invoke(t56068, NM(479), SITE(34979), t56069, uint32_t(1)); }); }); set(c2_30951, NM(289), t56074, SITE(34980)); t56074; });
(void)({ const double t56075 = Jmax(1.4, (0.3 * m3_30953)); set(c2_30951, NM(290), Value(t56075), SITE(34981)); t56075; });
(void)({ const Value t56076 = TX(225); set(c2_30951, NM(325), t56076, SITE(34982)); t56076; });
(void)({ const Value t56077 = c2_30951; invoke(t56077, NM(119), SITE(34983), nullptr, uint32_t(0)); });
(void)({ const Value t56078 = c2_30951; ({ const Value t56079[] = {add(x_30961, Value(((0.5 * m3_30953) * d_30964))), y_30963}; invoke(t56078, NM(326), SITE(34984), t56079, uint32_t(2)); }); });
(void)({ const Value t56080 = c2_30951; ({ const Value t56081[] = {Value((num(x_30961) - ((1.1 * m3_30953) * d_30964))), add(y_30963, Value((0.16 * m3_30953)))}; invoke(t56080, NM(276), SITE(34985), t56081, uint32_t(2)); }); });
(void)({ const Value t56082 = c2_30951; invoke(t56082, NM(291), SITE(34986), nullptr, uint32_t(0)); });
(void)({ const Value t56083 = TX(241); set(c2_30951, NM(325), t56083, SITE(34987)); t56083; });
(void)({ const Value t56088 = ({ const Value t56084 = K2_30948; ({ const Value t56085[] = {({ const Value t56086 = get(K2_30948, NM(207), SITE(34988)); ({ const Value t56087[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t56086, NM(193), SITE(34989), t56087, uint32_t(1)); }); })}; invoke(t56084, NM(479), SITE(34990), t56085, uint32_t(1)); }); }); set(c2_30951, NM(27), t56088, SITE(34991)); t56088; });
(void)({ const Value t56089 = c2_30951; invoke(t56089, NM(119), SITE(34992), nullptr, uint32_t(0)); });
(void)({ const Value t56090 = c2_30951; ({ const Value t56091[] = {add(x_30961, Value(((0.72 * m3_30953) * d_30964))), Value((num(y_30963) - (0.04 * m3_30953))), Value(Jmax(1.0, (0.15 * m3_30953))), Value(0.0), Value(G.TAU48_3666)}; invoke(t56090, NM(275), SITE(34993), t56091, uint32_t(5)); }); });
(void)({ const Value t56092 = c2_30951; invoke(t56092, NM(204), SITE(34994), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 117684
Value w3491(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; const Value U2_31323 = c.fn->held_()[2]; const Value st6_31310 = c.fn->held_()[3]; const double C7_31401 = num(c.fn->held_()[4]); const Value r4_31395 = c.fn->held_()[5]; const Value i_31394 = c.fn->held_()[6];   
return ({ Value t57054 = get(st6_31310, NM(34), SITE(35631)); f3420(K2_31308, Q6_31309, U2_31323, t57054, C7_31401, 54.0, r4_31395, i_31394, G.KIOSK_3729); });
}
// rails 117808
Value f3520(Value K2_31475, Value Q6_31476, double z_31477, Value U2_31478) { 
if (truthy(get(K2_31475, NM(1728), SITE(35711)))) {
{
(void)({ const Value t57209 = K2_31475; ({ const Value t57210[] = {TX(2191), made(SHAPE(561), {Value(z_31477)})}; invoke(t57209, NM(1728), SITE(35712), t57210, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_31477), Value(function(w3521, "", 0, {K2_31475, Value(z_31477), Q6_31476, U2_31478}, 2))})});
}
// over17 120907
Value f3717(Value K2_32921, Value n3_32922, Value z_32923, Value i0_32924, Value N8_32925, Value x02_32926, Value dx_32927, Value SP_32928, Value Y_32929) { Globals& G = *now_; 
const Value t60601 = K2_32921; needObject(t60601); Value c2_32930 = get(t60601, NM(186), SITE(37740)); Value L5_32931 = get(t60601, NM(207), SITE(37741)); Value world_32932 = get(t60601, NM(515), SITE(37742)); Value f3_32933 = get(t60601, NM(116), SITE(37743)); Value dz_32934 = get(t60601, NM(517), SITE(37744)); Value PX_32935 = get(t60601, NM(523), SITE(37745)); Value PY_32936 = get(t60601, NM(524), SITE(37746)); Value css12_32937 = get(t60601, NM(479), SITE(37747)); Value mixc18_32938 = get(t60601, NM(480), SITE(37748)); Value right3_32939 = get(t60601, NM(526), SITE(37749)); Value box11_32940 = get(t60601, NM(488), SITE(37750)); Value RG_32941 = get(t60601, NM(619), SITE(37751)); Value ra_32942 = get(t60601, NM(620), SITE(37752)); Value rb_32943 = get(t60601, NM(622), SITE(37753)); Value rt_32944 = get(t60601, NM(1600), SITE(37754)); double moon3_32945 = 1.0; Value cold3_32946 = (truthy(get(element(get(K2_32921, NM(619), SITE(37759)), ra_32942), NM(512), SITE(37760))) ? Value((truthy(get(element(get(K2_32921, NM(619), SITE(37755)), rb_32943), NM(512), SITE(37756))) ? 1.0 : (1.0 - num(rt_32944)))) : (truthy(get(element(get(K2_32921, NM(619), SITE(37757)), rb_32943), NM(512), SITE(37758))) ? rt_32944 : Value(0.0))); Value sd_32949 = get(world_32932, NM(516), SITE(37761)); Value z2_32950 = ({ const Value t60603 = ({ Value t60602 = G.Zs_3874; element(t60602, add(n3_32922, Value(1.0))); }); truthy(t60603) ? t60603 : Value(40.0); }); Value ground9_32951 = ({ const Value t60604 = L5_32931; ({ const Value t60605[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t60604, NM(193), SITE(37762), t60605, uint32_t(1)); }); });
if ((less(z_32923, Value(100.0), 3) && less(get(L5_32931, NM(502), SITE(37763)), Value(0.02), 1))) {
{
Value side8_32958 = ({ const Value t60606[] = {Value((num(get(L5_32931, NM(271), SITE(37764))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60606, uint32_t(3)); }); double S_3_32959 = ({ const double t60607 = Jsign(num(side8_32958)); truthy(t60607) ? t60607 : 1.0; }); double A3_32960 = std::fabs(num(side8_32958));
if ((A3_32960 > 0.05)) {
{
(void)({ const Value t60608 = c2_32930; invoke(t60608, NM(119), SITE(37765), nullptr, uint32_t(0)); });
Value D11_32961 = ({ const Value t60610 = G.over17_7931; Value t60609 = get(t60610, NM(473), SITE(37766)); if (!truthy(t60609)) { t60609 = ({ const Value t60611[] = {Value(600.0)}; construct(global(NM(205), SITE(37768)), t60611, uint32_t(1)); }); set(t60610, NM(473), t60609, SITE(37767)); } t60609; });
{ double i_32963 = 0.0;
for (; less(Value(i_32963), N8_32925, 0); (i_32963 = (i_32963 + 1.0))) {
{
double v_32964 = 0.0;
{ double e_32965 = (-3.0);
for (; (e_32965 <= 3.0); (e_32965 = (e_32965 + 1.0))) {
{
Value a2_32966 = ({ const Value t60614[] = {Value(({ double t60615 = i_32963; (t60615 + e_32965); })), Value(0.0), Value((num(N8_32925) - 2.0))}; call(G.clamp4_264, undefined, t60614, uint32_t(3)); });
(void)(v_32964 = ({ double t60617 = v_32964; (t60617 + (({ Value t60616 = element(Y_32929, add(a2_32966, Value(1.0))); (num(t60616) - num(element(Y_32929, a2_32966))); }) * (-S_3_32959))); }));
}
} }
(void)({ double t60620 = i_32963; ({ const Value t60619 = ({ const Value t60618[] = {Value(((v_32964 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t60618, uint32_t(3)); }); put(D11_32961, Value(t60620), t60619); t60619; }); });
}
} }
double dark5_32962 = ({ double t60626 = ({ double t60623 = (({ double t60622 = (0.46 - (0.1 * num(cold3_32946))); (t60622 + (0.34 * num(({ const Value t60621 = get(L5_32931, NM(433), SITE(37769)); truthy(t60621) ? t60621 : Value(0.0); })))); }) * A3_32960); (t60623 * num(get(L5_32931, NM(502), SITE(37770)))); }); (t60626 * (1.0 - (0.85 * num(({ const Value t60624 = K2_32921; ({ const Value t60625[] = {z_32923}; invoke(t60624, NM(519), SITE(37771), t60625, uint32_t(1)); }); }))))); });
if (less(z_32923, Value(1000.0), 1)) {
{
double G23_32967 = (num(z_32923) * 0.11); double m3_32968 = (num(f3_32933) / num(add(z_32923, dz_32934))); double a2_32969 = (std::floor((({ Value t60629 = get(K2_32921, NM(103), SITE(37772)); (num(t60629) - (({ Value t60628 = ({ const Value t60627[] = {get(K2_32921, NM(103), SITE(37773)), z_32923}; call(PX_32935, undefined, t60627, uint32_t(2)); }); (num(t60628) - num(get(box11_32940, NM(7), SITE(37774)))); }) / m3_32968)); }) / G23_32967)) - 1.0); double b_32970 = (std::ceil((num(({ Value t60631 = get(K2_32921, NM(103), SITE(37775)); add(t60631, Value(((num(right3_32939) - num(({ const Value t60630[] = {get(K2_32921, NM(103), SITE(37776)), z_32923}; call(PX_32935, undefined, t60630, uint32_t(2)); }))) / m3_32968))); })) / G23_32967)) + 1.0);
{ Box* i_32971 = box(Value(a2_32969));
for (bool t60632 = false;; t60632 = true) { if (t60632) { i_32971 = box(i_32971->v); (i_32971->v = Value((num(i_32971->v) + 1.0)));
 } if (!less(i_32971->v, Value(b_32970), 2)) break;
{
double X_32973 = (num(({ Value t60633 = add(i_32971->v, Value(0.15)); add(t60633, Value((0.7 * num(f3720(1.0, sd_32949, n3_32922, i_32971))))); })) * G23_32967); Value x_32974 = ({ const Value t60634[] = {Value(X_32973), z_32923}; call(PX_32935, undefined, t60634, uint32_t(2)); }); Value y_32975 = add(f3719(X_32973, Y_32929, N8_32925, dx_32927, i0_32924), Value(0.5)); double d_32976 = (((0.1 + (0.1 * num(f3720(2.0, sd_32949, n3_32922, i_32971)))) * num(z_32923)) * m3_32968); double w_32977 = (((0.035 + (0.05 * num(f3720(3.0, sd_32949, n3_32922, i_32971)))) * num(z_32923)) * m3_32968); double o_32978 = (((0.35 + (0.6 * num(f3720(4.0, sd_32949, n3_32922, i_32971)))) * d_32976) * (-S_3_32959));
if (less(f3720(0.0, sd_32949, n3_32922, i_32971), Value(0.5), 1)) {
continue;
}
(void)({ const Value t60635 = c2_32930; ({ const Value t60636[] = {x_32974, f3721(0.0, X_32973, m3_32968, Y_32929, N8_32925, dx_32927, i0_32924)}; invoke(t60635, NM(326), SITE(37777), t60636, uint32_t(2)); }); });
(void)({ const Value t60637 = c2_32930; ({ const Value t60638[] = {Value((num(x_32974) - ((S_3_32959 * w_32977) * 0.5))), f3721((((-S_3_32959) * w_32977) * 0.5), X_32973, m3_32968, Y_32929, N8_32925, dx_32927, i0_32924), Value((num(x_32974) - (S_3_32959 * w_32977))), f3721(((-S_3_32959) * w_32977), X_32973, m3_32968, Y_32929, N8_32925, dx_32927, i0_32924)}; invoke(t60637, NM(327), SITE(37778), t60638, uint32_t(4)); }); });
(void)({ const Value t60639 = c2_32930; ({ const Value t60640[] = {Value(((num(x_32974) - (S_3_32959 * w_32977)) + (o_32978 * 0.2))), add(y_32975, Value((d_32976 * 0.5))), Value((num(add(x_32974, Value(o_32978))) - ((S_3_32959 * w_32977) * 0.5))), add(y_32975, Value(d_32976))}; invoke(t60639, NM(327), SITE(37779), t60640, uint32_t(4)); }); });
(void)({ const Value t60641 = c2_32930; ({ const Value t60642[] = {add(x_32974, Value((o_32978 * 0.1))), add(y_32975, Value((d_32976 * 0.55))), x_32974, y_32975}; invoke(t60641, NM(327), SITE(37780), t60642, uint32_t(4)); }); });
(void)({ const Value t60643 = c2_32930; invoke(t60643, NM(277), SITE(37781), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60646 = ({ const Value t60644[] = {({ const Value t60645[] = {get(L5_32931, NM(104), SITE(37782)), G.BLACK20_3853, Value(0.55)}; call(mixc18_32938, undefined, t60645, uint32_t(3)); }), Value((0.22 * dark5_32962))}; call(css12_32937, undefined, t60644, uint32_t(2)); }); set(c2_32930, NM(27), t60646, SITE(37783)); t60646; });
(void)({ const Value t60647 = c2_32930; invoke(t60647, NM(204), SITE(37784), nullptr, uint32_t(0)); });
(void)({ const Value t60648 = c2_32930; invoke(t60648, NM(119), SITE(37785), nullptr, uint32_t(0)); });
}
}
{ double i_32982 = 0.0;
for (; less(Value(i_32982), N8_32925, 0); (i_32982 = (i_32982 + 1.0))) {
(void)({ const Value t60650 = c2_32930; const Value t60651 = element(t60650, (truthy(i_32982) ? TX(257) : TX(258))); ({ const Value t60652[] = {add(x02_32926, Value((i_32982 * num(SP_32928)))), add(element(Y_32929, i_32982), Value(0.4))}; call(t60651, t60650, t60652, uint32_t(2)); }); });
} }
{ double i_32983 = (num(N8_32925) - 1.0);
for (; (i_32983 >= 0.0); (i_32983 = (i_32983 - 1.0))) {
(void)({ const Value t60654 = c2_32930; ({ const Value t60655[] = {add(x02_32926, Value((i_32983 * num(SP_32928)))), ({ Value t60658 = add(element(Y_32929, i_32983), Value(0.4)); add(t60658, Value(({ Value t60657 = element(D11_32961, i_32983); (num(t60657) * (17.0 + (5.0 * num(({ const Value t60656[] = {sd_32949, add(Value(3010.0), n3_32922), Value((num(add(i0_32924, Value(i_32983))) / 7.0))}; call(G.noise_269, undefined, t60656, uint32_t(3)); }))))); }))); })}; invoke(t60654, NM(276), SITE(37786), t60655, uint32_t(2)); }); });
} }
(void)({ const Value t60659 = c2_32930; invoke(t60659, NM(277), SITE(37787), nullptr, uint32_t(0)); });
(void)({ const Value t60662 = ({ const Value t60660[] = {({ const Value t60661[] = {get(L5_32931, NM(104), SITE(37788)), G.BLACK20_3853, Value(0.55)}; call(mixc18_32938, undefined, t60661, uint32_t(3)); }), Value(dark5_32962)}; call(css12_32937, undefined, t60660, uint32_t(2)); }); set(c2_32930, NM(27), t60662, SITE(37789)); t60662; });
(void)({ const Value t60663 = c2_32930; invoke(t60663, NM(204), SITE(37790), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3602(K2_32921, n3_32922, z_32923, z2_32950);
if (equal(n3_32922, Value(3.0))) {
(void)f3656(K2_32921);
}
if ((less(z_32923, Value(1000.0), 1) || less(z_32923, Value(60.0), 0))) {
return undefined;
}
Value sun_32953 = listed({get(L5_32931, NM(271), SITE(37791)), Value((-std::cos(std::asin(num(({ const Value t60664[] = {get(L5_32931, NM(271), SITE(37792)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60664, uint32_t(3)); }))))))});
{
double G23_32985 = (num(z_32923) * 0.44); const Value t60665 = listOf(f3722(G23_32985, K2_32921, PX_32935, z_32923, box11_32940, dz_32934, f3_32933, right3_32939)); Value a2_32986 = element(t60665, 0.0); Value b_32987 = element(t60665, 1.0); Value l_32988 = Value(array());
{ Box* i_32989 = box(a2_32986);
for (bool t60666 = false;; t60666 = true) { if (t60666) { i_32989 = box(i_32989->v); (i_32989->v = Value((num(i_32989->v) + 1.0)));
 } if (!less(i_32989->v, b_32987, 2)) break;
{ Box* e_32990 = box(Value(0.0));
for (bool t60667 = false;; t60667 = true) { if (t60667) { e_32990 = box(e_32990->v); (e_32990->v = Value((num(e_32990->v) + 1.0)));
 } if (!less(e_32990->v, Value(3.0), 0)) break;
{
double X_32992 = (num(({ Value t60668 = i_32989->v; add(t60668, f3723(1.0, sd_32949, n3_32922, e_32990, i_32989)); })) * G23_32985);
if ((({ Value t60670 = f3723(0.0, sd_32949, n3_32922, e_32990, i_32989); less(t60670, ({ Value t60669 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t60669, e_32990->v); }), 1); }) || less(({ const Value t60671 = world_32932; ({ const Value t60672[] = {Value(X_32992), Value(function(w3724, "", 1, {}, 2))}; invoke(t60671, NM(267), SITE(37793), t60672, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half6_32993 = ((num(z_32923) - num(z2_32950)) / 2.0); double R6_32994 = (half6_32993 * (truthy(e_32990->v) ? (0.1 + (0.16 * num(f3723(2.0, sd_32949, n3_32922, e_32990, i_32989)))) : (0.3 + (0.55 * Jpow(num(f3723(2.0, sd_32949, n3_32922, e_32990, i_32989)), 1.5))))); Value zc_32995 = ({ const Value t60673[] = {add(z2_32950, Value((R6_32994 * 1.12))), Value((num(z_32923) - (R6_32994 * 1.12))), f3723(3.0, sd_32949, n3_32922, e_32990, i_32989)}; call(G.mix3_265, undefined, t60673, uint32_t(3)); });
if (((((less(({ const Value t60674 = get(K2_32921, NM(104), SITE(37794)); ({ const Value t60675[] = {Value(X_32992), zc_32995}; invoke(t60674, NM(531), SITE(37795), t60675, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t60676 = get(K2_32921, NM(104), SITE(37796)); ({ const Value t60677[] = {Value((X_32992 + (R6_32994 * 1.3))), zc_32995}; invoke(t60676, NM(531), SITE(37797), t60677, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60678 = get(K2_32921, NM(104), SITE(37798)); ({ const Value t60679[] = {Value((X_32992 - (R6_32994 * 1.3))), zc_32995}; invoke(t60678, NM(531), SITE(37799), t60679, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60680[] = {world_32932, Value(X_32992), zc_32995}; call(G.levelled_3642, undefined, t60680, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t60683 = ({ const Value t60681[] = {world_32932, Value((X_32992 + R6_32994)), zc_32995}; call(G.levelled_3642, undefined, t60681, uint32_t(3)); }); add(t60683, ({ const Value t60682[] = {world_32932, Value((X_32992 - R6_32994)), zc_32995}; call(G.levelled_3642, undefined, t60682, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_32996 = ({ const Value t60684 = K2_32921; ({ const Value t60685[] = {({ const Value t60686 = get(K2_32921, NM(104), SITE(37800)); ({ const Value t60687[] = {Value(X_32992), z2_32950}; invoke(t60686, NM(81), SITE(37801), t60687, uint32_t(2)); }); }), z2_32950}; invoke(t60684, NM(524), SITE(37802), t60685, uint32_t(2)); }); }); Value H7_32997 = ({ const Value t60688 = get(K2_32921, NM(104), SITE(37803)); ({ const Value t60689[] = {Value(X_32992), zc_32995}; invoke(t60688, NM(81), SITE(37804), t60689, uint32_t(2)); }); }); Value y12_32998 = ({ const Value t60690[] = {H7_32997, Value((num(zc_32995) - R6_32994))}; call(PY_32936, undefined, t60690, uint32_t(2)); }); Value y2_32999 = ({ const Value t60691[] = {H7_32997, add(zc_32995, Value(R6_32994))}; call(PY_32936, undefined, t60691, uint32_t(2)); }); Value x_33000 = ({ const Value t60692[] = {Value(X_32992), zc_32995}; call(PX_32935, undefined, t60692, uint32_t(2)); }); double rx_33001 = ({ double t60693 = (R6_32994 * num(f3_32933)); (t60693 / num(add(zc_32995, dz_32934))); });
(void)({ lo_32996; undefined; });
if (((((((num(y12_32998) - num(y2_32999)) < 0.7) || (rx_33001 < 1.6)) || less(x_33000, Value((num(get(box11_32940, NM(7), SITE(37805))) - (rx_33001 * 1.3))), 0)) || less(x_33000, add(right3_32939, Value((rx_33001 * 1.3))), 1)) || less(y2_32999, Value((num(f3719(X_32992, Y_32929, N8_32925, dx_32927, i0_32924)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t60694 = l_32988; ({ const Value t60695[] = {listed({x_33000, Value((num(add(y12_32998, y2_32999)) / 2.0)), Value(rx_33001), Value(((num(y12_32998) - num(y2_32999)) / 2.0)), Value(((less(f3723(6.0, sd_32949, n3_32922, e_32990, i_32989), Value(0.62), 0) && (R6_32994 > (num(z_32923) * 0.03))) ? 1.0 : 0.0))})}; invoke(t60694, NM(2), SITE(37806), t60695, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_32988, SITE(37807)))) {
{
Value d_33005 = get(L5_32931, NM(502), SITE(37808));
(void)f3725(1.16, MISSING, MISSING, c2_32930, l_32988);
(void)({ const Value t60700 = ({ const Value t60696[] = {({ const Value t60697 = K2_32921; ({ const Value t60698[] = {z_32923, ({ const Value t60699[] = {ground9_32951, G.WHITE24_3852, Value(0.16)}; call(mixc18_32938, undefined, t60699, uint32_t(3)); })}; invoke(t60697, NM(372), SITE(37809), t60698, uint32_t(2)); }); }), Value((0.55 * moon3_32945))}; call(css12_32937, undefined, t60696, uint32_t(2)); }); set(c2_32930, NM(27), t60700, SITE(37810)); t60700; });
(void)({ const Value t60701 = c2_32930; invoke(t60701, NM(204), SITE(37811), nullptr, uint32_t(0)); });
(void)f3725(1.0, MISSING, MISSING, c2_32930, l_32988);
(void)({ const Value t60707 = ({ const Value t60702[] = {({ const Value t60703[] = {({ const Value t60704 = K2_32921; ({ const Value t60705[] = {z_32923, ground9_32951}; invoke(t60704, NM(372), SITE(37812), t60705, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t60706 = get(L5_32931, NM(433), SITE(37813)); truthy(t60706) ? t60706 : Value(0.0); })))) * num(d_33005))))}; call(mixc18_32938, undefined, t60703, uint32_t(3)); }), Value(moon3_32945)}; call(css12_32937, undefined, t60702, uint32_t(2)); }); set(c2_32930, NM(27), t60707, SITE(37814)); t60707; });
(void)({ const Value t60708 = c2_32930; invoke(t60708, NM(204), SITE(37815), nullptr, uint32_t(0)); });
(void)f3725(0.74, ((-num(element(sun_32953, 0.0))) * 0.22), 0.16, c2_32930, l_32988);
(void)({ const Value t60713 = ({ const Value t60709[] = {({ const Value t60710 = K2_32921; ({ const Value t60711[] = {z_32923, ({ const Value t60712[] = {ground9_32951, G.BLACK20_3853, Value(0.16)}; call(mixc18_32938, undefined, t60712, uint32_t(3)); })}; invoke(t60710, NM(372), SITE(37816), t60711, uint32_t(2)); }); }), Value(moon3_32945)}; call(css12_32937, undefined, t60709, uint32_t(2)); }); set(c2_32930, NM(27), t60713, SITE(37817)); t60713; });
(void)({ const Value t60714 = c2_32930; invoke(t60714, NM(204), SITE(37818), nullptr, uint32_t(0)); });
if (less(cold3_32946, Value(0.02), 1)) {
{
(void)({ const Value t60715 = c2_32930; invoke(t60715, NM(119), SITE(37819), nullptr, uint32_t(0)); });
for (Walk t60716(l_32988); t60716.next();) { const Value t60717 = listOf(t60716.now()); Value x_33013 = element(t60717, 0.0); Value y_33014 = element(t60717, 1.0); Value rx_33015 = element(t60717, 2.0); Value ry_33016 = element(t60717, 3.0); Value ice_33017 = element(t60717, 4.0);
if (truthy(ice_33017)) {
{
(void)({ const Value t60718 = c2_32930; ({ const Value t60719[] = {Value(({ double t60720 = (num(x_33013) - ((num(element(sun_32953, 0.0)) * 0.3) * num(rx_33015))); (t60720 + (num(rx_33015) * 0.6)); })), add(y_33014, Value((0.24 * num(ry_33016))))}; invoke(t60718, NM(326), SITE(37820), t60719, uint32_t(2)); }); });
(void)({ const Value t60721 = c2_32930; ({ const Value t60722[] = {Value((num(x_33013) - ((num(element(sun_32953, 0.0)) * 0.3) * num(rx_33015)))), add(y_33014, Value((0.24 * num(ry_33016)))), Value((num(rx_33015) * 0.6)), Value((num(ry_33016) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t60721, NM(324), SITE(37821), t60722, uint32_t(7)); }); });
}
}
}
(void)({ const Value t60728 = ({ const Value t60723[] = {({ const Value t60724 = K2_32921; ({ const Value t60725[] = {z_32923, ({ const Value t60726 = L5_32931; ({ const Value t60727[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t60726, NM(193), SITE(37822), t60727, uint32_t(1)); }); })}; invoke(t60724, NM(372), SITE(37823), t60725, uint32_t(2)); }); }), Value((0.62 * num(cold3_32946)))}; call(css12_32937, undefined, t60723, uint32_t(2)); }); set(c2_32930, NM(27), t60728, SITE(37824)); t60728; });
(void)({ const Value t60729 = c2_32930; invoke(t60729, NM(204), SITE(37825), nullptr, uint32_t(0)); });
}
}
(void)f3725(1.04, MISSING, MISSING, c2_32930, l_32988);
(void)({ const Value t60731 = ({ const Value t60730[] = {get(K2_32921, NM(36), SITE(37826)), Value((0.34 * moon3_32945))}; call(css12_32937, undefined, t60730, uint32_t(2)); }); set(c2_32930, NM(289), t60731, SITE(37827)); t60731; });
(void)({ const double t60732 = 0.8; set(c2_32930, NM(290), Value(t60732), SITE(37828)); t60732; });
(void)({ const Value t60733 = c2_32930; invoke(t60733, NM(291), SITE(37829), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_32931, NM(502), SITE(37830)), Value(0.05), 1)) {
{
double g_33018 = (num(z_32923) * 0.085); const Value t60734 = listOf(f3722(g_33018, K2_32921, PX_32935, z_32923, box11_32940, dz_32934, f3_32933, right3_32939)); Value p0_33019 = element(t60734, 0.0); Value p1_33020 = element(t60734, 1.0); double S44_33021 = (less(element(sun_32953, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_33022 = Value(array()); Value pale2_33023 = Value(array());
{ Box* i_33025 = box(p0_33019);
for (bool t60735 = false;; t60735 = true) { if (t60735) { i_33025 = box(i_33025->v); (i_33025->v = Value((num(i_33025->v) + 1.0)));
 } if (!less(i_33025->v, p1_33020, 2)) break;
{ Box* e_33026 = box(Value(0.0));
for (bool t60736 = false;; t60736 = true) { if (t60736) { e_33026 = box(e_33026->v); (e_33026->v = Value((num(e_33026->v) + 1.0)));
 } if (!less(e_33026->v, Value(2.0), 0)) break;
{

if (less(f3726(0.0, sd_32949, n3_32922, e_33026, i_33025), Value(0.5), 1)) {
continue;
}
double X_33028 = (num(({ Value t60737 = i_33025->v; add(t60737, f3726(1.0, sd_32949, n3_32922, e_33026, i_33025)); })) * g_33018); Value zc_33029 = ({ const Value t60738[] = {add(z2_32950, Value(1.0)), Value((num(z_32923) - 1.0)), f3726(2.0, sd_32949, n3_32922, e_33026, i_33025)}; call(G.mix3_265, undefined, t60738, uint32_t(3)); }); double R6_33030 = (num(z_32923) * (0.003 + (0.009 * Jpow(num(f3726(3.0, sd_32949, n3_32922, e_33026, i_33025)), 2.0))));
if ((less(({ const Value t60739 = get(K2_32921, NM(104), SITE(37831)); ({ const Value t60740[] = {Value(X_33028), zc_33029}; invoke(t60739, NM(531), SITE(37832), t60740, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t60741[] = {world_32932, Value(X_33028), zc_33029}; call(G.levelled_3642, undefined, t60741, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_33031 = ({ const Value t60742[] = {Value(X_33028), zc_33029}; call(PX_32935, undefined, t60742, uint32_t(2)); }); Value y_33032 = ({ const Value t60743[] = {({ const Value t60744 = get(K2_32921, NM(104), SITE(37833)); ({ const Value t60745[] = {Value(X_33028), zc_33029}; invoke(t60744, NM(81), SITE(37834), t60745, uint32_t(2)); }); }), zc_33029}; call(PY_32936, undefined, t60743, uint32_t(2)); }); double rx_33033 = ({ double t60746 = (R6_33030 * num(f3_32933)); (t60746 / num(add(zc_33029, dz_32934))); });
if ((less(y_33032, add(f3719(X_33028, Y_32929, N8_32925, dx_32927, i0_32924), Value(1.5)), 0) || (rx_33033 < 0.8))) {
continue;
}
(void)({ const Value t60747 = dark5_33022; ({ const Value t60748[] = {x_33031, y_33032, Value(rx_33033)}; invoke(t60747, NM(2), SITE(37835), t60748, uint32_t(3)); }); });
(void)({ const Value t60749 = pale2_33023; ({ const Value t60750[] = {Value((num(x_33031) - ((S44_33021 * rx_33033) * 0.5))), add(y_33032, Value((rx_33033 * 0.16))), Value((rx_33033 * 0.8))}; invoke(t60749, NM(2), SITE(37836), t60750, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t60755 = ({ const Value t60751[] = {({ const Value t60752 = K2_32921; ({ const Value t60753[] = {z_32923, ({ const Value t60754[] = {ground9_32951, G.WHITE24_3852, Value(0.13)}; call(mixc18_32938, undefined, t60754, uint32_t(3)); })}; invoke(t60752, NM(372), SITE(37837), t60753, uint32_t(2)); }); }), Value((0.8 * num(get(L5_32931, NM(502), SITE(37838)))))}; call(css12_32937, undefined, t60751, uint32_t(2)); }); set(c2_32930, NM(27), t60755, SITE(37839)); t60755; });
(void)f3727(pale2_33023, 0.2, c2_32930);
(void)({ const Value t60761 = ({ const Value t60756[] = {({ const Value t60757[] = {({ const Value t60758 = K2_32921; ({ const Value t60759[] = {z_32923, ground9_32951}; invoke(t60758, NM(372), SITE(37840), t60759, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t60760 = get(L5_32931, NM(433), SITE(37841)); truthy(t60760) ? t60760 : Value(0.0); })))))}; call(mixc18_32938, undefined, t60757, uint32_t(3)); }), Value((0.75 * num(get(L5_32931, NM(502), SITE(37842)))))}; call(css12_32937, undefined, t60756, uint32_t(2)); }); set(c2_32930, NM(27), t60761, SITE(37843)); t60761; });
(void)f3727(dark5_33022, 0.15, c2_32930);
}
}
}
return undefined;
}
Value w3717(const Call& c) { (void)c;  return Value(f3717(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// hi 120908
Value f3719(double X_32955, Value Y_32929, Value N8_32925, Value dx_32927, Value i0_32924) { Globals& G = *now_; 
Value j_32956 = f3718(X_32955, dx_32927, i0_32924, N8_32925); double a2_32957 = double(i32(num(j_32956)) | i32(0.0));
return ({ const Value t60763[] = {element(Y_32929, a2_32957), element(Y_32929, Jmin((num(N8_32925) - 1.0), (a2_32957 + 1.0))), Value((num(j_32956) - a2_32957))}; call(G.mix3_265, undefined, t60763, uint32_t(3)); });
}
// function 121736
Value w3762(const Call& c) { (void)c;   const double x_33256 = num(c.fn->held_()[0]); const Value name_33242 = c.fn->held_()[1]; const double h4_33258 = num(c.fn->held_()[2]); const double y_33257 = num(c.fn->held_()[3]); const double post2_33259 = num(c.fn->held_()[4]);  Value d_33260 = c[0]; 
return listed({listed({Value((x_33256 + (((num(d_33260) * num(lengthOf(name_33242, SITE(38164)))) * h4_33258) * 0.24))), Value(((y_33257 - 0.35) - post2_33259))}), listed({Value((x_33256 + (((num(d_33260) * num(lengthOf(name_33242, SITE(38165)))) * h4_33258) * 0.24))), Value((y_33257 - 0.3))})});
}
// skyline4 123195
Value f3822(Value K2_33748, Value z_33749, Value i0_33750, Value N8_33751, Value x02_33752, Value dx_33753, Value SP_33754, Value Y_33755, Value key7_33756) { Globals& G = *now_; if (missing(key7_33756)) key7_33756 = TX(1994); 
const Value t62162 = K2_33748; needObject(t62162); Value c2_33757 = get(t62162, NM(186), SITE(38728)); Value L5_33758 = get(t62162, NM(207), SITE(38729)); Value css12_33759 = get(t62162, NM(479), SITE(38730)); Value mixc18_33760 = get(t62162, NM(480), SITE(38731)); Value tone3_33761 = get(t62162, NM(372), SITE(38732)); Value world_33762 = get(t62162, NM(515), SITE(38733)); Value G23_33763 = element(G.GRID_4000, z_33749);
if (!truthy(G23_33763)) {
return undefined;
}
Value sd_33764 = get(world_33762, NM(516), SITE(38734)); double m3_33765 = ({ Value t62163 = get(K2_33748, NM(116), SITE(38735)); (num(t62163) / num(add(z_33749, get(K2_33748, NM(517), SITE(38736))))); }); Value air_33766 = ({ const Value t62164 = K2_33748; ({ const Value t62165[] = {z_33749}; invoke(t62164, NM(519), SITE(38737), t62165, uint32_t(1)); }); }); double dim15_33767 = (0.06 + (0.5 * (1.0 - num(get(L5_33758, NM(502), SITE(38738)))))); double k_33768 = Jmax(0.35, (1.0 - num(air_33766))); double sun_33769 = std::sin(({ Value t62168 = get(get(get(K2_33748, NM(544), SITE(38739)), NM(501), SITE(38740)), NM(550), SITE(38741)); (num(t62168) - (num(({ const Value t62166 = world_33762; ({ const Value t62167[] = {get(K2_33748, NM(103), SITE(38742))}; invoke(t62166, NM(669), SITE(38743), t62167, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_33770 = ({ const Value t62169[] = {get(L5_33758, NM(501), SITE(38744)), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t62169, uint32_t(3)); });
double top3_33771 = (num(get(K2_33748, NM(872), SITE(38745))) - 300.0); Value gl_33772 = ({ const Value t62170 = G.GLASS9_3999; ({ const Value t62171[] = {Value(function(w3823, "", 1, {c2_33757, Value(top3_33771), K2_33748, mixc18_33760, tone3_33761, z_33749, L5_33758, Value(dim15_33767), css12_33759}, 2))}; invoke(t62170, NM(16), SITE(38746), t62171, uint32_t(1)); }); }); Value wall6_33773 = ({ const Value t62172 = G.BODY3_3998; ({ const Value t62173[] = {Value(function(w3824, "", 1, {css12_33759, mixc18_33760, tone3_33761, z_33749, L5_33758, Value(dim15_33767)}, 2))}; invoke(t62172, NM(16), SITE(38747), t62173, uint32_t(1)); }); }); Value side8_33774 = ({ const Value t62174 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t62175[] = {Value(function(w3825, "", 1, {css12_33759, mixc18_33760, tone3_33761, z_33749, L5_33758, Value(dim15_33767), shone_33770, Value(sun_33769)}, 2))}; invoke(t62174, NM(16), SITE(38748), t62175, uint32_t(1)); }); }); Value dark5_33775 = ({ const Value t62176[] = {({ const Value t62177[] = {({ const Value t62178[] = {z_33749, ({ const Value t62179 = L5_33758; ({ const Value t62180[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t62179, NM(193), SITE(38749), t62180, uint32_t(1)); }); })}; call(tone3_33761, undefined, t62178, uint32_t(2)); }), get(L5_33758, NM(104), SITE(38750)), Value((dim15_33767 + 0.1))}; call(mixc18_33760, undefined, t62177, uint32_t(3)); })}; call(css12_33759, undefined, t62176, uint32_t(1)); }); Value beacon3_33776 = Value(array());
for (Walk t62181(({ const Value t62183 = element(f3814(K2_33748, key7_33756), z_33749); truthy(t62183) ? t62183 : Value(array()); })); t62181.next();) { const Value t62182 = t62181.now(); needObject(t62182); Value r4_33784 = get(t62182, NM(61), SITE(38751)); Value i_33785 = get(t62182, NM(532), SITE(38752)); Value X_33786 = get(t62182, NM(481), SITE(38753)); Value lk_33787 = get(t62182, NM(1767), SITE(38754)); Value w_33788 = get(t62182, NM(4), SITE(38755)); Value h4_33789 = get(t62182, NM(140), SITE(38756)); Value x_33790 = get(t62182, NM(7), SITE(38757)); Value W9_33791 = get(t62182, NM(1013), SITE(38758)); Value H7_33792 = get(t62182, NM(552), SITE(38759)); Value y_33793 = get(t62182, NM(8), SITE(38760)); Value t_33794 = get(t62182, NM(174), SITE(38761)); Value glass3_33795 = get(t62182, NM(228), SITE(38762)); Value u_33796 = get(t62182, NM(125), SITE(38763)); Value kind3_33797 = get(t62182, NM(83), SITE(38764)); Value cw_33798 = get(t62182, NM(879), SITE(38765)); Value cr_33799 = get(t62182, NM(1768), SITE(38766)); Value form2_33800 = get(t62182, NM(628), SITE(38767)); Value low9_33801 = get(t62182, NM(433), SITE(38768));
{
if ((less(z_33749, Value(600.0), 0) && !truthy(get(get(K2_33748, NM(268), SITE(38769)), NM(1463), SITE(38770))))) {
{
double D11_33807 = Jmin(num(w_33788), 20.0); Value l_33808 = (({ Value t62188 = add(x_33790, W9_33791); less(t62188, ({ const Value t62186 = K2_33748; ({ const Value t62187[] = {get(K2_33748, NM(103), SITE(38773)), z_33749}; invoke(t62186, NM(523), SITE(38774), t62187, uint32_t(2)); }); }), 0); }) ? add(x_33790, W9_33791) : (less(x_33790, ({ const Value t62184 = K2_33748; ({ const Value t62185[] = {get(K2_33748, NM(103), SITE(38771)), z_33749}; invoke(t62184, NM(523), SITE(38772), t62185, uint32_t(2)); }); }), 1) ? x_33790 : null));
if (!equal(l_33808, null)) {
{
Value x2_33809 = ({ const Value t62189 = K2_33748; ({ const Value t62190[] = {add(X_33786, (equal(l_33808, x_33790) ? Value(0.0) : w_33788)), add(z_33749, Value(D11_33807))}; invoke(t62189, NM(523), SITE(38775), t62190, uint32_t(2)); }); }); double q2_33810 = ({ Value t62192 = add(z_33749, get(K2_33748, NM(517), SITE(38776))); (num(t62192) / num(({ Value t62191 = add(z_33749, Value(D11_33807)); add(t62191, get(K2_33748, NM(517), SITE(38777))); }))); }); Value y2_33811 = ({ Value t62193 = get(K2_33748, NM(872), SITE(38778)); add(t62193, Value(((num(t_33794) - num(get(K2_33748, NM(872), SITE(38779)))) * q2_33810))); });
(void)({ const Value t62194 = c2_33757; invoke(t62194, NM(119), SITE(38780), nullptr, uint32_t(0)); });
(void)({ const Value t62195 = c2_33757; ({ const Value t62196[] = {l_33808, t_33794}; invoke(t62195, NM(326), SITE(38781), t62196, uint32_t(2)); }); });
(void)({ const Value t62197 = c2_33757; ({ const Value t62198[] = {x2_33809, y2_33811}; invoke(t62197, NM(276), SITE(38782), t62198, uint32_t(2)); }); });
(void)({ const Value t62199 = c2_33757; ({ const Value t62200[] = {x2_33809, Value(Jmin(num(y_33793), num(add(low9_33801, Value(2.0)))))}; invoke(t62199, NM(276), SITE(38783), t62200, uint32_t(2)); }); });
(void)({ const Value t62201 = c2_33757; ({ const Value t62202[] = {l_33808, Value(Jmin(num(y_33793), num(add(low9_33801, Value(2.0)))))}; invoke(t62201, NM(276), SITE(38784), t62202, uint32_t(2)); }); });
(void)({ const Value t62203 = c2_33757; invoke(t62203, NM(277), SITE(38785), nullptr, uint32_t(0)); });
(void)({ const Value t62204 = element(element(side8_33774, (equal(l_33808, x_33790) ? 0.0 : 1.0)), u_33796); set(c2_33757, NM(27), t62204, SITE(38786)); t62204; });
(void)({ const Value t62205[] = {Value(Jmin(num(l_33808), num(x2_33809))), Value(Jmin(num(t_33794), num(y2_33811))), Value(Jmax(num(l_33808), num(x2_33809))), y_33793, Value(function(w3827, "", 0, {c2_33757}, 2))}; call(G.partOf_1076, undefined, t62205, uint32_t(5)); });
}
}
}
}
(void)({ const Value t62206 = (truthy(glass3_33795) ? element(gl_33772, Jmod(num(u_33796), 4.0)) : element(wall6_33773, u_33796)); set(c2_33757, NM(27), t62206, SITE(38787)); t62206; });
(void)({ const Value t62207 = c2_33757; invoke(t62207, NM(119), SITE(38788), nullptr, uint32_t(0)); });
Value a2_33802 = x_33790; Value b_33803 = W9_33791; Value tt_33804 = t_33794;
double foot8_33805 = Jmin(num(y_33793), num(add(low9_33801, Value(2.0)))); double Hs_33806 = (foot8_33805 - num(t_33794));
if (less(form2_33800, Value(0.2), 0)) {
{
(void)({ const Value t62208 = c2_33757; ({ const Value t62209[] = {x_33790, Value(foot8_33805)}; invoke(t62208, NM(326), SITE(38789), t62209, uint32_t(2)); }); });
(void)({ const Value t62210 = c2_33757; ({ const Value t62211[] = {x_33790, add(t_33794, Value((10.0 * m3_33765)))}; invoke(t62210, NM(276), SITE(38790), t62211, uint32_t(2)); }); });
(void)({ const Value t62212 = c2_33757; ({ const Value t62213[] = {add(x_33790, Value((num(W9_33791) * 0.4))), t_33794}; invoke(t62212, NM(276), SITE(38791), t62213, uint32_t(2)); }); });
(void)({ const Value t62214 = c2_33757; ({ const Value t62215[] = {add(x_33790, W9_33791), t_33794}; invoke(t62214, NM(276), SITE(38792), t62215, uint32_t(2)); }); });
(void)({ const Value t62216 = c2_33757; ({ const Value t62217[] = {add(x_33790, W9_33791), Value(foot8_33805)}; invoke(t62216, NM(276), SITE(38793), t62217, uint32_t(2)); }); });
(void)({ const Value t62218 = c2_33757; invoke(t62218, NM(277), SITE(38794), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_33800, Value(0.42), 0)) {
{
(void)({ const Value t62219 = c2_33757; ({ const Value t62220[] = {x_33790, add(t_33794, Value((num(H7_33792) * 0.3))), W9_33791, Value(Jmax(0.0, (Hs_33806 - (num(H7_33792) * 0.3))))}; invoke(t62219, NM(120), SITE(38795), t62220, uint32_t(4)); }); });
(void)({ const Value t62221 = c2_33757; ({ const Value t62222[] = {add(x_33790, Value((num(W9_33791) * 0.14))), t_33794, Value((num(W9_33791) * 0.72)), Value((num(H7_33792) * 0.32))}; invoke(t62221, NM(120), SITE(38796), t62222, uint32_t(4)); }); });
}
} else {
if (less(form2_33800, Value(0.56), 0)) {
{
double R6_33812 = (num(W9_33791) * 0.3);
(void)({ const Value t62223 = c2_33757; ({ const Value t62224[] = {x_33790, Value(foot8_33805)}; invoke(t62223, NM(326), SITE(38797), t62224, uint32_t(2)); }); });
(void)({ const Value t62225 = c2_33757; ({ const Value t62226[] = {x_33790, add(t_33794, Value(R6_33812))}; invoke(t62225, NM(276), SITE(38798), t62226, uint32_t(2)); }); });
(void)({ const Value t62227 = c2_33757; ({ const Value t62228[] = {x_33790, t_33794, add(x_33790, Value(R6_33812)), t_33794}; invoke(t62227, NM(327), SITE(38799), t62228, uint32_t(4)); }); });
(void)({ const Value t62229 = c2_33757; ({ const Value t62230[] = {Value((num(add(x_33790, W9_33791)) - R6_33812)), t_33794}; invoke(t62229, NM(276), SITE(38800), t62230, uint32_t(2)); }); });
(void)({ const Value t62231 = c2_33757; ({ const Value t62232[] = {add(x_33790, W9_33791), t_33794, add(x_33790, W9_33791), add(t_33794, Value(R6_33812))}; invoke(t62231, NM(327), SITE(38801), t62232, uint32_t(4)); }); });
(void)({ const Value t62233 = c2_33757; ({ const Value t62234[] = {add(x_33790, W9_33791), Value(foot8_33805)}; invoke(t62233, NM(276), SITE(38802), t62234, uint32_t(2)); }); });
(void)({ const Value t62235 = c2_33757; invoke(t62235, NM(277), SITE(38803), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t62236 = c2_33757; ({ const Value t62237[] = {x_33790, t_33794, W9_33791, Value(Jmax(1.0, Hs_33806))}; invoke(t62236, NM(120), SITE(38804), t62237, uint32_t(4)); }); });
}
}
}
if ((less(z_33749, Value(400.0), 1) || less(get(L5_33758, NM(65), SITE(38805)), Value(0.6), 1))) {
(void)({ const Value t62238[] = {Value(function(w3828, "", 0, {c2_33757}, 2))}; call(G.plain2_1077, undefined, t62238, uint32_t(1)); });
} else {
(void)({ const Value t62239[] = {x_33790, t_33794, add(x_33790, W9_33791), y_33793, Value(function(w3829, "", 0, {c2_33757}, 2))}; call(G.partOf_1076, undefined, t62239, uint32_t(5)); });
}
if ((less(form2_33800, Value(0.42), 0) && less(form2_33800, Value(0.2), 3))) {
{
(void)(a2_33802 = add(x_33790, Value((num(W9_33791) * 0.14))));
(void)(b_33803 = Value((num(W9_33791) * 0.72)));
(void)(tt_33804 = t_33794);
}
}
(void)({ const Value t62240[] = {K2_33748, kind3_33797, a2_33802, add(tt_33804, Value((2.0 * m3_33765))), b_33803, Value((({ double t62241 = (num(low9_33801) - num(tt_33804)); Jmin(t62241, (num(H7_33792) * ((less(form2_33800, Value(0.42), 0) && less(form2_33800, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_33765))), cw_33798, cr_33799, Value(({ double t62242 = ((truthy(glass3_33795) ? 0.85 : 0.75) * k_33768); (t62242 * (0.12 + (0.88 * num(get(L5_33758, NM(502), SITE(38806)))))); })), i_33785}; call(G.cover2_3994, undefined, t62240, uint32_t(10)); });
if ((less(form2_33800, Value(0.42), 0) && less(form2_33800, Value(0.2), 3))) {
(void)({ const Value t62243[] = {K2_33748, kind3_33797, x_33790, add(t_33794, Value((num(H7_33792) * 0.3))), W9_33791, Value(({ double t62245 = ({ double t62244 = (num(low9_33801) - num(t_33794)); (t62244 - (num(H7_33792) * 0.3)); }); Jmin(t62245, (num(H7_33792) * 0.7)); })), cw_33798, cr_33799, Value(((0.8 * k_33768) * (0.12 + (0.88 * num(get(L5_33758, NM(502), SITE(38807))))))), add(i_33785, Value(1.0))}; call(G.cover2_3994, undefined, t62243, uint32_t(10)); });
}
(void)({ const Value t62246[] = {K2_33748, a2_33802, add(tt_33804, Value((3.0 * m3_33765))), b_33803, Value(((num(low9_33801) - num(tt_33804)) - (3.0 * m3_33765))), cw_33798, cr_33799, add(Value((num(i_33785) * 7.0)), z_33749), Value((k_33768 * (truthy(glass3_33795) ? 0.9 : 0.8)))}; call(G.nightly_3997, undefined, t62246, uint32_t(9)); });
if ((m3_33765 > 0.8)) {
{
Value q2_33813 = ({ const Value t62247[] = {Value(8.0)}; call(r4_33784, undefined, t62247, uint32_t(1)); });
if (less(q2_33813, Value(0.5), 0)) {
{
(void)({ const Value t62248 = dark5_33775; set(c2_33757, NM(27), t62248, SITE(38808)); t62248; });
(void)({ const Value t62249 = c2_33757; ({ const Value t62250[] = {add(x_33790, Value((num(W9_33791) * (0.2 + (0.3 * num(({ const Value t62251[] = {Value(9.0)}; call(r4_33784, undefined, t62251, uint32_t(1)); }))))))), Value((num(t_33794) - (3.0 * m3_33765))), Value((num(W9_33791) * 0.3)), Value(((3.0 * m3_33765) + 0.5))}; invoke(t62249, NM(46), SITE(38809), t62250, uint32_t(4)); }); });
}
} else {
if ((less(q2_33813, Value(0.62), 0) && less(h4_33789, Value(60.0), 1))) {
{
(void)({ const Value t62252 = c2_33757; invoke(t62252, NM(119), SITE(38810), nullptr, uint32_t(0)); });
(void)({ const Value t62253 = c2_33757; ({ const Value t62254[] = {add(x_33790, Value((num(W9_33791) * 0.5))), t_33794}; invoke(t62253, NM(326), SITE(38811), t62254, uint32_t(2)); }); });
(void)({ const Value t62255 = c2_33757; ({ const Value t62256[] = {add(x_33790, Value((num(W9_33791) * 0.5))), Value((num(t_33794) - (13.0 * m3_33765)))}; invoke(t62255, NM(276), SITE(38812), t62256, uint32_t(2)); }); });
(void)({ const Value t62257 = c2_33757; ({ const Value t62258[] = {Value((num(add(x_33790, Value((num(W9_33791) * 0.5)))) - (4.0 * m3_33765))), Value((num(t_33794) - (10.0 * m3_33765)))}; invoke(t62257, NM(326), SITE(38813), t62258, uint32_t(2)); }); });
(void)({ const Value t62259 = c2_33757; ({ const Value t62260[] = {add(add(x_33790, Value((num(W9_33791) * 0.5))), Value((13.0 * m3_33765))), Value((num(t_33794) - (17.0 * m3_33765)))}; invoke(t62259, NM(276), SITE(38814), t62260, uint32_t(2)); }); });
(void)({ const Value t62266 = ({ const Value t62261[] = {({ const Value t62262[] = {({ const Value t62263[] = {z_33749, ({ const Value t62264 = L5_33758; ({ const Value t62265[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t62264, NM(193), SITE(38815), t62265, uint32_t(1)); }); })}; call(tone3_33761, undefined, t62263, uint32_t(2)); }), get(L5_33758, NM(104), SITE(38816)), Value(dim15_33767)}; call(mixc18_33760, undefined, t62262, uint32_t(3)); })}; call(css12_33759, undefined, t62261, uint32_t(1)); }); set(c2_33757, NM(289), t62266, SITE(38817)); t62266; });
(void)({ const double t62267 = Jmax(0.8, (0.5 * m3_33765)); set(c2_33757, NM(290), Value(t62267), SITE(38818)); t62267; });
(void)({ const Value t62268 = c2_33757; invoke(t62268, NM(291), SITE(38819), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_33789, Value(60.0), 0) && ({ Value t62270 = ({ const Value t62269[] = {Value(10.0)}; call(r4_33784, undefined, t62269, uint32_t(1)); }); less(t62270, Value((equal(lk_33787, TX(2111)) ? 0.7 : 0.34)), 0); })) && (m3_33765 > 1.5))) {
{
Value col_33814 = ({ const Value t62271[] = {({ const Value t62272 = G.BAND_3915; ({ const Value t62273[] = {Value(0.0), Value(8.0)}; invoke(t62272, NM(74), SITE(38820), t62273, uint32_t(2)); }); }), ({ const Value t62274[] = {Value(11.0)}; call(r4_33784, undefined, t62274, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t62271, uint32_t(2)); }); Value P15_33815 = ({ const Value t62275[] = {K2_33748, x_33790, t_33794, Value(m3_33765)}; call(G.pen6_3919, undefined, t62275, uint32_t(4)); });
(void)({ const Value t62276[] = {K2_33748, P15_33815, Value((num(w_33788) * 0.12)), Value(0.8), Value((num(w_33788) * 0.76)), Value(4.6), ({ const Value t62277[] = {({ Arr* t62278 = array(5); spread(t62278, get(G.WORD_3925, NM(1769), SITE(38821))); spread(t62278, ({ const Value t62279 = get(G.WORD_3925, NM(1770), SITE(38822)); ({ const Value t62280[] = {Value(0.0), Value(1.0)}; invoke(t62279, NM(74), SITE(38823), t62280, uint32_t(2)); }); })); t62278->push(TX(2401)); t62278->push(TX(2402)); t62278->push(TX(2403)); Value{t62278}; }), ({ const Value t62281[] = {Value(12.0)}; call(r4_33784, undefined, t62281, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t62277, uint32_t(2)); }), (less(({ const Value t62282[] = {Value(13.0)}; call(r4_33784, undefined, t62282, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_33814), made(SHAPE(612), {({ const Value t62283[] = {K2_33748}; call(G.signOn_3984, undefined, t62283, uint32_t(1)); }), (less(({ const Value t62284[] = {Value(13.0)}; call(r4_33784, undefined, t62284, uint32_t(1)); }), Value(0.4), 0) ? col_33814 : null), Value(false)})}; call(G.plate5_3934, undefined, t62276, uint32_t(9)); });
}
}
}
}
if ((less(h4_33789, Value(62.0), 1) && less(({ const Value t62285[] = {K2_33748}; call(G.eve3_3928, undefined, t62285, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t62286 = beacon3_33776; ({ const Value t62287[] = {add(x_33790, Value((num(W9_33791) * 0.06))), t_33794, add(x_33790, Value((num(W9_33791) * 0.94))), t_33794}; invoke(t62286, NM(2), SITE(38824), t62287, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_33776, SITE(38825)))) {
{
double a2_33816 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K2_33748, NM(507), SITE(38826))) * 2.1)), z_33749))), 2.0))); Value q2_33817 = ({ const Value t62288[] = {Value((1.5 * m3_33765)), Value(0.7), Value(2.2)}; call(G.clamp4_264, undefined, t62288, uint32_t(3)); });
(void)({ const Value t62289 = c2_33757; invoke(t62289, NM(119), SITE(38827), nullptr, uint32_t(0)); });
{ double i_33818 = 0.0;
for (; ({ double t62291 = i_33818; less(Value(t62291), lengthOf(beacon3_33776, SITE(38828)), 0); }); (void)(i_33818 = (i_33818 + 2.0))) {
(void)({ const Value t62292 = c2_33757; ({ const Value t62293[] = {Value(({ Value t62294 = element(beacon3_33776, i_33818); (num(t62294) - (num(q2_33817) / 2.0)); })), Value((num(element(beacon3_33776, (i_33818 + 1.0))) - num(q2_33817))), q2_33817, q2_33817}; invoke(t62292, NM(120), SITE(38829), t62293, uint32_t(4)); }); });
} }
(void)({ const Value t62297 = ({ const Value t62295[] = {G.RED17_3912, Value((num(({ const Value t62296[] = {K2_33748}; call(G.eve3_3928, undefined, t62296, uint32_t(1)); })) * a2_33816))}; call(css12_33759, undefined, t62295, uint32_t(2)); }); set(c2_33757, NM(27), t62297, SITE(38830)); t62297; });
(void)({ const Value t62298 = c2_33757; invoke(t62298, NM(204), SITE(38831), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 124846
Value w3980(const Call& c) { (void)c;   const double a2_34872 = num(c.fn->held_()[0]); const double w_34867 = num(c.fn->held_()[1]);  Value __34876 = c[0]; Value k_34877 = c[1]; 
return listed({listed({Value((a2_34872 + 0.2)), Value((0.4 + (num(k_34877) * 0.4)))}), listed({Value(((a2_34872 + w_34867) - 0.2)), Value((0.4 + (num(k_34877) * 0.4)))})});
}
// trails 126331
Value f4026(Value K2_35302) { Globals& G = *now_; 
const Value t66463 = K2_35302; needObject(t66463); Value c2_35303 = get(t66463, NM(186), SITE(40812)); Value L5_35304 = get(t66463, NM(207), SITE(40813)); Value css12_35305 = get(t66463, NM(479), SITE(40814)); Value PX_35306 = get(t66463, NM(523), SITE(40815)); Value PY_35307 = get(t66463, NM(524), SITE(40816)); Value world_35308 = get(t66463, NM(515), SITE(40817)); Value f3_35309 = get(t66463, NM(116), SITE(40818)); Value dz_35310 = get(t66463, NM(517), SITE(40819)); double n3_35311 = ({ Value t66466 = ({ const Value t66464[] = {K2_35302}; call(G.eve3_3928, undefined, t66464, uint32_t(1)); }); (num(t66466) * num(({ const Value t66465[] = {get(K2_35302, NM(618), SITE(40820)), Value(0.55), Value(1.7)}; call(G.ease_267, undefined, t66465, uint32_t(3)); }))); });
if (truthy(({ const bool t66467 = (n3_35311 < 0.02); t66467 ? Value(t66467) : get(get(K2_35302, NM(504), SITE(40821)), NM(695), SITE(40822)); }))) {
return undefined;
}
Value t_35312 = ({ const Value t66468 = world_35308; ({ const Value t66469[] = {get(K2_35302, NM(103), SITE(40823)), Value(function(w4027, "", 1, {}, 2))}; invoke(t66468, NM(267), SITE(40824), t66469, uint32_t(2)); }); });
if (less(t_35312, Value(0.1), 0)) {
return undefined;
}
double len3_35314 = (5.0 + (16.0 * num(({ const Value t66470[] = {Value((num(get(K2_35302, NM(618), SITE(40825))) / 2.0))}; call(G.clamp4_264, undefined, t66470, uint32_t(1)); }))));
(void)({ const Value t66471 = c2_35303; invoke(t66471, NM(35), SITE(40826), nullptr, uint32_t(0)); });
(void)({ const Value t66472 = TX(751); set(c2_35303, NM(468), t66472, SITE(40827)); t66472; });
(void)({ const Value t66476 = ({ const Value t66474 = ({ const Value t66473 = get(K2_35302, NM(1772), SITE(40828)); truthy(t66473) ? t66473 : Value(array()); }); ({ const Value t66475[] = {Value(0.0), Value(24.0)}; invoke(t66474, NM(74), SITE(40829), t66475, uint32_t(2)); }); }); ({ const Value t66477[] = {Value(function(w4030, "", 2, {Value(n3_35311), t_35312, PX_35306, Value(len3_35314), K2_35302, PY_35307, c2_35303, css12_35305, f3_35309, dz_35310, world_35308}, 2))}; invoke(t66476, NM(21), SITE(40830), t66477, uint32_t(1)); }); });
{ double i_35333 = std::floor(((num(get(K2_35302, NM(613), SITE(40831))) - 40.0) / 27.0));
for (; ({ double t66479 = i_35333; (t66479 <= (num(add(get(K2_35302, NM(614), SITE(40832)), Value(40.0))) / 27.0)); }); (i_35333 = (i_35333 + 1.0))) {
{
Value u_35334 = ({ const Value t66480[] = {get(world_35308, NM(516), SITE(40833)), Value(4821.0), Value(i_35333)}; call(G.hash_268, undefined, t66480, uint32_t(3)); });
if (less(u_35334, Value(0.62), 1)) {
continue;
}
double X_35335 = (num(({ double t66482 = i_35333; add(Value(t66482), ({ const Value t66481[] = {get(world_35308, NM(516), SITE(40834)), Value(4822.0), Value(i_35333)}; call(G.hash_268, undefined, t66481, uint32_t(3)); })); })) * 27.0);
(void)({ Value t66483 = (less(u_35334, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f4029(Value(X_35335), 34.4, 0.68, 0.1, t66483, ((0.5 * n3_35311) * num(t_35312)), PX_35306, len3_35314, K2_35302, PY_35307, c2_35303, css12_35305, f3_35309, dz_35310, world_35308); });
if (less(u_35334, Value(0.3), 0)) {
(void)({ Value t66484 = G.RED17_3912; f4029(Value((X_35335 + 9.0)), 33.9, 0.8, 0.09, t66484, ((0.5 * n3_35311) * num(t_35312)), PX_35306, len3_35314, K2_35302, PY_35307, c2_35303, css12_35305, f3_35309, dz_35310, world_35308); });
}
}
} }
(void)({ const Value t66485 = c2_35303; invoke(t66485, NM(40), SITE(40835), nullptr, uint32_t(0)); });
return undefined;
}
// run9 126336
Value f4029(Value X_35318, double z_35319, double h4_35320, double w_35321, Value q2_35322, double a2_35323, Value PX_35306, double len3_35314, Value K2_35302, Value PY_35307, Value c2_35303, Value css12_35305, Value f3_35309, Value dz_35310, Value world_35308) { 
Value x02_35324 = ({ const Value t66489[] = {Value((num(X_35318) - len3_35314)), Value(z_35319)}; call(PX_35306, undefined, t66489, uint32_t(2)); }); Value x12_35325 = ({ const Value t66490[] = {add(X_35318, Value(len3_35314)), Value(z_35319)}; call(PX_35306, undefined, t66490, uint32_t(2)); });
if ((less(x12_35325, get(get(K2_35302, NM(488), SITE(40838)), NM(7), SITE(40839)), 0) || less(x02_35324, get(K2_35302, NM(526), SITE(40840)), 1))) {
return undefined;
}
Value y02_35326 = ({ const Value t66491[] = {add(f4028(Value((num(X_35318) - len3_35314)), world_35308), Value(h4_35320)), Value(z_35319)}; call(PY_35307, undefined, t66491, uint32_t(2)); }); Value y12_35327 = ({ const Value t66492[] = {add(f4028(add(X_35318, Value(len3_35314)), world_35308), Value(h4_35320)), Value(z_35319)}; call(PY_35307, undefined, t66492, uint32_t(2)); }); Value g_35328 = ({ const Value t66493 = c2_35303; ({ const Value t66494[] = {x02_35324, Value(0.0), x12_35325, Value(0.0)}; invoke(t66493, NM(301), SITE(40841), t66494, uint32_t(4)); }); });
(void)({ const Value t66495 = g_35328; ({ const Value t66496[] = {Value(0.0), ({ const Value t66497[] = {q2_35322, Value(0.0)}; call(css12_35305, undefined, t66497, uint32_t(2)); })}; invoke(t66495, NM(45), SITE(40842), t66496, uint32_t(2)); }); });
(void)({ const Value t66498 = g_35328; ({ const Value t66499[] = {Value(0.5), ({ const Value t66500[] = {q2_35322, Value(a2_35323)}; call(css12_35305, undefined, t66500, uint32_t(2)); })}; invoke(t66498, NM(45), SITE(40843), t66499, uint32_t(2)); }); });
(void)({ const Value t66501 = g_35328; ({ const Value t66502[] = {Value(1.0), ({ const Value t66503[] = {q2_35322, Value(0.0)}; call(css12_35305, undefined, t66503, uint32_t(2)); })}; invoke(t66501, NM(45), SITE(40844), t66502, uint32_t(2)); }); });
(void)({ const Value t66504 = c2_35303; invoke(t66504, NM(119), SITE(40845), nullptr, uint32_t(0)); });
(void)({ const Value t66505 = c2_35303; ({ const Value t66506[] = {x02_35324, y02_35326}; invoke(t66505, NM(326), SITE(40846), t66506, uint32_t(2)); }); });
(void)({ const Value t66507 = c2_35303; ({ const Value t66508[] = {x12_35325, y12_35327}; invoke(t66507, NM(276), SITE(40847), t66508, uint32_t(2)); }); });
(void)({ const Value t66509 = g_35328; set(c2_35303, NM(289), t66509, SITE(40848)); t66509; });
(void)({ const double t66511 = ({ double t66510 = (w_35321 * num(f3_35309)); (t66510 / num(add(Value(z_35319), dz_35310))); }); set(c2_35303, NM(290), Value(t66511), SITE(40849)); t66511; });
(void)({ const Value t66512 = c2_35303; invoke(t66512, NM(291), SITE(40850), nullptr, uint32_t(0)); });
return undefined;
}
// function 129532
Value w4073(const Call& c) { (void)c;     Value v2_35675 = c[0]; 
return Value((num(v2_35675) * 1.14));
}
// function 129848
Value w4113(const Call& c) { (void)c;   const Value z_36026 = c.fn->held_()[0]; const Value Z7_36011 = c.fn->held_()[1]; Box* i_36025 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36023 = c.fn->held_()[3]; const double c0_36007 = num(c.fn->held_()[4]); const Value sc_35997 = c.fn->held_()[5]; const Value b_36003 = c.fn->held_()[6]; const Value bend4_36008 = c.fn->held_()[7]; const Value out10_35999 = c.fn->held_()[8];  Value e_36044 = c[0]; 
return ({ Value t67594 = add(f4110(Value((num(add(z_36026, element(Z7_36011, add(i_36025->v, Value(1.0))))) / 2.0)), side8_36023, c0_36007, sc_35997, b_36003, bend4_36008), e_36044); f4111(t67594, Value((num(add(z_36026, element(Z7_36011, add(i_36025->v, Value(1.0))))) / 2.0)), side8_36023, sc_35997, out10_35999); });
}
// function 130112
Value w4150(const Call& c) { (void)c;   const Value o_36283 = c.fn->held_()[0];   
return get(o_36283, NM(907), SITE(41931));
}
// grass4 130275
Value f4210(Value u_36471, Value sc_36425, Value d_36430, Value c2_36429) { Globals& G = *now_; 
return ({ const Value t68485 = sc_36425; ({ const Value t68486[] = {({ const Value t68487[] = {({ const Value t68488[] = {get(get(d_36430, NM(1204), SITE(42264)), NM(186), SITE(42265)), get(get(d_36430, NM(1204), SITE(42266)), NM(259), SITE(42267))}; call(G.dim6_4215, undefined, t68488, uint32_t(2)); }), ({ const Value t68489[] = {get(get(c2_36429, NM(1204), SITE(42268)), NM(186), SITE(42269)), get(get(c2_36429, NM(1204), SITE(42270)), NM(259), SITE(42271))}; call(G.dim6_4215, undefined, t68489, uint32_t(2)); }), u_36471}; call(G.mixc7_4214, undefined, t68487, uint32_t(3)); })}; invoke(t68485, NM(512), SITE(42272), t68486, uint32_t(1)); }); });
}
// function 130632
Value w4266(const Call& c) { (void)c;   const double X_36999 = num(c.fn->held_()[0]);  Value q2_37015 = c[0]; 
return Value(((X_36999 > (num(get(q2_37015, NM(103), SITE(42777))) - 14.0)) && less(Value(X_36999), add(get(q2_37015, NM(101), SITE(42778)), Value(14.0)), 0)));
}
// fruit2 130858
Value w4303(const Call& c) { Globals& G = *now_; (void)c;     Value sc_37294 = c[0]; Value out10_37295 = c[1]; Value S03_37296 = c[2]; Value S110_37297 = c[3]; Value all6_37298 = c[4]; const Value t69725 = c[5]; needObject(t69725); Value tun_37299 = get(t69725, NM(1797), SITE(43034)); Value bri_37300 = get(t69725, NM(1813), SITE(43035)); Value town2_37301 = get(t69725, NM(462), SITE(43036)); Value stops2_37302 = get(t69725, NM(1814), SITE(43037)); 
Value w_37303 = get(sc_37294, NM(4), SITE(43038)); Value sd_37304 = get(w_37303, NM(516), SITE(43039)); Value look7_37305 = ({ Value t69727 = (less(get(sc_37294, NM(559), SITE(43040)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t69727, ({ const Value t69726 = get(get(sc_37294, NM(268), SITE(43041)), NM(1468), SITE(43042)); truthy(t69726) ? t69726 : TX(2); })); }); Value keep4_37306 = f4243(sc_37294, S03_37296, S110_37297);
for (Walk t69728(listed({Value((-1.0)), Value(1.0)})); t69728.next();) { Value side8_37307 = t69728.now();
{ Value s2_37308 = S03_37296;
for (; less(s2_37308, S110_37297, 0); ) {
{
Value P15_37309 = f2075(w_37303, s2_37308, side8_37307);
if (!truthy(P15_37309)) {
{
(void)(s2_37308 = add(s2_37308, Value(4.0)));
continue;
}
}
double end2_37310 = Jmin(num(S110_37297), num(get(P15_37309, NM(61), SITE(43043)))); bool cane2_37311 = (equal(get(P15_37309, NM(83), SITE(43044)), TX(2563)) && !truthy(({ const Value t69730[] = {P15_37309, get(sc_37294, NM(560), SITE(43045))}; call(G.cutNow_2531, undefined, t69730, uint32_t(2)); })));
bool orange_37312 = equal(get(P15_37309, NM(83), SITE(43046)), TX(1951));
if ((equal(get(P15_37309, NM(83), SITE(43047)), TX(1950)) || equal(get(P15_37309, NM(83), SITE(43048)), TX(1948)))) {
(void)({ Value t69731 = s2_37308; f4288(sc_37294, out10_37295, P15_37309, t69731, end2_37310, side8_37307, all6_37298, look7_37305, keep4_37306, Value(function(w4304, "", 2, {tun_37299, bri_37300, town2_37301, stops2_37302}, 2))); });
}
if (((!equal(get(P15_37309, NM(83), SITE(43049)), TX(1949)) && !orange_37312) && !cane2_37311)) {
{
(void)(s2_37308 = add(get(P15_37309, NM(61), SITE(43050)), Value(0.1)));
continue;
}
}
Value G23_37313 = (cane2_37311 ? Value(2.4) : get(get(P15_37309, NM(1204), SITE(43051)), NM(1502), SITE(43052))); Value D11_37314 = (cane2_37311 ? listed({Value((num(get(get(P15_37309, NM(1204), SITE(43053)), NM(123), SITE(43054))) - 0.2))}) : ({ const Value t69734 = ({ const Value t69732 = row({0.0, 1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.5, 9.2, 11.2, 13.5, 16.2, 19.4}); ({ const Value t69733[] = {Value(function(w4309, "", 1, {P15_37309}, 2))}; invoke(t69732, NM(16), SITE(43055), t69733, uint32_t(1)); }); }); ({ const Value t69735[] = {Value(function(w4310, "", 1, {P15_37309}, 2))}; invoke(t69734, NM(70), SITE(43056), t69735, uint32_t(1)); }); })); Value F6_37315 = ({ Value t69736 = get(P15_37309, NM(83), SITE(43057)); f2079(t69736, get(sc_37294, NM(560), SITE(43058))); });
{ Box* i_37324 = box(Value(std::ceil((({ Value t69738 = s2_37308; (num(t69738) - num(get(P15_37309, NM(117), SITE(43059)))); }) / num(G23_37313)))));
for (bool t69737 = false;; t69737 = true) { if (t69737) { i_37324 = box(i_37324->v); (i_37324->v = Value((num(i_37324->v) + 1.0)));
 } if (!less(({ Value t69739 = get(P15_37309, NM(117), SITE(43060)); add(t69739, Value((num(i_37324->v) * num(G23_37313)))); }), Value(end2_37310), 0)) break;
{ Box* j_37325 = box(Value(0.0));
for (bool t69740 = false;; t69740 = true) { if (t69740) { j_37325 = box(j_37325->v); (j_37325->v = Value((num(j_37325->v) + 1.0)));
 } if (!({ Value t69741 = j_37325->v; less(t69741, lengthOf(D11_37314, SITE(43061)), 0); })) break;
{
Value X_37327 = ({ Value t69742 = get(P15_37309, NM(117), SITE(43062)); add(t69742, Value((num(i_37324->v) * num(G23_37313)))); }); Value d_37328 = ({ Value t69743 = element(D11_37314, j_37325->v); add(t69743, Value((0.5 * (num(f4311(Value(0.0), sd_37304, P15_37309, i_37324, j_37325)) - 0.5)))); });
if (less(({ const Value t69744 = get(out10_37295, NM(1810), SITE(43063)); truthy(t69744) ? t69744 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
if (truthy(({ const Value t69759 = ({ const Value t69756 = ({ const Value t69752 = ({ const Value t69749 = ({ const bool t69746 = (!cane2_37311 && less(f4311(Value(1.0), sd_37304, P15_37309, i_37324, j_37325), Value(0.96), 1)); t69746 ? Value(t69746) : ({ const Value t69745[] = {keep4_37306, X_37327, d_37328, side8_37307}; call(G.held3_4266, undefined, t69745, uint32_t(4)); }); }); truthy(t69749) ? t69749 : ({ const Value t69747 = tun_37299; ({ const Value t69748[] = {Value(function(w4312, "", 1, {X_37327}, 2))}; invoke(t69747, NM(73), SITE(43064), t69748, uint32_t(1)); }); }); }); truthy(t69752) ? t69752 : ({ const Value t69750 = bri_37300; ({ const Value t69751[] = {Value(function(w4313, "", 1, {X_37327}, 2))}; invoke(t69750, NM(73), SITE(43065), t69751, uint32_t(1)); }); }); }); truthy(t69756) ? t69756 : ({ const bool t69755 = less(side8_37307, Value(0.0), 1); !t69755 ? Value(t69755) : ({ const Value t69753 = stops2_37302; ({ const Value t69754[] = {Value(function(w4314, "", 1, {X_37327}, 2))}; invoke(t69753, NM(73), SITE(43066), t69754, uint32_t(1)); }); }); }); }); truthy(t69759) ? t69759 : ({ const Value t69757 = town2_37301; ({ const Value t69758[] = {Value(function(w4315, "", 1, {X_37327}, 2))}; invoke(t69757, NM(73), SITE(43067), t69758, uint32_t(1)); }); }); }))) {
continue;
}
Value p_37329 = ({ const Value t69760 = sc_37294; ({ const Value t69761[] = {X_37327, out10_37295}; invoke(t69760, NM(178), SITE(43068), t69761, uint32_t(2)); }); }); Value o_37330 = add((less(side8_37307, Value(0.0), 0) ? get(p_37329, NM(768), SITE(43069)) : get(p_37329, NM(774), SITE(43070))), d_37328); Value z_37331 = ({ const Value t69762 = sc_37294; ({ const Value t69763[] = {p_37329, Value((num(side8_37307) * num(o_37330)))}; invoke(t69762, NM(776), SITE(43071), t69763, uint32_t(2)); }); }); Value h4_37332 = ({ const Value t69764 = sc_37294; ({ const Value t69765[] = {p_37329, side8_37307, o_37330, X_37327}; invoke(t69764, NM(775), SITE(43072), t69765, uint32_t(4)); }); });
if ((less(({ const Value t69766 = get(sc_37294, NM(104), SITE(43073)); ({ const Value t69767[] = {X_37327, z_37331, side8_37307}; invoke(t69766, NM(531), SITE(43074), t69767, uint32_t(3)); }); }), Value(1.0), 1) || !equal(({ const Value t69768 = sc_37294; ({ const Value t69769[] = {X_37327, z_37331, h4_37332}; invoke(t69768, NM(777), SITE(43075), t69769, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_37333 = (num(({ const Value t69770 = sc_37294; ({ const Value t69771[] = {({ const Value t69772 = sc_37294; ({ const Value t69773[] = {add(X_37327, Value(2.0)), out10_37295}; invoke(t69772, NM(178), SITE(43076), t69773, uint32_t(2)); }); }), side8_37307, o_37330, add(X_37327, Value(2.0))}; invoke(t69770, NM(775), SITE(43077), t69771, uint32_t(4)); }); })) - num(h4_37332)); double hd_37334 = (num(({ const Value t69774 = sc_37294; ({ const Value t69775[] = {p_37329, side8_37307, add(o_37330, Value(2.0)), X_37327}; invoke(t69774, NM(775), SITE(43078), t69775, uint32_t(4)); }); })) - num(h4_37332));
if ((Jhypot(hx7_37333, hd_37334) > 1.4)) {
continue;
}
(void)({ Value t69779 = get(sc_37294, NM(268), SITE(43079)); double t69780 = (cane2_37311 ? ({ double t69777 = ({ Value t69776 = get(get(P15_37309, NM(1204), SITE(43080)), NM(227), SITE(43081)); (num(t69776) * num(get(F6_37315, NM(145), SITE(43082)))); }); (t69777 * (1.02 + (0.22 * num(f4311(Value(2.0), sd_37304, P15_37309, i_37324, j_37325))))); }) : ({ Value t69778 = get(get(P15_37309, NM(1204), SITE(43083)), NM(227), SITE(43084)); (num(t69778) * (orange_37312 ? (0.84 + (0.2 * num(f4311(Value(2.0), sd_37304, P15_37309, i_37324, j_37325)))) : (1.02 + (0.24 * num(f4311(Value(2.0), sd_37304, P15_37309, i_37324, j_37325)))))); })); Value t69781 = Value(function(w4316, "", 1, {sd_37304, P15_37309, Value(reinterpret_cast<uint64_t>(i_37324), 0), Value(reinterpret_cast<uint64_t>(j_37325), 0)}, 2)); Value t69782 = i_37324->v; f4247(out10_37295, all6_37298, t69779, p_37329, side8_37307, o_37330, X_37327, h4_37332, hx7_37333, hd_37334, (cane2_37311 ? TX(2575) : (orange_37312 ? TX(1962) : TX(2576))), Value(t69780), Value(0.01), t69781, num(t69782), look7_37305, Value(0.0), Value(!cane2_37311), Value((!cane2_37311 && less(d_37328, Value(30.0), 0)))); });
if (truthy(({ const Value t69784 = ({ const bool t69783 = orange_37312; !t69783 ? Value(t69783) : get(F6_37315, NM(1404), SITE(43085)); }); !truthy(t69784) ? t69784 : Value(less(d_37328, Value(22.0), 0)); }))) {
(void)({ Value t69785 = get(get(P15_37309, NM(1204), SITE(43086)), NM(227), SITE(43087)); Value t69786 = Value(function(w4317, "", 1, {sd_37304, P15_37309, Value(reinterpret_cast<uint64_t>(i_37324), 0), Value(reinterpret_cast<uint64_t>(j_37325), 0)}, 2)); f4300(sc_37294, out10_37295, p_37329, side8_37307, o_37330, X_37327, h4_37332, t69785, t69786, get(F6_37315, NM(1404), SITE(43088)), MISSING); });
}
if (((((!orange_37312 && !cane2_37311) && less(d_37328, Value(20.0), 0)) && less(get(sc_37294, NM(560), SITE(43089)), Value(232.0), 1)) && less(get(sc_37294, NM(560), SITE(43090)), Value(284.0), 0))) {
(void)({ Value t69787 = get(get(P15_37309, NM(1204), SITE(43091)), NM(227), SITE(43092)); f4300(sc_37294, out10_37295, p_37329, side8_37307, o_37330, X_37327, h4_37332, t69787, Value(function(w4318, "", 1, {sd_37304, P15_37309, Value(reinterpret_cast<uint64_t>(i_37324), 0), Value(reinterpret_cast<uint64_t>(j_37325), 0)}, 2)), Value(0.9), 1.0); });
}
}
} }
} }
(void)(s2_37308 = add(get(P15_37309, NM(61), SITE(43093)), Value(0.1)));
}
} }
}
return undefined;
}
// function 130883
Value w4317(const Call& c) { (void)c;   const Value sd_37304 = c.fn->held_()[0]; const Value P15_37309 = c.fn->held_()[1]; Box* i_37324 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37325 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37341 = c[0]; 
return f4311(add(Value(40.0), e_37341), sd_37304, P15_37309, i_37324, j_37325);
}
// pt 132265
Value f4386(Value q2_37964, Value y_37965, double k_37966, Value side8_37954, Value out10_37843) { Globals& G = *now_; if (missing(k_37966)) k_37966 = 0.0; 
Value v_37967 = ({ const Value t70882[] = {get(q2_37964, NM(124), SITE(43741)), ({ Value t70883 = get(q2_37964, NM(171), SITE(43742)); add(t70883, Value((num(side8_37954) * k_37966))); })}; call(G.aside_4172, undefined, t70882, uint32_t(2)); });
return listed({({ Value t70884 = get(get(q2_37964, NM(124), SITE(43743)), NM(7), SITE(43744)); add(t70884, element(v_37967, 0.0)); }), add(Value(({ Value t70885 = get(get(q2_37964, NM(124), SITE(43745)), NM(552), SITE(43746)); (num(t70885) - num(get(out10_37843, NM(8), SITE(43747)))); })), y_37965), ({ Value t70886 = get(get(q2_37964, NM(124), SITE(43748)), NM(522), SITE(43749)); add(t70886, element(v_37967, 1.0)); })});
}
// band7 132320
Value f4401(Value e_38052, Value s0_38053, Value s1_38054, Value h0_38055, Value h1_38056, double d0_38057, double d1_38058, Value c0_38059, Value c1_38060, double k_38061, double grit_38062, Value L5_37992, Value C7_37999, Value sc_37991, Value out10_37993, Value t_37994, Value K2_37998) { if (missing(k_38061)) k_38061 = 18.0; if (missing(grit_38062)) grit_38062 = 0.0; 
Value p_38063 = f4391(s0_38053, C7_37999, sc_37991, out10_37993); Value q2_38064 = f4391(s1_38054, C7_37999, sc_37991, out10_37993); Value A3_38065 = f4392(p_38063, Value(({ Value t71382 = f4393(p_38063, e_38052); (num(t71382) - (num(e_38052) * d0_38057)); })), h0_38055, out10_37993); Value B14_38066 = f4392(q2_38064, Value(({ Value t71383 = f4393(q2_38064, e_38052); (num(t71383) - (num(e_38052) * d0_38057)); })), h0_38055, out10_37993); Value D11_38067 = f4392(q2_38064, Value(({ Value t71384 = f4393(q2_38064, e_38052); (num(t71384) - (num(e_38052) * d1_38058)); })), h1_38056, out10_37993); Value E2_38068 = f4392(p_38063, Value(({ Value t71385 = f4393(p_38063, e_38052); (num(t71385) - (num(e_38052) * d1_38058)); })), h1_38056, out10_37993); double a0_38069 = (truthy(grit_38062) ? f4400(s0_38053, t_37994, K2_37998) : 0.0); double a1_38070 = (truthy(grit_38062) ? f4400(s1_38054, t_37994, K2_37998) : 0.0); Value g0_38071 = (truthy(grit_38062) ? h0_38055 : Value(0.0)); Value g1_38072 = (truthy(grit_38062) ? h1_38056 : Value(0.0));
(void)({ const Value t71386 = L5_37992; ({ const Value t71387[] = {A3_38065, c0_38059, Value(k_38061), Value(a0_38069), g0_38071}; invoke(t71386, NM(691), SITE(43999), t71387, uint32_t(5)); }); });
(void)({ const Value t71388 = L5_37992; ({ const Value t71389[] = {B14_38066, c1_38060, Value(k_38061), Value(a1_38070), g0_38071}; invoke(t71388, NM(691), SITE(44000), t71389, uint32_t(5)); }); });
(void)({ const Value t71390 = L5_37992; ({ const Value t71391[] = {D11_38067, c1_38060, Value(k_38061), Value(a1_38070), g1_38072}; invoke(t71390, NM(691), SITE(44001), t71391, uint32_t(5)); }); });
(void)({ const Value t71392 = L5_37992; ({ const Value t71393[] = {A3_38065, c0_38059, Value(k_38061), Value(a0_38069), g0_38071}; invoke(t71392, NM(691), SITE(44002), t71393, uint32_t(5)); }); });
(void)({ const Value t71394 = L5_37992; ({ const Value t71395[] = {D11_38067, c1_38060, Value(k_38061), Value(a1_38070), g1_38072}; invoke(t71394, NM(691), SITE(44003), t71395, uint32_t(5)); }); });
(void)({ const Value t71396 = L5_37992; ({ const Value t71397[] = {E2_38068, c0_38059, Value(k_38061), Value(a0_38069), g1_38072}; invoke(t71396, NM(691), SITE(44004), t71397, uint32_t(5)); }); });
return undefined;
}
// ears2 137814
Value f4606(Value p_39701) { 
(void)(p_39701 = ({ const Value t73841 = p_39701; invoke(t73841, NM(74), SITE(45617), nullptr, uint32_t(0)); }));
Value out10_39702 = Value(array());
double guard2_39703 = 200.0;
while (truthy(({ const bool t73843 = less(lengthOf(p_39701, SITE(45618)), Value(3.0), 1); !t73843 ? Value(t73843) : Value(({ const double t73842 = guard2_39703; guard2_39703 = (t73842 - 1.0); t73842; })); }))) {
{
bool hit3_39704 = false;
{ double i_39705 = 0.0;
for (; ({ double t73845 = i_39705; less(Value(t73845), lengthOf(p_39701, SITE(45619)), 0); }); (i_39705 = (i_39705 + 1.0))) {
{
Value a2_39706 = ({ Value t73848 = p_39701; element(t73848, ({ double t73847 = (num(({ double t73846 = i_39705; add(Value(t73846), lengthOf(p_39701, SITE(45620))); })) - 1.0); Jmod(t73847, num(lengthOf(p_39701, SITE(45621)))); })); }); Value b_39707 = ({ Value t73849 = p_39701; element(t73849, i_39705); }); Value c2_39708 = ({ Value t73851 = p_39701; element(t73851, ({ double t73850 = (i_39705 + 1.0); Jmod(t73850, num(lengthOf(p_39701, SITE(45622)))); })); }); double k_39709 = ({ double t73858 = ({ double t73854 = ({ Value t73852 = element(b_39707, 0.0); (num(t73852) - num(element(a2_39706, 0.0))); }); (t73854 * ({ Value t73853 = element(c2_39708, 1.0); (num(t73853) - num(element(b_39707, 1.0))); })); }); (t73858 - ({ double t73857 = ({ Value t73855 = element(b_39707, 1.0); (num(t73855) - num(element(a2_39706, 1.0))); }); (t73857 * ({ Value t73856 = element(c2_39708, 0.0); (num(t73856) - num(element(b_39707, 0.0))); })); })); });
if ((k_39709 < 1e-7)) {
{
if ((k_39709 > (-1e-7))) {
{
(void)({ const Value t73859 = p_39701; ({ const Value t73860[] = {Value(i_39705), Value(1.0)}; invoke(t73859, NM(540), SITE(45623), t73860, uint32_t(2)); }); });
(void)(hit3_39704 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t73861 = p_39701; ({ const Value t73862[] = {Value(function(w4607, "", 1, {a2_39706, b_39707, c2_39708}, 2))}; invoke(t73861, NM(73), SITE(45624), t73862, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t73863 = out10_39702; ({ const Value t73864[] = {listed({a2_39706, b_39707, c2_39708})}; invoke(t73863, NM(2), SITE(45625), t73864, uint32_t(1)); }); });
(void)({ const Value t73865 = p_39701; ({ const Value t73866[] = {Value(i_39705), Value(1.0)}; invoke(t73865, NM(540), SITE(45626), t73866, uint32_t(2)); }); });
(void)(hit3_39704 = true);
break;
}
} }
if (!hit3_39704) {
break;
}
}
}
if (equal(lengthOf(p_39701, SITE(45627)), Value(3.0))) {
(void)({ const Value t73867 = out10_39702; ({ const Value t73868[] = {p_39701}; invoke(t73867, NM(2), SITE(45628), t73868, uint32_t(1)); }); });
}
return out10_39702;
}
// function 138195
Value w4687(const Call& c) { (void)c;   Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_40108 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_40111 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_40119 = c[0]; Value h4_40120 = c[1]; Value b_40121 = c[2]; 
return listed({Value((num(b_40121) - num(B14_39777->v))), Value(({ double t74400 = (num(a2_40119) - num(x_40108->v)); Jhypot(t74400, (num(h4_40120) - num(y_40111->v))); }))});
}
// dl 138553
double f4735(Value x_40402, Value b_40403, double sn_40369, Value sg_40359, double cs2_40368) { 
return ({ double t74910 = (num(x_40402) * sn_40369); (t74910 + (num((less(sg_40359, Value(0.0), 0) ? Value((-num(b_40403))) : b_40403)) * cs2_40368)); });
}
// H7 138612
Value f4749(Value x_40485, double b_40486, Value ground9_40462, Value off3_40461, Value sg_40465, Value M7_40466, Value cols3_40467, Value sc_40457, Value out10_40459) { 
Value p_40487 = f4747(x_40485, cols3_40467, sc_40457, M7_40466, sg_40465, out10_40459);
return ({ const Value t74969[] = {p_40487, ({ Value t74971 = ({ const Value t74970[] = {p_40487}; call(off3_40461, undefined, t74970, uint32_t(1)); }); add(t74971, Value((num(sg_40465) * b_40486))); }), Value((num(M7_40466) - (num(sg_40465) * num(x_40485))))}; call(ground9_40462, undefined, t74969, uint32_t(3)); });
}
// function 139968
Value w4844(const Call& c) { (void)c;   const Value S44_40982 = c.fn->held_()[0]; const Value out10_40966 = c.fn->held_()[1]; Box* n3_41009 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_41008 = c.fn->held_()[3]; const double a2_40969 = num(c.fn->held_()[4]); const Value b_40970 = c.fn->held_()[5]; const Value cache2_40971 = c.fn->held_()[6]; const Value sc_40964 = c.fn->held_()[7]; const Value S03_40968 = c.fn->held_()[8];  Value e_41034 = c[0]; Value i_41035 = c[1]; 
if (truthy(({ const bool t76316 = f4855(get(e_41034, NM(481), SITE(47406)), a2_40969, b_40970); !t76316 ? Value(t76316) : ({ const Value t76315 = ({ const bool t76314 = !truthy(get(e_41034, NM(589), SITE(47407))); t76314 ? Value(t76314) : get(S44_40982, NM(491), SITE(47408)); }); truthy(t76315) ? t76315 : Value((Jmod(num(i_41035), 2.0) == 0.0)); }); }))) {
(void)({ const Value t76317 = get(out10_40966, NM(197), SITE(47409)); ({ const Value t76318[] = {({ Obj* t76319 = object(7); t76319->put(NM(124), ({ Value t76320 = get(e_41034, NM(481), SITE(47410)); Value t76321 = f4839(get(e_41034, NM(473), SITE(47411)), s2_41008); f4853(t76320, t76321, get(e_41034, NM(8), SITE(47412)), out10_40966, cache2_40971, sc_40964, S03_40968); })); t76319->put(NM(61), get(e_41034, NM(61), SITE(47413))); t76319->put(NM(186), get(e_41034, NM(186), SITE(47414))); t76319->put(NM(60), get(e_41034, NM(60), SITE(47415))); t76319->put(NM(221), add(Value((num(n3_41009->v) * 2.0)), s2_41008)); copyInto(t76319, get(e_41034, NM(147), SITE(47416))); copyInto(t76319, (truthy(get(e_41034, NM(769), SITE(47420))) ? made(SHAPE(724), {({ Value t76323 = get(e_41034, NM(481), SITE(47417)); f4853(t76323, f4839(Value(({ Value t76322 = get(e_41034, NM(473), SITE(47418)); (num(t76322) - num(get(e_41034, NM(769), SITE(47419)))); })), s2_41008), Value(0.05), out10_40966, cache2_40971, sc_40964, S03_40968); })}) : Value(object()))); Value{t76319}; })}; invoke(t76317, NM(2), SITE(47421), t76318, uint32_t(1)); }); });
}
return undefined;
}
// fit5 140530
bool f4918(double y_41582) { 
return ((y_41582 > (-1.1)) && (y_41582 < 1.5));
}
// function 144376
Value w5054(const Call& c) { (void)c;   const Value A3_42448 = c.fn->held_()[0];  Value a2_42449 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78171 = get(a2_42449, NM(7), SITE(48589)); (num(t78171) - num(get(A3_42448, NM(394), SITE(48590)))); }) * 100.0)), Value((num(get(a2_42449, NM(61), SITE(48591))) * 100.0))});
}
// f3 144899
Value w5156(const Call& c) { (void)c;   const double kS_42564 = num(c.fn->held_()[0]); const double S44_42556 = num(c.fn->held_()[1]); const double sideY_42565 = num(c.fn->held_()[2]); const double TT_42558 = num(c.fn->held_()[3]);  Value p_42978 = c[0]; 
return ({ Value t79608 = element(p_42978, 2.0); f5115(t79608, element(p_42978, 1.0), kS_42564, S44_42556, sideY_42565, TT_42558); });
}
// nt 145239
Value f5230(Value t2_43439, Value i_43440, Value s2_43431, double N8_43416) { Globals& G = *now_; 
return ({ const Value t79848[] = {listed({Value((num(s2_43431) * std::cos((((num(t2_43439) / N8_43416) * 2.0) * M_PI)))), Value(std::sin((((num(t2_43439) / N8_43416) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_43440)})}; call(G.norm2_4766, undefined, t79848, uint32_t(1)); });
}
// function 145254
Value w5234(const Call& c) { (void)c;   const Value side8_42546 = c.fn->held_()[0];  Value v_43468 = c[0]; 
return (truthy(get(side8_42546, NM(390), SITE(49522))) ? ({ const Value t79856 = side8_42546; ({ const Value t79857[] = {v_43468}; invoke(t79856, NM(390), SITE(49521), t79857, uint32_t(1)); }); }) : v_43468);
}
// function 146190
Value w5286(const Call& c) { Globals& G = *now_; (void)c;     const Value t80129 = listOf(c[0]); Value t_43701 = element(t80129, 1.0); 
return ({ const Value t80130[] = {Value(toStr(t_43701))}; call(G.widthOf_4803, undefined, t80130, uint32_t(1)); });
}
// bar4 148881
Value f5345(Value Z7_44170, Value H7_44171, double a2_44172, Value b_44173, Value Y_44138, Value x_44124, Value X_44137, Value G23_44133, double F6_44134, Value R6_44126, double h4_44135, double hand7_44129, double off3_44136) { 
double n3_44174 = (((num(b_44173) - a2_44172) > 9.0) ? 3.0 : 1.0);
{ double i_44175 = 0.0;
for (; (i_44175 < n3_44174); (i_44175 = (i_44175 + 1.0))) {
{
double p_44176 = (a2_44172 * ({ double t81151 = (num(b_44173) / a2_44172); Jpow(t81151, (i_44175 / n3_44174)); })); double q2_44177 = (a2_44172 * ({ double t81152 = (num(b_44173) / a2_44172); Jpow(t81152, ((i_44175 + 1.0) / n3_44174)); })); Value y02_44178 = f5342(Value(p_44176), G23_44133, F6_44134, R6_44126, h4_44135); Value y12_44179 = f5342(Value(q2_44177), G23_44133, F6_44134, R6_44126, h4_44135);
(void)({ const Value t81153 = x_44124; ({ const Value t81154[] = {f5341(Value((num(Z7_44170) - num(H7_44171))), Value(p_44176), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136), y02_44178}; invoke(t81153, NM(326), SITE(50445), t81154, uint32_t(2)); }); });
(void)({ const Value t81155 = x_44124; ({ const Value t81156[] = {f5341(add(Z7_44170, H7_44171), Value(p_44176), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136), y02_44178}; invoke(t81155, NM(276), SITE(50446), t81156, uint32_t(2)); }); });
(void)({ const Value t81157 = x_44124; ({ const Value t81158[] = {f5341(add(Z7_44170, H7_44171), Value(q2_44177), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136), y12_44179}; invoke(t81157, NM(276), SITE(50447), t81158, uint32_t(2)); }); });
(void)({ const Value t81159 = x_44124; ({ const Value t81160[] = {f5341(Value((num(Z7_44170) - num(H7_44171))), Value(q2_44177), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136), y12_44179}; invoke(t81159, NM(276), SITE(50448), t81160, uint32_t(2)); }); });
(void)({ const Value t81161 = x_44124; invoke(t81161, NM(277), SITE(50449), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// leg2 152176
Value f5364(Value c2_44399, Value a2_44400, double i_44401, Value tint4_44402) { Globals& G = *now_; 
Value cloth4_44403 = (({ Value t81514 = tint4_44402; equal(t81514, get(get(a2_44400, NM(256), SITE(50650)), NM(49), SITE(50651))); }) ? get(get(a2_44400, NM(256), SITE(50646)), NM(204), SITE(50647)) : get(get(a2_44400, NM(256), SITE(50648)), NM(57), SITE(50649)));
(void)(tint4_44402 = get(get(a2_44400, NM(256), SITE(50652)), NM(49), SITE(50653)));
Value s2_44404 = get(a2_44400, NM(103), SITE(50654)); double r4_44405 = (truthy(i_44401) ? 1.0 : (-1.0)); double b_44406 = (3.0 + (i_44401 * 3.0)); Value f3_44407 = element(s2_44404, (b_44406 + 2.0)); double C1_44408 = std::cos(num(f3_44407)); double S110_44409 = std::sin(num(f3_44407)); double sp_44410 = (r4_44405 * 0.1);
(void)({ Value t81515 = element(s2_44404, 0.0); Value t81516 = element(s2_44404, b_44406); Value t81517 = element(s2_44404, (b_44406 + 1.0)); double t81518 = G.TH_5050; f5361(Value(0.0), t81515, t81516, t81517, Value(t81518), Value(G.SH2_5051), Value(1.0)); });
(void)({ Value t81525 = ({ const Value t81519[] = {Value(0.0), Value((r4_44405 * 0.08))}; call(G.fx_5085, undefined, t81519, uint32_t(2)); }); Value t81526 = ({ const Value t81520[] = {Value((num(element(s2_44404, 0.0)) - 0.02))}; call(G.fy_5086, undefined, t81520, uint32_t(1)); }); Value t81527 = ({ const Value t81521[] = {element(G.J3_5079, 0.0), Value(sp_44410)}; call(G.fx_5085, undefined, t81521, uint32_t(2)); }); Value t81528 = ({ const Value t81522[] = {element(G.J3_5079, 1.0)}; call(G.fy_5086, undefined, t81522, uint32_t(1)); }); Value t81529 = ({ const Value t81523[] = {element(G.J3_5079, 2.0), Value(sp_44410)}; call(G.fx_5085, undefined, t81523, uint32_t(2)); }); Value t81530 = ({ const Value t81524[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81524, uint32_t(1)); }); f5362(c2_44399, 0.125, t81525, t81526, t81527, t81528, t81529, t81530, tint4_44402, cloth4_44403); });
double q2_44411 = (G.AN_5052 * 0.55); Value bx4_44412 = add(({ Value t81531 = element(G.J3_5079, 2.0); add(t81531, Value((G.BALL_5061 * C1_44408))); }), Value((q2_44411 * S110_44409))); double by3_44413 = (num(({ Value t81532 = element(G.J3_5079, 3.0); add(t81532, Value((G.BALL_5061 * S110_44409))); })) - (q2_44411 * C1_44408)); Value bend4_44414 = ((less(f3_44407, Value((-0.05)), 0) && (by3_44413 < 0.07)) ? Value(0.0) : f3_44407);
(void)({ const Value t81533 = c2_44399; invoke(t81533, NM(119), SITE(50655), nullptr, uint32_t(0)); });
(void)({ const Value t81534 = c2_44399; ({ const Value t81535[] = {({ const Value t81536[] = {add(({ Value t81537 = element(G.J3_5079, 2.0); add(t81537, Value((G.HEEL2_5057 * C1_44408))); }), Value((q2_44411 * S110_44409))), Value(sp_44410)}; call(G.fx_5085, undefined, t81536, uint32_t(2)); }), ({ const Value t81538[] = {Value((num(({ Value t81539 = element(G.J3_5079, 3.0); add(t81539, Value((G.HEEL2_5057 * S110_44409))); })) - (q2_44411 * C1_44408)))}; call(G.fy_5086, undefined, t81538, uint32_t(1)); })}; invoke(t81534, NM(326), SITE(50656), t81535, uint32_t(2)); }); });
(void)({ const Value t81540 = c2_44399; ({ const Value t81541[] = {({ const Value t81542[] = {bx4_44412, Value((sp_44410 + (r4_44405 * 0.02)))}; call(G.fx_5085, undefined, t81542, uint32_t(2)); }), ({ const Value t81543[] = {Value(by3_44413)}; call(G.fy_5086, undefined, t81543, uint32_t(1)); })}; invoke(t81540, NM(276), SITE(50657), t81541, uint32_t(2)); }); });
(void)({ const Value t81544 = c2_44399; ({ const Value t81545[] = {({ const Value t81546[] = {add(bx4_44412, Value((({ double t81547 = G.TOE_5058; (t81547 - G.BALL_5061); }) * std::cos(num(bend4_44414))))), Value((sp_44410 + (r4_44405 * 0.03)))}; call(G.fx_5085, undefined, t81546, uint32_t(2)); }), ({ const Value t81548[] = {Value((by3_44413 + (({ double t81549 = G.TOE_5058; (t81549 - G.BALL_5061); }) * std::sin(num(bend4_44414)))))}; call(G.fy_5086, undefined, t81548, uint32_t(1)); })}; invoke(t81544, NM(276), SITE(50658), t81545, uint32_t(2)); }); });
(void)({ const double t81552 = ({ double t81551 = ({ double t81550 = (less(G.Fk_5082, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t81550, (0.075 * num(G.Fk_5082))); }); (t81551 + (less(G.Fk_5082, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_44399, NM(290), Value(t81552), SITE(50659)); t81552; });
(void)({ const Value t81553 = (less(G.Fk_5082, Value(14.0), 0) ? get(get(a2_44400, NM(256), SITE(50660)), NM(1898), SITE(50661)) : tint4_44402); set(c2_44399, NM(289), t81553, SITE(50662)); t81553; });
(void)({ const Value t81554 = c2_44399; invoke(t81554, NM(291), SITE(50663), nullptr, uint32_t(0)); });
if (less(G.Fk_5082, Value(14.0), 3)) {
{
(void)({ const double t81555 = (0.075 * num(G.Fk_5082)); set(c2_44399, NM(290), Value(t81555), SITE(50664)); t81555; });
(void)({ const Value t81556 = get(get(a2_44400, NM(256), SITE(50665)), NM(1898), SITE(50666)); set(c2_44399, NM(289), t81556, SITE(50667)); t81556; });
(void)({ const Value t81557 = c2_44399; invoke(t81557, NM(291), SITE(50668), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// safety 172100
Value f5663(Value s2_46053, Value c2_46054, Value place9_46055, Box* needs2_45697, Box* par_45696, Value K2_45659, Box* sec7_45695, Box* GEAR2_45663) { 
Value l_46056 = ({ const Value t85004[] = {s2_46053, ({ Obj* t85005 = object(4); copyInto(t85005, c2_46054); t85005->put(NM(532), place9_46055); t85005->put(NM(1845), get(c2_46054, NM(1845), SITE(53587))); t85005->put(NM(2104), Value(array())); Value{t85005}; }), ({ const Value t85006[] = {place9_46055}; call(par_45696->v, undefined, t85006, uint32_t(1)); }), ({ const Value t85007 = K2_45659; ({ const Value t85008[] = {place9_46055}; invoke(t85007, NM(2023), SITE(53588), t85008, uint32_t(1)); }); })}; call(needs2_45697->v, undefined, t85004, uint32_t(4)); });
return (truthy(lengthOf(l_46056, SITE(53591))) ? glue({TX(3225), ({ const Value t85009[] = {({ const Value t85010[] = {place9_46055}; call(par_45696->v, undefined, t85010, uint32_t(1)); })}; call(sec7_45695->v, undefined, t85009, uint32_t(1)); }), TX(3226), ({ const Value t85013 = ({ const Value t85011 = l_46056; ({ const Value t85012[] = {Value(function(w5664, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_45663), 0)}, 2))}; invoke(t85011, NM(16), SITE(53589), t85012, uint32_t(1)); }); }); ({ const Value t85014[] = {TX(2835)}; invoke(t85013, NM(17), SITE(53590), t85014, uint32_t(1)); }); }), TX(2884)}) : TX(2));
}
// function 172102
Value w5664(const Call& c) { (void)c;   Box* GEAR2_45663 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_46057 = c[0]; 
return ({ const Value t85015 = get(element(GEAR2_45663->v, k_46057), NM(91), SITE(53592)); invoke(t85015, NM(2208), SITE(53593), nullptr, uint32_t(0)); });
}
// done 173568
Value w5761(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46236 = c.fn->held_()[0]; const Value D11_46220 = c.fn->held_()[1]; const Value cap5_46240 = c.fn->held_()[2];  Value s2_46399 = c[0]; 
Value e_46400 = get(s2_46399, NM(2255), SITE(54331)); Value c2_46401 = ({ const Value t85752[] = {s2_46399, get(e_46400, NM(2252), SITE(54332))}; call(own9_46236, undefined, t85752, uint32_t(2)); }); Value C7_46402 = ({ Value t85753 = G.CIRCLES_5733; element(t85753, get(e_46400, NM(104), SITE(54333))); }); Value r4_46403 = get(e_46400, NM(1320), SITE(54334));
return made(SHAPE(902), {TX(3338), ({ const Value t85754[] = {get(e_46400, NM(80), SITE(54335))}; call(G.courseIn_5748, undefined, t85754, uint32_t(1)); }), C7_46402, get(e_46400, NM(104), SITE(54336)), get(e_46400, NM(532), SITE(54337)), (truthy(c2_46401) ? ({ const Value t85755 = D11_46220; ({ const Value t85756[] = {c2_46401}; invoke(t85755, NM(2187), SITE(54338), t85756, uint32_t(1)); }); }) : Value(0.0)), r4_46403, get(e_46400, NM(2254), SITE(54339)), Value(!!truthy(get(e_46400, NM(2152), SITE(54340)))), (truthy(get(r4_46403, NM(2271), SITE(54345))) ? TX(3339) : (truthy(get(r4_46403, NM(143), SITE(54344))) ? TX(3340) : (equal(get(r4_46403, NM(1145), SITE(54343)), Value(1.0)) ? TX(2882) : glue({({ const Value t85757[] = {({ const Value t85759 = ({ Value t85758 = G.NTH2_5732; element(t85758, get(r4_46403, NM(1145), SITE(54341))); }); truthy(t85759) ? t85759 : TX(3308); })}; call(cap5_46240, undefined, t85757, uint32_t(1)); }), TX(2938), get(r4_46403, NM(267), SITE(54342))})))), get(e_46400, NM(91), SITE(54346)), (truthy(get(r4_46403, NM(2271), SITE(54354))) ? get(C7_46402, NM(143), SITE(54347)) : (truthy(get(r4_46403, NM(143), SITE(54353))) ? TX(3341) : (equal(get(r4_46403, NM(1145), SITE(54352)), Value(1.0)) ? get(C7_46402, NM(154), SITE(54348)) : (truthy(get(r4_46403, NM(2269), SITE(54351))) ? get(C7_46402, NM(2165), SITE(54349)) : get(C7_46402, NM(1294), SITE(54350)))))), get(e_46400, NM(1914), SITE(54355)), ({ const Value t85760 = get(e_46400, NM(2265), SITE(54356)); truthy(t85760) ? t85760 : TX(2); }), ({ const Value t85761 = get(e_46400, NM(1449), SITE(54357)); truthy(t85761) ? t85761 : null; }), listed({made(SHAPE(847), {TX(2), listed({({ const Value t85762 = D11_46220; ({ const Value t85763[] = {TX(3342), listed({TX(3336)}), made(SHAPE(903), {Value(true)})}; invoke(t85762, NM(1261), SITE(54358), t85763, uint32_t(3)); }); })})})})});
}
// function 175731
Value w5898(const Call& c) { Globals& G = *now_; (void)c;   const Value e_46876 = c.fn->held_()[0];  Value x_46882 = c[0]; Value y_46883 = c[1]; 
return Value(({ Value t87457 = ({ const Value t87455[] = {element(get(e_46876, NM(2348), SITE(55843)), x_46882)}; call(G.isRival_5874, undefined, t87455, uint32_t(1)); }); (num(t87457) - num(({ const Value t87456[] = {element(get(e_46876, NM(2348), SITE(55844)), y_46883)}; call(G.isRival_5874, undefined, t87456, uint32_t(1)); }))); }));
}
// function 177671
Value w6051(const Call& c) { (void)c;   const Value p2_47459 = c.fn->held_()[0]; const Value s2_47412 = c.fn->held_()[1];  const Value t89556 = listOf(c[0]); Value a2_47460 = element(t89556, 0.0); Value b_47461 = element(t89556, 1.0); Value u_47462 = element(t89556, 2.0); Value v_47463 = element(t89556, 3.0); Value r4_47464 = element(t89556, 4.0); Value n3_47465 = c[1]; 
return ({ const Value t89557 = p2_47459; ({ const Value t89558[] = {a2_47460, b_47461, Value(function(w6052, "", 1, {u_47462, v_47463, n3_47465, s2_47412}, 2)), r4_47464}; invoke(t89557, NM(638), SITE(57827), t89558, uint32_t(4)); }); });
}
// function 179481
Value w6215(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47975 = c.fn->held_()[0];  Value p4_47993 = c[0]; 
return ({ const Value t90754[] = {p4_47993, made(SHAPE(1022), {t_47975, Value(1.0)})}; call(G.mouse_2481, undefined, t90754, uint32_t(2)); });
}
// function 180560
Value w6278(const Call& c) { (void)c;   const Value w_48253 = c.fn->held_()[0]; const Value k_48250 = c.fn->held_()[1]; const double top3_48259 = num(c.fn->held_()[2]); const Value X_48251 = c.fn->held_()[3]; const Value P15_48247 = c.fn->held_()[4];  Value p2_48273 = c[0]; 
double L5_48274 = (num(w_48253) / num(k_48250)); double up6_48275 = (top3_48259 / num(k_48250));
{ double y_48276 = 0.2;
for (; (y_48276 < up6_48275); (void)(y_48276 = (y_48276 + 0.16))) {
(void)({ const Value t91692 = p2_48273; ({ const Value t91693[] = {listed({listed({Value(0.0), Value(y_48276)}), listed({Value(L5_48274), Value(y_48276)})}), TX(4518), Value(0.012)}; invoke(t91692, NM(117), SITE(59022), t91693, uint32_t(3)); }); });
} }
{ double a2_48277 = (Jmod((num(({ const Value t91695[] = {get(P15_48247, NM(186), SITE(59023))}; call(X_48251, undefined, t91695, uint32_t(1)); })) / num(k_48250)), 1.2) - 1.2);
for (; (a2_48277 < L5_48274); (void)(a2_48277 = (a2_48277 + 1.2))) {
{
(void)({ const Value t91696 = p2_48273; ({ const Value t91697[] = {Value(a2_48277), Value(0.1), Value(0.07), Value(up6_48275), TX(4519), Value(0.0)}; invoke(t91696, NM(61), SITE(59024), t91697, uint32_t(6)); }); });
(void)({ const Value t91698 = p2_48273; ({ const Value t91699[] = {listed({listed({Value((a2_48277 + 0.07)), Value((0.1 + (up6_48275 * 0.55)))}), listed({Value((a2_48277 + 0.6)), Value(0.1)})}), TX(4519), Value(0.05)}; invoke(t91698, NM(117), SITE(59025), t91699, uint32_t(3)); }); });
}
} }
{ double n3_48278 = 0.0;
for (; (n3_48278 < 5.0); (n3_48278 = (n3_48278 + 1.0))) {
(void)({ const Value t91701 = p2_48273; ({ const Value t91702[] = {Value(Jmod(((n3_48278 * 1.73) + 0.4), L5_48274)), Value((up6_48275 * (0.35 + (0.13 * Jmod(n3_48278, 4.0))))), Value(0.05), Value(0.012), TX(4520), Value(0.0)}; invoke(t91701, NM(61), SITE(59026), t91702, uint32_t(6)); }); });
} }
return undefined;
}
// function 181824
Value w6363(const Call& c) { (void)c;   const Value X_48480 = c.fn->held_()[0];  Value p_48488 = c[0]; 
return ({ const Value t92340 = p_48488; ({ const Value t92341[] = {X_48480, Value(0.122), Value(function(w6364, "", 1, {}, 2))}; invoke(t92340, NM(638), SITE(59352), t92341, uint32_t(3)); }); });
}
// x 182242
double f6488(Value t_48846, double hit3_48841) { Globals& G = *now_; 
return (less(t_48846, Value(hit3_48841), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48846) / hit3_48841)), 1.15)) : ({ double t93023 = (0.32 * (1.0 - std::exp(((-(num(t_48846) - hit3_48841)) * 6.0)))); (t93023 - (0.22 * num(({ const Value t93022[] = {t_48846, Value((hit3_48841 + 0.3)), Value((hit3_48841 + 1.4))}; call(G.S37_6242, undefined, t93022, uint32_t(3)); })))); }));
}
// go4 183971
Value f6670(double wait_49583, Value id_49577, Value st6_49576, Value q2_49578) { Globals& G = *now_; 
Value len3_49584 = ({ const Value t94322 = G.voice2_6348; ({ const Value t94323[] = {id_49577, made(SHAPE(1160), {get(st6_49576, NM(647), SITE(60587)), Value(wait_49583), (truthy(({ const Value t94327 = regex(TX(4846), ""); ({ const Value t94328[] = {get(q2_49578, NM(425), SITE(60591))}; invoke(t94327, NM(72), SITE(60592), t94328, uint32_t(1)); }); })) ? get(q2_49578, NM(425), SITE(60588)) : ({ Value t94325; t94325 = ({ const Value t94326 = get(st6_49576, NM(296), SITE(60589)); if (t94326.none()) goto L94324; get(t94326, NM(1128), SITE(60590)); }); L94324: t94325; }))})}; invoke(t94322, NM(1182), SITE(60593), t94323, uint32_t(2)); }); });
if (truthy(len3_49584)) {
{
(void)(G.until_6349 = add(add(call(G.clock4_6351, undefined, nullptr, uint32_t(0)), Value(wait_49583)), len3_49584));
(void)({ const double t94330 = ({ Value t94329 = get(q2_49578, NM(103), SITE(60594)); Jmax(num(t94329), num(add(len3_49584, Value(0.5)))); }); set(q2_49578, NM(103), Value(t94330), SITE(60595)); t94330; });
}
}
return undefined;
}
// same 192698
bool f6808(Value o_50171) { 
return equal(get(o_50171, NM(717), SITE(61540)), TX(2877));
}
// function 197360
Value w6887(const Call& c) { (void)c;   const Value course2_50396 = c.fn->held_()[0];  Value q2_50403 = c[0]; 
return Value(equal(get(q2_50403, NM(80), SITE(62793)), course2_50396));
}
// label 513
Value w6999(const Call& c) { Globals& G = *now_; (void)c;     Value x_50725 = c[0]; Value t_50726 = c[1]; Value px3_50727 = c[2]; Value py2_50728 = c[3]; Value t98454 = c[4]; if (t98454.undef()) t98454 = Value(11.0); Value size2_50729 = t98454; Value t98455 = c[5]; if (t98455.undef()) t98455 = get(G.C_30, NM(215), SITE(64754)); Value color_50730 = t98455; Value t98456 = c[6]; if (t98456.undef()) t98456 = TX(13); Value align_50731 = t98456; Value t98457 = c[7]; if (t98457.undef()) t98457 = Value(500.0); Value w_50732 = t98457; 
(void)({ const Value t98459 = ({ const Value t98458[] = {size2_50729, w_50732}; call(G.F_31, undefined, t98458, uint32_t(2)); }); set(x_50725, NM(26), t98459, SITE(64755)); t98459; });
(void)({ const Value t98460 = color_50730; set(x_50725, NM(27), t98460, SITE(64756)); t98460; });
(void)({ const Value t98461 = align_50731; set(x_50725, NM(31), t98461, SITE(64757)); t98461; });
(void)({ const Value t98462[] = {x_50725, t_50726, px3_50727, py2_50728}; call(G.ink_55, undefined, t98462, uint32_t(4)); });
(void)({ const Value t98463 = TX(13); set(x_50725, NM(31), t98463, SITE(64758)); t98463; });
return undefined;
}
// function 548
Value w7005(const Call& c) { Globals& G = *now_; (void)c;     const Value t98499 = listOf(c[0]); Value n3_50747 = element(t98499, 0.0); Value l_50748 = element(t98499, 1.0); 
return listed({n3_50747, ({ const Value t98500 = l_50748; ({ const Value t98501[] = {G.read_62}; invoke(t98500, NM(16), SITE(64791), t98501, uint32_t(1)); }); })});
}
// eights 906
Value w7065(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98964 = ({ const Value t98961 = ({ const Value t98960 = ({ const bool t98959 = (!truthy(get(G.EYE_113, NM(654), SITE(65161))) && !truthy(get(G.HUD_71, NM(474), SITE(65162)))); !t98959 ? Value(t98959) : get(G.low_68, NM(2579), SITE(65163)); }); !truthy(t98960) ? t98960 : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98961) ? t98961 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t98964) ? t98964 : Value(!truthy(({ const Value t98962 = get(get(global(NM(5), SITE(65164)), NM(6), SITE(65165)), NM(18), SITE(65166)); ({ const Value t98963[] = {TX(5117)}; invoke(t98962, NM(2097), SITE(65167), t98963, uint32_t(1)); }); }))); })) ? get(G.HUD_71, NM(641), SITE(65160)) : Value(0.0));
}
// draw 1091
Value w7103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51115 = c[0]; 
(void)({ Value t99259 = G.HUD_71; ({ const Value t99258 = Value(array()); set(t99259, NM(2251), t99258, SITE(65500)); t99258; }); });
if (truthy(({ const Value t99260 = get(self, NM(1146), SITE(65501)); !truthy(t99260) ? t99260 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t99261 = self; ({ const Value t99262[] = {t_51115}; invoke(t99261, NM(819), SITE(65502), t99262, uint32_t(1)); }); });
}
(void)({ const Value t99263 = TX(2); set(self, NM(2715), t99263, SITE(65503)); t99263; });
Value x_51116 = ({ const Value t99264 = get(self, NM(103), SITE(65504)); invoke(t99264, NM(1293), SITE(65505), nullptr, uint32_t(0)); });
if (truthy(({ const bool t99268 = (!truthy(x_51116) || !truthy(get(self, NM(186), SITE(65506)))); t99268 ? Value(t99268) : ({ const Value t99267 = ({ const Value t99265 = get(G.HUD_71, NM(474), SITE(65507)); !truthy(t99265) ? t99265 : Value(!truthy(get(self, NM(417), SITE(65508)))); }); !truthy(t99267) ? t99267 : Value(!truthy(({ const Value t99266 = get(G.EYE_113, NM(654), SITE(65509)); !truthy(t99266) ? t99266 : get(G.low_68, NM(2579), SITE(65510)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t99269 = get(self, NM(417), SITE(65511)); truthy(t99269) ? t99269 : get(G.low_68, NM(2579), SITE(65512)); }))) {
return ({ const Value t99270 = self; ({ const Value t99271[] = {x_51116, t_51115}; invoke(t99270, NM(210), SITE(65513), t99271, uint32_t(2)); }); });
}
Value all6_51117 = ({ const Value t99272 = self; ({ const Value t99273[] = {Value(99.0)}; invoke(t99272, NM(446), SITE(65514), t99273, uint32_t(1)); }); });
if (!equal(get(self, NM(1294), SITE(65515)), all6_51117)) {
{
(void)({ const Value t99274 = all6_51117; set(self, NM(1294), t99274, SITE(65516)); t99274; });
(void)({ const bool t99275 = true; set(get(self, NM(103), SITE(65517)), NM(2580), Value(t99275), SITE(65518)); t99275; });
}
}
(void)({ Value t99279 = G.HUD_71; ({ const Value t99278 = ({ const Value t99276 = all6_51117; ({ const Value t99277[] = {Value(function(w7104, "", 1, {}, 2))}; invoke(t99276, NM(16), SITE(65519), t99277, uint32_t(1)); }); }); set(t99279, NM(2251), t99278, SITE(65520)); t99278; }); });
const Value t99280 = get(self, NM(103), SITE(65521)); needObject(t99280); Value w_51118 = get(t99280, NM(4), SITE(65522)); Value h4_51119 = get(t99280, NM(140), SITE(65523)); double L5_51120 = std::ceil((num(lengthOf(all6_51117, SITE(65524))) / 2.0)); Value row9_51121 = ({ const Value t99281 = get(self, NM(1502), SITE(65525)); !truthy(t99281) ? t99281 : lengthOf(all6_51117, SITE(65526)); }); Value cw_51122 = (truthy(row9_51121) ? Value(((num(w_51118) - (14.0 * (num(row9_51121) - 1.0))) / num(row9_51121))) : ({ const Value t99282[] = {w_51118}; call(G.flank_109, undefined, t99282, uint32_t(1)); })); double ch2_51123 = (truthy(row9_51121) ? 62.0 : Jmin(66.0, (num(h4_51119) / 4.0))); double y02_51124 = ((num(h4_51119) - (ch2_51123 * 4.0)) / 2.0); double fs_51126 = Jmin(Jmin(25.0, (ch2_51123 * 0.42)), Jmax(13.0, ((ch2_51123 - 31.0) / 0.82))); double foot8_51127 = ((!truthy(row9_51121) && (ch2_51123 < 39.0)) ? 6.5 : 9.0); double over25_51128 = ((foot8_51127 < 9.0) ? 7.0 : 9.0);
if (truthy(({ const Value t99283 = get(get(self, NM(103), SITE(65527)), NM(2580), SITE(65528)); truthy(t99283) ? t99283 : Value(!truthy(get(self, NM(2716), SITE(65529)))); }))) {
{
(void)({ const Value t99285 = ({ const Value t99284[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t99284, uint32_t(2)); }); set(x_51116, NM(26), t99285, SITE(65530)); t99285; });
double n3_51131 = (num(get(({ const Value t99286 = x_51116; ({ const Value t99287[] = {TX(10)}; invoke(t99286, NM(28), SITE(65531), t99287, uint32_t(1)); }); }), NM(29), SITE(65532))) / 100.0); double dot4_51132 = (num(get(({ const Value t99288 = x_51116; ({ const Value t99289[] = {TX(2884)}; invoke(t99288, NM(28), SITE(65533), t99289, uint32_t(1)); }); }), NM(29), SITE(65534))) / 100.0); double minus_51133 = (num(get(({ const Value t99290 = x_51116; ({ const Value t99291[] = {TX(5096)}; invoke(t99290, NM(28), SITE(65535), t99291, uint32_t(1)); }); }), NM(29), SITE(65536))) / 100.0);
(void)({ const Value t99293 = ({ const Value t99292[] = {Value(12.0)}; call(G.F_31, undefined, t99292, uint32_t(1)); }); set(x_51116, NM(26), t99293, SITE(65537)); t99293; });
(void)({ const Value t99296 = ({ const Value t99294 = all6_51117; ({ const Value t99295[] = {Value(function(w7106, "", 1, {Value(dot4_51132), Value(minus_51133), Value(n3_51131), Value(fs_51126), cw_51122, x_51116}, 2))}; invoke(t99294, NM(16), SITE(65538), t99295, uint32_t(1)); }); }); set(self, NM(2716), t99296, SITE(65539)); t99296; });
}
}
(void)({ const Value t99297 = get(self, NM(103), SITE(65540)); ({ const Value t99298[] = {Value(function(w7109, "", 1, {all6_51117, Value(ch2_51123), Value(foot8_51127), Value(fs_51126), Value(over25_51128), cw_51122, row9_51121, h4_51119, Value(L5_51120), w_51118, Value(y02_51124)}, 2))}; invoke(t99297, NM(1964), SITE(65541), t99298, uint32_t(1)); }); });
if (truthy(get(G.EYE_113, NM(220), SITE(65542)))) {
{
(void)({ const Value t99299 = TX(2617); set(x_51116, NM(468), t99299, SITE(65543)); t99299; });
(void)({ const Value t99300 = glue({TX(5462), Value((0.3 * num(get(G.EYE_113, NM(220), SITE(65544))))), TX(22)}); set(x_51116, NM(27), t99300, SITE(65545)); t99300; });
(void)({ const Value t99301 = all6_51117; ({ const Value t99302[] = {Value(function(w7111, "", 2, {x_51116, cw_51122, Value(ch2_51123), row9_51121, h4_51119, Value(L5_51120), w_51118, Value(y02_51124)}, 2))}; invoke(t99301, NM(21), SITE(65546), t99302, uint32_t(1)); }); });
(void)({ const Value t99303 = TX(493); set(x_51116, NM(468), t99303, SITE(65547)); t99303; });
}
}
(void)({ const Value t99304 = all6_51117; ({ const Value t99305[] = {Value(function(w7112, "", 2, {Value(ch2_51123), Value(foot8_51127), t_51115, cw_51122, x_51116, row9_51121, h4_51119, Value(L5_51120), w_51118, Value(y02_51124), self}, 2))}; invoke(t99304, NM(21), SITE(65548), t99305, uint32_t(1)); }); });
(void)({ const double t99306 = 1.0; set(x_51116, NM(30), Value(t99306), SITE(65549)); t99306; });
return undefined;
}
// function 1223
Value w7119(const Call& c) { (void)c;     Value c2_51226 = c[0]; 
return element(c2_51226, 0.0);
}
// function 2208
Value w7218(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51802 = c.fn->held_()[0]; const Value N8_51807 = c.fn->held_()[1];  Value f3_51811 = c[0]; Value i_51812 = c[1]; 
return ({ const Value t100948 = p_51802; ({ const Value t100949[] = {element(element(get(self, NM(1262), SITE(66659)), i_51812), 0.0), element(element(get(self, NM(1262), SITE(66660)), i_51812), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_51811, N8_51807}; invoke(t100948, NM(2753), SITE(66661), t100949, uint32_t(7)); }); });
}
// back 2234
Value w7220(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_51817 = c[0]; Value S44_51818 = c[1]; Value D11_51819 = c[2]; 
Value W9_51820 = TX(5787); Value st6_51821 = made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t100950 = p_51817; ({ const Value t100951[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t100952 = p_51817; ({ const Value t100953[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5788), TX(5789), TX(5790)}; invoke(t100952, NM(335), SITE(66662), t100953, uint32_t(7)); }); }), TX(5791), Value(1.4)}; invoke(t100950, NM(509), SITE(66663), t100951, uint32_t(5)); }); });
for (Walk t100954(listed({Value((-96.0)), Value(40.0)})); t100954.next();) { Value X_51828 = t100954.now();
{
(void)({ const Value t100955 = p_51817; ({ const Value t100956[] = {f7221(X_51828, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5792)}; invoke(t100955, NM(509), SITE(66664), t100956, uint32_t(3)); }); });
(void)({ const Value t100957 = p_51817; ({ const Value t100958[] = {f7221(X_51828, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t100959 = p_51817; ({ const Value t100960[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1916), TX(5699)}; invoke(t100959, NM(335), SITE(66665), t100960, uint32_t(6)); }); }), TX(5517), Value(1.0)}; invoke(t100957, NM(509), SITE(66666), t100958, uint32_t(5)); }); });
}
}
(void)({ const Value t100961 = p_51817; ({ const Value t100962[] = {f7221(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5792)}; invoke(t100961, NM(509), SITE(66667), t100962, uint32_t(3)); }); });
(void)({ const Value t100963 = p_51817; ({ const Value t100964[] = {f7221(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t100965 = p_51817; ({ const Value t100966[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1916), TX(5699)}; invoke(t100965, NM(335), SITE(66668), t100966, uint32_t(6)); }); }), TX(5517), Value(1.0)}; invoke(t100963, NM(509), SITE(66669), t100964, uint32_t(5)); }); });
(void)({ const Value t100967[] = {p_51817, Value((-96.0)), Value((-6.0)), Value(57.0), f7161(D11_51819, TOP17_51424, bodyOf3_51414), made(SHAPE(1322), {Value((-132.0)), Value(132.0), Value(8.4), st6_51821, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_51432, undefined, t100967, uint32_t(6)); });
(void)({ const Value t100968 = p_51817; ({ const Value t100969[] = {get(U2_51413, NM(126), SITE(66670)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_51820}; invoke(t100968, NM(440), SITE(66671), t100969, uint32_t(5)); }); });
(void)({ const Value t100970 = p_51817; ({ const Value t100971[] = {S44_51818, Value(57.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_51820, W9_51820, W9_51820}), TX(5793)})}; invoke(t100970, NM(2748), SITE(66672), t100971, uint32_t(3)); }); });
(void)({ const Value t100972 = p_51817; ({ const Value t100973[] = {S44_51818, get(S44_51818, NM(24), SITE(66673)), get(S44_51818, NM(130), SITE(66674)), Value(58.4), Value(3.0), TX(5794)}; invoke(t100972, NM(1121), SITE(66675), t100973, uint32_t(6)); }); });
(void)({ const Value t100974 = p_51817; ({ const Value t100975[] = {S44_51818, Value(41.0), Value(10.4), W9_51820, made(SHAPE(1298), {st6_51821, TX(5795)})}; invoke(t100974, NM(2749), SITE(66676), t100975, uint32_t(5)); }); });
(void)({ const Value t100976 = p_51817; ({ const Value t100977[] = {add(TX(5796), get(S44_51818, NM(2750), SITE(66677))), Value(40.0), Value((-26.0)), Value(7.0), W9_51820, made(SHAPE(1301), {Value(48.0)})}; invoke(t100976, NM(440), SITE(66678), t100977, uint32_t(6)); }); });
(void)({ const Value t100978 = get(self, NM(1262), SITE(66679)); ({ const Value t100979[] = {Value(function(w7222, "", 2, {clk2_51402, p_51817, W9_51820}, 2))}; invoke(t100978, NM(21), SITE(66680), t100979, uint32_t(1)); }); });
{ double i_51837 = 0.0;
for (; (i_51837 < 4.0); (i_51837 = (i_51837 + 1.0))) {
{
(void)({ const Value t100981 = p_51817; ({ const Value t100982[] = {Value(((-158.0) + (i_51837 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_51837 < 2.0) ? TX(5797) : TX(5798)), TX(5799), Value(0.8)}; invoke(t100981, NM(488), SITE(66681), t100982, uint32_t(8)); }); });
if ((i_51837 < 2.0)) {
(void)({ const Value t100983 = p_51817; ({ const Value t100984[] = {Value(((-155.4) + (i_51837 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_51837) ? TX(661) : TX(5800))}; invoke(t100983, NM(488), SITE(66682), t100984, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 4937
Value w7428(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53229 = c[0]; 
return ({ const Value t104031 = self; ({ const Value t104032[] = {q2_53229}; invoke(t104031, NM(186), SITE(68535), t104032, uint32_t(1)); }); });
}
// back 5167
Value w7462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53351 = c[0]; Value S44_53352 = c[1]; 
Value H7_53353 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t104367 = p_53351; ({ const Value t104368[] = {H7_53353, Value(5.0), TX(5928), TX(6215), Value(1.6)}; invoke(t104367, NM(509), SITE(68747), t104368, uint32_t(5)); }); });
(void)({ const Value t104369 = p_53351; ({ const Value t104370[] = {({ const Value t104371 = H7_53353; ({ const Value t104372[] = {Value(function(w7463, "", 2, {}, 2))}; invoke(t104371, NM(16), SITE(68748), t104372, uint32_t(1)); }); }), Value(4.0), ({ const Value t104373 = p_53351; ({ const Value t104374[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(6216), TX(376)}; invoke(t104373, NM(335), SITE(68749), t104374, uint32_t(6)); }); })}; invoke(t104369, NM(509), SITE(68750), t104370, uint32_t(3)); }); });
(void)({ const Value t104375 = self; ({ const Value t104376[] = {p_53351, S44_53352, Value(function(w7464, "", 2, {S44_53352}, 2))}; invoke(t104375, NM(1156), SITE(68751), t104376, uint32_t(3)); }); });
(void)({ const Value t104377 = p_53351; ({ const Value t104378[] = {S44_53352, Value(91.0), Value(12.5), TX(6217), made(SHAPE(1298), {({ Obj* t104379 = object(2); copyInto(t104379, G.SQUARE_169); t104379->put(NM(2725), Value(0.16)); Value{t104379}; }), TX(6218)})}; invoke(t104377, NM(2749), SITE(68752), t104378, uint32_t(5)); }); });
(void)({ const Value t104380 = p_53351; ({ const Value t104381[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(6219)}; invoke(t104380, NM(509), SITE(68753), t104381, uint32_t(3)); }); });
(void)({ const Value t104382 = p_53351; ({ const Value t104383[] = {add(TX(6220), get(S44_53352, NM(2750), SITE(68754))), Value(0.0), Value(45.5), Value(7.5), TX(4471), made(SHAPE(1222), {Value(1.0)})}; invoke(t104382, NM(440), SITE(68755), t104383, uint32_t(6)); }); });
(void)({ const Value t104384 = p_53351; ({ const Value t104385[] = {TX(5609), Value((-100.0)), Value(71.0), Value(7.0), TX(6221), made(SHAPE(1347), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t104384, NM(440), SITE(68756), t104385, uint32_t(6)); }); });
return undefined;
}
// function 6090
Value w7528(const Call& c) { (void)c;   const Value p_53743 = c.fn->held_()[0];  const Value t105792 = listOf(c[0]); Value c2_53755 = element(t105792, 0.0); Value on14_53756 = element(t105792, 1.0); Value i_53757 = c[1]; 
return ({ const Value t105793 = p_53743; ({ const Value t105794[] = {Value(((-13.5) + (num(i_53757) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_53756) ? c2_53755 : TX(5539))}; invoke(t105793, NM(488), SITE(69638), t105794, uint32_t(6)); }); });
}
// function 6253
Value w7548(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_53826 = num(c.fn->held_()[0]); const Value p_53822 = c.fn->held_()[1];  Value i_53829 = c[0]; Value f3_53830 = c[1]; 
if (less(f3_53830, Value(k_53826), 2)) {
(void)({ const Value t106019 = self; ({ const Value t106020[] = {p_53822, f3_53830, TX(6530)}; invoke(t106019, NM(433), SITE(69800), t106020, uint32_t(3)); }); });
}
return undefined;
}
// function 6496
Value w7576(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_53939 = c.fn->held_()[0]; const Value p_53934 = c.fn->held_()[1];  Value i_53947 = c[0]; Value f3_53948 = c[1]; 
if (less(f3_53948, b_53939, 2)) {
(void)({ const Value t106382 = self; ({ const Value t106383[] = {p_53934, Value(1.0), f3_53948, TX(6587), Value(14.0)}; invoke(t106382, NM(1734), SITE(70031), t106383, uint32_t(5)); }); });
}
return undefined;
}
// wear 7314
Value w7655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54357 = c[0]; Value a2_54358 = restArgs(c, 1); 
(void)({ const Value t107535 = x_54357; invoke(t107535, NM(35), SITE(71082), nullptr, uint32_t(0)); });
(void)({ const Value t107536 = TX(2073); set(x_54357, NM(37), t107536, SITE(71083)); t107536; });
(void)({ const double t107537 = (4.0 * num(get(get(self, NM(103), SITE(71084)), NM(473), SITE(71085)))); set(x_54357, NM(25), Value(t107537), SITE(71086)); t107537; });
(void)({ Arr* t107538 = array(2); t107538->push(x_54357); spread(t107538, a2_54358); const Value t107538r = call(G.wear_112, undefined, t107538->a, uint32_t(t107538->n)); keep(t107538); t107538r; });
(void)({ const Value t107539 = x_54357; invoke(t107539, NM(40), SITE(71087), nullptr, uint32_t(0)); });
return undefined;
}
// function 7488
Value w7676(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54465 = c.fn->held_()[0]; const Value q2_54466 = c.fn->held_()[1]; const Value f3_54464 = c.fn->held_()[2];  Value i_54467 = c[0]; 
return ({ const Value t107758[] = {element(p_54465, i_54467), element(q2_54466, i_54467), f3_54464}; call(G.mix2_189, undefined, t107758, uint32_t(3)); });
}
// half6 8002
Value f7731(Value c2_54680) { 
return (truthy(get(c2_54680, NM(4), SITE(71608))) ? Value((num(get(c2_54680, NM(4), SITE(71606))) / 2.0)) : ({ const Value t108119 = get(c2_54680, NM(61), SITE(71607)); truthy(t108119) ? t108119 : Value(0.0); }));
}
// function 8916
Value w7857(const Call& c) { (void)c;   const Value v_55197 = c.fn->held_()[0];  const Value t109522 = listOf(c[0]); Value w_55198 = element(t109522, 0.0); Value g_55199 = element(t109522, 1.0); Value i_55200 = c[1]; 
return listed({(equal(i_55200, Value(1.0)) ? TX(6824) : (equal(i_55200, Value(2.0)) ? TX(6825) : w_55198)), element(v_55197, i_55200), g_55199});
}
// both 9851
Value w7922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_55463 = c[0]; Value k_55464 = c[1]; Value w_55465 = c[2]; Value at19_55466 = c[3]; Value len3_55467 = c[4]; Value dt_55468 = c[5]; 
double need3_55469 = ((equal(gap3_55463, null) || !truthy(get(self, NM(220), SITE(73392)))) ? 1.0 : (less(gap3_55463, Value(0.0), 1) ? ({ double t110133 = ((num(w_55465) * (1.0 - num(at19_55466))) - 14.0); (t110133 / Jmax(1.0, (num(gap3_55463) * num(k_55464)))); }) : ({ double t110134 = ((num(w_55465) * num(at19_55466)) - 14.0); (t110134 / Jmax(1.0, ((num(len3_55467) - num(gap3_55463)) * num(k_55464)))); }))); Value R6_55470 = ({ const Value t110136 = self; Value t110135 = get(t110136, NM(329), SITE(73393)); if (!truthy(t110135)) { t110135 = made(SHAPE(1413), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t110136, NM(329), t110135, SITE(73394)); } t110135; });
if ((need3_55469 < 0.5)) {
(void)({ const bool t110137 = false; set(R6_55470, NM(1576), Value(t110137), SITE(73395)); t110137; });
} else {
if ((need3_55469 > 0.66)) {
(void)({ const bool t110138 = true; set(R6_55470, NM(1576), Value(t110138), SITE(73396)); t110138; });
}
}
double goal_55471 = (((need3_55469 >= 1.0) || !truthy(get(R6_55470, NM(1576), SITE(73397)))) ? 1.0 : Jmax(0.62, need3_55469));
if (((less(Value(goal_55471), get(R6_55470, NM(428), SITE(73398)), 0) || less(Value(goal_55471), add(get(R6_55470, NM(428), SITE(73399)), Value(0.1)), 1)) || ((goal_55471 == 1.0) && ((need3_55469 > 1.12) || !truthy(get(R6_55470, NM(1576), SITE(73400))))))) {
(void)({ const double t110139 = goal_55471; set(R6_55470, NM(428), Value(t110139), SITE(73401)); t110139; });
}
Value to2_55472 = get(R6_55470, NM(428), SITE(73402));
if (!truthy(get(self, NM(220), SITE(73403)))) {
{
(void)({ const double t110140 = 1.0; set(get(self, NM(329), SITE(73404)), NM(7), Value(t110140), SITE(73405)); t110140; });
(void)({ const double t110141 = 0.0; set(get(self, NM(329), SITE(73406)), NM(296), Value(t110141), SITE(73407)); t110141; });
}
} else {
(void)({ const Value t110142[] = {get(self, NM(329), SITE(73408)), to2_55472, Value(1.8), ({ const Value t110143[] = {dt_55468, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t110143, uint32_t(3)); })}; call(G.spring_334, undefined, t110142, uint32_t(4)); });
}
return get(get(self, NM(329), SITE(73409)), NM(7), SITE(73410));
}
// over25 10940
Value f8029(double dx2_56121, double dy2_56122, double r5_56123, double n3_56124, Value ax2_56090, Value ay2_56091, Value am_56093, Value aw_56092) { if (missing(n3_56124)) n3_56124 = 6.0; 
return ({ const Value t111204 = global(NM(122), SITE(74108)); ({ const Value t111205[] = {made(SHAPE(6), {Value((n3_56124 + 1.0))}), Value(function(w8030, "", 2, {Value(n3_56124), ax2_56090, Value(dx2_56121), ay2_56091, am_56093, Value(dy2_56122), aw_56092, Value(r5_56123)}, 2))}; invoke(t111204, NM(123), SITE(74109), t111205, uint32_t(2)); }); });
}
// cut3 11317
Value f8081(Value o_56302, Value q2_56297) { Globals& G = *now_; 
double l_56303 = ({ const double t111578 = ({ double t111577 = ({ Value t111575 = element(o_56302, 0.0); (num(t111575) - num(element(q2_56297, 0.0))); }); Jhypot(t111577, ({ Value t111576 = element(o_56302, 1.0); (num(t111576) - num(element(q2_56297, 1.0))); })); }); truthy(t111578) ? t111578 : 1.0; }); double k_56304 = (Jmin(num(({ const Value t111579 = element(q2_56297, 2.0); truthy(t111579) ? t111579 : Value(0.0); })), (l_56303 / 2.0)) / l_56303);
return glue({({ const Value t111580[] = {({ Value t111582 = element(q2_56297, 0.0); add(t111582, Value((({ Value t111581 = element(o_56302, 0.0); (num(t111581) - num(element(q2_56297, 0.0))); }) * k_56304))); })}; call(G.N2_442, undefined, t111580, uint32_t(1)); }), TX(1), ({ const Value t111583[] = {({ Value t111585 = element(q2_56297, 1.0); add(t111585, Value((({ Value t111584 = element(o_56302, 1.0); (num(t111584) - num(element(q2_56297, 1.0))); }) * k_56304))); })}; call(G.N2_442, undefined, t111583, uint32_t(1)); })});
}
// lid 12514
Value w8174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56579 = c[0]; 
(void)({ const Value t112698 = P15_56579; ({ const Value t112699[] = {({ const Value t112700[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx3_445, undefined, t112700, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112698, NM(116), SITE(74529), t112699, uint32_t(3)); }); });
return undefined;
}
// nose 13616
Value w8258(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56754 = c[0]; 
(void)({ const Value t113945 = P15_56754; ({ const Value t113946[] = {({ const Value t113947[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113947, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t113945, NM(117), SITE(74877), t113946, uint32_t(4)); }); });
(void)({ const Value t113948 = P15_56754; ({ const Value t113949[] = {({ const Value t113950[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t113950, uint32_t(4)); }), TX(119)}; invoke(t113948, NM(129), SITE(74878), t113949, uint32_t(2)); }); });
return undefined;
}
// nose 14372
Value w8306(const Call& c) { (void)c; Value self = c.self;    Value P15_56890 = c[0]; 
(void)({ Value t114606 = get(self, NM(103), SITE(75089)); f119(P15_56890, t114606, get(self, NM(2755), SITE(75090))); });
return undefined;
}
// dash 18059
Value w8524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57723 = c[0]; 
Value TW_57724 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t120513 = P15_57723; ({ const Value t120514[] = {({ const Value t120515[] = {TX(8024)}; call(G.s_576, undefined, t120515, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t120513, NM(116), SITE(77135), t120514, uint32_t(2)); }); });
(void)({ const Value t120516 = P15_57723; ({ const Value t120517[] = {({ const Value t120518[] = {TX(8024)}; call(G.s_576, undefined, t120518, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t120516, NM(127), SITE(77136), t120517, uint32_t(4)); }); });
(void)({ const Value t120519 = P15_57723; ({ const Value t120520[] = {({ const Value t120521[] = {TX(8025)}; call(G.s_576, undefined, t120521, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t120519, NM(116), SITE(77137), t120520, uint32_t(2)); }); });
(void)({ const Value t120522 = P15_57723; ({ const Value t120523[] = {({ const Value t120524[] = {TX(8025)}; call(G.s_576, undefined, t120524, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t120522, NM(127), SITE(77138), t120523, uint32_t(4)); }); });
for (Walk t120525(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t120525.next();) { Value x_57731 = t120525.now();
(void)({ const Value t120526 = P15_57723; ({ const Value t120527[] = {glue({TX(89), x_57731, TX(8026), add(x_57731, Value(12.0)), TX(8027)}), Value(0.7), TX(70), Value(0.9)}; invoke(t120526, NM(117), SITE(77139), t120527, uint32_t(4)); }); });
}
Value K2_57726 = ({ const Value t120528[] = {TX(8028)}; call(G.s_576, undefined, t120528, uint32_t(1)); });
(void)({ const Value t120529 = P15_57723; ({ const Value t120530[] = {K2_57726, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120529, NM(116), SITE(77140), t120530, uint32_t(2)); }); });
(void)({ const Value t120531 = P15_57723; ({ const Value t120532[] = {K2_57726, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t120531, NM(127), SITE(77141), t120532, uint32_t(4)); }); });
(void)({ const Value t120533 = P15_57723; ({ const Value t120534[] = {K2_57726, Value(0.4), TX(70), Value(0.8)}; invoke(t120533, NM(117), SITE(77142), t120534, uint32_t(4)); }); });
(void)({ const Value t120535 = P15_57723; ({ const Value t120536[] = {TX(8029), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t120535, NM(117), SITE(77143), t120536, uint32_t(4)); }); });
(void)({ const Value t120537 = P15_57723; ({ const Value t120538[] = {({ const Value t120539[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring_579, undefined, t120539, uint32_t(3)); }), TX(149), Value(0.85)}; invoke(t120537, NM(116), SITE(77144), t120538, uint32_t(3)); }); });
(void)({ const Value t120540 = P15_57723; ({ const Value t120541[] = {({ const Value t120542[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring_579, undefined, t120542, uint32_t(3)); }), TX(70)}; invoke(t120540, NM(116), SITE(77145), t120541, uint32_t(2)); }); });
(void)({ const Value t120543 = P15_57723; ({ const Value t120544[] = {({ const Value t120545[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring_579, undefined, t120545, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t120543, NM(116), SITE(77146), t120544, uint32_t(2)); }); });
(void)({ const Value t120546 = P15_57723; ({ const Value t120547[] = {({ const Value t120548[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring_579, undefined, t120548, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t120546, NM(116), SITE(77147), t120547, uint32_t(3)); }); });
for (Walk t120549(listed({Value((-27.6)), Value((-30.4))})); t120549.next();) { Value y_57732 = t120549.now();
{
(void)({ const Value t120550 = P15_57723; ({ const Value t120551[] = {({ const Value t120552[] = {Value(28.6), y_57732, Value(1.0)}; call(G.ring_579, undefined, t120552, uint32_t(3)); }), TX(152)}; invoke(t120550, NM(116), SITE(77148), t120551, uint32_t(2)); }); });
(void)({ const Value t120553 = P15_57723; ({ const Value t120554[] = {glue({TX(8030), y_57732, TX(8031), add(y_57732, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t120553, NM(117), SITE(77149), t120554, uint32_t(4)); }); });
}
}
(void)({ const Value t120555 = P15_57723; ({ const Value t120556[] = {({ const Value t120557[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box3_580, undefined, t120557, uint32_t(5)); }), TX(70)}; invoke(t120555, NM(116), SITE(77150), t120556, uint32_t(2)); }); });
{ double y_57733 = (-38.2);
for (; (y_57733 < (-34.0)); (void)(y_57733 = (y_57733 + 1.2))) {
(void)({ const Value t120559 = P15_57723; ({ const Value t120560[] = {glue({TX(8032), Value(y_57733), TX(8033), Value(y_57733)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120559, NM(117), SITE(77151), t120560, uint32_t(4)); }); });
} }
Value Q6_57727 = ({ const Value t120561[] = {TX(8034)}; call(G.s_576, undefined, t120561, uint32_t(1)); });
(void)({ const Value t120562 = P15_57723; ({ const Value t120563[] = {Q6_57727, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t120562, NM(116), SITE(77152), t120563, uint32_t(2)); }); });
(void)({ const Value t120564 = P15_57723; ({ const Value t120565[] = {Q6_57727, Value(0.35), TX(70), Value(0.8)}; invoke(t120564, NM(117), SITE(77153), t120565, uint32_t(4)); }); });
for (Walk t120566(listed({Value((-20.8)), Value((-24.4))})); t120566.next();) { Value y_57734 = t120566.now();
{ double x_57735 = 41.0;
for (; (x_57735 < 57.0); (void)(x_57735 = (x_57735 + 3.0))) {
{
(void)({ const Value t120568 = P15_57723; ({ const Value t120569[] = {({ const Value t120570[] = {Value(x_57735), y_57734, Value(1.0)}; call(G.ring_579, undefined, t120570, uint32_t(3)); }), TX(70)}; invoke(t120568, NM(116), SITE(77154), t120569, uint32_t(2)); }); });
(void)({ const Value t120571 = P15_57723; ({ const Value t120572[] = {({ const Value t120573[] = {Value(x_57735), y_57734, Value(0.5)}; call(G.ring_579, undefined, t120573, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120571, NM(116), SITE(77155), t120572, uint32_t(2)); }); });
}
} }
}
for (Walk t120574(listed({Value((-29.4)), Value((-34.2))})); t120574.next();) { Value y_57736 = t120574.now();
{ double x_57737 = 41.6;
for (; (x_57737 < 56.0); (void)(x_57737 = (x_57737 + 4.4))) {
{
(void)({ const Value t120576 = P15_57723; ({ const Value t120577[] = {({ const Value t120578[] = {Value(x_57737), y_57736, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120578, uint32_t(5)); }), TX(70)}; invoke(t120576, NM(116), SITE(77156), t120577, uint32_t(2)); }); });
(void)({ const Value t120579 = P15_57723; ({ const Value t120580[] = {({ const Value t120581[] = {Value(x_57737), y_57736, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120581, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t120579, NM(117), SITE(77157), t120580, uint32_t(4)); }); });
}
} }
}
{ double x_57738 = 41.0;
for (; (x_57738 < 57.0); (void)(x_57738 = (x_57738 + 3.0))) {
{
(void)({ const Value t120583 = P15_57723; ({ const Value t120584[] = {({ const Value t120585[] = {Value(x_57738), Value((-39.4)), Value(1.0)}; call(G.ring_579, undefined, t120585, uint32_t(3)); }), TX(70)}; invoke(t120583, NM(116), SITE(77158), t120584, uint32_t(2)); }); });
(void)({ const Value t120586 = P15_57723; ({ const Value t120587[] = {({ const Value t120588[] = {Value(x_57738), Value((-39.4)), Value(0.5)}; call(G.ring_579, undefined, t120588, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120586, NM(116), SITE(77159), t120587, uint32_t(2)); }); });
}
} }
for (Walk t120589(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t120589.next();) { const Value t120590 = listOf(t120589.now()); Value x_57739 = element(t120590, 0.0); Value c2_57740 = element(t120590, 1.0);
{
(void)({ const Value t120591 = P15_57723; ({ const Value t120592[] = {({ const Value t120593[] = {x_57739, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t120593, uint32_t(5)); }), TX(70)}; invoke(t120591, NM(116), SITE(77160), t120592, uint32_t(2)); }); });
(void)({ const Value t120594 = P15_57723; ({ const Value t120595[] = {({ const Value t120596[] = {x_57739, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box3_580, undefined, t120596, uint32_t(5)); }), c2_57740}; invoke(t120594, NM(116), SITE(77161), t120595, uint32_t(2)); }); });
}
}
Value Z7_57728 = ({ const Value t120597[] = {TX(8035)}; call(G.s_576, undefined, t120597, uint32_t(1)); });
(void)({ const Value t120598 = P15_57723; ({ const Value t120599[] = {Z7_57728, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t120598, NM(116), SITE(77162), t120599, uint32_t(2)); }); });
(void)({ const Value t120600 = P15_57723; ({ const Value t120601[] = {Z7_57728, Value(0.35), TX(70), Value(0.8)}; invoke(t120600, NM(117), SITE(77163), t120601, uint32_t(4)); }); });
(void)({ const Value t120602 = P15_57723; ({ const Value t120603[] = {({ const Value t120604[] = {TX(8036)}; call(G.s_576, undefined, t120604, uint32_t(1)); }), TX(70)}; invoke(t120602, NM(116), SITE(77164), t120603, uint32_t(2)); }); });
{ double y_57741 = (-36.0);
for (; (y_57741 < (-31.6)); (void)(y_57741 = (y_57741 + 1.1))) {
(void)({ const Value t120606 = P15_57723; ({ const Value t120607[] = {glue({TX(8037), Value(y_57741), TX(8038), Value(y_57741)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120606, NM(117), SITE(77165), t120607, uint32_t(4)); }); });
} }
(void)f8525(TX(8039), 3.2, P15_57723);
(void)({ const Value t120608 = P15_57723; ({ const Value t120609[] = {({ const Value t120610[] = {TX(8040)}; call(G.s_576, undefined, t120610, uint32_t(1)); }), TW_57724}; invoke(t120608, NM(116), SITE(77166), t120609, uint32_t(2)); }); });
(void)({ const Value t120611 = P15_57723; ({ const Value t120612[] = {({ const Value t120613[] = {TX(8040)}; call(G.s_576, undefined, t120613, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t120611, NM(127), SITE(77167), t120612, uint32_t(4)); }); });
(void)({ const Value t120614 = P15_57723; ({ const Value t120615[] = {({ const Value t120616[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring_579, undefined, t120616, uint32_t(3)); }), TX(70)}; invoke(t120614, NM(116), SITE(77168), t120615, uint32_t(2)); }); });
(void)({ const Value t120617 = P15_57723; ({ const Value t120618[] = {({ const Value t120619[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring_579, undefined, t120619, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120617, NM(117), SITE(77169), t120618, uint32_t(4)); }); });
(void)({ const Value t120620 = P15_57723; ({ const Value t120621[] = {({ const Value t120622[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring_579, undefined, t120622, uint32_t(3)); }), TX(92), Value(0.25)}; invoke(t120620, NM(116), SITE(77170), t120621, uint32_t(3)); }); });
(void)({ const Value t120623 = P15_57723; ({ const Value t120624[] = {({ const Value t120625[] = {TX(7430)}; call(G.s_576, undefined, t120625, uint32_t(1)); }), TX(70)}; invoke(t120623, NM(116), SITE(77171), t120624, uint32_t(2)); }); });
(void)({ const Value t120626 = P15_57723; ({ const Value t120627[] = {({ const Value t120628[] = {TX(8041)}; call(G.s_576, undefined, t120628, uint32_t(1)); }), TX(70)}; invoke(t120626, NM(116), SITE(77172), t120627, uint32_t(2)); }); });
(void)({ const Value t120629 = P15_57723; ({ const Value t120630[] = {({ const Value t120631[] = {TX(8042)}; call(G.s_576, undefined, t120631, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t120629, NM(116), SITE(77173), t120630, uint32_t(2)); }); });
return undefined;
}
// ventsOf 20086
Value w8626(const Call& c) { Globals& G = *now_; (void)c;     Value i_58082 = c[0]; Value d_58083 = c[1]; 
Value l_58084 = Value(array()); Value out10_58085 = Value(object());
for (Walk t121708(({ const Value t121709 = element(G.VENTS_668, i_58082); truthy(t121709) ? t121709 : Value(array()); })); t121708.next();) { Value row9_58086 = t121708.now();
{
if (truthy(({ const Value t121710 = row9_58086; ({ const Value t121711[] = {TX(8161)}; invoke(t121710, NM(201), SITE(77666), t121711, uint32_t(1)); }); }))) {
{
const Value t121716 = listOf(({ const Value t121714 = ({ const Value t121712 = row9_58086; ({ const Value t121713[] = {Value(5.0)}; invoke(t121712, NM(74), SITE(77667), t121713, uint32_t(1)); }); }); ({ const Value t121715[] = {TX(115)}; invoke(t121714, NM(20), SITE(77668), t121715, uint32_t(1)); }); })); Value k_58090 = element(t121716, 0.0); Value r4_58091 = element(t121716, 1.0); const Value t121721 = listOf(({ const Value t121719 = ({ const Value t121717 = r4_58091; ({ const Value t121718[] = {TX(114)}; invoke(t121717, NM(20), SITE(77669), t121718, uint32_t(1)); }); }); ({ const Value t121720[] = {global(NM(305), SITE(77670))}; invoke(t121719, NM(16), SITE(77671), t121720, uint32_t(1)); }); })); Value a2_58092 = element(t121721, 0.0); Value t121722 = element(t121721, 1.0); if (t121722.undef()) t121722 = a2_58092; Value b_58093 = t121722;
{ Value n3_58094 = a2_58092;
for (; less(n3_58094, b_58093, 2); (n3_58094 = Value((num(n3_58094) + 1.0)))) {
(void)({ const Value t121727 = ({ const Value t121725 = out10_58085; const Value t121726 = k_58090; Value t121724 = element(t121725, t121726); if (!truthy(t121724)) { t121724 = construct(global(NM(306), SITE(77672)), nullptr, uint32_t(0)); put(t121725, t121726, t121724); } t121724; }); ({ const Value t121728[] = {n3_58094}; invoke(t121727, NM(307), SITE(77673), t121728, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_58087 = ({ const Value t121729 = row9_58086; ({ const Value t121730[] = {regex(TX(8162), "")}; invoke(t121729, NM(309), SITE(77674), t121730, uint32_t(1)); }); });
if (!truthy(m3_58087)) {
throw Thrown{({ const Value t121731[] = {add(add(add(TX(8163), i_58082), TX(2954)), row9_58086)}; call(global(NM(1619), SITE(77675)), undefined, t121731, uint32_t(1)); })};
}
Value v_58088 = ({ const Value t121735 = ({ const Value t121733 = ({ const Value t121732 = element(m3_58087, 2.0); invoke(t121732, NM(328), SITE(77676), nullptr, uint32_t(0)); }); ({ const Value t121734[] = {TX(67)}; invoke(t121733, NM(20), SITE(77677), t121734, uint32_t(1)); }); }); ({ const Value t121736[] = {global(NM(305), SITE(77678))}; invoke(t121735, NM(16), SITE(77679), t121736, uint32_t(1)); }); }); Value q2_58089 = ((equal(element(m3_58087, 1.0), TX(213)) || equal(element(m3_58087, 1.0), TX(212))) ? made(SHAPE(1451), {element(v_58088, 0.0), element(v_58088, 1.0), ({ const Value t121737 = element(v_58088, 2.0); truthy(t121737) ? t121737 : Value(0.0); }), ({ const Value t121738 = element(v_58088, 3.0); truthy(t121738) ? t121738 : Value(1.0); })}) : (equal(element(m3_58087, 1.0), TX(214)) ? made(SHAPE(1398), {element(v_58088, 0.0), element(v_58088, 1.0)}) : made(SHAPE(929), {element(v_58088, 0.0)})));
if (!truthy(({ const Value t121739 = regex(TX(8164), ""); ({ const Value t121740[] = {element(m3_58087, 3.0)}; invoke(t121739, NM(72), SITE(77680), t121740, uint32_t(1)); }); }))) {
{
(void)({ const Value t121741 = l_58084; ({ const Value t121742[] = {({ Obj* t121743 = object(3); t121743->put(NM(83), element(m3_58087, 1.0)); copyInto(t121743, q2_58089); t121743->put(NM(314), element(m3_58087, 3.0)); Value{t121743}; })}; invoke(t121741, NM(2), SITE(77681), t121742, uint32_t(1)); }); });
continue;
}
}
for (Walk t121744(({ const Value t121745 = element(m3_58087, 3.0); ({ const Value t121746[] = {TX(67)}; invoke(t121745, NM(20), SITE(77682), t121746, uint32_t(1)); }); })); t121744.next();) { Value ref_58095 = t121744.now();
{
const Value t121749 = listOf(({ const Value t121747 = ref_58095; ({ const Value t121748[] = {TX(115)}; invoke(t121747, NM(20), SITE(77683), t121748, uint32_t(1)); }); })); Value k_58096 = element(t121749, 0.0); Value r4_58097 = element(t121749, 1.0); const Value t121754 = listOf(({ const Value t121752 = ({ const Value t121750 = r4_58097; ({ const Value t121751[] = {TX(114)}; invoke(t121750, NM(20), SITE(77684), t121751, uint32_t(1)); }); }); ({ const Value t121753[] = {global(NM(305), SITE(77685))}; invoke(t121752, NM(16), SITE(77686), t121753, uint32_t(1)); }); })); Value a2_58098 = element(t121754, 0.0); Value t121755 = element(t121754, 1.0); if (t121755.undef()) t121755 = a2_58098; Value b_58099 = t121755; Value S44_58100 = ({ const Value t121756[] = {element(d_58083, k_58096)}; call(G.split_669, undefined, t121756, uint32_t(1)); });
{ Value n3_58101 = a2_58098;
for (; less(n3_58101, b_58099, 2); (n3_58101 = Value((num(n3_58101) + 1.0)))) {
{
if (!truthy(element(S44_58100, n3_58101))) {
throw Thrown{({ const Value t121758[] = {add(add(add(TX(8163), i_58082), TX(2954)), ref_58095)}; call(global(NM(1619), SITE(77687)), undefined, t121758, uint32_t(1)); })};
}
(void)({ const Value t121762 = ({ const Value t121760 = out10_58085; const Value t121761 = k_58096; Value t121759 = element(t121760, t121761); if (!truthy(t121759)) { t121759 = construct(global(NM(306), SITE(77688)), nullptr, uint32_t(0)); put(t121760, t121761, t121759); } t121759; }); ({ const Value t121763[] = {n3_58101}; invoke(t121762, NM(307), SITE(77689), t121763, uint32_t(1)); }); });
(void)({ const Value t121764 = l_58084; ({ const Value t121765[] = {({ Obj* t121766 = object(3); t121766->put(NM(83), element(m3_58087, 1.0)); copyInto(t121766, q2_58089); t121766->put(NM(314), element(S44_58100, n3_58101)); Value{t121766}; })}; invoke(t121764, NM(2), SITE(77690), t121765, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1452), {l_58084, out10_58085});
}
// box4 25433
Value w8717(const Call& c) { (void)c;     Value x_58353 = c[0]; Value y_58354 = c[1]; Value w_58355 = c[2]; Value h4_58356 = c[3]; Value t122292 = c[4]; if (t122292.undef()) t122292 = Value(0.0); Value q2_58357 = t122292; 
return (truthy(q2_58357) ? glue({TX(89), add(x_58353, q2_58357), TX(1), y_58354, TX(2726), Value((num(w_58355) - (2.0 * num(q2_58357)))), TX(6931), q2_58357, TX(1), q2_58357, TX(8179), q2_58357, TX(1), q2_58357, TX(2727), Value((num(h4_58356) - (2.0 * num(q2_58357)))), TX(6931), q2_58357, TX(1), q2_58357, TX(8179), Value((-num(q2_58357))), TX(1), q2_58357, TX(2726), Value(((2.0 * num(q2_58357)) - num(w_58355))), TX(6931), q2_58357, TX(1), q2_58357, TX(8179), Value((-num(q2_58357))), TX(1), Value((-num(q2_58357))), TX(2727), Value(((2.0 * num(q2_58357)) - num(h4_58356))), TX(6931), q2_58357, TX(1), q2_58357, TX(8179), q2_58357, TX(1), Value((-num(q2_58357))), TX(91)}) : glue({TX(89), x_58353, TX(1), y_58354, TX(2726), w_58355, TX(2727), h4_58356, TX(2726), Value((-num(w_58355))), TX(91)}));
}
// arc 29853
Value w8942(const Call& c) { (void)c;     Value x_59461 = c[0]; Value y_59462 = c[1]; Value r4_59463 = c[2]; Value R6_59464 = c[3]; Value a2_59465 = c[4]; Value b_59466 = c[5]; 
double n3_59468 = Jmax(2.0, std::ceil((std::fabs((num(b_59466) - num(a2_59465))) / 8.0))); Value o_59469 = Value(array());
{ double i_59472 = 0.0;
for (; (i_59472 <= n3_59468); (i_59472 = (i_59472 + 1.0))) {
(void)({ const Value t129628 = o_59469; ({ const Value t129629[] = {f8943(R6_59464, add(a2_59465, Value((({ double t129630 = (num(b_59466) - num(a2_59465)); (t129630 * i_59472); }) / n3_59468))), x_59461, y_59462)}; invoke(t129628, NM(2), SITE(80624), t129629, uint32_t(1)); }); });
} }
{ double i_59473 = n3_59468;
for (; (i_59473 >= 0.0); (i_59473 = (i_59473 - 1.0))) {
(void)({ const Value t129632 = o_59469; ({ const Value t129633[] = {f8943(r4_59463, add(a2_59465, Value((({ double t129634 = (num(b_59466) - num(a2_59465)); (t129634 * i_59473); }) / n3_59468))), x_59461, y_59462)}; invoke(t129632, NM(2), SITE(80625), t129633, uint32_t(1)); }); });
} }
return add(add(TX(89), ({ const Value t129635 = o_59469; ({ const Value t129636[] = {TX(69)}; invoke(t129635, NM(17), SITE(80626), t129636, uint32_t(1)); }); })), TX(91));
}
// bonnet 30721
Value w8972(const Call& c) { (void)c;     Value P15_59622 = c[0]; 
Value m3_59623 = TX(9862); Value a2_59624 = TX(9863); Value b_59625 = TX(9864);
(void)({ const Value t131179 = P15_59622; ({ const Value t131180[] = {m3_59623, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.8), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131179, NM(127), SITE(81215), t131180, uint32_t(4)); }); });
{ double i_59626 = 0.0;
for (; (i_59626 < 4.0); (i_59626 = (i_59626 + 1.0))) {
(void)({ const Value t131182 = P15_59622; ({ const Value t131183[] = {glue({TX(89), Value((2.0 - (i_59626 * 2.0))), TX(1), Value(((-22.4) - (i_59626 * 1.1))), TX(69), Value((54.0 + (i_59626 * 2.0))), TX(1), Value(((-22.4) - (i_59626 * 1.1)))}), Value(0.35), TX(1974), Value(0.7)}; invoke(t131182, NM(117), SITE(81216), t131183, uint32_t(4)); }); });
} }
for (Walk t131184(listed({a2_59624, b_59625})); t131184.next();) { Value d_59627 = t131184.now();
{
(void)({ const Value t131185 = P15_59622; ({ const Value t131186[] = {d_59627, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1974)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131185, NM(127), SITE(81217), t131186, uint32_t(4)); }); });
(void)({ const Value t131187 = P15_59622; ({ const Value t131188[] = {d_59627, Value(0.4), TX(123), Value(0.5)}; invoke(t131187, NM(117), SITE(81218), t131188, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 32492
Value w9041(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60105 = c[0]; 
Value D11_60106 = ({ const Value t134133[] = {G.B40_880}; call(G.sym_803, undefined, t134133, uint32_t(1)); }); Value Q6_60107 = TX(10462);
(void)({ const Value t134134 = P15_60105; ({ const Value t134135[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t134134, NM(150), SITE(82384), t134135, uint32_t(3)); }); });
(void)({ const Value t134136[] = {P15_60105, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t134136, uint32_t(4)); });
(void)({ const Value t134137 = P15_60105; ({ const Value t134138[] = {({ const Value t134139[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t134139, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t134137, NM(116), SITE(82385), t134138, uint32_t(2)); }); });
(void)({ const Value t134140 = P15_60105; ({ const Value t134141[] = {Q6_60107, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134140, NM(129), SITE(82386), t134141, uint32_t(2)); }); });
(void)({ const Value t134142 = P15_60105; ({ const Value t134143[] = {D11_60106}; invoke(t134142, NM(116), SITE(82387), t134143, uint32_t(1)); }); });
(void)({ const Value t134144[] = {P15_60105, D11_60106, Value(88.0), Value(27.0), Value(141.6)}; call(G.round6_807, undefined, t134144, uint32_t(5)); });
(void)({ const Value t134145 = P15_60105; ({ const Value t134146[] = {Q6_60107, Value(0.3), TX(123), Value(0.7)}; invoke(t134145, NM(128), SITE(82388), t134146, uint32_t(4)); }); });
Value W9_60108 = TX(10463);
(void)({ const Value t134147 = P15_60105; ({ const Value t134148[] = {W9_60108, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t134147, NM(116), SITE(82389), t134148, uint32_t(2)); }); });
(void)({ const Value t134149 = P15_60105; ({ const Value t134150[] = {TX(10464), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t134149, NM(127), SITE(82390), t134150, uint32_t(4)); }); });
{ double y_60117 = 100.0;
for (; (y_60117 < 132.0); (void)(y_60117 = (y_60117 + 2.6))) {
(void)({ const Value t134152 = P15_60105; ({ const Value t134153[] = {glue({TX(89), Value(((-55.0) + ((y_60117 - 98.0) * 0.125))), TX(1), Value(y_60117), TX(69), Value((55.0 - ((y_60117 - 98.0) * 0.125))), TX(1), Value(y_60117)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t134152, NM(117), SITE(82391), t134153, uint32_t(4)); }); });
} }
(void)({ const Value t134154 = P15_60105; ({ const Value t134155[] = {W9_60108, Value(0.5), TX(123), Value(0.8)}; invoke(t134154, NM(117), SITE(82392), t134155, uint32_t(4)); }); });
(void)({ const Value t134156 = P15_60105; ({ const Value t134157[] = {TX(10465), Value(0.9), TX(70)}; invoke(t134156, NM(117), SITE(82393), t134157, uint32_t(3)); }); });
(void)({ const Value t134158 = P15_60105; ({ const Value t134159[] = {TX(10466), Value(0.6), TX(70), Value(0.9)}; invoke(t134158, NM(117), SITE(82394), t134159, uint32_t(4)); }); });
(void)({ const Value t134160 = P15_60105; ({ const Value t134161[] = {({ const Value t134162[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_805, undefined, t134162, uint32_t(4)); }), TX(70)}; invoke(t134160, NM(116), SITE(82395), t134161, uint32_t(2)); }); });
Value G23_60109 = TX(10467);
(void)({ const Value t134163 = P15_60105; ({ const Value t134164[] = {G23_60109, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.6), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t134163, NM(127), SITE(82396), t134164, uint32_t(4)); }); });
(void)({ const Value t134165 = P15_60105; ({ const Value t134166[] = {TX(10468), Value(0.5), TX(123), Value(0.8)}; invoke(t134165, NM(117), SITE(82397), t134166, uint32_t(4)); }); });
Value N8_60110 = TX(10469);
(void)({ const Value t134167 = P15_60105; ({ const Value t134168[] = {N8_60110, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t134167, NM(127), SITE(82398), t134168, uint32_t(4)); }); });
(void)({ const Value t134169 = P15_60105; ({ const Value t134170[] = {N8_60110, Value(0.35), TX(123), Value(0.5)}; invoke(t134169, NM(117), SITE(82399), t134170, uint32_t(4)); }); });
Value Y_60111 = TX(10470);
(void)({ const Value t134171 = P15_60105; ({ const Value t134172[] = {Y_60111, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t134171, NM(127), SITE(82400), t134172, uint32_t(4)); }); });
(void)({ const Value t134173 = P15_60105; ({ const Value t134174[] = {Y_60111, Value(0.4), TX(123), Value(0.6)}; invoke(t134173, NM(117), SITE(82401), t134174, uint32_t(4)); }); });
(void)({ const Value t134175 = P15_60105; ({ const Value t134176[] = {({ const Value t134177[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box5_806, undefined, t134177, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t134175, NM(116), SITE(82402), t134176, uint32_t(3)); }); });
(void)({ const Value t134178 = P15_60105; ({ const Value t134179[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t134178, NM(136), SITE(82403), t134179, uint32_t(4)); }); });
(void)({ const Value t134180 = P15_60105; ({ const Value t134181[] = {({ const Value t134182[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t134182, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134180, NM(116), SITE(82404), t134181, uint32_t(3)); }); });
(void)({ const Value t134183 = P15_60105; ({ const Value t134184[] = {({ const Value t134185[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t134185, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134183, NM(116), SITE(82405), t134184, uint32_t(3)); }); });
(void)({ const Value t134186 = P15_60105; ({ const Value t134187[] = {({ const Value t134188[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t134188, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134186, NM(116), SITE(82406), t134187, uint32_t(3)); }); });


Value L5_60114 = f9043(66.0, 136.4);
(void)({ const Value t134189 = P15_60105; ({ const Value t134190[] = {L5_60114, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t134189, NM(129), SITE(82407), t134190, uint32_t(2)); }); });
(void)({ const Value t134191 = P15_60105; ({ const Value t134192[] = {TX(60), f9043(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t134191, NM(133), SITE(82408), t134192, uint32_t(3)); }); });
(void)({ const Value t134193 = P15_60105; ({ const Value t134194[] = {TX(143), f9043(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t134193, NM(133), SITE(82409), t134194, uint32_t(3)); }); });
(void)({ const Value t134195 = P15_60105; ({ const Value t134196[] = {TX(144), f9043(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t134195, NM(133), SITE(82410), t134196, uint32_t(3)); }); });
(void)({ const Value t134197 = P15_60105; ({ const Value t134198[] = {TX(60), f9043(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t134197, NM(133), SITE(82411), t134198, uint32_t(3)); }); });
(void)({ const Value t134199 = P15_60105; ({ const Value t134200[] = {f9043(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t134199, NM(129), SITE(82412), t134200, uint32_t(2)); }); });
{ double y_60131 = 68.0;
for (; (y_60131 < 135.0); (void)(y_60131 = (y_60131 + 1.9))) {
(void)({ const Value t134202 = P15_60105; ({ const Value t134203[] = {glue({TX(89), add(f9042(y_60131, 0.0), Value(0.6)), TX(1), Value(y_60131), TX(69), Value((num(f9042(y_60131, 1.0)) - 0.6)), TX(1), Value(y_60131)}), Value(0.22), TX(70), Value(0.3)}; invoke(t134202, NM(128), SITE(82413), t134203, uint32_t(4)); }); });
} }
(void)({ const Value t134204 = P15_60105; ({ const Value t134205[] = {L5_60114, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t134204, NM(135), SITE(82414), t134205, uint32_t(4)); }); });
(void)({ const Value t134206 = P15_60105; ({ const Value t134207[] = {L5_60114, Value(0.5), TX(123), Value(0.85)}; invoke(t134206, NM(128), SITE(82415), t134207, uint32_t(4)); }); });
Value U2_60115 = TX(10471);
(void)({ const Value t134208 = P15_60105; ({ const Value t134209[] = {U2_60115, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t134208, NM(116), SITE(82416), t134209, uint32_t(2)); }); });
(void)({ const Value t134210 = P15_60105; ({ const Value t134211[] = {U2_60115, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t134210, NM(127), SITE(82417), t134211, uint32_t(4)); }); });
(void)({ const Value t134212 = P15_60105; ({ const Value t134213[] = {U2_60115, Value(0.4), TX(123), Value(0.8)}; invoke(t134212, NM(117), SITE(82418), t134213, uint32_t(4)); }); });
(void)({ const Value t134214 = P15_60105; ({ const Value t134215[] = {TX(10472), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t134214, NM(127), SITE(82419), t134215, uint32_t(4)); }); });
(void)({ const Value t134216 = P15_60105; ({ const Value t134217[] = {TX(10473), Value(0.35), TX(123), Value(0.4)}; invoke(t134216, NM(117), SITE(82420), t134217, uint32_t(4)); }); });
(void)({ const Value t134218 = P15_60105; ({ const Value t134219[] = {TX(10474), Value(0.4), TX(123), Value(0.5)}; invoke(t134218, NM(117), SITE(82421), t134219, uint32_t(4)); }); });
(void)({ const Value t134220 = P15_60105; ({ const Value t134221[] = {({ const Value t134222[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box5_806, undefined, t134222, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t134220, NM(116), SITE(82422), t134221, uint32_t(3)); }); });
(void)({ const Value t134223 = P15_60105; ({ const Value t134224[] = {({ const Value t134225[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t134225, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t134223, NM(116), SITE(82423), t134224, uint32_t(3)); }); });
(void)({ const Value t134226 = P15_60105; ({ const Value t134227[] = {TX(10475), Value(0.4), TX(123), Value(0.4)}; invoke(t134226, NM(128), SITE(82424), t134227, uint32_t(4)); }); });
(void)({ const Value t134228 = P15_60105; ({ const Value t134229[] = {TX(10476), TX(70)}; invoke(t134228, NM(116), SITE(82425), t134229, uint32_t(2)); }); });
(void)({ const Value t134230 = P15_60105; ({ const Value t134231[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t134230, NM(153), SITE(82426), t134231, uint32_t(5)); }); });
Value R6_60116 = TX(10477);
(void)({ const Value t134232 = P15_60105; ({ const Value t134233[] = {R6_60116}; invoke(t134232, NM(116), SITE(82427), t134233, uint32_t(1)); }); });
(void)({ const Value t134234 = P15_60105; ({ const Value t134235[] = {R6_60116, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134234, NM(127), SITE(82428), t134235, uint32_t(4)); }); });
(void)({ const Value t134236 = P15_60105; ({ const Value t134237[] = {TX(10478), Value(0.5), TX(123), Value(0.8)}; invoke(t134236, NM(117), SITE(82429), t134237, uint32_t(4)); }); });
return undefined;
}
// function 33583
Value w9078(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60379 = c.fn->held_()[0];   
(void)({ const Value t136176[] = {P15_60379, G.T55f_899, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t136176, uint32_t(6)); });
(void)({ const Value t136177[] = {P15_60379, ({ const Value t136178[] = {TX(10839)}; call(G.half_737, undefined, t136178, uint32_t(1)); }), ({ const Value t136179[] = {TX(10840)}; call(G.half_737, undefined, t136179, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t136177, uint32_t(5)); });
(void)({ const Value t136180 = P15_60379; ({ const Value t136181[] = {({ const Value t136182[] = {TX(10841)}; call(G.run2_740, undefined, t136182, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136180, NM(117), SITE(83148), t136181, uint32_t(4)); }); });
(void)({ const Value t136183 = P15_60379; ({ const Value t136184[] = {({ const Value t136185[] = {TX(10842)}; call(G.run2_740, undefined, t136185, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136183, NM(117), SITE(83149), t136184, uint32_t(4)); }); });
(void)({ const Value t136186 = P15_60379; ({ const Value t136187[] = {({ const Value t136188[] = {TX(10843)}; call(G.half_737, undefined, t136188, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t136186, NM(127), SITE(83150), t136187, uint32_t(4)); }); });
(void)({ const Value t136189 = P15_60379; ({ const Value t136190[] = {({ const Value t136191[] = {TX(10844)}; call(G.run2_740, undefined, t136191, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t136189, NM(128), SITE(83151), t136190, uint32_t(4)); }); });
(void)({ const Value t136192 = P15_60379; ({ const Value t136193[] = {({ const Value t136194[] = {TX(10845)}; call(G.shut_739, undefined, t136194, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t136192, NM(135), SITE(83152), t136193, uint32_t(4)); }); });
(void)({ const Value t136195 = P15_60379; ({ const Value t136196[] = {({ const Value t136197[] = {TX(10846)}; call(G.run2_740, undefined, t136197, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t136195, NM(128), SITE(83153), t136196, uint32_t(4)); }); });
(void)({ const Value t136198 = P15_60379; ({ const Value t136199[] = {({ const Value t136200[] = {TX(10847)}; call(G.half_737, undefined, t136200, uint32_t(1)); }), TX(123), Value(0.55)}; invoke(t136198, NM(116), SITE(83154), t136199, uint32_t(3)); }); });
return undefined;
}
// edge 35708
Value w9242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61302 = c[0]; 
Value q2_61303 = get(self, NM(779), SITE(84340)); const Value t140042 = listOf(get(q2_61303, NM(191), SITE(84341))); Value uf_61304 = element(t140042, 0.0); Value vf_61305 = element(t140042, 1.0); const Value t140043 = listOf(get(q2_61303, NM(13), SITE(84342))); Value ut_61306 = element(t140043, 0.0); Value vt_61307 = element(t140043, 1.0); const Value t140045 = listOf(({ const Value t140044 = get(q2_61303, NM(62), SITE(84343)); truthy(t140044) ? t140044 : listed({Value(9.0), Value(12.0)}); })); Value wf_61308 = element(t140045, 0.0); Value wt_61309 = element(t140045, 1.0); double m3_61310 = ({ double t140046 = (num(add(vt_61307, Value(4.0))) - num(vf_61305)); (t140046 / (num(vt_61307) - num(vf_61305))); }); Value up6_61311 = listed({({ Value t140050 = ({ const Value t140047[] = {add(uf_61304, Value((num(wf_61308) / 2.0))), add(ut_61306, Value((num(wt_61309) / 2.0))), Value(m3_61310)}; call(G.mix5_947, undefined, t140047, uint32_t(3)); }); add(t140050, Value(({ double t140049 = ({ double t140048 = (90.0 - num(vt_61307)); (t140048 * (num(ut_61306) - num(uf_61304))); }); (t140049 / (num(vt_61307) - num(vf_61305))); }))); }), Value(94.0)});
return (equal(kind3_61302, TX(1566)) ? listed({up6_61311, listed({add(uf_61304, Value((num(wf_61308) / 2.0))), vf_61305}), listed({add(uf_61304, Value((num(wf_61308) / 2.0))), Value((-120.0))})}) : ({ Arr* t140051 = array(5); t140051->push(up6_61311); t140051->push(listed({add(uf_61304, Value((num(wf_61308) / 2.0))), vf_61305})); t140051->push(listed({add(uf_61304, Value((num(wf_61308) / 2.0))), ({ const Value t140052 = self; ({ const Value t140053[] = {add(uf_61304, Value((num(wf_61308) / 2.0)))}; invoke(t140052, NM(13), SITE(84344), t140053, uint32_t(1)); }); })})); spread(t140051, ({ const Value t140055 = ({ const Value t140054[] = {get(self, NM(1009), SITE(84345))}; call(G.list2_948, undefined, t140054, uint32_t(1)); }); ({ const Value t140056[] = {Value(function(w9243, "", 1, {uf_61304}, 2))}; invoke(t140055, NM(70), SITE(84346), t140056, uint32_t(1)); }); })); t140051->push(listed({element(({ const Value t140058 = ({ const Value t140057[] = {get(self, NM(1009), SITE(84347))}; call(G.list2_948, undefined, t140057, uint32_t(1)); }); ({ const Value t140059[] = {Value((-1.0))}; invoke(t140058, NM(81), SITE(84348), t140059, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t140051}; }));
}
// door 37239
Value w9352(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61714 = c[0]; 
(void)({ const Value t142070 = D11_61714; ({ const Value t142071[] = {TX(11476), Value(0.5), TX(70), Value(0.7)}; invoke(t142070, NM(117), SITE(85347), t142071, uint32_t(4)); }); });
Value I2_61715 = TX(11584);
(void)({ const Value t142072 = D11_61714; ({ const Value t142073[] = {I2_61715, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t142072, NM(116), SITE(85348), t142073, uint32_t(2)); }); });
{ double h4_61716 = 12.0;
for (; (h4_61716 < 27.0); (void)(h4_61716 = (h4_61716 + 2.0))) {
(void)({ const Value t142075 = D11_61714; ({ const Value t142076[] = {listed({listed({Value(7.0), Value(h4_61716)}), listed({Value(60.0), Value(h4_61716)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t142075, NM(117), SITE(85349), t142076, uint32_t(4)); }); });
} }
(void)({ const Value t142077 = D11_61714; ({ const Value t142078[] = {I2_61715, Value(0.4), TX(70), Value(0.7)}; invoke(t142077, NM(48), SITE(85350), t142078, uint32_t(4)); }); });
(void)({ const Value t142079 = D11_61714; ({ const Value t142080[] = {({ const Value t142081 = D11_61714; ({ const Value t142082[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t142081, NM(488), SITE(85351), t142082, uint32_t(5)); }); }), TX(70)}; invoke(t142079, NM(116), SITE(85352), t142080, uint32_t(2)); }); });
(void)({ const Value t142083 = D11_61714; ({ const Value t142084[] = {({ const Value t142085 = D11_61714; ({ const Value t142086[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t142085, NM(488), SITE(85353), t142086, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t142083, NM(116), SITE(85354), t142084, uint32_t(4)); }); });
(void)({ const Value t142087[] = {D11_61714, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_969, undefined, t142087, uint32_t(5)); });
(void)({ const Value t142088 = D11_61714; ({ const Value t142089[] = {TX(11585), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t142088, NM(116), SITE(85355), t142089, uint32_t(4)); }); });
(void)({ const Value t142090 = D11_61714; ({ const Value t142091[] = {TX(11586), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t142090, NM(116), SITE(85356), t142091, uint32_t(2)); }); });
(void)({ const Value t142092 = D11_61714; ({ const Value t142093[] = {TX(11586), Value(0.4), TX(70), Value(0.8)}; invoke(t142092, NM(48), SITE(85357), t142093, uint32_t(4)); }); });
(void)({ const Value t142094[] = {D11_61714, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_968, undefined, t142094, uint32_t(4)); });
return undefined;
}
// function 39648
Value w9507(const Call& c) { (void)c;     Value q2_62496 = c[0]; 
return Value((truthy(get(q2_62496, NM(1791), SITE(86627))) ? 1.0 : 0.0));
}
// function 40196
Value w9552(const Call& c) { (void)c;   const Value l_62732 = c.fn->held_()[0]; const double at19_62733 = num(c.fn->held_()[1]);  Value __62737 = c[0]; Value e_62738 = c[1]; 
return element(l_62732, ({ Value t144346 = add(Value(at19_62733), e_62738); Jmod(num(t144346), num(lengthOf(l_62732, SITE(86902)))); }));
}
// in 40953
Value w9626(const Call& c) { (void)c;     Value p_63120 = c[0]; 
return ({ const Value t145298 = Value((num(p_63120) * 58.2)); ({ const Value t145299[] = {Value(1.0)}; invoke(t145298, NM(437), SITE(87539), t145299, uint32_t(1)); }); });
}
// brickOf 41118
Value w9646(const Call& c) { Globals& G = *now_; (void)c;     Value i_63168 = c[0]; 
return (truthy(({ const Value t145365 = G.LOWLAND_1217; ({ const Value t145366[] = {get(i_63168, NM(623), SITE(87570))}; invoke(t145365, NM(84), SITE(87571), t145366, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// ownColour 41120
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value k_63169 = c[0]; Value i_63170 = c[1]; 
return (equal(k_63169, TX(534)) ? ({ Value t145368 = G.STRIPES_1225; element(t145368, Jmod(num(({ const Value t145367 = get(i_63170, NM(516), SITE(87572)); truthy(t145367) ? t145367 : Value(0.0); })), 3.0)); }) : (equal(k_63169, TX(524)) ? G.BARN_1223 : (equal(k_63169, TX(533)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_63169, TX(25)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_63169, TX(2608)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_63169, TX(11658)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_63169, TX(176)) ? (truthy(double(i32(num(get(i_63170, NM(516), SITE(87573)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// function 41234
Value w9693(const Call& c) { (void)c;   const Value c2_63242 = c.fn->held_()[0]; const Value B14_63231 = c.fn->held_()[1];  const Value t145579 = listOf(c[0]); Value x_63263 = element(t145579, 0.0); Value y2_63264 = element(t145579, 1.0); Value n3_63265 = c[1]; 
return ({ const Value t145580 = c2_63242; const Value t145581 = element(t145580, (truthy(n3_63265) ? TX(257) : TX(258))); ({ const Value t145582[] = {({ const Value t145583 = B14_63231; ({ const Value t145584[] = {x_63263}; invoke(t145583, NM(481), SITE(87709), t145584, uint32_t(1)); }); }), ({ const Value t145585 = B14_63231; ({ const Value t145586[] = {y2_63264}; invoke(t145585, NM(485), SITE(87710), t145586, uint32_t(1)); }); })}; call(t145581, t145580, t145582, uint32_t(2)); }); });
}
// function 41430
Value w9722(const Call& c) { (void)c;     Value y_63421 = c[0]; 
return listed({listed({Value((-5.4)), y_63421}), listed({Value(5.4), y_63421})});
}
// way4 42186
Value f9801(double u2_63795, Value a0_63751, Value a1_63752, Value a2_63753) { 
return ((u2_63795 < 0.52) ? f9800(a0_63751, a1_63752, (u2_63795 / 0.52), 9.0) : f9800(a1_63752, a2_63753, ((u2_63795 - 0.52) / 0.48), 6.0));
}
// sledge 42869
Value w9846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64098 = c[0]; Value q2_64099 = c[1]; Value T6_64100 = c[2]; 
const Value t147891 = K2_64098; needObject(t147891); Value c2_64101 = get(t147891, NM(186), SITE(89275)); const Value t147892 = T6_64100; needObject(t147892); Value m3_64102 = get(t147892, NM(302), SITE(89276));
{ double j_64103 = 0.0;
for (; (j_64103 < 4.0); (j_64103 = (j_64103 + 1.0))) {
{
double u_64104 = Jmod(num(({ double t147896 = (num(get(K2_64098, NM(507), SITE(89277))) / 17.0); add(Value(t147896), ({ const Value t147894 = T6_64100; ({ const Value t147895[] = {Value(j_64103)}; invoke(t147894, NM(61), SITE(89278), t147895, uint32_t(1)); }); })); })), 1.0); double d_64105 = (less(({ const Value t147897 = T6_64100; ({ const Value t147898[] = {Value(9.0)}; invoke(t147897, NM(61), SITE(89279), t147898, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_64104 < 0.3)) {
{
double g_64106 = (u_64104 / 0.3); Value X_64107 = ({ Value t147900 = get(q2_64099, NM(103), SITE(89280)); add(t147900, Value((d_64105 * num(({ const Value t147899[] = {Value((-13.0)), Value(13.0), Value((g_64106 * g_64106))}; call(G.mix3_265, undefined, t147899, uint32_t(3)); }))))); }); const Value t147903 = listOf(({ const Value t147901 = T6_64100; ({ const Value t147902[] = {X_64107}; invoke(t147901, NM(81), SITE(89281), t147902, uint32_t(1)); }); })); Value x_64108 = element(t147903, 0.0); Value y_64109 = element(t147903, 1.0);
(void)({ const Value t147906 = ({ const Value t147904 = T6_64100; ({ const Value t147905[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t147904, NM(204), SITE(89282), t147905, uint32_t(1)); }); }); set(c2_64101, NM(289), t147906, SITE(89283)); t147906; });
(void)({ const double t147907 = Jmax(1.0, (0.1 * num(m3_64102))); set(c2_64101, NM(290), Value(t147907), SITE(89284)); t147907; });
(void)({ const Value t147908 = c2_64101; invoke(t147908, NM(119), SITE(89285), nullptr, uint32_t(0)); });
(void)({ const Value t147909 = c2_64101; ({ const Value t147910[] = {Value((num(x_64108) - (0.6 * num(m3_64102)))), Value((num(y_64109) - (0.3 * num(m3_64102))))}; invoke(t147909, NM(326), SITE(89286), t147910, uint32_t(2)); }); });
(void)({ const Value t147911 = c2_64101; ({ const Value t147912[] = {add(x_64108, Value((0.6 * num(m3_64102)))), Value((num(y_64109) - (0.3 * num(m3_64102))))}; invoke(t147911, NM(276), SITE(89287), t147912, uint32_t(2)); }); });
(void)({ const Value t147913 = c2_64101; ({ const Value t147914[] = {Value((num(x_64108) - (0.6 * num(m3_64102)))), y_64109}; invoke(t147913, NM(326), SITE(89288), t147914, uint32_t(2)); }); });
(void)({ const Value t147915 = c2_64101; ({ const Value t147916[] = {add(x_64108, Value(((d_64105 * 0.6) * num(m3_64102)))), y_64109}; invoke(t147915, NM(276), SITE(89289), t147916, uint32_t(2)); }); });
(void)({ const Value t147917 = c2_64101; ({ const Value t147918[] = {add(x_64108, Value(((d_64105 * 0.8) * num(m3_64102)))), Value((num(y_64109) - (0.3 * num(m3_64102))))}; invoke(t147917, NM(276), SITE(89290), t147918, uint32_t(2)); }); });
(void)({ const Value t147919 = c2_64101; invoke(t147919, NM(291), SITE(89291), nullptr, uint32_t(0)); });
(void)({ const Value t147920 = K2_64098; ({ const Value t147921[] = {X_64107, get(q2_64099, NM(522), SITE(89292)), ({ const Value t147922[] = {K2_64098, ({ Value t147923 = get(q2_64099, NM(532), SITE(89293)); add(t147923, Value(j_64103)); }), made(SHAPE(124), {TX(1324), Value(d_64105)})}; call(G.kid_1299, undefined, t147922, uint32_t(3)); })}; invoke(t147920, NM(579), SITE(89294), t147921, uint32_t(3)); }); });
}
} else {
{
double g_64110 = ((u_64104 - 0.3) / 0.7); Value X_64111 = ({ Value t147925 = get(q2_64099, NM(103), SITE(89295)); add(t147925, Value((d_64105 * num(({ const Value t147924[] = {Value(13.0), Value((-13.0)), Value(g_64110)}; call(G.mix3_265, undefined, t147924, uint32_t(3)); }))))); });
(void)({ const Value t147926 = K2_64098; ({ const Value t147927[] = {X_64111, get(q2_64099, NM(522), SITE(89296)), ({ const Value t147928[] = {K2_64098, ({ Value t147929 = get(q2_64099, NM(532), SITE(89297)); add(t147929, Value(j_64103)); }), made(SHAPE(1543), {Value((((g_64110 * 26.0) / 0.46) * M_PI)), Value((-d_64105))})}; call(G.kid_1299, undefined, t147928, uint32_t(3)); })}; invoke(t147926, NM(579), SITE(89298), t147927, uint32_t(3)); }); });
const Value t147932 = listOf(({ const Value t147930 = T6_64100; ({ const Value t147931[] = {add(X_64111, Value((d_64105 * 1.3)))}; invoke(t147930, NM(81), SITE(89299), t147931, uint32_t(1)); }); })); Value x_64112 = element(t147932, 0.0); Value y_64113 = element(t147932, 1.0);
(void)({ const Value t147935 = ({ const Value t147933 = T6_64100; ({ const Value t147934[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t147933, NM(204), SITE(89300), t147934, uint32_t(1)); }); }); set(c2_64101, NM(289), t147935, SITE(89301)); t147935; });
(void)({ const double t147936 = 1.0; set(c2_64101, NM(290), Value(t147936), SITE(89302)); t147936; });
(void)({ const Value t147937 = c2_64101; invoke(t147937, NM(119), SITE(89303), nullptr, uint32_t(0)); });
(void)({ const Value t147938 = c2_64101; ({ const Value t147939[] = {Value((num(x_64112) - (0.6 * num(m3_64102)))), Value((num(y_64113) - (0.3 * num(m3_64102))))}; invoke(t147938, NM(326), SITE(89304), t147939, uint32_t(2)); }); });
(void)({ const Value t147940 = c2_64101; ({ const Value t147941[] = {add(x_64112, Value((0.6 * num(m3_64102)))), Value((num(y_64113) - (0.3 * num(m3_64102))))}; invoke(t147940, NM(276), SITE(89305), t147941, uint32_t(2)); }); });
(void)({ const Value t147942 = c2_64101; ({ const Value t147943[] = {Value((num(x_64112) - (0.6 * num(m3_64102)))), Value((num(y_64113) - 1.0))}; invoke(t147942, NM(326), SITE(89306), t147943, uint32_t(2)); }); });
(void)({ const Value t147944 = c2_64101; ({ const Value t147945[] = {add(x_64112, Value((0.6 * num(m3_64102)))), Value((num(y_64113) - 1.0))}; invoke(t147944, NM(276), SITE(89307), t147945, uint32_t(2)); }); });
(void)({ const Value t147946 = c2_64101; ({ const Value t147947[] = {Value((num(x_64112) - ((d_64105 * 0.6) * num(m3_64102)))), Value((num(y_64113) - (0.3 * num(m3_64102))))}; invoke(t147946, NM(326), SITE(89308), t147947, uint32_t(2)); }); });
(void)({ const Value t147948 = c2_64101; ({ const Value t147949[] = {Value((num(x_64112) - ((d_64105 * 1.2) * num(m3_64102)))), Value((num(y_64113) - (0.6 * num(m3_64102))))}; invoke(t147948, NM(276), SITE(89309), t147949, uint32_t(2)); }); });
(void)({ const Value t147950 = c2_64101; invoke(t147950, NM(291), SITE(89310), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// rhine 44940
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65128 = c[0]; Value X_65129 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t151276[] = {sd_65128, Value(1425.0), Value((num(X_65129) / 2400.0))}; call(G.noise_269, undefined, t151276, uint32_t(3)); })))));
}
// slew 45222
Value w9995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65350 = c[0]; Value r4_65351 = c[1]; Value s2_65352 = c[2]; 
for (Walk t151723(listed({Value((-30.0)), Value(6.0)})); t151723.next();) { Value a2_65353 = t151723.now();
{
double d_65354 = (less(({ const Value t151724[] = {s2_65352, a2_65353}; call(G.hash_268, undefined, t151724, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_65355 = ({ Value t151726 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t151726, double(i32((num(({ const Value t151725[] = {Value(2.0)}; call(r4_65351, undefined, t151725, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_65356 = (0.9 + (0.25 * num(({ const Value t151727[] = {s2_65352, a2_65353, Value(1.0)}; call(G.hash_268, undefined, t151727, uint32_t(3)); }))));
(void)({ const Value t151728 = P15_65350; ({ const Value t151729[] = {listed({listed({listed({Value((num(a2_65353) - 4.0)), Value(0.0)}), listed({Value((num(a2_65353) - 2.0)), Value(14.0)})}), listed({listed({add(a2_65353, Value(4.0)), Value(0.0)}), listed({add(a2_65353, Value(2.0)), Value(14.0)})})}), q2_65355, Value(Jmax(1.2, (1.2 * num(get(P15_65350, NM(302), SITE(91715))))))}; invoke(t151728, NM(210), SITE(91716), t151729, uint32_t(3)); }); });
(void)({ const Value t151730 = P15_65350; ({ const Value t151731[] = {Value((num(a2_65353) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_65355}; invoke(t151730, NM(488), SITE(91717), t151731, uint32_t(5)); }); });
(void)({ const Value t151732 = P15_65350; ({ const Value t151733[] = {listed({listed({add(a2_65353, Value((d_65354 * 3.0))), Value(19.0)}), listed({add(a2_65353, Value((d_65354 * (3.0 + (30.0 * std::cos(u_65356)))))), Value((19.0 + (34.0 * std::sin(u_65356))))})}), listed({listed({add(a2_65353, Value((d_65354 * 5.0))), Value(17.0)}), listed({add(a2_65353, Value((d_65354 * (3.6 + (30.0 * std::cos(u_65356)))))), Value((18.0 + (34.0 * std::sin(u_65356))))})}), Value(7.0), q2_65355, Value(0.8)}; invoke(t151732, NM(497), SITE(91718), t151733, uint32_t(5)); }); });
(void)({ const Value t151734 = P15_65350; ({ const Value t151735[] = {listed({listed({listed({add(a2_65353, Value((d_65354 * (3.0 + (30.0 * std::cos(u_65356)))))), Value((19.0 + (34.0 * std::sin(u_65356))))}), listed({add(a2_65353, Value((d_65354 * (3.0 + (30.0 * std::cos(u_65356)))))), Value(11.0)})})}), get(P15_65350, NM(190), SITE(91719)), Value(0.8)}; invoke(t151734, NM(210), SITE(91720), t151735, uint32_t(3)); }); });
}
}
(void)({ const Value t151736 = P15_65350; ({ const Value t151737[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t151736, NM(282), SITE(91721), t151737, uint32_t(8)); }); });
(void)({ const Value t151738 = P15_65350; ({ const Value t151739[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_65352, made(SHAPE(519), {Value(0.5)})}; invoke(t151738, NM(495), SITE(91722), t151739, uint32_t(10)); }); });
return undefined;
}
// function 45320
Value w10019(const Call& c) { (void)c;   const Value c2_65449 = c.fn->held_()[0];  const Value t151931 = listOf(c[0]); Value x_65454 = element(t151931, 0.0); Value y_65455 = element(t151931, 1.0); Value e_65456 = c[1]; 
return ({ const Value t151932 = c2_65449; const Value t151933 = element(t151932, (truthy(e_65456) ? TX(257) : TX(258))); ({ const Value t151934[] = {x_65454, y_65455}; call(t151933, t151932, t151934, uint32_t(2)); }); });
}
// blossom 45833
Value w10052(const Call& c) { (void)c;     Value e_65595 = c[0]; 
return Value(less(get(e_65595, NM(1483), SITE(92046)), Value(0.3), 1));
}
// brassband 46592
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65810 = c[0]; Value q2_65811 = c[1]; Value T6_65812 = c[2]; 
if ((!truthy(({ const Value t152678[] = {K2_65810}; call(G.out_1386, undefined, t152678, uint32_t(1)); })) || !truthy(({ const Value t152679[] = {K2_65810}; call(G.warm3_1387, undefined, t152679, uint32_t(1)); })))) {
return undefined;
}
Value P15_65813 = f419(K2_65810, T6_65812, undefined);
(void)({ const Value t152680 = P15_65813; ({ const Value t152681[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t152680, NM(488), SITE(92358), t152681, uint32_t(5)); }); });
{ double e_65814 = 0.0;
for (; (e_65814 < 7.0); (e_65814 = (e_65814 + 1.0))) {
{
double a2_65815 = ((-4.2) + (e_65814 * 1.4)); const Value t152685 = listOf(({ const Value t152683 = T6_65812; ({ const Value t152684[] = {add(get(q2_65811, NM(103), SITE(92359)), Value(a2_65815))}; invoke(t152683, NM(81), SITE(92360), t152684, uint32_t(1)); }); })); Value x_65816 = element(t152685, 0.0); Value y_65817 = element(t152685, 1.0);
(void)({ const Value t152686 = K2_65810; ({ const Value t152687[] = {get(P15_65813, NM(186), SITE(92361)), x_65816, Value((num(y_65817) - (0.55 * num(get(T6_65812, NM(302), SITE(92362)))))), get(T6_65812, NM(302), SITE(92363)), ({ Obj* t152688 = object(9); copyInto(t152688, ({ const Value t152689 = K2_65810; ({ const Value t152690[] = {({ Value t152691 = get(q2_65811, NM(532), SITE(92364)); add(t152691, Value(e_65814)); })}; invoke(t152689, NM(578), SITE(92365), t152690, uint32_t(1)); }); })); t152688->put(NM(588), ({ const Value t152692 = T6_65812; ({ const Value t152693[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t152692, NM(204), SITE(92366), t152693, uint32_t(1)); }); })); t152688->put(NM(258), ({ const Value t152694 = T6_65812; ({ const Value t152695[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t152694, NM(204), SITE(92367), t152695, uint32_t(1)); }); })); t152688->put(NM(284), ({ const Value t152696 = T6_65812; ({ const Value t152697[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t152696, NM(204), SITE(92368), t152697, uint32_t(1)); }); })); t152688->put(NM(297), Value(2.0)); t152688->put(NM(597), ({ const Value t152698 = T6_65812; ({ const Value t152699[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t152698, NM(204), SITE(92369), t152699, uint32_t(1)); }); })); t152688->put(NM(84), TX(1078)); t152688->put(NM(49), get(T6_65812, NM(190), SITE(92370))); t152688->put(NM(507), ({ Value t152700 = get(K2_65810, NM(507), SITE(92371)); add(t152700, Value(e_65814)); })); Value{t152688}; })}; invoke(t152686, NM(1614), SITE(92372), t152687, uint32_t(5)); }); });
(void)({ const Value t152701 = P15_65813; ({ const Value t152702[] = {Value((a2_65815 + 0.45)), Value(1.95), Value(((e_65814 == 3.0) ? 0.5 : 0.26)), ((e_65814 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t152701, NM(349), SITE(92373), t152702, uint32_t(4)); }); });
}
} }
{ double e_65818 = 0.0;
for (; (e_65818 < 6.0); (e_65818 = (e_65818 + 1.0))) {
(void)({ const Value t152704[] = {P15_65813, Value(((-5.0) + (e_65818 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes3_1390, undefined, t152704, uint32_t(9)); });
} }
return undefined;
}
// postOff 48740
Value w10212(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66274 = c[0]; Value side8_66275 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t153774[] = {q2_66274, side8_66275}; call(G.paved_1511, undefined, t153774, uint32_t(2)); })))));
}
// fill 49748
Value f10333(Value col_66891, Value css12_66844, Value c2_66842) { 
(void)({ const Value t155016 = ({ const Value t155015[] = {col_66891}; call(css12_66844, undefined, t155015, uint32_t(1)); }); set(c2_66842, NM(27), t155016, SITE(93856)); t155016; });
(void)({ const Value t155017 = c2_66842; invoke(t155017, NM(204), SITE(93857), nullptr, uint32_t(0)); });
return undefined;
}
// rgba 51233
Value w10443(const Call& c) { (void)c;     Value c2_67310 = c[0]; Value a2_67311 = c[1]; 
return glue({TX(218), element(c2_67310, 0.0), TX(1), element(c2_67310, 1.0), TX(1), element(c2_67310, 2.0), TX(1), ({ const Value t155650 = Value(Jmax(0.0, Jmin(1.0, num(a2_67311)))); ({ const Value t155651[] = {Value(3.0)}; invoke(t155650, NM(437), SITE(94248), t155651, uint32_t(1)); }); }), TX(22)});
}
// constructor 51470
Value w10453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_67328 = c[0]; 
(void)({ const Value t155670 = traffic_67328; set(self, NM(807), t155670, SITE(94259)); t155670; });
(void)({ const Value t155671 = get(get(traffic_67328, NM(807), SITE(94260)), NM(2966), SITE(94261)); set(self, NM(1262), t155671, SITE(94262)); t155671; });
(void)({ const Value t155672 = TX(2); set(self, NM(1294), t155672, SITE(94263)); t155672; });
(void)({ const double t155673 = 0.0; set(self, NM(2349), Value(t155673), SITE(94264)); t155673; });
(void)({ const double t155674 = 0.0; set(self, NM(2262), Value(t155674), SITE(94265)); t155674; });
(void)({ const double t155675 = 0.0; set(self, NM(2427), Value(t155675), SITE(94266)); t155675; });
(void)({ const double t155676 = 0.0; set(self, NM(737), Value(t155676), SITE(94267)); t155676; });
(void)({ const Value t155677 = Value(array()); set(self, NM(2177), t155677, SITE(94268)); t155677; });
(void)({ const Value t155678 = Value(object()); set(self, NM(1973), t155678, SITE(94269)); t155678; });
(void)({ const Value t155681 = ({ const Value t155680 = ({ const Value t155679 = null; set(self, NM(2967), t155679, SITE(94270)); t155679; }); set(self, NM(2968), t155680, SITE(94271)); t155680; }); set(self, NM(2969), t155681, SITE(94272)); t155681; });
return self;
}
// stands 53670
Value w10677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68380 = c[0]; 
(void)(X_68380 = Value(std::floor(num(X_68380))));
Value T6_68381 = get(self, NM(807), SITE(96929)); Value M7_68382 = ({ const Value t158304 = self; Value t158303 = get(t158304, NM(2953), SITE(96930)); if (!truthy(t158303)) { t158303 = construct(global(NM(653), SITE(96932)), nullptr, uint32_t(0)); set(t158304, NM(2953), t158303, SITE(96931)); } t158303; });
Value r4_68383 = ({ const Value t158305 = M7_68382; ({ const Value t158306[] = {X_68380}; invoke(t158305, NM(75), SITE(96933), t158306, uint32_t(1)); }); });
if (({ Value t158307 = r4_68383; equal(t158307, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_68382, NM(111), SITE(96934)), Value(1500.0), 1)) {
(void)({ const Value t158308 = M7_68382; invoke(t158308, NM(478), SITE(96935), nullptr, uint32_t(0)); });
}
Value B14_68384 = (truthy(get(T6_68381, NM(518), SITE(96938))) ? ({ const Value t158309 = get(T6_68381, NM(518), SITE(96936)); ({ const Value t158310[] = {add(X_68380, Value(0.5)), Value((-1.0))}; invoke(t158309, NM(1156), SITE(96937), t158310, uint32_t(2)); }); }) : null);
(void)(r4_68383 = (truthy(B14_68384) ? made(SHAPE(1662), {({ Value t158314 = ({ const Value t158311[] = {({ const Value t158312 = get(T6_68381, NM(4), SITE(96939)); ({ const Value t158313[] = {add(X_68380, Value(0.5))}; invoke(t158312, NM(661), SITE(96940), t158313, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t158311, uint32_t(1)); }); add(t158314, get(B14_68384, NM(8), SITE(96941))); }), get(B14_68384, NM(603), SITE(96942))}) : null));
(void)({ const Value t158315 = M7_68382; ({ const Value t158316[] = {X_68380, r4_68383}; invoke(t158315, NM(76), SITE(96943), t158316, uint32_t(2)); }); });
}
}
return r4_68383;
}
// wrong 53762
Value w10686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(152), SITE(97037)), null) || ({ Value t158402 = get(get(self, NM(807), SITE(97038)), NM(143), SITE(97039)); less(t158402, Value((num(({ const Value t158401 = ({ Value t158399; t158399 = ({ const Value t158400 = get(self, NM(779), SITE(97040)); if (t158400.none()) goto L158398; get(t158400, NM(126), SITE(97041)); }); L158398: t158399; }); !t158401.none() ? t158401 : get(self, NM(126), SITE(97042)); })) - 0.5)), 1); })));
}
// between 54146
Value w10712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68609 = c[0]; Value rel_68610 = c[1]; Value g_68611 = c[2]; 
Value T6_68612 = get(self, NM(807), SITE(97595)); double at19_68613 = Jmax((-0.82), num(({ const Value t158967 = T6_68612; ({ const Value t158968[] = {o_68609}; invoke(t158967, NM(647), SITE(97596), t158968, uint32_t(1)); }); }))); Value E2_68614 = ({ const Value t158969 = get(self, NM(863), SITE(97597)); ({ const Value t158970[] = {o_68609, Value(1.0)}; invoke(t158969, NM(1428), SITE(97598), t158970, uint32_t(2)); }); }); double z_68615 = ({ double t158971 = G.OURS_289; (t158971 + (G.LANE_288 * at19_68613)); }); double far8_68616 = Jmin((num(add(get(E2_68614, NM(320), SITE(97599)), Value(0.2))) - 0.95), (z_68615 + 6.0)); Value gap3_68617 = made(SHAPE(1667), {o_68609, get(self, NM(753), SITE(97600)), ({ Value t158976 = get(self, NM(753), SITE(97601)); add(t158976, ({ const Value t158972[] = {Value(({ double t158975 = ({ double t158974 = ({ double t158973 = (less(get(get(T6_68612, NM(707), SITE(97602)), NM(126), SITE(97603)), Value(1.5), 0) ? ((z_68615 + far8_68616) / 2.0) : (z_68615 + 2.4)); (t158973 - G.OURS_289); }); (t158974 / G.LANE_288); }); (t158975 - num(get(self, NM(753), SITE(97604)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t158972, uint32_t(3)); })); }), add(({ Value t158978 = get(T6_68612, NM(507), SITE(97605)); add(t158978, Value((num(add(({ Value t158977 = add(g_68611, get(o_68609, NM(85), SITE(97606))); add(t158977, get(T6_68612, NM(85), SITE(97607))); }), Value(4.0))) / Jmax(3.0, num(rel_68610))))); }), Value(0.3))});
(void)({ const Value t158979 = gap3_68617; set(self, NM(359), t158979, SITE(97608)); t158979; });
(void)({ const double t158980 = at19_68613; set(o_68609, NM(3010), Value(t158980), SITE(97609)); t158980; });
(void)({ const Value t158981 = get(T6_68612, NM(1064), SITE(97610)); ({ const Value t158982[] = {o_68609, Value(at19_68613), Value(({ Value t158983 = get(gap3_68617, NM(1091), SITE(97611)); (num(t158983) - num(get(T6_68612, NM(507), SITE(97612)))); })), Value(true)}; invoke(t158981, NM(2222), SITE(97613), t158982, uint32_t(4)); }); });
(void)({ const double t158984 = 0.0; set(o_68609, NM(2153), Value(t158984), SITE(97614)); t158984; });
({ const Value t158985 = get(self, NM(1973), SITE(97615)); const Value t158987 = get(t158985, NM(359), SITE(97616)); const double t158988 = (num(t158987) + 1.0); set(t158985, NM(359), Value(t158988), SITE(97617)); t158988; });
(void)({ const double t158989 = 1.0; set(self, NM(2450), Value(t158989), SITE(97618)); t158989; });
(void)({ const Value t158990 = TX(296); set(self, NM(1294), t158990, SITE(97619)); t158990; });
(void)({ const Value t158991 = self; ({ const Value t158992[] = {o_68609, Value(G.LONG3_1710), TX(11853), Value(0.05)}; invoke(t158991, NM(2356), SITE(97620), t158992, uint32_t(4)); }); });
if (less(get(get(T6_68612, NM(707), SITE(97621)), NM(126), SITE(97622)), Value(1.5), 0)) {
{
for (Walk t158993(get(T6_68612, NM(117), SITE(97623))); t158993.next();) { Value e_68618 = t158993.now();
if ((((less(get(e_68618, NM(370), SITE(97624)), Value(0.0), 0) && !truthy(get(e_68618, NM(757), SITE(97625)))) && ({ Value t158994 = get(e_68618, NM(103), SITE(97626)); less(t158994, Value((num(get(T6_68612, NM(103), SITE(97627))) - 10.0)), 1); })) && ({ double t158999 = ({ Value t158995 = get(e_68618, NM(103), SITE(97628)); (num(t158995) - num(get(T6_68612, NM(103), SITE(97629)))); }); (t158999 < ({ Value t158998 = ({ Value t158996 = get(T6_68612, NM(296), SITE(97630)); add(t158996, get(e_68618, NM(296), SITE(97631))); }); (num(t158998) * (({ Value t158997 = get(gap3_68617, NM(1091), SITE(97632)); (num(t158997) - num(get(T6_68612, NM(507), SITE(97633)))); }) + 0.5)); })); }))) {
(void)({ const Value t159000 = get(T6_68612, NM(1064), SITE(97634)); ({ const Value t159001[] = {e_68618, Value((-0.32)), Value((({ Value t159002 = get(gap3_68617, NM(1091), SITE(97635)); (num(t159002) - num(get(T6_68612, NM(507), SITE(97636)))); }) + 0.3)), Value(true)}; invoke(t159000, NM(2222), SITE(97637), t159001, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// step 54793
Value w10754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68917 = c[0]; Value dt_68918 = c[1]; Value A3_68919 = c[2]; Value gap3_68920 = c[3]; Value want_68921 = c[4]; Value N8_68922 = c[5]; 
Value T6_68923 = get(self, NM(807), SITE(98704)); Value v_68924 = get(T6_68923, NM(296), SITE(98705));
Value small11_68925 = ({ const Value t160002 = ({ const bool t159996 = less(N8_68922, Value(2.0), 0); t159996 ? Value(t159996) : ({ const Value t159995 = get(o_68917, NM(225), SITE(98706)); !truthy(t159995) ? t159995 : Value(less(get(o_68917, NM(1294), SITE(98707)), Value(1.0), 0)); }); }); truthy(t160002) ? t160002 : Value(less(({ double t160001 = ({ Value t159999 = ({ const Value t159997 = self; ({ const Value t159998[] = {o_68917}; invoke(t159997, NM(1328), SITE(98708), t159998, uint32_t(1)); }); }); (num(t159999) * G.LANE4_1825); }); add(Value(t160001), ({ const Value t160000[] = {o_68917}; call(G.halfOf_1802, undefined, t160000, uint32_t(1)); })); }), Value(1.75), 0)); });
if (truthy(({ const Value t160008 = get(o_68917, NM(3009), SITE(98709)); !truthy(t160008) ? t160008 : ({ const Value t160007 = ({ const bool t160005 = ((!truthy(small11_68925) || ({ Value t160003 = get(self, NM(12), SITE(98710)); less(t160003, Value((G.GONE_1829 + 1.0)), 2); })) || ({ Value t160004 = get(o_68917, NM(3010), SITE(98711)); !equal(t160004, ({ 0.0; undefined; })); })); t160005 ? Value(t160005) : get(o_68917, NM(1144), SITE(98712)); }); truthy(t160007) ? t160007 : Value(({ Value t160006 = get(o_68917, NM(2707), SITE(98713)); !equal(t160006, ({ 0.0; undefined; })); })); }); }))) {
{
(void)({ const Value t160009 = self; ({ const Value t160010[] = {o_68917}; invoke(t160009, NM(1131), SITE(98714), t160010, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(({ const Value t160021 = ({ const Value t160020 = ({ const Value t160019 = ({ const Value t160018 = ({ const Value t160016 = ({ const Value t160015 = ({ const Value t160013 = ({ const bool t160012 = ((!truthy(small11_68925) || less(get(o_68917, NM(370), SITE(98715)), Value(0.0), 0)) || ({ Value t160011 = get(self, NM(12), SITE(98716)); less(t160011, Value((G.GONE_1829 + 1.0)), 2); })); t160012 ? Value(t160012) : get(o_68917, NM(838), SITE(98717)); }); truthy(t160013) ? t160013 : get(o_68917, NM(2980), SITE(98718)); }); truthy(t160015) ? t160015 : Value(({ Value t160014 = get(o_68917, NM(3010), SITE(98719)); !equal(t160014, ({ 0.0; undefined; })); })); }); truthy(t160016) ? t160016 : get(o_68917, NM(1144), SITE(98720)); }); truthy(t160018) ? t160018 : Value(({ Value t160017 = get(o_68917, NM(2707), SITE(98721)); !equal(t160017, ({ 0.0; undefined; })); })); }); truthy(t160019) ? t160019 : Value(less(get(o_68917, NM(3083), SITE(98722)), Value(0.0), 1)); }); truthy(t160020) ? t160020 : get(o_68917, NM(753), SITE(98723)); }); truthy(t160021) ? t160021 : get(o_68917, NM(15), SITE(98724)); }))) {
return undefined;
}
Value need3_68926 = ({ const Value t160022 = self; ({ const Value t160023[] = {o_68917}; invoke(t160022, NM(1328), SITE(98725), t160023, uint32_t(1)); }); }); Value L22_68927 = ({ Value t160024 = get(o_68917, NM(85), SITE(98726)); add(t160024, get(T6_68923, NM(85), SITE(98727))); });
if (equal(get(o_68917, NM(3009), SITE(98728)), Value(2.0))) {
{
if (less(gap3_68920, Value((((-num(L22_68927)) - 3.0) - (0.2 * Jmax(0.0, num(v_68924))))), 0)) {
{
({ const Value t160025 = get(self, NM(1973), SITE(98729)); const Value t160027 = get(t160025, NM(1633), SITE(98730)); const double t160028 = (num(t160027) + 1.0); set(t160025, NM(1633), Value(t160028), SITE(98731)); t160028; });
(void)({ const Value t160029 = self; ({ const Value t160030[] = {o_68917}; invoke(t160029, NM(1131), SITE(98732), t160030, uint32_t(1)); }); });
(void)({ const double t160031 = 0.0; set(o_68917, NM(2055), Value(t160031), SITE(98733)); t160031; });
return undefined;
}
}
if (((({ Value t160032 = get(o_68917, NM(103), SITE(98734)); less(t160032, get(T6_68923, NM(103), SITE(98735)), 0); }) && less(v_68924, Value(0.5), 1)) && ((less(v_68924, Value((num(want_68921) - 1.0)), 1) || (less(gap3_68920, Value(((-num(L22_68927)) * 0.7)), 1) && ({ Value t160036 = ({ const Value t160033 = self; ({ const Value t160034[] = {o_68917}; invoke(t160033, NM(166), SITE(98736), t160034, uint32_t(1)); }); }); less(t160036, Value((1.0 + (({ Value t160035 = get(o_68917, NM(296), SITE(98737)); (num(t160035) * num(get(o_68917, NM(296), SITE(98738)))); }) / 6.0))), 0); }))) || ((less(v_68924, add(get(o_68917, NM(296), SITE(98739)), Value(1.0)), 1) && less(get(T6_68923, NM(1163), SITE(98740)), Value(0.4), 1)) && less(gap3_68920, Value(((-num(L22_68927)) / 2.0)), 1))))) {
{
(void)({ const double t160037 = 3.0; set(o_68917, NM(3009), Value(t160037), SITE(98741)); t160037; });
({ const Value t160038 = get(self, NM(1973), SITE(98742)); const Value t160040 = get(t160038, NM(1266), SITE(98743)); const double t160041 = (num(t160040) + 1.0); set(t160038, NM(1266), Value(t160041), SITE(98744)); t160041; });
}
} else {
{
if (({ Value t160042 = add(need3_68926, Value(0.04)); less(t160042, get(o_68917, NM(1145), SITE(98745)), 1); })) {
(void)({ const double t160043 = Jmin(1.0, num(add(need3_68926, Value(0.06)))); set(o_68917, NM(1145), Value(t160043), SITE(98746)); t160043; });
}
if ((((less(gap3_68920, Value(1.0), 1) && !truthy(({ const Value t160044 = self; ({ const Value t160045[] = {o_68917}; invoke(t160044, NM(159), SITE(98747), t160045, uint32_t(1)); }); }))) && ({ double t160046 = (Jpow((num(get(o_68917, NM(296), SITE(98748))) - num(v_68924)), 2.0) / 8.0); (t160046 < (num(gap3_68920) - 0.5)); })) && (({ const Value t160047 = o_68917; const Value t160049 = get(t160047, NM(3084), SITE(98749)); const double t160050 = (num(t160049) - num(dt_68918)); set(t160047, NM(3084), Value(t160050), SITE(98750)); t160050; }) < 0.0))) {
{
(void)({ const double t160051 = 0.25; set(o_68917, NM(3084), Value(t160051), SITE(98751)); t160051; });
if (!truthy(({ const Value t160052 = self; ({ const Value t160053[] = {o_68917, gap3_68920, need3_68926, want_68921, Value(true)}; invoke(t160052, NM(1314), SITE(98752), t160053, uint32_t(5)); }); }))) {
{
(void)({ const Value t160054 = self; ({ const Value t160055[] = {o_68917}; invoke(t160054, NM(1131), SITE(98753), t160055, uint32_t(1)); }); });
(void)({ const double t160056 = 1.0; set(o_68917, NM(3009), Value(t160056), SITE(98754)); t160056; });
return undefined;
}
}
}
}
(void)({ const Value t160057 = self; ({ const Value t160058[] = {o_68917, gap3_68920, need3_68926}; invoke(t160057, NM(737), SITE(98755), t160058, uint32_t(3)); }); });
return undefined;
}
}
}
}
if (equal(get(o_68917, NM(3009), SITE(98756)), Value(3.0))) {
{
if ((less(gap3_68920, Value(1.2), 1) || ({ Value t160059 = get(o_68917, NM(103), SITE(98757)); less(t160059, get(T6_68923, NM(103), SITE(98758)), 1); }))) {
{
(void)({ const Value t160060 = self; ({ const Value t160061[] = {o_68917}; invoke(t160060, NM(1131), SITE(98759), t160061, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t160062 = self; ({ const Value t160063[] = {o_68917, gap3_68920, need3_68926}; invoke(t160062, NM(737), SITE(98760), t160063, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(({ const Value t160067 = ({ const bool t160066 = less(need3_68926, add(get(o_68917, NM(81), SITE(98761)), Value(0.02)), 0); t160066 ? Value(t160066) : ({ const Value t160064 = self; ({ const Value t160065[] = {o_68917}; invoke(t160064, NM(159), SITE(98762), t160065, uint32_t(1)); }); }); }); truthy(t160067) ? t160067 : Value(less(gap3_68920, Value((((-num(get(o_68917, NM(85), SITE(98763)))) / 2.0) - 1.0)), 0)); }))) {
{
if (truthy(get(o_68917, NM(3009), SITE(98764)))) {
(void)({ const Value t160068 = self; ({ const Value t160069[] = {o_68917}; invoke(t160068, NM(1131), SITE(98765), t160069, uint32_t(1)); }); });
}
return undefined;
}
}
if (((((!equal(get(A3_68919, NM(425), SITE(98766)), T6_68923) && !truthy(({ const Value t160072 = ({ const Value t160070 = get(T6_68923, NM(1163), SITE(98767)); !truthy(t160070) ? t160070 : Value(less(gap3_68920, Value((40.0 + (num(get(o_68917, NM(296), SITE(98768))) * 4.0))), 0)); }); !truthy(t160072) ? t160072 : Value((equal(get(A3_68919, NM(425), SITE(98769)), null) || (equal(get(get(A3_68919, NM(425), SITE(98770)), NM(3009), SITE(98771)), Value(2.0)) && ({ Value t160071 = get(get(A3_68919, NM(425), SITE(98772)), NM(103), SITE(98773)); less(t160071, get(o_68917, NM(103), SITE(98774)), 1); })))); }))) || less(want_68921, add(v_68924, Value(1.6)), 0)) || less(gap3_68920, Value((25.0 + (num(get(o_68917, NM(296), SITE(98775))) * 7.0))), 1)) || (std::fabs(num(v_68924)) > 23.0))) {
{
if (truthy(get(o_68917, NM(3009), SITE(98776)))) {
(void)({ const Value t160073 = self; ({ const Value t160074[] = {o_68917}; invoke(t160073, NM(1131), SITE(98777), t160074, uint32_t(1)); }); });
}
return undefined;
}
}
if ((less(get(self, NM(1851), SITE(98778)), Value(2.0), 1) && ({ Value t160076 = ({ const Value t160075 = get(o_68917, NM(3085), SITE(98779)); truthy(t160075) ? t160075 : Value(0.0); }); less(t160076, Value((G.BACK2_1830 - 2.5)), 1); }))) {
(void)({ const double t160077 = (G.BACK2_1830 - 2.5); set(o_68917, NM(3085), Value(t160077), SITE(98780)); t160077; });
}
if (!truthy(get(o_68917, NM(3009), SITE(98781)))) {
{
(void)({ const double t160078 = 1.0; set(o_68917, NM(3009), Value(t160078), SITE(98782)); t160078; });
(void)({ const double t160079 = 0.0; set(o_68917, NM(3079), Value(t160079), SITE(98783)); t160079; });
({ const Value t160080 = get(self, NM(1973), SITE(98784)); const Value t160082 = get(t160080, NM(1721), SITE(98785)); const double t160083 = (num(t160082) + 1.0); set(t160080, NM(1721), Value(t160083), SITE(98786)); t160083; });
(void)({ const double t160085 = (less(v_68924, Value((num(want_68921) * 0.75)), 1) ? (1.5 + (3.0 * num(({ const Value t160084 = T6_68923; invoke(t160084, NM(1391), SITE(98787), nullptr, uint32_t(0)); })))) : 0.0); set(o_68917, NM(3084), Value(t160085), SITE(98788)); t160085; });
}
}
(void)({ const Value t160086 = o_68917; const Value t160088 = get(t160086, NM(3079), SITE(98789)); const Value t160089 = add(t160088, dt_68918); set(t160086, NM(3079), t160089, SITE(98790)); t160089; });
if ((({ const Value t160090 = o_68917; const Value t160092 = get(t160090, NM(3084), SITE(98791)); const double t160093 = (num(t160092) - num(dt_68918)); set(t160090, NM(3084), Value(t160093), SITE(98792)); t160093; }) > 0.0)) {
return undefined;
}
(void)({ const double t160094 = 0.2; set(o_68917, NM(3084), Value(t160094), SITE(98793)); t160094; });
if (truthy(({ const Value t160095 = self; ({ const Value t160096[] = {o_68917, gap3_68920, need3_68926, want_68921}; invoke(t160095, NM(1314), SITE(98794), t160096, uint32_t(4)); }); }))) {
{
(void)({ const double t160097 = 2.0; set(o_68917, NM(3009), Value(t160097), SITE(98795)); t160097; });
(void)({ const Value t160098 = self; ({ const Value t160099[] = {o_68917, gap3_68920, need3_68926}; invoke(t160098, NM(737), SITE(98796), t160099, uint32_t(3)); }); });
}
} else {
if ((equal(get(o_68917, NM(1291), SITE(98797)), Value(4.0)) && (std::fabs(num(v_68924)) < 3.0))) {
(void)({ const Value t160100 = self; ({ const Value t160101[] = {o_68917}; invoke(t160100, NM(751), SITE(98798), t160101, uint32_t(1)); }); });
}
}
return undefined;
}
// drop 54907
Value w10761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68953 = c[0]; 
if (less(get(o_68953, NM(3009), SITE(98897)), Value(1.0), 1)) {
{
(void)({ const Value t160170 = ({ 0.0; undefined; }); set(o_68953, NM(2222), t160170, SITE(98898)); t160170; });
(void)({ const double t160171 = 0.0; set(o_68953, NM(3007), Value(t160171), SITE(98899)); t160171; });
(void)({ const double t160172 = 1.2; set(o_68953, NM(1053), Value(t160172), SITE(98900)); t160172; });
(void)({ const bool t160173 = true; set(o_68953, NM(3087), Value(t160173), SITE(98901)); t160173; });
(void)({ const Value t160174 = ({ 0.0; undefined; }); set(o_68953, NM(3082), t160174, SITE(98902)); t160174; });
}
}
(void)({ const double t160175 = 0.0; set(o_68953, NM(3009), Value(t160175), SITE(98903)); t160175; });
(void)({ const Value t160176 = ({ 0.0; undefined; }); set(o_68953, NM(1145), t160176, SITE(98904)); t160176; });
return undefined;
}
// way 57369
Value w10970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70113 = c[0]; Value b_70114 = c[1]; Value side8_70115 = c[2]; 
return ({ const bool t163353 = less(side8_70115, Value(0.0), 1); !t163353 ? Value(t163353) : ({ const Value t163351 = get(({ const Value t163349 = self; ({ const Value t163350[] = {a2_70113}; invoke(t163349, NM(1485), SITE(102019), t163350, uint32_t(1)); }); }), NM(1159), SITE(102020)); ({ const Value t163352[] = {Value(function(w10971, "", 1, {b_70114, a2_70113}, 2))}; invoke(t163351, NM(73), SITE(102021), t163352, uint32_t(1)); }); }); });
}
// sip 57498
Value w11020(const Call& c) { Globals& G = *now_; (void)c;     Value t_70223 = c[0]; 
Value u_70224 = ({ const Value t163532[] = {t_70223, Value(5.0), Value(2.0)}; call(G.tog_1943, undefined, t163532, uint32_t(3)); });
return made(SHAPE(1709), {({ const Value t163533[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_70224}; call(G.mid2_1944, undefined, t163533, uint32_t(3)); }), ({ const Value t163534[] = {G.E_1946, listed({Value(0.24), Value((-0.2))}), u_70224}; call(G.mid2_1944, undefined, t163534, uint32_t(3)); }), Value((0.16 * num(u_70224)))});
}
// wipe 57573
Value w11062(const Call& c) { Globals& G = *now_; (void)c;     Value t_70272 = c[0]; 
return made(SHAPE(714), {listed({Value((0.44 + (0.08 * num(({ const Value t163624[] = {Value((num(t_70272) * 4.0))}; call(G.sin4_1932, undefined, t163624, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t163625[] = {Value((num(t_70272) * 2.6))}; call(G.sin4_1932, undefined, t163625, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// lin 61599
Value w11175(const Call& c) { (void)c;     Value v_70613 = c[0]; 
(void)(v_70613 = Value((num(v_70613) / 255.0)));
return Value((less(v_70613, Value(0.04045), 2) ? (num(v_70613) / 12.92) : Jpow((num(add(v_70613, Value(0.055))) / 1.055), 2.4)));
}
// ease4 61698
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value x_70636 = c[0]; Value a2_70637 = c[1]; Value b_70638 = c[2]; 
(void)(x_70636 = ({ const Value t164240[] = {Value(({ double t164241 = (num(x_70636) - num(a2_70637)); (t164241 / (num(b_70638) - num(a2_70637))); }))}; call(G.clamp7_2078, undefined, t164240, uint32_t(1)); }));
return Value(({ double t164243 = ({ Value t164242 = x_70636; (num(t164242) * num(x_70636)); }); (t164243 * (3.0 - (2.0 * num(x_70636)))); }));
}
// v 62402
double f11237(double u_70840, double t_70830, Value n3_70837) { 
return (0.1 * std::sin(num(add(Value((t_70830 + (u_70840 * 2.4))), n3_70837))));
}
// tube 62461
Value w11242(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70878 = c[0]; Value i_70879 = c[1]; Value B14_70880 = c[2]; Value T6_70881 = c[3]; 
Value P15_70882 = get(T6_70881, NM(892), SITE(102917)); Value wall6_70883 = ({ Value t165071 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t165071, Jmod(num(get(i_70879, NM(516), SITE(102918))), 4.0)); }); Value white2_70884 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_70885 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C7_70886 = get(get(K2_70878, NM(207), SITE(102919)), NM(65), SITE(102920));
(void)({ const Value t165072 = B14_70880; ({ const Value t165073[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t165074[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_70882, undefined, t165074, uint32_t(1)); })}; invoke(t165072, NM(120), SITE(102921), t165073, uint32_t(5)); }); });
(void)({ const Value t165075 = B14_70880; ({ const Value t165076[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t165077[] = {sheet10_70885}; call(P15_70882, undefined, t165077, uint32_t(1)); })}; invoke(t165075, NM(509), SITE(102922), t165076, uint32_t(2)); }); });
(void)({ const Value t165078 = B14_70880; ({ const Value t165079[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t165080[] = {wall6_70883}; call(P15_70882, undefined, t165080, uint32_t(1)); })}; invoke(t165078, NM(120), SITE(102923), t165079, uint32_t(5)); }); });
(void)({ const Value t165081 = T6_70881; ({ const Value t165082[] = {B14_70880}; invoke(t165081, NM(647), SITE(102924), t165082, uint32_t(1)); }); });
(void)({ const Value t165083 = B14_70880; ({ const Value t165084[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t165085 = K2_70878; ({ const Value t165086[] = {({ const Value t165087[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_70882, undefined, t165087, uint32_t(1)); })}; invoke(t165085, NM(479), SITE(102925), t165086, uint32_t(1)); }); })}; invoke(t165083, NM(120), SITE(102926), t165084, uint32_t(5)); }); });
(void)({ const Value t165088[] = {K2_70878, B14_70880, T6_70881, TX(11903), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_2090, undefined, t165088, uint32_t(8)); });
{ double f3_70887 = 0.0;
for (; (f3_70887 < 3.0); (f3_70887 = (f3_70887 + 1.0))) {
{
double y_70888 = (4.1 + (f3_70887 * 3.0));
(void)({ const Value t165090[] = {B14_70880, Value((-2.3)), Value((y_70888 + 0.1)), Value(1.5), Value(2.1), ({ const Value t165091[] = {K2_70878, T6_70881, ({ const Value t165092[] = {get(i_70879, NM(516), SITE(102927)), Value(f3_70887)}; call(G.hash_268, undefined, t165092, uint32_t(2)); })}; call(G.lit4_2089, undefined, t165091, uint32_t(3)); })}; call(G.lone2_2097, undefined, t165090, uint32_t(6)); });
(void)({ const Value t165093[] = {B14_70880, Value(0.2), Value((y_70888 + 0.1)), Value(1.7), Value(2.1), ({ const Value t165094[] = {K2_70878, T6_70881, ({ const Value t165095[] = {get(i_70879, NM(516), SITE(102928)), Value((f3_70887 + 5.0))}; call(G.hash_268, undefined, t165095, uint32_t(2)); })}; call(G.lit4_2089, undefined, t165094, uint32_t(3)); })}; call(G.lone2_2097, undefined, t165093, uint32_t(6)); });
(void)({ const Value t165096 = B14_70880; ({ const Value t165097[] = {listed({listed({listed({Value((-1.55)), Value((y_70888 + 0.1))}), listed({Value((-1.55)), Value((y_70888 + 2.2))})}), listed({listed({Value(1.05), Value((y_70888 + 0.1))}), listed({Value(1.05), Value((y_70888 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t165096, NM(210), SITE(102929), t165097, uint32_t(4)); }); });
(void)({ const Value t165098 = B14_70880; ({ const Value t165099[] = {Value((-3.1)), Value((y_70888 - 0.22)), Value(5.8), Value(0.24), ({ const Value t165100[] = {white2_70884}; call(P15_70882, undefined, t165100, uint32_t(1)); })}; invoke(t165098, NM(120), SITE(102930), t165099, uint32_t(5)); }); });
if (less(get(B14_70880, NM(302), SITE(102931)), Value(5.0), 1)) {
(void)({ const Value t165101 = B14_70880; ({ const Value t165102[] = {({ Arr* t165103 = array(2); spread(t165103, ({ const Value t165104[] = {Value(y_70888), Value((y_70888 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_2092, undefined, t165104, uint32_t(5)); })); t165103->push(listed({listed({Value((-3.0)), Value((y_70888 + 0.85))}), listed({Value(2.6), Value((y_70888 + 0.85))})})); Value{t165103}; }), Value(0.9), Value(0.95), white2_70884}; invoke(t165101, NM(210), SITE(102932), t165102, uint32_t(4)); }); });
}
{ double e_70889 = 0.0;
for (; (e_70889 < 5.0); (e_70889 = (e_70889 + 1.0))) {
if (less(({ const Value t165106[] = {get(i_70879, NM(516), SITE(102933)), Value(f3_70887), Value((e_70889 + 9.0))}; call(G.hash_268, undefined, t165106, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t165107 = B14_70880; ({ const Value t165108[] = {Value(((-2.6) + (e_70889 * 1.15))), Value(((y_70888 + 0.95) + (0.1 * double(i32(e_70889) & i32(1.0))))), Value(0.26), ({ const Value t165109[] = {((Jmod(e_70889, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_70882, undefined, t165109, uint32_t(1)); })}; invoke(t165107, NM(349), SITE(102934), t165108, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t165110 = B14_70880; ({ const Value t165111[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t165112[] = {white2_70884}; call(P15_70882, undefined, t165112, uint32_t(1)); })}; invoke(t165110, NM(509), SITE(102935), t165111, uint32_t(2)); }); });
(void)({ const Value t165113[] = {K2_70878, B14_70880, T6_70881, TX(11904), Value(6.2), Value(3.02), Value(0.44), white2_70884}; call(G.say2_2090, undefined, t165113, uint32_t(8)); });
{ double e_70890 = 0.0;
for (; (e_70890 < 4.0); (e_70890 = (e_70890 + 1.0))) {
(void)({ const Value t165115 = B14_70880; ({ const Value t165116[] = {Value(9.6), Value((e_70890 * 0.24)), Value(0.86), Value(0.24), ({ const Value t165117[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70882, undefined, t165117, uint32_t(1)); })}; invoke(t165115, NM(120), SITE(102936), t165116, uint32_t(5)); }); });
} }
if (!truthy(get(T6_70881, NM(656), SITE(102937)))) {
{
(void)({ const Value t165118 = B14_70880; ({ const Value t165119[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t165120[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_70882, undefined, t165120, uint32_t(1)); })}; invoke(t165118, NM(120), SITE(102938), t165119, uint32_t(5)); }); });
(void)({ const Value t165121 = B14_70880; ({ const Value t165122[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t165123[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_70882, undefined, t165123, uint32_t(1)); })}; invoke(t165121, NM(120), SITE(102939), t165122, uint32_t(5)); }); });
(void)({ const Value t165124 = B14_70880; ({ const Value t165125[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t165126[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70882, undefined, t165126, uint32_t(1)); })}; invoke(t165124, NM(349), SITE(102940), t165125, uint32_t(4)); }); });
(void)({ const Value t165127 = B14_70880; ({ const Value t165128[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t165129[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70882, undefined, t165129, uint32_t(1)); })}; invoke(t165127, NM(349), SITE(102941), t165128, uint32_t(4)); }); });
{ double e_70891 = 0.0;
for (; (e_70891 < 4.0); (e_70891 = (e_70891 + 1.0))) {
{
double x_70892 = ((-4.4) - (e_70891 * 0.62)); Value q2_70893 = ({ const Value t165131[] = {(truthy(double(i32(e_70891) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_70882, undefined, t165131, uint32_t(1)); });
(void)({ const Value t165132 = B14_70880; ({ const Value t165133[] = {listed({listed({Value(x_70892), Value(0.0)}), listed({Value((x_70892 + 0.06)), Value(0.42)}), listed({Value((x_70892 + 0.4)), Value(0.42)}), listed({Value((x_70892 + 0.46)), Value(0.0)})}), q2_70893}; invoke(t165132, NM(509), SITE(102942), t165133, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t165134 = B14_70880; ({ const Value t165135[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t165136[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_70882, undefined, t165136, uint32_t(1)); })}; invoke(t165134, NM(509), SITE(102943), t165135, uint32_t(2)); }); });
(void)({ const Value t165137 = B14_70880; ({ const Value t165138[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t165139 = K2_70878; ({ const Value t165140[] = {({ const Value t165141 = K2_70878; ({ const Value t165142[] = {({ const Value t165143[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_70882, undefined, t165143, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C7_70886)))}; invoke(t165141, NM(480), SITE(102944), t165142, uint32_t(3)); }); })}; invoke(t165139, NM(479), SITE(102945), t165140, uint32_t(1)); }); }), Value(false)}; invoke(t165137, NM(120), SITE(102946), t165138, uint32_t(6)); }); });
(void)({ const Value t165144 = B14_70880; ({ const Value t165145[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t165144, NM(210), SITE(102947), t165145, uint32_t(4)); }); });
(void)({ const Value t165146[] = {B14_70880, T6_70881, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_2095, undefined, t165146, uint32_t(6)); });
return undefined;
}
// steps 63922
Value w11344(const Call& c) { (void)c;     Value who3_71341 = c[0]; Value list5_71342 = c[1]; Value t166629 = c[2]; if (t166629.undef()) t166629 = Value(object()); Value o_71343 = t166629; 
return Value(function(w11345, "", 1, {who3_71341, o_71343, list5_71342}, 0));
}
// busker 64028
Value w11359(const Call& c) { (void)c;     Value o_71393 = c[0]; 
return Value(function(w11360, "", 1, {o_71393}, 0));
}
// function 68779
static Sleeper g11465(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71690 = c[0]; 
Value L5_71691 = get(get(S44_71690, NM(219), SITE(105713)), NM(104), SITE(105714)); Value k_71692 = (equal(L5_71691, TX(47)) ? TX(1455) : (equal(L5_71691, TX(487)) ? TX(1331) : (equal(L5_71691, TX(527)) ? TX(1486) : (truthy(({ const Value t168785 = S44_71690; ({ const Value t168786[] = {Value(0.5)}; invoke(t168785, NM(124), SITE(105715), t168786, uint32_t(1)); }); })) ? TX(11930) : TX(11931))))); bool walks2_71693 = equal(k_71692, TX(1486)); Value n3_71694 = ({ const Value t168787 = S44_71690; ({ const Value t168788[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t168787, NM(1137), SITE(105716), t168788, uint32_t(3)); }); }); Value l_71695 = Value(array()); Value c2_71696 = ({ const Value t168789 = S44_71690; ({ const Value t168790[] = {TX(1144), get(S44_71690, NM(7), SITE(105717)), get(S44_71690, NM(522), SITE(105718)), Value(30.0)}; invoke(t168789, NM(1149), SITE(105719), t168790, uint32_t(4)); }); }); Value side8_71697 = ({ const Value t168791 = S44_71690; ({ const Value t168792[] = {Value((-1.0)), Value(1.0)}; invoke(t168791, NM(1137), SITE(105720), t168792, uint32_t(2)); }); });
(void)({ c2_71696; undefined; });
{ double i_71701 = 0.0;
for (; less(Value(i_71701), n3_71694, 0); (i_71701 = (i_71701 + 1.0))) {
(void)({ const Value t168794 = l_71695; ({ const Value t168795[] = {({ const Value t168796 = S44_71690; ({ const Value t168797[] = {k_71692, null, made(SHAPE(1770), {(walks2_71693 ? (less(side8_71697, Value(0.0), 1) ? Value(({ double t168798 = (num(element(get(S44_71690, NM(545), SITE(105721)), 0.0)) - 1.0); (t168798 - (i_71701 * 0.6)); })) : ({ Value t168799 = add(element(get(S44_71690, NM(545), SITE(105722)), 1.0), Value(1.0)); add(t168799, Value((i_71701 * 0.6))); })) : Value(({ Value t168800 = get(S44_71690, NM(7), SITE(105723)); (num(t168800) - (num(side8_71697) * (9.0 + (i_71701 * 1.3)))); }))), ({ Value t168803 = get(S44_71690, NM(522), SITE(105724)); add(t168803, ({ const Value t168801 = S44_71690; ({ const Value t168802[] = {Value((-0.3)), Value(0.3)}; invoke(t168801, NM(126), SITE(105725), t168802, uint32_t(2)); }); })); }), (walks2_71693 ? Value(0.0) : ({ const Value t168804 = S44_71690; ({ const Value t168805[] = {Value(4.0), Value(6.0)}; invoke(t168804, NM(126), SITE(105726), t168805, uint32_t(2)); }); })), (equal(k_71692, TX(11931)) ? ({ const Value t168806 = S44_71690; ({ const Value t168807[] = {Value(1.15), Value(1.3)}; invoke(t168806, NM(126), SITE(105727), t168807, uint32_t(2)); }); }) : Value(1.0)), side8_71697})}; invoke(t168796, NM(1139), SITE(105728), t168797, uint32_t(3)); }); })}; invoke(t168794, NM(2), SITE(105729), t168795, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t168808 = S44_71690; ({ Arr* t168809 = array(1); spread(t168809, ({ const Value t168810 = l_71695; ({ const Value t168811[] = {Value(function(w11466, "", 2, {S44_71690, n3_71694, Value(walks2_71693)}, 2))}; invoke(t168810, NM(16), SITE(105730), t168811, uint32_t(1)); }); })); const Value t168809r = invoke(t168808, NM(292), SITE(105731), t168809->a, uint32_t(t168809->n)); keep(t168809); t168809r; }); })});
Value jobs_71698 = ({ const Value t168812 = l_71695; ({ const Value t168813[] = {Value(function(w11468, "", 1, {S44_71690}, 2))}; invoke(t168812, NM(16), SITE(105732), t168813, uint32_t(1)); }); });
Value q2_71699 = ({ const Value t168814 = jobs_71698; ({ const Value t168815[] = {Value(function(w11470, "", 1, {S44_71690}, 2))}; invoke(t168814, NM(16), SITE(105733), t168815, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168816 = S44_71690; ({ const Value t168817[] = {Value(function(w11471, "", 0, {q2_71699, S44_71690}, 2)), Value(40.0)}; invoke(t168816, NM(1151), SITE(105734), t168817, uint32_t(2)); }); })});
for (Walk t168818(q2_71699); t168818.next();) { Value j_71709 = t168818.now();
(void)({ const bool t168819 = true; set(j_71709, NM(862), Value(t168819), SITE(105735)); t168819; });
}
Value to2_71700 = ({ const Value t168820 = S44_71690; ({ const Value t168821[] = {Value((-1.0)), Value(1.0)}; invoke(t168820, NM(1137), SITE(105736), t168821, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168822 = S44_71690; ({ Arr* t168823 = array(1); spread(t168823, ({ const Value t168824 = l_71695; ({ const Value t168825[] = {Value(function(w11473, "", 2, {S44_71690, Value(walks2_71693), to2_71700}, 2))}; invoke(t168824, NM(16), SITE(105737), t168825, uint32_t(1)); }); })); const Value t168823r = invoke(t168822, NM(292), SITE(105738), t168823->a, uint32_t(t168823->n)); keep(t168823); t168823r; }); })});
co_return undefined;
}
Value w11465(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11465(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put 70136
Value w11544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71957 = c[0]; Value t169977 = c[1]; if (t169977.undef()) t169977 = get(self, NM(7), SITE(106625)); Value x_71958 = t169977; Value t169978 = c[2]; if (t169978.undef()) t169978 = get(self, NM(522), SITE(106626)); Value z_71959 = t169978; 
Value a2_71960 = ({ const Value t169979[] = {self, (equal(Value(kindOf(o_71957)), TX(495)) ? ({ const Value t169980 = self; ({ const Value t169981[] = {o_71957}; invoke(t169980, NM(425), SITE(106627), t169981, uint32_t(1)); }); }) : o_71957), x_71958, z_71959}; construct(G.Actor_2227, t169979, uint32_t(4)); });
(void)({ const Value t169982 = get(self, NM(117), SITE(106628)); ({ const Value t169983[] = {a2_71960}; invoke(t169982, NM(2), SITE(106629), t169983, uint32_t(1)); }); });
return a2_71960;
}
// constructor 70365
Value w11581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72067 = c[0]; Value guests2_72068 = c[1]; Value t170317 = c[2]; if (t170317.undef()) t170317 = Value(object()); const Value t170318 = t170317; needObject(t170318); Value t170319 = get(t170318, NM(1392), SITE(106913)); if (t170319.undef()) t170319 = get(global(NM(14), SITE(106914)), NM(1392), SITE(106915)); Value random_72069 = t170319; 
(void)({ const Value t170320 = w_72067; set(self, NM(4), t170320, SITE(106916)); t170320; });
(void)({ const Value t170321 = guests2_72068; set(self, NM(1524), t170321, SITE(106917)); t170321; });
(void)({ const Value t170322 = random_72069; set(self, NM(1391), t170322, SITE(106918)); t170322; });
(void)({ const Value t170323 = Value(array()); set(self, NM(3166), t170323, SITE(106919)); t170323; });
(void)({ const Value t170324 = Value(array()); set(self, NM(12), t170324, SITE(106920)); t170324; });
(void)({ const Value t170325 = Value(array()); set(self, NM(143), t170325, SITE(106921)); t170325; });
(void)({ const Value t170326 = construct(global(NM(306), SITE(106922)), nullptr, uint32_t(0)); set(self, NM(3163), t170326, SITE(106923)); t170326; });
(void)({ const double t170327 = 0.0; set(self, NM(3151), Value(t170327), SITE(106924)); t170327; });
(void)({ const double t170328 = 0.0; set(self, NM(174), Value(t170328), SITE(106925)); t170328; });
(void)({ const Value t170329 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(545), t170329, SITE(106926)); t170329; });
(void)({ const Value t170330 = made(SHAPE(1792), {Value(18.0), TX(49)}); set(self, NM(219), t170330, SITE(106927)); t170330; });
(void)({ const Value t170331 = Value(function(w11582, "", 0, {self}, 2)); set(guests2_72068, NM(579), t170331, SITE(106928)); t170331; });
(void)({ const Value t170332 = Value(function(w11585, "", 4, {guests2_72068, self}, 2)); set(guests2_72068, NM(2467), t170332, SITE(106929)); t170332; });
(void)({ const Value t170333 = Value(object()); set(self, NM(2131), t170333, SITE(106930)); t170333; });
(void)({ const Value t170334 = null; set(self, NM(113), t170334, SITE(106931)); t170334; });
(void)({ const Value t170335 = null; set(self, NM(2104), t170335, SITE(106932)); t170335; });
return self;
}
// function 70621
Value w11619(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r4_72169 = c.fn->held_()[0]; const Value only2_72170 = c.fn->held_()[1];  Value p_72181 = c[0]; 
return ({ const Value t170776 = ({ const Value t170773 = ({ const bool t170770 = equal(get(p_72181, NM(61), SITE(107393)), r4_72169); !t170770 ? Value(t170770) : ({ const bool t170769 = !truthy(only2_72170); t170769 ? Value(t170769) : ({ const Value t170767 = only2_72170; ({ const Value t170768[] = {get(p_72181, NM(80), SITE(107394))}; invoke(t170767, NM(84), SITE(107395), t170768, uint32_t(1)); }); }); }); }); !truthy(t170773) ? t170773 : ({ const Value t170771 = self; ({ const Value t170772[] = {p_72181}; invoke(t170771, NM(2941), SITE(107396), t170772, uint32_t(1)); }); }); }); !truthy(t170776) ? t170776 : Value(!truthy(({ const Value t170774 = get(self, NM(3166), SITE(107397)); ({ const Value t170775[] = {Value(function(w11620, "", 1, {p_72181}, 2))}; invoke(t170774, NM(73), SITE(107398), t170775, uint32_t(1)); }); }))); });
}
// foot2 72112
Value w11776(const Call& c) { (void)c;     Value u_73070 = c[0]; Value duty_73071 = c[1]; Value reach9_73072 = c[2]; Value up6_73073 = c[3]; 
(void)(u_73070 = Value(({ Value t172619 = u_73070; (num(t172619) - std::floor(num(u_73070))); })));
if (less(u_73070, duty_73071, 0)) {
return listed({Value((num(reach9_73072) * (1.0 - ((2.0 * num(u_73070)) / num(duty_73071))))), Value(0.0)});
}
double t_73074 = ({ double t172620 = (num(u_73070) - num(duty_73071)); (t172620 / (1.0 - num(duty_73071))); }); double e_73075 = ((t_73074 * t_73074) * (3.0 - (2.0 * t_73074)));
return listed({Value((num(reach9_73072) * ((2.0 * e_73075) - 1.0))), Value((num(up6_73073) * std::sin((M_PI * t_73074))))});
}
// function 72658
Value w11799(const Call& c) { (void)c;     Value q2_73205 = c[0]; 
return get(q2_73205, NM(522), SITE(108954));
}
// ENGINES 72917
Value w11821(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_2445;
}
// plant 72962
Value w11866(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_2482;
}
// wallfan 72974
Value w11878(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_2471;
}
// perlin 72985
Value w11881(const Call& c) { Globals& G = *now_; (void)c;     Value P15_73228 = c[0]; Value seed2_73229 = c[1]; 
Value g_73230 = ({ const Value t172937[] = {Value(((num(P15_73228) * num(P15_73228)) * 2.0))}; construct(global(NM(205), SITE(109027)), t172937, uint32_t(1)); });
{ double i_73231 = 0.0;
for (; ({ double t172939 = i_73231; (t172939 < (num(P15_73228) * num(P15_73228))); }); (i_73231 = (i_73231 + 1.0))) {
{
double a2_73232 = ({ double t172941 = G.TAU24_2278; (t172941 * num(({ const Value t172940[] = {seed2_73229, P15_73228, Value(i_73231)}; call(G.hash_268, undefined, t172940, uint32_t(3)); }))); });
(void)({ const double t172942 = std::cos(a2_73232); put(g_73230, Value((i_73231 * 2.0)), Value(t172942)); t172942; });
(void)({ const double t172943 = std::sin(a2_73232); put(g_73230, Value(((i_73231 * 2.0) + 1.0)), Value(t172943)); t172943; });
}
} }
return Value(function(w11882, "", 2, {P15_73228, g_73230}, 2));
}
// awning 75937
Value w12059(const Call& c) { (void)c;     Value c2_74400 = c[0]; Value r4_74401 = c[1]; Value h4_74402 = c[2]; 
(void)({ const Value t175608 = c2_74400; invoke(t175608, NM(119), SITE(110825), nullptr, uint32_t(0)); });
(void)({ const Value t175609 = c2_74400; ({ const Value t175610[] = {Value((-num(r4_74401))), Value(0.0)}; invoke(t175609, NM(326), SITE(110826), t175610, uint32_t(2)); }); });
(void)({ const Value t175611 = c2_74400; ({ const Value t175612[] = {Value(((-num(r4_74401)) * 0.8)), h4_74402, Value(0.0), h4_74402}; invoke(t175611, NM(327), SITE(110827), t175612, uint32_t(4)); }); });
(void)({ const Value t175613 = c2_74400; ({ const Value t175614[] = {Value((num(r4_74401) * 0.8)), h4_74402, r4_74401, Value(0.0)}; invoke(t175613, NM(327), SITE(110828), t175614, uint32_t(4)); }); });
{ double i_74403 = 3.0;
for (; (i_74403 >= 0.0); (i_74403 = (i_74403 - 1.0))) {
{
double x_74404 = ({ double t175616 = (-num(r4_74401)); (t175616 + ((i_74403 * num(r4_74401)) / 2.0)); });
(void)({ const Value t175617 = c2_74400; ({ const Value t175618[] = {Value((x_74404 + (num(r4_74401) / 4.0))), Value((num(h4_74402) * 0.22)), Value(x_74404), Value(0.0)}; invoke(t175617, NM(327), SITE(110829), t175618, uint32_t(4)); }); });
}
} }
(void)({ const Value t175619 = c2_74400; invoke(t175619, NM(277), SITE(110830), nullptr, uint32_t(0)); });
return undefined;
}
// warbird 78874
Value w12326(const Call& c) { (void)c;     Value p_76147 = c[0]; Value G23_76148 = c[1]; Value t179729 = c[2]; if (t179729.undef()) t179729 = Value(0.0); Value pitch_76149 = t179729; Value t179730 = c[3]; if (t179730.undef()) t179730 = Value(0.0); Value j_76150 = t179730; Value t179731 = c[4]; if (t179731.undef()) t179731 = Value(object()); Value o_76151 = t179731; 
return ({ const Value t179732 = p_76147; ({ const Value t179733[] = {Value(0.0), get(G23_76148, NM(61), SITE(113939)), Value(function(w12327, "", 1, {G23_76148, j_76150, o_76151}, 2)), pitch_76149}; invoke(t179732, NM(638), SITE(113940), t179733, uint32_t(4)); }); });
}
// function 79008
Value w12348(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_76224 = c.fn->held_()[0];  Value p2_76228 = c[0]; 
return ({ const Value t179892[] = {p2_76228, Value((num(h4_76224) * 0.085))}; call(G.spud_2503, undefined, t179892, uint32_t(2)); });
}
// mix_ 80009
Value w12430(const Call& c) { (void)c;     Value a2_76680 = c[0]; Value b_76681 = c[1]; Value t_76682 = c[2]; 
return add(a2_76680, Value(((num(b_76681) - num(a2_76680)) * num(t_76682))));
}
// under5 81247
Value w12479(const Call& c) { (void)c;     Value K2_76867 = c[0]; Value P15_76868 = c[1]; Value f3_76869 = c[2]; 
if (truthy(get(K2_76867, NM(737), SITE(114745)))) {
(void)({ const Value t181085 = get(get(K2_76867, NM(737), SITE(114746)), NM(176), SITE(114747)); ({ const Value t181086[] = {f3_76869}; invoke(t181085, NM(2), SITE(114748), t181086, uint32_t(1)); }); });
} else {
(void)({ const Value t181087[] = {K2_76867, P15_76868}; call(f3_76869, undefined, t181087, uint32_t(2)); });
}
return undefined;
}
// leaf4 87201
Value f12574(double e_77468, double len3_77469, Value col_77470, Value X_77458, Value Y_77459, Value P15_77452) { 
double u_77471 = (M_PI * e_77468); Value up6_77472 = Value(array()); Value lo_77473 = Value(array());
{ double k_77474 = 0.0;
for (; (k_77474 <= 6.0); (k_77474 = (k_77474 + 1.0))) {
{
double v_77475 = (k_77474 / 6.0); Value x_77476 = add(X_77458, Value(((std::cos(u_77471) * len3_77469) * v_77475))); double y_77477 = (num(add(Y_77459, Value((((std::sin(u_77471) * len3_77469) * v_77475) * 0.92)))) - ((0.95 * v_77475) * v_77475)); double w_77478 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_77475 * 0.9))))), 0.7));
(void)({ const Value t182322 = up6_77472; ({ const Value t182323[] = {listed({x_77476, Value((y_77477 + (w_77478 * 0.45)))})}; invoke(t182322, NM(2), SITE(115536), t182323, uint32_t(1)); }); });
(void)({ const Value t182324 = lo_77473; ({ const Value t182325[] = {listed({x_77476, Value((y_77477 - (w_77478 * 0.75)))})}; invoke(t182324, NM(1190), SITE(115537), t182325, uint32_t(1)); }); });
}
} }
(void)({ const Value t182326 = P15_77452; ({ const Value t182327[] = {({ Arr* t182328 = array(2); spread(t182328, up6_77472); spread(t182328, lo_77473); Value{t182328}; }), ({ const Value t182329 = get(P15_77452, NM(1204), SITE(115538)); ({ const Value t182330[] = {col_77470, Value(0.35)}; invoke(t182329, NM(512), SITE(115539), t182330, uint32_t(2)); }); }), Value(false)}; invoke(t182326, NM(487), SITE(115540), t182327, uint32_t(3)); }); });
return undefined;
}
// cograil 87486
Value w12594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77642 = c[0]; Value i_77643 = c[1]; Value T6_77644 = c[2]; 
Value R6_77645 = ({ const Value t182836[] = {K2_77642}; call(G.river3_2717, undefined, t182836, uint32_t(1)); }); Value z0_77646 = (truthy(R6_77645) ? Value(Jmax(300.0, num(add(({ const Value t182837[] = {get(K2_77642, NM(515), SITE(115822)), get(i_77643, NM(103), SITE(115823))}; call(G.far3_1114, undefined, t182837, uint32_t(2)); }), Value(26.0))))) : get(i_77643, NM(522), SITE(115824))); double d_77647 = (less(({ const Value t182838 = T6_77644; ({ const Value t182839[] = {Value(1.0)}; invoke(t182838, NM(61), SITE(115825), t182839, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_77648 = 26.0; Value l_77650 = Value(array());
Value head6_77651 = null;
{ double e_77660 = 0.0;
for (; (e_77660 <= n3_77648); (e_77660 = (e_77660 + 1.0))) {
(void)({ const Value t182841 = l_77650; ({ const Value t182842[] = {f12595(Value((e_77660 / n3_77648)), z0_77646, i_77643, d_77647, K2_77642)}; invoke(t182841, NM(2), SITE(115826), t182842, uint32_t(1)); }); });
} }
const Value t182843 = K2_77642; needObject(t182843); Value c2_77652 = get(t182843, NM(186), SITE(115827));
double top3_77653 = 1000000000.0; bool on14_77654 = false;
(void)({ const Value t182844 = c2_77652; invoke(t182844, NM(119), SITE(115828), nullptr, uint32_t(0)); });
for (Walk t182845(l_77650); t182845.next();) { const Value t182846 = listOf(t182845.now()); Value x_77661 = element(t182846, 0.0); Value y_77662 = element(t182846, 1.0);
{
if (less(y_77662, Value((top3_77653 + 0.5)), 0)) {
{
(void)({ const Value t182847 = c2_77652; const Value t182848 = element(t182847, (on14_77654 ? TX(257) : TX(258))); ({ const Value t182849[] = {x_77661, y_77662}; call(t182848, t182847, t182849, uint32_t(2)); }); });
(void)(on14_77654 = true);
(void)(head6_77651 = ({ const Value t182850 = l_77650; ({ const Value t182851[] = {Value(function(w12596, "", 1, {x_77661}, 2))}; invoke(t182850, NM(208), SITE(115829), t182851, uint32_t(1)); }); }));
(void)(top3_77653 = Jmin(top3_77653, num(y_77662)));
}
} else {
(void)(on14_77654 = false);
}
}
}
if ((({ Value t182852 = element(element(l_77650, 0.0), 1.0); (num(t182852) - top3_77653); }) < 14.0)) {
return undefined;
}
(void)({ const Value t182855 = ({ const Value t182853 = T6_77644; ({ const Value t182854[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t182853, NM(484), SITE(115830), t182854, uint32_t(1)); }); }); set(c2_77652, NM(289), t182855, SITE(115831)); t182855; });
(void)({ const double t182856 = 1.6; set(c2_77652, NM(290), Value(t182856), SITE(115832)); t182856; });
(void)({ const Value t182857 = c2_77652; invoke(t182857, NM(291), SITE(115833), nullptr, uint32_t(0)); });
if (truthy(head6_77651)) {
{
Value P15_77664 = ({ Value t182859 = ({ Obj* t182858 = object(4); copyInto(t182858, T6_77644); t182858->put(NM(481), element(head6_77651, 0.0)); t182858->put(NM(8), element(head6_77651, 1.0)); t182858->put(NM(302), Value(Jmax(num(element(head6_77651, 2.0)), 0.5))); Value{t182858}; }); f419(K2_77642, t182859, made(SHAPE(273), {Value(d_77647)})); });
(void)({ const Value t182860 = P15_77664; ({ const Value t182861[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t182860, NM(282), SITE(115834), t182861, uint32_t(9)); }); });
(void)({ const Value t182862 = P15_77664; ({ const Value t182863[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_77643, NM(516), SITE(115835))}; invoke(t182862, NM(495), SITE(115836), t182863, uint32_t(9)); }); });
}
}
double u_77655 = ((std::sin(num(({ double t182864 = (num(get(K2_77642, NM(507), SITE(115837))) * 0.035); add(Value(t182864), get(i_77643, NM(516), SITE(115838))); }))) + 1.0) / 2.0);
if ((less(get(K2_77642, NM(633), SITE(115839)), Value(7.0), 1) && less(get(K2_77642, NM(633), SITE(115840)), Value(21.0), 0))) {
for (Walk t182865(listed({Value((0.04 + (0.92 * u_77655))), Value((0.96 - (0.92 * u_77655)))})); t182865.next();) { Value v_77665 = t182865.now();
{
const Value t182866 = listOf(f12595(v_77665, z0_77646, i_77643, d_77647, K2_77642)); Value x_77666 = element(t182866, 0.0); Value y_77667 = element(t182866, 1.0); Value m3_77668 = element(t182866, 2.0); const Value t182867 = listOf(f12595(Value(Jmin(1.0, num(add(v_77665, Value(0.03))))), z0_77646, i_77643, d_77647, K2_77642)); Value x2_77669 = element(t182867, 0.0); Value y2_77670 = element(t182867, 1.0);
bool hid_77671 = false;
{ double q2_77675 = 0.0;
for (; ({ double t182869 = q2_77675; (t182869 < (num(v_77665) * n3_77648)); }); (q2_77675 = (q2_77675 + 1.0))) {
if (({ Value t182870 = element(element(l_77650, q2_77675), 1.0); less(t182870, Value((num(y_77667) - 1.0)), 0); })) {
(void)(hid_77671 = true);
}
} }
if (hid_77671) {
continue;
}
double a2_77672 = ({ double t182871 = (num(y2_77670) - num(y_77667)); std::atan2(t182871, (num(x2_77669) - num(x_77666))); }); double W9_77673 = Jmax(6.0, (17.0 * num(m3_77668))); double H7_77674 = Jmax(2.4, (4.0 * num(m3_77668)));
(void)({ const Value t182872 = c2_77652; invoke(t182872, NM(35), SITE(115841), nullptr, uint32_t(0)); });
(void)({ const Value t182873 = c2_77652; ({ const Value t182874[] = {x_77666, Value((num(y_77667) - 0.5))}; invoke(t182873, NM(187), SITE(115842), t182874, uint32_t(2)); }); });
(void)({ const Value t182875 = c2_77652; ({ const Value t182876[] = {Value(((std::fabs(a2_77672) > (M_PI / 2.0)) ? (a2_77672 + M_PI) : a2_77672))}; invoke(t182875, NM(279), SITE(115843), t182876, uint32_t(1)); }); });
(void)({ const Value t182879 = ({ const Value t182877 = T6_77644; ({ const Value t182878[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t182877, NM(484), SITE(115844), t182878, uint32_t(1)); }); }); set(c2_77652, NM(27), t182879, SITE(115845)); t182879; });
(void)({ const Value t182880 = c2_77652; ({ const Value t182881[] = {Value(((-W9_77673) / 2.0)), Value((-H7_77674)), Value(W9_77673), Value(H7_77674)}; invoke(t182880, NM(46), SITE(115846), t182881, uint32_t(4)); }); });
(void)({ const Value t182890 = ({ const Value t182882 = K2_77642; ({ const Value t182883[] = {({ const Value t182884 = K2_77642; ({ const Value t182885[] = {({ const Value t182886 = get(K2_77642, NM(207), SITE(115847)); ({ const Value t182887[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t182886, NM(193), SITE(115848), t182887, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t182888 = get(K2_77642, NM(207), SITE(115849)); ({ const Value t182889[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t182888, NM(220), SITE(115850), t182889, uint32_t(4)); }); }))))}; invoke(t182884, NM(480), SITE(115851), t182885, uint32_t(3)); }); })}; invoke(t182882, NM(479), SITE(115852), t182883, uint32_t(1)); }); }); set(c2_77652, NM(27), t182890, SITE(115853)); t182890; });
{ double e_77676 = 0.0;
for (; (e_77676 < 7.0); (e_77676 = (e_77676 + 1.0))) {
(void)({ const Value t182892 = c2_77652; ({ const Value t182893[] = {Value((((-0.45) + (e_77676 * 0.13)) * W9_77673)), Value(((-H7_77674) * 0.8)), Value((W9_77673 * 0.1)), Value((H7_77674 * 0.38))}; invoke(t182892, NM(46), SITE(115854), t182893, uint32_t(4)); }); });
} }
(void)({ const Value t182894 = get(T6_77644, NM(49), SITE(115855)); set(c2_77652, NM(289), t182894, SITE(115856)); t182894; });
(void)({ const double t182895 = 0.7; set(c2_77652, NM(290), Value(t182895), SITE(115857)); t182895; });
(void)({ const Value t182896 = c2_77652; ({ const Value t182897[] = {Value(((-W9_77673) / 2.0)), Value((-H7_77674)), Value(W9_77673), Value(H7_77674)}; invoke(t182896, NM(607), SITE(115858), t182897, uint32_t(4)); }); });
(void)({ const Value t182898 = c2_77652; invoke(t182898, NM(40), SITE(115859), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// glacier 88450
Value w12698(const Call& c) { Globals& G = *now_; (void)c;     Value X_78266 = c[0]; Value z_78267 = c[1]; Value base11_78268 = c[2]; Value k_78269 = c[3]; Value sd_78270 = c[4]; 
double off3_78271 = Jmax(0.0, (num(z_78267) - 36.0)); Value R6_78272 = ({ const Value t184481[] = {sd_78270, add(Value(1430.0), k_78269), Value((num(X_78266) / ((num(z_78267) * 0.8) + 260.0)))}; call(G.noise_269, undefined, t184481, uint32_t(3)); }); Value q2_78273 = ({ const Value t184482[] = {sd_78270, add(Value(1440.0), k_78269), Value((num(X_78266) / ((num(z_78267) * 0.12) + 40.0)))}; call(G.noise_269, undefined, t184482, uint32_t(3)); });
if (less(z_78267, Value(620.0), 0)) {
return Value(({ Value t184485 = ({ Value t184483 = add(base11_78268, Value((off3_78271 * (0.02 + (0.05 * num(R6_78272)))))); add(t184483, Value(((1.0 + (off3_78271 * 0.012)) * num(q2_78273)))); }); (num(t184485) - (2.0 * num(({ const Value t184484[] = {Value(off3_78271), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t184484, uint32_t(3)); })))); }));
}
return ({ Value t184486 = add(base11_78268, Value((less(z_78267, Value(1200.0), 0) ? (40.0 + (46.0 * num(R6_78272))) : (96.0 + (84.0 * num(R6_78272)))))); add(t184486, Value((9.0 * num(q2_78273)))); });
}
// function 88505
Value w12713(const Call& c) { (void)c;     Value R6_78331 = c[0]; 
return Value((truthy(get(R6_78331, NM(3189), SITE(116966))) ? 1.0 : 0.0));
}
// eisstock 89470
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78764 = c[0]; Value q2_78765 = c[1]; Value T6_78766 = c[2]; 
if ((!truthy(({ const Value t185438[] = {K2_78764}; call(G.snowy3_2815, undefined, t185438, uint32_t(1)); })) || !truthy(({ const Value t185439[] = {K2_78764}; call(G.out4_2813, undefined, t185439, uint32_t(1)); })))) {
return undefined;
}
Value P15_78767 = f419(K2_78764, T6_78766, undefined); double u_78768 = Jmod(num(get(K2_78764, NM(507), SITE(117462))), 8.0);
(void)({ const Value t185440 = P15_78767; ({ const Value t185441[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t185442 = K2_78764; ({ const Value t185443[] = {({ const Value t185444 = K2_78764; ({ const Value t185445[] = {get(get(K2_78764, NM(207), SITE(117463)), NM(506), SITE(117464)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K2_78764, NM(207), SITE(117465)), NM(502), SITE(117466))))))}; invoke(t185444, NM(480), SITE(117467), t185445, uint32_t(3)); }); })}; invoke(t185442, NM(479), SITE(117468), t185443, uint32_t(1)); }); })}; invoke(t185440, NM(488), SITE(117469), t185441, uint32_t(5)); }); });

(void)f12815(6.0, P15_78767);
(void)f12815(7.1, P15_78767);
(void)f12815(((-7.0) + (11.6 * num(({ const Value t185446[] = {Value(u_78768), Value(0.8), Value(4.0)}; call(G.ease_267, undefined, t185446, uint32_t(3)); })))), P15_78767);
{ double e_78771 = 0.0;
for (; (e_78771 < 2.0); (e_78771 = (e_78771 + 1.0))) {
(void)({ const Value t185448[] = {K2_78764, q2_78765, Value(((-8.0) + (e_78771 * (-1.2)))), made(SHAPE(1911), {Value(1.0), (truthy(({ const double t185449 = e_78771; truthy(t185449) ? Value(t185449) : Value((u_78768 > 1.4)); })) ? TX(509) : TX(1080)), Value(3.0), TX(12487)}), Value(e_78771)}; call(G.one6_2816, undefined, t185448, uint32_t(5)); });
} }
{ double e_78772 = 0.0;
for (; (e_78772 < 3.0); (e_78772 = (e_78772 + 1.0))) {
(void)({ const Value t185451[] = {K2_78764, q2_78765, Value((8.4 + e_78772)), made(SHAPE(1906), {Value((-1.0)), Value(3.0), TX(12488), ((e_78772 == 1.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value((e_78772 + 3.0))}; call(G.one6_2816, undefined, t185451, uint32_t(5)); });
} }
return undefined;
}
// d 91210
Value f12959(Value q2_79512, Value K2_79496, Value z_79498) { Globals& G = *now_; 
return ({ const Value t187539 = K2_79496; ({ const Value t187540[] = {({ const Value t187541 = K2_79496; ({ const Value t187542[] = {({ const Value t187543 = K2_79496; ({ const Value t187544[] = {({ const Value t187545 = K2_79496; ({ const Value t187546[] = {z_79498, ({ const Value t187547 = get(K2_79496, NM(207), SITE(118701)); ({ const Value t187548[] = {({ const Value t187549 = K2_79496; ({ const Value t187550[] = {q2_79512}; invoke(t187549, NM(1602), SITE(118702), t187550, uint32_t(1)); }); })}; invoke(t187547, NM(193), SITE(118703), t187548, uint32_t(1)); }); })}; invoke(t187545, NM(372), SITE(118704), t187546, uint32_t(2)); }); }), get(get(K2_79496, NM(207), SITE(118705)), NM(104), SITE(118706)), Value((0.3 * num(get(get(K2_79496, NM(207), SITE(118707)), NM(65), SITE(118708)))))}; invoke(t187543, NM(480), SITE(118709), t187544, uint32_t(3)); }); }), G.BLACK9_2844, Value(0.02)}; invoke(t187541, NM(480), SITE(118710), t187542, uint32_t(3)); }); })}; invoke(t187539, NM(479), SITE(118711), t187540, uint32_t(1)); }); });
}
// photo 91430
Value w12996(const Call& c) { (void)c;     Value K2_79689 = c[0]; Value q2_79690 = c[1]; Value T6_79691 = c[2]; 
double len3_79692 = 5.0;
(void)({ const Value t188021 = K2_79689; ({ const Value t188022[] = {made(SHAPE(521), {({ Value t188025 = listed({TX(186), TX(766), TX(265), TX(11707)}); element(t188025, double(i32((num(({ const Value t188023 = T6_79691; ({ const Value t188024[] = {Value(1.0)}; invoke(t188023, NM(61), SITE(119039), t188024, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_79690, NM(103), SITE(119040))) - 6.0)), Value(1.0), Value(0.0), Value(len3_79692), ({ Value t188028 = listed({TX(12588), TX(12589), TX(12590), TX(12591)}); element(t188028, double(i32((num(({ const Value t188026 = T6_79691; ({ const Value t188027[] = {Value(2.0)}; invoke(t188026, NM(61), SITE(119041), t188027, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79690, NM(522), SITE(119042)), get(get(K2_79689, NM(515), SITE(119043)), NM(42), SITE(119044))}; invoke(t188021, NM(1604), SITE(119045), t188022, uint32_t(3)); }); });
{ double j_79693 = 0.0;
for (; ({ double t188032 = j_79693; (t188032 < (2.0 + double(i32((num(({ const Value t188030 = T6_79691; ({ const Value t188031[] = {Value(3.0)}; invoke(t188030, NM(61), SITE(119046), t188031, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79693 = (j_79693 + 1.0))) {
(void)({ const Value t188033 = K2_79689; ({ const Value t188034[] = {({ Value t188035 = get(q2_79690, NM(103), SITE(119047)); add(t188035, Value((j_79693 * 1.5))); }), ({ Value t188036 = get(q2_79690, NM(522), SITE(119048)); add(t188036, Value((0.3 * j_79693))); }), ({ Obj* t188037 = object(6); copyInto(t188037, ({ const Value t188038 = K2_79689; ({ const Value t188039[] = {({ Value t188040 = get(q2_79690, NM(532), SITE(119049)); add(t188040, Value(j_79693)); })}; invoke(t188038, NM(578), SITE(119050), t188039, uint32_t(1)); }); })); t188037->put(NM(297), Value((less(({ const Value t188041 = T6_79691; ({ const Value t188042[] = {Value((6.0 + j_79693))}; invoke(t188041, NM(61), SITE(119051), t188042, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t188037->put(NM(597), TX(12592)); t188037->put(NM(361), ((j_79693 == 1.0) ? TX(1417) : TX(509))); t188037->put(NM(84), ((j_79693 == 0.0) ? TX(1079) : ({ 0.0; undefined; }))); t188037->put(NM(370), Value((truthy(j_79693) ? (-1.0) : 1.0))); Value{t188037}; })}; invoke(t188033, NM(579), SITE(119052), t188034, uint32_t(3)); }); });
} }
return undefined;
}
// function 91495
Value w13002(const Call& c) { (void)c;     const Value t188213 = listOf(c[0]); Value a2_79747 = element(t188213, 0.0); Value b_79748 = element(t188213, 1.0); 
return listed({add(a2_79747, Value((num(b_79748) * 0.2))), b_79748});
}
// Y 91772
Value w13021(const Call& c) { (void)c;   const Value P15_79822 = c.fn->held_()[0];  Value b_79832 = c[0]; 
return ({ const Value t188430 = P15_79822; ({ const Value t188431[] = {add(b_79832, Value(0.2))}; invoke(t188430, NM(485), SITE(119323), t188431, uint32_t(1)); }); });
}
// function 91824
Value w13032(const Call& c) { Globals& G = *now_; (void)c;   const Value near__79873 = c.fn->held_()[0]; const Value far_2_79874 = c.fn->held_()[1]; const Value w_79875 = c.fn->held_()[2];  Value X_79876 = c[0]; Value z_79877 = c[1]; Value base11_79878 = c[2]; Value k_79879 = c[3]; Value sd_79880 = c[4]; 
Value top3_79881 = (less(z_79877, Value(9000.0), 0) ? near__79873 : (less(z_79877, Value(20000.0), 0) ? far_2_79874 : Value((num(far_2_79874) * 1.6)))); double u_79882 = ({ double t188533 = (num(w_79875) * 0.34); (t188533 + (num(z_79877) * 0.06)); }); double a2_79883 = (1.0 - std::fabs(num(({ const Value t188534[] = {sd_79880, add(k_79879, Value(100.0)), Value((num(X_79876) / u_79882))}; call(G.noise_269, undefined, t188534, uint32_t(3)); })))); double b_79884 = (1.0 - std::fabs(num(({ const Value t188535[] = {sd_79880, add(k_79879, Value(120.0)), Value((num(X_79876) / (u_79882 * 0.36)))}; call(G.noise_269, undefined, t188535, uint32_t(3)); })))); double d_79885 = (1.0 - std::fabs(num(({ const Value t188536[] = {sd_79880, add(k_79879, Value(140.0)), Value((num(X_79876) / (u_79882 * 0.13)))}; call(G.noise_269, undefined, t188536, uint32_t(3)); })))); Value on14_79886 = ({ const Value t188537[] = {({ const Value t188538[] = {sd_79880, add(k_79879, Value(160.0)), Value((num(X_79876) / (num(w_79875) * 1.4)))}; call(G.noise_269, undefined, t188538, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t188537, uint32_t(3)); });
return add(base11_79878, Value(((num(top3_79881) * num(on14_79886)) * (((0.16 + (0.58 * Jpow(a2_79883, 3.0))) + (((0.3 * b_79884) * b_79884) * a2_79883)) + ((0.13 * d_79885) * b_79884)))));
}
// function 91828
Value w13034(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_79888 = c.fn->held_()[0]; const Value r4_79887 = c.fn->held_()[1];  Value X_79889 = c[0]; Value z_79890 = c[1]; Value base11_79891 = c[2]; Value k_79892 = c[3]; Value sd_79893 = c[4]; 
if (less(z_79890, Value(60.0), 0)) {
return base11_79891;
}
Value q2_79894 = ({ const Value t188539[] = {sd_79893, k_79892, Value((num(X_79889) / ((num(z_79890) * 0.3) + 200.0)))}; call(G.noise_269, undefined, t188539, uint32_t(3)); });
return (less(z_79890, Value(3000.0), 0) ? add(base11_79891, Value(({ double t188541 = (num(rough_79888) * num(q2_79894)); (t188541 * num(({ const Value t188540[] = {z_79890, Value(60.0), Value(400.0)}; call(G.ease_267, undefined, t188540, uint32_t(3)); }))); }))) : (less(z_79890, Value(5000.0), 0) ? ({ Value t188544 = add(base11_79891, Value((num(rough_79888) * num(q2_79894)))); add(t188544, Value((14.0 * num(({ const Value t188542[] = {({ const Value t188543[] = {sd_79893, add(k_79892, Value(185.0)), Value((num(X_79889) / 3400.0))}; call(G.noise_269, undefined, t188543, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t188542, uint32_t(3)); }))))); }) : ({ const Value t188545[] = {X_79889, z_79890, base11_79891, k_79892, sd_79893}; call(r4_79887, undefined, t188545, uint32_t(5)); })));
}
// function 93945
Value w13180(const Call& c) { (void)c;     Value p_80455 = c[0]; Value q2_80456 = c[1]; 
return Value(({ Value t189454 = element(p_80455, 1.0); (num(t189454) - num(element(q2_80456, 1.0))); }));
}
// function 94392
Value w13220(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80723 = c.fn->held_()[0];  Value __80731 = c[0]; Value e_80732 = c[1]; 
return listed({Value(((-32.0) + (num(e_80732) * 8.6))), ({ Value t190246 = listed({TX(139), TX(1738), TX(186), TX(138)}); element(t190246, double(i32(num(add(e_80732, get(i_80723, NM(516), SITE(120343))))) & i32(3.0))); }), ({ Value t190248 = G.PAINT_3012; element(t190248, Jmod(num(({ double t190247 = (num(e_80732) * 3.0); add(Value(t190247), get(i_80723, NM(516), SITE(120344))); })), 7.0)); }), Value((truthy(double(i32(num(e_80732)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// marina 94464
Value w13227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80766 = c[0]; Value i_80767 = c[1]; Value T6_80768 = c[2]; 
Value o_80769 = ({ const Value t190359[] = {K2_80766, i_80767, T6_80768, Value(0.0), Value(1.0)}; call(G.afloat2_2724, undefined, t190359, uint32_t(5)); });
if (!truthy(o_80769)) {
return undefined;
}
Value P15_80770 = ({ const Value t190360[] = {K2_80766, get(o_80769, NM(807), SITE(120418)), made(SHAPE(965), {Value(Jmax(1.0, (2.6 / num(get(o_80769, NM(302), SITE(120419))))))})}; call(G.kit3_3002, undefined, t190360, uint32_t(3)); });
(void)({ const Value t190361 = P15_80770; ({ const Value t190362[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t190361, NM(488), SITE(120420), t190362, uint32_t(5)); }); });
{ double e_80771 = 0.0;
for (; (e_80771 < 3.0); (e_80771 = (e_80771 + 1.0))) {
{
double a2_80772 = ((-44.0) + (e_80771 * 19.0));
(void)({ const Value t190364 = P15_80770; ({ const Value t190365[] = {({ const Value t190366 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t190367[] = {Value(function(w13228, "", 1, {Value(a2_80772)}, 2))}; invoke(t190366, NM(16), SITE(120421), t190367, uint32_t(1)); }); }), get(P15_80770, NM(190), SITE(120422)), Value(1.0)}; invoke(t190364, NM(210), SITE(120423), t190365, uint32_t(3)); }); });
(void)({ const Value t190368 = P15_80770; ({ const Value t190369[] = {listed({listed({Value((a2_80772 - 1.0)), Value(4.0)}), listed({Value((a2_80772 + 8.4)), Value(5.2)}), listed({Value((a2_80772 + 17.8)), Value(4.0)}), listed({Value((a2_80772 + 17.8)), Value(3.6)}), listed({Value((a2_80772 - 1.0)), Value(3.6)})}), ({ const Value t190370 = P15_80770; ({ const Value t190371[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t190370, NM(491), SITE(120424), t190371, uint32_t(1)); }); })}; invoke(t190368, NM(487), SITE(120425), t190369, uint32_t(2)); }); });
{ double q2_80774 = 0.0;
for (; (q2_80774 < 3.0); (q2_80774 = (q2_80774 + 1.0))) {
{
double b_80775 = ((a2_80772 + 0.6) + (q2_80774 * 5.7)); double h4_80776 = (0.9 + (0.3 * num(({ const Value t190373[] = {get(i_80767, NM(516), SITE(120426)), Value(e_80771), Value(q2_80774)}; call(G.hash_268, undefined, t190373, uint32_t(3)); }))));
(void)({ const Value t190374 = P15_80770; ({ const Value t190375[] = {listed({listed({Value(b_80775), Value(0.1)}), listed({Value((b_80775 - 0.2)), Value(h4_80776)}), listed({Value((b_80775 + 3.4)), Value(h4_80776)}), listed({Value((b_80775 + 4.8)), Value(0.8)}), listed({Value((b_80775 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190374, NM(487), SITE(120427), t190375, uint32_t(2)); }); });
(void)({ const Value t190376 = P15_80770; ({ const Value t190377[] = {listed({listed({Value((b_80775 + 0.9)), Value(h4_80776)}), listed({Value((b_80775 + 1.3)), Value((h4_80776 + 0.8))}), listed({Value((b_80775 + 2.8)), Value((h4_80776 + 0.7))}), listed({Value((b_80775 + 3.4)), Value(h4_80776)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t190376, NM(487), SITE(120428), t190377, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t190378 = P15_80770; ({ const Value t190379[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t190378, NM(488), SITE(120429), t190379, uint32_t(5)); }); });
(void)({ const Value t190380 = P15_80770; ({ const Value t190381[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t190380, NM(488), SITE(120430), t190381, uint32_t(5)); }); });
(void)({ const Value t190382 = P15_80770; ({ const Value t190383[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_80767, NM(516), SITE(120431)), made(SHAPE(519), {Value(0.9)})}; invoke(t190382, NM(495), SITE(120432), t190383, uint32_t(10)); }); });
(void)({ const Value t190384 = P15_80770; ({ const Value t190385[] = {TX(12866), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t190384, NM(39), SITE(120433), t190385, uint32_t(5)); }); });
{ double e_80777 = 0.0;
for (; (e_80777 < 6.0); (e_80777 = (e_80777 + 1.0))) {
(void)({ const Value t190387 = P15_80770; ({ const Value t190388[] = {Value((17.0 + (e_80777 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t190387, NM(133), SITE(120434), t190388, uint32_t(4)); }); });
} }
for (Walk t190389(listed({Value(36.0), Value(41.0)})); t190389.next();) { Value a2_80778 = t190389.now();
(void)({ const Value t190390 = P15_80770; ({ const Value t190391[] = {listed({listed({listed({a2_80778, Value(0.0)}), listed({a2_80778, Value(11.0)})}), listed({listed({a2_80778, Value(2.0)}), listed({add(a2_80778, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t190390, NM(210), SITE(120435), t190391, uint32_t(3)); }); });
}
(void)({ const Value t190392 = P15_80770; ({ const Value t190393[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t190392, NM(487), SITE(120436), t190393, uint32_t(2)); }); });
(void)({ const Value t190394 = P15_80770; ({ const Value t190395[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190394, NM(487), SITE(120437), t190395, uint32_t(2)); }); });
(void)({ const Value t190396[] = {K2_80766, P15_80770, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror3_1042, undefined, t190396, uint32_t(5)); });
(void)({ const double t190397 = 1.0; set(get(K2_80766, NM(186), SITE(120438)), NM(30), Value(t190397), SITE(120439)); t190397; });
return undefined;
}
// function 94496
Value w13230(const Call& c) { (void)c;     Value v_80786 = c[0]; 
return Value((num(v_80786) * 0.5));
}
// blimphall 94871
Value w13262(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80996 = c[0]; Value i_80997 = c[1]; Value T6_80998 = c[2]; 
Value P15_80999 = ({ const Value t191054[] = {K2_80996, T6_80998, made(SHAPE(1560), {({ const Value t191055 = K2_80996; ({ const Value t191056[] = {Value(0.5), get(T6_80998, NM(302), SITE(120846))}; invoke(t191055, NM(34), SITE(120847), t191056, uint32_t(2)); }); }), Value((less(({ const Value t191057 = T6_80998; ({ const Value t191058[] = {Value(1.0)}; invoke(t191057, NM(61), SITE(120848), t191058, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191054, uint32_t(3)); }); Value l_81000 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_81003 = 0.0;
for (; (e_81003 <= 16.0); (e_81003 = (e_81003 + 1.0))) {
{
double a2_81004 = (M_PI * (1.0 - (e_81003 / 16.0)));
(void)({ const Value t191060 = l_81000; ({ const Value t191061[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_81004)))), Value((56.0 * Jpow(std::sin(a2_81004), 0.8)))})}; invoke(t191060, NM(2), SITE(120849), t191061, uint32_t(1)); }); });
}
} }
(void)({ const Value t191062 = l_81000; ({ const Value t191063[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t191062, NM(2), SITE(120850), t191063, uint32_t(1)); }); });
(void)({ const Value t191064 = P15_80999; ({ const Value t191065[] = {l_81000, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t191064, NM(487), SITE(120851), t191065, uint32_t(2)); }); });
(void)({ const Value t191066 = P15_80999; ({ const Value t191067[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t191066, NM(210), SITE(120852), t191067, uint32_t(3)); }); });
(void)({ const Value t191068 = P15_80999; ({ const Value t191069[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t191068, NM(487), SITE(120853), t191069, uint32_t(2)); }); });
(void)({ const Value t191070 = P15_80999; ({ const Value t191071[] = {({ const Value t191072 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t191073[] = {Value(function(w13263, "", 1, {}, 2))}; invoke(t191072, NM(16), SITE(120854), t191073, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t191070, NM(210), SITE(120855), t191071, uint32_t(3)); }); });
double b_81001 = (20.0 + (1.2 * std::sin((num(get(K2_80996, NM(507), SITE(120856))) * 0.3)))); double a0_81002 = 112.0;
(void)({ const Value t191074 = P15_80999; ({ const Value t191075[] = {Value(a0_81002), Value(b_81001), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t191074, NM(490), SITE(120857), t191075, uint32_t(5)); }); });
(void)({ const Value t191076 = P15_80999; ({ const Value t191077[] = {listed({listed({Value((a0_81002 - 28.0)), Value((b_81001 - 2.0))}), listed({Value(a0_81002), Value((b_81001 - 8.2))}), listed({Value((a0_81002 + 28.0)), Value((b_81001 - 2.0))}), listed({Value((a0_81002 + 20.0)), Value((b_81001 - 5.6))}), listed({Value(a0_81002), Value((b_81001 - 8.4))}), listed({Value((a0_81002 - 20.0)), Value((b_81001 - 5.6))})}), Value(0.2)}; invoke(t191076, NM(215), SITE(120858), t191077, uint32_t(2)); }); });
(void)({ const Value t191078 = P15_80999; ({ const Value t191079[] = {Value((a0_81002 - 5.0)), Value((b_81001 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t191078, NM(488), SITE(120859), t191079, uint32_t(5)); }); });
(void)({ const Value t191080 = P15_80999; ({ const Value t191081[] = {listed({listed({Value((a0_81002 + 22.0)), Value((b_81001 + 4.0))}), listed({Value((a0_81002 + 29.0)), Value((b_81001 + 10.0))}), listed({Value((a0_81002 + 34.0)), Value((b_81001 + 10.0))}), listed({Value((a0_81002 + 30.0)), Value((b_81001 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t191080, NM(487), SITE(120860), t191081, uint32_t(2)); }); });
(void)({ const Value t191082 = P15_80999; ({ const Value t191083[] = {listed({listed({listed({Value((a0_81002 - 34.0)), Value((-6.0))}), listed({Value((a0_81002 - 34.0)), Value((b_81001 + 1.0))}), listed({Value((a0_81002 - 29.0)), Value(b_81001)})})}), get(P15_80999, NM(190), SITE(120861)), Value(1.2)}; invoke(t191082, NM(210), SITE(120862), t191083, uint32_t(3)); }); });
(void)({ const Value t191084 = P15_80999; ({ const Value t191085[] = {Value((a0_81002 - 34.0)), Value((b_81001 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191084, NM(133), SITE(120863), t191085, uint32_t(4)); }); });
return undefined;
}
// function 95191
Value w13297(const Call& c) { (void)c;   const Value a2_81208 = c.fn->held_()[0];  Value __81209 = c[0]; Value e_81210 = c[1]; 
return listed({Value(({ Value t191670 = add(a2_81208, Value(3.0)); (num(t191670) - (3.05 * std::cos(((M_PI * num(e_81210)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_81210)) / 8.0)))))});
}
// bouldering 95458
Value w13335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81416 = c[0]; Value q2_81417 = c[1]; Value T6_81418 = c[2]; 
Value P15_81419 = f419(K2_81416, T6_81418, undefined);
(void)({ const Value t192127[] = {P15_81419, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_81417, NM(532), SITE(121534))}; call(G.rockOf_3039, undefined, t192127, uint32_t(6)); });
(void)({ const Value t192128 = P15_81419; ({ const Value t192129[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t192128, NM(488), SITE(121535), t192129, uint32_t(5)); }); });
double u_81420 = (0.5 - (0.5 * std::cos(num(({ double t192130 = (num(get(K2_81416, NM(507), SITE(121536))) * 0.25); add(Value(t192130), get(q2_81417, NM(532), SITE(121537))); }))))); double b_81421 = (0.4 + (2.0 * u_81420));
(void)({ const Value t192131[] = {K2_81416, get(q2_81417, NM(522), SITE(121538)), ({ const Value t192132 = P15_81419; ({ const Value t192133[] = {Value(((-2.9) + (0.1 * std::fabs((b_81421 - 1.2)))))}; invoke(t192132, NM(481), SITE(121539), t192133, uint32_t(1)); }); }), ({ const Value t192134 = P15_81419; ({ const Value t192135[] = {Value((b_81421 - 0.2))}; invoke(t192134, NM(485), SITE(121540), t192135, uint32_t(1)); }); }), Value(((num(get(q2_81417, NM(532), SITE(121541))) * 3.0) + 7.0)), made(SHAPE(1965), {Value(1.0), TX(12879), TX(12880), made(SHAPE(1716), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K2_81416, NM(507), SITE(121542))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_3029, undefined, t192131, uint32_t(6)); });
(void)({ const Value t192136[] = {K2_81416, q2_81417, Value((-4.6)), made(SHAPE(124), {TX(1417), Value(1.0)})}; call(G.one7_3028, undefined, t192136, uint32_t(4)); });
(void)({ const Value t192137[] = {K2_81416, q2_81417, Value(3.8), made(SHAPE(124), {TX(1324), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192137, uint32_t(5)); });
return undefined;
}
// function 95653
Value w13358(const Call& c) { (void)c;     Value a2_81541 = c[0]; 
return listed({listed({a2_81541, Value(1.02)}), listed({a2_81541, Value(1.36)})});
}
// basesign 96065
Value w13403(const Call& c) { (void)c;     Value K2_81777 = c[0]; Value q2_81778 = c[1]; Value T6_81779 = c[2]; 
Value P15_81780 = f419(K2_81777, T6_81779, undefined); double w_81781 = Jmod(std::fabs(num(get(q2_81778, NM(532), SITE(122047)))), 3.0);
if ((w_81781 == 2.0)) {
{
(void)({ const Value t192988 = P15_81780; ({ const Value t192989[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P15_81780, NM(190), SITE(122048)), Value(1.4)}; invoke(t192988, NM(210), SITE(122049), t192989, uint32_t(3)); }); });
(void)({ const Value t192990 = P15_81780; ({ const Value t192991[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t192990, NM(488), SITE(122050), t192991, uint32_t(5)); }); });
(void)({ const Value t192992 = P15_81780; ({ const Value t192993[] = {TX(12935), Value(0.0), Value(2.75), Value(0.6)}; invoke(t192992, NM(39), SITE(122051), t192993, uint32_t(4)); }); });
(void)({ const Value t192994 = P15_81780; ({ const Value t192995[] = {TX(12936), Value(0.0), Value(2.0), Value(0.46)}; invoke(t192994, NM(39), SITE(122052), t192995, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t192996 = P15_81780; ({ const Value t192997[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P15_81780, NM(190), SITE(122053)), Value(1.3)}; invoke(t192996, NM(210), SITE(122054), t192997, uint32_t(3)); }); });
(void)({ const Value t192998 = P15_81780; ({ const Value t192999[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t192998, NM(488), SITE(122055), t192999, uint32_t(5)); }); });
(void)({ const Value t193000 = P15_81780; ({ const Value t193001[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_81781) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t193000, NM(488), SITE(122056), t193001, uint32_t(5)); }); });
(void)({ const Value t193002 = P15_81780; ({ const Value t193003[] = {(truthy(w_81781) ? TX(12937) : TX(12938)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t193002, NM(39), SITE(122057), t193003, uint32_t(4)); }); });
(void)({ const Value t193004 = P15_81780; ({ const Value t193005[] = {(truthy(w_81781) ? TX(12939) : TX(12940)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t193004, NM(39), SITE(122058), t193005, uint32_t(5)); }); });
(void)({ const Value t193006 = P15_81780; ({ const Value t193007[] = {(truthy(w_81781) ? TX(12941) : TX(12942)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t193006, NM(39), SITE(122059), t193007, uint32_t(5)); }); });
return undefined;
}
// parachutes 96123
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81813 = c[0]; Value q2_81814 = c[1]; Value T6_81815 = c[2]; 
Value P15_81816 = f419(K2_81813, T6_81815, undefined);
{ double e_81817 = 0.0;
for (; (e_81817 < 5.0); (e_81817 = (e_81817 + 1.0))) {
{
const Value t193078 = listOf(({ Value t193077 = get(K2_81813, NM(507), SITE(122102)); f380(t193077, Value(0.018), Value(e_81817), Value(43.0)); })); Value u_81818 = element(t193078, 0.0); Value r4_81819 = element(t193078, 1.0); double al_81820 = ({ Value t193081 = ({ const Value t193079[] = {u_81818, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t193079, uint32_t(3)); }); (num(t193081) * (1.0 - num(({ const Value t193080[] = {u_81818, Value(0.92), Value(1.0)}; call(G.ease_267, undefined, t193080, uint32_t(3)); })))); }); double a2_81821 = ({ double t193085 = ({ double t193083 = ((-44.0) + (82.0 * num(({ const Value t193082[] = {Value(1.0)}; call(r4_81819, undefined, t193082, uint32_t(1)); })))); (t193083 + (14.0 * num(u_81818))); }); (t193085 + (2.0 * std::sin(({ double t193084 = (num(get(K2_81813, NM(507), SITE(122103))) * 0.4); (t193084 + e_81817); })))); }); double b_81822 = (78.0 * (1.0 - num(u_81818)));
if ((al_81820 < 0.02)) {
continue;
}
(void)({ const Value t193086 = get(K2_81813, NM(186), SITE(122104)); const Value t193088 = get(t193086, NM(30), SITE(122105)); const double t193089 = (num(t193088) * al_81820); set(t193086, NM(30), Value(t193089), SITE(122106)); t193089; });
(void)({ const Value t193090 = P15_81816; ({ const Value t193091[] = {listed({listed({Value((a2_81821 - 3.4)), Value((b_81822 + 5.0))}), listed({Value((a2_81821 - 2.6)), Value((b_81822 + 6.8))}), listed({Value(a2_81821), Value((b_81822 + 7.6))}), listed({Value((a2_81821 + 2.6)), Value((b_81822 + 6.8))}), listed({Value((a2_81821 + 3.4)), Value((b_81822 + 5.0))}), listed({Value((a2_81821 + 1.6)), Value((b_81822 + 5.5))}), listed({Value(a2_81821), Value((b_81822 + 5.1))}), listed({Value((a2_81821 - 1.6)), Value((b_81822 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t193090, NM(487), SITE(122107), t193091, uint32_t(2)); }); });
(void)({ const Value t193092 = P15_81816; ({ const Value t193093[] = {listed({listed({listed({Value((a2_81821 - 3.4)), Value((b_81822 + 5.0))}), listed({Value(a2_81821), Value((b_81822 + 1.5))})}), listed({listed({Value((a2_81821 + 3.4)), Value((b_81822 + 5.0))}), listed({Value(a2_81821), Value((b_81822 + 1.5))})}), listed({listed({Value(a2_81821), Value((b_81822 + 5.1))}), listed({Value(a2_81821), Value((b_81822 + 1.5))})})}), get(P15_81816, NM(190), SITE(122108)), Value(0.6)}; invoke(t193092, NM(210), SITE(122109), t193093, uint32_t(3)); }); });
(void)({ const Value t193094 = P15_81816; ({ const Value t193095[] = {listed({listed({listed({Value(a2_81821), Value(b_81822)}), listed({Value(a2_81821), Value((b_81822 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T6_81815, NM(302), SITE(122110))))))}; invoke(t193094, NM(210), SITE(122111), t193095, uint32_t(3)); }); });
(void)({ const Value t193096 = get(K2_81813, NM(186), SITE(122112)); const Value t193098 = get(t193096, NM(30), SITE(122113)); const double t193099 = (num(t193098) / al_81820); set(t193096, NM(30), Value(t193099), SITE(122114)); t193099; });
}
} }
return undefined;
}
// each 98382
Value w13631(const Call& c) { (void)c;   const Value K2_82963 = c.fn->held_()[0]; const Value l_82967 = c.fn->held_()[1]; const Value T6_82965 = c.fn->held_()[2];  Value j_82970 = c[0]; 
return made(SHAPE(2023), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82963, NM(507), SITE(123438))) * 0.7)), j_82970)))))), Value((equal(element(l_82967, j_82970), TX(1608)) ? (0.86 + (0.22 * num(({ const Value t195480 = T6_82965; ({ const Value t195481[] = {add(Value(20.0), j_82970)}; invoke(t195480, NM(61), SITE(123439), t195481, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t195482 = T6_82965; ({ const Value t195483[] = {add(Value(20.0), j_82970)}; invoke(t195482, NM(61), SITE(123440), t195483, uint32_t(1)); }); }))))))});
}
// barber 98771
Value w13704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83300 = c[0]; Value q2_83301 = c[1]; Value T6_83302 = c[2]; 
Value P15_83303 = ({ const Value t196382[] = {K2_83300, q2_83301, T6_83302}; call(G.straight3_3121, undefined, t196382, uint32_t(3)); });
(void)({ const Value t196383 = P15_83303; ({ const Value t196384[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t196385 = T6_83302; ({ const Value t196386[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t196385, NM(204), SITE(124006), t196386, uint32_t(1)); }); })}; invoke(t196383, NM(488), SITE(124007), t196384, uint32_t(5)); }); });
(void)({ const Value t196387 = P15_83303; ({ const Value t196388[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t196389 = T6_83302; ({ const Value t196390[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t196389, NM(204), SITE(124008), t196390, uint32_t(1)); }); })}; invoke(t196387, NM(487), SITE(124009), t196388, uint32_t(2)); }); });
(void)({ const Value t196391 = P15_83303; ({ const Value t196392[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t196393 = T6_83302; ({ const Value t196394[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t196393, NM(204), SITE(124010), t196394, uint32_t(1)); }); })}; invoke(t196391, NM(488), SITE(124011), t196392, uint32_t(5)); }); });
(void)({ const Value t196395 = P15_83303; ({ const Value t196396[] = {TX(13068), Value(0.0), Value(2.08), Value(0.34), ({ const Value t196397 = K2_83300; ({ const Value t196398[] = {G.WHITE12_3109, Value(0.9)}; invoke(t196397, NM(479), SITE(124012), t196398, uint32_t(2)); }); })}; invoke(t196395, NM(39), SITE(124013), t196396, uint32_t(5)); }); });
(void)({ const Value t196399 = K2_83300; ({ const Value t196400[] = {Value((num(get(q2_83301, NM(103), SITE(124014))) - 0.2)), get(q2_83301, NM(522), SITE(124015)), ({ Obj* t196401 = object(4); copyInto(t196401, ({ const Value t196402 = K2_83300; ({ const Value t196403[] = {get(q2_83301, NM(532), SITE(124016))}; invoke(t196402, NM(578), SITE(124017), t196403, uint32_t(1)); }); })); t196401->put(NM(361), TX(1324)); t196401->put(NM(818), TX(1501)); t196401->put(NM(588), TX(13069)); Value{t196401}; })}; invoke(t196399, NM(579), SITE(124018), t196400, uint32_t(3)); }); });
(void)({ const Value t196404 = K2_83300; ({ const Value t196405[] = {add(get(q2_83301, NM(103), SITE(124019)), Value(0.5)), Value((num(get(q2_83301, NM(522), SITE(124020))) - 0.1)), ({ Obj* t196406 = object(3); copyInto(t196406, ({ const Value t196407 = K2_83300; ({ const Value t196408[] = {add(get(q2_83301, NM(532), SITE(124021)), Value(1.0))}; invoke(t196407, NM(578), SITE(124022), t196408, uint32_t(1)); }); })); t196406->put(NM(361), TX(1080)); t196406->put(NM(370), Value((-1.0))); Value{t196406}; })}; invoke(t196404, NM(579), SITE(124023), t196405, uint32_t(3)); }); });
(void)({ const Value t196409 = P15_83303; ({ const Value t196410[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t196411 = T6_83302; ({ const Value t196412[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t196411, NM(204), SITE(124024), t196412, uint32_t(1)); }); }), Value(true)}; invoke(t196409, NM(349), SITE(124025), t196410, uint32_t(5)); }); });
(void)({ const Value t196413 = P15_83303; ({ const Value t196414[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t196415 = T6_83302; ({ const Value t196416[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t196415, NM(204), SITE(124026), t196416, uint32_t(1)); }); })}; invoke(t196413, NM(487), SITE(124027), t196414, uint32_t(2)); }); });
return undefined;
}
// function 99043
Value w13735(const Call& c) { (void)c;   const double w_83474 = num(c.fn->held_()[0]); const double h4_83473 = num(c.fn->held_()[1]);  Value a2_83489 = c[0]; 
return listed({listed({Value((num(a2_83489) * w_83474)), Value(0.3)}), listed({Value(((num(a2_83489) * w_83474) * 1.05)), Value((h4_83473 * 0.25))}), listed({Value(((num(a2_83489) * w_83474) * 0.9)), Value((h4_83473 * 0.54))})});
}
// function 99100
Value w13743(const Call& c) { (void)c;   const Value T6_83516 = c.fn->held_()[0]; const Value K2_83514 = c.fn->held_()[1]; const Value i_83515 = c.fn->held_()[2];  const Value t196979 = listOf(c[0]); Value k_83522 = element(t196979, 0.0); Value x_83523 = element(t196979, 1.0); Value d_83524 = element(t196979, 2.0); Value j_83525 = c[1]; 
if (less(({ const Value t196980 = T6_83516; ({ const Value t196981[] = {add(Value(20.0), j_83525)}; invoke(t196980, NM(61), SITE(124397), t196981, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t196982 = K2_83514; ({ const Value t196983[] = {k_83522, add(get(i_83515, NM(103), SITE(124398)), x_83523), ({ Value t196984 = get(i_83515, NM(522), SITE(124399)); add(t196984, Value((equal(k_83522, TX(1794)) ? 5.0 : (Jmod(num(j_83525), 3.0) * 1.4)))); }), made(SHAPE(2055), {d_83524, Value(((std::sin(({ double t196985 = (num(get(K2_83514, NM(507), SITE(124400))) * 0.16); (t196985 + (num(j_83525) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K2_83514, NM(507), SITE(124401)), j_83525), Value((equal(k_83522, TX(1794)) ? 1.0 : 0.4))})}; invoke(t196982, NM(1161), SITE(124402), t196983, uint32_t(4)); }); });
}
return undefined;
}
// market 99365
Value w13775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83685 = c[0]; Value i_83686 = c[1]; Value T6_83687 = c[2]; 
if (!truthy(({ const Value t197585[] = {K2_83685, i_83686, Value((-26.0)), Value(26.0)}; call(G.wide2_3142, undefined, t197585, uint32_t(4)); }))) {
return undefined;
}
Value wood5_83688 = ({ const Value t197586 = T6_83687; ({ const Value t197587[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t197586, NM(484), SITE(124851), t197587, uint32_t(1)); }); }); Value on14_83689 = ({ const Value t197588[] = {K2_83685, get(i_83686, NM(516), SITE(124852)), Value((-2.0))}; call(G.day10_3104, undefined, t197588, uint32_t(3)); }); Value nite_83690 = ({ const Value t197589[] = {K2_83685, get(i_83686, NM(516), SITE(124853))}; call(G.lamp4_3105, undefined, t197589, uint32_t(2)); });
for (Walk t197590(listed({Value((-23.0)), Value(24.0)})); t197590.next();) { Value a2_83691 = t197590.now();
(void)({ Value t197591 = add(get(i_83686, NM(103), SITE(124854)), a2_83691); Value t197592 = add(get(i_83686, NM(522), SITE(124855)), Value(1.0)); Value t197593 = add(get(i_83686, NM(516), SITE(124856)), a2_83691); f3001(K2_83685, TX(2178), t197591, t197592, Value(8.0), t197593, get(T6_83687, NM(484), SITE(124857)), undefined, undefined); });
}
{ Box* e_83692 = box(Value(0.0));
for (bool t197594 = false;; t197594 = true) { if (t197594) { e_83692 = box(e_83692->v); (e_83692->v = Value((num(e_83692->v) + 1.0)));
 } if (!less(e_83692->v, Value(7.0), 0)) break;
{
Value P15_83693 = ({ const Value t197595[] = {K2_83685, i_83686, T6_83687, Value(((-18.0) + (num(e_83692->v) * 5.6)))}; call(G.at9_3141, undefined, t197595, uint32_t(4)); }); double h4_83694 = (2.0 + (0.5 * num(({ const Value t197596 = T6_83687; ({ const Value t197597[] = {e_83692->v}; invoke(t197596, NM(61), SITE(124858), t197597, uint32_t(1)); }); })))); Value cl_83695 = ({ Value t197599 = G.STRONG_3112; element(t197599, Jmod(num(({ Value t197598 = get(i_83686, NM(516), SITE(124859)); add(t197598, Value((num(e_83692->v) * 4.0))); })), 9.0)); });
(void)({ const Value t197600 = P15_83693; ({ const Value t197601[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_83694)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_83694 + 0.2))})})}), wood5_83688, Value(Jmax(1.1, (0.08 * num(get(P15_83693, NM(302), SITE(124860))))))}; invoke(t197600, NM(210), SITE(124861), t197601, uint32_t(3)); }); });
if (truthy(double(i32(num(e_83692->v)) & i32(1.0)))) {
{
Value l_83696 = listed({listed({Value((-2.6)), Value((h4_83694 - 0.1))}), listed({Value(0.0), Value((h4_83694 + 0.9))}), listed({Value(2.7), Value((h4_83694 + 0.1))})});
{ double q2_83697 = 6.0;
for (; (q2_83697 >= 0.0); (q2_83697 = (q2_83697 - 1.0))) {
(void)({ const Value t197603 = l_83696; ({ const Value t197604[] = {listed({Value(((-2.6) + (q2_83697 * 0.88))), Value(((h4_83694 - 0.3) + (truthy(double(i32(q2_83697) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t197603, NM(2), SITE(124862), t197604, uint32_t(1)); }); });
} }
(void)({ const Value t197605 = P15_83693; ({ const Value t197606[] = {l_83696, ({ const Value t197607 = T6_83687; ({ const Value t197608[] = {cl_83695}; invoke(t197607, NM(484), SITE(124863), t197608, uint32_t(1)); }); })}; invoke(t197605, NM(487), SITE(124864), t197606, uint32_t(2)); }); });
}
} else {
(void)({ const Value t197609 = P15_83693; ({ const Value t197610[] = {listed({listed({Value((-2.5)), Value((h4_83694 - 0.15))}), listed({Value((-2.3)), Value((h4_83694 + 0.15))}), listed({Value(2.4), Value((h4_83694 + 0.35))}), listed({Value(2.6), Value(h4_83694)})}), ({ const Value t197611 = T6_83687; ({ const Value t197612[] = {cl_83695}; invoke(t197611, NM(484), SITE(124865), t197612, uint32_t(1)); }); })}; invoke(t197609, NM(487), SITE(124866), t197610, uint32_t(2)); }); });
}
(void)({ const Value t197613[] = {K2_83685, on14_83689, Value(function(w13776, "", 0, {P15_83693, wood5_83688, T6_83687, Value(reinterpret_cast<uint64_t>(e_83692), 0)}, 2))}; call(G.show_3106, undefined, t197613, uint32_t(3)); });
if (less(nite_83690, Value(0.01), 1)) {
{
(void)({ const Value t197614 = P15_83693; ({ const Value t197615[] = {Value(0.0), Value((h4_83694 - 0.3)), Value(0.09), ({ const Value t197616 = K2_83685; ({ const Value t197617[] = {G.WARM13_3110, Value((0.95 * num(nite_83690)))}; invoke(t197616, NM(479), SITE(124867), t197617, uint32_t(2)); }); })}; invoke(t197614, NM(349), SITE(124868), t197615, uint32_t(4)); }); });
(void)({ const Value t197618[] = {K2_83685, ({ const Value t197619 = P15_83693; ({ const Value t197620[] = {Value(0.0)}; invoke(t197619, NM(481), SITE(124869), t197620, uint32_t(1)); }); }), ({ const Value t197621 = P15_83693; ({ const Value t197622[] = {Value((h4_83694 - 0.4))}; invoke(t197621, NM(485), SITE(124870), t197622, uint32_t(1)); }); }), Value((2.4 * num(get(P15_83693, NM(302), SITE(124871))))), G.WARM13_3110, Value((0.4 * num(nite_83690)))}; call(G.glow2_2850, undefined, t197618, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t197623[] = {K2_83685, on14_83689, Value(function(w13777, "", 0, {K2_83685, i_83686}, 2))}; call(G.show_3106, undefined, t197623, uint32_t(3)); });
return undefined;
}
// grain 100429
Value w13861(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84107 = c[0]; 
const Value t198853 = S44_84107; needObject(t198853); Value P15_84108 = get(t198853, NM(892), SITE(125651)); Value mat5_84109 = get(t198853, NM(484), SITE(125652));
(void)({ const Value t198854[] = {S44_84107, Value(0.0), Value(4.0), Value(2.1), ({ const Value t198855 = S44_84107; ({ const Value t198856[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198855, NM(1137), SITE(125653), t198856, uint32_t(2)); }); })}; call(G.tarp_7731, undefined, t198854, uint32_t(5)); });
(void)({ const Value t198857 = S44_84107; ({ const Value t198858[] = {Value(function(w13862, "", 0, {S44_84107, P15_84108, mat5_84109}, 2))}; invoke(t198857, NM(233), SITE(125654), t198858, uint32_t(1)); }); });
(void)({ const Value t198859[] = {S44_84107, Value((-0.4))}; call(G.seller_3176, undefined, t198859, uint32_t(2)); });
(void)({ const Value t198860[] = {S44_84107, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_3177, undefined, t198860, uint32_t(2)); });
(void)({ const Value t198861 = S44_84107; ({ const Value t198862[] = {Value(0.2), Value(1.95)}; invoke(t198861, NM(1672), SITE(125655), t198862, uint32_t(2)); }); });
return undefined;
}
// disc 100943
Value w13930(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_84306 = c.fn->held_()[0]; const Value X_84307 = c.fn->held_()[1]; const Value Y_84308 = c.fn->held_()[2]; const Value m3_84303 = c.fn->held_()[3]; const Value ink2_84304 = c.fn->held_()[4]; const Value x_84301 = c.fn->held_()[5]; const Value dir_84305 = c.fn->held_()[6]; const Value y_84302 = c.fn->held_()[7];  Value a2_84332 = c[0]; Value b_84333 = c[1]; Value r4_84334 = c[2]; Value f3_84335 = c[3]; Value s2_84336 = c[4]; 
(void)({ const Value t199547 = c2_84306; invoke(t199547, NM(119), SITE(126074), nullptr, uint32_t(0)); });
(void)({ const Value t199548 = c2_84306; ({ const Value t199549[] = {f13924(a2_84332, x_84301, m3_84303, dir_84305), Value(f13925(b_84333, y_84302, m3_84303)), Value(std::fabs((num(r4_84334) * num(m3_84303)))), Value(0.0), Value(G.TAU41_3187)}; invoke(t199548, NM(275), SITE(126075), t199549, uint32_t(5)); }); });
if (truthy(f3_84335)) {
{
(void)({ const Value t199550 = f3_84335; set(c2_84306, NM(27), t199550, SITE(126076)); t199550; });
(void)({ const Value t199551 = c2_84306; invoke(t199551, NM(204), SITE(126077), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84336)) {
{
(void)({ const Value t199552 = ink2_84304; set(c2_84306, NM(289), t199552, SITE(126078)); t199552; });
(void)({ const Value t199553 = c2_84306; invoke(t199553, NM(291), SITE(126079), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 101482
Value w13997(const Call& c) { Globals& G = *now_; (void)c;     Value o_84647 = c[0]; Value k_84648 = c[1]; 
return ({ ({ const Value t200079 = ({ const Value t200078[] = {Value(G.ST_3238)}; construct(global(NM(205), SITE(126276)), t200078, uint32_t(1)); }); put(o_84647, k_84648, t200079); t200079; }); (o_84647); });
}
// function 102335
Value w14032(const Call& c) { (void)c;   Box* j_84964 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84967 = c[0]; 
return Value(function(w14033, "", 2, {q2_84967, Value(reinterpret_cast<uint64_t>(j_84964), 0)}, 2));
}
// function 102648
Value w14054(const Call& c) { (void)c;   const double a2_85199 = num(c.fn->held_()[0]); const double h4_85200 = num(c.fn->held_()[1]);  Value __85202 = c[0]; Value e_85203 = c[1]; 
return listed({listed({Value((a2_85199 - 12.0)), Value(((h4_85200 * num(e_85203)) / 7.0))}), listed({Value((a2_85199 + 12.0)), Value(((h4_85200 * num(e_85203)) / 7.0))})});
}
// bootdancers 106843
Value w14356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87442 = c[0]; Value q2_87443 = c[1]; Value T6_87444 = c[2]; 
double w_87445 = (num(get(K2_87442, NM(507), SITE(131358))) * 5.0);
{ double j_87446 = 0.0;
for (; (j_87446 < 5.0); (j_87446 = (j_87446 + 1.0))) {
{
Value X_87447 = ({ Value t208159 = get(q2_87443, NM(103), SITE(131359)); add(t208159, Value(((j_87446 - 2.0) * 1.3))); }); double up6_87448 = (Jmax(0.0, std::sin((w_87445 + ((truthy(double(i32(j_87446) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t208161 = listOf(({ const Value t208160[] = {K2_87442, X_87447, get(q2_87443, NM(522), SITE(131360))}; call(G.foot4_3249, undefined, t208160, uint32_t(3)); })); Value x_87449 = element(t208161, 0.0); Value y_87450 = element(t208161, 1.0); Value m3_87451 = element(t208161, 2.0); const Value t208162 = K2_87442; needObject(t208162); Value c2_87452 = get(t208162, NM(186), SITE(131361));
(void)({ const Value t208163 = c2_87452; invoke(t208163, NM(35), SITE(131362), nullptr, uint32_t(0)); });
(void)({ const Value t208164 = c2_87452; ({ const Value t208165[] = {Value(0.0), Value(((-up6_87448) * num(m3_87451)))}; invoke(t208164, NM(187), SITE(131363), t208165, uint32_t(2)); }); });
(void)({ const Value t208166 = K2_87442; ({ const Value t208167[] = {X_87447, get(q2_87443, NM(522), SITE(131364)), ({ Obj* t208168 = object(4); copyInto(t208168, ({ const Value t208169 = K2_87442; ({ const Value t208170[] = {({ Value t208171 = get(q2_87443, NM(532), SITE(131365)); add(t208171, Value(j_87446)); })}; invoke(t208169, NM(578), SITE(131366), t208170, uint32_t(1)); }); })); t208168->put(NM(588), ({ Value t208172 = listed({TX(13201), TX(13202)}); element(t208172, double(i32(num(get(q2_87443, NM(532), SITE(131367)))) & i32(1.0))); })); t208168->put(NM(361), ((std::sin((w_87445 * 0.5)) > 0.0) ? TX(1080) : TX(1417))); t208168->put(NM(370), Value(((std::sin((w_87445 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t208168}; })}; invoke(t208166, NM(579), SITE(131368), t208167, uint32_t(3)); }); });
Value P15_87453 = ({ const Value t208173[] = {K2_87442, x_87449, y_87450, m3_87451, get(T6_87444, NM(190), SITE(131369))}; call(G.pen5_3198, undefined, t208173, uint32_t(5)); });
(void)({ const Value t208174 = P15_87453; ({ const Value t208175[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t208176 = T6_87444; ({ const Value t208177[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t208176, NM(204), SITE(131370), t208177, uint32_t(1)); }); })}; invoke(t208174, NM(488), SITE(131371), t208175, uint32_t(5)); }); });
(void)({ const Value t208178 = P15_87453; ({ const Value t208179[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t208180 = T6_87444; ({ const Value t208181[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t208180, NM(204), SITE(131372), t208181, uint32_t(1)); }); })}; invoke(t208178, NM(488), SITE(131373), t208179, uint32_t(5)); }); });
(void)({ const Value t208182 = c2_87452; invoke(t208182, NM(40), SITE(131374), nullptr, uint32_t(0)); });
}
} }
{ double j_87454 = 0.0;
for (; (j_87454 < 4.0); (j_87454 = (j_87454 + 1.0))) {
(void)({ const Value t208184 = K2_87442; ({ const Value t208185[] = {({ Value t208187 = get(q2_87443, NM(103), SITE(131375)); add(t208187, Value(({ double t208186 = (truthy(double(i32(j_87454) & i32(1.0))) ? 1.0 : (-1.0)); (t208186 * (4.4 + (j_87454 * 0.5))); }))); }), get(q2_87443, NM(522), SITE(131376)), ({ Obj* t208188 = object(3); copyInto(t208188, ({ const Value t208189 = K2_87442; ({ const Value t208190[] = {({ Value t208191 = add(get(q2_87443, NM(532), SITE(131377)), Value(9.0)); add(t208191, Value(j_87454)); })}; invoke(t208189, NM(578), SITE(131378), t208190, uint32_t(1)); }); })); t208188->put(NM(370), Value((truthy(double(i32(j_87454) & i32(1.0))) ? (-1.0) : 1.0))); t208188->put(NM(84), ((j_87454 == 2.0) ? TX(1079) : ({ 0.0; undefined; }))); Value{t208188}; })}; invoke(t208184, NM(579), SITE(131379), t208185, uint32_t(3)); }); });
} }
return undefined;
}
// species 107478
Value w14403(const Call& c) { (void)c;     Value r4_87599 = c[0]; 
return (less(r4_87599, Value(0.74), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87599, Value(0.84), 0) ? listed({TX(2169), Value(4.0), Value(8.0)}) : (less(r4_87599, Value(0.92), 0) ? listed({TX(13098), Value(3.0), Value(6.0)}) : listed({TX(504), Value(0.5), Value(1.8)}))));
}
// regions7 108656
Value w14495(const Call& c) { (void)c;     Value town2_87884 = c[0]; 
Value people9_87885 = listed({listed({TX(13223), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13224), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(13225), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13226), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1548), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13227), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w14496, "", 1, {}, 2))})});
Value own9_87886 = ({ Obj* t209148 = object(7); copyInto(t209148, town2_87884); t209148->put(NM(87), Value(2.4)); t209148->put(NM(721), Value(8.5)); t209148->put(NM(702), Value(true)); t209148->put(NM(1691), Value(0.3)); t209148->put(NM(177), listed({Value(900.0), Value(1400.0)})); t209148->put(NM(475), Value(0.1)); Value{t209148}; });
return made(SHAPE(2116), {({ Obj* t209149 = object(5); copyInto(t209149, own9_87886); t209149->put(NM(91), TX(13228)); t209149->put(NM(256), TX(2180)); t209149->put(NM(696), listed({listed({TX(13229), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(13230), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(13231), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(13232), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(1306), Value(76.0), Value(80.0), Value(1.0)})})); t209149->put(NM(589), ({ Arr* t209150 = array(2); spread(t209150, people9_87885); t209150->push(listed({TX(13233), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w14497, "", 1, {}, 2))})); Value{t209150}; })); Value{t209149}; }), ({ Obj* t209151 = object(6); copyInto(t209151, own9_87886); t209151->put(NM(91), TX(13234)); t209151->put(NM(256), TX(13219)); t209151->put(NM(87), Value(1.8)); t209151->put(NM(696), listed({listed({TX(13219), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(13235), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(13232), Value(64.0), Value(68.0), Value(1.0)})})); t209151->put(NM(589), ({ Arr* t209152 = array(2); spread(t209152, people9_87885); t209152->push(listed({TX(1304), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14498, "", 1, {}, 2))})); Value{t209152}; })); Value{t209151}; })});
}
// function 109519
Value w14549(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88004 = c[0]; 
Value t_88005 = ({ const Value t209259 = get(K2_88004, NM(450), SITE(131901)); ({ const Value t209260[] = {Value(function(w14550, "", 1, {K2_88004}, 2))}; invoke(t209259, NM(208), SITE(131902), t209260, uint32_t(1)); }); }); Value look7_88006 = ({ const Value t209265 = t_88005; !truthy(t209265) ? t209265 : get(({ Value t209264 = get(K2_88004, NM(619), SITE(131903)); element(t209264, get(({ const Value t209261 = get(K2_88004, NM(515), SITE(131904)); ({ const Value t209262[] = {Value((num(({ Value t209263 = get(t_88005, NM(103), SITE(131905)); add(t209263, get(t_88005, NM(101), SITE(131906))); })) / 2.0))}; invoke(t209261, NM(455), SITE(131907), t209262, uint32_t(1)); }); }), NM(199), SITE(131908))); }), NM(256), SITE(131909)); });
if (truthy(({ const Value t209266 = t_88005; !truthy(t209266) ? t209266 : Value(!equal(look7_88006, TX(53))); }))) {
(void)({ const Value t209267[] = {K2_88004, Value((equal(look7_88006, TX(572)) ? 0.34 : (truthy(look7_88006) ? 0.92 : 0.6)))}; call(G.stalls_3396, undefined, t209267, uint32_t(2)); });
}
return undefined;
}
// R6 110845
Value f14654(double x_88727, double d_88728, double h4_88729, Value f3_88730, Value P15_88722, Value b_88724) { 
(void)({ const Value t211457 = P15_88722; ({ const Value t211458[] = {listed({listed({Value((x_88727 - d_88728)), Value(0.0)}), listed({Value((x_88727 - d_88728)), Value((h4_88729 * 0.84))}), listed({Value((x_88727 - (d_88728 * 0.4))), Value((h4_88729 * 0.93))}), listed({Value(x_88727), Value(h4_88729)}), listed({Value((x_88727 + (d_88728 * 0.4))), Value((h4_88729 * 0.93))}), listed({Value((x_88727 + d_88728)), Value((h4_88729 * 0.84))}), listed({Value((x_88727 + d_88728)), Value(0.0)})}), f3_88730}; invoke(t211457, NM(487), SITE(133185), t211458, uint32_t(2)); }); });
(void)({ const Value t211459 = P15_88722; ({ const Value t211460[] = {listed({listed({Value((x_88727 - d_88728)), Value(0.0)}), listed({Value((x_88727 - (d_88728 * 2.1))), Value(0.0)}), listed({Value((x_88727 - d_88728)), Value((h4_88729 * 0.14))})}), b_88724}; invoke(t211459, NM(487), SITE(133186), t211460, uint32_t(2)); }); });
(void)({ const Value t211461 = P15_88722; ({ const Value t211462[] = {listed({listed({Value((x_88727 + d_88728)), Value(0.0)}), listed({Value((x_88727 + (d_88728 * 2.1))), Value(0.0)}), listed({Value((x_88727 + d_88728)), Value((h4_88729 * 0.14))})}), b_88724}; invoke(t211461, NM(487), SITE(133187), t211462, uint32_t(2)); }); });
(void)({ const Value t211463 = P15_88722; ({ const Value t211464[] = {Value((x_88727 - d_88728)), Value((h4_88729 * 0.4)), Value((d_88728 * 2.0)), Value((h4_88729 * 0.06)), b_88724, Value(false)}; invoke(t211463, NM(488), SITE(133188), t211464, uint32_t(6)); }); });
(void)({ const Value t211465 = P15_88722; ({ const Value t211466[] = {Value((x_88727 - d_88728)), Value((h4_88729 * 0.7)), Value(d_88728), Value((h4_88729 * 0.06)), b_88724, Value(false)}; invoke(t211465, NM(488), SITE(133189), t211466, uint32_t(6)); }); });
return undefined;
}
// volley 111022
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88816 = c[0]; Value q2_88817 = c[1]; Value T6_88818 = c[2]; 
Value P15_88819 = ({ const Value t211746[] = {K2_88816, T6_88818}; call(G.small6_3446, undefined, t211746, uint32_t(2)); }); Value t_88820 = get(K2_88816, NM(507), SITE(133346)); double u_88821 = Jmod((num(t_88820) * 0.55), 1.0); double side8_88822 = double(i32(std::floor((num(t_88820) * 0.55))) & i32(1.0)); Value x_88823 = ({ const Value t211747[] = {Value((-3.4)), Value(3.4), Value((truthy(side8_88822) ? (1.0 - u_88821) : u_88821))}; call(G.mix3_265, undefined, t211747, uint32_t(3)); }); double y_88824 = (2.0 + (((5.4 * u_88821) * (1.0 - u_88821)) * 1.6));
(void)({ const Value t211748 = P15_88819; ({ const Value t211749[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t211750 = T6_88818; ({ const Value t211751[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t211750, NM(204), SITE(133347), t211751, uint32_t(1)); }); }), Value(1.4)}; invoke(t211748, NM(210), SITE(133348), t211749, uint32_t(3)); }); });
(void)({ const Value t211752 = P15_88819; ({ const Value t211753[] = {({ Arr* t211754 = array(2); spread(t211754, ({ const Value t211755 = global(NM(122), SITE(133349)); ({ const Value t211756[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14668, "", 2, {}, 2))}; invoke(t211755, NM(123), SITE(133350), t211756, uint32_t(2)); }); })); spread(t211754, ({ const Value t211757 = global(NM(122), SITE(133351)); ({ const Value t211758[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14669, "", 2, {}, 2))}; invoke(t211757, NM(123), SITE(133352), t211758, uint32_t(2)); }); })); Value{t211754}; }), ({ const Value t211759 = T6_88818; ({ const Value t211760[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t211759, NM(204), SITE(133353), t211760, uint32_t(1)); }); }), Value(0.7)}; invoke(t211752, NM(210), SITE(133354), t211753, uint32_t(3)); }); });
(void)({ const Value t211761 = P15_88819; ({ const Value t211762[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t211763 = T6_88818; ({ const Value t211764[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t211763, NM(204), SITE(133355), t211764, uint32_t(1)); }); }), Value(1.6)}; invoke(t211761, NM(210), SITE(133356), t211762, uint32_t(3)); }); });
for (Walk t211765(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t211765.next();) { const Value t211766 = listOf(t211765.now()); Value a2_88829 = element(t211766, 0.0); Value d_88830 = element(t211766, 1.0);
{
bool hot3_88831 = (std::fabs((num(a2_88829) - num(x_88823))) < 1.6);
(void)({ const Value t211767[] = {K2_88816, ({ Value t211768 = add(get(q2_88817, NM(103), SITE(133357)), a2_88829); add(t211768, Value((0.3 * std::sin(num(add(Value((num(t_88820) * 1.3)), a2_88829)))))); }), get(q2_88817, NM(522), SITE(133358)), Value(({ double t211769 = (double(i32((num(a2_88829) * 10.0)) | i32(0.0)) + 80.0); (t211769 + double(i32(num(get(q2_88817, NM(532), SITE(133359)))) & i32(7.0))); })), made(SHAPE(2119), {d_88830, TX(509), (hot3_88831 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_88821)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_3452, undefined, t211767, uint32_t(5)); });
}
}
(void)({ const Value t211770 = P15_88819; ({ const Value t211771[] = {x_88823, Value(y_88824), Value(0.15), ({ const Value t211772 = T6_88818; ({ const Value t211773[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t211772, NM(204), SITE(133360), t211773, uint32_t(1)); }); })}; invoke(t211770, NM(349), SITE(133361), t211771, uint32_t(4)); }); });
return undefined;
}
// tarpon 111225
Value w14691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89000 = c[0]; Value q2_89001 = c[1]; Value T6_89002 = c[2]; 
double t_89003 = Jmod(num(({ double t212193 = (num(get(K2_89000, NM(507), SITE(133668))) * 0.16); add(Value(t212193), ({ const Value t212191 = T6_89002; ({ const Value t212192[] = {Value(1.0)}; invoke(t212191, NM(61), SITE(133669), t212192, uint32_t(1)); }); })); })), 1.0); double u_89004 = (t_89003 / 0.13);
if ((u_89004 > 1.0)) {
return undefined;
}
Value z_89005 = get(q2_89001, NM(522), SITE(133670)); double m3_89006 = ({ Value t212194 = get(K2_89000, NM(116), SITE(133671)); (num(t212194) / num(add(z_89005, get(K2_89000, NM(517), SITE(133672))))); }); const Value t212195 = K2_89000; needObject(t212195); Value c2_89007 = get(t212195, NM(186), SITE(133673)); Value x_89008 = ({ const Value t212196 = K2_89000; ({ const Value t212197[] = {add(get(q2_89001, NM(103), SITE(133674)), Value((u_89004 * 2.0))), z_89005}; invoke(t212196, NM(523), SITE(133675), t212197, uint32_t(2)); }); }); Value y_89009 = ({ const Value t212198 = K2_89000; ({ const Value t212199[] = {Value(0.0), z_89005}; invoke(t212198, NM(524), SITE(133676), t212199, uint32_t(2)); }); });
(void)({ const Value t212200 = c2_89007; invoke(t212200, NM(35), SITE(133677), nullptr, uint32_t(0)); });
(void)({ const Value t212201 = c2_89007; invoke(t212201, NM(119), SITE(133678), nullptr, uint32_t(0)); });
(void)({ const Value t212202 = c2_89007; ({ const Value t212203[] = {Value((num(x_89008) - 60.0)), Value((num(y_89009) - 90.0)), Value(120.0), Value(90.0)}; invoke(t212202, NM(120), SITE(133679), t212203, uint32_t(4)); }); });
(void)({ const Value t212204 = c2_89007; invoke(t212204, NM(121), SITE(133680), nullptr, uint32_t(0)); });
(void)({ const Value t212205 = c2_89007; ({ const Value t212206[] = {x_89008, Value((num(y_89009) - (((std::sin((M_PI * u_89004)) * 1.7) - 0.3) * m3_89006)))}; invoke(t212205, NM(187), SITE(133681), t212206, uint32_t(2)); }); });
(void)({ const Value t212207 = c2_89007; ({ const Value t212208[] = {Value(((-1.1) * std::cos((M_PI * u_89004))))}; invoke(t212207, NM(279), SITE(133682), t212208, uint32_t(1)); }); });
Value P15_89010 = ({ const Value t212209[] = {K2_89000, Value(0.0), Value(0.0), Value(m3_89006), get(T6_89002, NM(190), SITE(133683))}; call(G.pen5_3198, undefined, t212209, uint32_t(5)); });
(void)({ const Value t212210 = P15_89010; ({ const Value t212211[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t212212 = T6_89002; ({ const Value t212213[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t212212, NM(204), SITE(133684), t212213, uint32_t(1)); }); })}; invoke(t212210, NM(722), SITE(133685), t212211, uint32_t(2)); }); });
(void)({ const Value t212214 = c2_89007; invoke(t212214, NM(40), SITE(133686), nullptr, uint32_t(0)); });
(void)({ Value t212218 = get(K2_89000, NM(186), SITE(133690)); ({ const Value t212217 = ({ const Value t212215 = K2_89000; ({ const Value t212216[] = {G.WHITE17_3434, Value((0.5 * num(get(get(K2_89000, NM(207), SITE(133687)), NM(502), SITE(133688)))))}; invoke(t212215, NM(479), SITE(133689), t212216, uint32_t(2)); }); }); set(t212218, NM(27), t212217, SITE(133691)); t212217; }); });
(void)({ const Value t212219 = get(K2_89000, NM(186), SITE(133692)); ({ const Value t212220[] = {Value((num(x_89008) - m3_89006)), Value((num(y_89009) - 1.0)), Value((2.0 * m3_89006)), Value(1.4)}; invoke(t212219, NM(46), SITE(133693), t212220, uint32_t(4)); }); });
return undefined;
}
// function 113771
Value w14895(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90320 = c.fn->held_()[0]; const Value u_90323 = c.fn->held_()[1]; const Value K2_90319 = c.fn->held_()[2]; const Value T6_90321 = c.fn->held_()[3]; const Value f3_90322 = c.fn->held_()[4];   
{ double e_90325 = 0.0;
for (; (e_90325 < 5.0); (e_90325 = (e_90325 + 1.0))) {
{
double X_90326 = (num(({ Value t216228 = add(get(q2_90320, NM(103), SITE(135952)), u_90323); add(t216228, Value((e_90325 * 1.9))); })) - 4.0); Value P15_90327 = ({ const Value t216229[] = {K2_90319, T6_90321, Value(X_90326), ({ Value t216230 = get(q2_90320, NM(522), SITE(135953)); add(t216230, Value((double(i32(e_90325) & i32(1.0)) * 1.6))); })}; call(G.afloat3_3553, undefined, t216229, uint32_t(4)); }); Value c0_90328 = ({ const Value t216231[] = {({ Value t216233 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t216233, Jmod(double(i32(num(({ double t216232 = e_90325; add(Value(t216232), get(q2_90320, NM(532), SITE(135954))); }))) & i32(1023.0)), 5.0)); })}; call(f3_90322, undefined, t216231, uint32_t(1)); }); double b_90329 = (0.04 * std::sin(({ double t216234 = (num(get(K2_90319, NM(507), SITE(135955))) * 1.4); (t216234 + e_90325); })));
(void)({ const Value t216235 = P15_90327; ({ const Value t216236[] = {listed({listed({Value((-0.8)), Value((0.1 + b_90329))}), listed({Value((-0.8)), Value((0.42 + b_90329)), Value(0.0), Value((0.42 + b_90329))}), listed({Value(0.8), Value((0.42 + b_90329)), Value(0.8), Value((0.1 + b_90329))}), listed({Value(0.7), Value(((-0.12) + b_90329)), Value(0.0), Value(((-0.12) + b_90329))}), listed({Value((-0.7)), Value(((-0.12) + b_90329)), Value((-0.8)), Value((0.1 + b_90329))})}), c0_90328}; invoke(t216235, NM(722), SITE(135956), t216236, uint32_t(2)); }); });
if ((e_90325 == 2.0)) {
{
(void)({ const Value t216237 = P15_90327; ({ const Value t216238[] = {Value((-0.32)), Value((0.3 + b_90329)), Value(0.64), Value(0.36), ({ const Value t216239[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_90322, undefined, t216239, uint32_t(1)); })}; invoke(t216237, NM(488), SITE(135957), t216238, uint32_t(5)); }); });
(void)({ const Value t216240 = P15_90327; ({ const Value t216241[] = {Value((-0.34)), Value((0.62 + b_90329)), Value(0.68), Value(0.1), ({ const Value t216242[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_90322, undefined, t216242, uint32_t(1)); })}; invoke(t216240, NM(488), SITE(135958), t216241, uint32_t(5)); }); });
continue;
}
}
Value sk_90330 = ({ const Value t216243[] = {({ Value t216244 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t216244, Jmod(e_90325, 3.0)); })}; call(f3_90322, undefined, t216243, uint32_t(1)); });
(void)({ const Value t216245 = P15_90327; ({ const Value t216246[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_90329))}), listed({Value(0.3), Value((0.42 + b_90329))}), listed({Value(1.0), Value((0.36 + b_90329))})})}), sk_90330, Value(Jmax(1.4, (0.18 * num(get(P15_90327, NM(302), SITE(135959))))))}; invoke(t216245, NM(210), SITE(135960), t216246, uint32_t(3)); }); });
(void)({ const Value t216247 = P15_90327; ({ const Value t216248[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_90329))}), listed({Value(0.12), Value((0.46 + b_90329))})})}), ({ const Value t216249[] = {({ Value t216251 = G.SHADE_3441; element(t216251, Jmod(double(i32(num(({ double t216250 = e_90325; add(Value(t216250), get(q2_90320, NM(532), SITE(135961))); }))) & i32(1023.0)), 6.0)); })}; call(f3_90322, undefined, t216249, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_90327, NM(302), SITE(135962))))))}; invoke(t216247, NM(210), SITE(135963), t216248, uint32_t(3)); }); });
(void)({ const Value t216252 = P15_90327; ({ const Value t216253[] = {Value((-0.62)), Value((0.6 + b_90329)), Value(0.14), sk_90330, Value(false)}; invoke(t216252, NM(349), SITE(135964), t216253, uint32_t(5)); }); });
(void)({ const Value t216254 = P15_90327; ({ const Value t216255[] = {listed({listed({Value((-0.86)), Value((0.66 + b_90329))}), listed({Value((-0.62)), Value((0.82 + b_90329))}), listed({Value((-0.4)), Value((0.66 + b_90329))})}), ({ const Value t216256[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_90322, undefined, t216256, uint32_t(1)); }), Value(false)}; invoke(t216254, NM(487), SITE(135965), t216255, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 114156
Value w14932(const Call& c) { (void)c;   const Value X_90562 = c.fn->held_()[0]; const Value e_90563 = c.fn->held_()[1];  Value q2_90564 = c[0]; 
return Value(((equal(get(q2_90564, NM(83), SITE(136329)), TX(486)) && less(X_90562, add(get(q2_90564, NM(103), SITE(136330)), e_90563), 1)) && less(X_90562, Value((num(get(q2_90564, NM(101), SITE(136331))) - num(e_90563))), 0)));
}
// free 114159
Value w14934(const Call& c) { (void)c;     Value K2_90567 = c[0]; Value X_90568 = c[1]; Value w_90569 = c[2]; 
return ({ const Value t216912 = ({ const Value t216908 = K2_90567; ({ const Value t216909[] = {X_90568, w_90569}; invoke(t216908, NM(530), SITE(136335), t216909, uint32_t(2)); }); }); !truthy(t216912) ? t216912 : Value(!truthy(({ const Value t216910 = get(K2_90567, NM(450), SITE(136336)); ({ const Value t216911[] = {Value(function(w14935, "", 1, {X_90568, w_90569}, 2))}; invoke(t216910, NM(73), SITE(136337), t216911, uint32_t(1)); }); }))); });
}
// species 114799
Value w14991(const Call& c) { (void)c;     Value r4_90731 = c[0]; 
return (less(r4_90731, Value(0.5), 0) ? listed({TX(2242), Value(11.0), Value(17.0)}) : (less(r4_90731, Value(0.82), 0) ? listed({TX(2241), Value(7.0), Value(12.0)}) : listed({TX(2285), Value(1.6), Value(3.0)})));
}
// function 115658
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90850 = c[0]; Value k_90851 = c[1]; 
return add(q2_90850, get(element(G.HALL_3625, k_90851), NM(87), SITE(136684)));
}
// levelled 115742
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value w_90929 = c[0]; Value X_90930 = c[1]; Value z_90931 = c[2]; 
double q2_90932 = 0.0;
for (Walk t217518(listed({X_90930, Value((num(X_90930) - 1200.0)), add(X_90930, Value(1200.0))})); t217518.next();) { Value s2_90933 = t217518.now();
{
Value d_90934 = get(({ const Value t217519[] = {w_90929, s2_90933}; call(G.chapter_3629, undefined, t217519, uint32_t(2)); }), NM(1075), SITE(136786));
if (truthy(d_90934)) {
(void)(q2_90932 = ({ double t217522 = q2_90932; Jmax(t217522, (1.0 - num(({ const Value t217520[] = {Value(({ double t217521 = (num(X_90930) - num(get(d_90934, NM(331), SITE(136787)))); Jhypot(t217521, (num(z_90931) - num(get(d_90934, NM(1753), SITE(136788))))); })), add(get(d_90934, NM(329), SITE(136789)), Value(10.0)), add(get(d_90934, NM(329), SITE(136790)), Value(260.0))}; call(G.ease_267, undefined, t217520, uint32_t(3)); })))); }));
}
}
}
return Value(q2_90932);
}
// a 117130
Value w15237(const Call& c) { (void)c;   const Value d_91733 = c.fn->held_()[0];  Value z_91736 = c[0]; 
return Value((({ Value t219224 = get(d_91733, NM(331), SITE(137686)); (num(t219224) - f15236(z_91736, d_91733)); }) + 14.0));
}
// doors2 120695
Value w15409(const Call& c) { (void)c;     Value K2_92525 = c[0]; Value i_92526 = c[1]; 
Value L5_92527 = get(get(get(K2_92525, NM(515), SITE(138887)), NM(104), SITE(138888)), NM(1093), SITE(138889)); Value l_92528 = (truthy(({ const Value t221326 = ({ Value t221323; t221323 = ({ const Value t221324 = L5_92527; if (t221324.none()) goto L221322; get(t221324, NM(1145), SITE(138891)); }); L221322: t221323; }); !truthy(t221326) ? t221326 : Value((std::fabs(({ Value t221325 = get(get(L5_92527, NM(1145), SITE(138892)), NM(103), SITE(138893)); (num(t221325) - num(get(i_92526, NM(103), SITE(138894)))); })) < 1.0)); })) ? ({ const Value t221321 = L5_92527; invoke(t221321, NM(292), SITE(138890), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w15410, "", 1, {l_92528}, 2));
}
// function 120899
Value w15424(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92560 = c.fn->held_()[0];  Value a2_92569 = c[0]; 
return ({ const Value t221386 = K2_92560; ({ const Value t221387[] = {G.BLACK20_3853, a2_92569}; invoke(t221386, NM(479), SITE(138966), t221387, uint32_t(2)); }); });
}
// relay 121423
Value w15452(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92734 = c[0]; Value i_92735 = c[1]; Value T6_92736 = c[2]; 
Value P15_92737 = ({ const Value t221862[] = {K2_92734, i_92735, T6_92736}; call(G.begin2_3862, undefined, t221862, uint32_t(3)); }); Value mat5_92738 = ({ const Value t221863[] = {K2_92734, T6_92736}; call(G.matOf_3879, undefined, t221863, uint32_t(2)); });
(void)({ const Value t221864 = P15_92737; ({ const Value t221865[] = {f3745(P15_92737, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t221864, NM(210), SITE(139237), t221865, uint32_t(3)); }); });
for (Walk t221866(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t221866.next();) { const Value t221867 = listOf(t221866.now()); Value y_92739 = element(t221867, 0.0); Value a2_92740 = element(t221867, 1.0); Value R6_92741 = element(t221867, 2.0);
(void)({ double t221869 = (less(a2_92740, Value(1.0), 0) ? 2.0 : (-2.0)); f3743(K2_92734, P15_92737, t221869, y_92739, R6_92741, a2_92740, ({ const Value t221868[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92738, undefined, t221868, uint32_t(1)); }), undefined); });
}
(void)({ const Value t221870[] = {K2_92734, P15_92737, Value(0.0), Value(53.0)}; call(G.blinker_3880, undefined, t221870, uint32_t(4)); });
(void)({ const Value t221871 = P15_92737; ({ const Value t221872[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t221873[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92738, undefined, t221873, uint32_t(1)); })}; invoke(t221871, NM(488), SITE(139238), t221872, uint32_t(5)); }); });
(void)({ const Value t221874 = P15_92737; ({ const Value t221875[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t221876[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92738, undefined, t221876, uint32_t(1)); })}; invoke(t221874, NM(488), SITE(139239), t221875, uint32_t(5)); }); });
return undefined;
}
// bigdome 121450
Value w15456(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92761 = c[0]; Value i_92762 = c[1]; Value T6_92763 = c[2]; 
Value P15_92764 = ({ const Value t221913[] = {K2_92761, i_92762, T6_92763}; call(G.begin2_3862, undefined, t221913, uint32_t(3)); }); Value mat5_92765 = ({ const Value t221914[] = {K2_92761, T6_92763}; call(G.matOf_3879, undefined, t221914, uint32_t(2)); }); const Value t221915 = K2_92761; needObject(t221915); Value c2_92766 = get(t221915, NM(186), SITE(139255)); Value L5_92767 = get(t221915, NM(207), SITE(139256)); double R6_92768 = 52.0; Value r4_92769 = get(T6_92763, NM(61), SITE(139257));
(void)f3739(K2_92761, P15_92764, Value(0.0), Value(R6_92768), made(SHAPE(2196), {mat5_92765, get(i_92762, NM(516), SITE(139258)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_92770 = 0.0;
for (; (e_92770 < 7.0); (e_92770 = (e_92770 + 1.0))) {
{
double x_92771 = ({ double t221918 = ((e_92770 - 3.0) * 12.0); (t221918 + (4.0 * (num(({ const Value t221917[] = {Value(e_92770)}; call(r4_92769, undefined, t221917, uint32_t(1)); })) - 0.5))); }); double h4_92772 = (12.0 + ({ double t221920 = (20.0 * num(({ const Value t221919[] = {Value((e_92770 + 9.0))}; call(r4_92769, undefined, t221919, uint32_t(1)); }))); (t221920 * (1.0 - (std::fabs((e_92770 - 3.0)) / 4.4))); })); double w_92773 = (3.4 + (2.0 * num(({ const Value t221921[] = {Value((e_92770 + 20.0))}; call(r4_92769, undefined, t221921, uint32_t(1)); }))));
(void)({ const Value t221922 = P15_92764; ({ const Value t221923[] = {Value((x_92771 - w_92773)), Value(1.0), Value((2.0 * w_92773)), Value(h4_92772), ({ const Value t221924[] = {({ Value t221925 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t221925, Jmod(e_92770, 3.0)); })}; call(mat5_92765, undefined, t221924, uint32_t(1)); })}; invoke(t221922, NM(488), SITE(139259), t221923, uint32_t(5)); }); });
if (less(get(P15_92764, NM(302), SITE(139260)), Value(0.7), 1)) {
{ double y_92774 = 3.0;
for (; (y_92774 < (h4_92772 - 1.0)); (void)(y_92774 = (y_92774 + 3.4))) {
{ double q2_92775 = (-1.0);
for (; (q2_92775 <= 1.0); (q2_92775 = (q2_92775 + 1.0))) {
{
(void)({ const Value t221931 = ({ const Value t221928[] = {K2_92761, ({ const Value t221929[] = {({ Value t221930 = get(i_92762, NM(516), SITE(139261)); add(t221930, Value(e_92770)); }), Value(double(i32(y_92774) | i32(0.0))), Value((q2_92775 + 2.0))}; call(G.hash_268, undefined, t221929, uint32_t(3)); })}; call(G.pane7_3197, undefined, t221928, uint32_t(2)); }); set(c2_92766, NM(27), t221931, SITE(139262)); t221931; });
(void)({ const Value t221932 = c2_92766; ({ const Value t221933[] = {({ const Value t221934 = P15_92764; ({ const Value t221935[] = {Value(((x_92771 + ((q2_92775 * w_92773) * 0.6)) - 0.7))}; invoke(t221934, NM(481), SITE(139263), t221935, uint32_t(1)); }); }), ({ const Value t221936 = P15_92764; ({ const Value t221937[] = {Value((y_92774 + 1.8))}; invoke(t221936, NM(485), SITE(139264), t221937, uint32_t(1)); }); }), Value((1.4 * num(get(P15_92764, NM(302), SITE(139265))))), Value((1.7 * num(get(P15_92764, NM(302), SITE(139266)))))}; invoke(t221932, NM(46), SITE(139267), t221933, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t221938(listed({Value(((-R6_92768) - 15.0)), Value((R6_92768 + 15.0))})); t221938.next();) { Value x_92776 = t221938.now();
(void)f3739(K2_92761, P15_92764, x_92776, Value(13.0), made(SHAPE(2197), {mat5_92765, add(get(i_92762, NM(516), SITE(139268)), x_92776), Value(0.66)}));
}
return undefined;
}
// polar 121858
Value w15493(const Call& c) { Globals& G = *now_; (void)c;     Value X_92988 = c[0]; Value z_92989 = c[1]; Value base11_92990 = c[2]; Value k_92991 = c[3]; Value sd_92992 = c[4]; 
Value n3_92993 = ({ const Value t222465[] = {sd_92992, k_92991, X_92988, Value(((num(z_92989) * 0.42) + 230.0)), Value(((num(z_92989) * 0.15) + 70.0)), Value(((num(z_92989) * 0.05) + 22.0))}; call(G.N34_3891, undefined, t222465, uint32_t(6)); }); double r4_92994 = (1.0 - std::fabs(num(({ const Value t222466[] = {sd_92992, add(k_92991, Value(120.0)), Value((num(X_92988) / ((num(z_92989) * 0.4) + 300.0)))}; call(G.noise_269, undefined, t222466, uint32_t(3)); })))); Value far8_92995 = ({ const Value t222467[] = {z_92989, Value(700.0), Value(3000.0)}; call(G.ease_267, undefined, t222467, uint32_t(3)); });
return Value(({ double t222484 = ({ double t222478 = ({ double t222472 = ({ double t222471 = (num(base11_92990) - 0.5); (t222471 - ({ double t222470 = (11.0 * num(({ const Value t222468[] = {z_92989, Value(62.0), Value(230.0)}; call(G.ease_267, undefined, t222468, uint32_t(3)); }))); (t222470 * (1.0 - num(({ const Value t222469[] = {z_92989, Value(500.0), Value(1400.0)}; call(G.ease_267, undefined, t222469, uint32_t(3)); })))); })); }); (t222472 + (Jmin(5.0, (num(z_92989) * 0.013)) * num(n3_92993))); }); (t222478 + ({ double t222477 = ((({ double t222474 = (1.0 - num(far8_92995)); (t222474 * num(({ const Value t222473[] = {z_92989, Value(200.0), Value(480.0)}; call(G.ease_267, undefined, t222473, uint32_t(3)); }))); }) * num(z_92989)) * 0.06); (t222477 * num(({ const Value t222475[] = {({ const Value t222476[] = {sd_92992, add(k_92991, Value(260.0)), Value((num(X_92988) / ((num(z_92989) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t222476, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t222475, uint32_t(3)); }))); })); }); (t222484 + (num(far8_92995) * ({ double t222483 = (num(z_92989) * 0.02); (t222483 + ({ double t222482 = ((num(({ const Value t222479[] = {z_92989}; call(G.upTo_3895, undefined, t222479, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r4_92994) * r4_92994))); (t222482 * num(({ const Value t222480[] = {({ const Value t222481[] = {add(n3_92993, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_267, undefined, t222481, uint32_t(3)); })}; call(G.S18_3892, undefined, t222480, uint32_t(1)); }))); })); }))); }));
}
// species 121879
Value w15497(const Call& c) { (void)c;      
return listed({TX(13656), Value(0.7), Value(3.4)});
}
// species 121995
Value w15499(const Call& c) { (void)c;     Value r4_93015 = c[0]; 
return (less(r4_93015, Value(0.8), 0) ? listed({TX(13656), Value(0.7), Value(3.4)}) : listed({TX(13657), Value(0.5), Value(1.6)}));
}
// cover2 123105
Value w15609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93575 = c[0]; Value kind3_93576 = c[1]; Value x_93577 = c[2]; Value y_93578 = c[3]; Value w_93579 = c[4]; Value h4_93580 = c[5]; Value cw_93581 = c[6]; Value ch2_93582 = c[7]; Value al_93583 = c[8]; Value t223463 = c[9]; if (t223463.undef()) t223463 = Value(0.0); Value seed2_93584 = t223463; 
if (((less(al_93583, Value((0.02 + (0.1 * num(({ const Value t223464[] = {K2_93575}; call(G.eve3_3928, undefined, t223464, uint32_t(1)); }))))), 0) || less(w_93579, Value(1.0), 0)) || less(h4_93580, Value(1.0), 0))) {
return undefined;
}
const Value t223465 = K2_93575; needObject(t223465); Value c2_93585 = get(t223465, NM(186), SITE(140073)); double want_93586 = (num(cw_93581) * 2.4); double px3_93587 = ((want_93586 > 22.0) ? 28.0 : ((want_93586 > 10.0) ? 14.0 : ((want_93586 > 5.0) ? 7.0 : 4.0))); Value t_93588 = ({ const Value t223466[] = {K2_93575, kind3_93576, Value(px3_93587)}; call(G.tex_3993, undefined, t223466, uint32_t(3)); });
if (!truthy(t_93588)) {
return undefined;
}
double sx_93589 = (num(cw_93581) / px3_93587); double sy_93590 = (num(ch2_93582) / px3_93587); double ox_93591 = (num(({ const Value t223467[] = {Value((num(seed2_93584) * 5.0)), Value(16.0)}; call(G.mod2_3982, undefined, t223467, uint32_t(2)); })) * px3_93587); double oy_93592 = (num(({ const Value t223468[] = {Value((num(seed2_93584) * 11.0)), Value(32.0)}; call(G.mod2_3982, undefined, t223468, uint32_t(2)); })) * px3_93587);
(void)({ const Value t223469 = c2_93585; invoke(t223469, NM(35), SITE(140074), nullptr, uint32_t(0)); });
(void)({ const Value t223470 = c2_93585; const Value t223472 = get(t223470, NM(30), SITE(140075)); const double t223473 = (num(t223472) * num(al_93583)); set(t223470, NM(30), Value(t223473), SITE(140076)); t223473; });
(void)({ const Value t223474 = c2_93585; ({ const Value t223475[] = {x_93577, y_93578}; invoke(t223474, NM(187), SITE(140077), t223475, uint32_t(2)); }); });
(void)({ const Value t223476 = c2_93585; ({ const Value t223477[] = {Value(sx_93589), Value(sy_93590)}; invoke(t223476, NM(188), SITE(140078), t223477, uint32_t(2)); }); });
(void)({ const Value t223478 = c2_93585; ({ const Value t223479[] = {Value((-ox_93591)), Value((-oy_93592))}; invoke(t223478, NM(187), SITE(140079), t223479, uint32_t(2)); }); });
(void)({ const Value t223480 = t_93588; set(c2_93585, NM(27), t223480, SITE(140080)); t223480; });
(void)({ const Value t223481 = c2_93585; ({ const Value t223482[] = {Value(ox_93591), Value(oy_93592), Value((num(w_93579) / sx_93589)), Value((num(h4_93580) / sy_93590))}; invoke(t223481, NM(46), SITE(140081), t223482, uint32_t(4)); }); });
(void)({ const Value t223483 = c2_93585; invoke(t223483, NM(40), SITE(140082), nullptr, uint32_t(0)); });
return undefined;
}
// monkeybath 126022
Value w15749(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94497 = c[0]; Value i_94498 = c[1]; Value T6_94499 = c[2]; 
Value P15_94500 = ({ const Value t225780[] = {K2_94497, T6_94499}; call(G.at10_4036, undefined, t225780, uint32_t(2)); }); Value f3_94501 = ({ const Value t225781[] = {K2_94497}; call(G.near6_3195, undefined, t225781, uint32_t(1)); }); Value s2_94502 = get(i_94498, NM(516), SITE(141251));
{ double e_94503 = 0.0;
for (; (e_94503 < 9.0); (e_94503 = (e_94503 + 1.0))) {
(void)({ const Value t225783 = P15_94500; ({ const Value t225784[] = {({ const Value t225785[] = {add(s2_94502, Value(e_94503)), Value(((-6.0) + (e_94503 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_94503 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_3211, undefined, t225785, uint32_t(7)); }), ({ const Value t225786[] = {(truthy(({ const bool t225787 = less(get(K2_94497, NM(559), SITE(141252)), Value(0.4), 1); !t225787 ? Value(t225787) : Value(double(i32(e_94503) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_94501, undefined, t225786, uint32_t(1)); })}; invoke(t225783, NM(487), SITE(141253), t225784, uint32_t(2)); }); });
} }
(void)({ const Value t225788 = P15_94500; ({ const Value t225789[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t225790 = K2_94497; ({ const Value t225791[] = {({ const Value t225792 = K2_94497; ({ const Value t225793[] = {get(get(K2_94497, NM(207), SITE(141254)), NM(506), SITE(141255)), ({ const Value t225794 = get(K2_94497, NM(207), SITE(141256)); ({ const Value t225795[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t225794, NM(193), SITE(141257), t225795, uint32_t(1)); }); }), Value(0.5)}; invoke(t225792, NM(480), SITE(141258), t225793, uint32_t(3)); }); })}; invoke(t225790, NM(479), SITE(141259), t225791, uint32_t(1)); }); }), Value(false)}; invoke(t225788, NM(487), SITE(141260), t225789, uint32_t(3)); }); });
{ double e_94504 = 0.0;
for (; (e_94504 < 6.0); (e_94504 = (e_94504 + 1.0))) {
{
double a2_94505 = ((-4.0) + (e_94504 * 1.7));
if ((Jmod(e_94504, 3.0) < 2.0)) {
{
(void)({ const Value t225797 = P15_94500; ({ const Value t225798[] = {Value(a2_94505), Value(0.5), Value(0.26), ({ const Value t225799[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_94501, undefined, t225799, uint32_t(1)); })}; invoke(t225797, NM(349), SITE(141261), t225798, uint32_t(4)); }); });
(void)({ const Value t225800 = P15_94500; ({ const Value t225801[] = {Value((a2_94505 + 0.06)), Value(0.5), Value(0.15), ({ const Value t225802[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_94501, undefined, t225802, uint32_t(1)); }), Value(false)}; invoke(t225800, NM(349), SITE(141262), t225801, uint32_t(5)); }); });
}
} else {
(void)({ const Value t225803 = K2_94497; ({ const Value t225804[] = {TX(1035), add(get(i_94498, NM(103), SITE(141263)), Value(a2_94505)), get(i_94498, NM(522), SITE(141264)), made(SHAPE(2224), {Value((truthy(double(i32(e_94504) & i32(1.0))) ? 1.0 : (-1.0))), TX(13724), TX(13725)})}; invoke(t225803, NM(1161), SITE(141265), t225804, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t225805[] = {K2_94497, P15_94500, Value((-5.2)), Value(6.2), Value((-0.62)), s2_94502, Value(9.0)}; call(G.rim3_4059, undefined, t225805, uint32_t(7)); });
{ double e_94506 = 0.0;
for (; (e_94506 < 3.0); (e_94506 = (e_94506 + 1.0))) {
(void)({ const Value t225807[] = {K2_94497, P15_94500, Value(((-3.0) + (e_94506 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_94502, Value(e_94506))}; call(G.steam_3977, undefined, t225807, uint32_t(8)); });
} }
(void)({ const Value t225808[] = {K2_94497, P15_94500, listed({listed({Value((-9.0)), Value(9.0), TX(2479)}), listed({Value(9.0), Value(13.0), TX(2389)}), listed({Value(12.0), Value(11.0), TX(2389)})}), s2_94502}; call(G.trees_4041, undefined, t225808, uint32_t(4)); });
return undefined;
}
// cyclepark 126885
Value w15831(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95029 = c[0]; Value q2_95030 = c[1]; Value T6_95031 = c[2]; 
Value P15_95032 = ({ const Value t227205[] = {K2_95029, T6_95031}; call(G.at11_4075, undefined, t227205, uint32_t(2)); }); Value f3_95033 = ({ const Value t227206[] = {K2_95029}; call(G.near6_3195, undefined, t227206, uint32_t(1)); }); double n3_95034 = 7.0; const Value t227207 = K2_95029; needObject(t227207); Value c2_95035 = get(t227207, NM(186), SITE(142033));
(void)({ const Value t227208 = T6_95031; ({ const Value t227209[] = {get(T6_95031, NM(7), SITE(142034)), get(T6_95031, NM(8), SITE(142035)), Value(2.6)}; invoke(t227208, NM(239), SITE(142036), t227209, uint32_t(3)); }); });
{ double e_95036 = 0.0;
for (; (e_95036 < n3_95034); (e_95036 = (e_95036 + 1.0))) {
{
double a2_95037 = ((e_95036 - (n3_95034 / 2.0)) * 0.8); Value col_95038 = ({ const Value t227211[] = {({ Value t227214 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t227214, ({ const Value t227212[] = {({ Value t227213 = get(q2_95030, NM(532), SITE(142037)); add(t227213, Value(e_95036)); }), Value(5.0)}; call(G.mod2_3982, undefined, t227212, uint32_t(2)); })); })}; call(f3_95033, undefined, t227211, uint32_t(1)); });
(void)({ const Value t227215 = c2_95035; invoke(t227215, NM(119), SITE(142038), nullptr, uint32_t(0)); });
for (Walk t227216(listed({Value((-0.28)), Value(0.28)})); t227216.next();) { Value w_95039 = t227216.now();
{
(void)({ const Value t227217 = c2_95035; ({ const Value t227218[] = {({ Value t227221 = ({ const Value t227219 = P15_95032; ({ const Value t227220[] = {add(Value(a2_95037), w_95039)}; invoke(t227219, NM(481), SITE(142039), t227220, uint32_t(1)); }); }); add(t227221, Value((0.2 * num(get(P15_95032, NM(302), SITE(142040)))))); }), ({ const Value t227222 = P15_95032; ({ const Value t227223[] = {Value(0.33)}; invoke(t227222, NM(485), SITE(142041), t227223, uint32_t(1)); }); })}; invoke(t227217, NM(326), SITE(142042), t227218, uint32_t(2)); }); });
(void)({ const Value t227224 = c2_95035; ({ const Value t227225[] = {({ const Value t227226 = P15_95032; ({ const Value t227227[] = {add(Value(a2_95037), w_95039)}; invoke(t227226, NM(481), SITE(142043), t227227, uint32_t(1)); }); }), ({ const Value t227228 = P15_95032; ({ const Value t227229[] = {Value(0.33)}; invoke(t227228, NM(485), SITE(142044), t227229, uint32_t(1)); }); }), Value((0.2 * num(get(P15_95032, NM(302), SITE(142045))))), Value((0.33 * num(get(P15_95032, NM(302), SITE(142046))))), Value(0.0), Value(0.0), Value(G.TAU54_3907)}; invoke(t227224, NM(324), SITE(142047), t227225, uint32_t(7)); }); });
}
}
(void)({ const Value t227231 = ({ const Value t227230[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_95033, undefined, t227230, uint32_t(1)); }); set(c2_95035, NM(289), t227231, SITE(142048)); t227231; });
(void)({ const double t227232 = 1.0; set(c2_95035, NM(290), Value(t227232), SITE(142049)); t227232; });
(void)({ const Value t227233 = c2_95035; invoke(t227233, NM(291), SITE(142050), nullptr, uint32_t(0)); });
(void)({ const Value t227234 = P15_95032; ({ const Value t227235[] = {listed({listed({listed({Value((a2_95037 - 0.28)), Value(0.33)}), listed({Value((a2_95037 - 0.1)), Value(0.74)}), listed({Value((a2_95037 + 0.22)), Value(0.74)}), listed({Value((a2_95037 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_95037 + 0.2)), Value(0.74)}), listed({Value((a2_95037 + 0.18)), Value(1.02)}), listed({Value((a2_95037 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_95037 - 0.12)), Value(0.74)}), listed({Value((a2_95037 - 0.14)), Value(0.92)}), listed({Value((a2_95037 - 0.24)), Value(0.92)})})}), col_95038, Value(1.3)}; invoke(t227234, NM(210), SITE(142051), t227235, uint32_t(3)); }); });
(void)({ const Value t227236 = P15_95032; ({ const Value t227237[] = {Value((a2_95037 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t227238[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_95033, undefined, t227238, uint32_t(1)); }), Value(false)}; invoke(t227236, NM(488), SITE(142052), t227237, uint32_t(6)); }); });
}
} }
return undefined;
}
// policebox 126940
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95077 = c[0]; Value q2_95078 = c[1]; Value T6_95079 = c[2]; 
Value P15_95080 = ({ const Value t227333[] = {K2_95077, T6_95079}; call(G.at11_4075, undefined, t227333, uint32_t(2)); }); Value f3_95081 = ({ const Value t227334[] = {K2_95077}; call(G.near6_3195, undefined, t227334, uint32_t(1)); }); const Value t227335 = K2_95077; needObject(t227335); Value L5_95082 = get(t227335, NM(207), SITE(142114));
(void)({ const Value t227336 = T6_95079; ({ const Value t227337[] = {get(T6_95079, NM(7), SITE(142115)), get(T6_95079, NM(8), SITE(142116)), Value(2.2)}; invoke(t227336, NM(239), SITE(142117), t227337, uint32_t(3)); }); });
(void)({ const Value t227338 = P15_95080; ({ const Value t227339[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t227340[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_95081, undefined, t227340, uint32_t(1)); })}; invoke(t227338, NM(488), SITE(142118), t227339, uint32_t(5)); }); });
(void)({ const Value t227341 = P15_95080; ({ const Value t227342[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t227343 = K2_95077; ({ const Value t227344[] = {({ const Value t227345 = K2_95077; ({ const Value t227346[] = {({ const Value t227347 = L5_95082; ({ const Value t227348[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t227347, NM(193), SITE(142119), t227348, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t227349[] = {K2_95077}; call(G.eve3_3928, undefined, t227349, uint32_t(1)); })))))}; invoke(t227345, NM(480), SITE(142120), t227346, uint32_t(3)); }); })}; invoke(t227343, NM(479), SITE(142121), t227344, uint32_t(1)); }); })}; invoke(t227341, NM(488), SITE(142122), t227342, uint32_t(5)); }); });
(void)({ const Value t227350 = P15_95080; ({ const Value t227351[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t227352 = K2_95077; ({ const Value t227353[] = {({ const Value t227354 = K2_95077; ({ const Value t227355[] = {({ const Value t227356 = L5_95082; ({ const Value t227357[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t227356, NM(193), SITE(142123), t227357, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t227358[] = {K2_95077}; call(G.eve3_3928, undefined, t227358, uint32_t(1)); })))))}; invoke(t227354, NM(480), SITE(142124), t227355, uint32_t(3)); }); })}; invoke(t227352, NM(479), SITE(142125), t227353, uint32_t(1)); }); })}; invoke(t227350, NM(488), SITE(142126), t227351, uint32_t(5)); }); });
(void)({ const Value t227359 = P15_95080; ({ const Value t227360[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t227361[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_95081, undefined, t227361, uint32_t(1)); })}; invoke(t227359, NM(488), SITE(142127), t227360, uint32_t(5)); }); });
(void)({ const Value t227362 = P15_95080; ({ const Value t227363[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t227364[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_95081, undefined, t227364, uint32_t(1)); })}; invoke(t227362, NM(488), SITE(142128), t227363, uint32_t(5)); }); });
(void)({ const Value t227365 = P15_95080; ({ const Value t227366[] = {TX(13770), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t227367[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_95081, undefined, t227367, uint32_t(1)); })}; invoke(t227365, NM(39), SITE(142129), t227366, uint32_t(5)); }); });
(void)({ const Value t227368 = P15_95080; ({ const Value t227369[] = {TX(13771), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t227370[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_95081, undefined, t227370, uint32_t(1)); })}; invoke(t227368, NM(39), SITE(142130), t227369, uint32_t(5)); }); });
(void)({ const Value t227371 = P15_95080; ({ const Value t227372[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t227373 = K2_95077; ({ const Value t227374[] = {({ const Value t227375 = K2_95077; ({ const Value t227376[] = {({ const Value t227377 = L5_95082; ({ const Value t227378[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t227377, NM(193), SITE(142131), t227378, uint32_t(1)); }); }), G.RED17_3912, Value((0.4 + (0.6 * num(({ const Value t227379[] = {K2_95077}; call(G.eve3_3928, undefined, t227379, uint32_t(1)); })))))}; invoke(t227375, NM(480), SITE(142132), t227376, uint32_t(3)); }); })}; invoke(t227373, NM(479), SITE(142133), t227374, uint32_t(1)); }); })}; invoke(t227371, NM(349), SITE(142134), t227372, uint32_t(4)); }); });
(void)({ const Value t227380[] = {K2_95077, ({ const Value t227381 = P15_95080; ({ const Value t227382[] = {Value(0.2)}; invoke(t227381, NM(481), SITE(142135), t227382, uint32_t(1)); }); }), ({ const Value t227383 = P15_95080; ({ const Value t227384[] = {Value(2.66)}; invoke(t227383, NM(485), SITE(142136), t227384, uint32_t(1)); }); }), Value((1.6 * num(get(P15_95080, NM(302), SITE(142137))))), G.RED17_3912, Value((0.15 + (0.5 * num(({ const Value t227385[] = {K2_95077}; call(G.eve3_3928, undefined, t227385, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t227380, uint32_t(6)); });
if (less(({ const Value t227386[] = {K2_95077}; call(G.hourOf_3917, undefined, t227386, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t227387 = K2_95077; ({ const Value t227388[] = {Value((num(get(q2_95078, NM(103), SITE(142138))) - 1.1)), Value((num(get(q2_95078, NM(522), SITE(142139))) - 0.3)), ({ Obj* t227389 = object(5); copyInto(t227389, ({ const Value t227390 = K2_95077; ({ const Value t227391[] = {get(q2_95078, NM(532), SITE(142140))}; invoke(t227390, NM(578), SITE(142141), t227391, uint32_t(1)); }); })); t227389->put(NM(588), TX(13772)); t227389->put(NM(258), TX(13773)); t227389->put(NM(297), Value(1.0)); t227389->put(NM(597), TX(13773)); Value{t227389}; })}; invoke(t227387, NM(579), SITE(142142), t227388, uint32_t(3)); }); });
}
(void)({ const Value t227392 = P15_95080; ({ const Value t227393[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t227394[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_95081, undefined, t227394, uint32_t(1)); })}; invoke(t227392, NM(488), SITE(142143), t227393, uint32_t(5)); }); });
return undefined;
}
// tsunamisign 127227
Value w15869(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95280 = c[0]; Value q2_95281 = c[1]; Value T6_95282 = c[2]; 
Value P15_95283 = ({ const Value t227982[] = {K2_95280, T6_95282}; call(G.at11_4075, undefined, t227982, uint32_t(2)); }); Value f3_95284 = ({ const Value t227983[] = {K2_95280}; call(G.near6_3195, undefined, t227983, uint32_t(1)); });
(void)({ const Value t227984[] = {K2_95280, P15_95283, Value(0.0), Value(2.6)}; call(G.mast3_4084, undefined, t227984, uint32_t(4)); });
(void)({ const Value t227985 = P15_95283; ({ const Value t227986[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t227987[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_95284, undefined, t227987, uint32_t(1)); })}; invoke(t227985, NM(488), SITE(142507), t227986, uint32_t(5)); }); });
(void)({ const Value t227988 = P15_95283; ({ const Value t227989[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t227990[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95284, undefined, t227990, uint32_t(1)); }), Value(false)}; invoke(t227988, NM(487), SITE(142508), t227989, uint32_t(3)); }); });
(void)({ const Value t227991 = P15_95283; ({ const Value t227992[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t227993[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95284, undefined, t227993, uint32_t(1)); }), null}; invoke(t227991, NM(722), SITE(142509), t227992, uint32_t(3)); }); });
(void)({ const Value t227994 = P15_95283; ({ const Value t227995[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t227996[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95284, undefined, t227996, uint32_t(1)); }), Value(false)}; invoke(t227994, NM(349), SITE(142510), t227995, uint32_t(5)); }); });
(void)({ const Value t227997 = P15_95283; ({ const Value t227998[] = {TX(13794), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t227997, NM(39), SITE(142511), t227998, uint32_t(5)); }); });
(void)({ const Value t227999 = P15_95283; ({ const Value t228000[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t228001[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95284, undefined, t228001, uint32_t(1)); })}; invoke(t227999, NM(488), SITE(142512), t228000, uint32_t(5)); }); });
(void)({ const Value t228002 = P15_95283; ({ const Value t228003[] = {TX(13794), Value(0.0), Value(1.32), Value(0.22), ({ const Value t228004[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_95284, undefined, t228004, uint32_t(1)); })}; invoke(t228002, NM(39), SITE(142513), t228003, uint32_t(5)); }); });
return undefined;
}
// deckbox 127258
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95302 = c[0]; Value q2_95303 = c[1]; Value T6_95304 = c[2]; 
Value P15_95305 = ({ const Value t228049[] = {K2_95302, T6_95304}; call(G.at11_4075, undefined, t228049, uint32_t(2)); }); Value f3_95306 = ({ const Value t228050[] = {K2_95302}; call(G.near6_3195, undefined, t228050, uint32_t(1)); }); Value k_95307 = ({ const Value t228051[] = {get(q2_95303, NM(532), SITE(142533)), Value(3.0)}; call(G.mod2_3982, undefined, t228051, uint32_t(2)); });
if (equal(k_95307, Value(0.0))) {
{
(void)({ const Value t228052 = P15_95305; ({ const Value t228053[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t228054[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_95306, undefined, t228054, uint32_t(1)); })}; invoke(t228052, NM(488), SITE(142534), t228053, uint32_t(5)); }); });
(void)({ const Value t228055 = P15_95305; ({ const Value t228056[] = {TX(13799), Value(0.0), Value(0.36), Value(0.5), ({ const Value t228057[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_95306, undefined, t228057, uint32_t(1)); })}; invoke(t228055, NM(39), SITE(142535), t228056, uint32_t(5)); }); });
(void)({ const Value t228058 = P15_95305; ({ const Value t228059[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t228060 = K2_95302; ({ const Value t228061[] = {({ const Value t228062 = K2_95302; ({ const Value t228063[] = {({ const Value t228064 = get(K2_95302, NM(207), SITE(142536)); ({ const Value t228065[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t228064, NM(193), SITE(142537), t228065, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t228066[] = {K2_95302}; call(G.eve3_3928, undefined, t228066, uint32_t(1)); })}; invoke(t228062, NM(480), SITE(142538), t228063, uint32_t(3)); }); })}; invoke(t228060, NM(479), SITE(142539), t228061, uint32_t(1)); }); })}; invoke(t228058, NM(488), SITE(142540), t228059, uint32_t(5)); }); });
(void)({ const Value t228067 = P15_95305; ({ const Value t228068[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t228069[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95306, undefined, t228069, uint32_t(1)); }), Value(false)}; invoke(t228067, NM(487), SITE(142541), t228068, uint32_t(3)); }); });
}
} else {
if (equal(k_95307, Value(1.0))) {
{
(void)({ const Value t228070 = P15_95305; ({ const Value t228071[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t228072[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_95306, undefined, t228072, uint32_t(1)); })}; invoke(t228070, NM(488), SITE(142542), t228071, uint32_t(5)); }); });
(void)({ const Value t228073 = P15_95305; ({ const Value t228074[] = {TX(13800), Value(0.0), Value(1.3), Value(0.34), ({ const Value t228075[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_95306, undefined, t228075, uint32_t(1)); })}; invoke(t228073, NM(39), SITE(142543), t228074, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t228076[] = {K2_95302, P15_95305, Value(0.0), Value(3.2)}; call(G.mast3_4084, undefined, t228076, uint32_t(4)); });
(void)({ const Value t228077[] = {K2_95302, P15_95305, Value(0.0), Value(3.0), ({ const Value t228078[] = {K2_95302, get(q2_95303, NM(103), SITE(142544))}; call(G.limitOf_4087, undefined, t228078, uint32_t(2)); }), Value(0.46)}; call(G.ring3_4083, undefined, t228077, uint32_t(6)); });
}
}
}
return undefined;
}
// add9 127486
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value name_95476 = c[0]; Value q2_95477 = c[1]; Value can5_95478 = c[2]; 
for (Walk t228508(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t228508.next();) { Value k_95479 = t228508.now();
if (equal(Value(kindOf(element(q2_95477, k_95479))), TX(495))) {
(void)({ const Value t228510 = ({ const Value t228509[] = {element(q2_95477, k_95479)}; call(G.P29_4098, undefined, t228509, uint32_t(1)); }); put(q2_95477, k_95479, t228510); t228510; });
}
}
(void)({ const Value t228512 = G.CARS_1682; const Value t228513 = name_95476; Value t228511 = element(t228512, t228513); if (!truthy(t228511)) { t228511 = q2_95477; put(t228512, t228513, t228511); } t228511; });
(void)({ const Value t228515 = G.CAN_1716; const Value t228516 = name_95476; Value t228514 = element(t228515, t228516); if (!truthy(t228514)) { t228514 = can5_95478; put(t228515, t228516, t228514); } t228514; });
return undefined;
}
// square 128917
Value w16005(const Call& c) { Globals& G = *now_; (void)c;     Value p_95896 = c[0]; Value o_95897 = c[1]; 
if ((!truthy(get(p_95896, NM(1856), SITE(143238))) || (std::fabs(num(o_95897)) <= G.PLAIN4_4162))) {
return p_95896;
}
Value a2_95898 = ({ const Value t229348 = get(p_95896, NM(1856), SITE(143239)); ({ const Value t229349[] = {get(p_95896, NM(1857), SITE(143240)), Value(std::fabs(num(o_95897)))}; invoke(t229348, NM(169), SITE(143241), t229349, uint32_t(2)); }); }); Value t_95899 = ({ const Value t229350 = get(p_95896, NM(1856), SITE(143242)); ({ const Value t229351[] = {get(p_95896, NM(1857), SITE(143243)), Value(std::fabs(num(o_95897))), a2_95898}; invoke(t229350, NM(1184), SITE(143244), t229351, uint32_t(3)); }); }); double c2_95900 = std::cos(num(a2_95898)); double n3_95901 = std::sin(num(a2_95898));
return ({ Obj* t229352 = object(6); copyInto(t229352, p_95896); t229352->put(NM(7), ({ Value t229353 = get(p_95896, NM(7), SITE(143245)); add(t229353, Value((n3_95901 * num(t_95899)))); })); t229352->put(NM(522), Value(({ Value t229354 = get(p_95896, NM(522), SITE(143246)); (num(t229354) - (c2_95900 * num(t_95899))); }))); t229352->put(NM(186), Value(c2_95900)); t229352->put(NM(126), Value(n3_95901)); t229352->put(NM(1856), ({ 0.0; undefined; })); Value{t229352}; });
}
// pickOf4 130452
Value w16105(const Call& c) { (void)c;     Value l_96280 = c[0]; Value r4_96281 = c[1]; 
return element(({ const Value t229957 = l_96280; ({ const Value t229958[] = {Value(function(w16106, "", 1, {r4_96281}, 2))}; invoke(t229957, NM(208), SITE(143782), t229958, uint32_t(1)); }); }), 0.0);
}
// function 131265
Value w16159(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_96641 = c.fn->held_()[0]; const double u_96642 = num(c.fn->held_()[1]);  Value v_96643 = c[0]; Value n3_96644 = c[1]; 
return ({ const Value t230455[] = {v_96643, element(q2_96641, n3_96644), Value(u_96642)}; call(G.mix3_265, undefined, t230455, uint32_t(3)); });
}
// bar 132989
Value w16271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97264 = c[0]; Value y02_97265 = c[1]; Value d0_97266 = c[2]; Value X1_97267 = c[3]; Value y12_97268 = c[4]; Value d1_97269 = c[5]; Value w_97270 = c[6]; Value c2_97271 = c[7]; Value k_97272 = c[8]; 
(void)({ const Value t231243 = self; ({ const Value t231244[] = {listed({listed({X0_97264, y02_97265, d0_97266}), listed({X1_97267, y12_97268, d1_97269}), listed({X1_97267, add(y12_97268, w_97270), d1_97269}), listed({X0_97264, add(y02_97265, w_97270), d0_97266})}), c2_97271, k_97272}; invoke(t231243, NM(169), SITE(144505), t231244, uint32_t(3)); }); });
return undefined;
}
// build 133927
Value w16377(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98029 = c[0]; Value X_98030 = c[1]; Value near14_98031 = c[2]; Value s2_98032 = c[3]; 
Value n3_98033 = get(K2_98029, NM(126), SITE(145170));
if (truthy(get(get(K2_98029, NM(1903), SITE(145171)), NM(90), SITE(145172)))) {
{
(void)({ const Value t232718 = K2_98029; ({ const Value t232719[] = {add(X_98030, Value(12.0)), Value(30.0)}; invoke(t232718, NM(81), SITE(145173), t232719, uint32_t(2)); }); });
(void)({ const Value t232720 = K2_98029; ({ const Value t232721[] = {Value((num(X_98030) - 4.0)), add(X_98030, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t232720, NM(675), SITE(145174), t232721, uint32_t(7)); }); });
(void)({ const Value t232722 = K2_98029; ({ const Value t232723[] = {Value((num(X_98030) - 4.0)), add(X_98030, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t232722, NM(675), SITE(145175), t232723, uint32_t(7)); }); });
(void)({ const Value t232724 = K2_98029; ({ const Value t232725[] = {Value((num(X_98030) - 4.0)), add(X_98030, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t232724, NM(675), SITE(145176), t232725, uint32_t(7)); }); });
if (less(near14_98031, Value(0.3), 1)) {
{ double i_98034 = 0.0;
for (; ({ double t232727 = i_98034; (t232727 < (9.0 * num(near14_98031))); }); (i_98034 = (i_98034 + 1.0))) {
{
Value u_98035 = ({ const Value t232728 = K2_98029; invoke(t232728, NM(61), SITE(145177), nullptr, uint32_t(0)); }); double d_98036 = (27.5 + (8.0 * num(u_98035)));
(void)({ const Value t232729 = K2_98029; ({ const Value t232730[] = {add(X_98030, Value((25.0 * num(({ const Value t232731 = K2_98029; invoke(t232731, NM(61), SITE(145178), nullptr, uint32_t(0)); }))))), Value(d_98036), Value((0.1 + ((4.9 * (d_98036 - 26.0)) / 10.0))), Value(1.0)}; invoke(t232729, NM(1785), SITE(145179), t232730, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_98032, Value(0.0), 0)) {
{
if (equal(n3_98033, Value((-1.0)))) {
{
(void)({ const Value t232732 = K2_98029; ({ const Value t232733[] = {add(X_98030, Value(8.0)), Value(9.0)}; invoke(t232732, NM(81), SITE(145180), t232733, uint32_t(2)); }); });
(void)({ const Value t232734 = K2_98029; ({ const Value t232735[] = {add(X_98030, Value(1.0)), add(X_98030, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_4392, NM(1835), SITE(145181))}; invoke(t232734, NM(488), SITE(145182), t232735, uint32_t(7)); }); });
(void)({ const Value t232736 = K2_98029; ({ const Value t232737[] = {add(X_98030, Value(5.0)), add(X_98030, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_4392, NM(1835), SITE(145183))}; invoke(t232736, NM(488), SITE(145184), t232737, uint32_t(7)); }); });
(void)({ const Value t232738 = K2_98029; ({ const Value t232739[] = {add(X_98030, Value(4.4)), add(X_98030, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t232738, NM(488), SITE(145185), t232739, uint32_t(7)); }); });
(void)({ const Value t232740 = K2_98029; ({ const Value t232741[] = {add(X_98030, Value(4.7)), add(X_98030, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_4392, NM(228), SITE(145186))}; invoke(t232740, NM(568), SITE(145187), t232741, uint32_t(6)); }); });
{ double i_98037 = 1.0;
for (; (i_98037 < 5.0); (i_98037 = (i_98037 + 1.0))) {
(void)({ const Value t232743 = K2_98029; ({ const Value t232744[] = {Value((num(({ Value t232745 = add(X_98030, Value(4.7)); add(t232745, Value((i_98037 * 1.52))); })) - 0.05)), add(({ Value t232746 = add(X_98030, Value(4.7)); add(t232746, Value((i_98037 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_4392, NM(1835), SITE(145188))}; invoke(t232743, NM(568), SITE(145189), t232744, uint32_t(6)); }); });
} }
(void)({ const Value t232747 = K2_98029; ({ const Value t232748[] = {add(X_98030, Value(4.0)), add(X_98030, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t232749[] = {get(G.C2_4392, NM(65), SITE(145190)), Value(1.6)}; call(G.dim10_4391, undefined, t232749, uint32_t(2)); })}; invoke(t232747, NM(488), SITE(145191), t232748, uint32_t(7)); }); });
{ double i_98038 = 0.0;
for (; (i_98038 < 4.0); (i_98038 = (i_98038 + 1.0))) {
(void)({ const Value t232751 = K2_98029; ({ const Value t232752[] = {({ Value t232753 = add(X_98030, Value(2.2)); add(t232753, Value((i_98038 * 3.8))); }), ({ Value t232754 = add(X_98030, Value(4.0)); add(t232754, Value((i_98038 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_4392, NM(228), SITE(145192))}; invoke(t232751, NM(568), SITE(145193), t232752, uint32_t(6)); }); });
} }
(void)({ const Value t232755 = K2_98029; ({ const Value t232756[] = {add(X_98030, Value(21.0)), Value(9.0)}; invoke(t232755, NM(1221), SITE(145194), t232756, uint32_t(2)); }); });
(void)({ const Value t232757 = K2_98029; ({ const Value t232758[] = {X_98030, add(X_98030, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t232757, NM(1838), SITE(145195), t232758, uint32_t(4)); }); });
}
} else {
if (equal(n3_98033, Value(2.0))) {
{
(void)({ const Value t232759 = K2_98029; ({ const Value t232760[] = {add(X_98030, Value(12.0)), Value(14.0)}; invoke(t232759, NM(81), SITE(145196), t232760, uint32_t(2)); }); });
Value a2_98039 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_98040 = 0.0;
for (; (i_98040 < 4.0); (i_98040 = (i_98040 + 1.0))) {
{
Value L5_98041 = element(a2_98039, i_98040); Value M7_98042 = element(a2_98039, (i_98040 + 1.0)); Value Q6_98043 = element(a2_98039, (8.0 - i_98040)); Value P15_98044 = element(a2_98039, (7.0 - i_98040));
(void)({ const Value t232762 = K2_98029; ({ const Value t232763[] = {listed({listed({add(X_98030, element(L5_98041, 0.0)), element(L5_98041, 1.0), Value(14.0)}), listed({add(X_98030, element(Q6_98043, 0.0)), element(Q6_98043, 1.0), Value(14.0)}), listed({add(X_98030, element(P15_98044, 0.0)), element(P15_98044, 1.0), Value(14.0)}), listed({add(X_98030, element(M7_98042, 0.0)), element(M7_98042, 1.0), Value(14.0)})}), ({ const Value t232764[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_98040)))}; call(G.dim10_4391, undefined, t232764, uint32_t(2)); })}; invoke(t232762, NM(169), SITE(145197), t232763, uint32_t(2)); }); });
}
} }
(void)({ const Value t232765 = K2_98029; ({ const Value t232766[] = {add(X_98030, Value(3.4)), add(X_98030, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t232765, NM(568), SITE(145198), t232766, uint32_t(6)); }); });
{ double i_98045 = 0.0;
for (; (i_98045 < 3.0); (i_98045 = (i_98045 + 1.0))) {
(void)({ const Value t232768 = K2_98029; ({ const Value t232769[] = {({ Value t232770 = add(X_98030, Value(3.4)); add(t232770, Value((i_98045 * 1.6))); }), ({ Value t232771 = add(X_98030, Value(4.9)); add(t232771, Value((i_98045 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t232768, NM(568), SITE(145199), t232769, uint32_t(6)); }); });
} }
{ double i_98046 = 0.0;
for (; (i_98046 < 8.0); (i_98046 = (i_98046 + 1.0))) {
{
Value L5_98047 = element(a2_98039, i_98046); Value M7_98048 = element(a2_98039, (i_98046 + 1.0));
(void)({ const Value t232773 = K2_98029; ({ const Value t232774[] = {listed({listed({add(X_98030, element(L5_98047, 0.0)), element(L5_98047, 1.0), Value(14.0)}), listed({add(X_98030, element(M7_98048, 0.0)), element(M7_98048, 1.0), Value(14.0)}), listed({add(X_98030, element(M7_98048, 0.0)), element(M7_98048, 1.0), Value(30.0)}), listed({add(X_98030, element(L5_98047, 0.0)), element(L5_98047, 1.0), Value(30.0)})}), ({ const Value t232775[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_98046)))}; call(G.dim10_4391, undefined, t232775, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t232773, NM(169), SITE(145200), t232774, uint32_t(4)); }); });
}
} }
(void)({ const Value t232776 = K2_98029; ({ const Value t232777[] = {add(X_98030, Value(9.0)), Value(12.0), ({ const Value t232778 = K2_98029; ({ const Value t232779[] = {G.CARS3_4395}; invoke(t232778, NM(1137), SITE(145201), t232779, uint32_t(1)); }); })}; invoke(t232776, NM(1146), SITE(145202), t232777, uint32_t(3)); }); });
(void)({ const Value t232780 = K2_98029; ({ const Value t232781[] = {X_98030, add(X_98030, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t232780, NM(1838), SITE(145203), t232781, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232782[] = {K2_98029, X_98030, near14_98031, s2_98032, made(SHAPE(1769), {Value(1.0)})}; call(G.fields_8106, undefined, t232782, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t232783[] = {K2_98029, X_98030, near14_98031, s2_98032, made(SHAPE(1769), {Value(2.0)})}; call(G.fields_8106, undefined, t232783, uint32_t(5)); });
}
if ((Jmod(num(n3_98033), 2.0) == 0.0)) {
(void)({ const Value t232784 = K2_98029; ({ const Value t232785[] = {Value((num(X_98030) - 2.6)), Value(3.0)}; invoke(t232784, NM(3415), SITE(145204), t232785, uint32_t(2)); }); });
}
if ((Jmod(num(n3_98033), 3.0) == 1.0)) {
(void)({ const Value t232786 = K2_98029; ({ const Value t232787[] = {add(X_98030, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t232788 = K2_98029; ({ const Value t232789[] = {listed({get(G.C2_4392, NM(1664), SITE(145205)), get(G.C2_4392, NM(24), SITE(145206)), get(G.C2_4392, NM(1841), SITE(145207))})}; invoke(t232788, NM(1137), SITE(145208), t232789, uint32_t(1)); }); }), get(G.C2_4392, NM(559), SITE(145209))}; invoke(t232786, NM(3416), SITE(145210), t232787, uint32_t(5)); }); });
}
return undefined;
}
// up 134305
Value w16390(const Call& c) { (void)c;      
return TX(13863);
}
// flat 135529
Value w16448(const Call& c) { (void)c;   const Value L5_98379 = c.fn->held_()[0]; const Value a2_98382 = c.fn->held_()[1]; const Value sc_98378 = c.fn->held_()[2]; const Value out10_98381 = c.fn->held_()[3]; const Value at19_98380 = c.fn->held_()[4];  Value s0_98395 = c[0]; Value s1_98396 = c[1]; Value o0_98397 = c[2]; Value o1_98398 = c[3]; Value c2_98399 = c[4]; Value t234069 = c[5]; if (t234069.undef()) t234069 = Value(0.03); Value h4_98400 = t234069; Value t234070 = c[6]; if (t234070.undef()) t234070 = Value(3.0); Value k_98401 = t234070; Value t234071 = c[7]; if (t234071.undef()) t234071 = o0_98397; Value o2_98402 = t234071; Value t234072 = c[8]; if (t234072.undef()) t234072 = o1_98398; Value o3_98403 = t234072; 
return ({ const Value t234073 = L5_98379; ({ const Value t234074[] = {f16445(s0_98395, o0_98397, h4_98400, sc_98378, out10_98381, at19_98380), f16445(s0_98395, o1_98398, h4_98400, sc_98378, out10_98381, at19_98380), f16445(s1_98396, o3_98403, h4_98400, sc_98378, out10_98381, at19_98380), f16445(s1_98396, o2_98402, h4_98400, sc_98378, out10_98381, at19_98380), c2_98399, k_98401}; invoke(t234073, NM(767), SITE(145928), t234074, uint32_t(6)); }); });
}
// sheet 136269
Value w16522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98732 = c[0]; 
Value id_98733 = (truthy(get(q2_98732, NM(1718), SITE(146422))) ? add(TX(473), get(q2_98732, NM(80), SITE(146418))) : ({ double t234729 = Jround(num(({ const Value t234727 = get(q2_98732, NM(60), SITE(146419)); !t234727.none() ? t234727 : get(q2_98732, NM(103), SITE(146420)); }))); add(Value(t234729), (({ Value t234728 = get(q2_98732, NM(60), SITE(146421)); !equal(t234728, ({ 0.0; undefined; })); }) ? TX(979) : TX(75))); }));
Value A3_98734 = ({ const Value t234730 = get(self, NM(2810), SITE(146423)); ({ const Value t234731[] = {id_98733}; invoke(t234730, NM(75), SITE(146424), t234731, uint32_t(1)); }); });
if (!truthy(A3_98734)) {
(void)({ const Value t234732 = get(self, NM(2810), SITE(146425)); ({ const Value t234733[] = {id_98733, (A3_98734 = (truthy(get(q2_98732, NM(1718), SITE(146426))) ? ({ const Value t234734[] = {self, id_98733, q2_98732}; construct(G.LockSheet_4508, t234734, uint32_t(3)); }) : ({ const Value t234735[] = {self, id_98733, q2_98732}; construct(G.Sheet_4507, t234735, uint32_t(3)); })))}; invoke(t234732, NM(76), SITE(146427), t234733, uint32_t(2)); }); });
}
return A3_98734;
}
// function 136311
Value w16533(const Call& c) { (void)c;     Value v_98800 = c[0]; Value i_98801 = c[1]; Value q2_98802 = c[2]; 
return Value((!truthy(i_98801) || ((num(v_98800) - num(element(q2_98802, (num(i_98801) - 1.0)))) > 0.2)));
}
// function 136315
Value w16535(const Call& c) { (void)c;     Value p_98806 = c[0]; Value q3_98807 = c[1]; 
return Value(({ Value t234831 = get(p_98806, NM(60), SITE(146516)); (num(t234831) - num(get(q3_98807, NM(60), SITE(146517)))); }));
}
// pipe6 136412
Value f16567(double u_98909, double r4_98910, Value q2_98911, Value l_98868, Value F6_98859, Value L5_98858, Value fine2_98863, Value pt_98860, Value A3_98870) { Globals& G = *now_; 
{ double i_98912 = 0.0;
for (; ({ double t235002 = (i_98912 + 1.0); less(Value(t235002), lengthOf(l_98868, SITE(146600)), 0); }); (i_98912 = (i_98912 + 1.0))) {
{
Value f3_98913 = ({ const Value t235003[] = {element(l_98868, i_98912)}; call(F6_98859, undefined, t235003, uint32_t(1)); }); Value g_98914 = ({ const Value t235004[] = {element(l_98868, (i_98912 + 1.0))}; call(F6_98859, undefined, t235004, uint32_t(1)); }); double e_98915 = ((u_98909 < 0.5) ? (r4_98910 / 11.0) : ((-r4_98910) / 11.0));
for (Walk t235005(listed({listed({Value((u_98909 - e_98915)), Value(0.08), Value((u_98909 - e_98915)), Value((0.08 + r4_98910)), Value(0.7)}), listed({Value((u_98909 - e_98915)), Value((0.08 + r4_98910)), Value((u_98909 + e_98915)), Value((0.08 + r4_98910)), Value(1.0)}), listed({Value((u_98909 + e_98915)), Value((0.08 + r4_98910)), Value((u_98909 + e_98915)), Value(0.08), Value(0.55)})})); t235005.next();) { const Value t235006 = listOf(t235005.now()); Value u0_98916 = element(t235006, 0.0); Value d0_98917 = element(t235006, 1.0); Value u1_98918 = element(t235006, 2.0); Value d1_98919 = element(t235006, 3.0); Value h4_98920 = element(t235006, 4.0);
{
Value x_98921 = ({ const Value t235007[] = {f16548(f3_98913, q2_98911, fine2_98863), h4_98920}; call(G.dim12_4489, undefined, t235007, uint32_t(2)); }); Value y_98922 = ({ const Value t235008[] = {f16548(g_98914, q2_98911, fine2_98863), h4_98920}; call(G.dim12_4489, undefined, t235008, uint32_t(2)); }); Value A4_98923 = f16549(f3_98913, u0_98916, d0_98917, pt_98860, A3_98870); Value B14_98924 = f16549(g_98914, u0_98916, d0_98917, pt_98860, A3_98870); Value C7_98925 = f16549(g_98914, u1_98918, d1_98919, pt_98860, A3_98870); Value D11_98926 = f16549(f3_98913, u1_98918, d1_98919, pt_98860, A3_98870);
(void)({ const Value t235009 = L5_98858; ({ const Value t235010[] = {A4_98923, x_98921, Value(18.0)}; invoke(t235009, NM(691), SITE(146601), t235010, uint32_t(3)); }); });
(void)({ const Value t235011 = L5_98858; ({ const Value t235012[] = {B14_98924, y_98922, Value(18.0)}; invoke(t235011, NM(691), SITE(146602), t235012, uint32_t(3)); }); });
(void)({ const Value t235013 = L5_98858; ({ const Value t235014[] = {C7_98925, y_98922, Value(18.0)}; invoke(t235013, NM(691), SITE(146603), t235014, uint32_t(3)); }); });
(void)({ const Value t235015 = L5_98858; ({ const Value t235016[] = {A4_98923, x_98921, Value(18.0)}; invoke(t235015, NM(691), SITE(146604), t235016, uint32_t(3)); }); });
(void)({ const Value t235017 = L5_98858; ({ const Value t235018[] = {C7_98925, y_98922, Value(18.0)}; invoke(t235017, NM(691), SITE(146605), t235018, uint32_t(3)); }); });
(void)({ const Value t235019 = L5_98858; ({ const Value t235020[] = {D11_98926, x_98921, Value(18.0)}; invoke(t235019, NM(691), SITE(146606), t235020, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// look 137072
Value w16731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99793 = (truthy(get(get(self, NM(779), SITE(147322)), NM(1718), SITE(147323))) ? (less(get(get(self, NM(779), SITE(147312)), NM(271), SITE(147313)), Value(0.0), 1) ? Value((num(get(get(self, NM(779), SITE(147308)), NM(60), SITE(147309))) - 20.0)) : add(get(get(self, NM(779), SITE(147310)), NM(129), SITE(147311)), Value(20.0))) : (({ Value t236195 = get(get(self, NM(779), SITE(147320)), NM(60), SITE(147321)); !equal(t236195, ({ 0.0; undefined; })); }) ? Value((num(({ Value t236194 = get(get(self, NM(779), SITE(147314)), NM(60), SITE(147315)); add(t236194, get(get(self, NM(779), SITE(147316)), NM(129), SITE(147317))); })) / 2.0)) : get(get(self, NM(779), SITE(147318)), NM(331), SITE(147319)))); Value n3_99794 = ({ const Value t236196 = get(self, NM(1424), SITE(147324)); ({ const Value t236197[] = {s2_99793}; invoke(t236196, NM(3452), SITE(147325), t236197, uint32_t(1)); }); });
if ((std::fabs((num(n3_99794) - num(get(self, NM(126), SITE(147326))))) > 0.04)) {
{
(void)({ const Value t236198 = n3_99794; set(self, NM(126), t236198, SITE(147327)); t236198; });
if (truthy(get(self, NM(2113), SITE(147328)))) {
(void)({ const Value t236201 = ({ const Value t236199 = get(self, NM(100), SITE(147329)); ({ const Value t236200[] = {Value(function(w16732, "", 1, {}, 2))}; invoke(t236199, NM(70), SITE(147330), t236200, uint32_t(1)); }); }); set(self, NM(1763), t236201, SITE(147331)); t236201; });
}
}
}
return undefined;
}
// step 137080
Value w16733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t236202 = !truthy(get(self, NM(1084), SITE(147333))); !t236202 ? Value(t236202) : get(self, NM(3455), SITE(147334)); }))) {
{
(void)({ const Value t236203 = self; invoke(t236203, NM(256), SITE(147335), nullptr, uint32_t(0)); });
(void)({ const Value t236205 = ({ const Value t236204 = self; invoke(t236204, NM(3455), SITE(147336), nullptr, uint32_t(0)); }); set(self, NM(1084), t236205, SITE(147337)); t236205; });
(void)({ const Value t236208 = ({ Arr* t236206 = array(1); spread(t236206, ({ const Value t236207 = get(self, NM(1084), SITE(147338)); invoke(t236207, NM(1419), SITE(147339), nullptr, uint32_t(0)); })); Value{t236206}; }); set(self, NM(100), t236208, SITE(147340)); t236208; });
(void)({ const double t236209 = 0.0; set(self, NM(81), Value(t236209), SITE(147341)); t236209; });
return undefined;
}
}
if (!truthy(get(self, NM(1084), SITE(147342)))) {
{
(void)({ const Value t236210 = self; invoke(t236210, NM(256), SITE(147343), nullptr, uint32_t(0)); });
(void)({ const Value t236211 = get(self, NM(126), SITE(147344)); set(self, NM(3456), t236211, SITE(147345)); t236211; });
Value D11_99796 = ({ const Value t236212 = construct(global(NM(653), SITE(147346)), nullptr, uint32_t(0)); set(self, NM(1084), t236212, SITE(147347)); t236212; }); Value w_99797 = get(get(self, NM(1424), SITE(147348)), NM(4), SITE(147349)); Value q2_99798 = get(self, NM(779), SITE(147350)); Value a2_99799 = ({ const Value t236214 = get(q2_99798, NM(60), SITE(147351)); !t236214.none() ? t236214 : Value(({ Value t236213 = get(q2_99798, NM(331), SITE(147352)); (num(t236213) - num(get(q2_99798, NM(329), SITE(147353)))); })); }); Value b_99800 = ({ const Value t236216 = get(q2_99798, NM(129), SITE(147354)); !t236216.none() ? t236216 : ({ Value t236215 = get(q2_99798, NM(331), SITE(147355)); add(t236215, get(q2_99798, NM(329), SITE(147356))); }); });
(void)({ const Value t236217 = construct(global(NM(653), SITE(147357)), nullptr, uint32_t(0)); set(self, NM(425), t236217, SITE(147358)); t236217; });
for (Walk t236218(listed({Value((-1.0)), Value(1.0)})); t236218.next();) { Value side8_99801 = t236218.now();
{
Value Q6_99802 = ({ const Value t236219[] = {w_99797, q2_99798, side8_99801}; call(G.place32_3747, undefined, t236219, uint32_t(3)); });
(void)f3618(w_99797, Q6_99802, a2_99799, b_99800, Value(function(w16734, "", 2, {Q6_99802, D11_99796, side8_99801, self}, 2)), undefined);
}
}
if (!equal(get(q2_99798, NM(83), SITE(147359)), TX(1995))) {
(void)({ const Value t236220 = self; ({ const Value t236221[] = {a2_99799, b_99800}; invoke(t236220, NM(1838), SITE(147360), t236221, uint32_t(2)); }); });
}
(void)({ const Value t236224 = ({ Arr* t236222 = array(1); spread(t236222, ({ const Value t236223 = D11_99796; invoke(t236223, NM(1419), SITE(147361), nullptr, uint32_t(0)); })); Value{t236222}; }); set(self, NM(100), t236224, SITE(147362)); t236224; });
(void)({ const double t236225 = 0.0; set(self, NM(81), Value(t236225), SITE(147363)); t236225; });
return undefined;
}
}
if (({ Value t236226 = get(self, NM(81), SITE(147364)); less(t236226, lengthOf(get(self, NM(100), SITE(147365)), SITE(147366)), 0); })) {
{
(void)({ const Value t236227 = self; ({ const Value t236228[] = {({ Value t236233 = get(self, NM(100), SITE(147367)); element(t236233, ({ const Value t236229 = self; const double t236231 = num(get(t236229, NM(81), SITE(147368))); const double t236232 = (t236231 + 1.0); set(t236229, NM(81), Value(t236232), SITE(147369)); t236231; })); })}; invoke(t236227, NM(3457), SITE(147370), t236228, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(174), SITE(147371)))) {
{
(void)({ const Value t236236 = ({ const Value t236234 = get(self, NM(100), SITE(147372)); ({ const Value t236235[] = {Value(function(w16735, "", 1, {}, 2))}; invoke(t236234, NM(70), SITE(147373), t236235, uint32_t(1)); }); }); set(self, NM(100), t236236, SITE(147374)); t236236; });
(void)({ const Value t236237 = self; invoke(t236237, NM(790), SITE(147375), nullptr, uint32_t(0)); });
(void)({ const Value t236240 = ({ const Value t236238 = get(get(self, NM(1424), SITE(147376)), NM(537), SITE(147377)); ({ const Value t236239[] = {get(self, NM(3453), SITE(147378)), get(self, NM(3454), SITE(147379))}; invoke(t236238, NM(1442), SITE(147380), t236239, uint32_t(2)); }); }); set(self, NM(174), t236240, SITE(147381)); t236240; });
(void)({ const Value t236242 = ({ const Value t236241 = get(self, NM(100), SITE(147382)); invoke(t236241, NM(74), SITE(147383), nullptr, uint32_t(0)); }); set(self, NM(3458), t236242, SITE(147384)); t236242; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3458), SITE(147385)), SITE(147386)))) {
{
(void)({ const Value t236243 = self; ({ const Value t236244[] = {({ const Value t236245 = get(self, NM(3458), SITE(147387)); invoke(t236245, NM(79), SITE(147388), nullptr, uint32_t(0)); })}; invoke(t236243, NM(691), SITE(147389), t236244, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t236246 = get(get(self, NM(1424), SITE(147390)), NM(537), SITE(147391)); ({ const Value t236247[] = {get(self, NM(174), SITE(147392))}; invoke(t236246, NM(3401), SITE(147393), t236247, uint32_t(1)); }); });
(void)({ const bool t236248 = true; set(self, NM(2113), Value(t236248), SITE(147394)); t236248; });
return undefined;
}
// paint 137132
Value w16737(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99816 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99817 = c[0]; 
return ({ const Value t236292[] = {i_99816->v, B14_99817}; call(G.bystander_3805, undefined, t236292, uint32_t(2)); });
}
// meet 138811
Value w16841(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_8162;
}
// lonely 140409
Value w16898(const Call& c) { (void)c;     Value w_100453 = c[0]; Value s2_100454 = c[1]; 
Value c2_100455 = ({ const Value t237531 = w_100453; ({ const Value t237532[] = {s2_100454}; invoke(t237531, NM(455), SITE(148364), t237532, uint32_t(1)); }); });
return Value((((equal(get(get(w_100453, NM(104), SITE(148365)), NM(80), SITE(148366)), TX(191)) || equal(get(c2_100455, NM(671), SITE(148367)), TX(593))) || (equal(get(c2_100455, NM(671), SITE(148368)), TX(5093)) && !!truthy(get(get(c2_100455, NM(329), SITE(148369)), NM(462), SITE(148370))))) || equal(get(c2_100455, NM(671), SITE(148371)), TX(486))));
}
// left 141239
Value w16949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100586 = c[0]; Value z_100587 = c[1]; 
Value h4_100588 = ({ const Value t237848 = self; ({ const Value t237849[] = {X_100586, z_100587}; invoke(t237848, NM(3477), SITE(148656), t237849, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148658)), NM(457), SITE(148659))) ? ({ const Value t237850 = self; ({ const Value t237851[] = {X_100586, Value((num(z_100587) - 30.0)), h4_100588}; invoke(t237850, NM(2054), SITE(148657), t237851, uint32_t(3)); }); }) : h4_100588);
}
// function 142290
Value w17116(const Call& c) { (void)c;   const Value b_101482 = c.fn->held_()[0];  Value q2_101491 = c[0]; 
return Value(({ Value t239723 = get(q2_101491, NM(127), SITE(150269)); less(t239723, add(get(b_101482, NM(207), SITE(150270)), Value(3.5)), 1); }));
}
// function 142307
Value w17119(const Call& c) { Globals& G = *now_; (void)c;   const Value X_101503 = c.fn->held_()[0];  Value i_101511 = c[0]; 
return Value(((equal(get(i_101511, NM(83), SITE(150292)), TX(54)) || (equal(get(i_101511, NM(83), SITE(150293)), TX(55)) && ({ Value t239745 = get(i_101511, NM(516), SITE(150294)); !equal(t239745, ({ 0.0; undefined; })); }))) && ({ double t239746 = std::fabs((num(X_101503) - num(get(i_101511, NM(103), SITE(150295))))); less(Value(t239746), add(get(G.STOP_1423, NM(123), SITE(150296)), Value(40.0)), 0); })));
}
// RGN 142554
Value w17173(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_101796 = c.fn->held_()[0];  Value X_101812 = c[0]; 
const Value t240398 = listOf(({ const Value t240396 = w_101796; ({ const Value t240397[] = {X_101812}; invoke(t240396, NM(658), SITE(150786), t240397, uint32_t(1)); }); })); Value a2_101813 = element(t240398, 0.0); Value b_101814 = element(t240398, 1.0); Value t_101815 = element(t240398, 2.0);
return ({ const Value t240399[] = {({ const Value t240400 = get(element(get(get(self, NM(104), SITE(150787)), NM(619), SITE(150788)), a2_101813), NM(475), SITE(150789)); truthy(t240400) ? t240400 : Value(0.0); }), ({ const Value t240401 = get(element(get(get(self, NM(104), SITE(150790)), NM(619), SITE(150791)), b_101814), NM(475), SITE(150792)); truthy(t240401) ? t240401 : Value(0.0); }), t_101815}; call(G.mix3_265, undefined, t240399, uint32_t(3)); });
}
// over 142622
Value w17183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101873 = c[0]; Value X_101874 = c[1]; 
return Value(({ Value t240417 = ({ const Value t240413 = self; ({ const Value t240414[] = {p_101873, Value((-1.0)), add(get(p_101873, NM(768), SITE(150813)), Value(0.01)), X_101874}; invoke(t240413, NM(775), SITE(150814), t240414, uint32_t(4)); }); }); Jmin(num(t240417), num(({ const Value t240415 = self; ({ const Value t240416[] = {p_101873, Value(1.0), add(get(p_101873, NM(774), SITE(150815)), Value(0.01)), X_101874}; invoke(t240415, NM(775), SITE(150816), t240416, uint32_t(4)); }); }))); }));
}
// function 142650
Value w17187(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value S03_101919 = c.fn->held_()[0]; const Value S110_101920 = c.fn->held_()[1]; const Value side8_101927 = c.fn->held_()[2]; const Value sd_101925 = c.fn->held_()[3]; const Value tun_101921 = c.fn->held_()[4]; const Value out10_101918 = c.fn->held_()[5]; const bool jp_101926 = truthy(c.fn->held_()[6]); const Value w_101923 = c.fn->held_()[7]; const Value st6_101924 = c.fn->held_()[8]; const Value all6_101922 = c.fn->held_()[9];  Value z0_101928 = c[0]; Value e_101929 = c[1]; 
double G23_101930 = (9.0 + (num(e_101929) * 1.5));
{ double i_101931 = std::ceil((num(S03_101919) / G23_101930));
for (; less(Value((i_101931 * G23_101930)), S110_101920, 0); (i_101931 = (i_101931 + 1.0))) {
{
Value j_101932 = ({ Value t240478 = add(Value((i_101931 * 9.0)), e_101929); add(t240478, Value((less(side8_101927, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_101933 = ({ double t240481 = (num(S110_101920) - 0.01); Jmin(t240481, (({ double t240480 = i_101931; (t240480 + (0.8 * num(({ const Value t240479[] = {sd_101925, Value(86.0), j_101932}; call(G.hash_268, undefined, t240479, uint32_t(3)); })))); }) * G23_101930)); });
if (truthy(({ const Value t240485 = ({ const Value t240482 = tun_101921; ({ const Value t240483[] = {Value(function(w17188, "", 1, {Value(X_101933)}, 2))}; invoke(t240482, NM(73), SITE(150877), t240483, uint32_t(1)); }); }); truthy(t240485) ? t240485 : Value(less(({ const Value t240484 = get(out10_101918, NM(1810), SITE(150878)); truthy(t240484) ? t240484 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_101934 = (num(z0_101928) * (1.0 + (0.12 * num(({ const Value t240486[] = {sd_101925, Value(87.0), j_101932}; call(G.hash_268, undefined, t240486, uint32_t(3)); }))))); Value p_101935 = ({ const Value t240487 = self; ({ const Value t240488[] = {Value(X_101933), out10_101918}; invoke(t240487, NM(178), SITE(150879), t240488, uint32_t(2)); }); }); double lat2_101936 = (less(side8_101927, Value(0.0), 0) ? (30.0 - z_101934) : (num(add(get(p_101935, NM(774), SITE(150880)), Value(z_101934))) - 47.5)); Value h4_101937 = ({ const Value t240489 = self; ({ const Value t240490[] = {p_101935, side8_101927, Value(std::fabs(lat2_101936)), Value(X_101933)}; invoke(t240489, NM(1812), SITE(150881), t240490, uint32_t(4)); }); });
if (((((equal(h4_101937, null) || ((jp_101926 ? f4055(self, Value(X_101933), Value(z_101934), h4_101937, side8_101927) : ({ Value t240495 = ({ const Value t240491 = self; ({ const Value t240492[] = {Value(X_101933), Value(z_101934), h4_101937, side8_101927}; invoke(t240491, NM(1118), SITE(150882), t240492, uint32_t(4)); }); }); (num(t240495) * num((less(side8_101927, Value(0.0), 0) ? ({ const Value t240493 = get(self, NM(104), SITE(150883)); ({ const Value t240494[] = {Value(X_101933), Value(z_101934)}; invoke(t240493, NM(137), SITE(150884), t240494, uint32_t(2)); }); }) : Value(1.0)))); })) < 0.5)) || (!jp_101926 && less(({ const Value t240496 = get(self, NM(104), SITE(150885)); ({ const Value t240497[] = {Value(X_101933), Value(z_101934), side8_101927}; invoke(t240496, NM(531), SITE(150886), t240497, uint32_t(3)); }); }), Value(1.0), 1))) || ((z_101934 < 132.0) && less(f814(w_101923, Value(X_101933), side8_101927), Value((z_101934 - 50.0)), 0))) || (less(side8_101927, Value(0.0), 0) && !equal(({ const Value t240498 = self; ({ const Value t240499[] = {Value(X_101933), Value(z_101934), h4_101937}; invoke(t240498, NM(777), SITE(150887), t240499, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_101938 = ({ const Value t240500[] = {Value(z_101934)}; call(G.rowOf2_4189, undefined, t240500, uint32_t(1)); }); double x__101939 = (X_101933 + (less(side8_101927, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_101940 = less(({ Value t240505 = ({ Value t240503 = ({ const Value t240501[] = {sd_101925, add(Value(3585.0), n3_101938), Value((x__101939 / 130.0))}; call(G.noise_269, undefined, t240501, uint32_t(3)); }); add(t240503, Value((0.3 * num(({ const Value t240502[] = {sd_101925, add(Value(3586.0), n3_101938), Value((x__101939 / 40.0))}; call(G.noise_269, undefined, t240502, uint32_t(3)); }))))); }); add(t240505, Value((0.4 * (num(({ const Value t240504[] = {sd_101925, Value(88.0), j_101932}; call(G.hash_268, undefined, t240504, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_101941 = ({ const Value t240506[] = {sd_101925, Value(89.0), j_101932}; call(G.hash_268, undefined, t240506, uint32_t(3)); }); Value wild3_101942 = (jp_101926 ? null : ({ const Value t240507 = self; ({ const Value t240508[] = {Value(X_101933), Value(z_101934), h4_101937, k_101941, ({ const Value t240509[] = {sd_101925, Value(88.0), j_101932}; call(G.hash_268, undefined, t240509, uint32_t(3)); })}; invoke(t240507, NM(226), SITE(150888), t240508, uint32_t(5)); }); }));
if ((!jp_101926 && !truthy(wild3_101942))) {
continue;
}
Value q2_101943 = ({ const Value t240510 = st6_101924; ({ const Value t240511[] = {(truthy(wild3_101942) ? element(wild3_101942, 0.0) : (leafy_101940 ? (less(k_101941, Value(0.7), 0) ? TX(2390) : TX(2446)) : TX(2389))), Value(std::floor((num(k_101941) * 4.0))), Value(double(i32(i_101931) & i32(1.0))), ({ Value t240513 = (less(get(self, NM(559), SITE(150889)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t240513, ({ const Value t240512 = get(st6_101924, NM(1468), SITE(150890)); truthy(t240512) ? t240512 : TX(2); })); })}; invoke(t240510, NM(500), SITE(150891), t240511, uint32_t(4)); }); }); double T6_101944 = ({ Value t240515 = (truthy(wild3_101942) ? ({ const Value t240514[] = {element(wild3_101942, 1.0), element(wild3_101942, 2.0), Value((0.3 + (0.7 * num(k_101941))))}; call(G.mix3_265, undefined, t240514, uint32_t(3)); }) : Value((leafy_101940 ? (11.0 + (6.0 * num(k_101941))) : (17.0 + (9.0 * num(k_101941)))))); (num(t240515) * (1.0 + (0.05 * num(e_101929)))); }); double half6_101945 = ((T6_101944 * 0.5) / num(get(q2_101943, NM(111), SITE(150892)))); Value lb_101946 = ({ const Value t240516[] = {p_101935, Value(lat2_101936)}; call(G.lay3_4171, undefined, t240516, uint32_t(2)); }); Value x_101947 = ({ Value t240517 = get(p_101935, NM(7), SITE(150893)); add(t240517, element(lb_101946, 0.0)); }); Value zq_101948 = ({ Value t240518 = get(p_101935, NM(522), SITE(150894)); add(t240518, element(lb_101946, 1.0)); }); double y02_101949 = (({ double t240519 = (num(h4_101937) - num(get(out10_101918, NM(8), SITE(150895)))); (t240519 - ((T6_101944 * 0.06) / num(get(q2_101943, NM(111), SITE(150896))))); }) - 0.3); double y12_101950 = (y02_101949 + (T6_101944 / num(get(q2_101943, NM(111), SITE(150897))))); Value a2_101951 = listed({Value((num(x_101947) - (num(get(p_101935, NM(186), SITE(150898))) * half6_101945))), Value(y02_101949), Value((num(zq_101948) - (num(get(p_101935, NM(126), SITE(150899))) * half6_101945)))}); Value b_101952 = listed({add(x_101947, Value((num(get(p_101935, NM(186), SITE(150900))) * half6_101945))), Value(y02_101949), add(zq_101948, Value((num(get(p_101935, NM(126), SITE(150901))) * half6_101945)))}); Value u0_101953 = add(get(q2_101943, NM(125), SITE(150902)), Value(0.001)); Value u1_101954 = add(get(q2_101943, NM(125), SITE(150903)), Value(0.124)); Value v0_101955 = add(get(q2_101943, NM(296), SITE(150904)), Value(0.124)); Value v1_101956 = add(get(q2_101943, NM(296), SITE(150905)), Value(0.001));
(void)({ const Value t240521 = add(({ const Value t240520 = get(out10_101918, NM(1810), SITE(150906)); truthy(t240520) ? t240520 : Value(0.0); }), Value(1.0)); set(out10_101918, NM(1810), t240521, SITE(150907)); t240521; });
(void)({ const Value t240522 = all6_101922; ({ const Value t240523[] = {listed({Value(X_101933), ({ Arr* t240524 = array(24); spread(t240524, a2_101951); t240524->push(u0_101953); t240524->push(v0_101955); spread(t240524, b_101952); t240524->push(u1_101954); t240524->push(v0_101955); t240524->push(element(b_101952, 0.0)); t240524->push(Value(y12_101950)); t240524->push(element(b_101952, 2.0)); t240524->push(u1_101954); t240524->push(v1_101956); spread(t240524, a2_101951); t240524->push(u0_101953); t240524->push(v0_101955); t240524->push(element(b_101952, 0.0)); t240524->push(Value(y12_101950)); t240524->push(element(b_101952, 2.0)); t240524->push(u1_101954); t240524->push(v1_101956); t240524->push(element(a2_101951, 0.0)); t240524->push(Value(y12_101950)); t240524->push(element(a2_101951, 2.0)); t240524->push(u0_101953); t240524->push(v1_101956); Value{t240524}; })})}; invoke(t240522, NM(2), SITE(150908), t240523, uint32_t(1)); }); });
}
} }
return undefined;
}
// sunned 143186
Value w17247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102340 = c[0]; Value out10_102341 = c[1]; Value p_102342 = c[2]; Value o_102343 = c[3]; Value H7_102344 = c[4]; Value a2_102345 = c[5]; Value b_102346 = c[6]; Value y02_102347 = c[7]; Value u0_102348 = c[8]; Value u1_102349 = c[9]; 
Value c2_102350 = get(i_102340, NM(778), SITE(152117));
if (truthy(({ const Value t241512 = ({ const Value t241511 = ({ const Value t241509 = ({ const Value t241508 = get(self, NM(548), SITE(152118)); truthy(t241508) ? t241508 : Value(less(get(c2_102350, NM(369), SITE(152119)), Value(1.0), 0)); }); truthy(t241509) ? t241509 : Value(less(get(c2_102350, NM(369), SITE(152120)), Value(90.0), 1)); }); truthy(t241511) ? t241511 : Value((({ Value t241510 = get(c2_102350, NM(322), SITE(152121)); (num(t241510) - num(get(c2_102350, NM(321), SITE(152122)))); }) > 60.0)); }); truthy(t241512) ? t241512 : Value(equal(get(i_102340, NM(83), SITE(152123)), TX(1112))); }))) {
return undefined;
}
Value w_102351 = get(self, NM(4), SITE(152124)); Value X_102352 = get(i_102340, NM(481), SITE(152125)); double sg_102353 = (less(o_102343, Value(0.0), 0) ? (-1.0) : 1.0); double q2_102354 = std::fabs(num(o_102343)); Value e_102355 = ((sg_102353 < 0.0) ? get(p_102342, NM(768), SITE(152126)) : get(p_102342, NM(774), SITE(152127))); double g1_102356 = (truthy(({ const bool t241519 = less(Value(q2_102354), add(e_102355, Value(4.0)), 0); t241519 ? Value(t241519) : get(w_102351, NM(457), SITE(152130)); })) ? 0.0 : (num(({ const Value t241513[] = {Value((({ Value t241518 = ({ const Value t241514 = self; ({ const Value t241515[] = {p_102342, Value(sg_102353), Value((q2_102354 + 3.0)), X_102352}; invoke(t241514, NM(775), SITE(152128), t241515, uint32_t(4)); }); }); (num(t241518) - num(({ const Value t241516 = self; ({ const Value t241517[] = {p_102342, Value(sg_102353), Value(Jmax((q2_102354 - 3.0), 0.1)), X_102352}; invoke(t241516, NM(775), SITE(152129), t241517, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t241513, uint32_t(3)); })) * sg_102353)); Value g2_102357 = ({ const Value t241520[] = {Value((({ Value t241525 = ({ const Value t241521 = w_102351; ({ const Value t241522[] = {add(X_102352, Value(6.0))}; invoke(t241521, NM(42), SITE(152131), t241522, uint32_t(1)); }); }); (num(t241525) - num(({ const Value t241523 = w_102351; ({ const Value t241524[] = {Value((num(X_102352) - 6.0))}; invoke(t241523, NM(42), SITE(152132), t241524, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t241520, uint32_t(3)); }); Value lean6_102358 = listed({Value(({ double t241526 = (num(get(p_102342, NM(186), SITE(152133))) * g1_102356); (t241526 + (num(get(p_102342, NM(126), SITE(152134))) * num(g2_102357))); })), Value(({ double t241527 = (num(get(p_102342, NM(126), SITE(152135))) * g1_102356); (t241527 - (num(get(p_102342, NM(186), SITE(152136))) * num(g2_102357))); }))}); bool slim4_102359 = (({ Value t241528 = get(c2_102350, NM(322), SITE(152137)); (num(t241528) - num(get(c2_102350, NM(321), SITE(152138)))); }) < 12.0); Value m__102360 = ({ const Value t241529[] = {p_102342, o_102343}; call(G.lay3_4171, undefined, t241529, uint32_t(2)); }); Value mid6_102361 = listed({({ Value t241530 = get(p_102342, NM(7), SITE(152139)); add(t241530, element(m__102360, 0.0)); }), ({ Value t241531 = get(p_102342, NM(522), SITE(152140)); add(t241531, element(m__102360, 1.0)); })}); double v0_102362 = (less(get(c2_102350, NM(368), SITE(152144)), Value(0.0), 0) ? ({ Value t241533 = get(c2_102350, NM(369), SITE(152141)); (num(t241533) / ({ Value t241532 = get(c2_102350, NM(369), SITE(152142)); (num(t241532) - num(get(c2_102350, NM(368), SITE(152143)))); })); }) : 1.0); double low9_102363 = Jmax(0.0, num(get(c2_102350, NM(368), SITE(152145)))); Value V5_102364 = Value(array());
(void)({ y02_102347; undefined; });
for (Walk t241534(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t241534.next();) { const Value t241535 = listOf(t241534.now()); Value u_102365 = element(t241535, 0.0); Value v_102366 = element(t241535, 1.0);
(void)({ const Value t241536 = V5_102364; ({ Arr* t241537 = array(6); spread(t241537, (slim4_102359 ? listed({element(mid6_102361, 0.0), Value((num(H7_102344) - num(get(out10_102341, NM(8), SITE(152146))))), element(mid6_102361, 1.0)}) : listed({element((truthy(u_102365) ? b_102346 : a2_102345), 0.0), Value((num(H7_102344) - num(get(out10_102341, NM(8), SITE(152147))))), element((truthy(u_102365) ? b_102346 : a2_102345), 1.0)}))); t241537->push((truthy(u_102365) ? u1_102349 : u0_102348)); t241537->push(Value((truthy(v_102366) ? v0_102362 : 0.0))); t241537->push((slim4_102359 ? (truthy(u_102365) ? get(c2_102350, NM(322), SITE(152148)) : get(c2_102350, NM(321), SITE(152149))) : Value(0.0))); t241537->push((truthy(v_102366) ? Value(low9_102363) : get(c2_102350, NM(369), SITE(152150)))); spread(t241537, lean6_102358); const Value t241537r = invoke(t241536, NM(2), SITE(152151), t241537->a, uint32_t(t241537->n)); keep(t241537); t241537r; }); });
}
(void)({ const Value t241541 = ({ const Value t241538 = get(self, NM(537), SITE(152152)); ({ const Value t241539[] = {TX(198), ({ const Value t241540[] = {V5_102364}; construct(global(NM(205), SITE(152153)), t241540, uint32_t(1)); })}; invoke(t241538, NM(1890), SITE(152154), t241539, uint32_t(2)); }); }); set(i_102340, NM(234), t241541, SITE(152155)); t241541; });
return undefined;
}
// function 144043
Value w17348(const Call& c) { (void)c;     Value __102951 = c[0]; Value i_102952 = c[1]; 
return Value(!truthy(double(i32(num(i_102952)) & i32(1.0))));
}
// function 145465
Value w17405(const Call& c) { (void)c;   const double a2_103151 = num(c.fn->held_()[0]);  Value v_103152 = c[0]; 
return Value((num(v_103152) * std::cos(a2_103151)));
}
// draw 147053
Value w17594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104040 = c[0]; Value K2_104041 = c[1]; Value st6_104042 = c[2]; Value s2_104043 = c[3]; 
(void)({ const double t245352 = 0.0; set(self, NM(3602), Value(t245352), SITE(155506)); t245352; });
(void)({ const Value t245353 = self; ({ const Value t245354[] = {A3_104040, K2_104041, s2_104043}; invoke(t245353, NM(1978), SITE(155507), t245354, uint32_t(3)); }); });
const Value t245356 = ({ const Value t245355 = get(self, NM(537), SITE(155508)); !truthy(t245355) ? t245355 : made(SHAPE(2392), {get(self, NM(537), SITE(155509)), get(A3_104040, NM(4), SITE(155510))}); }); needObject(t245356); Value gl_104044 = get(t245356, NM(537), SITE(155511)); Value w_104045 = get(t245356, NM(4), SITE(155512)); Value here3_104046 = get(K2_104041, NM(504), SITE(155513)); Value q2_104047 = made(SHAPE(2393), {get(st6_104042, NM(174), SITE(155514)), ({ const Value t245357 = get(here3_104046, NM(542), SITE(155515)); truthy(t245357) ? t245357 : Value(0.0); }), get(here3_104046, NM(608), SITE(155516)), Value(1.0), ({ const Value t245358[] = {w_104045, s2_104043}; call(G.wearAt_1211, undefined, t245358, uint32_t(2)); })}); Value l_104048 = (truthy(get(A3_104040, NM(548), SITE(155520))) ? ({ Value t245359 = add(s2_104043, Value(1.0)); Value t245360 = add(s2_104043, Value(G.FAR11_4841)); Value t245361 = get(st6_104042, NM(507), SITE(155517)); f5293(w_104045, t245359, t245360, t245361, get(st6_104042, NM(174), SITE(155518))); }) : ({ Value t245362 = add(s2_104043, Value(1.0)); Value t245363 = add(s2_104043, Value(G.FAR11_4841)); f823(w_104045, t245362, t245363, get(st6_104042, NM(507), SITE(155519)), q2_104047); }));
if (!truthy(lengthOf(l_104048, SITE(155521)))) {
{
if (truthy(({ const Value t245368 = get(self, NM(174), SITE(155522)); !truthy(t245368) ? t245368 : Value((({ const Value t245364 = self; const Value t245366 = get(t245364, NM(2025), SITE(155523)); const double t245367 = (num(t245366) + 1.0); set(t245364, NM(2025), Value(t245367), SITE(155524)); t245367; }) > 1200.0)); }))) {
(void)({ const Value t245369 = self; invoke(t245369, NM(1131), SITE(155525), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t245370 = 0.0; set(self, NM(2025), Value(t245370), SITE(155526)); t245370; });
Value key7_104049 = ({ Value t245373 = ({ Value t245372 = ({ Value t245371 = get(get(w_104045, NM(104), SITE(155527)), NM(80), SITE(155528)); add(t245371, get(q2_104047, NM(785), SITE(155529))); }); add(t245372, (less(get(q2_104047, NM(608), SITE(155531)), Value(21.0), 1) ? TX(979) : (less(get(q2_104047, NM(608), SITE(155530)), Value(8.0), 0) ? TX(76) : TX(2)))); }); add(t245373, (less(get(q2_104047, NM(542), SITE(155532)), Value(0.25), 1) ? TX(246) : TX(2))); });
if (!truthy(get(self, NM(174), SITE(155533)))) {
{
(void)({ const Value t245378 = ({ const Value t245374 = gl_104044; ({ const Value t245375[] = {Value(({ double t245376 = G.W7_4835; (t245376 * G.COLS5_4839); })), Value(({ double t245377 = G.H6_4836; (t245377 * G.KINDS3_1545); }))}; invoke(t245374, NM(1442), SITE(155534), t245375, uint32_t(2)); }); }); set(self, NM(174), t245378, SITE(155535)); t245378; });
(void)({ const double t245379 = 0.0; set(self, NM(126), Value(t245379), SITE(155536)); t245379; });
(void)({ const Value t245380 = key7_104049; set(self, NM(221), t245380, SITE(155537)); t245380; });
}
}
if ((!equal(key7_104049, get(self, NM(221), SITE(155538))) && ({ Value t245381 = get(self, NM(126), SITE(155539)); less(t245381, Value((G.KINDS3_1545 * 2.0)), 3); }))) {
{
(void)({ const Value t245382 = key7_104049; set(self, NM(221), t245382, SITE(155540)); t245382; });
(void)({ const double t245383 = 0.0; set(self, NM(126), Value(t245383), SITE(155541)); t245383; });
(void)({ const double t245384 = 1.0; set(self, NM(1763), Value(t245384), SITE(155542)); t245384; });
}
}
if (({ Value t245385 = get(self, NM(126), SITE(155543)); less(t245385, Value(G.KINDS3_1545), 0); })) {
{
(void)({ const Value t245386 = self; ({ const Value t245387[] = {get(w_104045, NM(104), SITE(155544)), Value(({ const Value t245388 = self; const double t245390 = num(get(t245388, NM(126), SITE(155545))); const double t245391 = (t245390 + 1.0); set(t245388, NM(126), Value(t245391), SITE(155546)); t245390; })), q2_104047}; invoke(t245386, NM(1502), SITE(155547), t245387, uint32_t(3)); }); });
if (({ Value t245392 = get(self, NM(126), SITE(155548)); equal(t245392, Value(G.KINDS3_1545)); })) {
{
(void)({ const double t245393 = (G.KINDS3_1545 * 2.0); set(self, NM(126), Value(t245393), SITE(155549)); t245393; });
(void)({ const double t245394 = 0.0; set(self, NM(1763), Value(t245394), SITE(155550)); t245394; });
}
}
}
}
if ((({ Value t245395 = get(self, NM(126), SITE(155551)); less(t245395, Value(G.KINDS3_1545), 0); }) && !truthy(get(self, NM(1763), SITE(155552))))) {
return Value(0.0);
}
const Value t245396 = A3_104040; needObject(t245396); Value T6_104050 = get(t245396, NM(1565), SITE(155553)); Value eye5_104051 = get(t245396, NM(287), SITE(155554)); Value d_104052 = get(self, NM(473), SITE(155555));
for (Walk t245397(l_104048); t245397.next();) { Value p_104056 = t245397.now();
{
Value e_104057 = ({ const Value t245398 = T6_104050; ({ const Value t245399[] = {get(p_104056, NM(481), SITE(155556)), Value(object())}; invoke(t245398, NM(81), SITE(155557), t245399, uint32_t(2)); }); });
(void)({ const double t245403 = ({ Value t245402 = ({ Value t245401 = get(e_104057, NM(7), SITE(155558)); add(t245401, Value(({ double t245400 = std::cos(num(get(e_104057, NM(60), SITE(155559)))); (t245400 * num(get(p_104056, NM(171), SITE(155560)))); }))); }); (num(t245402) - num(element(eye5_104051, 0.0))); }); set(p_104056, NM(7), Value(t245403), SITE(155561)); t245403; });
(void)({ const double t245407 = ({ Value t245406 = ({ const Value t245404 = w_104045; ({ const Value t245405[] = {get(p_104056, NM(481), SITE(155562))}; invoke(t245404, NM(42), SITE(155563), t245405, uint32_t(1)); }); }); (num(t245406) - num(element(eye5_104051, 1.0))); }); set(p_104056, NM(8), Value(t245407), SITE(155564)); t245407; });
(void)({ const double t245411 = ({ Value t245410 = ({ Value t245409 = get(e_104057, NM(522), SITE(155565)); add(t245409, Value(({ double t245408 = std::sin(num(get(e_104057, NM(60), SITE(155566)))); (t245408 * num(get(p_104056, NM(171), SITE(155567)))); }))); }); (num(t245410) - num(element(eye5_104051, 2.0))); }); set(p_104056, NM(4), Value(t245411), SITE(155568)); t245411; });
(void)({ const double t245413 = ({ Value t245412 = get(p_104056, NM(7), SITE(155569)); Jhypot(num(t245412), num(get(p_104056, NM(4), SITE(155570)))); }); set(p_104056, NM(57), Value(t245413), SITE(155571)); t245413; });
(void)({ const double t245415 = ({ double t245414 = std::sin(num(get(e_104057, NM(60), SITE(155572)))); (t245414 * num(get(p_104056, NM(370), SITE(155573)))); }); set(p_104056, NM(1180), Value(t245415), SITE(155574)); t245415; });
(void)({ const double t245417 = ({ double t245416 = (-std::cos(num(get(e_104057, NM(60), SITE(155575))))); (t245416 * num(get(p_104056, NM(370), SITE(155576)))); }); set(p_104056, NM(2083), Value(t245417), SITE(155577)); t245417; });
}
}
(void)({ const Value t245418 = l_104048; ({ const Value t245419[] = {Value(function(w17595, "", 2, {}, 2))}; invoke(t245418, NM(78), SITE(155578), t245419, uint32_t(1)); }); });
double j_104053 = 0.0;
if (({ Value t245420 = lengthOf(l_104048, SITE(155579)); less(t245420, Value(G.MOST15_4840), 1); })) {
(void)({ const Value t245421 = l_104048; ({ const Value t245422[] = {Value(0.0), Value(({ Value t245423 = lengthOf(l_104048, SITE(155580)); (num(t245423) - G.MOST15_4840); }))}; invoke(t245421, NM(540), SITE(155581), t245422, uint32_t(2)); }); });
}
for (Walk t245424(l_104048); t245424.next();) { Value p_104060 = t245424.now();
{
if ((({ Value t245425 = get(p_104060, NM(57), SITE(155582)); less(t245425, Value(G.FAR11_4841), 1); }) || less(get(p_104060, NM(57), SITE(155583)), Value(1.4), 0))) {
continue;
}
Value a2_104061 = ({ const Value t245426 = get(p_104060, NM(57), SITE(155584)); truthy(t245426) ? t245426 : Value(1.0); }); double ex_104062 = ((-num(get(p_104060, NM(7), SITE(155585)))) / num(a2_104061)); double ez_104063 = ((-num(get(p_104060, NM(4), SITE(155586)))) / num(a2_104061)); double to2_104064 = ({ double t245427 = (num(get(p_104060, NM(1180), SITE(155587))) * ex_104062); (t245427 + (num(get(p_104060, NM(2083), SITE(155588))) * ez_104063)); }); double step5_104065 = (({ Value t245429 = get(p_104060, NM(784), SITE(155590)); equal(t245429, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t245428 = get(p_104060, NM(784), SITE(155589)); (num(t245428) / G.TAU61_4842); }), 1.0) + 1.0), 1.0)); double cx_104066 = (-ez_104063); double cz_104067 = ex_104062;
Value f3_104068 = undefined; double flip4_104069 = 1.0;
if (({ Value t245430 = get(p_104060, NM(784), SITE(155591)); equal(t245430, ({ 0.0; undefined; })); })) {
{
(void)(f3_104068 = Value(20.0));
(void)(flip4_104069 = ((({ double t245431 = (num(get(p_104060, NM(1180), SITE(155592))) * cx_104066); (t245431 + (num(get(p_104060, NM(2083), SITE(155593))) * cz_104067)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to2_104064) > 0.8) && !equal(get(p_104060, NM(361), SITE(155594)), TX(635)))) {
(void)(f3_104068 = Value(21.0));
}
}
} else {
if ((to2_104064 > 0.74)) {
(void)(f3_104068 = Value(std::floor((step5_104065 * 6.0))));
} else {
if ((to2_104064 < (-0.74))) {
(void)(f3_104068 = Value((6.0 + std::floor((step5_104065 * 6.0)))));
} else {
{
(void)(f3_104068 = Value((12.0 + std::floor((step5_104065 * 8.0)))));
(void)(flip4_104069 = ((({ double t245432 = (num(get(p_104060, NM(1180), SITE(155595))) * cx_104066); (t245432 + (num(get(p_104060, NM(2083), SITE(155596))) * cz_104067)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t245433 = f3_104068; set(p_104060, NM(116), t245433, SITE(155597)); t245433; });
(void)({ const double t245434 = flip4_104069; set(p_104060, NM(1201), Value(t245434), SITE(155598)); t245434; });
double u0_104070 = ({ Value t245435 = add(f3_104068, Value(0.02)); (num(t245435) / G.COLS5_4839); }); double u1_104071 = ({ Value t245436 = add(f3_104068, Value(0.98)); (num(t245436) / G.COLS5_4839); }); double v0_104072 = ({ Value t245437 = get(p_104060, NM(126), SITE(155599)); (num(t245437) / G.KINDS3_1545); }); double v1_104073 = ({ Value t245438 = add(get(p_104060, NM(126), SITE(155600)), Value(1.0)); (num(t245438) / G.KINDS3_1545); }); double x02_104074 = ((-G.WIDE14_4838) / 2.0); double x12_104075 = (G.WIDE14_4838 / 2.0); double y02_104076 = ({ double t245439 = ((-5.0) / G.H6_4836); (t245439 * G.HIGH4_4837); }); double y12_104077 = ({ double t245441 = G.HIGH4_4837; (t245441 - ({ double t245440 = (5.0 / G.H6_4836); (t245440 * G.HIGH4_4837); })); });
for (Walk t245442(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t245442.next();) { const Value t245443 = listOf(t245442.now()); Value u_104078 = element(t245443, 0.0); Value v_104079 = element(t245443, 1.0);
{
double X_104080 = (truthy(u_104078) ? x12_104075 : x02_104074);
(void)({ double t245446 = ({ const double t245444 = j_104053; j_104053 = (t245444 + 1.0); t245444; }); ({ const Value t245445 = add(get(p_104060, NM(7), SITE(155601)), Value((cx_104066 * X_104080))); put(d_104052, Value(t245446), t245445); t245445; }); });
(void)({ double t245450 = ({ const double t245448 = j_104053; j_104053 = (t245448 + 1.0); t245448; }); ({ const Value t245449 = ({ Value t245447 = get(p_104060, NM(8), SITE(155602)); add(t245447, Value((truthy(v_104079) ? y02_104076 : y12_104077))); }); put(d_104052, Value(t245450), t245449); t245449; }); });
(void)({ double t245453 = ({ const double t245451 = j_104053; j_104053 = (t245451 + 1.0); t245451; }); ({ const Value t245452 = add(get(p_104060, NM(4), SITE(155603)), Value((cz_104067 * X_104080))); put(d_104052, Value(t245453), t245452); t245452; }); });
(void)({ double t245457 = ({ const double t245455 = j_104053; j_104053 = (t245455 + 1.0); t245455; }); ({ const double t245456 = (({ double t245454 = (truthy(u_104078) ? 1.0 : 0.0); (t245454 == ((flip4_104069 > 0.0) ? 1.0 : 0.0)); }) ? u1_104071 : u0_104070); put(d_104052, Value(t245457), Value(t245456)); t245456; }); });
(void)({ double t245460 = ({ const double t245458 = j_104053; j_104053 = (t245458 + 1.0); t245458; }); ({ const double t245459 = (truthy(v_104079) ? v1_104073 : v0_104072); put(d_104052, Value(t245460), Value(t245459)); t245459; }); });
}
}
}
}
if (!truthy(j_104053)) {
return Value(0.0);
}
(void)({ const Value t245461 = self; ({ const Value t245462[] = {A3_104040, l_104048}; invoke(t245461, NM(3604), SITE(155604), t245462, uint32_t(2)); }); });
(void)({ const Value t245463 = gl_104044; ({ const Value t245464[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t245463, NM(76), SITE(155605), t245464, uint32_t(2)); }); });
Value D11_104054 = ({ const Value t245468 = ({ Value t245466; t245466 = ({ const Value t245467 = get(gl_104044, NM(3595), SITE(155606)); if (t245467.none()) goto L245465; get(t245467, NM(3596), SITE(155607)); }); L245465: t245466; }); truthy(t245468) ? t245468 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_104055 = ({ Value t245471 = ({ const Value t245469[] = {w_104045, s2_104043}; call(G.glowOf2_1551, undefined, t245469, uint32_t(2)); }); (num(t245471) * num(({ const Value t245470 = get(get(K2_104041, NM(207), SITE(155608)), NM(65), SITE(155609)); truthy(t245470) ? t245470 : Value(0.0); }))); });
(void)({ const Value t245472 = gl_104044; ({ const Value t245473[] = {TX(3276), (truthy(get(A3_104040, NM(548), SITE(155612))) ? ({ const Value t245474 = get(A3_104040, NM(548), SITE(155610)); ({ const Value t245475[] = {s2_104043}; invoke(t245474, NM(559), SITE(155611), t245475, uint32_t(1)); }); }) : listed({add(element(D11_104054, 0.0), Value((0.4 * g_104055))), add(element(D11_104054, 1.0), Value((0.335 * g_104055))), add(element(D11_104054, 2.0), Value((0.25 * g_104055)))}))}; invoke(t245472, NM(76), SITE(155613), t245473, uint32_t(2)); }); });
(void)({ const Value t245476 = gl_104044; ({ const Value t245477[] = {TX(13956), listed({Value(0.0), Value(1.0), Value(G.FAR11_4841), Value(0.0)})}; invoke(t245476, NM(76), SITE(155614), t245477, uint32_t(2)); }); });
(void)({ const Value t245478 = gl_104044; ({ const Value t245479[] = {get(self, NM(174), SITE(155615))}; invoke(t245478, NM(1137), SITE(155616), t245479, uint32_t(1)); }); });
(void)({ const Value t245480 = gl_104044; ({ const Value t245481[] = {TX(2618), d_104052, Value(j_104053)}; invoke(t245480, NM(780), SITE(155617), t245481, uint32_t(3)); }); });
return lengthOf(l_104048, SITE(155618));
}
// function 148415
Value w17676(const Call& c) { Globals& G = *now_; (void)c;   const Value l_104584 = c.fn->held_()[0]; const Value q3_104603 = c.fn->held_()[1]; const Value L5_104571 = c.fn->held_()[2];  Value c2_104604 = c[0]; Value i_104605 = c[1]; 
return ({ const Value t246990 = l_104584; ({ const Value t246991[] = {listed({add(({ Value t246992 = element(get(q3_104603, NM(83), SITE(157048)), 0.0); add(t246992, (truthy(get(q3_104603, NM(757), SITE(157049))) ? TX(6147) : TX(199))); }), i_104605), Value(({ double t246994 = ({ Value t246993 = get(q3_104603, NM(126), SITE(157050)); (num(t246993) / num(lengthOf(get(q3_104603, NM(1396), SITE(157051)), SITE(157052)))); }); (t246994 / G.MOST18_4932); })), (truthy(get(q3_104603, NM(757), SITE(157055))) ? listed({Value(56.0), get(q3_104603, NM(227), SITE(157053)), Value(56.0)}) : listed({Value(56.0), get(q3_104603, NM(227), SITE(157054)), Value(56.0)})), Value((truthy(get(q3_104603, NM(757), SITE(157057))) ? (equal(get(q3_104603, NM(83), SITE(157056)), TX(1825)) ? 0.06 : 0.8) : 0.0)), Value(0.8), get(q3_104603, NM(111), SITE(157058)), Value((equal(get(q3_104603, NM(83), SITE(157059)), TX(1824)) ? (1.0 / 50.0) : (1.0 / 90.0))), ({ const Value t246995 = L5_104571; ({ const Value t246996[] = {c2_104604}; invoke(t246995, NM(193), SITE(157060), t246996, uint32_t(1)); }); }), Value((equal(get(q3_104603, NM(83), SITE(157061)), TX(1824)) ? 0.5 : 0.95)), Value((truthy(get(q3_104603, NM(757), SITE(157062))) ? 1.3 : 1.6)), Value((equal(get(q3_104603, NM(83), SITE(157063)), TX(1824)) ? 0.0 : 1.0)), q3_104603, ({ const Value t246997 = c2_104604; ({ const Value t246998[] = {Value(function(w17677, "", 1, {}, 2))}; invoke(t246997, NM(16), SITE(157064), t246998, uint32_t(1)); }); })})}; invoke(t246990, NM(2), SITE(157065), t246991, uint32_t(1)); }); });
}
// hex10 148534
Value w17685(const Call& c) { (void)c;     Value h4_104677 = c[0]; 
Value v_104678 = ({ const Value t247077[] = {({ const Value t247079 = Value(toStr(({ const Value t247078 = h4_104677; truthy(t247078) ? t247078 : TX(11336); }))); ({ const Value t247080[] = {Value(1.0), Value(7.0)}; invoke(t247079, NM(74), SITE(157108), t247080, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(157107)), undefined, t247077, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_104678)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_104678)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_104678)) & i32(255.0)))});
}
// health 150267
Value w17848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// lensOf 151228
Value w17924(const Call& c) { Globals& G = *now_; (void)c;     Value i_106207 = c[0]; 
return ({ Value t251087; t251087 = ({ const Value t251088 = element(G.BIKES3_5018, i_106207); if (t251088.none()) goto L251086; get(t251088, NM(145), SITE(160636)); }); L251086: t251087; });
}
// pat 151884
Value w17979(const Call& c) { Globals& G = *now_; (void)c;     Value o_106427 = c[0]; Value u_106428 = c[1]; 
(void)({ const Value t251467[] = {o_106427, Value(G.STAND2_5056), Value(3.0), Value(14.0), TX(2301), TX(3021)}; call(G.pose3_5072, undefined, t251467, uint32_t(6)); });
(void)({ const double t251468 = 0.36; put(o_106427, Value(11.0), Value(t251468)); t251468; });
(void)({ const double t251470 = ((-0.12) + ({ double t251469 = (0.06 * std::fabs(std::sin(((num(u_106428) * G.TAU63_5032) * 1.3)))); (t251469 * (less(u_106428, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_106427, Value(12.0), Value(t251470)); t251470; });
return undefined;
}
// hold 152053
Value w17990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_106465 = c[0]; Value what_106466 = c[1]; 
if (((((equal(what_106466, TX(1144)) || equal(what_106466, TX(636))) || equal(what_106466, TX(1738))) || equal(what_106466, TX(1217))) || equal(what_106466, TX(588)))) {
return undefined;
}
if (equal(get(self, NM(84), SITE(160965)), TX(1144))) {
{
(void)({ const double t251681 = ((num(element(n3_106465, 11.0)) * 0.2) + 0.02); put(n3_106465, Value(11.0), Value(t251681)); t251681; });
(void)({ const double t251682 = (-0.655); put(n3_106465, Value(12.0), Value(t251682)); t251682; });
if (equal(what_106466, TX(638))) {
(void)({ const double t251683 = ((-3.0) * G.D6_5033); put(n3_106465, Value(1.0), Value(t251683)); t251683; });
}
}
} else {
if ((equal(get(self, NM(84), SITE(160966)), TX(2775)) || equal(get(self, NM(84), SITE(160967)), TX(267)))) {
{
if ((!equal(what_106466, TX(1417)) && !equal(what_106466, TX(1241)))) {
{
(void)({ const double t251684 = ((num(element(n3_106465, 9.0)) * 0.25) + 0.02); put(n3_106465, Value(9.0), Value(t251684)); t251684; });
(void)({ const double t251685 = (-0.6); put(n3_106465, Value(10.0), Value(t251685)); t251685; });
}
}
}
} else {
if (equal(get(self, NM(84), SITE(160968)), TX(2786))) {
{
(void)({ const Value t251686[] = {n3_106465, Value(0.0), TX(1379)}; call(G.hand_5073, undefined, t251686, uint32_t(3)); });
(void)({ const Value t251687[] = {n3_106465, Value(1.0), TX(1379)}; call(G.hand_5073, undefined, t251687, uint32_t(3)); });
}
}
}
}
return undefined;
}
// X 153748
Value f18085(Value m3_107198, Value ox_107190, Value k_107192) { 
return add(ox_107190, Value((num(m3_107198) * num(k_107192))));
}
// strip6 154629
Value w18147(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_107642 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_107638 = c.fn->held_()[1]; const Value A3_107633 = c.fn->held_()[2]; const Value q2_107634 = c.fn->held_()[3]; const Value e_107639 = c.fn->held_()[4];  Value x02_107647 = c[0]; Value z0_107648 = c[1]; Value x12_107649 = c[2]; Value z1_107650 = c[3]; Value w_107651 = c[4]; Value c2_107652 = c[5]; Value a2_107653 = c[6]; 
if (({ Value t255368 = add(j_107642->v, Value(54.0)); less(t255368, lengthOf(l_107638, SITE(164218)), 1); })) {
return undefined;
}
double n3_107654 = ({ const double t255370 = ({ double t255369 = (num(x12_107649) - num(x02_107647)); Jhypot(t255369, (num(z1_107650) - num(z0_107648))); }); truthy(t255370) ? t255370 : 1.0; }); double ox_107655 = (((-(num(z1_107650) - num(z0_107648))) / n3_107654) * num(w_107651)); double oz_107656 = (((num(x12_107649) - num(x02_107647)) / n3_107654) * num(w_107651)); Value p_107657 = listed({({ const Value t255371 = self; ({ const Value t255372[] = {A3_107633, q2_107634, Value((num(x02_107647) - ox_107655)), Value((num(z0_107648) - oz_107656)), Value(0.022)}; invoke(t255371, NM(81), SITE(164219), t255372, uint32_t(5)); }); }), ({ const Value t255373 = self; ({ const Value t255374[] = {A3_107633, q2_107634, Value((num(x12_107649) - ox_107655)), Value((num(z1_107650) - oz_107656)), Value(0.022)}; invoke(t255373, NM(81), SITE(164220), t255374, uint32_t(5)); }); }), ({ const Value t255375 = self; ({ const Value t255376[] = {A3_107633, q2_107634, add(x12_107649, Value(ox_107655)), add(z1_107650, Value(oz_107656)), Value(0.022)}; invoke(t255375, NM(81), SITE(164221), t255376, uint32_t(5)); }); }), ({ const Value t255377 = self; ({ const Value t255378[] = {A3_107633, q2_107634, add(x02_107647, Value(ox_107655)), add(z0_107648, Value(oz_107656)), Value(0.022)}; invoke(t255377, NM(81), SITE(164222), t255378, uint32_t(5)); }); })});
for (Walk t255379(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t255379.next();) { const Value t255380 = listOf(t255379.now()); Value i_107658 = element(t255380, 0.0); Value v_107659 = element(t255380, 1.0);
{
(void)({ double t255384 = ({ const double t255382 = num(j_107642->v); j_107642->v = Value((t255382 + 1.0)); t255382; }); ({ const double t255383 = ({ Value t255381 = element(element(p_107657, i_107658), 0.0); (num(t255381) - num(element(e_107639, 0.0))); }); put(l_107638, Value(t255384), Value(t255383)); t255383; }); });
(void)({ double t255388 = ({ const double t255386 = num(j_107642->v); j_107642->v = Value((t255386 + 1.0)); t255386; }); ({ const double t255387 = ({ Value t255385 = element(element(p_107657, i_107658), 1.0); (num(t255385) - num(element(e_107639, 1.0))); }); put(l_107638, Value(t255388), Value(t255387)); t255387; }); });
(void)({ double t255392 = ({ const double t255390 = num(j_107642->v); j_107642->v = Value((t255390 + 1.0)); t255390; }); ({ const double t255391 = ({ Value t255389 = element(element(p_107657, i_107658), 2.0); (num(t255389) - num(element(e_107639, 2.0))); }); put(l_107638, Value(t255392), Value(t255391)); t255391; }); });
(void)({ const double t255394 = 0.0; put(l_107638, Value(({ const double t255393 = num(j_107642->v); j_107642->v = Value((t255393 + 1.0)); t255393; })), Value(t255394)); t255394; });
(void)({ const Value t255396 = v_107659; put(l_107638, Value(({ const double t255395 = num(j_107642->v); j_107642->v = Value((t255395 + 1.0)); t255395; })), t255396); t255396; });
(void)({ double t255399 = ({ const double t255397 = num(j_107642->v); j_107642->v = Value((t255397 + 1.0)); t255397; }); ({ const Value t255398 = element(c2_107652, 0.0); put(l_107638, Value(t255399), t255398); t255398; }); });
(void)({ double t255402 = ({ const double t255400 = num(j_107642->v); j_107642->v = Value((t255400 + 1.0)); t255400; }); ({ const Value t255401 = element(c2_107652, 1.0); put(l_107638, Value(t255402), t255401); t255401; }); });
(void)({ double t255405 = ({ const double t255403 = num(j_107642->v); j_107642->v = Value((t255403 + 1.0)); t255403; }); ({ const Value t255404 = element(c2_107652, 2.0); put(l_107638, Value(t255405), t255404); t255404; }); });
(void)({ const Value t255407 = a2_107653; put(l_107638, Value(({ const double t255406 = num(j_107642->v); j_107642->v = Value((t255406 + 1.0)); t255406; })), t255407); t255407; });
}
}
return undefined;
}
// rest 155009
Value w18173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107880 = c[0]; 
(void)({ const Value t255789 = self; invoke(t255789, NM(1009), SITE(164559), nullptr, uint32_t(0)); });
(void)({ const double t255790 = 0.0; set(self, NM(152), Value(t255790), SITE(164560)); t255790; });
(void)({ const bool t255791 = false; set(self, NM(2261), Value(t255791), SITE(164561)); t255791; });
(void)({ const Value t255793 = add(({ const Value t255792 = get(self, NM(2025), SITE(164562)); truthy(t255792) ? t255792 : Value(0.0); }), dt_107880); set(self, NM(2025), t255793, SITE(164563)); t255793; });
return Value((({ Value t255794 = get(self, NM(2025), SITE(164564)); less(t255794, Value(G.KEEP7_5124), 0); }) && !truthy(get(self, NM(2373), SITE(164565)))));
}
// function 155239
Value w18206(const Call& c) { Globals& G = *now_; (void)c;   const Value v_108013 = c.fn->held_()[0]; const double kin5_108001 = num(c.fn->held_()[1]);  Value n3_108015 = c[0]; Value k_108016 = c[1]; 
return add(n3_108015, Value(((({ Value t256311 = element(v_108013, k_108016); (num(t256311) * num(element(G.LAMPS_347, k_108016))); }) - num(n3_108015)) * kin5_108001)));
}
// ease12 155293
Value w18210(const Call& c) { (void)c;     Value x_108044 = c[0]; 
return Value(({ double t256319 = (num(x_108044) * num(x_108044)); (t256319 * (3.0 - (2.0 * num(x_108044)))); }));
}
// X 155314
Value w18213(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_108047 = c[0]; 
return Value(({ double t256333 = (num(m3_108047) - num(get(self, NM(287), SITE(165126)))); (t256333 * num(get(get(self, NM(545), SITE(165127)), NM(152), SITE(165128)))); }));
}
// function 155799
Value w18243(const Call& c) { Globals& G = *now_; (void)c;   const Value x_108259 = c.fn->held_()[0]; const Value X_108268 = c.fn->held_()[1]; const Value h4_108262 = c.fn->held_()[2];  Value q3_108279 = c[0]; Value i_108280 = c[1]; 
return ({ const Value t257326[] = {x_108259, q3_108279, add(X_108268, Value((num(i_108280) * 62.0))), Value((num(h4_108262) - 9.0)), Value(17.5)}; call(G.figure_105, undefined, t257326, uint32_t(5)); });
}
// long 156091
Value w18262(const Call& c) { Globals& G = *now_; (void)c;     Value i_108389 = c[0]; 
return Value(({ const double t257609 = (num(({ Value t257607; t257607 = ({ const Value t257608 = element(G.BOOK_5143, i_108389); if (t257608.none()) goto L257606; get(t257608, NM(282), SITE(166438)); }); L257606: t257607; })) / 1000.0); truthy(t257609) ? t257609 : 0.0; }));
}
// add 156800
Value w18375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108639 = c[0]; Value v_108640 = c[1]; Value most2_108641 = c[2]; 
while ((less(lengthOf(get(self, NM(117), SITE(167218)), SITE(167219)), most2_108641, 0) && less(t_108639, Value(({ Value t258385 = lengthOf(get(self, NM(117), SITE(167220)), SITE(167221)); (num(t258385) / num(get(self, NM(1632), SITE(167222)))); })), 3))) {
{
double w_108642 = ({ Value t258386 = lengthOf(get(self, NM(117), SITE(167223)), SITE(167224)); (num(t258386) / num(get(self, NM(1632), SITE(167225)))); }); double f3_108643 = (((equal(get(self, NM(174), SITE(167228)), null) || less(t_108639, get(self, NM(174), SITE(167229)), 2)) || less(get(self, NM(174), SITE(167230)), Value(w_108642), 1)) ? 1.0 : ({ double t258387 = (w_108642 - num(get(self, NM(174), SITE(167226)))); (t258387 / (num(t_108639) - num(get(self, NM(174), SITE(167227))))); }));
(void)({ const Value t258388 = get(self, NM(117), SITE(167231)); ({ const Value t258389[] = {Value(num(({ const Value t258391 = (equal(get(self, NM(174), SITE(167234)), null) ? v_108640 : ({ Value t258390 = get(self, NM(296), SITE(167232)); add(t258390, Value(((num(v_108640) - num(get(self, NM(296), SITE(167233)))) * f3_108643))); })); ({ const Value t258392[] = {get(self, NM(2775), SITE(167235))}; invoke(t258391, NM(437), SITE(167236), t258392, uint32_t(1)); }); })))}; invoke(t258388, NM(2), SITE(167237), t258389, uint32_t(1)); }); });
}
}
(void)({ const Value t258393 = t_108639; set(self, NM(174), t258393, SITE(167238)); t258393; });
(void)({ const Value t258394 = v_108640; set(self, NM(296), t258394, SITE(167239)); t258394; });
return undefined;
}
// num5 157167
Value w18395(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108686 = c[0]; Value i_108687 = c[1]; Value lo_108688 = c[2]; Value hi_108689 = c[3]; Value t258476 = c[4]; if (t258476.undef()) t258476 = Value(1.0); Value k_108690 = t258476; 
return ({ const Value t258477[] = {Value((num(({ const Value t258478 = element(a2_108686, i_108687); truthy(t258478) ? t258478 : Value(0.0); })) / num(k_108690))), lo_108688, hi_108689}; call(G.clamp4_264, undefined, t258477, uint32_t(3)); });
}
// btn 158987
Value f18553(Value v_109415, Value t_109416, Value main_109417) { 
return glue({TX(14342), (truthy(main_109417) ? TX(14343) : TX(2)), TX(14344), v_109415, TX(5098), t_109416, TX(5149)});
}
// function 160239
Value w18701(const Call& c) { Globals& G = *now_; (void)c;     Value e_109842 = c[0]; 
return Value((({ double t262513 = ({ Value t262510 = ({ Value t262506 = ({ const Value t262503 = e_109842; ({ const Value t262504[] = {TX(571)}; invoke(t262503, NM(81), SITE(171227), t262504, uint32_t(1)); }); }); add(t262506, Value((0.35 * num(({ const Value t262505[] = {e_109842, TX(6779), TX(2215)}; call(G.at16_5367, undefined, t262505, uint32_t(3)); }))))); }); (num(t262510) * num(({ Value t262509 = ({ const Value t262507 = e_109842; ({ const Value t262508[] = {Value((-6.0)), Value(0.0)}; invoke(t262507, NM(624), SITE(171228), t262508, uint32_t(2)); }); }); add(t262509, Value((0.2 * num(get(e_109842, NM(549), SITE(171229)))))); }))); }); (t262513 * num(({ const Value t262511 = e_109842; ({ const Value t262512[] = {Value(60.0), Value(165.0)}; invoke(t262511, NM(652), SITE(171230), t262512, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160380
Value w18832(const Call& c) { Globals& G = *now_; (void)c;     Value e_109973 = c[0]; 
return Value(({ double t263488 = ({ double t263487 = ({ double t263485 = (truthy(({ const Value t263482[] = {e_109973, TX(14452), TX(14491)}; call(G.at16_5367, undefined, t263482, uint32_t(3)); })) ? 0.0 : 1.0); (t263485 * num(({ const Value t263483 = e_109973; ({ const Value t263484[] = {Value(8.0), Value(16.0)}; invoke(t263483, NM(624), SITE(171674), t263484, uint32_t(2)); }); }))); }); (t263487 * (1.0 - num(({ const Value t263486[] = {get(e_109973, NM(505), SITE(171675)), Value(6.0), Value(9.0)}; call(G.up3_5365, undefined, t263486, uint32_t(3)); })))); }); (t263488 * ((equal(get(e_109973, NM(2136), SITE(171676)), Value(6.0)) || equal(get(e_109973, NM(2136), SITE(171677)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// dry5 160420
Value w18871(const Call& c) { Globals& G = *now_; (void)c;     Value e_110014 = c[0]; 
return Value((1.0 - num(({ const Value t263724[] = {Value((num(get(e_110014, NM(542), SITE(171801))) * 4.0))}; call(G.lim3_5364, undefined, t263724, uint32_t(1)); }))));
}
// function 160512
Value w18904(const Call& c) { (void)c;     Value e_110053 = c[0]; 
return Value(({ double t263794 = ({ double t263793 = ({ Value t263790 = ({ const Value t263786 = e_110053; ({ const Value t263787[] = {TX(2057), TX(179), TX(14449)}; invoke(t263786, NM(81), SITE(171823), t263787, uint32_t(3)); }); }); (num(t263790) * num(({ const Value t263788 = e_110053; ({ const Value t263789[] = {Value((-6.0)), Value(0.0)}; invoke(t263788, NM(624), SITE(171824), t263789, uint32_t(2)); }); }))); }); (t263793 * num(({ const Value t263791 = e_110053; ({ const Value t263792[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t263791, NM(652), SITE(171825), t263792, uint32_t(3)); }); }))); }); (t263794 * (truthy(get(e_110053, NM(1886), SITE(171826))) ? 0.5 : 1.2)); }));
}
// function 160523
Value w18915(const Call& c) { (void)c;     Value e_110064 = c[0]; 
return Value((({ Value t263888 = ({ Value t263886 = ({ const Value t263882 = e_110064; ({ const Value t263883[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t263882, NM(652), SITE(171866), t263883, uint32_t(3)); }); }); add(t263886, Value((0.8 * num(({ const Value t263884 = e_110064; ({ const Value t263885[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t263884, NM(652), SITE(171867), t263885, uint32_t(3)); }); }))))); }); (num(t263888) * num(({ Value t263887 = get(e_110064, NM(502), SITE(171868)); add(t263887, Value((0.5 * num(get(e_110064, NM(549), SITE(171869)))))); }))); }) * 1.1));
}
// function 160543
Value w18935(const Call& c) { (void)c;     Value e_110084 = c[0]; 
return Value((({ double t264044 = ({ double t264043 = ({ Value t264040 = ({ const Value t264038 = e_110084; ({ const Value t264039[] = {Value(1100.0)}; invoke(t264038, NM(450), SITE(171950), t264039, uint32_t(1)); }); }); (num(t264040) * double((less(get(e_110084, NM(633), SITE(171951)), Value(13.5), 1) && less(get(e_110084, NM(633), SITE(171952)), Value(19.0), 0)))); }); (t264043 * num(({ const Value t264041 = e_110084; ({ const Value t264042[] = {Value(2.0), Value(8.0)}; invoke(t264041, NM(624), SITE(171953), t264042, uint32_t(2)); }); }))); }); (t264044 * double(less(get(e_110084, NM(608), SITE(171954)), Value(8.0), 1))); }) * 0.7));
}
// function 160544
Value w18936(const Call& c) { (void)c;     Value e_110085 = c[0]; 
return Value(({ double t264051 = ({ double t264050 = (equal(get(e_110085, NM(104), SITE(171957)), TX(48)) ? (0.02 + (0.6 * num(({ const Value t264045 = e_110085; ({ const Value t264046[] = {Value(2200.0)}; invoke(t264045, NM(450), SITE(171955), t264046, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t264047 = e_110085; ({ const Value t264048[] = {Value(2200.0)}; invoke(t264047, NM(450), SITE(171956), t264048, uint32_t(1)); }); }))))); (t264050 * ({ double t264049 = (0.7 + (0.8 * num(get(e_110085, NM(426), SITE(171958))))); (t264049 + (0.5 * num(get(e_110085, NM(549), SITE(171959))))); })); }); (t264051 * double(less(get(e_110085, NM(140), SITE(171960)), Value(1900.0), 0))); }));
}
// function 160641
Value w19039(const Call& c) { Globals& G = *now_; (void)c;     Value e_110188 = c[0]; 
return Value(({ double t264760 = ({ double t264758 = ({ Value t264755 = ({ Value t264752 = get(e_110188, NM(549), SITE(172351)); add(t264752, Value((0.6 * num(get(e_110188, NM(426), SITE(172352)))))); }); (num(t264755) * num(({ const Value t264753 = e_110188; ({ const Value t264754[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t264753, NM(652), SITE(172353), t264754, uint32_t(3)); }); }))); }); (t264758 * num(({ const Value t264756 = e_110188; ({ const Value t264757[] = {TX(3654), TX(600), TX(634)}; invoke(t264756, NM(81), SITE(172354), t264757, uint32_t(3)); }); }))); }); (t264760 * num(({ const Value t264759[] = {get(e_110188, NM(608), SITE(172355)), Value(10.0), Value(16.0)}; call(G.up4_5387, undefined, t264759, uint32_t(3)); }))); }));
}
// sees 160733
Value w19051(const Call& c) { (void)c;   const Value S44_110216 = c.fn->held_()[0];  Value what_110219 = c[0]; Value r4_110220 = c[1]; 
return ({ const Value t264957 = S44_110216; ({ const Value t264958[] = {what_110219, r4_110220}; invoke(t264957, NM(3393), SITE(172507), t264958, uint32_t(2)); }); });
}
// function 161740
Value w19170(const Call& c) { (void)c;   const Value H7_110677 = c.fn->held_()[0];  Value k2_110690 = c[0]; 
return element(element(H7_110677, k2_110690), 0.0);
}
// hush 161864
Value w19190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t266868(({ Arr* t266869 = array(1); spread(t266869, get(self, NM(1482), SITE(174336))); Value{t266869}; })); t266868.next();) { Value v_110744 = t266868.now();
(void)({ const Value t266870 = self; ({ const Value t266871[] = {v_110744, Value(0.15)}; invoke(t266870, NM(1131), SITE(174337), t266871, uint32_t(2)); }); });
}
(void)({ const Value t266872 = Value(array()); set(self, NM(142), t266872, SITE(174338)); t266872; });
(void)({ const Value t266873 = self; ({ const Value t266874[] = {Value(0.15)}; invoke(t266873, NM(4129), SITE(174339), t266874, uint32_t(1)); }); });
for (Keys t266875(get(self, NM(518), SITE(174340))); t266875.next();) { Value k_110745 = t266875.now();
(void)({ const Value t266876 = self; ({ const Value t266877[] = {k_110745, Value(0.15)}; invoke(t266876, NM(4142), SITE(174341), t266877, uint32_t(2)); }); });
}
(void)({ const Value t266878 = null; set(self, NM(266), t266878, SITE(174342)); t266878; });
(void)({ const Value t266879 = null; set(self, NM(459), t266879, SITE(174343)); t266879; });
(void)({ const Value t266880 = get(self, NM(1516), SITE(174344)); invoke(t266880, NM(478), SITE(174345), nullptr, uint32_t(0)); });
(void)({ const Value t266881 = get(self, NM(4128), SITE(174346)); invoke(t266881, NM(478), SITE(174347), nullptr, uint32_t(0)); });
(void)({ const Value t266882 = null; set(self, NM(1294), t266882, SITE(174348)); t266882; });
(void)({ const double t266883 = 0.0; set(self, NM(542), Value(t266883), SITE(174349)); t266883; });
(void)({ Value t266885; t266885 = ({ const Value t266886 = self; const Value t266887 = get(t266886, NM(2104), SITE(174350)); if (t266887.none()) goto L266884; ({ const Value t266888[] = {made(SHAPE(2640), {get(self, NM(174), SITE(174351)), Value(true)})}; call(t266887, t266886, t266888, uint32_t(1)); }); }); L266884: t266885; });
return undefined;
}
// air 162522
Value w19254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t267835; t267835 = ({ const Value t267836 = get(self, NM(100), SITE(175273)); if (t267836.none()) goto L267834; lengthOf(t267836, SITE(175274)); }); L267834: t267835; }))) {
return null;
}
double t_111035 = ({ Value t267839 = ({ Value t267838 = ({ const Value t267837 = self; invoke(t267837, NM(2227), SITE(175275), nullptr, uint32_t(0)); }); add(t267838, get(self, NM(516), SITE(175276))); }); Jmod(num(t267839), num(get(self, NM(292), SITE(175277)))); }); Value q2_111036 = ({ const Value t267840 = get(self, NM(100), SITE(175278)); ({ const Value t267841[] = {Value(function(w19255, "", 1, {Value(t_111035)}, 2))}; invoke(t267840, NM(1869), SITE(175279), t267841, uint32_t(1)); }); });
return made(SHAPE(2650), {q2_111036, Value(({ double t267842 = (t_111035 - num(get(q2_111036, NM(81), SITE(175280)))); (t267842 - G.GAP4_5416); }))});
}
// function 162860
Value w19314(const Call& c) { (void)c;     Value a2_111222 = c[0]; const Value t268384 = listOf(c[1]); Value c2_111223 = element(t268384, 1.0); 
return add(a2_111222, element(c2_111223, 1.0));
}
// helps 163225
Value w19389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111415 = c[0]; Value dt_111416 = c[1]; 
Value m3_111417 = get(self, NM(1785), SITE(176230)); Value sc_111418 = get(self, NM(2217), SITE(176231)); Value A3_111419 = ({ Value t268988 = G.ART2_708; element(t268988, get(self, NM(532), SITE(176232))); }); Value home2_111420 = add(({ Value t268989 = get(A3_111419, NM(166), SITE(176233)); add(t268989, Value((equal(get(sc_111418, NM(83), SITE(176234)), TX(529)) ? 0.7 : 1.62))); }), Value(1.02)); Value near14_111421 = add(get(A3_111419, NM(166), SITE(176235)), Value(0.47)); Value bad_111422 = (less(get(t_111415, NM(1326), SITE(176240)), Value(0.02), 1) ? TX(2936) : (less(get(t_111415, NM(2001), SITE(176239)), Value(0.0), 2) ? TX(1567) : (less(get(t_111415, NM(2008), SITE(176238)), Value(0.0), 2) ? TX(178) : (less(get(t_111415, NM(2260), SITE(176237)), Value(0.0), 1) ? TX(11935) : (less(get(t_111415, NM(2596), SITE(176236)), Value(0.0), 2) ? TX(14048) : TX(2))))));
if ((equal(get(m3_111417, NM(7), SITE(176241)), null) || ({ Value t268990 = get(m3_111417, NM(532), SITE(176242)); !equal(t268990, get(self, NM(532), SITE(176243))); }))) {
{
(void)({ const Value t268991 = home2_111420; set(m3_111417, NM(7), t268991, SITE(176244)); t268991; });
(void)({ const Value t268992 = get(self, NM(532), SITE(176245)); set(m3_111417, NM(532), t268992, SITE(176246)); t268992; });
(void)({ const Value t268993 = Value(array()); set(m3_111417, NM(779), t268993, SITE(176247)); t268993; });
(void)({ const Value t268994 = TX(2); set(m3_111417, NM(84), t268994, SITE(176248)); t268994; });
(void)({ const double t268995 = 0.0; set(m3_111417, NM(1964), Value(t268995), SITE(176249)); t268995; });
}
}
if (truthy(({ const Value t269000 = get(self, NM(2515), SITE(176250)); !truthy(t269000) ? t269000 : Value((({ const Value t268996 = get(self, NM(2515), SITE(176251)); const Value t268998 = get(t268996, NM(174), SITE(176252)); const double t268999 = (num(t268998) - num(dt_111416)); set(t268996, NM(174), Value(t268999), SITE(176253)); t268999; }) <= 0.0)); }))) {
(void)({ const Value t269001 = null; set(self, NM(2515), t269001, SITE(176254)); t269001; });
}
if ((!equal(bad_111422, get(m3_111417, NM(1691), SITE(176255))) && !truthy(({ const Value t269003 = ({ const bool t269002 = equal(get(m3_111417, NM(1691), SITE(176256)), TX(2936)); !t269002 ? Value(t269002) : bad_111422; }); !truthy(t269003) ? t269003 : Value(less(get(sc_111418, NM(2640), SITE(176257)), Value(0.95), 0)); })))) {
{
Value was_111425 = get(m3_111417, NM(1691), SITE(176258));
(void)({ const Value t269004 = bad_111422; set(m3_111417, NM(1691), t269004, SITE(176259)); t269004; });
(void)({ const Value t269005 = Value(array()); set(m3_111417, NM(779), t269005, SITE(176260)); t269005; });
(void)({ const Value t269006 = TX(2); set(m3_111417, NM(84), t269006, SITE(176261)); t269006; });
if (!truthy(bad_111422)) {
{
if ((std::fabs((num(get(m3_111417, NM(7), SITE(176262))) - num(home2_111420))) > 0.05)) {
(void)({ const Value t269007 = listed({made(SHAPE(2662), {home2_111420, Value(2.2)})}); set(m3_111417, NM(779), t269007, SITE(176263)); t269007; });
}
(void)({ const double t269008 = 0.0; set(m3_111417, NM(174), Value(t269008), SITE(176264)); t269008; });
}
} else {
if (!equal(was_111425, TX(2936))) {
{
Value back6_111429 = listed({made(SHAPE(2663), {Value(0.0)}), f19391(home2_111420, MISSING), made(SHAPE(2664), {Value(0.0)})}); Value still13_111430 = made(SHAPE(2665), {Value(1.0), TX(1386)}); Value w_111431 = (equal(get(sc_111418, NM(2009), SITE(176268)), Value(1.0)) ? get(({ const Value t269009 = get(A3_111419, NM(236), SITE(176265)); ({ const Value t269010[] = {Value((-1.0))}; invoke(t269009, NM(81), SITE(176266), t269010, uint32_t(1)); }); }), NM(7), SITE(176267)) : Value(0.0));
(void)({ const Value t269023 = element(made(SHAPE(2666), {({ Arr* t269011 = array(9); t269011->push(f19390(({ const Value t269012[] = {get(G.SAY5_5452, NM(1326), SITE(176269))}; call(G.any_5451, undefined, t269012, uint32_t(1)); }))); t269011->push(f19392(TX(1386), 0.5, undefined)); t269011->push(made(SHAPE(2664), {Value(1.0)})); t269011->push(f19391(near14_111421, 3.0)); t269011->push(made(SHAPE(2667), {Value(6.6), TX(1217), TX(2786)})); t269011->push(f19392(TX(509), 1.2, TX(2786))); t269011->push(f19390(({ const Value t269013[] = {get(G.SAY5_5452, NM(143), SITE(176270))}; call(G.any_5451, undefined, t269013, uint32_t(1)); }))); t269011->push(f19392(TX(509), 2.4, TX(2786))); spread(t269011, back6_111429); Value{t269011}; }), ({ Arr* t269014 = array(8); t269014->push(still13_111430); t269014->push(f19392(TX(1386), 1.0, undefined)); t269014->push(f19391(near14_111421, MISSING)); t269014->push(f19392(TX(1213), 1.6, undefined)); t269014->push(f19390(({ const Value t269015[] = {get(G.SAY5_5452, NM(2001), SITE(176271))}; call(G.any_5451, undefined, t269015, uint32_t(1)); }))); t269014->push(f19392(TX(1446), 2.6, undefined)); t269014->push(f19392(TX(1380), 3.4, TX(4621))); spread(t269014, back6_111429); Value{t269014}; }), ({ Arr* t269016 = array(8); t269016->push(still13_111430); t269016->push(f19392(TX(1386), 0.8, undefined)); t269016->push(f19391(near14_111421, MISSING)); t269016->push(f19392(TX(1572), 2.6, undefined)); t269016->push(f19390(({ const Value t269017[] = {get(G.SAY5_5452, NM(488), SITE(176272))}; call(G.any_5451, undefined, t269017, uint32_t(1)); }))); t269016->push(f19392(TX(1213), 2.6, undefined)); t269016->push(f19392(TX(1380), 3.2, TX(4621))); spread(t269016, back6_111429); Value{t269016}; }), ({ Arr* t269018 = array(12); t269018->push(still13_111430); t269018->push(f19392(TX(1213), 1.4, undefined)); t269018->push(f19390(({ const Value t269019[] = {get(G.SAY5_5452, NM(995), SITE(176273))}; call(G.any_5451, undefined, t269019, uint32_t(1)); }))); t269018->push(f19392(TX(1241), 2.6, undefined)); t269018->push(f19391(near14_111421, MISSING)); t269018->push(made(SHAPE(2663), {Value(1.0)})); t269018->push(made(SHAPE(2668), {add(w_111431, Value(0.5)), Value(1.1), Value(1.0)})); t269018->push(made(SHAPE(2669), {TX(588), Value(5.0), TX(1081), Value(1.0)})); t269018->push(made(SHAPE(2670), {Value(({ double t269021 = (num(get(A3_111419, NM(394), SITE(176274))) - 0.1); Jmin(t269021, num(add(({ const Value t269020 = get(sc_111418, NM(3463), SITE(176275)); !t269020.none() ? t269020 : Value((num(get(A3_111419, NM(394), SITE(176276))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(588)})); t269018->push(f19392(TX(1213), 1.4, undefined)); t269018->push(f19391(near14_111421, 1.5)); spread(t269018, back6_111429); Value{t269018}; }), listed({f19392(TX(1213), 1.5, undefined), f19390(({ const Value t269022[] = {get(G.SAY5_5452, NM(575), SITE(176277))}; call(G.any_5451, undefined, t269022, uint32_t(1)); })), f19392(TX(1183), 2.6, undefined)})}), bad_111422); set(m3_111417, NM(779), t269023, SITE(176278)); t269023; });
}
}
}
}
}
Value s2_111423 = element(get(m3_111417, NM(779), SITE(176279)), 0.0);
(void)({ const double t269024 = 0.0; set(m3_111417, NM(762), Value(t269024), SITE(176280)); t269024; });
if (!truthy(s2_111423)) {
{
if (truthy(({ const Value t269025 = get(m3_111417, NM(1691), SITE(176281)); !truthy(t269025) ? t269025 : Value(less(get(m3_111417, NM(174), SITE(176282)), Value(0.0), 2)); }))) {
{
(void)({ const Value t269027 = ({ const Value t269026[] = {listed({TX(1400), TX(31), TX(1213), TX(1076), TX(31)})}; call(G.any_5451, undefined, t269026, uint32_t(1)); }); set(m3_111417, NM(361), t269027, SITE(176283)); t269027; });
(void)({ const double t269028 = (5.0 + (chance() * 6.0)); set(m3_111417, NM(174), Value(t269028), SITE(176284)); t269028; });
}
}
return undefined;
}
}
if (({ Value t269029 = get(s2_111423, NM(174), SITE(176285)); equal(t269029, ({ 0.0; undefined; })); })) {
(void)({ const double t269030 = 0.0; set(s2_111423, NM(174), Value(t269030), SITE(176286)); t269030; });
}
(void)({ const Value t269031 = s2_111423; const Value t269033 = get(t269031, NM(174), SITE(176287)); const Value t269034 = add(t269033, dt_111416); set(t269031, NM(174), t269034, SITE(176288)); t269034; });
bool done2_111424 = true;
if (({ Value t269035 = get(s2_111423, NM(84), SITE(176289)); !equal(t269035, ({ 0.0; undefined; })); })) {
(void)({ const Value t269036 = get(s2_111423, NM(84), SITE(176290)); set(m3_111417, NM(84), t269036, SITE(176291)); t269036; });
}
if (truthy(get(s2_111423, NM(757), SITE(176292)))) {
{
(void)({ const Value t269037 = get(s2_111423, NM(361), SITE(176293)); set(m3_111417, NM(361), t269037, SITE(176294)); t269037; });
(void)(done2_111424 = less(get(self, NM(1119), SITE(176295)), Value(0.4), 0));
}
} else {
if (({ Value t269038 = get(s2_111423, NM(1964), SITE(176296)); !equal(t269038, ({ 0.0; undefined; })); })) {
(void)({ const Value t269039 = get(s2_111423, NM(1964), SITE(176297)); set(m3_111417, NM(1964), t269039, SITE(176298)); t269039; });
} else {
if (truthy(get(s2_111423, NM(1182), SITE(176299)))) {
(void)({ const Value t269040 = made(SHAPE(2671), {get(s2_111423, NM(1182), SITE(176300)), Value(3.4)}); set(self, NM(2515), t269040, SITE(176301)); t269040; });
} else {
if (({ Value t269041 = get(s2_111423, NM(2445), SITE(176302)); !equal(t269041, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t269042 = (truthy(get(s2_111423, NM(2445), SITE(176303))) ? TX(2786) : TX(2)); set(m3_111417, NM(84), t269042, SITE(176304)); t269042; });
if (({ Value t269043 = get(self, NM(2038), SITE(176305)); !equal(t269043, Value(!!truthy(get(s2_111423, NM(2445), SITE(176306))))); })) {
{
(void)({ const bool t269044 = !!truthy(get(s2_111423, NM(2445), SITE(176307))); set(self, NM(2038), Value(t269044), SITE(176308)); t269044; });
(void)({ const bool t269045 = true; set(get(self, NM(103), SITE(176309)), NM(2580), Value(t269045), SITE(176310)); t269045; });
}
}
}
} else {
if (({ Value t269046 = get(s2_111423, NM(428), SITE(176311)); !equal(t269046, ({ 0.0; undefined; })); })) {
{
double d_111438 = ({ Value t269047 = get(s2_111423, NM(428), SITE(176312)); (num(t269047) - num(get(m3_111417, NM(7), SITE(176313)))); }); double e_111439 = (num(get(s2_111423, NM(296), SITE(176314))) * num(dt_111416));
(void)(done2_111424 = (std::fabs(d_111438) <= e_111439));
(void)({ const Value t269048 = (done2_111424 ? get(s2_111423, NM(428), SITE(176315)) : add(get(m3_111417, NM(7), SITE(176316)), Value((Jsign(d_111438) * e_111439)))); set(m3_111417, NM(7), t269048, SITE(176317)); t269048; });
(void)({ const Value t269050 = ({ const double t269049 = Jsign(d_111438); truthy(t269049) ? Value(t269049) : get(m3_111417, NM(370), SITE(176318)); }); set(m3_111417, NM(370), t269050, SITE(176319)); t269050; });
(void)({ const double t269051 = (truthy(get(s2_111423, NM(361), SITE(176320))) ? 0.0 : 1.0); set(m3_111417, NM(762), Value(t269051), SITE(176321)); t269051; });
(void)({ const Value t269053 = add(({ const Value t269052 = get(m3_111417, NM(655), SITE(176322)); truthy(t269052) ? t269052 : Value(0.0); }), Value((e_111439 / 0.42))); set(m3_111417, NM(655), t269053, SITE(176323)); t269053; });
if (truthy(get(s2_111423, NM(361), SITE(176324)))) {
(void)({ const Value t269054 = get(s2_111423, NM(361), SITE(176325)); set(m3_111417, NM(361), t269054, SITE(176326)); t269054; });
}
if (truthy(get(s2_111423, NM(940), SITE(176327)))) {
{
(void)({ const Value t269055 = TX(1081); set(m3_111417, NM(84), t269055, SITE(176328)); t269055; });
(void)({ const Value t269056 = self; ({ const Value t269057[] = {m3_111417}; invoke(t269056, NM(4183), SITE(176329), t269057, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t269058 = get(s2_111423, NM(361), SITE(176330)); set(m3_111417, NM(361), t269058, SITE(176331)); t269058; });
(void)(done2_111424 = ({ Value t269060 = get(s2_111423, NM(174), SITE(176332)); less(t269060, ({ const Value t269059 = get(s2_111423, NM(103), SITE(176333)); !t269059.none() ? t269059 : get(s2_111423, NM(1804), SITE(176334)); }), 3); }));
if (truthy(get(s2_111423, NM(940), SITE(176335)))) {
(void)({ const Value t269061 = self; ({ const Value t269062[] = {m3_111417}; invoke(t269061, NM(4183), SITE(176336), t269062, uint32_t(1)); }); });
}
if (truthy(get(s2_111423, NM(1804), SITE(176337)))) {
{
(void)({ const Value t269064 = ({ const Value t269063 = get(sc_111418, NM(945), SITE(176338)); truthy(t269063) ? t269063 : Value(object()); }); set(sc_111418, NM(945), t269064, SITE(176339)); t269064; });
(void)({ const Value t269065 = sc_111418; ({ const Value t269066[] = {made(SHAPE(2672), {add(get(m3_111417, NM(7), SITE(176340)), Value(0.1)), Value(M_PI), get(s2_111423, NM(174), SITE(176341))}), dt_111416}; invoke(t269065, NM(3815), SITE(176342), t269066, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_111423, NM(428), SITE(176343))) && !equal(get(s2_111423, NM(428), SITE(176344)), Value(0.0)))) {
(void)({ const double t269070 = (truthy(({ const Value t269069 = get(m3_111417, NM(1964), SITE(176348)); !truthy(t269069) ? t269069 : get(s2_111423, NM(940), SITE(176349)); })) ? (-1.0) : (truthy(({ const bool t269068 = ({ Value t269067 = get(m3_111417, NM(7), SITE(176345)); less(t269067, get(A3_111419, NM(166), SITE(176346)), 1); }); t269068 ? Value(t269068) : get(m3_111417, NM(1964), SITE(176347)); })) ? (-1.0) : 1.0)); set(m3_111417, NM(370), Value(t269070), SITE(176350)); t269070; });
}
if (done2_111424) {
{
(void)({ const Value t269071 = get(m3_111417, NM(779), SITE(176351)); invoke(t269071, NM(224), SITE(176352), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_111417, NM(779), SITE(176353)), SITE(176354)))) {
{
(void)({ const double t269072 = 0.0; set(m3_111417, NM(174), Value(t269072), SITE(176355)); t269072; });
(void)({ const Value t269073 = TX(2); set(m3_111417, NM(84), t269073, SITE(176356)); t269073; });
}
}
}
}
return undefined;
}
// room 163406
Value w19408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111508 = c[0]; Value w_111509 = c[1]; Value h4_111510 = c[2]; 
const Value t269221 = get(self, NM(296), SITE(176527)); needObject(t269221); Value k_111511 = get(t269221, NM(152), SITE(176528)); Value X_111512 = get(t269221, NM(481), SITE(176529)); Value g_111513 = get(get(self, NM(296), SITE(176530)), NM(8), SITE(176531)); Value A3_111514 = ({ Value t269222 = G.ART2_708; element(t269222, get(self, NM(532), SITE(176532))); }); bool plane2_111515 = equal(get(get(self, NM(2217), SITE(176533)), NM(83), SITE(176534)), TX(529)); Value W9_111516 = get(self, NM(158), SITE(176535)); Value B14_111517 = get(self, NM(456), SITE(176536)); double top3_111518 = Jmax(8.0, (num(h4_111510) * 0.055)); Value box11_111519 = Value(function(w19409, "box11", 5, {x_111508}, 2)); Value foot8_111520 = Value(function(w19410, "foot8", 3, {x_111508, k_111511}, 2));
Value G23_111521 = ({ const Value t269223 = x_111508; ({ const Value t269224[] = {Value(0.0), Value(top3_111518), Value(0.0), W9_111516}; invoke(t269223, NM(301), SITE(176537), t269224, uint32_t(4)); }); });
(void)({ const Value t269225 = G23_111521; ({ const Value t269226[] = {Value(0.0), TX(333)}; invoke(t269225, NM(45), SITE(176538), t269226, uint32_t(2)); }); });
(void)({ const Value t269227 = G23_111521; ({ const Value t269228[] = {Value(0.22), TX(14572)}; invoke(t269227, NM(45), SITE(176539), t269228, uint32_t(2)); }); });
(void)({ const Value t269229 = G23_111521; ({ const Value t269230[] = {Value(1.0), TX(14573)}; invoke(t269229, NM(45), SITE(176540), t269230, uint32_t(2)); }); });
(void)({ const Value t269231 = G23_111521; set(x_111508, NM(27), t269231, SITE(176541)); t269231; });
(void)({ const Value t269232 = x_111508; ({ const Value t269233[] = {Value(0.0), Value(0.0), w_111509, W9_111516}; invoke(t269232, NM(46), SITE(176542), t269233, uint32_t(4)); }); });
(void)({ const Value t269234 = TX(14574); set(x_111508, NM(27), t269234, SITE(176543)); t269234; });
double P15_111522 = (2.1 * num(k_111511));
{ double q3_111542 = Jmod(({ Value t269237 = ({ const Value t269236[] = {get(A3_111514, NM(394), SITE(176544))}; call(X_111512, undefined, t269236, uint32_t(1)); }); (num(t269237) - (0.9 * num(k_111511))); }), P15_111522);
for (; less(Value(q3_111542), w_111509, 0); (void)(q3_111542 = (q3_111542 + P15_111522))) {
(void)({ const Value t269238 = x_111508; ({ const Value t269239[] = {Value(q3_111542), Value(top3_111518), Value(1.0), Value((num(W9_111516) - top3_111518))}; invoke(t269238, NM(46), SITE(176545), t269239, uint32_t(4)); }); });
} }
(void)({ const Value t269240 = TX(14575); set(x_111508, NM(27), t269240, SITE(176546)); t269240; });
(void)({ const Value t269241 = x_111508; ({ const Value t269242[] = {Value(0.0), Value((num(W9_111516) - (2.1 * num(k_111511)))), w_111509, Value(1.0)}; invoke(t269241, NM(46), SITE(176547), t269242, uint32_t(4)); }); });
(void)({ const Value t269243 = TX(4224); set(x_111508, NM(27), t269243, SITE(176548)); t269243; });
(void)({ const Value t269244 = x_111508; ({ const Value t269245[] = {Value(0.0), Value((num(W9_111516) - (0.32 * num(k_111511)))), w_111509, Value((0.32 * num(k_111511)))}; invoke(t269244, NM(46), SITE(176549), t269245, uint32_t(4)); }); });
(void)({ const Value t269246 = G.RED21_5450; set(x_111508, NM(27), t269246, SITE(176550)); t269246; });
(void)({ const Value t269247 = x_111508; ({ const Value t269248[] = {Value(0.0), Value((num(W9_111516) - (0.34 * num(k_111511)))), w_111509, Value(Jmax(1.0, (0.025 * num(k_111511))))}; invoke(t269247, NM(46), SITE(176551), t269248, uint32_t(4)); }); });
(void)({ const Value t269249 = TX(14576); set(x_111508, NM(27), t269249, SITE(176552)); t269249; });
(void)({ const Value t269250 = x_111508; ({ const Value t269251[] = {Value(0.0), Value(0.0), w_111509, Value(top3_111518)}; invoke(t269250, NM(46), SITE(176553), t269251, uint32_t(4)); }); });
(void)({ const Value t269252 = TX(14577); set(x_111508, NM(27), t269252, SITE(176554)); t269252; });
(void)({ const Value t269253 = x_111508; ({ const Value t269254[] = {Value(0.0), Value((top3_111518 - 1.0)), w_111509, Value(1.0)}; invoke(t269253, NM(46), SITE(176555), t269254, uint32_t(4)); }); });
(void)(G23_111521 = ({ const Value t269255 = x_111508; ({ const Value t269256[] = {Value(0.0), W9_111516, Value(0.0), g_111513}; invoke(t269255, NM(301), SITE(176556), t269256, uint32_t(4)); }); }));
(void)({ const Value t269257 = G23_111521; ({ const Value t269258[] = {Value(0.0), TX(4204)}; invoke(t269257, NM(45), SITE(176557), t269258, uint32_t(2)); }); });
(void)({ const Value t269259 = G23_111521; ({ const Value t269260[] = {Value(1.0), TX(435)}; invoke(t269259, NM(45), SITE(176558), t269260, uint32_t(2)); }); });
(void)({ const Value t269261 = G23_111521; set(x_111508, NM(27), t269261, SITE(176559)); t269261; });
(void)({ const Value t269262 = x_111508; ({ const Value t269263[] = {Value(0.0), W9_111516, w_111509, Value((num(g_111513) - num(W9_111516)))}; invoke(t269262, NM(46), SITE(176560), t269263, uint32_t(4)); }); });
for (Walk t269264(listed({Value(0.17), Value(0.5), Value(0.83)})); t269264.next();) { Value f3_111543 = t269264.now();
{
double L5_111544 = (num(w_111509) * num(f3_111543)); double l_111545 = Jmin(130.0, (num(w_111509) * 0.2));
(void)({ double t269265 = (num(h4_111510) * 0.3); f2046(x_111508, Value(L5_111544), Value((top3_111518 + 4.0)), Value((l_111545 * 0.95)), Value(t269265), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t269266 = (num(h4_111510) * 0.28); f2046(x_111508, Value(L5_111544), W9_111516, Value((l_111545 * 0.8)), Value(t269266), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t269267 = TX(14578); set(x_111508, NM(27), t269267, SITE(176561)); t269267; });
(void)({ const Value t269268 = x_111508; ({ const Value t269269[] = {Value((L5_111544 - (l_111545 / 2.0))), Value((top3_111518 - 3.0)), Value(l_111545), Value(3.0)}; invoke(t269268, NM(46), SITE(176562), t269269, uint32_t(4)); }); });
(void)({ const Value t269270 = TX(4854); set(x_111508, NM(27), t269270, SITE(176563)); t269270; });
(void)({ const Value t269271 = x_111508; ({ const Value t269272[] = {Value((L5_111544 - (l_111545 * 0.45))), add(W9_111516, Value(((num(g_111513) - num(W9_111516)) * 0.45))), Value((l_111545 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_111511))))}; invoke(t269271, NM(46), SITE(176564), t269272, uint32_t(4)); }); });
}
}
Box* q2_111523 = box(Value((0.16 * num(k_111511))));
bool door5_111524 = ((num(get(self, NM(2257), SITE(176565))) * 0.47) > 1.5);
if (door5_111524) {
{
(void)({ Value t269273 = q2_111523->v; double t269274 = (num(W9_111516) - (2.15 * num(k_111511))); double t269275 = (1.05 * num(k_111511)); f19409(t269273, Value(t269274), Value(t269275), Value((2.15 * num(k_111511))), TX(14579), TX(14580), Value(1.4), undefined, x_111508); });
(void)({ const Value t269276 = TX(14051); set(x_111508, NM(289), t269276, SITE(176566)); t269276; });
(void)({ const double t269277 = (0.1 * num(k_111511)); set(x_111508, NM(290), Value(t269277), SITE(176567)); t269277; });
(void)({ const Value t269278 = x_111508; invoke(t269278, NM(119), SITE(176568), nullptr, uint32_t(0)); });
(void)({ const Value t269279 = x_111508; ({ const Value t269280[] = {({ Value t269281 = q2_111523->v; add(t269281, Value((0.22 * num(k_111511)))); }), Value((num(W9_111516) - (1.95 * num(k_111511))))}; invoke(t269279, NM(326), SITE(176569), t269280, uint32_t(2)); }); });
(void)({ const Value t269282 = x_111508; ({ const Value t269283[] = {({ Value t269284 = q2_111523->v; add(t269284, Value((0.62 * num(k_111511)))); }), Value((num(W9_111516) - (0.3 * num(k_111511))))}; invoke(t269282, NM(276), SITE(176570), t269283, uint32_t(2)); }); });
(void)({ const Value t269285 = x_111508; invoke(t269285, NM(291), SITE(176571), nullptr, uint32_t(0)); });
(void)({ Value t269287 = ({ Value t269286 = q2_111523->v; add(t269286, Value((0.9 * num(k_111511)))); }); double t269288 = (num(W9_111516) - (1.15 * num(k_111511))); double t269289 = (0.05 * num(k_111511)); double t269290 = (0.34 * num(k_111511)); f19409(t269287, Value(t269288), Value(t269289), Value(t269290), G.DARK16_5449, null, undefined, undefined, x_111508); });
(void)(q2_111523->v = ({ Value t269291 = q2_111523->v; add(t269291, Value((1.35 * num(k_111511)))); }));
}
}
{
double cw_111546 = (0.98 * num(k_111511)); double ch2_111547 = (1.5 * num(k_111511)); double y_111548 = ({ double t269292 = (num(B14_111517) - ch2_111547); (t269292 - (0.1 * num(k_111511))); });
(void)f19410(add(q2_111523->v, Value((cw_111546 / 2.0))), B14_111517, Value((cw_111546 * 0.62)), undefined, x_111508, k_111511);
(void)(G23_111521 = ({ const Value t269293 = x_111508; ({ const Value t269294[] = {q2_111523->v, Value(0.0), add(q2_111523->v, Value(cw_111546)), Value(0.0)}; invoke(t269293, NM(301), SITE(176572), t269294, uint32_t(4)); }); }));
(void)({ const Value t269295 = G23_111521; ({ const Value t269296[] = {Value(0.0), TX(12231)}; invoke(t269295, NM(45), SITE(176573), t269296, uint32_t(2)); }); });
(void)({ const Value t269297 = G23_111521; ({ const Value t269298[] = {Value(0.35), TX(4206)}; invoke(t269297, NM(45), SITE(176574), t269298, uint32_t(2)); }); });
(void)({ const Value t269299 = G23_111521; ({ const Value t269300[] = {Value(1.0), TX(12231)}; invoke(t269299, NM(45), SITE(176575), t269300, uint32_t(2)); }); });
(void)({ Value t269301 = q2_111523->v; Value t269302 = G23_111521; f19409(t269301, Value(y_111548), Value(cw_111546), Value(ch2_111547), t269302, G.INK8_5445, Value(1.1), Value(2.0), x_111508); });
double Y_111549 = (y_111548 + (0.07 * num(k_111511)));
for (Walk t269303(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t269303.next();) { Value d_111551 = t269303.now();
{
(void)({ Value t269305 = ({ Value t269304 = q2_111523->v; add(t269304, Value((0.06 * num(k_111511)))); }); double t269306 = Y_111549; double t269307 = (cw_111546 - (0.12 * num(k_111511))); f19409(t269305, Value(t269306), Value(t269307), Value(((num(d_111551) * num(k_111511)) - 1.0)), TX(14581), TX(14582), Value(0.7), Value(0.8), x_111508); });
(void)({ const Value t269308 = TX(4069); set(x_111508, NM(27), t269308, SITE(176576)); t269308; });
(void)({ const Value t269309 = x_111508; ({ const Value t269310[] = {({ Value t269311 = q2_111523->v; add(t269311, Value((0.27 * num(k_111511)))); }), Value(({ double t269312 = Y_111549; (t269312 + Jmax(1.0, (0.025 * num(k_111511)))); })), Value((cw_111546 - (0.54 * num(k_111511)))), Value(Jmax(1.0, (0.03 * num(k_111511))))}; invoke(t269309, NM(46), SITE(176577), t269310, uint32_t(4)); }); });
(void)(Y_111549 = ({ double t269314 = Y_111549; (t269314 + ({ double t269313 = (num(d_111551) * num(k_111511)); (t269313 + (0.02 * num(k_111511))); })); }));
}
}
(void)({ const Value t269315 = G.INK8_5445; set(x_111508, NM(27), t269315, SITE(176578)); t269315; });
for (Walk t269316(listed({Value(0.14), Value(0.84)})); t269316.next();) { Value e_111552 = t269316.now();
{
(void)({ const Value t269317 = x_111508; invoke(t269317, NM(119), SITE(176579), nullptr, uint32_t(0)); });
(void)({ const Value t269318 = x_111508; ({ const Value t269319[] = {({ Value t269320 = q2_111523->v; add(t269320, Value((num(e_111552) * num(k_111511)))); }), Value((num(B14_111517) - (0.05 * num(k_111511)))), Value((0.055 * num(k_111511))), Value(0.0), Value(G.TAU66_5443)}; invoke(t269318, NM(275), SITE(176580), t269319, uint32_t(5)); }); });
(void)({ const Value t269321 = x_111508; invoke(t269321, NM(204), SITE(176581), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269322 = listed({q2_111523->v, Value(y_111548), Value(cw_111546)}); set(self, NM(254), t269322, SITE(176582)); t269322; });
(void)({ Value t269326 = get(self, NM(2217), SITE(176584)); ({ const double t269325 = (({ Value t269324 = ({ Value t269323 = add(q2_111523->v, Value(cw_111546)); add(t269323, Value((0.12 * num(k_111511)))); }); (num(t269324) - num(get(self, NM(331), SITE(176583)))); }) / num(k_111511)); set(t269326, NM(3463), Value(t269325), SITE(176585)); t269325; }); });
(void)({ const Value t269329 = listed({add(q2_111523->v, Value((cw_111546 / 2.0))), Value(({ double t269327 = (top3_111518 + (0.3 * num(k_111511))); Jmax(t269327, (y_111548 - (0.62 * num(k_111511)))); })), Value((({ double t269328 = (y_111548 - (0.62 * num(k_111511))); (t269328 > (top3_111518 + (0.27 * num(k_111511)))); }) ? (0.2 * num(k_111511)) : 0.0))}); set(self, NM(2306), t269329, SITE(176586)); t269329; });

(void)({ Value t269331 = ({ Value t269330 = q2_111523->v; add(t269330, Value((0.05 * num(k_111511)))); }); double t269332 = (y_111548 - (0.34 * num(k_111511))); double t269333 = (0.29 * num(k_111511)); double t269334 = (0.34 * num(k_111511)); f19409(t269331, Value(t269332), Value(t269333), Value(t269334), TX(4218), G.INK8_5445, Value(0.8), Value(1.5), x_111508); });
(void)({ const Value t269335 = G.DARK16_5449; set(x_111508, NM(27), t269335, SITE(176587)); t269335; });
(void)({ const Value t269336 = x_111508; ({ const Value t269337[] = {({ Value t269338 = q2_111523->v; add(t269338, Value((0.09 * num(k_111511)))); }), Value((y_111548 - (0.3 * num(k_111511)))), Value((0.21 * num(k_111511))), Value((0.07 * num(k_111511)))}; invoke(t269336, NM(46), SITE(176588), t269337, uint32_t(4)); }); });
(void)({ const Value t269339 = x_111508; ({ const Value t269340[] = {({ Value t269341 = q2_111523->v; add(t269341, Value((0.1 * num(k_111511)))); }), Value((y_111548 - (0.17 * num(k_111511)))), Value((0.19 * num(k_111511))), Value((0.13 * num(k_111511)))}; invoke(t269339, NM(46), SITE(176589), t269340, uint32_t(4)); }); });
(void)f19411(0.155, TX(2781), box11_111519, q2_111523, k_111511, y_111548, x_111508);
(void)f19411(0.385, TX(2781), box11_111519, q2_111523, k_111511, y_111548, x_111508);
(void)f19411(0.48, TX(2781), box11_111519, q2_111523, k_111511, y_111548, x_111508);
(void)f19411(0.585, G.RED21_5450, box11_111519, q2_111523, k_111511, y_111548, x_111508);
{
double a2_111555 = num(({ Value t269342 = q2_111523->v; add(t269342, Value((0.69 * num(k_111511)))); })); double b_111556 = (y_111548 - (0.17 * num(k_111511))); double c2_111557 = (0.27 * num(k_111511)); double d_111558 = (0.17 * num(k_111511));
(void)({ const Value t269343 = G.INK8_5445; set(x_111508, NM(289), t269343, SITE(176590)); t269343; });
(void)({ const double t269344 = Jmax(0.9, (0.02 * num(k_111511))); set(x_111508, NM(290), Value(t269344), SITE(176591)); t269344; });
(void)({ const Value t269345 = x_111508; invoke(t269345, NM(119), SITE(176592), nullptr, uint32_t(0)); });
(void)({ const Value t269346 = x_111508; ({ const Value t269347[] = {Value((a2_111555 + (0.04 * num(k_111511)))), Value(b_111556)}; invoke(t269346, NM(326), SITE(176593), t269347, uint32_t(2)); }); });
(void)({ const Value t269348 = x_111508; ({ const Value t269349[] = {Value((a2_111555 + (0.04 * num(k_111511)))), Value((b_111556 - (0.045 * num(k_111511))))}; invoke(t269348, NM(276), SITE(176594), t269349, uint32_t(2)); }); });
(void)({ const Value t269350 = x_111508; ({ const Value t269351[] = {Value(((a2_111555 + c2_111557) - (0.04 * num(k_111511)))), Value((b_111556 - (0.045 * num(k_111511))))}; invoke(t269350, NM(276), SITE(176595), t269351, uint32_t(2)); }); });
(void)({ const Value t269352 = x_111508; ({ const Value t269353[] = {Value(((a2_111555 + c2_111557) - (0.04 * num(k_111511)))), Value(b_111556)}; invoke(t269352, NM(276), SITE(176596), t269353, uint32_t(2)); }); });
(void)({ const Value t269354 = x_111508; invoke(t269354, NM(291), SITE(176597), nullptr, uint32_t(0)); });
(void)({ const double t269355 = Jmax(0.6, (0.008 * num(k_111511))); set(x_111508, NM(290), Value(t269355), SITE(176598)); t269355; });
(void)({ const Value t269356 = TX(12157); set(x_111508, NM(289), t269356, SITE(176599)); t269356; });
(void)({ const Value t269357 = x_111508; invoke(t269357, NM(119), SITE(176600), nullptr, uint32_t(0)); });
(void)({ const Value t269358 = x_111508; ({ const Value t269359[] = {Value(((a2_111555 + c2_111557) - (0.02 * num(k_111511)))), Value(b_111556)}; invoke(t269358, NM(326), SITE(176601), t269359, uint32_t(2)); }); });
(void)({ const Value t269360 = x_111508; ({ const Value t269361[] = {Value(((a2_111555 + c2_111557) + (0.1 * num(k_111511)))), Value((b_111556 - (0.34 * num(k_111511))))}; invoke(t269360, NM(276), SITE(176602), t269361, uint32_t(2)); }); });
(void)({ const Value t269362 = x_111508; invoke(t269362, NM(291), SITE(176603), nullptr, uint32_t(0)); });
(void)f19409(Value(a2_111555), Value(b_111556), Value(c2_111557), Value(d_111558), TX(14583), G.INK8_5445, Value(0.8), Value(1.5), x_111508);
(void)({ const Value t269363 = TX(14584); set(x_111508, NM(27), t269363, SITE(176604)); t269363; });
(void)({ const Value t269364 = x_111508; invoke(t269364, NM(119), SITE(176605), nullptr, uint32_t(0)); });
(void)({ const Value t269365 = x_111508; ({ const Value t269366[] = {Value((a2_111555 + (d_111558 * 0.5))), Value((b_111556 + (d_111558 * 0.52))), Value((d_111558 * 0.37)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269365, NM(275), SITE(176606), t269366, uint32_t(5)); }); });
(void)({ const Value t269367 = x_111508; invoke(t269367, NM(204), SITE(176607), nullptr, uint32_t(0)); });
if (less(k_111511, Value(34.0), 1)) {
{
(void)({ const Value t269368 = TX(421); set(x_111508, NM(289), t269368, SITE(176608)); t269368; });
(void)({ const double t269369 = 0.5; set(x_111508, NM(290), Value(t269369), SITE(176609)); t269369; });
for (Walk t269370(listed({Value(0.14), Value(0.26)})); t269370.next();) { Value r4_111559 = t269370.now();
{
(void)({ const Value t269371 = x_111508; invoke(t269371, NM(119), SITE(176610), nullptr, uint32_t(0)); });
(void)({ const Value t269372 = x_111508; ({ const Value t269373[] = {Value((a2_111555 + (d_111558 * 0.5))), Value((b_111556 + (d_111558 * 0.52))), Value((d_111558 * num(r4_111559))), Value(0.0), Value(G.TAU66_5443)}; invoke(t269372, NM(275), SITE(176611), t269373, uint32_t(5)); }); });
(void)({ const Value t269374 = x_111508; invoke(t269374, NM(291), SITE(176612), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t269375 = TX(4981); set(x_111508, NM(27), t269375, SITE(176613)); t269375; });
(void)({ const Value t269376 = x_111508; ({ const Value t269377[] = {Value((a2_111555 + (d_111558 * 0.98))), Value((b_111556 + (d_111558 * 0.2))), Value((c2_111557 - (d_111558 * 1.1))), Value((d_111558 * 0.24))}; invoke(t269376, NM(46), SITE(176614), t269377, uint32_t(4)); }); });
(void)({ const Value t269378 = G.RED21_5450; set(x_111508, NM(27), t269378, SITE(176615)); t269378; });
(void)({ const Value t269379 = x_111508; ({ const Value t269380[] = {Value((a2_111555 + (d_111558 * 1.2))), Value((b_111556 + (d_111558 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_111511)))), Value((d_111558 * 0.24))}; invoke(t269379, NM(46), SITE(176616), t269380, uint32_t(4)); }); });
(void)({ const Value t269381 = TX(12157); set(x_111508, NM(27), t269381, SITE(176617)); t269381; });
for (Walk t269382(listed({Value(1.1), Value(1.42)})); t269382.next();) { Value e_111560 = t269382.now();
{
(void)({ const Value t269383 = x_111508; invoke(t269383, NM(119), SITE(176618), nullptr, uint32_t(0)); });
(void)({ const Value t269384 = x_111508; ({ const Value t269385[] = {Value((a2_111555 + (d_111558 * num(e_111560)))), Value((b_111556 + (d_111558 * 0.7))), Value((d_111558 * 0.1)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269384, NM(275), SITE(176619), t269385, uint32_t(5)); }); });
(void)({ const Value t269386 = x_111508; invoke(t269386, NM(204), SITE(176620), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_111561 = (num(w_111509) - (0.1 * num(k_111511))); double s3_111562 = (0.34 * num(k_111511)); double y_111563 = (num(W9_111516) - (1.98 * num(k_111511))); const Value t269387 = listOf(get(self, NM(568), SITE(176621))); Value wx_111564 = element(t269387, 0.0); Value wy_111565 = element(t269387, 1.0); Value ww_111566 = element(t269387, 2.0); Value wh_111567 = element(t269387, 3.0); double r4_111568 = ({ Value t269390 = ({ Value t269389 = ({ const Value t269388[] = {get(A3_111514, NM(166), SITE(176622))}; call(X_111512, undefined, t269388, uint32_t(1)); }); add(t269389, Value((1.52 * num(k_111511)))); }); Jmax(num(t269390), num((less(Value(y_111563), add(add(wy_111565, wh_111567), Value(4.0)), 0) ? add(add(wx_111564, ww_111566), Value(8.0)) : Value(0.0)))); });
if (((r4_111568 + s3_111562) < e_111561)) {
{
(void)f19409(Value(r4_111568), Value(y_111563), Value(s3_111562), Value(s3_111562), TX(14585), G.INK8_5445, Value(0.7), Value((s3_111562 / 2.0)), x_111508);
(void)({ const Value t269391 = TX(200); set(x_111508, NM(289), t269391, SITE(176623)); t269391; });
(void)({ const double t269392 = Jmax(1.0, (0.035 * num(k_111511))); set(x_111508, NM(290), Value(t269392), SITE(176624)); t269392; });
(void)({ const Value t269393 = x_111508; invoke(t269393, NM(119), SITE(176625), nullptr, uint32_t(0)); });
(void)({ const Value t269394 = x_111508; ({ const Value t269395[] = {Value((r4_111568 + (s3_111562 / 2.0))), Value((y_111563 + (s3_111562 * 0.5))), Value((s3_111562 * 0.22)), Value(M_PI), Value(G.TAU66_5443)}; invoke(t269394, NM(275), SITE(176626), t269395, uint32_t(5)); }); });
(void)({ const Value t269396 = x_111508; invoke(t269396, NM(291), SITE(176627), nullptr, uint32_t(0)); });
(void)({ const Value t269397 = TX(200); set(x_111508, NM(27), t269397, SITE(176628)); t269397; });
for (Walk t269398(listed({Value((-1.0)), Value(1.0)})); t269398.next();) { Value d_111571 = t269398.now();
{
(void)({ const Value t269399 = x_111508; invoke(t269399, NM(119), SITE(176629), nullptr, uint32_t(0)); });
(void)({ const Value t269400 = x_111508; ({ const Value t269401[] = {Value(((r4_111568 + (s3_111562 / 2.0)) + ((num(d_111571) * s3_111562) * 0.22))), Value((y_111563 + (s3_111562 * 0.56))), Value((s3_111562 * 0.08)), Value((s3_111562 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t269400, NM(324), SITE(176630), t269401, uint32_t(7)); }); });
(void)({ const Value t269402 = x_111508; invoke(t269402, NM(204), SITE(176631), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_111572 = ({ Value t269404 = ({ const Value t269403[] = {get(A3_111514, NM(166), SITE(176632))}; call(X_111512, undefined, t269403, uint32_t(1)); }); add(t269404, Value((2.86 * num(k_111511)))); });
if ((less(add(a2_111572, Value((0.15 * num(k_111511)))), w_111509, 0) && !truthy(get(self, NM(2038), SITE(176633))))) {
{
(void)({ double t269405 = (num(W9_111516) - (1.2 * num(k_111511))); double t269406 = (0.155 * num(k_111511)); double t269407 = (0.5 * num(k_111511)); f19409(a2_111572, Value(t269405), Value(t269406), Value(t269407), TX(828), G.INK8_5445, Value(0.8), Value(2.5), x_111508); });
(void)({ Value t269408 = add(a2_111572, Value((0.048 * num(k_111511)))); double t269409 = (num(W9_111516) - (1.28 * num(k_111511))); double t269410 = (0.06 * num(k_111511)); double t269411 = (0.09 * num(k_111511)); f19409(t269408, Value(t269409), Value(t269410), Value(t269411), G.DARK16_5449, null, undefined, undefined, x_111508); });
(void)({ const Value t269412 = TX(2781); set(x_111508, NM(27), t269412, SITE(176634)); t269412; });
(void)({ const Value t269413 = x_111508; ({ const Value t269414[] = {add(a2_111572, Value((0.032 * num(k_111511)))), Value((num(W9_111516) - (1.0 * num(k_111511)))), Value((0.09 * num(k_111511))), Value((0.1 * num(k_111511)))}; invoke(t269413, NM(46), SITE(176635), t269414, uint32_t(4)); }); });
}
}
}
bool stand9_111569 = ((num(get(self, NM(2257), SITE(176636))) * 0.53) > 1.9);
double pw_111570 = ({ double t269417 = (1.5 * num(k_111511)); Jmin(t269417, ({ double t269416 = (e_111561 - num(({ const Value t269415[] = {get(A3_111514, NM(166), SITE(176637))}; call(X_111512, undefined, t269415, uint32_t(1)); }))); (t269416 - (3.2 * num(k_111511))); })); });
if (({ double t269418 = pw_111570; (t269418 > (1.05 * num(k_111511))); })) {
{
if (stand9_111569) {
(void)(pw_111570 = ({ double t269419 = pw_111570; Jmin(t269419, ((((num(B14_111517) - (1.28 * num(k_111511))) - top3_111518) - 5.0) / 0.56)); }));
}
double px3_111573 = ({ double t269420 = (e_111561 - pw_111570); (t269420 - (0.02 * num(k_111511))); }); double ph_111574 = (pw_111570 * 0.56); double py2_111575 = Jmax((top3_111518 + 5.0), ((num(W9_111516) - (2.62 * num(k_111511))) - (ph_111574 * 0.3)));
(void)({ double t269421 = pw_111570; f19409(Value(px3_111573), Value(py2_111575), Value(t269421), Value(ph_111574), TX(441), G.INK8_5445, Value(1.3), Value(0.5), x_111508); });
(void)({ double t269423 = ({ double t269422 = (px3_111573 + (pw_111570 * 0.5)); (t269422 - ((1.14 * pw_111570) * 0.185)); }); double t269424 = (pw_111570 * 0.185); f301(x_111508, Value(27.0), Value(t269423), Value((py2_111575 + (ph_111574 * 0.7))), Value(t269424), made(SHAPE(998), {TX(403), TX(1891)})); });
if ((pw_111570 > 58.0)) {
{
(void)({ const Value t269425 = TX(14586); set(x_111508, NM(27), t269425, SITE(176638)); t269425; });
(void)({ const Value t269427 = ({ const Value t269426[] = {Value(Jmax(7.0, (pw_111570 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t269426, uint32_t(2)); }); set(x_111508, NM(26), t269427, SITE(176639)); t269427; });
(void)({ const Value t269428 = TX(11); set(x_111508, NM(31), t269428, SITE(176640)); t269428; });
(void)({ const Value t269429 = x_111508; ({ const Value t269430[] = {TX(14587), Value((px3_111573 + (pw_111570 / 2.0))), Value((py2_111575 + (ph_111574 * 0.92)))}; invoke(t269429, NM(33), SITE(176641), t269430, uint32_t(3)); }); });
}
}
}
}
if (stand9_111569) {
(void)({ const Value t269431 = self; ({ const Value t269432[] = {x_111508, Value((num(w_111509) - (0.95 * num(k_111511)))), B14_111517, k_111511, box11_111519, foot8_111520}; invoke(t269431, NM(891), SITE(176642), t269432, uint32_t(6)); }); });
}
}
(void)(G23_111521 = ({ const Value t269433 = x_111508; ({ const Value t269434[] = {Value(0.0), g_111513, Value(0.0), h4_111510}; invoke(t269433, NM(301), SITE(176643), t269434, uint32_t(4)); }); }));
(void)({ const Value t269435 = G23_111521; ({ const Value t269436[] = {Value(0.0), TX(6185)}; invoke(t269435, NM(45), SITE(176644), t269436, uint32_t(2)); }); });
(void)({ const Value t269437 = G23_111521; ({ const Value t269438[] = {Value(1.0), TX(2683)}; invoke(t269437, NM(45), SITE(176645), t269438, uint32_t(2)); }); });
(void)({ const Value t269439 = G23_111521; set(x_111508, NM(27), t269439, SITE(176646)); t269439; });
(void)({ const Value t269440 = x_111508; ({ const Value t269441[] = {Value(0.0), g_111513, w_111509, Value((num(h4_111510) - num(g_111513)))}; invoke(t269440, NM(46), SITE(176647), t269441, uint32_t(4)); }); });
Box* s2_111525 = box(Value(7.0));

{ double n3_111576 = double(i32(((num(w_111509) * (num(h4_111510) - num(g_111513))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t269443 = n3_111576; n3_111576 = (t269443 - 1.0); t269443; })); ) {
{
(void)({ const Value t269444 = ((f19412(s2_111525) < 0.5) ? TX(14588) : TX(949)); set(x_111508, NM(27), t269444, SITE(176648)); t269444; });
double r4_111577 = (0.5 + (f19412(s2_111525) * 1.1));
(void)({ const Value t269445 = x_111508; ({ const Value t269446[] = {Value((f19412(s2_111525) * num(w_111509))), ({ Value t269448 = add(g_111513, Value(3.0)); add(t269448, Value(({ double t269447 = f19412(s2_111525); (t269447 * (num(h4_111510) - num(g_111513))); }))); }), Value((r4_111577 * 1.6)), Value(r4_111577)}; invoke(t269445, NM(46), SITE(176649), t269446, uint32_t(4)); }); });
}
} }
(void)({ const Value t269449 = TX(4613); set(x_111508, NM(27), t269449, SITE(176650)); t269449; });
(void)({ const Value t269450 = x_111508; ({ const Value t269451[] = {Value(0.0), g_111513, w_111509, Value(1.2)}; invoke(t269450, NM(46), SITE(176651), t269451, uint32_t(4)); }); });
(void)({ const Value t269452 = TX(14061); set(x_111508, NM(27), t269452, SITE(176652)); t269452; });
(void)({ const Value t269453 = x_111508; ({ const Value t269454[] = {Value(0.0), add(g_111513, Value(1.2)), w_111509, Value(Jmax(1.0, (0.035 * num(k_111511))))}; invoke(t269453, NM(46), SITE(176653), t269454, uint32_t(4)); }); });
if (plane2_111515) {
return undefined;
}
double D11_111527 = (num(h4_111510) - num(g_111513)); Value rolls_111528 = get(self, NM(1186), SITE(176654)); Value ends4_111529 = Value(array());
for (Walk t269455(rolls_111528); t269455.next();) { Value a2_111578 = t269455.now();
{
Value c2_111579 = ({ const Value t269456[] = {get(a2_111578, NM(7), SITE(176655))}; call(X_111512, undefined, t269456, uint32_t(1)); }); double l_111580 = (num(c2_111579) - (0.92 * num(k_111511))); Value r4_111581 = add(c2_111579, Value((0.92 * num(k_111511))));
if (truthy(({ const Value t269460 = lengthOf(ends4_111529, SITE(176656)); !truthy(t269460) ? t269460 : Value(less(Value(l_111580), ({ Value t269459 = element(({ const Value t269457 = ends4_111529; ({ const Value t269458[] = {Value((-1.0))}; invoke(t269457, NM(81), SITE(176657), t269458, uint32_t(1)); }); }), 1.0); add(t269459, Value((0.2 * num(k_111511)))); }), 0)); }))) {
(void)({ const Value t269463 = r4_111581; put(({ const Value t269461 = ends4_111529; ({ const Value t269462[] = {Value((-1.0))}; invoke(t269461, NM(81), SITE(176658), t269462, uint32_t(1)); }); }), Value(1.0), t269463); t269463; });
} else {
(void)({ const Value t269464 = ends4_111529; ({ const Value t269465[] = {listed({Value(l_111580), r4_111581})}; invoke(t269464, NM(2), SITE(176659), t269465, uint32_t(1)); }); });
}
}
}
for (Walk t269466(ends4_111529); t269466.next();) { const Value t269467 = listOf(t269466.now()); Value l_111582 = element(t269467, 0.0); Value r4_111583 = element(t269467, 1.0);
{
(void)(G23_111521 = ({ const Value t269468 = x_111508; ({ const Value t269469[] = {Value(0.0), g_111513, Value(0.0), h4_111510}; invoke(t269468, NM(301), SITE(176660), t269469, uint32_t(4)); }); }));
(void)({ const Value t269470 = G23_111521; ({ const Value t269471[] = {Value(0.0), TX(14589)}; invoke(t269470, NM(45), SITE(176661), t269471, uint32_t(2)); }); });
(void)({ const Value t269472 = G23_111521; ({ const Value t269473[] = {Value(1.0), TX(14590)}; invoke(t269472, NM(45), SITE(176662), t269473, uint32_t(2)); }); });
(void)({ const Value t269474 = G23_111521; set(x_111508, NM(27), t269474, SITE(176663)); t269474; });
(void)({ const Value t269475 = x_111508; ({ const Value t269476[] = {l_111582, g_111513, Value((num(r4_111583) - num(l_111582))), Value((D11_111527 - (0.05 * num(k_111511))))}; invoke(t269475, NM(46), SITE(176664), t269476, uint32_t(4)); }); });
(void)({ const Value t269477 = TX(4200); set(x_111508, NM(289), t269477, SITE(176665)); t269477; });
(void)({ const double t269478 = 1.0; set(x_111508, NM(290), Value(t269478), SITE(176666)); t269478; });
(void)({ const Value t269479 = x_111508; ({ const Value t269480[] = {add(l_111582, Value(0.5)), add(g_111513, Value(0.5)), Value(((num(r4_111583) - num(l_111582)) - 1.0)), Value(((D11_111527 - (0.05 * num(k_111511))) - 1.0))}; invoke(t269479, NM(607), SITE(176667), t269480, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2217), SITE(176668)), NM(2009), SITE(176669)), Value(2.0)) && less(lengthOf(rolls_111528, SITE(176670)), Value(1.0), 1))) {
{
Value a2_111584 = ({ const Value t269481[] = {get(element(rolls_111528, 0.0), NM(7), SITE(176671))}; call(X_111512, undefined, t269481, uint32_t(1)); }); Value b_111585 = ({ const Value t269482[] = {get(({ const Value t269483 = rolls_111528; ({ const Value t269484[] = {Value((-1.0))}; invoke(t269483, NM(81), SITE(176672), t269484, uint32_t(1)); }); }), NM(7), SITE(176673))}; call(X_111512, undefined, t269482, uint32_t(1)); }); Value y_111586 = add(g_111513, Value((G.DRUM_5444 * num(k_111511))));
(void)({ const Value t269485 = TX(14591); set(x_111508, NM(27), t269485, SITE(176674)); t269485; });
(void)({ const Value t269486 = x_111508; ({ const Value t269487[] = {a2_111584, Value((num(y_111586) - (0.09 * num(k_111511)))), Value((num(b_111585) - num(a2_111584))), Value((0.18 * num(k_111511)))}; invoke(t269486, NM(46), SITE(176675), t269487, uint32_t(4)); }); });
(void)({ double t269488 = (num(y_111586) - (0.035 * num(k_111511))); double t269489 = (num(b_111585) - num(a2_111584)); double t269490 = (0.07 * num(k_111511)); Value t269491 = G.STEEL12_5448; f19409(a2_111584, Value(t269488), Value(t269489), Value(t269490), t269491, G.INK8_5445, Value(0.7), Value(0.0), x_111508); });
}
}
for (Walk t269492(rolls_111528); t269492.next();) { Value a2_111587 = t269492.now();
{
Value c2_111588 = ({ const Value t269493[] = {get(a2_111587, NM(7), SITE(176676))}; call(X_111512, undefined, t269493, uint32_t(1)); }); Value y_111589 = add(g_111513, Value((G.DRUM_5444 * num(k_111511))));
(void)({ const Value t269494 = TX(14592); set(x_111508, NM(27), t269494, SITE(176677)); t269494; });
(void)({ const Value t269495 = G.INK8_5445; set(x_111508, NM(289), t269495, SITE(176678)); t269495; });
(void)({ const double t269496 = 0.8; set(x_111508, NM(290), Value(t269496), SITE(176679)); t269496; });
(void)({ const Value t269497 = x_111508; invoke(t269497, NM(119), SITE(176680), nullptr, uint32_t(0)); });
(void)({ const Value t269498 = x_111508; ({ const Value t269499[] = {Value((num(c2_111588) - (0.1 * num(k_111511)))), y_111589}; invoke(t269498, NM(326), SITE(176681), t269499, uint32_t(2)); }); });
(void)({ const Value t269500 = x_111508; ({ const Value t269501[] = {add(c2_111588, Value((0.1 * num(k_111511)))), y_111589}; invoke(t269500, NM(276), SITE(176682), t269501, uint32_t(2)); }); });
(void)({ const Value t269502 = x_111508; ({ const Value t269503[] = {add(c2_111588, Value((0.3 * num(k_111511)))), Value((num(h4_111510) - (0.05 * num(k_111511))))}; invoke(t269502, NM(276), SITE(176683), t269503, uint32_t(2)); }); });
(void)({ const Value t269504 = x_111508; ({ const Value t269505[] = {Value((num(c2_111588) - (0.3 * num(k_111511)))), Value((num(h4_111510) - (0.05 * num(k_111511))))}; invoke(t269504, NM(276), SITE(176684), t269505, uint32_t(2)); }); });
(void)({ const Value t269506 = x_111508; invoke(t269506, NM(277), SITE(176685), nullptr, uint32_t(0)); });
(void)({ const Value t269507 = x_111508; invoke(t269507, NM(204), SITE(176686), nullptr, uint32_t(0)); });
(void)({ const Value t269508 = x_111508; invoke(t269508, NM(291), SITE(176687), nullptr, uint32_t(0)); });
}
}
for (Walk t269509(ends4_111529); t269509.next();) { const Value t269510 = listOf(t269509.now()); Value l_111590 = element(t269510, 0.0); Value r4_111591 = element(t269510, 1.0);
{
Value cut3_111592 = ({ const Value t269513 = ({ const Value t269511 = rolls_111528; ({ const Value t269512[] = {Value(function(w19413, "", 1, {X_111512}, 2))}; invoke(t269511, NM(16), SITE(176688), t269512, uint32_t(1)); }); }); ({ const Value t269514[] = {Value(function(w19414, "", 1, {l_111590, r4_111591}, 2))}; invoke(t269513, NM(70), SITE(176689), t269514, uint32_t(1)); }); });
Value p_111593 = l_111590;
for (Walk t269515(({ Arr* t269516 = array(2); spread(t269516, cut3_111592); t269516->push(null); Value{t269516}; })); t269515.next();) { Value c2_111596 = t269515.now();
{
Value e_111597 = (equal(c2_111596, null) ? r4_111591 : Value((num(c2_111596) - (0.33 * num(k_111511)))));
if (less(e_111597, p_111593, 1)) {
{
(void)({ Value t269517 = p_111593; double t269518 = (num(g_111513) - 0.5); double t269519 = (num(e_111597) - num(p_111593)); double t269520 = Jmax(2.0, (0.05 * num(k_111511))); f19409(t269517, Value(t269518), Value(t269519), Value(t269520), TX(4199), G.INK8_5445, Value(0.6), Value(0.0), x_111508); });
{ Value u_111598 = add(p_111593, Value(1.0));
for (; ({ Value t269522 = u_111598; less(t269522, Value((num(e_111597) - 3.0)), 0); }); (void)(u_111598 = add(u_111598, Value(7.0)))) {
{
(void)({ const Value t269523 = TX(14593); set(x_111508, NM(27), t269523, SITE(176690)); t269523; });
(void)({ const Value t269524 = x_111508; ({ const Value t269525[] = {u_111598, add(g_111513, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_111511))))}; invoke(t269524, NM(46), SITE(176691), t269525, uint32_t(4)); }); });
}
} }
}
}
(void)(p_111593 = (equal(c2_111596, null) ? r4_111591 : add(c2_111596, Value((0.33 * num(k_111511))))));
}
}
}
}
{
const Value t269526 = listOf(element(ends4_111529, 0.0)); Value l_111599 = element(t269526, 0.0); double y_111600 = ((num(h4_111510) - (0.05 * num(k_111511))) - 1.0);
(void)({ const Value t269527 = TX(1867); set(x_111508, NM(27), t269527, SITE(176692)); t269527; });
(void)({ const Value t269528 = x_111508; ({ const Value t269529[] = {add(l_111599, Value((0.13 * num(k_111511)))), Value((y_111600 - (0.055 * num(k_111511)))), Value((0.075 * num(k_111511))), Value((0.055 * num(k_111511)))}; invoke(t269528, NM(46), SITE(176693), t269529, uint32_t(4)); }); });
(void)({ const Value t269530 = TX(14589); set(x_111508, NM(27), t269530, SITE(176694)); t269530; });
(void)({ const Value t269531 = x_111508; ({ const Value t269532[] = {add(l_111599, Value((0.15 * num(k_111511)))), Value((y_111600 - (0.055 * num(k_111511)))), Value((0.035 * num(k_111511))), Value((0.02 * num(k_111511)))}; invoke(t269531, NM(46), SITE(176695), t269532, uint32_t(4)); }); });
}
return undefined;
}
// drums 163778
Value w19428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111670 = c[0]; 
const Value t269723 = get(self, NM(296), SITE(176836)); needObject(t269723); Value k_111671 = get(t269723, NM(152), SITE(176837)); Value X_111672 = get(t269723, NM(481), SITE(176838)); Value g_111673 = get(get(self, NM(296), SITE(176839)), NM(8), SITE(176840)); double R6_111674 = (G.DRUM_5444 * num(k_111671)); Value blur3_111675 = ({ const Value t269724[] = {Value(((num(({ const Value t269725 = get(self, NM(1119), SITE(176841)); truthy(t269725) ? t269725 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp29_5442, undefined, t269724, uint32_t(1)); }); double a0_111676 = ({ double t269727 = (-num(({ const Value t269726 = get(self, NM(762), SITE(176842)); truthy(t269726) ? t269726 : Value(0.0); }))); (t269727 / G.DRUM_5444); });
for (Walk t269728(get(self, NM(1186), SITE(176843))); t269728.next();) { Value a2_111677 = t269728.now();
{
Value c2_111678 = ({ const Value t269729[] = {get(a2_111677, NM(7), SITE(176844))}; call(X_111672, undefined, t269729, uint32_t(1)); }); Value y_111679 = add(add(g_111673, Value(R6_111674)), Value(0.6));
(void)({ const Value t269730 = x_111670; invoke(t269730, NM(35), SITE(176845), nullptr, uint32_t(0)); });
(void)({ const Value t269731 = x_111670; invoke(t269731, NM(119), SITE(176846), nullptr, uint32_t(0)); });
(void)({ const Value t269732 = x_111670; ({ const Value t269733[] = {c2_111678, y_111679, Value(R6_111674), Value(0.0), Value(G.TAU66_5443)}; invoke(t269732, NM(275), SITE(176847), t269733, uint32_t(5)); }); });
Value G23_111680 = ({ const Value t269734 = x_111670; ({ const Value t269735[] = {Value((num(c2_111678) - R6_111674)), Value((num(y_111679) - R6_111674)), add(c2_111678, Value(R6_111674)), add(y_111679, Value(R6_111674))}; invoke(t269734, NM(301), SITE(176848), t269735, uint32_t(4)); }); });
(void)({ const Value t269736 = G23_111680; ({ const Value t269737[] = {Value(0.0), TX(12157)}; invoke(t269736, NM(45), SITE(176849), t269737, uint32_t(2)); }); });
(void)({ const Value t269738 = G23_111680; ({ const Value t269739[] = {Value(0.5), TX(4321)}; invoke(t269738, NM(45), SITE(176850), t269739, uint32_t(2)); }); });
(void)({ const Value t269740 = G23_111680; ({ const Value t269741[] = {Value(1.0), TX(4200)}; invoke(t269740, NM(45), SITE(176851), t269741, uint32_t(2)); }); });
(void)({ const Value t269742 = G23_111680; set(x_111670, NM(27), t269742, SITE(176852)); t269742; });
(void)({ const Value t269743 = x_111670; invoke(t269743, NM(204), SITE(176853), nullptr, uint32_t(0)); });
(void)({ const Value t269744 = G.INK8_5445; set(x_111670, NM(289), t269744, SITE(176854)); t269744; });
(void)({ const double t269745 = 1.0; set(x_111670, NM(290), Value(t269745), SITE(176855)); t269745; });
(void)({ const Value t269746 = x_111670; invoke(t269746, NM(291), SITE(176856), nullptr, uint32_t(0)); });
(void)({ const Value t269747 = x_111670; invoke(t269747, NM(119), SITE(176857), nullptr, uint32_t(0)); });
(void)({ const Value t269748 = x_111670; ({ const Value t269749[] = {c2_111678, y_111679, Value((R6_111674 * 0.86)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269748, NM(275), SITE(176858), t269749, uint32_t(5)); }); });
(void)({ const Value t269750 = TX(23); set(x_111670, NM(27), t269750, SITE(176859)); t269750; });
(void)({ const Value t269751 = x_111670; invoke(t269751, NM(204), SITE(176860), nullptr, uint32_t(0)); });
(void)({ const Value t269752 = glue({TX(14602), Value((0.75 * (1.0 - num(blur3_111675)))), TX(22)}); set(x_111670, NM(27), t269752, SITE(176861)); t269752; });
{ double n3_111681 = 0.0;
for (; (n3_111681 < 5.0); (n3_111681 = (n3_111681 + 1.0))) {
{
double u_111682 = (a0_111676 + (({ double t269754 = n3_111681; (t269754 * G.TAU66_5443); }) / 5.0));
(void)({ const Value t269755 = x_111670; invoke(t269755, NM(119), SITE(176862), nullptr, uint32_t(0)); });
(void)({ const Value t269756 = x_111670; ({ const Value t269757[] = {c2_111678, y_111679, Value((R6_111674 * 0.84)), Value(u_111682), Value((u_111682 + 0.42))}; invoke(t269756, NM(275), SITE(176863), t269757, uint32_t(5)); }); });
(void)({ const Value t269758 = x_111670; ({ const Value t269759[] = {c2_111678, y_111679, Value((R6_111674 * 0.5)), Value((u_111682 + 0.36)), Value((u_111682 + 0.06)), Value(true)}; invoke(t269758, NM(275), SITE(176864), t269759, uint32_t(6)); }); });
(void)({ const Value t269760 = x_111670; invoke(t269760, NM(277), SITE(176865), nullptr, uint32_t(0)); });
(void)({ const Value t269761 = x_111670; invoke(t269761, NM(204), SITE(176866), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_111675)) {
{
(void)({ const Value t269762 = x_111670; invoke(t269762, NM(119), SITE(176867), nullptr, uint32_t(0)); });
(void)({ const Value t269763 = x_111670; ({ const Value t269764[] = {c2_111678, y_111679, Value((R6_111674 * 0.84)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269763, NM(275), SITE(176868), t269764, uint32_t(5)); }); });
(void)({ const Value t269765 = glue({TX(14602), Value((0.3 * num(blur3_111675))), TX(22)}); set(x_111670, NM(27), t269765, SITE(176869)); t269765; });
(void)({ const Value t269766 = x_111670; invoke(t269766, NM(204), SITE(176870), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269767 = glue({TX(14603), Value((1.0 - (0.8 * num(blur3_111675)))), TX(22)}); set(x_111670, NM(289), t269767, SITE(176871)); t269767; });
(void)({ const double t269768 = Jmax(1.4, (0.035 * num(k_111671))); set(x_111670, NM(290), Value(t269768), SITE(176872)); t269768; });
(void)({ const Value t269769 = x_111670; invoke(t269769, NM(119), SITE(176873), nullptr, uint32_t(0)); });
(void)({ const Value t269770 = x_111670; ({ const Value t269771[] = {c2_111678, y_111679, Value((R6_111674 * 0.93)), Value((a0_111676 - 0.13)), Value((a0_111676 + 0.13))}; invoke(t269770, NM(275), SITE(176874), t269771, uint32_t(5)); }); });
(void)({ const Value t269772 = x_111670; invoke(t269772, NM(291), SITE(176875), nullptr, uint32_t(0)); });
(void)({ const Value t269773 = x_111670; invoke(t269773, NM(119), SITE(176876), nullptr, uint32_t(0)); });
(void)({ const Value t269774 = x_111670; ({ const Value t269775[] = {c2_111678, y_111679, Value((R6_111674 * 0.5)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269774, NM(275), SITE(176877), t269775, uint32_t(5)); }); });
(void)({ const Value t269776 = TX(2784); set(x_111670, NM(27), t269776, SITE(176878)); t269776; });
(void)({ const Value t269777 = x_111670; invoke(t269777, NM(204), SITE(176879), nullptr, uint32_t(0)); });
if (less(get(self, NM(470), SITE(176880)), Value(0.04), 1)) {
{
(void)({ const Value t269778 = glue({TX(218), Value(double(i32((200.0 + (55.0 * num(get(self, NM(470), SITE(176881)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(470), SITE(176882)))))) | i32(0.0))), TX(14604), Value((0.85 * num(get(self, NM(470), SITE(176883))))), TX(22)}); set(x_111670, NM(27), t269778, SITE(176884)); t269778; });
(void)({ const Value t269779 = x_111670; invoke(t269779, NM(119), SITE(176885), nullptr, uint32_t(0)); });
(void)({ const Value t269780 = x_111670; ({ const Value t269781[] = {c2_111678, y_111679, Value((R6_111674 * 0.46)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269780, NM(275), SITE(176886), t269781, uint32_t(5)); }); });
(void)({ const Value t269782 = x_111670; invoke(t269782, NM(204), SITE(176887), nullptr, uint32_t(0)); });
}
}
{ double n3_111683 = 0.0;
for (; (n3_111683 < 8.0); (n3_111683 = (n3_111683 + 1.0))) {
{
double u_111684 = (({ double t269784 = n3_111683; (t269784 * G.TAU66_5443); }) / 8.0);
(void)({ const Value t269785 = TX(14605); set(x_111670, NM(27), t269785, SITE(176888)); t269785; });
(void)({ const Value t269786 = x_111670; invoke(t269786, NM(119), SITE(176889), nullptr, uint32_t(0)); });
(void)({ const Value t269787 = x_111670; ({ const Value t269788[] = {add(c2_111678, Value(((std::cos(u_111684) * R6_111674) * 0.34))), add(y_111679, Value(((std::sin(u_111684) * R6_111674) * 0.34))), Value((R6_111674 * 0.09)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269787, NM(275), SITE(176890), t269788, uint32_t(5)); }); });
(void)({ const Value t269789 = x_111670; invoke(t269789, NM(204), SITE(176891), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t269790 = x_111670; invoke(t269790, NM(119), SITE(176892), nullptr, uint32_t(0)); });
(void)({ const Value t269791 = x_111670; ({ const Value t269792[] = {c2_111678, y_111679, Value((R6_111674 * 0.13)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269791, NM(275), SITE(176893), t269792, uint32_t(5)); }); });
(void)({ const Value t269793 = TX(2782); set(x_111670, NM(27), t269793, SITE(176894)); t269793; });
(void)({ const Value t269794 = x_111670; invoke(t269794, NM(204), SITE(176895), nullptr, uint32_t(0)); });
(void)({ const Value t269795 = G.INK8_5445; set(x_111670, NM(289), t269795, SITE(176896)); t269795; });
(void)({ const double t269796 = 0.8; set(x_111670, NM(290), Value(t269796), SITE(176897)); t269796; });
(void)({ const Value t269797 = x_111670; invoke(t269797, NM(291), SITE(176898), nullptr, uint32_t(0)); });
(void)({ const Value t269798 = x_111670; invoke(t269798, NM(40), SITE(176899), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 164083
Value w19439(const Call& c) { (void)c;   const Value b_111760 = c.fn->held_()[0]; const Value l_111756 = c.fn->held_()[1]; const Value k_111752 = c.fn->held_()[2]; const double y_111757 = num(c.fn->held_()[3]); const double R6_111758 = num(c.fn->held_()[4]); const Value hair_111774 = c.fn->held_()[5];  Value f3_111775 = c[0]; Value pace5_111776 = c[1]; Value r4_111777 = c[2]; 
double q2_111778 = ((num(({ const Value t270089[] = {Value(10.0)}; call(r4_111777, undefined, t270089, uint32_t(1)); })) * 2.0) - 1.0); double L5_111779 = ({ double t270091 = Jmax(0.012, (((9.0 * num(b_111760)) * num(pace5_111776)) * 0.021)); (t270091 * (0.6 + (0.8 * num(({ const Value t270090[] = {Value(11.0)}; call(r4_111777, undefined, t270090, uint32_t(1)); }))))); }); double X0_111780 = (0.1 + (num(f3_111775) * 1.15)); double a2_111781 = (num(l_111756) - (X0_111780 * num(k_111752))); double y02_111782 = ({ double t270096 = ({ double t270092 = (y_111757 + ((q2_111778 * R6_111758) * (0.82 + (0.28 * num(f3_111775))))); (t270092 - ((((num(f3_111775) * num(f3_111775)) * 0.1) * num(k_111752)) * (1.0 - q2_111778))); }); (t270096 + ({ double t270095 = (0.012 * num(k_111752)); (t270095 * std::sin(({ double t270094 = (num(f3_111775) * 9.0); (t270094 + (num(({ const Value t270093[] = {Value(12.0)}; call(r4_111777, undefined, t270093, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_111783 = (((((q2_111778 * R6_111758) * 0.28) - ((((2.0 * num(f3_111775)) * 0.1) * num(k_111752)) * (1.0 - q2_111778))) / 1.15) * L5_111779); double s2_111784 = ({ double t270098 = (num(b_111760) * std::sin((M_PI * num(f3_111775)))); (t270098 * (0.35 + (0.65 * num(({ const Value t270097[] = {Value(13.0)}; call(r4_111777, undefined, t270097, uint32_t(1)); }))))); });
(void)({ const Value t270099 = element(hair_111774, Jmin(2.0, double(i32((s2_111784 * 3.0)) | i32(0.0)))); ({ const Value t270100[] = {Value(a2_111781), Value(y02_111782), Value((L5_111779 * num(k_111752))), Value(dy_111783)}; invoke(t270099, NM(2), SITE(177131), t270100, uint32_t(4)); }); });
return undefined;
}
// X 164942
Value f19545(Value q2_112390, Value box11_112374, Value K2_112372, Value s2_112376, Value k_112377) { 
return ({ Value t271676 = ({ Value t271675 = get(box11_112374, NM(7), SITE(178496)); add(t271675, Value(({ Value t271674 = get(box11_112374, NM(4), SITE(178497)); (num(t271674) * num(get(K2_112372, NM(81), SITE(178498)))); }))); }); add(t271676, Value(((num(q2_112390) - num(s2_112376)) * num(k_112377)))); });
}
// text 165144
Value w19573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112536 = c[0]; Value s2_112537 = c[1]; Value px3_112538 = c[2]; Value py2_112539 = c[3]; Value col_112540 = c[4]; 
if (truthy(({ const Value t271891 = get(self, NM(1204), SITE(178644)); !truthy(t271891) ? t271891 : Value(less(get(get(get(self, NM(1204), SITE(178645)), NM(207), SITE(178646)), NM(502), SITE(178647)), Value(0.12), 1)); }))) {
{
(void)({ const double t271892 = 3.0; set(x_112536, NM(290), Value(t271892), SITE(178648)); t271892; });
(void)({ const Value t271893 = TX(225); set(x_112536, NM(303), t271893, SITE(178649)); t271893; });
(void)({ const Value t271894 = TX(2624); set(x_112536, NM(289), t271894, SITE(178650)); t271894; });
(void)({ const Value t271895 = x_112536; ({ const Value t271896[] = {s2_112537, px3_112538, py2_112539}; invoke(t271895, NM(1896), SITE(178651), t271896, uint32_t(3)); }); });
}
}
(void)({ const Value t271897 = col_112540; set(x_112536, NM(27), t271897, SITE(178652)); t271897; });
(void)({ const Value t271898 = x_112536; ({ const Value t271899[] = {s2_112537, px3_112538, py2_112539}; invoke(t271898, NM(33), SITE(178653), t271899, uint32_t(3)); }); });
return undefined;
}
// well 165202
Value w19584(const Call& c) { Globals& G = *now_; (void)c;     Value n3_112552 = c[0]; 
return (less(n3_112552, Value(60.0), 1) ? G.GREEN8_5471 : (less(n3_112552, Value(30.0), 1) ? get(G.C_30, NM(32), SITE(178668)) : get(G.C_30, NM(24), SITE(178669))));
}
// drop 166921
Value w19714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273738 = self; invoke(t273738, NM(1149), SITE(180552), nullptr, uint32_t(0)); });
(void)({ const Value t273739 = get(self, NM(2131), SITE(180553)); invoke(t273739, NM(1149), SITE(180554), nullptr, uint32_t(0)); });
for (Walk t273740(listed({Value(150.0), Value(151.0), Value(152.0), Value(154.0), Value(155.0)})); t273740.next();) { Value k_113161 = t273740.now();
(void)({ const Value t273741 = self; ({ const Value t273742[] = {k_113161, Value(0.0)}; invoke(t273741, NM(1182), SITE(180555), t273742, uint32_t(2)); }); });
}
(void)({ const Value t273743 = Value(object()); set(self, NM(2253), t273743, SITE(180556)); t273743; });
(void)({ const Value t273744 = self; invoke(t273744, NM(4216), SITE(180557), nullptr, uint32_t(0)); });
(void)({ const Value t273746 = ({ const Value t273745 = null; set(self, NM(626), t273745, SITE(180558)); t273745; }); set(self, NM(1583), t273746, SITE(180559)); t273746; });
(void)({ const Value t273747 = null; set(self, NM(1146), t273747, SITE(180560)); t273747; });
(void)({ const Value t273748 = null; set(self, NM(1313), t273748, SITE(180561)); t273748; });
return undefined;
}
// see 167989
Value w19790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_113571 = c[0]; 
(void)({ const bool t275290 = false; set(self, NM(1771), Value(t275290), SITE(182083)); t275290; });
if (truthy(on14_113571)) {
(void)({ const Value t275291 = TX(2); set(self, NM(2604), t275291, SITE(182084)); t275291; });
}
(void)({ const Value t275292 = self; ({ const Value t275293[] = {TX(3927), Value((truthy(on14_113571) ? 1.0 : 0.0))}; invoke(t275292, NM(691), SITE(182085), t275293, uint32_t(2)); }); });
if (!truthy(on14_113571)) {
(void)({ Value t275295; t275295 = ({ const Value t275296 = get(self, NM(1603), SITE(182086)); if (t275296.none()) goto L275294; ({ const Value t275297[] = {Value(0.0)}; invoke(t275296, NM(698), SITE(182087), t275297, uint32_t(1)); }); }); L275294: t275295; });
}
return undefined;
}
// way 168382
Value w19825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113697 = c[0]; Value v_113698 = c[1]; Value was_113699 = c[2]; 
Value D11_113700 = get(self, NM(1107), SITE(182855)); Value f3_113701 = get(self, NM(685), SITE(182856)); Value note2_113702 = Value(function(w19826, "note2", 2, {self}, 2));
if (truthy(({ const Value t275967 = get(was_113699, NM(433), SITE(182857)); !truthy(t275967) ? t275967 : get(D11_113700, NM(610), SITE(182858)); }))) {
(void)({ const Value t275968[] = {TX(117), Value(5.0)}; call(note2_113702, undefined, t275968, uint32_t(2)); });
} else {
if (truthy(({ const Value t275969 = get(D11_113700, NM(3178), SITE(182859)); !truthy(t275969) ? t275969 : Value(!truthy(get(was_113699, NM(2062), SITE(182860)))); }))) {
{
(void)({ const Value t275970[] = {TX(14697), Value(4.5)}; call(note2_113702, undefined, t275970, uint32_t(2)); });
(void)({ Value t275976 = get(self, NM(781), SITE(182863)); ({ const Value t275975 = ({ const Value t275974 = ({ Value t275972; t275972 = ({ const Value t275973 = get(f3_113701, NM(756), SITE(182861)); if (t275973.none()) goto L275971; get(t275973, NM(83), SITE(182862)); }); L275971: t275972; }); truthy(t275974) ? t275974 : TX(54); }); set(t275976, NM(83), t275975, SITE(182864)); t275975; }); });
(void)({ Value t275982 = get(self, NM(781), SITE(182868)); ({ const Value t275981 = ({ const Value t275980 = ({ Value t275978; t275978 = ({ const Value t275979 = get(f3_113701, NM(756), SITE(182865)); if (t275979.none()) goto L275977; get(t275979, NM(103), SITE(182866)); }); L275977: t275978; }); !t275980.none() ? t275980 : get(self, NM(1912), SITE(182867)); }); set(t275982, NM(123), t275981, SITE(182869)); t275981; }); });
}
} else {
if (truthy(({ const Value t275984 = ({ const Value t275983 = get(was_113699, NM(3047), SITE(182870)); !truthy(t275983) ? t275983 : Value(!truthy(get(was_113699, NM(1197), SITE(182871)))); }); !truthy(t275984) ? t275984 : Value(!truthy(get(self, NM(143), SITE(182872)))); }))) {
{
if (!truthy(get(f3_113701, NM(756), SITE(182873)))) {
(void)({ const Value t275985[] = {TX(305), Value(3.5)}; call(note2_113702, undefined, t275985, uint32_t(2)); });
} else {
if (({ Value t275986 = get(D11_113700, NM(610), SITE(182874)); !equal(t275986, get(was_113699, NM(4254), SITE(182875))); })) {
(void)({ const Value t275987[] = {(truthy(get(D11_113700, NM(610), SITE(182876))) ? TX(2613) : TX(3561)), Value((truthy(get(D11_113700, NM(610), SITE(182877))) ? 2.3 : 2.0))}; call(note2_113702, undefined, t275987, uint32_t(2)); });
}
}
}
}
}
}
if (truthy(({ const Value t275989 = ({ const Value t275988 = get(D11_113700, NM(638), SITE(182878)); !truthy(t275988) ? t275988 : Value(!truthy(get(was_113699, NM(1197), SITE(182879)))); }); !truthy(t275989) ? t275989 : Value(less(v_113698, Value(0.0), 1)); }))) {
(void)({ const Value t275990[] = {TX(1297), Value(3.0)}; call(note2_113702, undefined, t275990, uint32_t(2)); });
}
return undefined;
}
// q2 168405
Value f19829(Value text2_113718, Value cls_113719, Value first4_113720, bool rest5_113713, Value n3_113710) { if (missing(first4_113720)) first4_113720 = Value(true); 
return ({ const Value t276040 = global(NM(50), SITE(182935)); ({ const Value t276041[] = {listed({text2_113718, glue({cls_113719, TX(14718), ((rest5_113713 && !equal(({ Value t276043; t276043 = ({ const Value t276044 = n3_113710; if (t276044.none()) goto L276042; get(t276044, NM(152), SITE(182936)); }); L276042: t276043; }), TX(305))) ? TX(14719) : TX(2))})}), made(SHAPE(2765), {first4_113720})}; invoke(t276040, NM(55), SITE(182937), t276041, uint32_t(2)); }); });
}
// learn 170162
Value w20021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_114597 = c[0]; Value held6_114598 = c[1]; 
(void)({ const Value t278538 = done2_114597; set(self, NM(859), t278538, SITE(185602)); t278538; });
(void)({ const Value t278540 = ({ const Value t278539 = null; set(self, NM(2269), t278539, SITE(185603)); t278539; }); set(self, NM(456), t278540, SITE(185604)); t278540; });
(void)({ const Value t278541 = held6_114598; set(self, NM(1163), t278541, SITE(185605)); t278541; });
return undefined;
}
// lasting 170410
Value w20051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_114674 = c[0]; Value dt_114675 = c[1]; Value road7_114676 = c[2]; 
Box* s2_114677 = box(Value(0.0)); Box* w_114678 = box(Value(0.0));
double v_114680 = std::fabs(num(({ const Value t278860 = get(t_114674, NM(1992), SITE(185908)); truthy(t278860) ? t278860 : Value(0.0); }))); Value beat3_114681 = Value(function(w20053, "beat3", 1, {self}, 2));
if ((less(get(t_114674, NM(2630), SITE(185909)), Value(0.0), 1) && !less(get(t_114674, NM(2543), SITE(185910)), Value(0.0), 1))) {
(void)f20052((truthy(({ const Value t278861[] = {Value(5.0)}; call(beat3_114681, undefined, t278861, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_114677, w_114678);
}
double slip3_114682 = std::fabs(num(({ const Value t278862 = get(t_114674, NM(2222), SITE(185911)); truthy(t278862) ? t278862 : Value(0.0); })));
if ((((slip3_114682 > 0.12) && (std::fabs(num(({ const Value t278863 = get(t_114674, NM(2788), SITE(185912)); truthy(t278863) ? t278863 : Value(0.0); }))) > (v_114680 + 4.0))) && less(get(t_114674, NM(2876), SITE(185913)), Value(0.1), 1))) {
(void)({ double t278866 = (0.1 + (0.22 * num(({ const Value t278864[] = {Value(slip3_114682)}; call(G.clamp41_5644, undefined, t278864, uint32_t(1)); })))); f20052(t278866, (0.22 + (0.5 * num(({ const Value t278865[] = {Value(slip3_114682)}; call(G.clamp41_5644, undefined, t278865, uint32_t(1)); })))), s2_114677, w_114678); });
}
if (less(get(t_114674, NM(1803), SITE(185914)), Value(0.0), 1)) {
(void)({ double t278869 = (truthy(({ const Value t278867[] = {Value(12.0)}; call(beat3_114681, undefined, t278867, uint32_t(1)); })) ? 0.42 : 0.08); f20052(t278869, (truthy(({ const Value t278868[] = {Value(12.0)}; call(beat3_114681, undefined, t278868, uint32_t(1)); })) ? 0.5 : 0.1), s2_114677, w_114678); });
} else {
if ((less(get(t_114674, NM(1193), SITE(185915)), Value(0.0), 1) && (v_114680 > 5.0))) {
(void)f20052(0.38, 0.3, s2_114677, w_114678);
}
}
{
double c2_114686 = (1.0 - num(({ const Value t278870 = get(t_114674, NM(2152), SITE(185916)); !t278870.none() ? t278870 : Value(1.0); }))); Value x_114687 = ({ const Value t278871[] = {Value((c2_114686 * 1.15))}; call(G.clamp41_5644, undefined, t278871, uint32_t(1)); }); double grip2_114688 = Jpow((1.0 - ({ double t278872 = (num(x_114687) * num(x_114687)); (t278872 * (3.0 - (2.0 * num(x_114687)))); })), 1.5); bool half6_114689 = (((less(get(t_114674, NM(2543), SITE(185917)), Value(0.0), 1) && !equal(({ const Value t278873 = get(t_114674, NM(38), SITE(185918)); truthy(t278873) ? t278873 : Value(0.0); }), Value(0.0))) && (c2_114686 > 0.3)) && (c2_114686 < 0.8));
if (truthy(({ const Value t278875 = ({ const bool t278874 = half6_114689; !t278874 ? Value(t278874) : get(self, NM(710), SITE(185919)); }); !truthy(t278875) ? t278875 : Value((grip2_114688 > 0.03)); }))) {
{
(void)({ const bool t278876 = false; set(self, NM(710), Value(t278876), SITE(185920)); t278876; });
(void)({ const Value t278877 = self; ({ const Value t278878[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t278877, NM(860), SITE(185921), t278878, uint32_t(3)); }); });
}
}
if ((c2_114686 > 0.8)) {
(void)({ const bool t278879 = true; set(self, NM(710), Value(t278879), SITE(185922)); t278879; });
}
if ((half6_114689 && (less(get(t_114674, NM(4324), SITE(185923)), Value(0.0), 1) || (v_114680 < 8.0)))) {
{
double r4_114690 = (0.75 + (0.25 * std::sin((num(get(self, NM(807), SITE(185924))) * 73.0))));
(void)f20052((0.05 * r4_114690), ((0.1 + (0.22 * num(({ const Value t278880[] = {Value((grip2_114688 * 3.0))}; call(G.clamp41_5644, undefined, t278880, uint32_t(1)); })))) * r4_114690), s2_114677, w_114678);
}
}
}
if ((less(get(t_114674, NM(2007), SITE(185925)), Value(0.0), 1) && less(get(t_114674, NM(2543), SITE(185926)), Value(0.0), 1))) {
(void)f20052(0.1, (truthy(({ const Value t278881[] = {Value(14.0)}; call(beat3_114681, undefined, t278881, uint32_t(1)); })) ? 0.42 : 0.1), s2_114677, w_114678);
}
if ((less(get(t_114674, NM(2260), SITE(185927)), Value(0.0), 1) && (v_114680 > 4.0))) {
{
Value f3_114691 = ({ const Value t278882[] = {Value((v_114680 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp41_5644, undefined, t278882, uint32_t(3)); });
(void)f20052((truthy(({ const Value t278883[] = {f3_114691}; call(beat3_114681, undefined, t278883, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_114677, w_114678);
}
}
if (truthy(road7_114676)) {
{
double q2_114692 = ({ Value t278887 = ({ const Value t278884[] = {({ const Value t278885 = get(road7_114676, NM(2450), SITE(185928)); truthy(t278885) ? t278885 : Value(0.0); })}; call(G.clamp41_5644, undefined, t278884, uint32_t(1)); }); (num(t278887) * num(({ const Value t278886[] = {Value((v_114680 / 35.0))}; call(G.clamp41_5644, undefined, t278886, uint32_t(1)); }))); });
if ((q2_114692 > 0.04)) {
{
double r4_114693 = (0.7 + ({ double t278888 = (0.3 * std::sin((num(get(self, NM(807), SITE(185929))) * 41.0))); (t278888 * std::sin((num(get(self, NM(807), SITE(185930))) * 27.3))); }));
(void)f20052(((0.42 * q2_114692) * r4_114693), ((0.3 * q2_114692) * r4_114693), s2_114677, w_114678);
}
}
if (truthy(({ const Value t278890 = ({ const Value t278889 = get(road7_114676, NM(520), SITE(185931)); !truthy(t278889) ? t278889 : Value((v_114680 > 15.0)); }); !truthy(t278890) ? t278890 : Value((v_114680 < 150.0)); }))) {
(void)({ const Value t278891 = self; ({ const Value t278892[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t278891, NM(860), SITE(185932), t278892, uint32_t(3)); }); });
}
if (less(({ Value t278894; t278894 = ({ const Value t278895 = get(road7_114676, NM(3197), SITE(185933)); if (t278895.none()) goto L278893; get(t278895, NM(1315), SITE(185934)); }); L278893: t278894; }), Value(0.0), 1)) {
{
Value k_114694 = get(get(road7_114676, NM(3197), SITE(185935)), NM(1315), SITE(185936));
(void)({ const Value t278896 = self; ({ const Value t278897[] = {Value(55.0), k_114694, Value((0.8 * num(k_114694)))}; invoke(t278896, NM(860), SITE(185937), t278897, uint32_t(3)); }); });
(void)({ const double t278898 = 0.0; set(get(road7_114676, NM(3197), SITE(185938)), NM(1315), Value(t278898), SITE(185939)); t278898; });
}
}
if (less(get(road7_114676, NM(1852), SITE(185940)), Value(0.0), 1)) {
{
(void)({ const Value t278899 = self; ({ const Value t278900[] = {Value((70.0 + (90.0 * num(get(road7_114676, NM(1852), SITE(185941)))))), Value((0.35 + (0.5 * num(get(road7_114676, NM(1852), SITE(185942)))))), Value((0.3 + (0.4 * num(get(road7_114676, NM(1852), SITE(185943))))))}; invoke(t278899, NM(860), SITE(185944), t278900, uint32_t(3)); }); });
(void)({ const Value t278901 = self; ({ const Value t278902[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road7_114676, NM(1852), SITE(185945)))))), Value(0.1), Value(210.0)}; invoke(t278901, NM(860), SITE(185946), t278902, uint32_t(4)); }); });
(void)({ const double t278903 = 0.0; set(road7_114676, NM(1852), Value(t278903), SITE(185947)); t278903; });
}
}
}
}
return listed({s2_114677->v, w_114678->v});
}
// function 170506
Value w20057(const Call& c) { (void)c;      
return undefined;
}
// near12 170949
Value w20078(const Call& c) { (void)c;     Value dt_114870 = c[0]; Value t_114871 = c[1]; 
return Value((1.0 - std::exp(((-num(dt_114870)) / num(t_114871)))));
}
// sec4 172199
Value w20142(const Call& c) { (void)c;     Value v_115114 = c[0]; 
return ({ const Value t280325 = v_115114; ({ const Value t280326[] = {Value(2.0)}; invoke(t280325, NM(437), SITE(187549), t280326, uint32_t(1)); }); });
}
// none 172232
Value w20155(const Call& c) { (void)c;     Value x_115127 = c[0]; 
(void)({ const double t280333 = 1.0; set(get(x_115127, NM(116), SITE(187568)), NM(765), Value(t280333), SITE(187569)); t280333; });
return TX(14969);
}
// lines 172600
Value w20267(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3493), TX(15421), TX(3249)}), listed({TX(2), glue({({ const Value t280387[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280387, uint32_t(1)); }), TX(2884)})}), listed({TX(3493), TX(15422), TX(3249)}), listed({TX(2), TX(15423)}), listed({TX(3493), TX(15424), TX(3249)}), listed({TX(2), TX(15425)}), listed({TX(3493), TX(15426), TX(3249)}), listed({TX(3493), TX(15427), TX(3249)})});
}
// with 172923
Value w20353(const Call& c) { (void)c;     Value x_115319 = c[0]; 
return made(SHAPE(2813), {glue({TX(2650), (equal(get(get(get(x_115319, NM(103), SITE(187794)), NM(2212), SITE(187795)), NM(101), SITE(187796)), TX(3238)) ? TX(15761) : TX(2)), (equal(get(get(x_115319, NM(116), SITE(187797)), NM(2210), SITE(187798)), TX(3234)) ? TX(15762) : TX(2))})});
}
// none 172984
Value w20373(const Call& c) { (void)c;      
return TX(15866);
}
// tease 172990
Value w20374(const Call& c) { (void)c;      
return TX(15867);
}
// trapOf 173945
Value w20511(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115540 = c[0]; Value et_115541 = c[1]; Value t280738 = c[2]; if (t280738.undef()) t280738 = Value(2.0); Value dist_115542 = t280738; 
return Value((({ Value t280741 = element(get(({ Value t280739 = G.T5_5772; element(t280739, get(car3_115540, NM(532), SITE(188076))); }), NM(2023), SITE(188077)), dist_115542); (num(t280741) * num(element(get(({ Value t280740 = G.T5_5772; element(t280740, get(car3_115540, NM(532), SITE(188078))); }), NM(2022), SITE(188079)), dist_115542))); }) / num(et_115541)));
}
// basis 173967
Value w20524(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115573 = c[0]; Value t280807 = c[1]; if (t280807.undef()) t280807 = Value(2.0); Value dist_115574 = t280807; Value t280808 = c[2]; if (t280808.undef()) t280808 = TX(2); Value ground9_115575 = t280808; 
Value n3_115576 = lengthOf(({ const Value t280809[] = {car3_115573, dist_115574, ground9_115575}; call(G.lastRuns_5863, undefined, t280809, uint32_t(3)); }), SITE(188117));
if (truthy(n3_115576)) {
return (less(n3_115576, Value(1.0), 1) ? TX(3171) : TX(2595));
}
return (truthy(({ const Value t280814 = ({ const Value t280810 = listed({dist_115574, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t280811[] = {Value(function(w20525, "", 1, {car3_115573}, 2))}; invoke(t280810, NM(73), SITE(188118), t280811, uint32_t(1)); }); }); truthy(t280814) ? t280814 : ({ const Value t280813 = ground9_115575; !truthy(t280813) ? t280813 : lengthOf(({ const Value t280812[] = {car3_115573, dist_115574}; call(G.lastRuns_5863, undefined, t280812, uint32_t(2)); }), SITE(188119)); }); })) ? TX(3051) : TX(15523));
}
// nameOf2 174026
Value w20541(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115604 = c[0]; Value id_115605 = c[1]; 
return ({ const Value t280865 = ({ Value t280863; t280863 = ({ const Value t280864 = element(G.RIVALS_5820, id_115605); if (t280864.none()) goto L280862; get(t280864, NM(126), SITE(188160)); }); L280862: t280863; }); truthy(t280865) ? t280865 : id_115605; });
}
// learn 174089
Value w20558(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115636 = c[0]; Value k_115637 = c[1]; 
if (!truthy(get(car3_115636, NM(2182), SITE(188190)))) {
(void)({ const Value t280927 = ({ const Value t280922[] = {({ const Value t280923[] = {({ Value t280926 = ({ const Value t280924 = get(car3_115636, NM(2201), SITE(188191)); truthy(t280924) ? t280924 : Value(0.0); }); add(t280926, Value(((100.0 - num(({ const Value t280925 = get(car3_115636, NM(2201), SITE(188192)); truthy(t280925) ? t280925 : Value(0.0); }))) * num(k_115637)))); }), Value(0.0), Value(100.0)}; call(G.clamp43_5752, undefined, t280923, uint32_t(3)); })}; call(G.r2_5753, undefined, t280922, uint32_t(1)); }); set(car3_115636, NM(2201), t280927, SITE(188193)); t280927; });
}
return undefined;
}
// beat 174457
Value w20610(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115714 = c[0]; 
Value cls_115715 = ({ const Value t281078[] = {s2_115714}; call(G.classFor_5932, undefined, t281078, uint32_t(1)); }); Value l_115716 = ({ const Value t281081 = ({ const Value t281079 = global(NM(50), SITE(188312)); ({ const Value t281080[] = {G.RIVALS_5820}; invoke(t281079, NM(112), SITE(188313), t281080, uint32_t(1)); }); }); ({ const Value t281082[] = {Value(function(w20611, "", 1, {cls_115715}, 2))}; invoke(t281081, NM(70), SITE(188314), t281082, uint32_t(1)); }); }); Value id_115717 = ({ const Value t281083[] = {s2_115714, l_115716}; call(G.pick4_5761, undefined, t281083, uint32_t(2)); });
return made(SHAPE(2832), {TX(3502), id_115717, Value(2.0), glue({TX(3817), get(element(G.RIVALS_5820, id_115717), NM(126), SITE(188315)), TX(15972)})});
}
// ok 174524
Value w20630(const Call& c) { (void)c;     Value s2_115738 = c[0]; 
return Value((less(get(s2_115738, NM(91), SITE(188346)), Value(15.0), 1) && (Jmod(num(get(s2_115738, NM(2136), SITE(188347))), 2.0) == 0.0)));
}
// function 174714
Value w20718(const Call& c) { Globals& G = *now_; (void)c;   const Value b_115822 = c.fn->held_()[0];  Value f3_115829 = c[0]; 
return Value((({ Value t281335 = get(element(G.FAULTS_5789, f3_115829), NM(758), SITE(188520)); (num(t281335) * num(({ const Value t281334 = element(b_115822, get(element(G.FAULTS_5789, f3_115829), NM(1946), SITE(188521))); truthy(t281334) ? t281334 : Value(0.0); }))); }) * 0.5));
}
// scene 175102
Value w20763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115978 = c[0]; Value id_115979 = c[1]; Value t281945 = c[2]; if (t281945.undef()) t281945 = TX(14014); Value k_115980 = t281945; 
(void)({ const Value t281946[] = {s2_115978}; call(G.free2_5944, undefined, t281946, uint32_t(1)); });
(void)({ const Value t281947[] = {({ const Value t281950 = get(s2_115978, NM(2212), SITE(188933)); !truthy(t281950) ? t281950 : Value(equal(({ const Value t281948 = G.TALE_6025; ({ const Value t281949[] = {s2_115978}; invoke(t281948, NM(2216), SITE(188934), t281949, uint32_t(1)); }); }), id_115979)); }), TX(3296)}; call(G.need2_5943, undefined, t281947, uint32_t(2)); });
Value q2_115981 = get(({ const Value t281951 = G.TALE_6025; ({ const Value t281952[] = {s2_115978, id_115979}; invoke(t281951, NM(2217), SITE(188935), t281952, uint32_t(2)); }); }), NM(751), SITE(188936));
if (truthy(q2_115981)) {
{
Value c2_115982 = ({ const Value t281953 = get(q2_115981, NM(2183), SITE(188937)); ({ const Value t281954[] = {Value(function(w20764, "", 1, {k_115980}, 2))}; invoke(t281953, NM(208), SITE(188938), t281954, uint32_t(1)); }); });
(void)({ const Value t281955[] = {c2_115982, TX(16136)}; call(G.need2_5943, undefined, t281955, uint32_t(2)); });
(void)({ const Value t281956[] = {Value(!truthy(get(c2_115982, NM(442), SITE(188939)))), get(c2_115982, NM(442), SITE(188940))}; call(G.need2_5943, undefined, t281956, uint32_t(2)); });
}
}
(void)({ const Value t281957 = G.TALE_6025; ({ const Value t281958[] = {s2_115978, id_115979, k_115980}; invoke(t281957, NM(2137), SITE(188941), t281958, uint32_t(3)); }); });
return undefined;
}
// rent 175318
Value w20781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116021 = c[0]; Value k_116022 = c[1]; Value cover3_116023 = c[2]; 
(void)({ const Value t282235[] = {s2_116021}; call(G.free2_5944, undefined, t282235, uint32_t(1)); });
Value h4_116024 = ({ Value t282236 = get(s2_116021, NM(2290), SITE(189167)); element(t282236, num(k_116022)); });
(void)({ const Value t282237[] = {({ const Value t282239 = ({ const Value t282238 = h4_116024; !truthy(t282238) ? t282238 : Value(!truthy(get(s2_116021, NM(2103), SITE(189168)))); }); !truthy(t282239) ? t282239 : Value(!truthy(get(s2_116021, NM(2285), SITE(189169)))); }), TX(16067)}; call(G.need2_5943, undefined, t282237, uint32_t(2)); });
Value p_116025 = ({ Value t282241 = get(h4_116024, NM(502), SITE(189170)); add(t282241, (truthy(num(cover3_116023)) ? ({ const Value t282240[] = {Value((num(get(h4_116024, NM(502), SITE(189171))) * 0.45))}; call(G.round52_5757, undefined, t282240, uint32_t(1)); }) : Value(0.0))); }); double dep_116026 = (truthy(({ const Value t282243 = get(h4_116024, NM(532), SITE(189172)); !truthy(t282243) ? t282243 : Value(less(get(({ Value t282242 = G.CARS6_5767; element(t282242, get(h4_116024, NM(532), SITE(189173))); }), NM(2261), SITE(189174)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t282244[] = {s2_116021, add(p_116025, Value(dep_116026))}; call(G.cash_5946, undefined, t282244, uint32_t(2)); });
(void)({ const Value t282245[] = {Value(((!truthy(get(get(s2_116021, NM(2158), SITE(189175)), NM(4365), SITE(189176))) || ({ Value t282247 = get(get(s2_116021, NM(2158), SITE(189177)), NM(4365), SITE(189178)); less(t282247, ({ const Value t282246[] = {s2_116021}; call(G.stamp2_5870, undefined, t282246, uint32_t(1)); }), 2); })) || less(get(({ Value t282248 = G.CARS6_5767; element(t282248, get(h4_116024, NM(532), SITE(189179))); }), NM(2261), SITE(189180)), Value(20000.0), 0))), TX(16197)}; call(G.need2_5943, undefined, t282245, uint32_t(2)); });
(void)f5774(s2_116021, Value((-num(p_116025))), TX(3615));
Value car3_116027 = f5776(s2_116021, get(h4_116024, NM(532), SITE(189181)), Value(0.12));
(void)({ const Value t282249 = Value(array()); set(car3_116027, NM(2147), t282249, SITE(189182)); t282249; });
(void)({ const Value t282251 = made(SHAPE(912), {get(({ Value t282250 = G.CARS6_5767; element(t282250, get(h4_116024, NM(532), SITE(189183))); }), NM(459), SITE(189184)), Value(90.0)}); set(car3_116027, NM(1845), t282251, SITE(189185)); t282251; });
(void)({ const Value t282252 = made(SHAPE(916), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_116027, NM(2074), t282252, SITE(189186)); t282252; });
(void)({ const bool t282253 = true; set(car3_116027, NM(2182), Value(t282253), SITE(189187)); t282253; });
(void)({ const Value t282255 = (truthy(num(cover3_116023)) ? ({ const Value t282254[] = {Value((num(get(h4_116024, NM(2286), SITE(189188))) * 0.3))}; call(G.round52_5757, undefined, t282254, uint32_t(1)); }) : get(h4_116024, NM(2286), SITE(189189))); set(car3_116027, NM(2286), t282255, SITE(189190)); t282255; });
(void)({ const Value t282256 = car3_116027; set(s2_116021, NM(2103), t282256, SITE(189191)); t282256; });
(void)({ const Value t282257 = Value(array()); set(s2_116021, NM(2290), t282257, SITE(189192)); t282257; });
return undefined;
}
// h2 176882
Value w21047(const Call& c) { (void)c;     Value s2_116549 = c[0]; 
return ({ const Value t284133 = Value(toStr(({ const Value t284132 = s2_116549; !t284132.none() ? t284132 : TX(2); }))); ({ const Value t284134[] = {regex(TX(14139), "g"), Value(function(w21048, "", 1, {}, 2))}; invoke(t284133, NM(1662), SITE(191075), t284134, uint32_t(2)); }); });
}
// open 176900
Value w21054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_116559 = c[0]; 
const Value t284149 = get(self, NM(3876), SITE(191092)); needObject(t284149); Value S44_116560 = get(t284149, NM(863), SITE(191093)); Value keepWear2_116561 = get(t284149, NM(4372), SITE(191094)); Value host5_116562 = get(t284149, NM(2428), SITE(191095));
(void)call(keepWear2_116561, undefined, nullptr, uint32_t(0));
(void)({ const Value t284150 = self; invoke(t284150, NM(2349), SITE(191096), nullptr, uint32_t(0)); });
(void)({ const Value t284151 = made(SHAPE(2914), {get(S44_116560, NM(532), SITE(191097)), get(S44_116560, NM(1230), SITE(191098)), get(S44_116560, NM(1458), SITE(191099)), get(S44_116560, NM(2548), SITE(191100)), get(S44_116560, NM(677), SITE(191101)), get(S44_116560, NM(1895), SITE(191102))}); set(self, NM(1316), t284151, SITE(191103)); t284151; });
(void)({ const Value t284153 = ({ Obj* t284152 = object(6); t284152->put(NM(2062), Value(0.0)); t284152->put(NM(2263), Value(0.0)); t284152->put(NM(2321), Value(0.0)); t284152->put(NM(203), Value(0.0)); t284152->put(NM(126), Value(0.0)); copyInto(t284152, o_116559); Value{t284152}; }); set(S44_116560, NM(654), t284153, SITE(191104)); t284153; });
(void)({ const Value t284154 = get(get(o_116559, NM(1146), SITE(191105)), NM(532), SITE(191106)); set(S44_116560, NM(532), t284154, SITE(191107)); t284154; });
(void)({ const Value t284155 = ({ 0.0; undefined; }); set(S44_116560, NM(2542), t284155, SITE(191108)); t284155; });
(void)({ const Value t284156 = host5_116562; ({ const Value t284157[] = {TX(2824), made(SHAPE(107), {Value(false)})}; invoke(t284156, NM(2539), SITE(191109), t284157, uint32_t(2)); }); });
return undefined;
}
// function 178126
Value w21191(const Call& c) { (void)c;     Value n3_116939 = c[0]; 
return Value((num(n3_116939) * 100.0));
}
// function 178305
Value w21198(const Call& c) { (void)c;   const Value c2_116967 = c.fn->held_()[0];  Value p_116968 = c[0]; 
return ({ Value t285340 = get(get(get(get(c2_116967, NM(892), SITE(192477)), NM(81), SITE(192478)), NM(2420), SITE(192479)), NM(4), SITE(192480)); Value t285341 = get(get(get(get(c2_116967, NM(892), SITE(192481)), NM(81), SITE(192482)), NM(2420), SITE(192483)), NM(140), SITE(192484)); Value t285342 = get(c2_116967, NM(103), SITE(192485)); f6023(p_116968, t285340, t285341, t285342, get(c2_116967, NM(174), SITE(192486)), TX(2605)); });
}
// function 180249
Value w21518(const Call& c) { (void)c;   const Value r4_117609 = c.fn->held_()[0]; const Value c2_117603 = c.fn->held_()[1]; Box* n3_117607 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_117612 = c[0]; 
return ({ const Value t286935 = p_117612; ({ const Value t286936[] = {Value(0.0), Value(0.0), Value(function(w21519, "", 1, {r4_117609}, 2)), ({ double t286939 = ({ Value t286938 = get(c2_117603, NM(174), SITE(193749)); (num(t286938) * (1.4 + (1.2 * num(({ const Value t286937[] = {Value(3.0)}; call(r4_117609, undefined, t286937, uint32_t(1)); }))))); }); add(Value(t286939), n3_117607->v); })}; invoke(t286935, NM(638), SITE(193750), t286936, uint32_t(4)); }); });
}
// function 181439
Value w21681(const Call& c) { (void)c;   Box* n3_118013 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_118014 = c[0]; 
(void)({ const Value t288172 = p3_118014; ({ const Value t288173[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4646)}; invoke(t288172, NM(61), SITE(194567), t288173, uint32_t(5)); }); });
(void)({ const Value t288174 = p3_118014; ({ const Value t288175[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(17151), Value(0.0)}; invoke(t288174, NM(61), SITE(194568), t288175, uint32_t(6)); }); });
(void)({ const Value t288176 = p3_118014; ({ const Value t288177[] = {Value(0.016), Value(0.027), Value(0.01), TX(1903), Value(0.0)}; invoke(t288176, NM(171), SITE(194569), t288177, uint32_t(5)); }); });
(void)({ const Value t288178 = p3_118014; ({ const Value t288179[] = {glue({TX(17152)}), Value(0.0), ({ Value t288180 = listed({TX(1882), TX(1940), TX(1941)}); element(t288180, Jmod(num(n3_118013->v), 3.0)); }), Value(0.008)}; invoke(t288178, NM(473), SITE(194570), t288179, uint32_t(4)); }); });
return undefined;
}
// at 183391
Value w21866(const Call& c) { (void)c;   const Value w_118510 = c.fn->held_()[0]; const Value c2_118509 = c.fn->held_()[1];  Value t_118511 = c[0]; 
Value m3_118512 = ({ const Value t289247 = w_118510; ({ const Value t289248[] = {t_118511}; invoke(t289247, NM(81), SITE(195250), t289248, uint32_t(1)); }); });
if (less(t_118511, Value(7.0), 0)) {
(void)({ Value t289250 = get(m3_118512, NM(892), SITE(195251)); ({ const double t289249 = (0.55 + (0.2 * std::sin((num(t_118511) * 1.6)))); set(t289250, NM(865), Value(t289249), SITE(195252)); t289249; }); });
}
return made(SHAPE(2994), {m3_118512, made(SHAPE(2995), {Value(less(t_118511, Value(6.6), 1))}), (less(t_118511, Value(6.6), 0) ? listed({add(get(get(c2_118509, NM(892), SITE(195253)), NM(690), SITE(195254)), Value(0.2)), Value(1.75)}) : null)});
}
// far8 183400
Value f21868(Value t_118523, Value a2_118517, double v_118518) { 
return add(a2_118517, Value(({ double t289264 = ((v_118518 * 1.9) * num(t_118523)); (t289264 * (1.0 - Jmin(0.12, (num(t_118523) * 0.02)))); })));
}
// function 183503
Value w21897(const Call& c) { (void)c;     Value p2_118612 = c[0]; 
return ({ const Value t289497 = p2_118612; ({ const Value t289498[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t289497, NM(239), SITE(195463), t289498, uint32_t(3)); }); });
}
// function 183646
Value w21942(const Call& c) { Globals& G = *now_; (void)c;     Value k_118740 = c[0]; 
return Value(equal(element(element(G.STORIES3_6331, k_118740), 0.0), TX(3161)));
}
// at 184512
Value w22054(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_119018 = c[0]; 
return made(SHAPE(2952), {made(SHAPE(3024), {TX(3159), get(get(self, NM(142), SITE(196657)), NM(690), SITE(196658)), Value(1.0), TX(4392), t_119018, made(SHAPE(2945), {listed({Value(0.34), Value(0.06)}), Value((less(t_119018, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w22055, "", 1, {self}, 2))})});
}
// function 184993
Value w22137(const Call& c) { (void)c;   const Value t_119286 = c.fn->held_()[0];  Value p2_119301 = c[0]; 
(void)({ const Value t291809 = p2_119301; ({ const Value t291810[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(17334), Value(0.0)}; invoke(t291809, NM(472), SITE(197685), t291810, uint32_t(6)); }); });
(void)({ const Value t291811 = p2_119301; ({ const Value t291812[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t291811, NM(470), SITE(197686), t291812, uint32_t(5)); }); });
(void)({ const Value t291813 = p2_119301; ({ const Value t291814[] = {TX(17335), TX(17336)}; invoke(t291813, NM(473), SITE(197687), t291814, uint32_t(2)); }); });
(void)({ const Value t291815 = p2_119301; ({ const Value t291816[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(17337), Value(0.0)}; invoke(t291815, NM(472), SITE(197688), t291816, uint32_t(6)); }); });
(void)({ const Value t291817 = p2_119301; ({ const Value t291818[] = {Value(0.055), Value(0.055), Value(0.018), TX(4085)}; invoke(t291817, NM(171), SITE(197689), t291818, uint32_t(4)); }); });
double f3_119302 = (std::sin((num(t_119286) * 13.0)) * 0.02);
(void)({ const Value t291819 = p2_119301; ({ const Value t291820[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_119302))})}), TX(17337), Value(0.02)}; invoke(t291819, NM(117), SITE(197690), t291820, uint32_t(3)); }); });
return undefined;
}
// on11 185207
Value w22190(const Call& c) { (void)c;     Value t_119407 = c[0]; Value a2_119408 = c[1]; Value b_119409 = c[2]; 
return Value((less(t_119407, a2_119408, 3) && less(t_119407, b_119409, 0)));
}
// puff2 185533
Value w22247(const Call& c) { (void)c;     Value x_119546 = c[0]; Value X_119547 = c[1]; Value Y_119548 = c[2]; Value r4_119549 = c[3]; Value col_119550 = c[4]; Value a2_119551 = c[5]; 
Value G23_119552 = ({ const Value t292391 = x_119546; ({ const Value t292392[] = {X_119547, Y_119548, Value(0.0), X_119547, Y_119548, Value(Jmax(1.0, num(r4_119549)))}; invoke(t292391, NM(44), SITE(198214), t292392, uint32_t(6)); }); });
(void)({ const Value t292393 = G23_119552; ({ const Value t292394[] = {Value(0.0), glue({TX(218), element(col_119550, 0.0), TX(1), element(col_119550, 1.0), TX(1), element(col_119550, 2.0), TX(1), a2_119551, TX(22)})}; invoke(t292393, NM(45), SITE(198215), t292394, uint32_t(2)); }); });
(void)({ const Value t292395 = G23_119552; ({ const Value t292396[] = {Value(1.0), glue({TX(218), element(col_119550, 0.0), TX(1), element(col_119550, 1.0), TX(1), element(col_119550, 2.0), TX(469)})}; invoke(t292395, NM(45), SITE(198216), t292396, uint32_t(2)); }); });
(void)({ const Value t292397 = G23_119552; set(x_119546, NM(27), t292397, SITE(198217)); t292397; });
(void)({ const Value t292398 = x_119546; ({ const Value t292399[] = {Value((num(X_119547) - num(r4_119549))), Value((num(Y_119548) - num(r4_119549))), Value((2.0 * num(r4_119549))), Value((2.0 * num(r4_119549)))}; invoke(t292398, NM(46), SITE(198218), t292399, uint32_t(4)); }); });
return undefined;
}
// page2 185624
Value w22254(const Call& c) { (void)c;     Value p_119568 = c[0]; Value x_119569 = c[1]; Value y_119570 = c[2]; Value d_119571 = c[3]; Value u_119572 = c[4]; 
(void)({ const Value t292432 = p_119568; ({ const Value t292433[] = {Value((num(x_119569) - 3.0)), Value((num(y_119570) - 1.3)), Value(6.0), Value(4.0), TX(17397), Value(0.0)}; invoke(t292432, NM(61), SITE(198238), t292433, uint32_t(6)); }); });
(void)({ const Value t292434 = p_119568; ({ const Value t292435[] = {x_119569, y_119570, Value(function(w22255, "", 1, {d_119571, u_119572}, 2)), Value((-0.03))}; invoke(t292434, NM(638), SITE(198239), t292435, uint32_t(4)); }); });
return undefined;
}
// function 186341
Value w22356(const Call& c) { (void)c;   const double g_119960 = num(c.fn->held_()[0]);  Value v_119961 = c[0]; 
return Value((num(v_119961) * g_119960));
}
// curve6 186721
Value w22411(const Call& c) { (void)c;     Value f3_120163 = c[0]; 
return ({ const Value t293945 = global(NM(122), SITE(199165)); ({ const Value t293946[] = {made(SHAPE(6), {Value(70.0)}), Value(function(w22412, "", 2, {f3_120163}, 2))}; invoke(t293945, NM(123), SITE(199166), t293946, uint32_t(2)); }); });
}
// function 188037
Value w22582(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120871 = num(c.fn->held_()[0]); const Value tip2_120870 = c.fn->held_()[1]; const double H7_120872 = num(c.fn->held_()[2]); const double r4_120873 = num(c.fn->held_()[3]); const Value q2_120863 = c.fn->held_()[4]; const Value arm3_120864 = c.fn->held_()[5];  Value p2_120876 = c[0]; 
return ({ const Value t295883 = p2_120876; ({ const Value t295884[] = {Value(((-W9_120871) * num(tip2_120870))), Value(0.0), Value(function(w22583, "", 1, {Value(W9_120871), Value(H7_120872), Value(r4_120873), q2_120863, tip2_120870, arm3_120864, self}, 2))}; invoke(t295883, NM(638), SITE(200803), t295884, uint32_t(3)); }); });
}
// function 188305
Value w22612(const Call& c) { Globals& G = *now_; (void)c;   const Value e_121010 = c.fn->held_()[0];  const Value t296320 = listOf(c[0]); Value q2_121015 = element(t296320, 0.0); Value r4_121016 = element(t296320, 1.0); 
return Value(Jround(num(({ const Value t296321[] = {q2_121015, r4_121016, e_121010}; call(G.mix36_6547, undefined, t296321, uint32_t(3)); }))));
}
// f3 188368
Value f22620(Value s2_121067, Value a2_121055, double e_121062, double v_121063, Value b_121056) { 
double z_121068 = (1.0 - std::exp(((-3.1) * num(s2_121067))));
return listed({add(a2_121055, Value(((std::cos(e_121062) * v_121063) * z_121068))), Value(({ Value t296352 = add(b_121056, Value(((std::sin(e_121062) * v_121063) * z_121068))); (num(t296352) - ((0.34 * num(s2_121067)) * num(s2_121067))); }))});
}
// bands 188380
Value w22622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_121072 = c[0]; Value a2_121073 = c[1]; Value b_121074 = c[2]; Value sway2_121075 = c[3]; 
double n3_121076 = Jmin(10.0, num(lengthOf(get(get(self, NM(473), SITE(201099)), NM(2506), SITE(201100)), SITE(201101))));
(void)({ const Value t296358 = p_121072; ({ const Value t296359[] = {a2_121073, b_121074, Value(function(w22623, "", 1, {Value(n3_121076)}, 2)), sway2_121075}; invoke(t296358, NM(638), SITE(201102), t296359, uint32_t(4)); }); });
return undefined;
}
// function 188722
Value w22669(const Call& c) { (void)c;     Value p2_121311 = c[0]; 
(void)({ const Value t296903 = p2_121311; ({ const Value t296904[] = {TX(17909), TX(12076)}; invoke(t296903, NM(473), SITE(201366), t296904, uint32_t(2)); }); });
(void)({ const Value t296905 = p2_121311; ({ const Value t296906[] = {TX(17910), TX(5519)}; invoke(t296905, NM(473), SITE(201367), t296906, uint32_t(2)); }); });
(void)({ const Value t296907 = p2_121311; ({ const Value t296908[] = {Value(0.0), Value(0.21), Value(0.165), TX(1903)}; invoke(t296907, NM(171), SITE(201368), t296908, uint32_t(4)); }); });
{ double i_121312 = 0.0;
for (; (i_121312 < 5.0); (i_121312 = (i_121312 + 1.0))) {
(void)({ const Value t296910 = p2_121311; ({ const Value t296911[] = {Value((std::cos((i_121312 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_121312 * 1.26)) * 0.09))), Value(0.026), TX(361), Value(0.0)}; invoke(t296910, NM(171), SITE(201369), t296911, uint32_t(5)); }); });
} }
return undefined;
}
// function 189388
Value w22780(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121584 = c[0]; 
(void)({ const Value t297642 = p2_121584; ({ const Value t297643[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t297642, NM(239), SITE(201659), t297643, uint32_t(3)); }); });
(void)({ const Value t297644 = p2_121584; ({ const Value t297645[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1868)}; invoke(t297644, NM(124), SITE(201660), t297645, uint32_t(2)); }); });
(void)({ const Value t297646 = p2_121584; ({ const Value t297647[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4354), G.INK21_6567, Value(0.02)}; invoke(t297646, NM(61), SITE(201661), t297647, uint32_t(7)); }); });
(void)({ const Value t297648 = p2_121584; ({ const Value t297649[] = {Value(0.12), Value(0.1), Value(0.05), TX(4162)}; invoke(t297648, NM(171), SITE(201662), t297649, uint32_t(4)); }); });
(void)({ const Value t297650 = p2_121584; ({ const Value t297651[] = {Value(0.26), Value(0.08), Value(0.03), TX(1843)}; invoke(t297650, NM(171), SITE(201663), t297651, uint32_t(4)); }); });
(void)({ const Value t297652 = p2_121584; ({ const Value t297653[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1867), Value(0.025)}; invoke(t297652, NM(117), SITE(201664), t297653, uint32_t(3)); }); });
(void)({ const Value t297654 = p2_121584; ({ const Value t297655[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(4162)}; invoke(t297654, NM(61), SITE(201665), t297655, uint32_t(5)); }); });
return undefined;
}
// function 189550
Value w22806(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121655 = c[0]; 
(void)({ const Value t297879 = p2_121655; ({ const Value t297880[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17637), G.INK21_6567}; invoke(t297879, NM(61), SITE(201737), t297880, uint32_t(6)); }); });
(void)({ const Value t297881 = p2_121655; ({ const Value t297882[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4378), Value(0.0)}; invoke(t297881, NM(61), SITE(201738), t297882, uint32_t(6)); }); });
(void)({ const Value t297883[] = {p2_121655, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines6_6601, undefined, t297883, uint32_t(5)); });
{ double i_121656 = 0.0;
for (; (i_121656 < 12.0); (i_121656 = (i_121656 + 1.0))) {
(void)({ const Value t297885 = p2_121655; ({ const Value t297886[] = {Value((0.05 + (Jmod(i_121656, 4.0) * 0.085))), Value((0.06 + (double(i32((i_121656 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(18044), Value(0.0)}; invoke(t297885, NM(61), SITE(201739), t297886, uint32_t(6)); }); });
} }
return undefined;
}
// drops2 190275
Value w22894(const Call& c) { Globals& G = *now_; (void)c;     Value p_121966 = c[0]; Value t_121967 = c[1]; Value w_121968 = c[2]; Value h4_121969 = c[3]; Value n3_121970 = c[4]; 
(void)({ const Value t298559[] = {p_121966, t_121967, w_121968, h4_121969, n3_121970, Value(3.0)}; call(G.rain_6582, undefined, t298559, uint32_t(6)); });
(void)({ const Value t298560[] = {p_121966, t_121967, w_121968, Value(Jround((num(n3_121970) / 4.0)))}; call(G.splash_6583, undefined, t298560, uint32_t(4)); });
return undefined;
}
// function 190535
Value w22936(const Call& c) { (void)c;     Value p2_122106 = c[0]; 
(void)({ const Value t298950 = p2_122106; ({ const Value t298951[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(18142)}; invoke(t298950, NM(61), SITE(202315), t298951, uint32_t(5)); }); });
return undefined;
}
// function 190925
Value w23008(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122264 = c[0]; 
(void)({ const Value t299516 = p2_122264; ({ const Value t299517[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(18330), G.INK22_6622, Value(0.02)}; invoke(t299516, NM(61), SITE(202552), t299517, uint32_t(7)); }); });
(void)({ const Value t299518 = p2_122264; ({ const Value t299519[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(18331)}; invoke(t299518, NM(61), SITE(202553), t299519, uint32_t(5)); }); });
(void)({ const Value t299520 = p2_122264; ({ const Value t299521[] = {Value(0.02), Value(0.45), Value(function(w23009, "", 1, {}, 2))}; invoke(t299520, NM(638), SITE(202554), t299521, uint32_t(3)); }); });
return undefined;
}
// back 191136
Value w23047(const Call& c) { Globals& G = *now_; (void)c;     Value p_122352 = c[0]; Value w_122353 = c[1]; Value h4_122354 = c[2]; 
(void)({ const Value t299779[] = {p_122352, w_122353, h4_122354, made(SHAPE(3164), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_6659, undefined, t299779, uint32_t(4)); });
(void)({ const Value t299780[] = {p_122352, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_6637, undefined, t299780, uint32_t(4)); });
(void)({ const Value t299781[] = {p_122352, Value(7.3), Value(0.1)}; call(G.eye4_6636, undefined, t299781, uint32_t(3)); });
{ double i_122355 = 0.0;
for (; (i_122355 < 15.0); (i_122355 = (i_122355 + 1.0))) {
{
double a2_122356 = (0.3 + (i_122355 * 0.56)); Value k_122357 = ({ Value t299783 = listed({TX(3637), TX(4735), TX(4730), TX(4729), TX(1172), TX(4645)}); element(t299783, Jmod((i_122355 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS6_6329, k_122357))) {
(void)({ const Value t299784[] = {p_122352, Value(a2_122356), k_122357, made(SHAPE(3172), {Value(0.0), Value(((a2_122356 < 4.0) ? 1.0 : (-1.0))), ({ Value t299785 = listed({TX(509), TX(1400), TX(637)}); element(t299785, Jmod(i_122355, 3.0)); }), Value(i_122355), Value(0.8)}), Value(0.34)}; call(G.man2_6577, undefined, t299784, uint32_t(5)); });
}
}
} }
(void)({ const Value t299786 = p_122352; ({ const Value t299787[] = {Value((-0.1)), Value(0.3), add(w_122353, Value(0.2)), Value(0.08), TX(18374), Value(0.0)}; invoke(t299786, NM(61), SITE(202656), t299787, uint32_t(6)); }); });
return undefined;
}
// function 191614
Value w23131(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122603 = c[0]; 
(void)({ const Value t300404 = p2_122603; ({ const Value t300405[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18472), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t300404, NM(61), SITE(202949), t300405, uint32_t(8)); }); });
(void)({ const Value t300406 = p2_122603; ({ const Value t300407[] = {TX(18473), Value(0.0), Value(0.092), Value(0.02), TX(4133)}; invoke(t300406, NM(174), SITE(202950), t300407, uint32_t(5)); }); });
(void)({ const Value t300408 = p2_122603; ({ const Value t300409[] = {TX(4462), Value(0.0), Value(0.068), Value(0.014), TX(17752)}; invoke(t300408, NM(174), SITE(202951), t300409, uint32_t(5)); }); });
(void)({ const Value t300410 = p2_122603; ({ const Value t300411[] = {TX(18278), Value(0.0), Value(0.015), Value(0.056), TX(5700)}; invoke(t300410, NM(174), SITE(202952), t300411, uint32_t(5)); }); });
(void)({ const Value t300412 = p2_122603; ({ const Value t300413[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1843), Value(0.0012)}; invoke(t300412, NM(117), SITE(202953), t300413, uint32_t(3)); }); });
(void)({ const Value t300414 = p2_122603; ({ const Value t300415[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1843), Value(0.0012)}; invoke(t300414, NM(117), SITE(202954), t300415, uint32_t(3)); }); });
(void)({ const Value t300416 = p2_122603; ({ const Value t300417[] = {TX(18474), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1843), TX(11), Value(500.0)}; invoke(t300416, NM(174), SITE(202955), t300417, uint32_t(7)); }); });
(void)({ const Value t300418 = p2_122603; ({ const Value t300419[] = {TX(18474), Value(0.07), Value((-0.054)), Value(0.011), TX(1843), TX(11), Value(500.0)}; invoke(t300418, NM(174), SITE(202956), t300419, uint32_t(7)); }); });
(void)({ const Value t300420[] = {p2_122603, TX(18475), Value((-0.122)), Value((-0.03)), Value(0.022), TX(18214), Value(0.05)}; call(G.hand5_6666, undefined, t300420, uint32_t(7)); });
(void)({ const Value t300421[] = {p2_122603, TX(18233), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17752)}; call(G.hand5_6666, undefined, t300421, uint32_t(6)); });
return undefined;
}
// function 191803
Value w23167(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122728 = c[0]; 
return ({ const Value t300757 = p2_122728; ({ const Value t300758[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18530), G.INK22_6622, Value(0.0), Value(0.004)}; invoke(t300757, NM(61), SITE(203107), t300758, uint32_t(8)); }); });
}
// naninear 191940
Value w23199(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122825 = c[0]; 
return ({ const Value t300971[] = {Value(1.7), Value(0.0), Value(function(w23200, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(18342), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(18344), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w23201, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300971, uint32_t(4)); });
}
// over 192227
Value w23256(const Call& c) { (void)c;     Value p_123005 = c[0]; 
return ({ const Value t301391 = p_123005; ({ const Value t301392[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t301391, NM(470), SITE(203411), t301392, uint32_t(5)); }); });
}
// function 192749
Value w23338(const Call& c) { (void)c;   const Value sim_123218 = c.fn->held_()[0];  Value c2_123220 = c[0]; 
return Value(({ Value t302121 = get(c2_123220, NM(532), SITE(204104)); equal(t302121, get(sim_123218, NM(532), SITE(204105))); }));
}
// function 193078
Value w23404(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123500 = c[0]; 
(void)({ const Value t302762 = p2_123500; ({ const Value t302763[] = {Value((-0.15)), Value(0.0), Value(0.3), Value(0.035), TX(18843), G.INK23_6705, Value(0.008)}; invoke(t302762, NM(61), SITE(204565), t302763, uint32_t(7)); }); });
(void)({ const Value t302764 = p2_123500; ({ const Value t302765[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.1), Value(0.035)}), listed({Value(0.025), Value(0.48)}), listed({Value((-0.025)), Value(0.48)})}), TX(18844), G.INK23_6705, Value(0.01)}; invoke(t302764, NM(124), SITE(204566), t302765, uint32_t(4)); }); });
(void)({ const Value t302766 = p2_123500; ({ const Value t302767[] = {listed({listed({Value((-0.073)), Value(0.17)}), listed({Value(0.073), Value(0.17)}), listed({Value(0.05), Value(0.3)}), listed({Value((-0.05)), Value(0.3)})}), TX(6411), Value(0.0)}; invoke(t302766, NM(124), SITE(204567), t302767, uint32_t(3)); }); });
return undefined;
}
// live 193428
Value w23473(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123696 = c.fn->held_()[0]; const Value q2_123695 = c.fn->held_()[1]; const double c2_123697 = num(c.fn->held_()[2]); const Value e_123698 = c.fn->held_()[3];  Value p_123700 = c[0]; Value t_123701 = c[1]; 
double g_123702 = (num(t_123701) - 1.2);
if ((g_123702 > 0.0)) {
(void)({ const Value t303190 = listed({listed({Value(9.0), Value(0.0), Value(1.0)}), listed({Value(11.0), Value(0.35), Value(2.0)})}); ({ const Value t303191[] = {Value(function(w23474, "", 1, {Value(g_123702), W9_123696, p_123700}, 2))}; invoke(t303190, NM(21), SITE(204741), t303191, uint32_t(1)); }); });
}
(void)({ const Value t303192[] = {p_123700, Value((-0.1)), W9_123696, Value(0.36), Value(object())}; call(G.rail3_6717, undefined, t303192, uint32_t(5)); });
(void)({ const Value t303193[] = {p_123700, q2_123695, Value(c2_123697), t_123701}; call(G.mine5_6755, undefined, t303193, uint32_t(4)); });
if (truthy(get(q2_123695, NM(2161), SITE(204742)))) {
(void)({ const Value t303194[] = {p_123700, t_123701, Value((num(e_123698) - 0.7)), Value(1.0), Value(6.0), Value(0.4), Value(0.2), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.32), Value(0.3), Value(0.8)}; call(G.smoke5_6584, undefined, t303194, uint32_t(11)); });
}
(void)({ const Value t303195 = p_123700; ({ const Value t303196[] = {add(e_123698, Value(0.75)), Value(0.0), Value(function(w23477, "", 1, {}, 2))}; invoke(t303195, NM(638), SITE(204743), t303196, uint32_t(3)); }); });
(void)({ const Value t303197[] = {p_123700, add(e_123698, Value(0.7)), TX(3155), made(SHAPE(3251), {t_123701, TX(1467), Value(1.0), TX(1078), Value(1.0)}), Value(0.001)}; call(G.man2_6577, undefined, t303197, uint32_t(5)); });
(void)({ const Value t303198[] = {p_123700, add(e_123698, Value(2.0)), TX(3496), made(SHAPE(3101), {t_123701, Value((-1.0)), (less(t_123701, Value(3.5), 0) ? TX(4998) : TX(1241))})}; call(G.man2_6577, undefined, t303198, uint32_t(4)); });
return undefined;
}
// function 194235
Value w23671(const Call& c) { Globals& G = *now_; (void)c;     Value x_124116 = c[0]; 
return glue({TX(19105), (truthy(get(x_124116, NM(2322), SITE(206370))) ? TX(14094) : TX(2)), TX(5098), ({ const Value t304775[] = {get(x_124116, NM(174), SITE(206371))}; call(G.h3_6769, undefined, t304775, uint32_t(1)); }), TX(2804)});
}
// function 194272
Value w23702(const Call& c) { (void)c;     Value g_124176 = c[0]; 
return Value((!equal(lengthOf(get(g_124176, NM(2183), SITE(206562)), SITE(206563)), Value(1.0)) || !equal(({ Value t304960; t304960 = ({ const Value t304961 = get(element(get(g_124176, NM(2183), SITE(206564)), 0.0), NM(1140), SITE(206565)); if (t304961.none()) goto L304959; element(t304961, 0.0); }); L304959: t304960; }), TX(3140))));
}
// function 194678
Value w23764(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305336 = G.fresh4_6830; invoke(t305336, NM(751), SITE(206940), nullptr, uint32_t(0)); });
}
// phase 195916
Value w23903(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306292 = get(get(G.host4_6791, NM(219), SITE(207837)), NM(1913), SITE(207838)); truthy(t306292) ? t306292 : Value(0.0); });
}
// showBuild 196053
Value w23931(const Call& c) { Globals& G = *now_; (void)c;     Value dt_124464 = c[0]; 
Value q2_124465 = ((equal(get(G.S43_6810, NM(545), SITE(207961)), TX(3063)) && equal(get(G.S43_6810, NM(1230), SITE(207962)), TX(3063))) ? ({ const Value t306438 = G.tour_7129; invoke(t306438, NM(1721), SITE(207957), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6810, NM(545), SITE(207959)), TX(52)) && equal(get(G.S43_6810, NM(1230), SITE(207960)), TX(52))) ? ({ const Value t306439 = G.strip5_6802; invoke(t306439, NM(1721), SITE(207958), nullptr, uint32_t(0)); }) : null));
bool race2_124466 = (equal(get(G.S43_6810, NM(1230), SITE(207963)), TX(3063)) && !!truthy(get(G.tour_7129, NM(2540), SITE(207964))));
if (truthy(({ const bool t306443 = race2_124466; !t306443 ? Value(t306443) : ({ Value t306441; t306441 = ({ const Value t306442 = q2_124465; if (t306442.none()) goto L306440; get(t306442, NM(2868), SITE(207965)); }); L306440: t306441; }); }))) {
{
Value why_124471 = get(q2_124465, NM(2868), SITE(207966));
(void)(q2_124465 = made(SHAPE(2384), {G.START_252}));
(void)({ const Value t306444[] = {why_124471}; call(G.no3D_7000, undefined, t306444, uint32_t(1)); });
}
}
Value r4_124467 = ({ const Value t306445 = G.wait3_7004; ({ const Value t306446[] = {q2_124465, dt_124464}; invoke(t306445, NM(655), SITE(207967), t306446, uint32_t(2)); }); }); Value B14_124468 = G.build32_7005;
if (race2_124466) {
{
if (truthy(get(r4_124467, NM(1877), SITE(207968)))) {
{
(void)({ const Value t306447 = G.wait3_7004; invoke(t306447, NM(442), SITE(207969), nullptr, uint32_t(0)); });
(void)call(G.no3D_7000, undefined, nullptr, uint32_t(0));
}
}
}
} else {
if (truthy(get(r4_124467, NM(1877), SITE(207970)))) {
{
(void)({ const Value t306448 = G.wait3_7004; ({ const Value t306449[] = {TX(19287)}; invoke(t306448, NM(1182), SITE(207971), t306449, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t306454 = !race2_124466; !t306454 ? Value(t306454) : ({ const Value t306453 = ({ Value t306451; t306451 = ({ const Value t306452 = q2_124465; if (t306452.none()) goto L306450; get(t306452, NM(2868), SITE(207972)); }); L306450: t306451; }); truthy(t306453) ? t306453 : get(r4_124467, NM(1877), SITE(207973)); }); }))) {
{
if (({ Value t306458 = ({ Value t306456; t306456 = ({ const Value t306457 = q2_124465; if (t306457.none()) goto L306455; get(t306457, NM(2868), SITE(207974)); }); L306455: t306456; }); equal(t306458, G.CANNOT_255); })) {
{
(void)({ const Value t306459 = G.tour_7129; ({ const Value t306460[] = {Value(false)}; invoke(t306459, NM(1100), SITE(207975), t306460, uint32_t(1)); }); });
(void)({ const Value t306461 = TX(2); set(G.tour_7129, NM(2604), t306461, SITE(207976)); t306461; });
}
} else {
(void)({ const Value t306462 = G.tour_7129; ({ const Value t306463[] = {({ const Value t306467 = ({ Value t306465; t306465 = ({ const Value t306466 = q2_124465; if (t306466.none()) goto L306464; get(t306466, NM(2868), SITE(207977)); }); L306464: t306465; }); truthy(t306467) ? t306467 : glue({TX(19288), Value(Jround((100.0 * num(get(r4_124467, NM(152), SITE(207978)))))), TX(19289), get(r4_124467, NM(39), SITE(207979))}); })}; invoke(t306462, NM(4527), SITE(207980), t306463, uint32_t(1)); }); });
}
(void)f6873();
}
}
Value k_124469 = (truthy(get(r4_124467, NM(1141), SITE(207983))) ? add(({ const Value t306468 = Value((num(get(r4_124467, NM(152), SITE(207981))) * 100.0)); ({ const Value t306469[] = {Value(1.0)}; invoke(t306468, NM(437), SITE(207982), t306469, uint32_t(1)); }); }), TX(5114)) : TX(2)); Value cls_124470 = (truthy(get(r4_124467, NM(233), SITE(207985))) ? (truthy(get(r4_124467, NM(2868), SITE(207984))) ? TX(19290) : TX(771)) : TX(2));
if (truthy(({ const bool t306471 = ({ Value t306470 = get(B14_124468, NM(39), SITE(207986)); !equal(t306470, get(r4_124467, NM(39), SITE(207987))); }); !t306471 ? Value(t306471) : get(r4_124467, NM(39), SITE(207988)); }))) {
(void)({ Value t306474 = get(get(B14_124468, NM(547), SITE(207991)), NM(2618), SITE(207992)); ({ const Value t306473 = ({ const Value t306472 = get(r4_124467, NM(39), SITE(207989)); set(B14_124468, NM(39), t306472, SITE(207990)); t306472; }); set(t306474, NM(109), t306473, SITE(207993)); t306473; }); });
}
if (!equal(get(B14_124468, NM(152), SITE(207994)), k_124469)) {
{
(void)({ const Value t306475 = k_124469; set(B14_124468, NM(152), t306475, SITE(207995)); t306475; });
if (truthy(k_124469)) {
(void)({ const Value t306476 = get(get(B14_124468, NM(547), SITE(207996)), NM(22), SITE(207997)); ({ const Value t306477[] = {TX(19291), k_124469}; invoke(t306476, NM(23), SITE(207998), t306477, uint32_t(2)); }); });
}
for (Walk t306478(listed({TX(5176), TX(5177)})); t306478.next();) { Value e_124472 = t306478.now();
{
Value b_124473 = ({ const Value t306479[] = {e_124472}; call(G.__6783, undefined, t306479, uint32_t(1)); });
if (truthy(k_124469)) {
{
(void)({ const double t306480 = 1.0; set(get(b_124473, NM(105), SITE(207999)), NM(834), Value(t306480), SITE(208000)); t306480; });
(void)({ const Value t306481 = get(b_124473, NM(22), SITE(208001)); ({ const Value t306482[] = {TX(19291), k_124469}; invoke(t306481, NM(23), SITE(208002), t306482, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_124473, NM(105), SITE(208003)), NM(834));
}
}
}
}
}
if (!equal(get(B14_124468, NM(2310), SITE(208004)), cls_124470)) {
{
(void)({ Value t306485 = get(B14_124468, NM(547), SITE(208006)); ({ const Value t306484 = ({ const Value t306483 = cls_124470; set(B14_124468, NM(2310), t306483, SITE(208005)); t306483; }); set(t306485, NM(2566), t306484, SITE(208007)); t306484; }); });
(void)({ const Value t306486 = get(G.body2_6784, NM(18), SITE(208008)); ({ const Value t306487[] = {TX(19292), Value(!!truthy(cls_124470))}; invoke(t306486, NM(19), SITE(208009), t306487, uint32_t(2)); }); });
}
}
if (truthy(cls_124470)) {
{
(void)({ const Value t306488[] = {get(B14_124468, NM(547), SITE(208010))}; call(G.atLine_6997, undefined, t306488, uint32_t(1)); });
Value c2_124474 = (equal(get(G.S43_6810, NM(545), SITE(208012)), TX(3063)) ? get(G.tour_7129, NM(1078), SITE(208011)) : null);
if ((less(({ Value t306490; t306490 = ({ const Value t306491 = c2_124474; if (t306491.none()) goto L306489; get(t306491, NM(152), SITE(208013)); }); L306489: t306490; }), Value(0.5), 1) && !truthy(get(r4_124467, NM(2868), SITE(208014))))) {
{
Value b_124475 = ({ const Value t306493 = ({ const Value t306492[] = {TX(5126)}; call(G.__6783, undefined, t306492, uint32_t(1)); }); invoke(t306493, NM(11), SITE(208015), nullptr, uint32_t(0)); });
(void)({ Value t306496 = get(get(B14_124468, NM(547), SITE(208018)), NM(22), SITE(208019)); ({ const Value t306495 = add(Value(Jround(num(({ Value t306494 = get(b_124475, NM(12), SITE(208016)); add(t306494, Value((num(get(b_124475, NM(29), SITE(208017))) / 2.0))); })))), TX(8)); set(t306496, NM(12), t306495, SITE(208020)); t306495; }); });
(void)({ const Value t306497 = TX(307); set(get(get(B14_124468, NM(547), SITE(208021)), NM(22), SITE(208022)), NM(2096), t306497, SITE(208023)); t306497; });
(void)({ Value t306500 = get(get(B14_124468, NM(547), SITE(208026)), NM(22), SITE(208027)); ({ const Value t306499 = add(Value(Jround(num(({ Value t306498 = get(b_124475, NM(13), SITE(208024)); add(t306498, get(c2_124474, NM(58), SITE(208025))); })))), TX(8)); set(t306500, NM(13), t306499, SITE(208028)); t306499; }); });
}
}
}
}
return undefined;
}
// function 196172
Value w23934(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_7009, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
return undefined;
}
// raceLine 196374
Value w23961(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t306606 = get(get(G.S43_6810, NM(654), SITE(208139)), NM(670), SITE(208140)); truthy(t306606) ? t306606 : get(get(G.S43_6810, NM(654), SITE(208141)), NM(762), SITE(208142)); })) ? TX(19313) : glue({get(({ Value t306605 = G.DIST2_24; element(t306605, get(G.S43_6810, NM(1458), SITE(208137))); }), NM(91), SITE(208138)), TX(19314)}));
}
// flatWay 196375
Value w23962(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(208143)), Value(520.0), 2));
}
// function 196488
Value w24025(const Call& c) { Globals& G = *now_; (void)c;     const Value t306972 = listOf(c[0]); Value k_124614 = element(t306972, 0.0); Value n3_124615 = element(t306972, 1.0); 
return (equal(k_124614, TX(5324)) ? ({ const Value t306973[] = {TX(5324), n3_124615, get(G.S43_6810, NM(2551), SITE(208449)), Value(1.4)}; call(G.slide3_7072, undefined, t306973, uint32_t(4)); }) : (equal(k_124614, TX(1196)) ? ({ const Value t306975 = ({ const Value t306974[] = {k_124614, n3_124615, element(get(G.S43_6810, NM(845), SITE(208450)), k_124614), Value(1.0)}; call(G.slide3_7072, undefined, t306974, uint32_t(4)); }); ({ const Value t306976[] = {regex(TX(19511), ""), glue({TX(19512), Value((truthy(get(get(G.S43_6810, NM(845), SITE(208453)), NM(2552), SITE(208454))) ? std::log2(num(get(get(G.S43_6810, NM(845), SITE(208451)), NM(2552), SITE(208452)))) : (-1.1))), TX(14828)})}; invoke(t306975, NM(1662), SITE(208455), t306976, uint32_t(2)); }); }) : ({ const Value t306977[] = {k_124614, n3_124615, element(get(G.S43_6810, NM(845), SITE(208456)), k_124614), Value(1.6)}; call(G.slide3_7072, undefined, t306977, uint32_t(4)); })));
}
// function 196518
Value w24046(const Call& c) { (void)c;     Value q2_124644 = c[0]; 
return Value(equal(element(q2_124644, 0.0), TX(5130)));
}
// function 196600
Value w24072(const Call& c) { (void)c;   const Value o_124686 = c.fn->held_()[0];  Value k_124688 = c[0]; 
return listed({k_124688, element(o_124686, k_124688)});
}
// function 197035
Value w24127(const Call& c) { Globals& G = *now_; (void)c;     Value e_124746 = c[0]; 
if (equal(get(get(e_124746, NM(3895), SITE(209116)), NM(80), SITE(209117)), TX(19760))) {
{
(void)({ const Value t307780 = G.drivers_5173; ({ const Value t307781[] = {get(get(e_124746, NM(3895), SITE(209118)), NM(114), SITE(209119))}; invoke(t307780, NM(3983), SITE(209120), t307781, uint32_t(1)); }); });
(void)f6872();
(void)f6869(G.sheet9_7036, Value(true));
}
}
return undefined;
}
// controls 197287
Value w24168(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3300), {get(get(G.S43_6810, NM(2577), SITE(209183)), NM(12), SITE(209184)), get(get(G.S43_6810, NM(2577), SITE(209185)), NM(450), SITE(209186)), ({ const Value t307847 = get(G.S43_6810, NM(2583), SITE(209187)); truthy(t307847) ? t307847 : Value(Jmax(1.0, num(get(get(G.S43_6810, NM(2548), SITE(209188)), NM(488), SITE(209189))))); }), get(G.S43_6810, NM(2583), SITE(209190)), get(get(G.S43_6810, NM(2548), SITE(209191)), NM(49), SITE(209192)), get(get(G.S43_6810, NM(2548), SITE(209193)), NM(1583), SITE(209194)), (truthy(get(G.pad2_7200, NM(220), SITE(209209))) ? made(SHAPE(3301), {({ const Value t307848 = G.pad2_7200; ({ const Value t307849[] = {get(get(G.pad2_7200, NM(16), SITE(209195)), NM(2070), SITE(209196))}; invoke(t307848, NM(91), SITE(209197), t307849, uint32_t(1)); }); }), ({ const Value t307850 = G.pad2_7200; ({ const Value t307851[] = {get(get(G.pad2_7200, NM(16), SITE(209198)), NM(392), SITE(209199))}; invoke(t307850, NM(91), SITE(209200), t307851, uint32_t(1)); }); }), ({ const Value t307852 = G.pad2_7200; ({ const Value t307853[] = {get(get(G.pad2_7200, NM(16), SITE(209201)), NM(2027), SITE(209202))}; invoke(t307852, NM(91), SITE(209203), t307853, uint32_t(1)); }); }), ({ const Value t307854 = G.pad2_7200; ({ const Value t307855[] = {get(get(G.pad2_7200, NM(16), SITE(209204)), NM(145), SITE(209205))}; invoke(t307854, NM(91), SITE(209206), t307855, uint32_t(1)); }); })}) : (truthy(get(({ const Value t307856[] = {TX(19715)}; call(global(NM(4532), SITE(209207)), undefined, t307856, uint32_t(1)); }), NM(2579), SITE(209208))) ? made(SHAPE(3301), {TX(19699), TX(12981), TX(1848), TX(11912)}) : null))});
}
// fuelTo 197355
Value w24205(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124815 = c[0]; 
return ({ const Value t308005[] = {made(SHAPE(3303), {get(get(G.S43_6810, NM(1146), SITE(209344)), NM(2003), SITE(209345)), get(get(G.S43_6810, NM(1146), SITE(209346)), NM(2012), SITE(209347)), get(get(get(G.S43_6810, NM(1146), SITE(209348)), NM(752), SITE(209349)), NM(130), SITE(209350))}), get(c2_124815, NM(85), SITE(209351))}; call(G.raceFuel_5271, undefined, t308005, uint32_t(2)); });
}
// function 197541
Value w24218(const Call& c) { (void)c;   const Value c2_124832 = c.fn->held_()[0];  Value l_124833 = c[0]; 
return Value(({ Value t308055 = get(l_124833, NM(80), SITE(209395)); equal(t308055, get(c2_124832, NM(104), SITE(209396))); }));
}
// find 197768
Value w24262(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308350 = G.pad2_7200; invoke(t308350, NM(208), SITE(209589), nullptr, uint32_t(0)); });
}
// function 197816
Value w24292(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308386[] = {G.againT_7192}; call(global(NM(1335), SITE(209613)), undefined, t308386, uint32_t(1)); });
}
// page 197938
Value w24311(const Call& c) { Globals& G = *now_; (void)c;     Value d_124912 = c[0]; 
if (truthy(G.hello_7031)) {
return ({ const Value t308529 = G.hello_7031; ({ const Value t308530[] = {d_124912}; invoke(t308529, NM(610), SITE(209677), t308530, uint32_t(1)); }); });
}
if (!truthy(get(G.S43_6810, NM(2558), SITE(209678)))) {
return undefined;
}
if (truthy(({ const Value t308532 = ({ const Value t308531 = G.sheet9_7036; !truthy(t308531) ? t308531 : Value(!equal(G.sheet9_7036, TX(3249))); }); !truthy(t308532) ? t308532 : Value(!equal(G.sheet9_7036, TX(3027))); }))) {
{
(void)(G.openK_7041 = TX(2));
Value k_124913 = ({ const Value t308533 = G.PAGES3_7039; ({ const Value t308534[] = {Value(function(w24312, "", 1, {}, 2))}; invoke(t308533, NM(16), SITE(209679), t308534, uint32_t(1)); }); });
(void)f6869(element(k_124913, ({ Value t308538 = ({ Value t308537 = add(({ const Value t308535 = k_124913; ({ const Value t308536[] = {G.sheet9_7036}; invoke(t308535, NM(229), SITE(209680), t308536, uint32_t(1)); }); }), d_124912); add(t308537, lengthOf(k_124913, SITE(209681))); }); Jmod(num(t308538), num(lengthOf(k_124913, SITE(209682)))); })), Value(true));
(void)({ const Value t308539[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308539, uint32_t(1)); });
}
} else {
if (!equal(G.sheet9_7036, TX(3249))) {
{
Value v_124915 = ({ const Value t308543 = ({ Arr* t308540 = array(1); spread(t308540, ({ const Value t308541 = global(NM(5), SITE(209683)); ({ const Value t308542[] = {TX(19779)}; invoke(t308541, NM(2590), SITE(209684), t308542, uint32_t(1)); }); })); Value{t308540}; }); ({ const Value t308544[] = {Value(function(w24313, "", 1, {}, 2))}; invoke(t308543, NM(16), SITE(209685), t308544, uint32_t(1)); }); }); Value at19_124916 = (equal(G.sheet9_7036, TX(3027)) ? TX(3356) : call(G.lit7_7164, undefined, nullptr, uint32_t(0)));
(void)(G.tabbed_7128 = equal(G.sheet9_7036, TX(3027)));
if (truthy(G.sheet9_7036)) {
(void)f6869(G.sheet9_7036, undefined);
}
Value to__124917 = element(v_124915, ({ Value t308548 = ({ Value t308547 = add(({ const Value t308545 = v_124915; ({ const Value t308546[] = {at19_124916}; invoke(t308545, NM(229), SITE(209686), t308546, uint32_t(1)); }); }), d_124912); add(t308547, lengthOf(v_124915, SITE(209687))); }); Jmod(num(t308548), num(lengthOf(v_124915, SITE(209688)))); }));
if ((({ Value t308549 = to__124917; equal(t308549, get(G.S43_6810, NM(545), SITE(209689))); }) && !truthy(get(G.tour_7129, NM(2540), SITE(209690))))) {
(void)(to__124917 = element(v_124915, ({ Value t308553 = ({ Value t308552 = add(({ const Value t308550 = v_124915; ({ const Value t308551[] = {to__124917}; invoke(t308550, NM(229), SITE(209691), t308551, uint32_t(1)); }); }), d_124912); add(t308552, lengthOf(v_124915, SITE(209692))); }); Jmod(num(t308553), num(lengthOf(v_124915, SITE(209693)))); })));
}
(void)({ const Value t308554[] = {to__124917}; call(G.toward2_7163, undefined, t308554, uint32_t(1)); });
(void)(G.tabbed_7128 = false);
(void)call(G.settle4_7193, undefined, nullptr, uint32_t(0));
}
}
}
return undefined;
}
// hint2 197963
Value w24315(const Call& c) { Globals& G = *now_; (void)c;     Value e_124919 = c[0]; Value a2_124920 = c[1]; 
Value n3_124921 = (truthy(a2_124920) ? ({ const Value t308555 = G.pad2_7200; ({ const Value t308556[] = {element(get(G.pad2_7200, NM(16), SITE(209697)), a2_124920)}; invoke(t308555, NM(91), SITE(209698), t308556, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_124919, NM(105), SITE(209699)), NM(985), SITE(209700)), n3_124921)) {
(void)({ const Value t308557 = n3_124921; set(get(e_124919, NM(105), SITE(209701)), NM(985), t308557, SITE(209702)); t308557; });
}
return undefined;
}
// lower 198144
Value w24319(const Call& c) { Globals& G = *now_; (void)c;     Value t_124935 = c[0]; Value am_124936 = c[1]; 
Value r4_124937 = (truthy(get(G.S43_6810, NM(1905), SITE(209740))) ? TX(19824) : TX(19825));
return (truthy(am_124936) ? (less(get(t_124935, NM(38), SITE(209741)), Value(0.0), 1) ? TX(19826) : r4_124937) : (truthy(({ const Value t308595 = call(G.pro_6895, undefined, nullptr, uint32_t(0)); !truthy(t308595) ? t308595 : Value(less(get(t_124935, NM(38), SITE(209744)), Value(0.0), 0)); })) ? TX(5161) : (truthy(({ const Value t308594 = G.downFoot_6982; !truthy(t308594) ? t308594 : Value(G.byDown_6900); })) ? TX(19827) : (truthy(({ const bool t308593 = equal(get(t_124935, NM(38), SITE(209743)), Value(1.0)); t308593 ? Value(t308593) : ({ const Value t308592[] = {t_124935}; call(G.noBack_6979, undefined, t308592, uint32_t(1)); }); })) ? TX(19826) : (less(get(t_124935, NM(38), SITE(209742)), Value(1.0), 0) ? r4_124937 : TX(19696))))));
}
// function 198767
Value w24337(const Call& c) { (void)c;     Value q2_124974 = c[0]; 
return (truthy(({ Value t308718; t308718 = ({ const Value t308719 = get(q2_124974, NM(1603), SITE(209914)); if (t308719.none()) goto L308717; get(t308719, NM(2642), SITE(209915)); }); L308717: t308718; })) ? get(get(get(q2_124974, NM(1603), SITE(209908)), NM(721), SITE(209909)), NM(3), SITE(209910)) : get(get(get(q2_124974, NM(103), SITE(209911)), NM(721), SITE(209912)), NM(3), SITE(209913)));
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)w36, "leafwork.js:82 function"},
{(const void*)w54, "roadshape.js:67 function"},
{(const void*)f209, "bones.js:86 M7"}, {(const void*)w209, "bones.js:86 M7"},
{(const void*)f336, "carart.js:1588 turned3"},
{(const void*)w348, "carart.js:1605 function"},
{(const void*)w608, "bends.js:13 function"},
{(const void*)f630, "road.js:67 vary"},
{(const void*)w775, "road.js:222 wires"},
{(const void*)w807, "gallery.js:17 function"},
{(const void*)w885, "roadcars.js:72 function"},
{(const void*)f928, "roadsolid.js:26 f3"},
{(const void*)f956, "blobs.js:3 inPool"},
{(const void*)f991, "figure.js:200 rect"},
{(const void*)w1045, "figure.js:212 handfan"},
{(const void*)w1064, "figure.js:213 harp"},
{(const void*)w1073, "figure.js:215 gongs"},
{(const void*)f1106, "fauna.js:185 locks2"},
{(const void*)f1169, "wildkin.js:119 legs"},
{(const void*)w1237, "stationkinds.js:157 oldPump"},
{(const void*)f1332, "restplace.js:82 table2"},
{(const void*)w1337, "restplace.js:84 function"},
{(const void*)w1369, "stationlocal.js:64 when"},
{(const void*)w1550, "stationwild.js:17 function"},
{(const void*)w1609, "stationwild.js:39 function"},
{(const void*)w1765, "stationrest.js:74 function"},
{(const void*)g1815, "stationmoonrest.js:44 function"}, {(const void*)w1815, "stationmoonrest.js:44 function"},
{(const void*)g1854, "stationmoon.js:18 function"}, {(const void*)w1854, "stationmoon.js:18 function"},
{(const void*)w1884, "stationmoon.js:30 function"},
{(const void*)w1916, "stationway.js:28 function"},
{(const void*)f1946, "africabeasts.js:94 shift"},
{(const void*)f1997, "clouds.js:104 family"},
{(const void*)f2019, "clouds.js:288 halo"},
{(const void*)w2039, "weather.js:257 startAt"},
{(const void*)f2135, "roadpaint.js:17 put7"},
{(const void*)w2212, "roadpaint.js:86 function"},
{(const void*)f2303, "roadview.js:374 wallOf"},
{(const void*)f2364, "roadview.js:476 end2"},
{(const void*)f2373, "roadview.js:489 strip6"},
{(const void*)w2409, "roadview.js:557 function"},
{(const void*)w2452, "roadview.js:626 function"},
{(const void*)f2613, "roadview.js:214 kit5"},
{(const void*)w2623, "roadview.js:218 function"},
{(const void*)f2639, "roadview.js:308 under_"},
{(const void*)w2686, "roadview.js:694 function"},
{(const void*)w2717, "roadview.js:924 function"},
{(const void*)f2723, "roadview.js:939 edge8"},
{(const void*)w2734, "roadview.js:952 function"},
{(const void*)f2775, "tow.js:8 joint2"},
{(const void*)f2861, "nevadaland.js:61 granite"},
{(const void*)f2862, "nevadaland.js:62 r4"},
{(const void*)f2966, "nevadacity.js:152 skyrow"},
{(const void*)f2972, "nevadacity.js:155 foot8"},
{(const void*)w2977, "nevadacity.js:160 function"},
{(const void*)f3212, "asiaplaces.js:110 shops"},
{(const void*)f3245, "africaplaces.js:61 over14"}, {(const void*)w3245, "africaplaces.js:61 over14"},
{(const void*)f3246, "africaplaces.js:62 either3"},
{(const void*)f3363, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3363, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3399, "moonlock.js:43 visit3"},
{(const void*)f3431, "moontown.js:149 flyers"},
{(const void*)w3491, "mooncity.js:107 function"},
{(const void*)f3520, "mooncity.js:125 rails"},
{(const void*)f3717, "dreamview.js:29 over17"}, {(const void*)w3717, "dreamview.js:29 over17"},
{(const void*)f3719, "dreamview.js:30 hi"},
{(const void*)w3762, "dreamview.js:174 function"},
{(const void*)f3822, "japantokyo.js:56 skyline4"},
{(const void*)w3980, "japansights.js:56 function"},
{(const void*)f4026, "japanroad.js:33 trails"},
{(const void*)f4029, "japanroad.js:34 run9"},
{(const void*)w4073, "coarse.js:60 function"},
{(const void*)w4113, "bridges.js:46 function"},
{(const void*)w4150, "earth.js:70 function"},
{(const void*)f4210, "earth.js:116 grass4"},
{(const void*)w4266, "stand.js:13 function"},
{(const void*)w4303, "sown.js:47 fruit2"},
{(const void*)w4317, "sown.js:51 function"},
{(const void*)f4386, "portal.js:53 pt"},
{(const void*)f4401, "borewall.js:11 band7"},
{(const void*)f4606, "form3.js:89 ears2"},
{(const void*)w4687, "form3.js:138 function"},
{(const void*)f4735, "houses.js:16 dl"},
{(const void*)f4749, "houses.js:32 H7"},
{(const void*)w4844, "meet.js:44 function"},
{(const void*)f4918, "gate.js:41 fit5"},
{(const void*)w5054, "solid.js:8 function"},
{(const void*)w5156, "solid.js:80 f3"},
{(const void*)f5230, "solid.js:141 nt"},
{(const void*)w5234, "solid.js:143 function"},
{(const void*)w5286, "rows.js:8 function"},
{(const void*)f5345, "rear.js:77 bar4"},
{(const void*)f5364, "scene.js:208 leg2"},
{(const void*)f5663, "builder.js:99 safety"},
{(const void*)w5664, "builder.js:99 function"},
{(const void*)w5761, "careerroad.js:71 done"},
{(const void*)w5898, "career.js:733 function"},
{(const void*)w6051, "shoprudy.js:33 function"},
{(const void*)w6215, "shopollie.js:132 function"},
{(const void*)w6278, "shophome.js:48 function"},
{(const void*)w6363, "shopshed.js:123 function"},
{(const void*)f6488, "shopshed.js:268 x"},
{(const void*)f6670, "shopvoice.js:78 go4"},
{(const void*)f6808, "careerfield.js:15 same"},
{(const void*)w6887, "main.js:564 function"},
{(const void*)w6999, "draw.js:105 label"},
{(const void*)w7005, "draw.js:119 function"},
{(const void*)w7065, "draw.js:240 eights"},
{(const void*)w7103, "draw.js:291 draw"},
{(const void*)w7119, "draw.js:307 function"},
{(const void*)w7218, "dials2.js:145 function"},
{(const void*)w7220, "dials2.js:151 back"},
{(const void*)w7428, "dials.js:137 function"},
{(const void*)w7462, "dials.js:189 back"},
{(const void*)w7528, "dials.js:353 function"},
{(const void*)w7548, "dials.js:383 function"},
{(const void*)w7576, "dials.js:416 function"},
{(const void*)w7655, "dials.js:582 wear"},
{(const void*)w7676, "clocks.js:8 function"},
{(const void*)f7731, "clocks.js:213 half6"},
{(const void*)w7857, "ready.js:12 function"},
{(const void*)w7922, "motion.js:73 both"},
{(const void*)f8029, "stands.js:18 over25"},
{(const void*)f8081, "traffic.js:9 cut3"},
{(const void*)w8174, "traffic.js:221 lid"},
{(const void*)w8258, "traffic.js:360 nose"},
{(const void*)w8306, "traffic.js:460 nose"},
{(const void*)w8524, "eight.js:631 dash"},
{(const void*)w8626, "carvents.js:39 ventsOf"},
{(const void*)w8717, "young.js:14 box4"},
{(const void*)w8942, "icons.js:40 arc"},
{(const void*)w8972, "icons.js:426 bonnet"},
{(const void*)w9041, "cars3.js:283 rear"},
{(const void*)w9078, "cars2.js:169 function"},
{(const void*)w9242, "room.js:36 edge"},
{(const void*)w9352, "cars2.js:57 door"},
{(const void*)w9507, "germanyview.js:89 function"},
{(const void*)w9552, "germanchurches.js:62 function"},
{(const void*)w9626, "peoples.js:21 in"},
{(const void*)w9646, "pumproofs.js:13 brickOf"},
{(const void*)w9647, "pumproofs.js:14 ownColour"},
{(const void*)w9693, "pumproofs.js:67 function"},
{(const void*)w9722, "germanystation.js:59 function"},
{(const void*)f9801, "alpsview.js:70 way4"},
{(const void*)w9846, "alpsview.js:144 sledge"},
{(const void*)w9968, "germanyland.js:6 rhine"},
{(const void*)w9995, "germanyland.js:47 slew"},
{(const void*)w10019, "germanyland.js:70 function"},
{(const void*)w10052, "germanyregions.js:7 blossom"},
{(const void*)w10106, "germanylittles.js:56 brassband"},
{(const void*)w10212, "roadside.js:18 postOff"},
{(const void*)f10333, "townside.js:61 fill"},
{(const void*)w10443, "roadcars.js:139 rgba"},
{(const void*)w10453, "roadhorn.js:15 constructor"},
{(const void*)w10677, "roadhand.js:38 stands"},
{(const void*)w10686, "roadhand.js:52 wrong"},
{(const void*)w10712, "roadhand.js:119 between"},
{(const void*)w10754, "roadpast.js:41 step"},
{(const void*)w10761, "roadpast.js:67 drop"},
{(const void*)w10970, "roadage.js:168 way"},
{(const void*)w11020, "figure.js:43 sip"},
{(const void*)w11062, "figure.js:85 wipe"},
{(const void*)w11175, "nature.js:6 lin"},
{(const void*)w11188, "stationroom.js:5 ease4"},
{(const void*)f11237, "stationkinds.js:57 v"},
{(const void*)w11242, "stationkinds.js:74 tube"},
{(const void*)w11344, "stationlocal.js:6 steps"},
{(const void*)w11359, "stationlocal.js:24 busker"},
{(const void*)g11465, "stationplays.js:111 function"}, {(const void*)w11465, "stationplays.js:111 function"},
{(const void*)w11544, "stationlife.js:86 put"},
{(const void*)w11581, "stationlife.js:125 constructor"},
{(const void*)w11619, "stationlife.js:177 function"},
{(const void*)w11776, "africabeasts.js:81 foot2"},
{(const void*)w11799, "roadherd.js:52 function"},
{(const void*)w11821, "shopthings.js:1 ENGINES"},
{(const void*)w11866, "shopthings.js:1 plant"},
{(const void*)w11878, "shopthings.js:1 wallfan"},
{(const void*)w11881, "cloudpaint.js:10 perlin"},
{(const void*)w12059, "wild.js:24 awning"},
{(const void*)w12326, "shopwrecks.js:71 warbird"},
{(const void*)w12348, "shopwrecks.js:102 function"},
{(const void*)w12430, "roadpaint.js:13 mix_"},
{(const void*)w12479, "stills.js:10 under5"},
{(const void*)f12574, "alpssights.js:15 leaf4"},
{(const void*)w12594, "alpssights.js:46 cograil"},
{(const void*)w12698, "alpsland.js:20 glacier"},
{(const void*)w12713, "alpsland.js:30 function"},
{(const void*)w12814, "alpslittles.js:77 eisstock"},
{(const void*)f12959, "nevadaview.js:257 d"},
{(const void*)w12996, "nevadaview.js:293 photo"},
{(const void*)w13002, "nevadaview.js:301 function"},
{(const void*)w13021, "nevadaview.js:351 Y"},
{(const void*)w13032, "nevadaland.js:8 function"},
{(const void*)w13034, "nevadaland.js:9 function"},
{(const void*)w13180, "nevadasights.js:36 function"},
{(const void*)w13220, "nevadasights.js:79 function"},
{(const void*)w13227, "nevadasights.js:88 marina"},
{(const void*)w13230, "nevadasights.js:90 function"},
{(const void*)w13262, "nevadasights.js:130 blimphall"},
{(const void*)w13297, "nevadasights.js:163 function"},
{(const void*)w13335, "nevadalittles.js:48 bouldering"},
{(const void*)w13358, "nevadalittles.js:80 function"},
{(const void*)w13403, "nevadalittles.js:132 basesign"},
{(const void*)w13412, "nevadalittles.js:139 parachutes"},
{(const void*)w13631, "africalittles.js:33 each"},
{(const void*)w13704, "africalittles.js:84 barber"},
{(const void*)w13735, "africaview.js:21 function"},
{(const void*)w13743, "africaview.js:30 function"},
{(const void*)w13775, "africaview.js:58 market"},
{(const void*)w13861, "africamarket.js:15 grain"},
{(const void*)w13930, "asiaview.js:16 disc"},
{(const void*)w13997, "asiaview.js:133 function"},
{(const void*)w14032, "asiaview.js:293 function"},
{(const void*)w14054, "asiaview.js:332 function"},
{(const void*)w14356, "africaplaces.js:235 bootdancers"},
{(const void*)w14403, "africa.js:102 species"},
{(const void*)w14495, "asiabazaar.js:80 regions7"},
{(const void*)w14549, "asia.js:152 function"},
{(const void*)f14654, "floridaview.js:210 R6"},
{(const void*)w14667, "floridaview.js:228 volley"},
{(const void*)w14691, "floridaview.js:251 tarpon"},
{(const void*)w14895, "floridaplaces.js:258 function"},
{(const void*)w14932, "floridacity.js:8 function"},
{(const void*)w14934, "floridacity.js:9 free"},
{(const void*)w14991, "florida.js:64 species"},
{(const void*)w15047, "moonplace.js:12 function"},
{(const void*)w15067, "moonplace.js:46 levelled"},
{(const void*)w15237, "mooncity.js:16 a"},
{(const void*)w15409, "moonrest.js:11 doors2"},
{(const void*)w15424, "dreamview.js:23 function"},
{(const void*)w15452, "dreamview.js:120 relay"},
{(const void*)w15456, "dreamview.js:124 bigdome"},
{(const void*)w15493, "dream.js:14 polar"},
{(const void*)w15497, "dream.js:21 species"},
{(const void*)w15499, "dream.js:34 species"},
{(const void*)w15609, "japantokyo.js:29 cover2"},
{(const void*)w15749, "japanplaces.js:84 monkeybath"},
{(const void*)w15831, "japanlittles.js:87 cyclepark"},
{(const void*)w15839, "japanlittles.js:92 policebox"},
{(const void*)w15869, "japanlittles.js:124 tsunamisign"},
{(const void*)w15872, "japanlittles.js:127 deckbox"},
{(const void*)w15901, "japancars.js:6 add9"},
{(const void*)w16005, "track.js:67 square"},
{(const void*)w16105, "gorge.js:28 pickOf4"},
{(const void*)w16159, "roofs.js:68 function"},
{(const void*)w16271, "sites.js:31 bar"},
{(const void*)w16377, "sites.js:171 build"},
{(const void*)w16390, "sites.js:213 up"},
{(const void*)w16448, "stop.js:15 flat"},
{(const void*)w16522, "moon.js:41 sheet"},
{(const void*)w16533, "moon.js:51 function"},
{(const void*)w16535, "moon.js:52 function"},
{(const void*)f16567, "moon.js:78 pipe6"},
{(const void*)w16731, "moon.js:190 look"},
{(const void*)w16733, "moon.js:192 step"},
{(const void*)w16737, "moon.js:201 paint"},
{(const void*)w16841, "meet.js:1 meet"},
{(const void*)w16898, "gate.js:12 lonely"},
{(const void*)w16949, "scene.js:53 left"},
{(const void*)w17116, "scene.js:259 function"},
{(const void*)w17119, "scene.js:264 function"},
{(const void*)w17173, "scene.js:310 RGN"},
{(const void*)w17183, "scene.js:325 over"},
{(const void*)w17187, "scene.js:335 function"},
{(const void*)w17247, "scene.js:420 sunned"},
{(const void*)w17348, "pen.js:42 function"},
{(const void*)w17405, "out.js:29 function"},
{(const void*)w17594, "folk.js:27 draw"},
{(const void*)w17676, "fall.js:18 function"},
{(const void*)w17685, "rear.js:5 hex10"},
{(const void*)w17848, "cab.js:26 health"},
{(const void*)w17924, "fork.js:13 lensOf"},
{(const void*)w17979, "scene.js:148 pat"},
{(const void*)w17990, "scene.js:178 hold"},
{(const void*)f18085, "scene.js:596 X"},
{(const void*)w18147, "crash.js:87 strip6"},
{(const void*)w18173, "ride.js:17 rest"},
{(const void*)w18206, "ride.js:80 function"},
{(const void*)w18210, "strip.js:4 ease12"},
{(const void*)w18213, "strip.js:13 X"},
{(const void*)w18243, "strip.js:89 function"},
{(const void*)w18262, "carbook.js:16 long"},
{(const void*)w18375, "rival.js:18 add"},
{(const void*)w18395, "link.js:12 num5"},
{(const void*)f18553, "evening.js:74 btn"},
{(const void*)w18701, "surroundlife.js:33 function"},
{(const void*)w18832, "surroundlife.js:171 function"},
{(const void*)w18871, "surroundlife.js:206 dry5"},
{(const void*)w18904, "surround.js:37 function"},
{(const void*)w18915, "surround.js:48 function"},
{(const void*)w18935, "surround.js:68 function"},
{(const void*)w18936, "surround.js:69 function"},
{(const void*)w19039, "surround.js:165 function"},
{(const void*)w19051, "surround.js:185 sees"},
{(const void*)w19170, "station.js:126 function"},
{(const void*)w19190, "station.js:148 hush"},
{(const void*)w19254, "radio.js:38 air"},
{(const void*)w19314, "announcer.js:70 function"},
{(const void*)w19389, "stage.js:41 helps"},
{(const void*)w19408, "stage.js:82 room"},
{(const void*)w19428, "stage.js:126 drums"},
{(const void*)w19439, "stage.js:156 function"},
{(const void*)f19545, "venue.js:156 X"},
{(const void*)w19573, "venue.js:182 text"},
{(const void*)w19584, "board.js:23 well"},
{(const void*)w19714, "reins.js:48 drop"},
{(const void*)w19790, "tour.js:69 see"},
{(const void*)w19825, "tour.js:145 way"},
{(const void*)f19829, "tour.js:154 q2"},
{(const void*)w20021, "pad.js:45 learn"},
{(const void*)w20051, "rumble.js:16 lasting"},
{(const void*)w20057, "rumble.js:41 function"},
{(const void*)w20078, "fed.js:7 near12"},
{(const void*)w20142, "story.js:22 sec4"},
{(const void*)w20155, "story.js:41 none"},
{(const void*)w20267, "story.js:253 lines"},
{(const void*)w20353, "story.js:391 with"},
{(const void*)w20373, "story.js:427 none"},
{(const void*)w20374, "story.js:430 tease"},
{(const void*)w20511, "career.js:234 trapOf"},
{(const void*)w20524, "career.js:245 basis"},
{(const void*)w20541, "career.js:276 nameOf2"},
{(const void*)w20558, "career.js:315 learn"},
{(const void*)w20610, "career.js:463 beat"},
{(const void*)w20630, "career.js:490 ok"},
{(const void*)w20718, "career.js:557 function"},
{(const void*)w20763, "career.js:597 scene"},
{(const void*)w20781, "career.js:622 rent"},
{(const void*)w21047, "careerrun.js:7 h2"},
{(const void*)w21054, "careerrun.js:21 open"},
{(const void*)w21191, "shopcar.js:40 function"},
{(const void*)w21198, "shopmarta.js:32 function"},
{(const void*)w21518, "shopdrive.js:67 function"},
{(const void*)w21681, "shopshed.js:49 function"},
{(const void*)w21866, "shoplife.js:27 at"},
{(const void*)f21868, "shoplife.js:28 far8"},
{(const void*)w21897, "shoplife.js:36 function"},
{(const void*)w21942, "shoplife.js:52 function"},
{(const void*)w22054, "shop.js:33 at"},
{(const void*)w22137, "shop.js:113 function"},
{(const void*)w22190, "shopdeal.js:6 on11"},
{(const void*)w22247, "shopbig.js:5 puff2"},
{(const void*)w22254, "shopbig.js:47 page2"},
{(const void*)w22356, "firstplaces.js:94 function"},
{(const void*)w22411, "firstevening.js:29 curve6"},
{(const void*)w22582, "tin.js:109 function"},
{(const void*)w22612, "lastweek.js:65 function"},
{(const void*)f22620, "lastweek.js:77 f3"},
{(const void*)w22622, "lastweek.js:79 bands"},
{(const void*)w22669, "weekcard.js:68 function"},
{(const void*)w22780, "weekcard.js:151 function"},
{(const void*)w22806, "weekcard.js:173 function"},
{(const void*)w22894, "storyart.js:38 drops2"},
{(const void*)w22936, "storyart.js:79 function"},
{(const void*)w23008, "storyart.js:120 function"},
{(const void*)w23047, "storyart.js:135 back"},
{(const void*)w23131, "storyart.js:184 function"},
{(const void*)w23167, "storyart.js:196 function"},
{(const void*)w23199, "storyart.js:208 naninear"},
{(const void*)w23256, "storyart.js:228 over"},
{(const void*)w23338, "roadpages.js:24 function"},
{(const void*)w23404, "roadcards.js:52 function"},
{(const void*)w23473, "roadcards.js:103 live"},
{(const void*)w23671, "careerview.js:252 function"},
{(const void*)w23702, "careerview.js:270 function"},
{(const void*)w23764, "main.js:88 function"},
{(const void*)w23903, "main.js:312 phase"},
{(const void*)w23931, "main.js:330 showBuild"},
{(const void*)w23934, "main.js:345 function"},
{(const void*)w23961, "main.js:382 raceLine"},
{(const void*)w23962, "main.js:383 flatWay"},
{(const void*)w24025, "main.js:429 function"},
{(const void*)w24046, "main.js:444 function"},
{(const void*)w24072, "main.js:466 function"},
{(const void*)w24127, "main.js:516 function"},
{(const void*)w24168, "main.js:553 controls"},
{(const void*)w24205, "main.js:561 fuelTo"},
{(const void*)w24218, "main.js:588 function"},
{(const void*)w24262, "main.js:632 find"},
{(const void*)w24292, "main.js:635 function"},
{(const void*)w24311, "main.js:645 page"},
{(const void*)w24315, "main.js:648 hint2"},
{(const void*)w24319, "main.js:682 lower"},
{(const void*)w24337, "main.js:810 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
