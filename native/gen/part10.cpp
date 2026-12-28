#include "game.hpp"
// at11 581
Value f12(double x_6250, Value out7_6225) { 
Value q2_6251 = element(out7_6225, 0.0);
for (Walk t105(out7_6225); t105.next();) { Value o_6252 = t105.now();
if (less(get(o_6252, NM(0), SITE(60)), Value(x_6250), 2)) {
(void)(q2_6251 = o_6252);
}
}
return q2_6251;
}
// melon 8391
Value w77(const Call& c) { (void)c;   const Value area5_6523 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3];   
return ({ const Value t917[] = {listed({listed({Value((num(x_6528) - 0.1)), add(y_6529, Value(0.06))}), listed({add(x_6528, Value(0.14)), add(y_6529, Value(0.06))}), listed({add(x_6528, Value(0.02)), Value((num(y_6529) - 0.06))})}), ({ const Value t918[] = {TX(88)}; call(tint4_6520, undefined, t918, uint32_t(1)); })}; call(area5_6523, undefined, t917, uint32_t(2)); });
}
// broom 8431
Value w89(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3]; const Value line8_6521 = c.fn->held_()[4]; const Value c2_6517 = c.fn->held_()[5]; const Value w_6518 = c.fn->held_()[6];   
(void)({ Value t963 = listed({listed({Value((num(x_6528) - 0.06)), add(y_6529, Value(0.5))}), listed({add(x_6528, Value(0.16)), Value(0.06)})}); f63(t963, 0.03, ({ const Value t962[] = {TX(101)}; call(tint4_6520, undefined, t962, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ const Value t964[] = {listed({listed({add(x_6528, Value(0.1)), Value(0.12)}), listed({add(x_6528, Value(0.2)), Value(0.12)}), listed({add(x_6528, Value(0.3)), Value(0.0)}), listed({add(x_6528, Value(0.06)), Value(0.0)})}), ({ const Value t965[] = {TX(102)}; call(tint4_6520, undefined, t965, uint32_t(1)); })}; call(area5_6523, undefined, t964, uint32_t(2)); });
return undefined;
}
// paper 8461
Value w97(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
return ({ double t1000 = (num(x_6528) - 0.02); double t1001 = (num(y_6529) - 0.04); f62(Value(t1000), Value(t1001), 0.2, 0.26, ({ const Value t999[] = {TX(109)}; call(tint4_6520, undefined, t999, uint32_t(1)); }), undefined, area5_6523); });
}
// beam 9863
Value w237(const Call& c) { (void)c;   Box* P14_7213 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7200 = num(c.fn->held_()[1]);  Value a2_7235 = c[0]; Value b_7236 = c[1]; Value d_7237 = c[2]; Value e_7238 = c[3]; Value w_7239 = c[4]; Value q2_7240 = c[5]; 
double l_7241 = ({ const double t2225 = ({ double t2224 = (num(d_7237) - num(a2_7235)); Jhypot(t2224, (num(e_7238) - num(b_7236))); }); truthy(t2225) ? t2225 : 1.0; }); double u_7242 = ((((num(e_7238) - num(b_7236)) / l_7241) * num(w_7239)) / 2.0); double v_7243 = ((((num(d_7237) - num(a2_7235)) / l_7241) * num(w_7239)) / 2.0);
(void)({ const Value t2226 = P14_7213->v; ({ const Value t2227[] = {listed({listed({Value((num(a2_7235) - u_7242)), add(b_7236, Value(v_7243))}), listed({Value((num(d_7237) - u_7242)), add(e_7238, Value(v_7243))}), listed({add(d_7237, Value(u_7242)), Value((num(e_7238) - v_7243))}), listed({add(a2_7235, Value(u_7242)), Value((num(b_7236) - v_7243))})}), q2_7240, Value(((m3_7200 * num(w_7239)) > 2.2))}; invoke(t2226, NM(129), SITE(1325), t2227, uint32_t(3)); }); });
return undefined;
}
// text 10066
Value w258(const Call& c) { (void)c;   const double m3_7200 = num(c.fn->held_()[0]); const Value c2_7195 = c.fn->held_()[1]; const Value K_7192 = c.fn->held_()[2]; const Value css11_7196 = c.fn->held_()[3]; const Value mixc12_7197 = c.fn->held_()[4]; const Value L2_7198 = c.fn->held_()[5]; const Value X_7206 = c.fn->held_()[6]; const Value Y_7207 = c.fn->held_()[7]; const Value x_7202 = c.fn->held_()[8]; Box* ox_7212 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7201 = c.fn->held_()[10]; const double y_7203 = num(c.fn->held_()[11]);  Value t_7403 = c[0]; Value a2_7404 = c[1]; Value b_7405 = c[2]; Value size2_7406 = c[3]; Value t2531 = c[4]; if (t2531.undef()) t2531 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_7407 = t2531; Value t2532 = c[5]; if (t2532.undef()) t2532 = TX(34); Value align_7408 = t2532; Value t2533 = c[6]; if (t2533.undef()) t2533 = Value(1.0); Value al_7409 = t2533; 
double px3_7410 = (num(size2_7406) * m3_7200);
if ((px3_7410 < 5.0)) {
return undefined;
}
(void)({ const Value t2534 = c2_7195; invoke(t2534, NM(54), SITE(1470), nullptr, uint32_t(0)); });
(void)({ const Value t2537 = ({ const Value t2535 = K_7192; ({ const Value t2536[] = {Value(px3_7410), Value(700.0)}; invoke(t2535, NM(407), SITE(1471), t2536, uint32_t(2)); }); }); set(c2_7195, NM(48), t2537, SITE(1472)); t2537; });
(void)({ const Value t2538 = align_7408; set(c2_7195, NM(52), t2538, SITE(1473)); t2538; });
(void)({ const Value t2541 = ({ const Value t2539[] = {({ const Value t2540[] = {q2_7407, get(L2_7198, NM(287), SITE(1474)), Value((0.25 * num(get(L2_7198, NM(79), SITE(1475)))))}; call(mixc12_7197, undefined, t2540, uint32_t(3)); }), al_7409}; call(css11_7196, undefined, t2539, uint32_t(2)); }); set(c2_7195, NM(49), t2541, SITE(1476)); t2541; });
(void)({ const Value t2542 = c2_7195; ({ const Value t2543[] = {t_7403, f229(a2_7404, x_7202, ox_7212, m3_7200, dir_7201), Value(f230(b_7405, y_7203, m3_7200))}; invoke(t2542, NM(53), SITE(1477), t2543, uint32_t(3)); }); });
(void)({ const Value t2544 = c2_7195; invoke(t2544, NM(61), SITE(1478), nullptr, uint32_t(0)); });
return undefined;
}
// function 19044
Value w558(const Call& c) { (void)c;   const Value Ha_9424 = c.fn->held_()[0]; const double g3_9427 = num(c.fn->held_()[1]); const Value Xa_9423 = c.fn->held_()[2];  Value X_9428 = c[0]; 
return add(Ha_9424, Value((g3_9427 * (num(X_9428) - num(Xa_9423)))));
}
// function 23577
Value w619(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_9943 = num(c.fn->held_()[1]); const Value other2_9923 = c.fn->held_()[2]; const Value R3_9953 = c.fn->held_()[3]; const bool young_9909 = truthy(c.fn->held_()[4]); const Value crest2_9967 = c.fn->held_()[5]; const Value C3_9960 = c.fn->held_()[6]; const bool fine_9913 = truthy(c.fn->held_()[7]); const double drop2_9945 = num(c.fn->held_()[8]); const bool near11_9914 = truthy(c.fn->held_()[9]); const Value N8_9965 = c.fn->held_()[10]; const Value ha_9966 = c.fn->held_()[11]; const double hs_9963 = num(c.fn->held_()[12]);   
(void)({ const Value t8466 = c2_9898->v; ({ const Value t8467[] = {Value(0.0), Value((-bob_9943))}; invoke(t8466, NM(120), SITE(5507), t8467, uint32_t(2)); }); });
(void)({ const Value t8468 = other2_9923; set(c2_9898->v, NM(49), t8468, SITE(5508)); t8468; });
Value chin_10148 = f615(0.27, (-0.09), N8_9965, ha_9966, hs_9963); Value thr_10149 = f615(0.06, (-0.15), N8_9965, ha_9966, hs_9963); Value top2_10150 = f615((-0.08), 0.14, N8_9965, ha_9966, hs_9963); Value S38_10151 = ({ const Value t8469 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t8470[] = {Value(function(w620, "", 1, {R3_9953}, 2))}; invoke(t8469, NM(41), SITE(5509), t8470, uint32_t(1)); }); }); Value low9_10152 = ({ const Value t8471[] = {Value(0.05), Value((num(element(chin_10148, 1.0)) - 0.17))}; call(G.max3_714, undefined, t8471, uint32_t(2)); }); double len_10153 = (young_9909 ? 0.05 : 0.085);
(void)({ const Value t8472 = c2_9898->v; invoke(t8472, NM(148), SITE(5510), nullptr, uint32_t(0)); });
(void)({ const Value t8473 = c2_9898->v; ({ const Value t8474[] = {Value(({ double t8475 = (num(element(crest2_9967, 2.0)) * 0.5); (t8475 + (num(element(top2_10150, 0.0)) * 0.5)); })), Value((({ double t8476 = (num(element(crest2_9967, 3.0)) * 0.5); (t8476 + (num(element(top2_10150, 1.0)) * 0.5)); }) - 0.02))}; invoke(t8473, NM(149), SITE(5511), t8474, uint32_t(2)); }); });
(void)({ const Value t8477 = c2_9898->v; ({ const Value t8478[] = {element(top2_10150, 0.0), element(top2_10150, 1.0)}; invoke(t8477, NM(62), SITE(5512), t8478, uint32_t(2)); }); });
(void)({ const Value t8479 = c2_9898->v; ({ const Value t8480[] = {element(chin_10148, 0.0), element(chin_10148, 1.0)}; invoke(t8479, NM(62), SITE(5513), t8480, uint32_t(2)); }); });
(void)f616(listed({listed({element(chin_10148, 0.0), element(chin_10148, 1.0)}), listed({Value((num(element(chin_10148, 0.0)) - 0.035)), ({ const Value t8481[] = {element(chin_10148, 1.0), low9_10152, Value(0.6)}; call(G.mix_25, undefined, t8481, uint32_t(3)); })}), listed({Value((num(element(chin_10148, 0.0)) - 0.085)), low9_10152}), listed({Value((num(({ const Value t8482[] = {element(chin_10148, 0.0), element(thr_10149, 0.0), Value(0.7)}; call(G.mix_25, undefined, t8482, uint32_t(3)); })) - 0.04)), add(low9_10152, Value(0.03))})}), len_10153, 0.05, c2_9898);
Value p_10154 = listed({Value((num(({ const Value t8483[] = {element(chin_10148, 0.0), element(thr_10149, 0.0), Value(0.7)}; call(G.mix_25, undefined, t8483, uint32_t(3)); })) - 0.04)), add(low9_10152, Value(0.03))});
(void)f616(listed({p_10154, listed({Value((num(element(C3_9960, 0.0)) - 0.05)), ({ const Value t8484[] = {Value(0.14), Value((num(element(C3_9960, 1.0)) - 0.07))}; call(G.max3_714, undefined, t8484, uint32_t(2)); })}), element(S38_10151, 4.0)}), len_10153, 0.065, c2_9898);
(void)f616(listed({element(S38_10151, 4.0), element(S38_10151, 3.0), element(S38_10151, 2.0), element(S38_10151, 1.0), element(S38_10151, 0.0)}), 0.055, 0.075, c2_9898);
(void)({ const Value t8485 = c2_9898->v; invoke(t8485, NM(158), SITE(5514), nullptr, uint32_t(0)); });
(void)({ const Value t8486 = c2_9898->v; invoke(t8486, NM(74), SITE(5515), nullptr, uint32_t(0)); });
if (!fine_9913) {
return ({ ({ const Value t8487 = c2_9898->v; ({ const Value t8488[] = {Value(0.0), Value(bob_9943)}; invoke(t8487, NM(120), SITE(5516), t8488, uint32_t(2)); }); }); undefined; });
}
Value g2_10155 = ({ const Value t8489 = c2_9898->v; ({ const Value t8490[] = {Value(0.0), Value((1.1 - drop2_9945)), Value(0.0), Value(0.2)}; invoke(t8489, NM(66), SITE(5517), t8490, uint32_t(4)); }); });
(void)({ const Value t8491 = g2_10155; ({ const Value t8492[] = {Value(0.0), TX(503)}; invoke(t8491, NM(68), SITE(5518), t8492, uint32_t(2)); }); });
(void)({ const Value t8493 = g2_10155; ({ const Value t8494[] = {Value(0.5), TX(504)}; invoke(t8493, NM(68), SITE(5519), t8494, uint32_t(2)); }); });
(void)({ const Value t8495 = g2_10155; ({ const Value t8496[] = {Value(1.0), TX(505)}; invoke(t8495, NM(68), SITE(5520), t8496, uint32_t(2)); }); });
(void)({ const Value t8497 = g2_10155; set(c2_9898->v, NM(49), t8497, SITE(5521)); t8497; });
(void)({ const Value t8498 = c2_9898->v; invoke(t8498, NM(74), SITE(5522), nullptr, uint32_t(0)); });
if (near11_9914) {
{
(void)({ const Value t8499 = c2_9898->v; invoke(t8499, NM(148), SITE(5523), nullptr, uint32_t(0)); });
{ double i_10157 = 0.0;
for (; (i_10157 < 22.0); (i_10157 = (i_10157 + 1.0))) {
{
Value u_10158 = ({ const Value t8501[] = {Value(i_10157), Value(91.0)}; call(G.hash_28, undefined, t8501, uint32_t(2)); }); Value v_10159 = ({ const Value t8502[] = {Value(i_10157), Value(92.0)}; call(G.hash_28, undefined, t8502, uint32_t(2)); }); Value X_10160 = ({ const Value t8503[] = {add(element(element(S38_10151, 2.0), 0.0), Value(0.06)), add(element(thr_10149, 0.0), Value(0.02)), u_10158}; call(G.mix_25, undefined, t8503, uint32_t(3)); }); Value Y_10161 = ({ const Value t8504[] = {Value(({ double t8505 = (num(element(element(S38_10151, 1.0), 1.0)) - 0.02); (t8505 - (0.16 * num(u_10158))); })), ({ const Value t8506[] = {Value(0.2), Value((num(element(C3_9960, 1.0)) - 0.02))}; call(G.max3_714, undefined, t8506, uint32_t(2)); }), v_10159}; call(G.mix_25, undefined, t8504, uint32_t(3)); });
(void)({ const Value t8507 = c2_9898->v; ({ const Value t8508[] = {X_10160, Y_10161}; invoke(t8507, NM(149), SITE(5524), t8508, uint32_t(2)); }); });
(void)({ const Value t8509 = c2_9898->v; ({ const Value t8510[] = {Value((num(X_10160) - 0.014)), Value((num(Y_10161) - 0.03)), add(X_10160, Value(0.004)), Value((num(Y_10161) - 0.062))}; invoke(t8509, NM(157), SITE(5525), t8510, uint32_t(4)); }); });
}
} }
(void)({ const Value t8511 = TX(506); set(c2_9898->v, NM(146), t8511, SITE(5526)); t8511; });
(void)({ const double t8512 = 0.012; set(c2_9898->v, NM(147), Value(t8512), SITE(5527)); t8512; });
(void)({ const Value t8513 = c2_9898->v; invoke(t8513, NM(150), SITE(5528), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8514 = c2_9898->v; ({ const Value t8515[] = {Value(0.0), Value(bob_9943)}; invoke(t8514, NM(120), SITE(5529), t8515, uint32_t(2)); }); });
return undefined;
}
// function 26475
Value w704(const Call& c) { (void)c;   const Value k_10939 = c.fn->held_()[0];  Value u_10940 = c[0]; 
return Value(equal(get(u_10940, NM(88), SITE(7396)), k_10939));
}
// function 26762
Value w715(const Call& c) { (void)c;     Value v_11015 = c[0]; 
return Value((num(v_11015) * 0.8));
}
// function 27087
Value w753(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11201 = c.fn->held_()[0];  const Value t12185 = listOf(c[0]); Value x_11230 = element(t12185, 0.0); Value y_11231 = element(t12185, 1.0); Value q2_11232 = c[1]; 
return ({ const Value t12186 = c2_11201; const Value t12187 = element(t12186, (truthy(q2_11232) ? TX(56) : TX(57))); ({ const Value t12188[] = {({ const Value t12189 = self; ({ const Value t12190[] = {x_11230}; invoke(t12189, NM(300), SITE(7830), t12190, uint32_t(1)); }); }), ({ const Value t12191 = self; ({ const Value t12192[] = {y_11231}; invoke(t12191, NM(367), SITE(7831), t12192, uint32_t(1)); }); })}; call(t12187, t12186, t12188, uint32_t(2)); }); });
}
// function 29104
static Sleeper g975(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_11920 = c.fn->held_()[0]; const Value S37_11913 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15036 = d_11920; ({ const Value t15037[] = {add(element(get(S37_11913, NM(433), SITE(9643)), 1.0), Value(7.0)), get(d_11920, NM(298), SITE(9644)), made(SHAPE(171), {Value(0.9)})}; invoke(t15036, NM(895), SITE(9645), t15037, uint32_t(3)); }); })});
(void)({ const bool t15038 = true; set(d_11920, NM(905), Value(t15038), SITE(9646)); t15038; });
co_return undefined;
}
Value w975(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g975(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31223
static Sleeper g1238(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12535 = c[0]; 
Value a2_12536 = ({ const Value t19526 = S37_12535; ({ const Value t19527[] = {({ const Value t19528 = S37_12535; ({ const Value t19529[] = {TX(16), TX(683), TX(684)}; invoke(t19528, NM(896), SITE(12641), t19529, uint32_t(3)); }); }), ({ const Value t19530 = S37_12535; ({ const Value t19531[] = {TX(35), TX(32)}; invoke(t19530, NM(896), SITE(12642), t19531, uint32_t(2)); }); })}; invoke(t19526, NM(897), SITE(12643), t19527, uint32_t(2)); }); });
(void)({ const double t19532 = 2.0; set(a2_12536, NM(183), Value(t19532), SITE(12644)); t19532; });
(void)({ const Value t19533 = TX(1243); set(a2_12536, NM(168), t19533, SITE(12645)); t19533; });
(void)({ const Value t19534 = TX(1244); set(a2_12536, NM(116), t19534, SITE(12646)); t19534; });
(void)(co_await Each{({ const Value t19535 = a2_12536; ({ const Value t19536[] = {get(S37_12535, NM(0), SITE(12647)), get(S37_12535, NM(298), SITE(12648)), made(SHAPE(171), {Value(0.7)})}; invoke(t19535, NM(895), SITE(12649), t19536, uint32_t(3)); }); })});
{ double i_12538 = 0.0;
for (; (i_12538 < 4.0); (i_12538 = (i_12538 + 1.0))) {
{
(void)(co_await Each{({ const Value t19538 = a2_12536; ({ const Value t19539[] = {TX(971), ({ const Value t19540 = S37_12535; ({ const Value t19541[] = {Value(5.0), Value(10.0)}; invoke(t19540, NM(304), SITE(12650), t19541, uint32_t(2)); }); }), made(SHAPE(173), {Value((truthy(({ const Value t19542 = S37_12535; ({ const Value t19543[] = {Value(0.5)}; invoke(t19542, NM(702), SITE(12651), t19543, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t19538, NM(899), SITE(12652), t19539, uint32_t(3)); }); })});
if (truthy(({ const Value t19544 = S37_12535; ({ const Value t19545[] = {Value(0.5)}; invoke(t19544, NM(702), SITE(12653), t19545, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19546 = a2_12536; ({ const Value t19547[] = {TX(931), Value(4.0), made(SHAPE(94), {TX(1224)})}; invoke(t19546, NM(899), SITE(12654), t19547, uint32_t(3)); }); })});
}
}
} }
Value b_12537 = ({ const Value t19548 = S37_12535; ({ const Value t19549[] = {TX(955), TX(35)}; invoke(t19548, NM(897), SITE(12655), t19549, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19550 = b_12537; ({ const Value t19551[] = {Value((num(get(S37_12535, NM(0), SITE(12656))) - 1.0)), get(S37_12535, NM(298), SITE(12657)), made(SHAPE(181), {Value(true)})}; invoke(t19550, NM(895), SITE(12658), t19551, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19552 = S37_12535; ({ const Value t19553[] = {({ const Value t19554 = a2_12536; ({ const Value t19555[] = {TX(484), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t19554, NM(899), SITE(12659), t19555, uint32_t(3)); }); }), ({ const Value t19556 = b_12537; ({ const Value t19557[] = {TX(484), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t19556, NM(899), SITE(12660), t19557, uint32_t(3)); }); })}; invoke(t19552, NM(396), SITE(12661), t19553, uint32_t(2)); }); })});
(void)({ const Value t19558 = S37_12535; ({ const Value t19559[] = {({ const Value t19560 = b_12537; ({ const Value t19561[] = {Value((-1.0))}; invoke(t19560, NM(901), SITE(12662), t19561, uint32_t(1)); }); })}; invoke(t19558, NM(86), SITE(12663), t19559, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19562 = a2_12536; ({ const Value t19563[] = {Value(0.0), made(SHAPE(171), {Value(0.7)})}; invoke(t19562, NM(901), SITE(12664), t19563, uint32_t(2)); }); })});
co_return undefined;
}
Value w1238(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1238(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33374
static Sleeper g1354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12925 = c[0]; 
Value v_12926 = ({ const Value t21964 = S37_12925; ({ const Value t21965[] = {({ Obj* t21966 = object(4); copyInto(t21966, ({ const Value t21967 = S37_12925; ({ const Value t21968[] = {TX(684)}; invoke(t21967, NM(886), SITE(14206), t21968, uint32_t(1)); }); })); t21966->put(NM(183), Value(0.0)); t21966->put(NM(175), Value(0.0)); t21966->put(NM(134), Value(0.0)); Value{t21966}; }), TX(32)}; invoke(t21964, NM(897), SITE(14207), t21965, uint32_t(2)); }); });
(void)({ const double t21969 = 0.82; set(v_12926, NM(88), Value(t21969), SITE(14208)); t21969; });
(void)({ const double t21970 = 1.0; set(v_12926, NM(947), Value(t21970), SITE(14209)); t21970; });
(void)(co_await Each{({ const Value t21971 = v_12926; ({ const Value t21972[] = {add(get(S37_12925, NM(0), SITE(14210)), Value(1.6)), get(S37_12925, NM(298), SITE(14211)), made(SHAPE(171), {Value(0.5)})}; invoke(t21971, NM(895), SITE(14212), t21972, uint32_t(3)); }); })});
(void)({ const double t21973 = (-1.0); set(v_12926, NM(121), Value(t21973), SITE(14213)); t21973; });
Value a2_12927 = ({ const Value t21974 = S37_12925; ({ const Value t21975[] = {TX(690), TX(35), Value(14.1)}; invoke(t21974, NM(897), SITE(14214), t21975, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21976 = S37_12925; ({ const Value t21977[] = {({ const Value t21978 = v_12926; ({ const Value t21979[] = {TX(208), Value(9.0)}; invoke(t21978, NM(899), SITE(14215), t21979, uint32_t(2)); }); }), ({ const Value t21980 = a2_12927; ({ const Value t21981[] = {Value((num(get(S37_12925, NM(0), SITE(14216))) - 3.0)), Value(14.1), G.slow2_971}; invoke(t21980, NM(895), SITE(14217), t21981, uint32_t(3)); }); })}; invoke(t21976, NM(396), SITE(14218), t21977, uint32_t(2)); }); })});
(void)({ const double t21982 = 1.0; set(a2_12927, NM(121), Value(t21982), SITE(14219)); t21982; });
(void)(co_await Each{({ const Value t21983 = a2_12927; ({ const Value t21984[] = {TX(937), Value(1.6)}; invoke(t21983, NM(899), SITE(14220), t21984, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21985 = S37_12925; ({ const Value t21986[] = {({ const Value t21987 = v_12926; ({ const Value t21988[] = {TX(801), Value(2.6)}; invoke(t21987, NM(899), SITE(14221), t21988, uint32_t(2)); }); }), ({ const Value t21989 = a2_12927; ({ const Value t21990[] = {TX(217), Value(3.0)}; invoke(t21989, NM(899), SITE(14222), t21990, uint32_t(2)); }); })}; invoke(t21985, NM(396), SITE(14223), t21986, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21991 = a2_12927; ({ const Value t21992[] = {TX(970), Value(2.4)}; invoke(t21991, NM(899), SITE(14224), t21992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21993 = v_12926; ({ const Value t21994[] = {TX(919), Value(2.2)}; invoke(t21993, NM(899), SITE(14225), t21994, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21995 = a2_12927; ({ const Value t21996[] = {TX(746), Value(4.0), made(SHAPE(177), {Value((-1.0)), TX(216)})}; invoke(t21995, NM(899), SITE(14226), t21996, uint32_t(3)); }); })});
(void)({ const double t21997 = 1.0; set(v_12926, NM(121), Value(t21997), SITE(14227)); t21997; });
(void)(co_await Each{({ const Value t21998 = v_12926; ({ const Value t21999[] = {add(element(get(S37_12925, NM(433), SITE(14228)), 1.0), Value(3.0)), get(S37_12925, NM(298), SITE(14229)), made(SHAPE(171), {Value(0.9)})}; invoke(t21998, NM(895), SITE(14230), t21999, uint32_t(3)); }); })});
(void)({ const bool t22000 = true; set(v_12926, NM(905), Value(t22000), SITE(14231)); t22000; });
(void)(co_await Each{({ const Value t22001 = a2_12927; ({ const Value t22002[] = {TX(693), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t22001, NM(899), SITE(14232), t22002, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22003 = a2_12927; ({ const Value t22004[] = {TX(999), Value(2.4)}; invoke(t22003, NM(899), SITE(14233), t22004, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22005 = a2_12927; ({ const Value t22006[] = {TX(803), Value(2.0)}; invoke(t22005, NM(899), SITE(14234), t22006, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22007 = a2_12927; ({ const Value t22008[] = {Value((-1.0)), G.slow2_971}; invoke(t22007, NM(901), SITE(14235), t22008, uint32_t(2)); }); })});
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foot 33631
Value f1397(Value a2_13022) { Globals& G = *now_; 
if (truthy(get(a2_13022, NM(913), SITE(14565)))) {
return ({ const Value t22506 = ({ Value t22505 = G.THING_985; element(t22505, get(a2_13022, NM(913), SITE(14566))); }); truthy(t22506) ? t22506 : null; });
}
Value k_13023 = ({ const Value t22507 = get(a2_13022, NM(88), SITE(14567)); truthy(t22507) ? t22507 : Value(1.0); });
if (truthy(get(a2_13022, NM(923), SITE(14568)))) {
{
Value B8_13024 = ({ Value t22508 = G.BEASTS_795; element(t22508, get(a2_13022, NM(923), SITE(14569))); }); double h4_13025 = (truthy(B8_13024) ? (num(({ const Value t22510 = get(B8_13024, NM(64), SITE(14570)); truthy(t22510) ? t22510 : ({ const Value t22509[] = {Value(0.2), Value((num(get(B8_13024, NM(543), SITE(14571))) * 0.62))}; call(G.max7_980, undefined, t22509, uint32_t(2)); }); })) * num(k_13023)) : 0.3);
return listed({Value(h4_13025), ({ const Value t22511[] = {Value(0.1), Value((h4_13025 * 0.3))}; call(G.max7_980, undefined, t22511, uint32_t(2)); })});
}
}
return (((equal(get(a2_13022, NM(94), SITE(14572)), TX(1229)) || equal(get(a2_13022, NM(574), SITE(14573)), TX(1229))) || equal(get(a2_13022, NM(94), SITE(14574)), TX(1160))) ? listed({Value((0.6 * num(k_13023))), Value(0.2)}) : listed({Value((0.22 * num(k_13023))), Value(0.16)}));
}
// at11 33706
Value f1408(Value q2_13082, Value X_13077, Box* x_13053, Box* z_13054, Value Z5_13078) { Globals& G = *now_; 
return (less(({ const Value t22595[] = {Value((num(X_13077) - num(x_13053->v)))}; call(G.abs6_978, undefined, t22595, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t22589[] = {z_13054->v, Z5_13078}; call(G.max7_980, undefined, t22589, uint32_t(2)); }) : ({ Value t22594 = z_13054->v; add(t22594, Value(({ double t22593 = (num(Z5_13078) - num(z_13054->v)); (t22593 * num(({ const Value t22590[] = {Value(1.0), ({ const Value t22591[] = {Value(0.0), Value(({ double t22592 = (num(q2_13082) - num(x_13053->v)); (t22592 / (num(X_13077) - num(x_13053->v))); }))}; call(G.max7_980, undefined, t22591, uint32_t(2)); })}; call(G.min7_979, undefined, t22590, uint32_t(2)); }))); }))); }));
}
// function 42879
Value w1637(const Call& c) { Globals& G = *now_; (void)c;   const double base9_14790 = num(c.fn->held_()[0]); const double mid6_14762 = num(c.fn->held_()[1]); const Value dip2_14761 = c.fn->held_()[2]; const Value sd_14759 = c.fn->held_()[3]; Box* e_14789 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_14749 = c.fn->held_()[5];  Value p_14792 = c[0]; 
return Value(({ Value t27090 = element(p_14792, 1.0); (num(t27090) - (({ double t27089 = (base9_14790 + ((num(element(p_14792, 3.0)) - mid6_14762) * num(dip2_14761))); (t27089 + (0.5 * num(({ const Value t27087[] = {sd_14759, Value(995.0), Value(({ double t27088 = (num(element(p_14792, 3.0)) / 14.0); (t27088 + (num(e_14789->v) * 0.3)); }))}; call(G.noise_29, undefined, t27087, uint32_t(3)); })))); }) * num(m3_14749))); }));
}
// Yb 42883
double f1642(Value e_14802, Value X_14803, Value q2_14736, double mid6_14762, Value dip2_14761, Value sd_14759) { Globals& G = *now_; 
return ({ double t27105 = ({ double t27102 = ({ double t27101 = (num(e_14802) * 1.35); (t27101 + (0.7 * num(({ const Value t27100[] = {get(q2_14736, NM(302), SITE(17922)), e_14802}; call(G.hash_28, undefined, t27100, uint32_t(2)); })))); }); (t27102 + ((num(X_14803) - mid6_14762) * num(dip2_14761))); }); (t27105 + (0.5 * num(({ const Value t27103[] = {sd_14759, Value(995.0), Value(({ double t27104 = (num(X_14803) / 14.0); (t27104 + (num(e_14802) * 0.3)); }))}; call(G.noise_29, undefined, t27103, uint32_t(3)); })))); });
}
// function 43221
Value w1674(const Call& c) { (void)c;   const Value o_14968 = c.fn->held_()[0]; const Value c2_14969 = c.fn->held_()[1];  Value p_15103 = c[0]; Value x_15104 = c[1]; Value y_15105 = c[2]; Value k_15106 = c[3]; 
if (equal(get(p_15103, NM(88), SITE(18088)), TX(1595))) {
(void)f1672(p_15103, x_15104, y_15105, k_15106, true, o_14968, c2_14969);
}
return undefined;
}
// billow 44561
static Sleeper g1778(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_15699 = c[0]; Value h4_15700 = c[1]; Value seed2_15701 = c[2]; Value ph_15702 = c[3]; Value roots_15703 = c[4]; Value t28329 = c[5]; if (t28329.undef()) t28329 = Value(object()); const Value t28330 = t28329; needObject(t28330); Value t28331 = get(t28330, NM(919), SITE(18746)); if (t28331.undef()) t28331 = Value(3.0); Value gen_15704 = t28331; Value t28332 = get(t28330, NM(1147), SITE(18747)); if (t28332.undef()) t28332 = Value(7.0); Value kids2_15705 = t28332; Value t28333 = get(t28330, NM(1148), SITE(18748)); if (t28333.undef()) t28333 = Value(0.01); Value small9_15706 = t28333; Value t28334 = get(t28330, NM(1149), SITE(18749)); if (t28334.undef()) t28334 = Value(1.0); Value warp_15707 = t28334; Value t28335 = get(t28330, NM(335), SITE(18750)); if (t28335.undef()) t28335 = Value(0.06); Value foot7_15708 = t28335; Value t28336 = get(t28330, NM(736), SITE(18751)); if (t28336.undef()) t28336 = null; Value calm2_15709 = t28336; Value t28337 = get(t28330, NM(59), SITE(18752)); if (t28337.undef()) t28337 = Value(1.0); Value soft9_15710 = t28337; 
double n3_15711 = (num(w_15699) * num(h4_15700)); double W6_15712 = (num(w_15699) / num(h4_15700)); Value S37_15713 = ({ const Value t28339 = ({ const Value t28338[] = {Value(n3_15711)}; construct(global(NM(624), SITE(18753)), t28338, uint32_t(1)); }); ({ const Value t28340[] = {Value((-1.0))}; invoke(t28339, NM(74), SITE(18754), t28340, uint32_t(1)); }); }); Value Z5_15714 = ({ const Value t28341[] = {Value(n3_15711)}; construct(global(NM(624), SITE(18755)), t28341, uint32_t(1)); }); Value wx_15715 = ({ const Value t28342[] = {Value(n3_15711)}; construct(global(NM(624), SITE(18756)), t28342, uint32_t(1)); }); Value wy_15716 = ({ const Value t28343[] = {Value(n3_15711)}; construct(global(NM(624), SITE(18757)), t28343, uint32_t(1)); }); Value ox_15717 = ({ const Value t28344[] = {seed2_15701, Value(1.0)}; call(G.hash_28, undefined, t28344, uint32_t(2)); }); Value oy_15718 = ({ Value t28346 = ({ const Value t28345[] = {seed2_15701, Value(2.0)}; call(G.hash_28, undefined, t28345, uint32_t(2)); }); add(t28346, Value((num(ph_15702) * 0.01))); }); Value r_15719 = ({ const Value t28347[] = {seed2_15701, Value(31.0)}; call(G.dice4_1225, undefined, t28347, uint32_t(2)); });
{ double j_15728 = 0.0;
for (; less(Value(j_15728), h4_15700, 0); (j_15728 = (j_15728 + 1.0))) {
{
double y_15729 = (1.0 - ((j_15728 + 0.5) / num(h4_15700)));
{ double i_15730 = 0.0;
for (; less(Value(i_15730), w_15699, 0); (i_15730 = (i_15730 + 1.0))) {
{
double x_15731 = ((i_15730 + 0.5) / num(h4_15700)); Value a2_15732 = ({ const Value t28350[] = {add(Value((x_15731 * 0.8)), ox_15717), add(Value((y_15729 * 0.8)), oy_15718)}; call(G.fb_1219, undefined, t28350, uint32_t(2)); }); Value b_15733 = ({ const Value t28351[] = {add(add(Value((x_15731 * 0.8)), oy_15718), Value(0.37)), add(Value((y_15729 * 0.8)), ox_15717)}; call(G.fb_1219, undefined, t28351, uint32_t(2)); }); Value c2_15734 = ({ const Value t28352[] = {add(Value((x_15731 * 2.6)), oy_15718), add(Value((y_15729 * 2.6)), ox_15717)}; call(G.fb_1219, undefined, t28352, uint32_t(2)); });
(void)({ double t28356 = ({ double t28354 = (j_15728 * num(w_15699)); (t28354 + i_15730); }); ({ const double t28355 = (x_15731 + (num(warp_15707) * ({ double t28353 = (0.05 * num(a2_15732)); (t28353 + (0.012 * num(c2_15734))); }))); put(wx_15715, Value(t28356), Value(t28355)); t28355; }); });
(void)({ double t28360 = ({ double t28358 = (j_15728 * num(w_15699)); (t28358 + i_15730); }); ({ const double t28359 = (y_15729 + (num(warp_15707) * ({ double t28357 = (0.04 * num(b_15733)); (t28357 - (0.01 * num(c2_15734))); }))); put(wy_15716, Value(t28360), Value(t28359)); t28359; }); });
}
} }
(void)(co_await Rest{Value((num(w_15699) * 0.3))});
}
} }
Value level2_15720 = roots_15703; Value all6_15721 = ({ const Value t28361 = roots_15703; invoke(t28361, NM(358), SITE(18758), nullptr, uint32_t(0)); });
{ double g_15735 = 1.0;
for (; less(Value(g_15735), gen_15704, 0); (g_15735 = (g_15735 + 1.0))) {
{
Value next3_15736 = Value(array());
for (Walk t28363(level2_15720); t28363.next();) { const Value t28364 = listOf(t28363.now()); Value x_15737 = element(t28364, 0.0); Value y_15738 = element(t28364, 1.0); Value z_15739 = element(t28364, 2.0); Value R3_15740 = element(t28364, 3.0);
{
Value c2_15741 = (truthy(calm2_15709) ? ({ const Value t28365[] = {x_15737, y_15738}; call(calm2_15709, undefined, t28365, uint32_t(2)); }) : Value(0.0)); double m3_15742 = Jround((num(kids2_15705) * ((g_15735 == 1.0) ? 1.0 : 0.8)));
{ double k_15743 = 0.0;
for (; (k_15743 < m3_15742); (k_15743 = (k_15743 + 1.0))) {
{
Value a2_15744 = ({ Value t28370 = ({ const Value t28367[] = {Value(0.0), Value(G.TAU24_1209)}; call(r_15719, undefined, t28367, uint32_t(2)); }); add(t28370, Value(({ double t28369 = (num(ph_15702) * 0.03); (t28369 * num(({ const Value t28368[] = {Value((-1.0)), Value(1.0)}; call(r_15719, undefined, t28368, uint32_t(2)); }))); }))); }); double q2_15745 = std::sqrt(num(({ const Value t28371[] = {Value(0.05), Value(1.0)}; call(r_15719, undefined, t28371, uint32_t(2)); }))); double up6_15746 = std::sin(num(a2_15744)); double size2_15747 = (num(R3_15740) * num(({ const Value t28372[] = {Value(0.3), Value(0.6)}; call(r_15719, undefined, t28372, uint32_t(2)); }))); double far6_15748 = (0.8 + (0.1 * num(({ const Value t28373[] = {Value((-1.0)), Value(1.0)}; call(r_15719, undefined, t28373, uint32_t(2)); })))); Value keep4_15749 = call(r_15719, undefined, nullptr, uint32_t(0));
if (((((up6_15746 < (-0.2)) && less(keep4_15749, Value(0.6), 0)) || less(keep4_15749, Value((num(c2_15741) * 0.8)), 0)) || less(Value(size2_15747), small9_15706, 0))) {
continue;
}
Value Y_15750 = add(y_15738, Value((((num(R3_15740) * far6_15748) * q2_15745) * up6_15746)));
if (less(Y_15750, Value((num(foot7_15708) - (size2_15747 * 0.4))), 0)) {
continue;
}
(void)({ const Value t28374 = next3_15736; ({ const Value t28375[] = {listed({add(x_15737, Value((((num(R3_15740) * far6_15748) * q2_15745) * std::cos(num(a2_15744))))), Y_15750, add(z_15739, Value(((num(R3_15740) * far6_15748) * std::sqrt((1.0 - ((q2_15745 * q2_15745) * 0.96)))))), Value(size2_15747)})}; invoke(t28374, NM(5), SITE(18759), t28375, uint32_t(1)); }); });
}
} }
}
}
for (Walk t28376(next3_15736); t28376.next();) { Value q2_15751 = t28376.now();
(void)({ const Value t28377 = all6_15721; ({ const Value t28378[] = {q2_15751}; invoke(t28377, NM(5), SITE(18760), t28378, uint32_t(1)); }); });
}
(void)(level2_15720 = next3_15736);
}
} }
double done2_15722 = 0.0;
for (Walk t28379(all6_15721); t28379.next();) { const Value t28380 = listOf(t28379.now()); Value cx_15752 = element(t28380, 0.0); Value cy_15753 = element(t28380, 1.0); Value cz_15754 = element(t28380, 2.0); Value R3_15755 = element(t28380, 3.0);
{
Value m3_15756 = add(add(R3_15755, Value((0.05 * num(warp_15707)))), Value(0.02)); double i0_15757 = Jmax(0.0, std::floor(((num(cx_15752) - num(m3_15756)) * num(h4_15700)))); double i1_15758 = ({ double t28381 = (num(w_15699) - 1.0); Jmin(t28381, std::ceil((num(add(cx_15752, m3_15756)) * num(h4_15700)))); }); double j0_15759 = Jmax(0.0, std::floor((((1.0 - num(cy_15753)) - num(m3_15756)) * num(h4_15700)))); double j1_15760 = ({ double t28382 = (num(h4_15700) - 1.0); Jmin(t28382, std::ceil((num(add(Value((1.0 - num(cy_15753))), m3_15756)) * num(h4_15700)))); }); double R22_15761 = (num(R3_15755) * num(R3_15755)); double lim9_15762 = Jpow(num(add(R3_15755, Value(0.03))), 2.0); double kz_15763 = (num(R3_15755) * 0.24); double ks_15764 = (0.006 + (num(R3_15755) * 0.05));
{ double j_15765 = j0_15759;
for (; (j_15765 <= j1_15760); (j_15765 = (j_15765 + 1.0))) {
{
{ double o_15766 = ((j_15765 * num(w_15699)) + i0_15757); double e_15767 = ((j_15765 * num(w_15699)) + i1_15758);
for (; (o_15766 <= e_15767); (o_15766 = (o_15766 + 1.0))) {
{
double dx_15768 = (num(element(wx_15715, o_15766)) - num(cx_15752)); double dy_15769 = (num(element(wy_15716, o_15766)) - num(cy_15753)); double d2_15770 = ((dx_15768 * dx_15768) + (dy_15769 * dy_15769));
if ((d2_15770 > lim9_15762)) {
continue;
}
double s2_15771 = (num(R3_15755) - std::sqrt(d2_15770));
(void)({ double t28387 = o_15766; ({ const Value t28386 = (less(element(S37_15713, o_15766), Value((s2_15771 - ks_15764)), 0) ? Value(s2_15771) : (less(element(S37_15713, o_15766), Value((s2_15771 + ks_15764)), 1) ? element(S37_15713, o_15766) : ({ const Value t28385[] = {Value(s2_15771), element(S37_15713, o_15766), Value(ks_15764)}; call(G.join_1226, undefined, t28385, uint32_t(3)); }))); put(S37_15713, Value(t28387), t28386); t28386; }); });
if ((d2_15770 < R22_15761)) {
{
Value z_15772 = add(cz_15754, Value(std::sqrt((R22_15761 - d2_15770))));
(void)({ double t28392 = o_15766; ({ const Value t28391 = (({ Value t28390 = element(Z5_15714, o_15766); less(t28390, Value((num(z_15772) - kz_15763)), 0); }) ? z_15772 : (({ Value t28389 = element(Z5_15714, o_15766); less(t28389, add(z_15772, Value(kz_15763)), 1); }) ? element(Z5_15714, o_15766) : ({ const Value t28388[] = {z_15772, element(Z5_15714, o_15766), Value(kz_15763)}; call(G.join_1226, undefined, t28388, uint32_t(3)); }))); put(Z5_15714, Value(t28392), t28391); t28391; }); });
}
}
}
} }
if (((done2_15722 = (done2_15722 + ((i1_15758 - i0_15757) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_15722)});
(void)(done2_15722 = 0.0);
}
}
}
} }
}
}
Value C3_15723 = ({ const Value t28393[] = {Value(n3_15711)}; construct(global(NM(624), SITE(18761)), t28393, uint32_t(1)); }); Value box10_15724 = Value(function(w1779, "box10", 1, {Value(n3_15711), h4_15700, w_15699, S37_15713, Z5_15714}, 0));
Value B0_15725 = (co_await Each{({ const Value t28394[] = {Value(Jmax(3.0, Jround((num(h4_15700) * 0.075))))}; call(box10_15724, undefined, t28394, uint32_t(1)); })}); Value B1_15726 = (co_await Each{({ const Value t28395[] = {Value(Jmax(2.0, Jround((num(h4_15700) * 0.026))))}; call(box10_15724, undefined, t28395, uint32_t(1)); })}); Value B25_15727 = (co_await Each{({ const Value t28396[] = {Value(Jmax(1.0, Jround((num(h4_15700) * 0.009))))}; call(box10_15724, undefined, t28396, uint32_t(1)); })});
{ double o_15791 = 0.0;
for (; (o_15791 < n3_15711); (o_15791 = (o_15791 + 1.0))) {
{
if (!truthy(element(B1_15726, o_15791))) {
(void)({ double t28399 = o_15791; ({ const Value t28398 = element(B0_15725, o_15791); put(B1_15726, Value(t28399), t28398); t28398; }); });
}
if (!truthy(element(B25_15727, o_15791))) {
(void)({ double t28401 = o_15791; ({ const Value t28400 = element(B1_15726, o_15791); put(B25_15727, Value(t28401), t28400); t28400; }); });
}
Value z_15792 = (less(element(S37_15713, o_15791), Value(0.0), 1) ? element(Z5_15714, o_15791) : element(B25_15727, o_15791));
(void)({ double t28407 = o_15791; ({ const Value t28406 = ({ const Value t28402[] = {Value(({ double t28405 = (1.25 * ({ Value t28403 = element(B0_15725, o_15791); (num(t28403) - num(element(B1_15726, o_15791))); })); (t28405 + (1.5 * ({ Value t28404 = element(B1_15726, o_15791); (num(t28404) - num(element(B25_15727, o_15791))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp_24, undefined, t28402, uint32_t(3)); }); put(C3_15723, Value(t28407), t28406); t28406; }); });
(void)({ double t28416 = o_15791; ({ const Value t28415 = ({ Value t28414 = ({ Value t28412 = ({ Value t28409 = element(B0_15725, o_15791); add(t28409, Value((0.8 * ({ Value t28408 = element(B1_15726, o_15791); (num(t28408) - num(element(B0_15725, o_15791))); })))); }); add(t28412, Value(({ double t28411 = (num(soft9_15710) * 0.42); (t28411 * ({ Value t28410 = element(B25_15727, o_15791); (num(t28410) - num(element(B1_15726, o_15791))); })); }))); }); add(t28414, Value(({ double t28413 = (num(soft9_15710) * 0.05); (t28413 * (num(z_15792) - num(element(B25_15727, o_15791)))); }))); }); put(Z5_15714, Value(t28416), t28415); t28415; }); });
}
} }
(void)(co_await Rest{Value((num(w_15699) * 4.0))});
co_return made(SHAPE(307), {S37_15713, Z5_15714, C3_15723});
}
Value w1778(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1778(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 50507
Value w1892(const Call& c) { Globals& G = *now_; (void)c;     Value d_17510 = c[0]; 
return Value((num(d_17510) - ({ double t32423 = G.TAU31_1398; (t32423 * Jround((num(d_17510) / G.TAU31_1398))); })));
}
// homes 51237
Value f1928(double n3_17798, Value z_17799, double dx_17800, double i0_17801, double N8_17802, Value x02_17803, Box* f3_17188, Box* dz_17180, Value world_17169, Box* B8_17320, Box* Y_17319, Box* PY_17200, Box* land_17185, Box* win3_17240, Box* airy2_17258, Box* SP_17262, Box* keep4_17271, Box* c2_17167, Box* tone3_17260, Box* L2_17220, Box* white2_17214, Box* line8_17256, Box* yh_17196, Box* H0_17193, Value st4_17170, Box* here3_17191, Value STILL_17269, Value still__17270, Value box10_17168, Box* ground4_17253, Box* big3_17264, Box* turn4_17184, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Box* right_17198, Box* s2_17190, Box* v_17177, Box* vel_17176, Box* k_17187, Box* PX_17199, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* pale2_17255, Box* time_17182, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* across2_17329, Box* frost_17250, Box* dry6_17251, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267) { Globals& G = *now_; 
double every_17804 = 6.0; double m3_17805 = (num(f3_17188->v) / num(add(z_17799, dz_17180->v))); bool solid3_17806 = less(z_17799, Value(1000.0), 0); double wide3_17807 = (solid3_17806 ? std::ceil((42.0 / (every_17804 * dx_17800))) : 0.0);
{ Box* i_17808 = box(Value((std::floor((i0_17801 / every_17804)) - wide3_17807)));
for (bool t33079 = false;; t33079 = true) { if (t33079) { i_17808 = box(i_17808->v); (i_17808->v = Value((num(i_17808->v) + 1.0)));
 } if (!((num(i_17808->v) * every_17804) < (i0_17801 + N8_17802))) break;
{
double X_17809 = ((num(i_17808->v) * every_17804) * dx_17800); Value r_17810 = ({ const Value t33080[] = {get(world_17169, NM(296), SITE(21430)), Value((760.0 + n3_17798)), i_17808->v}; call(G.hash_28, undefined, t33080, uint32_t(3)); });
if (less(r_17810, Value(0.85), 1)) {
continue;
}
double p_17811 = ({ Value t33083 = ({ const Value t33081 = world_17169; ({ const Value t33082[] = {Value(X_17809), Value(function(w1929, "", 1, {}, 2))}; invoke(t33081, NM(424), SITE(21431), t33082, uint32_t(2)); }); }); (num(t33083) * (less(z_17799, Value(3000.0), 1) ? 1.7 : (solid3_17806 ? 0.8 : 1.0))); });
if (less(r_17810, Value(p_17811), 1)) {
continue;
}
double j_17812 = ((num(i_17808->v) * every_17804) - i0_17801);
if ((((j_17812 >= N8_17802) || ((j_17812 < 0.0) && !solid3_17806)) || ((j_17812 >= 0.0) && (({ Value t33084 = element(B8_17320->v, j_17812); (num(t33084) - num(element(Y_17319->v, j_17812))); }) < 1.0)))) {
continue;
}
Value yj_17813 = ((j_17812 < 0.0) ? Value(f2105(({ Value t33087 = get(element(get(land_17185->v, NM(704), SITE(21432)), n3_17798), NM(103), SITE(21433)); element(t33087, ({ const Value t33085 = land_17185->v; ({ const Value t33086[] = {Value(n3_17798), f3_17188->v, Value((num(i_17808->v) * every_17804))}; invoke(t33085, NM(1353), SITE(21434), t33086, uint32_t(3)); }); })); }), z_17799, yh_17196, H0_17193, f3_17188, dz_17180)) : element(Y_17319->v, j_17812));
if (truthy(({ const Value t33088 = get(land_17185->v, NM(447), SITE(21435)); ({ const Value t33089[] = {Value(X_17809), z_17799}; invoke(t33088, NM(603), SITE(21436), t33089, uint32_t(2)); }); }))) {
continue;
}
double on13_17814 = ({ double t33094 = ({ Value t33093 = ({ const Value t33090[] = {({ const Value t33091[] = {get(world_17169, NM(296), SITE(21437)), Value(761.0), i_17808->v, Value(n3_17798)}; call(G.hash_28, undefined, t33091, uint32_t(4)); }), ({ const Value t33092[] = {get(world_17169, NM(296), SITE(21438)), Value(759.0), i_17808->v, Value(n3_17798)}; call(G.hash_28, undefined, t33092, uint32_t(4)); })}; call(win3_17240->v, undefined, t33090, uint32_t(2)); }); (num(t33093) * (0.9 - (0.6 * f2122(z_17799, st4_17170, here3_17191)))); }); (t33094 * (0.55 + ((0.45 * num(r_17810)) / p_17811))); }); bool awake_17815 = (on13_17814 > 0.01); Value sz_17816 = ({ const Value t33095[] = {Value((1.6 * m3_17805)), Value(1.0), Value(2.2)}; call(G.clamp_24, undefined, t33095, uint32_t(3)); }); Value x12_17817 = ({ Value t33096 = add(x02_17803, Value((j_17812 * num(SP_17262->v)))); add(t33096, Value((num(r_17810) * 40.0))); });
if (solid3_17806) {
{
if (less(({ const Value t33097 = land_17185->v; ({ const Value t33098[] = {Value(X_17809), z_17799}; invoke(t33097, NM(428), SITE(21439), t33098, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
if (truthy(get(get(world_17169, NM(287), SITE(21440)), NM(1393), SITE(21441)))) {
{
(void)({ Value t33099 = add(Value((n3_17798 * 1000000.0)), i_17808->v); Value t33100 = add(yj_17813, Value(1.5)); Value t33101 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2137(t33099, x12_17817, t33100, Value(m3_17805), t33101, Value(function(w1930, "", 1, {world_17169, x12_17817, yj_17813, Value(m3_17805), Value(reinterpret_cast<uint64_t>(i_17808), 0), Value(n3_17798), z_17799, Value(X_17809), Value(awake_17815), Value(on13_17814), r_17810, Value(p_17811)}, 2)), undefined, STILL_17269, c2_17167, still__17270, box10_17168, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); });
continue;
}
}
double W6_17820 = ((9.0 + (5.0 * num(({ const Value t33102[] = {get(world_17169, NM(296), SITE(21442)), Value(763.0), i_17808->v}; call(G.hash_28, undefined, t33102, uint32_t(3)); })))) * m3_17805); double H5_17821 = (5.0 * m3_17805); Value y_17822 = add(yj_17813, Value(1.5));
(void)({ const Value t33103 = c2_17167->v; invoke(t33103, NM(148), SITE(21443), nullptr, uint32_t(0)); });
(void)({ const Value t33104 = c2_17167->v; ({ const Value t33105[] = {x12_17817, y_17822}; invoke(t33104, NM(149), SITE(21444), t33105, uint32_t(2)); }); });
(void)({ const Value t33106 = c2_17167->v; ({ const Value t33107[] = {x12_17817, Value((num(y_17822) - H5_17821))}; invoke(t33106, NM(62), SITE(21445), t33107, uint32_t(2)); }); });
(void)({ const Value t33108 = c2_17167->v; ({ const Value t33109[] = {add(x12_17817, Value((W6_17820 * 0.5))), Value(((num(y_17822) - H5_17821) - (3.4 * m3_17805)))}; invoke(t33108, NM(62), SITE(21446), t33109, uint32_t(2)); }); });
(void)({ const Value t33110 = c2_17167->v; ({ const Value t33111[] = {add(x12_17817, Value(W6_17820)), Value((num(y_17822) - H5_17821))}; invoke(t33110, NM(62), SITE(21447), t33111, uint32_t(2)); }); });
(void)({ const Value t33112 = c2_17167->v; ({ const Value t33113[] = {add(x12_17817, Value(W6_17820)), y_17822}; invoke(t33112, NM(62), SITE(21448), t33113, uint32_t(2)); }); });
if (less(r_17810, Value((p_17811 * 0.5)), 0)) {
{
(void)({ const Value t33114 = c2_17167->v; ({ const Value t33115[] = {add(x12_17817, Value((W6_17820 * 1.12))), y_17822}; invoke(t33114, NM(62), SITE(21449), t33115, uint32_t(2)); }); });
(void)({ const Value t33116 = c2_17167->v; ({ const Value t33117[] = {add(x12_17817, Value((W6_17820 * 1.12))), Value((num(y_17822) - (H5_17821 * 0.8)))}; invoke(t33116, NM(62), SITE(21450), t33117, uint32_t(2)); }); });
(void)({ const Value t33118 = c2_17167->v; ({ const Value t33119[] = {add(x12_17817, Value((W6_17820 * 2.4))), Value((num(y_17822) - (H5_17821 * 0.8)))}; invoke(t33118, NM(62), SITE(21451), t33119, uint32_t(2)); }); });
(void)({ const Value t33120 = c2_17167->v; ({ const Value t33121[] = {add(x12_17817, Value((W6_17820 * 2.4))), y_17822}; invoke(t33120, NM(62), SITE(21452), t33121, uint32_t(2)); }); });
}
}
(void)({ const Value t33122 = c2_17167->v; invoke(t33122, NM(158), SITE(21453), nullptr, uint32_t(0)); });
Value q2_17823 = ({ const Value t33123[] = {get(world_17169, NM(296), SITE(21454)), Value(764.0), i_17808->v}; call(G.hash_28, undefined, t33123, uint32_t(3)); }); Value wall4_17824 = (less(q2_17823, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_17823, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t33125 = c2_17167->v; ({ const Value t33124 = f1931(wall4_17824, tone3_17260, z_17799, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); set(t33125, NM(49), t33124, SITE(21455)); t33124; }); });
(void)({ const Value t33126 = c2_17167->v; invoke(t33126, NM(74), SITE(21456), nullptr, uint32_t(0)); });
if (less(get(L2_17220->v, NM(389), SITE(21457)), Value(0.1), 1)) {
{
(void)({ const Value t33127 = c2_17167->v; invoke(t33127, NM(148), SITE(21458), nullptr, uint32_t(0)); });
(void)({ const Value t33128 = c2_17167->v; ({ const Value t33129[] = {x12_17817, Value((num(y_17822) - H5_17821))}; invoke(t33128, NM(149), SITE(21459), t33129, uint32_t(2)); }); });
(void)({ const Value t33130 = c2_17167->v; ({ const Value t33131[] = {add(x12_17817, Value((W6_17820 * 0.5))), Value(((num(y_17822) - H5_17821) - (3.4 * m3_17805)))}; invoke(t33130, NM(62), SITE(21460), t33131, uint32_t(2)); }); });
(void)({ const Value t33132 = c2_17167->v; ({ const Value t33133[] = {add(x12_17817, Value(W6_17820)), Value((num(y_17822) - H5_17821))}; invoke(t33132, NM(62), SITE(21461), t33133, uint32_t(2)); }); });
(void)({ const Value t33134 = c2_17167->v; invoke(t33134, NM(158), SITE(21462), nullptr, uint32_t(0)); });
if (less(r_17810, Value((p_17811 * 0.5)), 0)) {
{
(void)({ const Value t33135 = c2_17167->v; ({ const Value t33136[] = {add(x12_17817, Value((W6_17820 * 1.12))), Value((num(y_17822) - (H5_17821 * 0.8))), Value((W6_17820 * 1.28)), Value((H5_17821 * 0.3))}; invoke(t33135, NM(391), SITE(21463), t33136, uint32_t(4)); }); });
}
}
(void)({ Value t33145 = c2_17167->v; ({ const Value t33144 = (less(white2_17214->v, Value(0.3), 1) ? ({ const Value t33137[] = {({ const Value t33138[] = {f2124(z_17799, ({ const Value t33139[] = {get(L2_17220->v, NM(287), SITE(21464)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L2_17220->v, NM(389), SITE(21465))))))}; call(G.mixc_1336, undefined, t33139, uint32_t(3)); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(287), SITE(21466)), Value((0.3 * (1.0 - num(get(L2_17220->v, NM(389), SITE(21467))))))}; call(G.mixc_1336, undefined, t33138, uint32_t(3)); })}; call(G.css_1335, undefined, t33137, uint32_t(1)); }) : ({ const Value t33140[] = {({ const Value t33141[] = {f2124(z_17799, ({ const Value t33142 = L2_17220->v; ({ const Value t33143[] = {(less(q2_17823, Value(0.7), 0) ? G.ROOF_1414 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t33142, NM(493), SITE(21468), t33143, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(287), SITE(21469)), Value((0.2 + (0.5 * (1.0 - num(get(L2_17220->v, NM(389), SITE(21470)))))))}; call(G.mixc_1336, undefined, t33141, uint32_t(3)); })}; call(G.css_1335, undefined, t33140, uint32_t(1)); })); set(t33145, NM(49), t33144, SITE(21471)); t33144; }); });
(void)({ const Value t33146 = c2_17167->v; invoke(t33146, NM(74), SITE(21472), nullptr, uint32_t(0)); });
(void)({ const Value t33147 = c2_17167->v; invoke(t33147, NM(148), SITE(21473), nullptr, uint32_t(0)); });
(void)({ const Value t33148 = c2_17167->v; ({ const Value t33149[] = {x12_17817, y_17822}; invoke(t33148, NM(149), SITE(21474), t33149, uint32_t(2)); }); });
(void)({ const Value t33150 = c2_17167->v; ({ const Value t33151[] = {x12_17817, Value((num(y_17822) - H5_17821))}; invoke(t33150, NM(62), SITE(21475), t33151, uint32_t(2)); }); });
(void)({ const Value t33152 = c2_17167->v; ({ const Value t33153[] = {add(x12_17817, Value((W6_17820 * 0.5))), Value(((num(y_17822) - H5_17821) - (3.4 * m3_17805)))}; invoke(t33152, NM(62), SITE(21476), t33153, uint32_t(2)); }); });
(void)({ const Value t33154 = c2_17167->v; ({ const Value t33155[] = {add(x12_17817, Value(W6_17820)), Value((num(y_17822) - H5_17821))}; invoke(t33154, NM(62), SITE(21477), t33155, uint32_t(2)); }); });
(void)({ const Value t33156 = c2_17167->v; ({ const Value t33157[] = {add(x12_17817, Value(W6_17820)), y_17822}; invoke(t33156, NM(62), SITE(21478), t33157, uint32_t(2)); }); });
}
}
(void)({ Value t33161 = c2_17167->v; ({ const Value t33160 = ({ const Value t33158[] = {({ const Value t33159[] = {line8_17256->v, get(L2_17220->v, NM(399), SITE(21479)), Value(f2122(z_17799, st4_17170, here3_17191))}; call(G.mixc_1336, undefined, t33159, uint32_t(3)); }), Value(0.5)}; call(G.css_1335, undefined, t33158, uint32_t(2)); }); set(t33161, NM(146), t33160, SITE(21480)); t33160; }); });
(void)({ const double t33162 = 0.8; set(c2_17167->v, NM(147), Value(t33162), SITE(21481)); t33162; });
(void)({ const Value t33163 = c2_17167->v; invoke(t33163, NM(150), SITE(21482), nullptr, uint32_t(0)); });
if (awake_17815) {
{
(void)({ Value t33166 = c2_17167->v; ({ const Value t33165 = ({ const Value t33164[] = {G.WARM6_1408, Value(on13_17814)}; call(G.css_1335, undefined, t33164, uint32_t(2)); }); set(t33166, NM(49), t33165, SITE(21483)); t33165; }); });
(void)({ const Value t33167 = c2_17167->v; ({ const Value t33168[] = {add(x12_17817, Value((W6_17820 * 0.22))), Value((num(y_17822) - (H5_17821 * 0.62))), sz_17816, Value((num(sz_17816) * 1.1))}; invoke(t33167, NM(73), SITE(21484), t33168, uint32_t(4)); }); });
if (less(r_17810, Value((p_17811 * 0.6)), 0)) {
(void)({ const Value t33169 = c2_17167->v; ({ const Value t33170[] = {add(x12_17817, Value((W6_17820 * 0.6))), Value((num(y_17822) - (H5_17821 * 0.62))), sz_17816, Value((num(sz_17816) * 1.1))}; invoke(t33169, NM(73), SITE(21485), t33170, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_17815) {
continue;
}
(void)({ Value t33173 = c2_17167->v; ({ const Value t33172 = ({ const Value t33171[] = {G.WARM6_1408, Value(on13_17814)}; call(G.css_1335, undefined, t33171, uint32_t(2)); }); set(t33173, NM(49), t33172, SITE(21486)); t33172; }); });
Value y12_17818 = ({ Value t33177 = add(element(Y_17319->v, j_17812), Value(1.0)); add(t33177, Value(({ double t33176 = Jmin(14.0, (({ Value t33174 = element(B8_17320->v, j_17812); (num(t33174) - num(element(Y_17319->v, j_17812))); }) * 0.3)); (t33176 * num(({ const Value t33175[] = {get(world_17169, NM(296), SITE(21487)), Value(762.0), i_17808->v}; call(G.hash_28, undefined, t33175, uint32_t(3)); }))); }))); });
(void)({ const Value t33178 = c2_17167->v; ({ const Value t33179[] = {x12_17817, y12_17818, sz_17816, sz_17816}; invoke(t33178, NM(73), SITE(21488), t33179, uint32_t(4)); }); });
if (less(r_17810, Value((p_17811 * 0.35)), 0)) {
(void)({ const Value t33180 = c2_17167->v; ({ const Value t33181[] = {add(x12_17817, Value((num(sz_17816) * 2.4))), add(y12_17818, Value(0.4)), sz_17816, sz_17816}; invoke(t33180, NM(73), SITE(21489), t33181, uint32_t(4)); }); });
}
if (less(r_17810, Value((p_17811 * 0.15)), 0)) {
(void)({ const Value t33182 = c2_17167->v; ({ const Value t33183[] = {add(x12_17817, Value((num(sz_17816) * 6.0))), add(y12_17818, sz_17816), sz_17816, sz_17816}; invoke(t33182, NM(73), SITE(21490), t33183, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 51636
Value w1958(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33774 = c2_17167->v; invoke(t33774, NM(74), SITE(21856), nullptr, uint32_t(0)); });
}
// h5 52444
Value f2002(double n3_18409, Value world_17169, Value i_18402) { Globals& G = *now_; 
return ({ const Value t34956[] = {get(world_17169, NM(296), SITE(22535)), Value((975.0 + n3_18409)), i_18402}; call(G.hash_28, undefined, t34956, uint32_t(3)); });
}
// zf 52883
Value f2031(Value X_18587, Value world_17169) { Globals& G = *now_; 
Value q2_18588 = ({ const Value t35445 = world_17169; ({ const Value t35446[] = {X_18587}; invoke(t35445, NM(305), SITE(22829), t35446, uint32_t(1)); }); });
return ({ Value t35449 = ({ const Value t35447[] = {q2_18588}; call(G.farOf_42, undefined, t35447, uint32_t(1)); }); add(t35449, ({ const Value t35448[] = {q2_18588, Value((-1.0))}; call(G.railOff_820, undefined, t35448, uint32_t(2)); })); });
}
Value w2031(const Call& c) { (void)c; const Value world_17169 = c.fn->held_()[0]; return Value(f2031(c[0], world_17169)); }
// verge5 53589
Value f2096(Value R02_18982, Value world_17169, Value V3_17299, Box* X02_17295, double dX_17294, double M6_17297, Value bridges_17304, Box* tunnels_17305, Box* near11_17303, Box* smear_17261, Box* RG_17181, Box* stop2_17307, Box* s2_17190, Value off3_17178, Box* bare6_17211, Box* frost_17250, Box* L2_17220, Box* dry6_17251, Box* now3_17242, Box* ground4_17253, Box* carX_17194, Value box10_17168, Box* dz_17180, Box* f3_17188, Box* right_17198, Value N__17301, Box* c2_17167, Value edge5_17372, Value back4_17373, Box* PX_17199, Box* PY_17200, Value P14_17298, Box* line8_17256, Box* bot_17197, Box* yh_17196, Box* eye3_17192, Box* time_17182, Box* here3_17191, Box* pale2_17255, Box* white2_17214, Box* autumn2_17210, Box* rock2_17254, Box* LEAFS2_17245, Box* stations_17306, Box* doy_17209, Box* snowy7_17249, Box* H0_17193, Box* tone3_17260, Box* airy2_17258, Value st4_17170) { Globals& G = *now_; 
Value q2_18984 = ({ const Value t36566[] = {Value(((num(smear_17261->v) - 0.35) / 1.1))}; call(G.clamp_24, undefined, t36566, uint32_t(1)); }); Value RR_18985 = element(RG_17181->v, R02_18982); bool town2_18986 = ((!!truthy(get(RR_18985, NM(290), SITE(23488))) && !truthy(get(RR_18985, NM(560), SITE(23489)))) && !truthy(({ const Value t36567 = stop2_17307->v; !truthy(t36567) ? t36567 : Value((std::fabs((num(s2_17190->v) - num(get(stop2_17307->v, NM(283), SITE(23490))))) < 330.0)); }))); bool dryland_18987 = !!truthy(get(RR_18985, NM(594), SITE(23491))); bool stony_18988 = ((!!truthy(get(RR_18985, NM(1403), SITE(23492))) || dryland_18987) || !!truthy(get(RR_18985, NM(1388), SITE(23493)))); double zA_18989 = ((num(f2148(s2_17190->v, world_17169)) - 0.9) - num(off3_17178)); double summer3_18990 = (1.0 - num(bare6_17211->v));
Value leaf4_18991 = f2120(({ const Value t36568 = L2_17220->v; ({ const Value t36569[] = {f2121(({ const Value t36570 = f2116(get(RR_18985, NM(1386), SITE(23494)), doy_17209); truthy(t36570) ? t36570 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17169, bare6_17211)}; invoke(t36568, NM(393), SITE(23495), t36569, uint32_t(1)); }); }), undefined, snowy7_17249, white2_17214); Value lo_18992 = ({ const Value t36571[] = {leaf4_18991, ground4_17253->v, Value(0.35)}; call(G.mixc_1336, undefined, t36571, uint32_t(3)); }); Value blade_18993 = Value(array());
if (town2_18986) {
{
Value E2_19009 = ({ const Value t36573 = G.drawRoad_5448; Value t36572 = get(t36573, NM(1441), SITE(23496)); if (!truthy(t36572)) { t36572 = ({ const Value t36574[] = {Value(400.0)}; construct(global(NM(624), SITE(23498)), t36574, uint32_t(1)); }); set(t36573, NM(1441), t36572, SITE(23497)); } t36572; }); Value E3_19010 = ({ const Value t36576 = G.drawRoad_5448; Value t36575 = get(t36576, NM(1442), SITE(23499)); if (!truthy(t36575)) { t36575 = ({ const Value t36577[] = {Value(400.0)}; construct(global(NM(624), SITE(23501)), t36577, uint32_t(1)); }); set(t36576, NM(1442), t36575, SITE(23500)); } t36575; }); double z2_19011 = (zA_18989 + 0.3); double zb_19012 = 23.2;
{ double i_19016 = 0.0;
for (; (i_19016 <= M6_17297); (i_19016 = (i_19016 + 1.0))) {
{
(void)({ double t36580 = i_19016; ({ const double t36579 = (num(element(N__17301, i_19016)) - 0.6); put(E2_19009, Value(t36580), Value(t36579)); t36579; }); });
(void)({ double t36582 = i_19016; ({ const double t36581 = (num(element(N__17301, i_19016)) - 1.1); put(E3_19010, Value(t36582), Value(t36581)); t36581; }); });
}
} }
(void)({ const Value t36583 = c2_17167->v; invoke(t36583, NM(148), SITE(23502), nullptr, uint32_t(0)); });
(void)f2181(E2_19009, Value(0.12), M6_17297, PX_17199, X02_17295, dX_17294, PY_17200, P14_17298, c2_17167, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
(void)f2182(E3_19010, undefined, M6_17297, c2_17167, PX_17199, X02_17295, dX_17294, PY_17200, P14_17298, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
(void)({ const Value t36584 = c2_17167->v; invoke(t36584, NM(158), SITE(23503), nullptr, uint32_t(0)); });
(void)({ Value t36589 = c2_17167->v; ({ const Value t36588 = ({ const Value t36585[] = {({ const Value t36586 = L2_17220->v; ({ const Value t36587[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t36586, NM(393), SITE(23504), t36587, uint32_t(1)); }); })}; call(G.css_1335, undefined, t36585, uint32_t(1)); }); set(t36589, NM(49), t36588, SITE(23505)); t36588; }); });
(void)({ const Value t36590 = c2_17167->v; invoke(t36590, NM(74), SITE(23506), nullptr, uint32_t(0)); });
(void)({ const Value t36591 = c2_17167->v; invoke(t36591, NM(148), SITE(23507), nullptr, uint32_t(0)); });
(void)f2181(E3_19010, Value(0.12), M6_17297, PX_17199, X02_17295, dX_17294, PY_17200, P14_17298, c2_17167, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
{ double i_19017 = M6_17297;
for (; (i_19017 >= 0.0); (i_19017 = (i_19017 - 1.0))) {
(void)({ const Value t36593 = c2_17167->v; ({ const Value t36594[] = {f2104(add(X02_17295->v, Value((i_19017 * dX_17294))), Value(zb_19012), carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(add(element(P14_17298, i_19017), Value(0.12)), Value(zb_19012), yh_17196, H0_17193, f3_17188, dz_17180))}; invoke(t36593, NM(62), SITE(23508), t36594, uint32_t(2)); }); });
} }
(void)({ const Value t36595 = c2_17167->v; invoke(t36595, NM(158), SITE(23509), nullptr, uint32_t(0)); });
(void)({ Value t36600 = c2_17167->v; ({ const Value t36599 = ({ const Value t36596[] = {({ const Value t36597 = L2_17220->v; ({ const Value t36598[] = {listed({Value(118.0), Value(120.0), Value(120.0)})}; invoke(t36597, NM(393), SITE(23510), t36598, uint32_t(1)); }); })}; call(G.css_1335, undefined, t36596, uint32_t(1)); }); set(t36600, NM(49), t36599, SITE(23511)); t36599; }); });
(void)({ const Value t36601 = c2_17167->v; invoke(t36601, NM(74), SITE(23512), nullptr, uint32_t(0)); });
const Value t36602 = listOf(f2098(z2_19011, s2_17190, carX_17194, box10_17168, dz_17180, f3_17188, right_17198)); Value a3_19013 = element(t36602, 0.0); Value b2_19014 = element(t36602, 1.0);
double j_19015 = (1.0 - num(({ const Value t36603[] = {Value(((num(smear_17261->v) - 0.3) / 0.3))}; call(G.clamp_24, undefined, t36603, uint32_t(1)); })));
if ((j_19015 > 0.05)) {
{
(void)({ const Value t36604 = c2_17167->v; invoke(t36604, NM(148), SITE(23513), nullptr, uint32_t(0)); });
{ double X_19018 = (std::floor((num(a3_19013) / 1.5)) * 1.5);
for (; less(Value(X_19018), b2_19014, 0); (void)(X_19018 = (X_19018 + 1.5))) {
{
(void)({ const Value t36606 = c2_17167->v; ({ const Value t36607[] = {f2104(Value(X_19018), Value((z2_19011 - 0.5)), carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(add(({ const Value t36608 = world_17169; ({ const Value t36609[] = {Value(X_19018)}; invoke(t36608, NM(481), SITE(23514), t36609, uint32_t(1)); }); }), Value(0.12)), Value((z2_19011 - 0.5)), yh_17196, H0_17193, f3_17188, dz_17180))}; invoke(t36606, NM(149), SITE(23515), t36607, uint32_t(2)); }); });
(void)({ const Value t36610 = c2_17167->v; ({ const Value t36611[] = {f2104(Value(X_19018), Value(23.2), carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(add(({ const Value t36612 = world_17169; ({ const Value t36613[] = {Value(X_19018)}; invoke(t36612, NM(481), SITE(23516), t36613, uint32_t(1)); }); }), Value(0.12)), Value(23.2), yh_17196, H0_17193, f3_17188, dz_17180))}; invoke(t36610, NM(62), SITE(23517), t36611, uint32_t(2)); }); });
}
} }
(void)({ Value t36617 = c2_17167->v; ({ const Value t36616 = ({ const Value t36614[] = {({ const Value t36615[] = {line8_17256->v, G.BLACK6_1412, Value(0.4)}; call(G.mixc_1336, undefined, t36615, uint32_t(3)); }), Value((0.45 * j_19015))}; call(G.css_1335, undefined, t36614, uint32_t(2)); }); set(t36617, NM(146), t36616, SITE(23518)); t36616; }); });
(void)({ const double t36618 = 0.8; set(c2_17167->v, NM(147), Value(t36618), SITE(23519)); t36618; });
(void)({ const Value t36619 = c2_17167->v; invoke(t36619, NM(150), SITE(23520), nullptr, uint32_t(0)); });
}
}
}
}
if (town2_18986) {
(void)({ double t36622 = (num(f2148(s2_17190->v, world_17169)) - 0.1); double t36623 = ({ double t36621 = (7.0 - num(dz_17180->v)); Jmax(t36621, (({ double t36620 = (4.6 * num(f3_17188->v)); (t36620 / Jmax(1.0, (num(bot_17197->v) - num(yh_17196->v)))); }) - num(dz_17180->v))); }); Value t36624 = get(world_17169, NM(481), SITE(23521)); f1909(Value(t36622), Value(t36623), t36624, get(world_17169, NM(481), SITE(23522)), near11_17303, box10_17168, right_17198, c2_17167, tone3_17260, line8_17256, L2_17220, airy2_17258, PX_17199, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193, frost_17250, snowy7_17249, white2_17214, ground4_17253, st4_17170, here3_17191); });
}
double z0_18995 = (town2_18986 ? 22.8 : zA_18989); double zMin_18996 = Jmax(8.5, (({ double t36625 = (num(eye3_17192->v) * num(f3_17188->v)); (t36625 / Jmax(1.0, (num(bot_17197->v) - num(yh_17196->v)))); }) - 1.0));
{ double e_19020 = 0.0;
for (; (e_19020 < 12.0); (e_19020 = (e_19020 + 1.0))) {
{
double z2_19021 = f2099(e_19020, z0_18995); double m4_19022 = (num(f3_17188->v) / num(add(Value(z2_19021), dz_17180->v))); const Value t36627 = listOf(f2098(z2_19021, s2_17190, carX_17194, box10_17168, dz_17180, f3_17188, right_17198)); Value a3_19023 = element(t36627, 0.0); Value b2_19024 = element(t36627, 1.0);
if ((less(add(Value(z2_19021), dz_17180->v), Value(zMin_18996), 0) || (less(add(Value(z2_19021), dz_17180->v), Value(19.0), 0) && less(dz_17180->v, Value(0.0), 1)))) {
continue;
}
double gap3_19025 = ((dryland_18987 ? 2.2 : (stony_18988 ? 1.0 : 0.62)) * ((e_19020 > 4.0) ? 0.82 : 1.0)); double i0_19026 = std::floor((num(a3_19023) / gap3_19025)); double i1_19027 = std::ceil((num(b2_19024) / gap3_19025));
if ((less(q2_18984, Value(0.97), 0) && !truthy(get(RR_18985, NM(1388), SITE(23523))))) {
{
for (Walk t36628(listed({Value(0.0), Value(1.0)})); t36628.next();) { Value two6_19028 = t36628.now();
{
(void)({ const Value t36629 = c2_17167->v; invoke(t36629, NM(148), SITE(23524), nullptr, uint32_t(0)); });
{ double i_19029 = i0_19026;
for (; (i_19029 <= i1_19027); (i_19029 = (i_19029 + 1.0))) {
{
Value r_19030 = ({ const Value t36631[] = {get(world_17169, NM(296), SITE(23525)), Value((700.0 + e_19020)), Value(i_19029)}; call(G.hash_28, undefined, t36631, uint32_t(3)); }); double some2_19031 = (dryland_18987 ? 0.5 : (stony_18988 ? 0.7 : 1.0));
if ((!equal(Value(double(less(({ const Value t36632[] = {get(world_17169, NM(296), SITE(23526)), Value((704.0 + e_19020)), Value(i_19029)}; call(G.hash_28, undefined, t36632, uint32_t(3)); }), Value(0.5), 0))), two6_19028) || less(r_19030, Value(some2_19031), 1))) {
continue;
}
double X_19032 = (({ double t36633 = i_19029; (t36633 + (num(r_19030) / some2_19031)); }) * gap3_19025);
if (f2097(X_19032, z2_19021, world_17169, V3_17299, X02_17295, dX_17294, M6_17297, bridges_17304, tunnels_17305, town2_18986, near11_17303, stop2_17307)) {
continue;
}
double zi_19033 = ((e_19020 > 2.0) ? (z2_19021 * (1.0 - (0.11 * num(({ const Value t36634[] = {get(world_17169, NM(296), SITE(23527)), Value(703.0), Value(i_19029)}; call(G.hash_28, undefined, t36634, uint32_t(3)); }))))) : z2_19021); Value x_19034 = f2104(Value(X_19032), Value(zi_19033), carX_17194, s2_17190, f3_17188, dz_17180); double y_19035 = (f2105(({ const Value t36635 = world_17169; ({ const Value t36636[] = {Value(X_19032)}; invoke(t36635, NM(481), SITE(23528), t36636, uint32_t(1)); }); }), Value(zi_19033), yh_17196, H0_17193, f3_17188, dz_17180) + 1.5); double t_19036 = (((0.12 + (0.34 * Jpow(num(({ const Value t36637[] = {get(world_17169, NM(296), SITE(23529)), Value((706.0 + e_19020)), Value(i_19029)}; call(G.hash_28, undefined, t36637, uint32_t(3)); })), 1.6))) * m4_19022) * (dryland_18987 ? 1.2 : 1.0)); double sway_19037 = ({ double t36640 = ({ double t36639 = (std::sin(({ double t36638 = (num(time_17182->v) * 1.6); (t36638 + (i_19029 * 0.9)); })) * 0.7); (t36639 - (num(get(here3_17191->v, NM(398), SITE(23530))) * 0.12)); }); (t36640 - (num(q2_18984) * 10.0)); }); double nb_19038 = (3.0 + double(i32((i_19029 * 7.0)) & i32(3.0)));
{ double j_19039 = 0.0;
for (; (j_19039 < nb_19038); (j_19039 = (j_19039 + 1.0))) {
{
Value u_19040 = ({ const Value t36642[] = {Value(i_19029), Value(j_19039), Value(e_19020)}; call(G.hash_28, undefined, t36642, uint32_t(3)); }); Value X13_19041 = add(x_19034, Value(((((num(u_19040) - 0.5) * gap3_19025) * m4_19022) * 0.7))); double T5_19042 = (t_19036 * (0.55 + (0.6 * num(({ const Value t36643[] = {Value(i_19029), Value(j_19039), Value(9.0)}; call(G.hash_28, undefined, t36643, uint32_t(3)); })))));
(void)({ const Value t36644 = c2_17167->v; ({ const Value t36645[] = {X13_19041, Value(y_19035)}; invoke(t36644, NM(149), SITE(23531), t36645, uint32_t(2)); }); });
(void)({ const Value t36646 = c2_17167->v; ({ const Value t36647[] = {X13_19041, Value((y_19035 - (T5_19042 * 0.7))), ({ Value t36648 = add(X13_19041, Value(sway_19037)); add(t36648, Value(((num(u_19040) - 0.5) * 5.0))); }), Value((y_19035 - T5_19042))}; invoke(t36646, NM(157), SITE(23532), t36647, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t36653 = c2_17167->v; ({ const Value t36652 = ({ const Value t36649[] = {(truthy(two6_19028) ? leaf4_18991 : ({ const Value t36650[] = {leaf4_18991, (truthy(double(i32(e_19020) & i32(1.0))) ? G.BLACK6_1412 : pale2_17255->v), Value((truthy(double(i32(e_19020) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc_1336, undefined, t36650, uint32_t(3)); })), Value(({ double t36651 = (0.6 + (0.3 * num(get(L2_17220->v, NM(389), SITE(23533))))); (t36651 * (1.0 - num(q2_18984))); }))}; call(G.css_1335, undefined, t36649, uint32_t(2)); }); set(t36653, NM(146), t36652, SITE(23534)); t36652; }); });
(void)({ const double t36654 = 1.0; set(c2_17167->v, NM(147), Value(t36654), SITE(23535)); t36654; });
(void)({ const Value t36655 = c2_17167->v; invoke(t36655, NM(150), SITE(23536), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_18984, Value(0.03), 1)) {
{
(void)({ const Value t36656 = c2_17167->v; invoke(t36656, NM(148), SITE(23537), nullptr, uint32_t(0)); });
double g2_19043 = (gap3_19025 * 2.2);
{ double i_19044 = std::floor(((num(a3_19023) - num(smear_17261->v)) / g2_19043));
for (; ({ double t36658 = i_19044; (t36658 <= ((num(b2_19024) / g2_19043) + 1.0)); }); (i_19044 = (i_19044 + 1.0))) {
{
Value r_19045 = ({ const Value t36659[] = {get(world_17169, NM(296), SITE(23538)), Value((712.0 + e_19020)), Value(i_19044)}; call(G.hash_28, undefined, t36659, uint32_t(3)); });
if (less(r_19045, Value(0.8), 1)) {
continue;
}
double X_19046 = (({ double t36660 = i_19044; (t36660 + (num(r_19045) / 0.8)); }) * g2_19043);
if (f2097(X_19046, z2_19021, world_17169, V3_17299, X02_17295, dX_17294, M6_17297, bridges_17304, tunnels_17305, town2_18986, near11_17303, stop2_17307)) {
continue;
}
double y_19047 = ({ double t36664 = f2105(({ const Value t36661 = world_17169; ({ const Value t36662[] = {Value(X_19046)}; invoke(t36661, NM(481), SITE(23539), t36662, uint32_t(1)); }); }), Value(z2_19021), yh_17196, H0_17193, f3_17188, dz_17180); (t36664 - ((0.08 + (0.3 * num(({ const Value t36663[] = {get(world_17169, NM(296), SITE(23540)), Value((718.0 + e_19020)), Value(i_19044)}; call(G.hash_28, undefined, t36663, uint32_t(3)); })))) * m4_19022)); }); double W6_19048 = (num(smear_17261->v) * (0.5 + (0.72 * num(({ const Value t36665[] = {get(world_17169, NM(296), SITE(23541)), Value((719.0 + e_19020)), Value(i_19044)}; call(G.hash_28, undefined, t36665, uint32_t(3)); })))));
(void)({ const Value t36666 = c2_17167->v; ({ const Value t36667[] = {f2104(Value((X_19046 - W6_19048)), Value(z2_19021), carX_17194, s2_17190, f3_17188, dz_17180), Value((y_19047 - (({ Value t36672 = ({ const Value t36668 = world_17169; ({ const Value t36669[] = {Value((X_19046 - W6_19048))}; invoke(t36668, NM(481), SITE(23542), t36669, uint32_t(1)); }); }); (num(t36672) - num(({ const Value t36670 = world_17169; ({ const Value t36671[] = {Value(X_19046)}; invoke(t36670, NM(481), SITE(23543), t36671, uint32_t(1)); }); }))); }) * m4_19022)))}; invoke(t36666, NM(149), SITE(23544), t36667, uint32_t(2)); }); });
(void)({ const Value t36673 = c2_17167->v; ({ const Value t36674[] = {f2104(Value((X_19046 + W6_19048)), Value(z2_19021), carX_17194, s2_17190, f3_17188, dz_17180), Value((y_19047 - (({ Value t36679 = ({ const Value t36675 = world_17169; ({ const Value t36676[] = {Value((X_19046 + W6_19048))}; invoke(t36675, NM(481), SITE(23545), t36676, uint32_t(1)); }); }); (num(t36679) - num(({ const Value t36677 = world_17169; ({ const Value t36678[] = {Value(X_19046)}; invoke(t36677, NM(481), SITE(23546), t36678, uint32_t(1)); }); }))); }) * m4_19022)))}; invoke(t36673, NM(62), SITE(23547), t36674, uint32_t(2)); }); });
}
} }
(void)({ Value t36683 = c2_17167->v; ({ const Value t36682 = ({ const Value t36680[] = {(truthy(double(i32(e_19020) & i32(1.0))) ? leaf4_18991 : lo_18992), Value(({ double t36681 = (0.62 * num(q2_18984)); (t36681 * (0.4 + (0.6 * Jmax(num(get(L2_17220->v, NM(389), SITE(23548))), 0.35)))); }))}; call(G.css_1335, undefined, t36680, uint32_t(2)); }); set(t36683, NM(146), t36682, SITE(23549)); t36682; }); });
(void)({ const double t36684 = 1.5; set(c2_17167->v, NM(147), Value(t36684), SITE(23550)); t36684; });
(void)({ const Value t36685 = c2_17167->v; invoke(t36685, NM(150), SITE(23551), nullptr, uint32_t(0)); });
}
}
}
} }
if (((((((!dryland_18987 && !truthy(get(RR_18985, NM(1388), SITE(23552)))) && less(white2_17214->v, Value(0.15), 0)) && (summer3_18990 > 0.3)) && less(autumn2_17210->v, Value(0.7), 0)) && less(q2_18984, Value(0.55), 0)) && less(get(L2_17220->v, NM(79), SITE(23553)), Value(0.99), 0))) {
{
Value cols_19049 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_19050 = (town2_18986 ? 5.0 : 0.0);
for (; (e_19050 < 9.0); (e_19050 = (e_19050 + 1.0))) {
{
double z2_19051 = ((e_19050 < 3.0) ? ((zA_18989 - 1.0) - (e_19050 * 2.0)) : (f2099((e_19050 + 2.0), z0_18995) - 0.3));
if (less(add(Value(z2_19051), dz_17180->v), Value(zMin_18996), 0)) {
break;
}
double m4_19052 = (num(f3_17188->v) / num(add(Value(z2_19051), dz_17180->v))); const Value t36687 = listOf(f2098(z2_19051, s2_17190, carX_17194, box10_17168, dz_17180, f3_17188, right_17198)); Value a3_19053 = element(t36687, 0.0); Value b2_19054 = element(t36687, 1.0);
{ double i_19055 = std::floor((num(a3_19053) / 1.3));
for (; ({ double t36689 = i_19055; (t36689 < (num(b2_19054) / 1.3)); }); (i_19055 = (i_19055 + 1.0))) {
{
Value r_19056 = ({ const Value t36690[] = {get(world_17169, NM(296), SITE(23554)), Value((724.0 + e_19050)), Value(i_19055)}; call(G.hash_28, undefined, t36690, uint32_t(3)); }); double X_19057 = (num(add(Value(i_19055), r_19056)) * 1.3);
if ((less(r_19056, Value(({ double t36693 = (0.1 + (0.4 * num(({ const Value t36691[] = {get(world_17169, NM(296), SITE(23555)), Value(727.0), Value((X_19057 / 60.0))}; call(G.noise_29, undefined, t36691, uint32_t(3)); })))); (t36693 * num(({ const Value t36692 = get(RR_18985, NM(1115), SITE(23556)); !t36692.none() ? t36692 : Value(1.0); }))); })), 1) || f2097(X_19057, z2_19051, world_17169, V3_17299, X02_17295, dX_17294, M6_17297, bridges_17304, tunnels_17305, town2_18986, near11_17303, stop2_17307))) {
continue;
}
(void)({ Value t36703 = c2_17167->v; ({ const Value t36702 = ({ const Value t36694[] = {({ const Value t36695 = L2_17220->v; ({ const Value t36696[] = {element(cols_19049, double(i32(num(({ double t36699 = ((num(({ const Value t36697[] = {get(world_17169, NM(296), SITE(23557)), Value(728.0), Value((X_19057 / 90.0))}; call(G.noise_29, undefined, t36697, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t36699), ({ const Value t36698[] = {get(world_17169, NM(296), SITE(23558)), Value(729.0), Value(i_19055)}; call(G.hash_28, undefined, t36698, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t36695, NM(393), SITE(23559), t36696, uint32_t(1)); }); }), Value(({ double t36701 = (0.9 * (1.0 - (num(q2_18984) / 0.55))); (t36701 * (1.0 - num(({ const Value t36700[] = {get(L2_17220->v, NM(79), SITE(23560)), Value(0.4), Value(0.99)}; call(G.ease_27, undefined, t36700, uint32_t(3)); })))); }))}; call(G.css_1335, undefined, t36694, uint32_t(2)); }); set(t36703, NM(49), t36702, SITE(23561)); t36702; }); });
Value x_19058 = f2104(Value(X_19057), Value(z2_19051), carX_17194, s2_17190, f3_17188, dz_17180); double y_19059 = f2105(({ const Value t36704 = world_17169; ({ const Value t36705[] = {Value(X_19057)}; invoke(t36704, NM(481), SITE(23562), t36705, uint32_t(1)); }); }), Value(z2_19051), yh_17196, H0_17193, f3_17188, dz_17180); double up6_19060 = ((0.22 + (((e_19050 < 3.0) ? 0.4 : 0.2) * num(r_19056))) * m4_19052);
if (((m4_19052 > 16.0) && less(q2_18984, Value(0.3), 0))) {
{
(void)({ const Value t36706 = c2_17167->v; invoke(t36706, NM(148), SITE(23563), nullptr, uint32_t(0)); });
(void)({ const Value t36707 = c2_17167->v; ({ const Value t36708[] = {add(x_19058, Value(((num(r_19056) - 0.3) * 5.0))), Value(y_19059)}; invoke(t36707, NM(149), SITE(23564), t36708, uint32_t(2)); }); });
(void)({ const Value t36709 = c2_17167->v; ({ const Value t36710[] = {x_19058, Value((y_19059 - (up6_19060 * 0.5))), x_19058, Value((y_19059 - up6_19060))}; invoke(t36709, NM(157), SITE(23565), t36710, uint32_t(4)); }); });
(void)({ Value t36713 = c2_17167->v; ({ const Value t36712 = ({ const Value t36711[] = {lo_18992, Value(0.8)}; call(G.css_1335, undefined, t36711, uint32_t(2)); }); set(t36713, NM(146), t36712, SITE(23566)); t36712; }); });
(void)({ const double t36714 = 1.0; set(c2_17167->v, NM(147), Value(t36714), SITE(23567)); t36714; });
(void)({ const Value t36715 = c2_17167->v; invoke(t36715, NM(150), SITE(23568), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36716 = c2_17167->v; invoke(t36716, NM(148), SITE(23569), nullptr, uint32_t(0)); });
(void)({ const Value t36717 = c2_17167->v; ({ const Value t36718[] = {x_19058, Value((y_19059 - up6_19060)), Value(Jmax(1.3, (0.055 * m4_19052))), Value(0.0), Value(G.TAU31_1398)}; invoke(t36717, NM(162), SITE(23570), t36718, uint32_t(5)); }); });
(void)({ const Value t36719 = c2_17167->v; invoke(t36719, NM(74), SITE(23571), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (stony_18988) {
{
Value tops2_19061 = Value(array());
(void)({ const Value t36720 = c2_17167->v; invoke(t36720, NM(148), SITE(23572), nullptr, uint32_t(0)); });
{ double e_19062 = 0.0;
for (; (e_19062 < 7.0); (e_19062 = (e_19062 + 1.0))) {
{
double z2_19063 = ((e_19062 < 3.0) ? ((zA_18989 - 0.6) - (e_19062 * 2.1)) : (f2099((e_19062 + 3.0), z0_18995) - 0.5));
if (less(add(Value(z2_19063), dz_17180->v), Value(zMin_18996), 0)) {
break;
}
double m4_19064 = (num(f3_17188->v) / num(add(Value(z2_19063), dz_17180->v))); const Value t36722 = listOf(f2098(z2_19063, s2_17190, carX_17194, box10_17168, dz_17180, f3_17188, right_17198)); Value a3_19065 = element(t36722, 0.0); Value b2_19066 = element(t36722, 1.0);
{ double i_19067 = std::floor((num(a3_19065) / 2.3));
for (; ({ double t36724 = i_19067; (t36724 < (num(b2_19066) / 2.3)); }); (i_19067 = (i_19067 + 1.0))) {
{
Value r_19068 = ({ const Value t36725[] = {get(world_17169, NM(296), SITE(23573)), Value((734.0 + e_19062)), Value(i_19067)}; call(G.hash_28, undefined, t36725, uint32_t(3)); }); double X_19069 = (num(add(Value(i_19067), r_19068)) * 2.3);
if ((less(r_19068, Value(0.45), 1) || f2097(X_19069, z2_19063, world_17169, V3_17299, X02_17295, dX_17294, M6_17297, bridges_17304, tunnels_17305, town2_18986, near11_17303, stop2_17307))) {
continue;
}
Value x_19070 = f2104(Value(X_19069), Value(z2_19063), carX_17194, s2_17190, f3_17188, dz_17180); double y_19071 = (f2105(({ const Value t36726 = world_17169; ({ const Value t36727[] = {Value(X_19069)}; invoke(t36726, NM(481), SITE(23574), t36727, uint32_t(1)); }); }), Value(z2_19063), yh_17196, H0_17193, f3_17188, dz_17180) + 1.0); double u_19072 = (((0.12 + (((0.8 * num(r_19068)) * num(r_19068)) * 2.0)) * m4_19064) * 0.6); double W6_19073 = (u_19072 + ((num(smear_17261->v) * m4_19064) * 0.25));
if ((u_19072 > 1.0)) {
(void)({ const Value t36728 = tops2_19061; ({ const Value t36729[] = {x_19070, Value(y_19071), Value(u_19072), Value(W6_19073)}; invoke(t36728, NM(5), SITE(23575), t36729, uint32_t(4)); }); });
}
(void)({ const Value t36730 = c2_17167->v; ({ const Value t36731[] = {Value((num(x_19070) - W6_19073)), Value(y_19071)}; invoke(t36730, NM(149), SITE(23576), t36731, uint32_t(2)); }); });
(void)({ const Value t36732 = c2_17167->v; ({ const Value t36733[] = {Value((num(x_19070) - (W6_19073 * 0.6))), Value((y_19071 - (u_19072 * 0.75)))}; invoke(t36732, NM(62), SITE(23577), t36733, uint32_t(2)); }); });
(void)({ const Value t36734 = c2_17167->v; ({ const Value t36735[] = {add(x_19070, Value((W6_19073 * 0.3))), Value((y_19071 - (u_19072 * 0.9)))}; invoke(t36734, NM(62), SITE(23578), t36735, uint32_t(2)); }); });
(void)({ const Value t36736 = c2_17167->v; ({ const Value t36737[] = {add(x_19070, Value(W6_19073)), Value((y_19071 - (u_19072 * 0.2)))}; invoke(t36736, NM(62), SITE(23579), t36737, uint32_t(2)); }); });
(void)({ const Value t36738 = c2_17167->v; ({ const Value t36739[] = {add(x_19070, Value((W6_19073 * 0.9))), Value(y_19071)}; invoke(t36738, NM(62), SITE(23580), t36739, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t36743 = c2_17167->v; ({ const Value t36742 = ({ const Value t36740[] = {({ const Value t36741[] = {rock2_17254->v, G.BLACK6_1412, Value(0.16)}; call(G.mixc_1336, undefined, t36741, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_18984))))}; call(G.css_1335, undefined, t36740, uint32_t(2)); }); set(t36743, NM(49), t36742, SITE(23581)); t36742; }); });
(void)({ const Value t36744 = c2_17167->v; invoke(t36744, NM(74), SITE(23582), nullptr, uint32_t(0)); });
(void)({ Value t36747 = c2_17167->v; ({ const Value t36746 = ({ const Value t36745[] = {line8_17256->v, Value((0.35 * (1.0 - num(q2_18984))))}; call(G.css_1335, undefined, t36745, uint32_t(2)); }); set(t36747, NM(146), t36746, SITE(23583)); t36746; }); });
(void)({ const double t36748 = 0.8; set(c2_17167->v, NM(147), Value(t36748), SITE(23584)); t36748; });
(void)({ const Value t36749 = c2_17167->v; invoke(t36749, NM(150), SITE(23585), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_19061, SITE(23586)))) {
{
(void)({ const Value t36750 = c2_17167->v; invoke(t36750, NM(148), SITE(23587), nullptr, uint32_t(0)); });
{ double i_19074 = 0.0;
for (; ({ double t36752 = i_19074; less(Value(t36752), lengthOf(tops2_19061, SITE(23588)), 0); }); (void)(i_19074 = (i_19074 + 4.0))) {
{
Value x_19075 = element(tops2_19061, i_19074); Value y_19076 = element(tops2_19061, (i_19074 + 1.0)); Value u_19077 = element(tops2_19061, (i_19074 + 2.0)); Value W6_19078 = element(tops2_19061, (i_19074 + 3.0));
(void)({ const Value t36753 = c2_17167->v; ({ const Value t36754[] = {Value((num(x_19075) - (num(W6_19078) * 0.6))), Value((num(y_19076) - (num(u_19077) * 0.75)))}; invoke(t36753, NM(149), SITE(23589), t36754, uint32_t(2)); }); });
(void)({ const Value t36755 = c2_17167->v; ({ const Value t36756[] = {add(x_19075, Value((num(W6_19078) * 0.3))), Value((num(y_19076) - (num(u_19077) * 0.9)))}; invoke(t36755, NM(62), SITE(23590), t36756, uint32_t(2)); }); });
(void)({ const Value t36757 = c2_17167->v; ({ const Value t36758[] = {add(x_19075, W6_19078), Value((num(y_19076) - (num(u_19077) * 0.2)))}; invoke(t36757, NM(62), SITE(23591), t36758, uint32_t(2)); }); });
(void)({ const Value t36759 = c2_17167->v; ({ const Value t36760[] = {add(x_19075, Value((num(W6_19078) * 0.25))), Value((num(y_19076) - (num(u_19077) * 0.52)))}; invoke(t36759, NM(62), SITE(23592), t36760, uint32_t(2)); }); });
(void)({ const Value t36761 = c2_17167->v; ({ const Value t36762[] = {Value((num(x_19075) - (num(W6_19078) * 0.55))), Value((num(y_19076) - (num(u_19077) * 0.5)))}; invoke(t36761, NM(62), SITE(23593), t36762, uint32_t(2)); }); });
(void)({ const Value t36763 = c2_17167->v; invoke(t36763, NM(158), SITE(23594), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t36767 = c2_17167->v; ({ const Value t36766 = ({ const Value t36764[] = {({ const Value t36765[] = {rock2_17254->v, pale2_17255->v, Value((0.13 + (0.15 * num(get(L2_17220->v, NM(389), SITE(23595))))))}; call(G.mixc_1336, undefined, t36765, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_18984))))}; call(G.css_1335, undefined, t36764, uint32_t(2)); }); set(t36767, NM(49), t36766, SITE(23596)); t36766; }); });
(void)({ const Value t36768 = c2_17167->v; invoke(t36768, NM(74), SITE(23597), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t36770 = ({ const Value t36769 = get(RR_18985, NM(346), SITE(23598)); !truthy(t36769) ? t36769 : Value(!town2_18986); }); !truthy(t36770) ? t36770 : Value(less(q2_18984, Value(0.97), 0)); }))) {
for (Walk t36771(get(RR_18985, NM(346), SITE(23599))); t36771.next();) { const Value t36772 = listOf(t36771.now()); Value name_19079 = element(t36772, 0.0); Value lo2_19080 = element(t36772, 1.0); Value hi_19081 = element(t36772, 2.0); Value share6_19082 = element(t36772, 3.0); Value col_19083 = element(t36772, 4.0);
{
Value G15_19084 = element(G.SHAPES2_1438, name_19079); Value C3_19085 = ({ const Value t36774 = ({ const Value t36773 = f2116(col_19083, doy_17209); truthy(t36773) ? t36773 : element(LEAFS2_17245->v, name_19079); }); truthy(t36774) ? t36774 : get(LEAFS2_17245->v, NM(864), SITE(23600)); });
{ double e_19086 = 3.0;
for (; (e_19086 < 12.0); (e_19086 = (e_19086 + 1.0))) {
{
double z2_19087 = (f2099(e_19086, z0_18995) - 0.7); double m4_19088 = (num(f3_17188->v) / num(add(Value(z2_19087), dz_17180->v))); const Value t36776 = listOf(f2098(z2_19087, s2_17190, carX_17194, box10_17168, dz_17180, f3_17188, right_17198)); Value a3_19089 = element(t36776, 0.0); Value b2_19090 = element(t36776, 1.0); double gap3_19091 = 3.1;
if (less(add(Value(z2_19087), dz_17180->v), Value(zMin_18996), 0)) {
break;
}
(void)({ const Value t36777 = c2_17167->v; invoke(t36777, NM(148), SITE(23601), nullptr, uint32_t(0)); });
{ double i_19092 = std::floor(((num(a3_19089) - (num(hi_19081) * 1.5)) / gap3_19091));
for (; ({ double t36779 = i_19092; (t36779 <= (num(add(b2_19090, Value((num(hi_19081) * 1.5)))) / gap3_19091)); }); (i_19092 = (i_19092 + 1.0))) {
{
Value r_19093 = ({ const Value t36780[] = {get(world_17169, NM(296), SITE(23602)), Value(({ double t36781 = (760.0 + e_19086); (t36781 + (num(lo2_19080) * 90.0)); })), Value(i_19092)}; call(G.hash_28, undefined, t36780, uint32_t(3)); });
if (less(r_19093, Value((num(share6_19082) * ((0.35 + (1.3 * num(({ const Value t36782[] = {get(world_17169, NM(296), SITE(23603)), Value(758.0), Value(({ double t36783 = (i_19092 / 9.0); (t36783 + (e_19086 * 3.3)); }))}; call(G.noise_29, undefined, t36782, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_19094 = (({ double t36784 = i_19092; (t36784 + (num(r_19093) / num(share6_19082))); }) * gap3_19091);
if (f2097(X_19094, z2_19087, world_17169, V3_17299, X02_17295, dX_17294, M6_17297, bridges_17304, tunnels_17305, town2_18986, near11_17303, stop2_17307)) {
continue;
}
double zi_19095 = (z2_19087 * (1.0 - (0.1 * num(({ const Value t36785[] = {get(world_17169, NM(296), SITE(23604)), Value(759.0), Value(i_19092)}; call(G.hash_28, undefined, t36785, uint32_t(3)); }))))); double T5_19096 = (num(({ const Value t36786[] = {lo2_19080, hi_19081, ({ const Value t36787[] = {get(world_17169, NM(296), SITE(23605)), Value((757.0 + e_19086)), Value(i_19092)}; call(G.hash_28, undefined, t36787, uint32_t(3)); })}; call(G.mix_25, undefined, t36786, uint32_t(3)); })) * m4_19088);
(void)({ const Value t36788[] = {c2_17167->v, ({ const Value t36792 = ({ const bool t36790 = (T5_19096 < 44.0); !t36790 ? Value(t36790) : get(element(G15_19084, double(i32(({ double t36789 = (i_19092 * 3.0); (t36789 + e_19086); })) & i32(3.0))), NM(658), SITE(23606)); }); truthy(t36792) ? t36792 : element(G15_19084, double(i32(({ double t36791 = (i_19092 * 3.0); (t36791 + e_19086); })) & i32(3.0))); }), f2104(Value(X_19094), Value(zi_19095), carX_17194, s2_17190, f3_17188, dz_17180), Value((f2105(({ const Value t36793 = world_17169; ({ const Value t36794[] = {Value(X_19094)}; invoke(t36793, NM(481), SITE(23607), t36794, uint32_t(1)); }); }), Value(zi_19095), yh_17196, H0_17193, f3_17188, dz_17180) + 2.0)), Value(T5_19096), Value((1.15 + (((num(smear_17261->v) * m4_19088) * 0.3) / T5_19096)))}; call(G.poly_1447, undefined, t36788, uint32_t(6)); });
}
} }
(void)({ Value t36800 = c2_17167->v; ({ const Value t36799 = ({ const Value t36795[] = {({ const Value t36796[] = {f2120(({ const Value t36797 = L2_17220->v; ({ const Value t36798[] = {C3_19085}; invoke(t36797, NM(393), SITE(23608), t36798, uint32_t(1)); }); }), Value(0.8), snowy7_17249, white2_17214), get(L2_17220->v, NM(287), SITE(23609)), Value((0.3 * (1.0 - num(get(L2_17220->v, NM(389), SITE(23610))))))}; call(G.mixc_1336, undefined, t36796, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_18984))))}; call(G.css_1335, undefined, t36795, uint32_t(2)); }); set(t36800, NM(49), t36799, SITE(23611)); t36799; }); });
(void)({ const Value t36801 = c2_17167->v; invoke(t36801, NM(74), SITE(23612), nullptr, uint32_t(0)); });
if ((less(q2_18984, Value(0.5), 0) && !truthy(get(G15_19084, NM(136), SITE(23613))))) {
{
(void)({ Value t36804 = c2_17167->v; ({ const Value t36803 = ({ const Value t36802[] = {line8_17256->v, Value((0.3 * (1.0 - (2.0 * num(q2_18984)))))}; call(G.css_1335, undefined, t36802, uint32_t(2)); }); set(t36804, NM(146), t36803, SITE(23614)); t36803; }); });
(void)({ const double t36805 = 0.8; set(c2_17167->v, NM(147), Value(t36805), SITE(23615)); t36805; });
(void)({ const Value t36806 = c2_17167->v; invoke(t36806, NM(150), SITE(23616), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
}
double G14_18998 = 340.0; double z_18999 = Jmin((zA_18989 - 3.6), (21.6 - num(off3_17178))); double m3_19000 = (num(f3_17188->v) / num(add(Value(z_18999), dz_17180->v))); const Value t36807 = listOf(f2098(z_18999, s2_17190, carX_17194, box10_17168, dz_17180, f3_17188, right_17198)); Value a2_19001 = element(t36807, 0.0); Value b_19002 = element(t36807, 1.0);
{ Box* j_19097 = box(Value(std::floor((num(a2_19001) / G14_18998))));
for (bool t36808 = false;; t36808 = true) { if (t36808) { j_19097 = box(j_19097->v); (j_19097->v = Value((num(j_19097->v) + 1.0)));
 } if (!({ Value t36809 = j_19097->v; less(t36809, Value(std::floor((num(b_19002) / G14_18998))), 2); })) break;
{
Value r_19098 = ({ const Value t36810[] = {get(world_17169, NM(296), SITE(23617)), Value(740.0), j_19097->v}; call(G.hash_28, undefined, t36810, uint32_t(3)); }); Value RF_19099 = element(RG_17181->v, get(({ const Value t36811 = world_17169; ({ const Value t36812[] = {Value((num(add(j_19097->v, Value(0.5))) * G14_18998)), Value(12.0)}; invoke(t36811, NM(6), SITE(23618), t36812, uint32_t(2)); }); }), NM(491), SITE(23619))); bool dryland2_19100 = !!truthy(get(RF_19099, NM(594), SITE(23620)));
if (truthy(({ const Value t36819 = ({ const Value t36816 = ({ const Value t36814 = ({ const Value t36813 = get(RF_19099, NM(290), SITE(23621)); !truthy(t36813) ? t36813 : Value(!truthy(get(RF_19099, NM(560), SITE(23622)))); }); truthy(t36814) ? t36814 : Value(town2_18986); }); truthy(t36816) ? t36816 : Value(less(r_19098, ({ const Value t36815 = get(RF_19099, NM(1443), SITE(23623)); !t36815.none() ? t36815 : Value((dryland2_19100 ? 0.55 : (less(get(RF_19099, NM(868), SITE(23624)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t36819) ? t36819 : ({ const Value t36817 = stations_17306->v; ({ const Value t36818[] = {Value(function(w2100, "", 1, {Value(reinterpret_cast<uint64_t>(j_19097), 0), Value(G14_18998)}, 2))}; invoke(t36817, NM(8), SITE(23625), t36818, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_19101 = (truthy(get(RF_19099, NM(1403), SITE(23626))) ? (less(r_19098, Value(0.3), 0) ? TX(1089) : TX(1735)) : ((dryland2_19100 || less(r_19098, Value(0.36), 0)) ? TX(1413) : TX(1735))); Value runs4_19103 = Value(array());
{
double A4_19106 = ((num(j_19097->v) * G14_18998) + 12.0); double B12_19107 = ({ double t36821 = (((num(j_19097->v) * G14_18998) + G14_18998) - 12.0); (t36821 - (90.0 * num(({ const Value t36820[] = {get(world_17169, NM(296), SITE(23627)), Value(741.0), j_19097->v}; call(G.hash_28, undefined, t36820, uint32_t(3)); })))); });
Value from3_19108 = null;
{ double X_19109 = A4_19106;
for (; (X_19109 < (B12_19107 + 12.0)); (void)(X_19109 = (X_19109 + 12.0))) {
{
bool ok2_19110 = ((((X_19109 + 12.0) <= B12_19107) && !f2097(X_19109, MISSING, world_17169, V3_17299, X02_17295, dX_17294, M6_17297, bridges_17304, tunnels_17305, town2_18986, near11_17303, stop2_17307)) && !f2097((X_19109 + 12.0), MISSING, world_17169, V3_17299, X02_17295, dX_17294, M6_17297, bridges_17304, tunnels_17305, town2_18986, near11_17303, stop2_17307));
if ((ok2_19110 && equal(from3_19108, null))) {
(void)(from3_19108 = Value(X_19109));
}
if ((!ok2_19110 && !equal(from3_19108, null))) {
{
double g_19111 = (equal(kind3_19101, TX(1089)) ? 0.0 : (equal(kind3_19101, TX(1413)) ? 3.2 : 2.4)); Value A5_19112 = (truthy(g_19111) ? Value((std::ceil((num(from3_19108) / g_19111)) * g_19111)) : from3_19108); double B13_19113 = (truthy(g_19111) ? (std::floor((X_19109 / g_19111)) * g_19111) : X_19109);
if ((less(Value(B13_19113), a2_19001, 1) && less(A5_19112, b_19002, 0))) {
(void)({ const Value t36823 = runs4_19103; ({ const Value t36824[] = {listed({Value(Jmax(num(A5_19112), num(a2_19001))), Value(Jmin(B13_19113, num(b_19002)))})}; invoke(t36823, NM(5), SITE(23628), t36824, uint32_t(1)); }); });
}
(void)(from3_19108 = null);
}
}
}
} }
}
for (Walk t36825(runs4_19103); t36825.next();) { const Value t36826 = listOf(t36825.now()); Value xa_19114 = element(t36826, 0.0); Value xb_19115 = element(t36826, 1.0);
{
if (((num(xb_19115) - num(xa_19114)) < 0.1)) {
continue;
}
double n3_19116 = Jmax(2.0, std::ceil(((num(xb_19115) - num(xa_19114)) / 3.0)));
if (equal(kind3_19101, TX(1089))) {
{
(void)({ const Value t36827 = c2_17167->v; invoke(t36827, NM(148), SITE(23629), nullptr, uint32_t(0)); });
{ double i_19124 = 0.0;
for (; (i_19124 <= n3_19116); (i_19124 = (i_19124 + 1.0))) {
{
Value X_19125 = add(xa_19114, Value((({ double t36829 = (num(xb_19115) - num(xa_19114)); (t36829 * i_19124); }) / n3_19116)));
(void)({ const Value t36830 = c2_17167->v; const Value t36831 = element(t36830, (truthy(i_19124) ? TX(56) : TX(57))); ({ const Value t36832[] = {f2104(X_19125, Value(z_18999), carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(Value(({ double t36834 = (f2101(X_19125, world_17169) + 0.72); (t36834 + (0.06 * num(({ const Value t36833[] = {get(world_17169, NM(296), SITE(23630)), Value(743.0), X_19125}; call(G.noise_29, undefined, t36833, uint32_t(3)); })))); })), Value(z_18999), yh_17196, H0_17193, f3_17188, dz_17180))}; call(t36831, t36830, t36832, uint32_t(2)); }); });
}
} }
{ double i_19126 = n3_19116;
for (; (i_19126 >= 0.0); (i_19126 = (i_19126 - 1.0))) {
{
Value X_19127 = add(xa_19114, Value((({ double t36836 = (num(xb_19115) - num(xa_19114)); (t36836 * i_19126); }) / n3_19116)));
(void)({ const Value t36837 = c2_17167->v; ({ const Value t36838[] = {f2104(X_19127, Value(z_18999), carX_17194, s2_17190, f3_17188, dz_17180), Value((f2105(Value(f2101(X_19127, world_17169)), Value(z_18999), yh_17196, H0_17193, f3_17188, dz_17180) + 2.0))}; invoke(t36837, NM(62), SITE(23631), t36838, uint32_t(2)); }); });
}
} }
(void)({ const Value t36839 = c2_17167->v; invoke(t36839, NM(158), SITE(23632), nullptr, uint32_t(0)); });
(void)({ Value t36843 = c2_17167->v; ({ const Value t36842 = ({ const Value t36840[] = {({ const Value t36841[] = {rock2_17254->v, G.BLACK6_1412, Value(0.1)}; call(G.mixc_1336, undefined, t36841, uint32_t(3)); })}; call(G.css_1335, undefined, t36840, uint32_t(1)); }); set(t36843, NM(49), t36842, SITE(23633)); t36842; }); });
(void)({ const Value t36844 = c2_17167->v; invoke(t36844, NM(74), SITE(23634), nullptr, uint32_t(0)); });
(void)({ Value t36847 = c2_17167->v; ({ const Value t36846 = ({ const Value t36845[] = {line8_17256->v, Value(0.7)}; call(G.css_1335, undefined, t36845, uint32_t(2)); }); set(t36847, NM(146), t36846, SITE(23635)); t36846; }); });
(void)({ const double t36848 = 1.0; set(c2_17167->v, NM(147), Value(t36848), SITE(23636)); t36848; });
(void)({ const Value t36849 = c2_17167->v; invoke(t36849, NM(150), SITE(23637), nullptr, uint32_t(0)); });
if (less(q2_18984, Value(0.8), 0)) {
{
(void)({ const Value t36850 = c2_17167->v; invoke(t36850, NM(148), SITE(23638), nullptr, uint32_t(0)); });
{ double i_19128 = std::floor((num(xa_19114) / 0.62));
for (; ({ double t36852 = i_19128; (t36852 < (num(xb_19115) / 0.62)); }); (i_19128 = (i_19128 + 1.0))) {
{
double X_19129 = (({ double t36854 = i_19128; (t36854 + (0.4 * num(({ const Value t36853[] = {get(world_17169, NM(296), SITE(23639)), Value(744.0), Value(i_19128)}; call(G.hash_28, undefined, t36853, uint32_t(3)); })))); }) * 0.62); double y_19130 = f2105(Value(f2101(Value(X_19129), world_17169)), Value(z_18999), yh_17196, H0_17193, f3_17188, dz_17180); double u_19131 = (truthy(double(i32(i_19128) & i32(1.0))) ? 0.36 : 0.0);
(void)({ const Value t36855 = c2_17167->v; ({ const Value t36856[] = {f2104(Value(X_19129), Value(z_18999), carX_17194, s2_17190, f3_17188, dz_17180), Value((y_19130 - (u_19131 * m3_19000)))}; invoke(t36855, NM(149), SITE(23640), t36856, uint32_t(2)); }); });
(void)({ const Value t36857 = c2_17167->v; ({ const Value t36858[] = {f2104(Value((X_19129 + 0.06)), Value(z_18999), carX_17194, s2_17190, f3_17188, dz_17180), Value((y_19130 - ((u_19131 + 0.34) * m3_19000)))}; invoke(t36857, NM(62), SITE(23641), t36858, uint32_t(2)); }); });
}
} }
(void)({ Value t36862 = c2_17167->v; ({ const Value t36861 = ({ const Value t36859[] = {({ const Value t36860[] = {rock2_17254->v, G.BLACK6_1412, Value(0.6)}; call(G.mixc_1336, undefined, t36860, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_18984))))}; call(G.css_1335, undefined, t36859, uint32_t(2)); }); set(t36862, NM(146), t36861, SITE(23642)); t36861; }); });
(void)({ const Value t36863 = c2_17167->v; invoke(t36863, NM(150), SITE(23643), nullptr, uint32_t(0)); });
(void)f2102(Value(0.36), 0.8, ({ const Value t36864[] = {rock2_17254->v, G.BLACK6_1412, Value(0.6)}; call(G.mixc_1336, undefined, t36864, uint32_t(3)); }), 0.7, c2_17167, n3_19116, xa_19114, xb_19115, PX_17199, z_18999, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, world_17169, yh_17196, H0_17193);
}
}
}
} else {
{
Value wood4_19132 = ({ const Value t36865 = L2_17220->v; ({ const Value t36866[] = {(equal(kind3_19101, TX(1413)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t36865, NM(393), SITE(23644), t36866, uint32_t(1)); }); }); double gap3_19133 = (equal(kind3_19101, TX(1413)) ? 3.2 : 2.4); double W6_19134 = ((equal(kind3_19101, TX(1413)) ? 0.08 : 0.12) * m3_19000); double sm_19135 = ((num(smear_17261->v) * m3_19000) * 0.12);
if (equal(kind3_19101, TX(1413))) {
for (Walk t36867(listed({Value(0.35), Value(0.62), Value(0.88)})); t36867.next();) { Value u_19136 = t36867.now();
(void)f2102(u_19136, Jmax(0.8, (0.028 * m3_19000)), ({ const Value t36868 = L2_17220->v; ({ const Value t36869[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t36868, NM(393), SITE(23645), t36869, uint32_t(1)); }); }), 0.7, c2_17167, n3_19116, xa_19114, xb_19115, PX_17199, z_18999, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, world_17169, yh_17196, H0_17193);
}
} else {
for (Walk t36870(listed({Value(0.42), Value(0.8)})); t36870.next();) { Value u_19137 = t36870.now();
(void)f2102(u_19137, (0.11 * m3_19000), wood4_19132, 0.95, c2_17167, n3_19116, xa_19114, xb_19115, PX_17199, z_18999, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, world_17169, yh_17196, H0_17193);
}
}
(void)({ const Value t36871 = c2_17167->v; invoke(t36871, NM(148), SITE(23646), nullptr, uint32_t(0)); });
{ double X_19138 = (std::ceil(((num(xa_19114) / gap3_19133) - 0.001)) * gap3_19133);
for (; ({ double t36873 = X_19138; less(Value(t36873), add(xb_19115, Value(0.01)), 0); }); (void)(X_19138 = (X_19138 + gap3_19133))) {
{
Value x_19139 = f2104(Value(X_19138), Value(z_18999), carX_17194, s2_17190, f3_17188, dz_17180); double y_19140 = f2105(Value(f2101(Value(X_19138), world_17169)), Value(z_18999), yh_17196, H0_17193, f3_17188, dz_17180);
(void)({ const Value t36874 = c2_17167->v; ({ const Value t36875[] = {Value(((num(x_19139) - (W6_19134 / 2.0)) - (sm_19135 / 2.0))), Value((y_19140 - (0.98 * m3_19000))), Value((W6_19134 + sm_19135)), Value(((0.98 * m3_19000) + 2.0))}; invoke(t36874, NM(391), SITE(23647), t36875, uint32_t(4)); }); });
}
} }
(void)({ Value t36878 = c2_17167->v; ({ const Value t36877 = ({ const Value t36876[] = {wood4_19132, Value(Jmax(0.7, (W6_19134 / (W6_19134 + (sm_19135 * 0.8)))))}; call(G.css_1335, undefined, t36876, uint32_t(2)); }); set(t36878, NM(49), t36877, SITE(23648)); t36877; }); });
(void)({ const Value t36879 = c2_17167->v; invoke(t36879, NM(74), SITE(23649), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 50700
Value w2163(const Call& c) { (void)c;     Value i_19333 = c[0]; 
return Value(less(get(i_19333, NM(298), SITE(23860)), Value(45.0), 1));
}
// function 50700
Value w2167(const Call& c) { (void)c;     Value p_19335 = c[0]; Value q2_19336 = c[1]; 
return Value(({ Value t37206 = get(q2_19336, NM(298), SITE(23862)); (num(t37206) - num(get(p_19335, NM(298), SITE(23863)))); }));
}
// function 52782
Value w2191(const Call& c) { (void)c;     Value a2_19493 = c[0]; Value b_19494 = c[1]; 
return add(a2_19493, b_19494);
}
// lo 58992
Value f2390(double X_21073, Value PY_21057, Value land_21055, Value n3_21042, Value K_21041, double dx2_21063, Value z2_21060) { 
return ({ const Value t40347[] = {({ Value t40351 = get(({ Value t40348 = get(land_21055, NM(704), SITE(25692)); element(t40348, add(n3_21042, Value(1.0))); }), NM(103), SITE(25693)); element(t40351, ({ const Value t40349 = land_21055; ({ const Value t40350[] = {add(n3_21042, Value(1.0)), get(K_21041, NM(101), SITE(25694)), Value(Jround((X_21073 / dx2_21063)))}; invoke(t40349, NM(1353), SITE(25695), t40350, uint32_t(3)); }); })); }), z2_21060}; call(PY_21057, undefined, t40347, uint32_t(2)); });
}
// at11 59000
Value f2393(double a2_21095, double v_21096, Value l1_21080, Value r12_21081, Value l2_21082, Value r22_21083, Value ya_21084, Value yb_21085, Value yc_21086, Value yd_21087) { Globals& G = *now_; 
return listed({({ const Value t40353[] = {({ const Value t40354[] = {l1_21080, r12_21081, Value(a2_21095)}; call(G.mix_25, undefined, t40354, uint32_t(3)); }), ({ const Value t40355[] = {l2_21082, r22_21083, Value(a2_21095)}; call(G.mix_25, undefined, t40355, uint32_t(3)); }), Value(v_21096)}; call(G.mix_25, undefined, t40353, uint32_t(3)); }), ({ const Value t40356[] = {({ const Value t40357[] = {ya_21084, yb_21085, Value(a2_21095)}; call(G.mix_25, undefined, t40357, uint32_t(3)); }), ({ const Value t40358[] = {yc_21086, yd_21087, Value(a2_21095)}; call(G.mix_25, undefined, t40358, uint32_t(3)); }), Value(v_21096)}; call(G.mix_25, undefined, t40356, uint32_t(3)); })});
}
// function 59466
Value w2434(const Call& c) { (void)c;   const Value c2_21422 = c.fn->held_()[0]; const double top2_21435 = num(c.fn->held_()[1]); const Value K_21413 = c.fn->held_()[2]; const Value mixc12_21425 = c.fn->held_()[3]; const Value tone3_21426 = c.fn->held_()[4]; const Value z_21414 = c.fn->held_()[5]; const Value L2_21423 = c.fn->held_()[6]; const double dim6_21432 = num(c.fn->held_()[7]); const Value css11_21424 = c.fn->held_()[8];  Value q2_21441 = c[0]; 
Value g_21442 = ({ const Value t41028 = c2_21422; ({ const Value t41029[] = {Value(0.0), Value(top2_21435), Value(0.0), get(K_21413, NM(705), SITE(26144))}; invoke(t41028, NM(66), SITE(26145), t41029, uint32_t(4)); }); });
Value b_21443 = ({ const Value t41030[] = {({ const Value t41031[] = {z_21414, ({ const Value t41032 = L2_21423; ({ const Value t41033[] = {q2_21441}; invoke(t41032, NM(393), SITE(26146), t41033, uint32_t(1)); }); })}; call(tone3_21426, undefined, t41031, uint32_t(2)); }), get(L2_21423, NM(287), SITE(26147)), Value(dim6_21432)}; call(mixc12_21425, undefined, t41030, uint32_t(3)); });
(void)({ const Value t41034 = g_21442; ({ const Value t41035[] = {Value(0.0), ({ const Value t41036[] = {({ const Value t41037[] = {b_21443, get(L2_21423, NM(38), SITE(26148)), Value(((0.5 * num(get(L2_21423, NM(389), SITE(26149)))) + 0.06))}; call(mixc12_21425, undefined, t41037, uint32_t(3)); })}; call(css11_21424, undefined, t41036, uint32_t(1)); })}; invoke(t41034, NM(68), SITE(26150), t41035, uint32_t(2)); }); });
(void)({ const Value t41038 = g_21442; ({ const Value t41039[] = {Value(0.7), ({ const Value t41040[] = {({ const Value t41041[] = {b_21443, get(L2_21423, NM(399), SITE(26151)), Value(((0.34 * num(get(L2_21423, NM(389), SITE(26152)))) + 0.05))}; call(mixc12_21425, undefined, t41041, uint32_t(3)); })}; call(css11_21424, undefined, t41040, uint32_t(1)); })}; invoke(t41038, NM(68), SITE(26153), t41039, uint32_t(2)); }); });
(void)({ const Value t41042 = g_21442; ({ const Value t41043[] = {Value(1.0), ({ const Value t41044[] = {({ const Value t41045[] = {b_21443, get(L2_21423, NM(399), SITE(26154)), Value(((0.5 * num(get(L2_21423, NM(389), SITE(26155)))) + 0.08))}; call(mixc12_21425, undefined, t41045, uint32_t(3)); })}; call(css11_21424, undefined, t41044, uint32_t(1)); })}; invoke(t41042, NM(68), SITE(26156), t41043, uint32_t(2)); }); });
return g_21442;
}
// dome2 60407
Value f2524(Value K_22116, Value on13_22117) { Globals& G = *now_; 
const Value t42779 = K_22116; needObject(t42779); Value c2_22118 = get(t42779, NM(127), SITE(26924)); Value L2_22119 = get(t42779, NM(97), SITE(26925)); double a2_22120 = ({ double t42783 = ({ Value t42781 = get(L2_22119, NM(79), SITE(26926)); (num(t42781) * num(({ const Value t42780[] = {on13_22117}; call(G.clamp_24, undefined, t42780, uint32_t(1)); }))); }); (t42783 * ({ double t42782 = (0.5 + (0.5 * num(get(get(K_22116, NM(309), SITE(26927)), NM(333), SITE(26928))))); (t42782 + (0.3 * num(get(get(K_22116, NM(309), SITE(26929)), NM(293), SITE(26930))))); })); });
if ((a2_22120 < 0.03)) {
return undefined;
}
Value y_22121 = add(get(K_22116, NM(705), SITE(26931)), Value(10.0)); double h4_22122 = (num(get(get(K_22116, NM(259), SITE(26932)), NM(103), SITE(26933))) * 0.44); Value g_22123 = ({ const Value t42784 = c2_22118; ({ const Value t42785[] = {Value(0.0), y_22121, Value(0.0), Value((num(y_22121) - h4_22122))}; invoke(t42784, NM(66), SITE(26934), t42785, uint32_t(4)); }); }); Value neon_22124 = ({ const Value t42786 = get(K_22116, NM(308), SITE(26935)); ({ const Value t42787[] = {get(K_22116, NM(283), SITE(26936)), Value(function(w2525, "", 1, {}, 2))}; invoke(t42786, NM(424), SITE(26937), t42787, uint32_t(2)); }); }); Value q2_22125 = ({ const Value t42788 = K_22116; ({ const Value t42789[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_22124)))}; invoke(t42788, NM(360), SITE(26938), t42789, uint32_t(3)); }); });
(void)({ const Value t42790 = g_22123; ({ const Value t42791[] = {Value(0.0), ({ const Value t42792 = K_22116; ({ const Value t42793[] = {q2_22125, Value((0.6 * a2_22120))}; invoke(t42792, NM(359), SITE(26939), t42793, uint32_t(2)); }); })}; invoke(t42790, NM(68), SITE(26940), t42791, uint32_t(2)); }); });
(void)({ const Value t42794 = g_22123; ({ const Value t42795[] = {Value(0.35), ({ const Value t42796 = K_22116; ({ const Value t42797[] = {({ const Value t42798 = K_22116; ({ const Value t42799[] = {q2_22125, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t42798, NM(360), SITE(26941), t42799, uint32_t(3)); }); }), Value((0.3 * a2_22120))}; invoke(t42796, NM(359), SITE(26942), t42797, uint32_t(2)); }); })}; invoke(t42794, NM(68), SITE(26943), t42795, uint32_t(2)); }); });
(void)({ const Value t42800 = g_22123; ({ const Value t42801[] = {Value(1.0), ({ const Value t42802 = K_22116; ({ const Value t42803[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t42802, NM(359), SITE(26944), t42803, uint32_t(2)); }); })}; invoke(t42800, NM(68), SITE(26945), t42801, uint32_t(2)); }); });
(void)({ const Value t42804 = g_22123; set(c2_22118, NM(49), t42804, SITE(26946)); t42804; });
(void)({ const Value t42805 = c2_22118; ({ const Value t42806[] = {get(get(K_22116, NM(259), SITE(26947)), NM(0), SITE(26948)), Value((num(y_22121) - h4_22122)), get(get(K_22116, NM(259), SITE(26949)), NM(32), SITE(26950)), Value(h4_22122)}; invoke(t42805, NM(73), SITE(26951), t42806, uint32_t(4)); }); });
return undefined;
}
// make6 61350
Value f2569(double n3_22408, double W6_22405, double H5_22406, Value q2_22402, Value lo_22398, Value paint4_22401) { Globals& G = *now_; 
Value el2_22409 = ({ const Value t43474 = global(NM(30), SITE(27458)); ({ const Value t43475[] = {TX(453)}; invoke(t43474, NM(721), SITE(27459), t43475, uint32_t(1)); }); });
(void)({ const double t43476 = W6_22405; set(el2_22409, NM(51), Value(t43476), SITE(27460)); t43476; });
(void)({ const double t43477 = H5_22406; set(el2_22409, NM(481), Value(t43477), SITE(27461)); t43477; });
Value c2_22410 = ({ const Value t43478 = el2_22409; ({ const Value t43479[] = {TX(454)}; invoke(t43478, NM(722), SITE(27462), t43479, uint32_t(1)); }); });
if (!truthy(c2_22410)) {
return null;
}
(void)({ const Value t43480 = c2_22410; ({ const Value t43481[] = {q2_22402, Value(0.0), Value(0.0), Value((-num(q2_22402))), Value((W6_22405 / 2.0)), Value(((H5_22406 - 1.0) + (num(lo_22398) * num(q2_22402))))}; invoke(t43480, NM(1017), SITE(27463), t43481, uint32_t(6)); }); });
(void)({ const Value t43482[] = {({ const Value t43483[] = {c2_22410, Value(n3_22408), Value(({ double t43484 = (1.0 / num(q2_22402)); (t43484 * num(call(G.dpr_1816, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_1812, t43483, uint32_t(3)); })}; call(paint4_22401, undefined, t43482, uint32_t(1)); });
return el2_22409;
}
// function 63179
Value w2663(const Call& c) { (void)c;   const Value Q_22973 = c.fn->held_()[0];  Value q2_22988 = c[0]; 
return add(({ const Value t44750 = Q_22973; ({ const Value t44751[] = {q2_22988}; invoke(t44750, NM(479), SITE(28298), t44751, uint32_t(1)); }); }), Value(0.3));
}
// garden 63581
Value f2704(Value K_23226, Value Q_23227, double z_23228, double share6_23229) { Globals& G = *now_; 
double G14_23230 = (9.0 + (z_23228 * 0.02)); const Value t45407 = listOf(({ const Value t45406[] = {K_23226, Value(z_23228), Value(10.0)}; call(G.span4_1859, undefined, t45406, uint32_t(3)); })); Value x02_23231 = element(t45407, 0.0); Value x12_23232 = element(t45407, 1.0);
{ Box* i_23233 = box(Value(std::floor((num(x02_23231) / G14_23230))));
for (bool t45408 = false;; t45408 = true) { if (t45408) { i_23233 = box(i_23233->v); (i_23233->v = Value((num(i_23233->v) + 1.0)));
 } if (!({ Value t45409 = i_23233->v; less(t45409, Value(std::ceil((num(x12_23232) / G14_23230))), 2); })) break;
{

if (less(f2705(0.0, Q_23227, z_23228, i_23233), Value(share6_23229), 1)) {
continue;
}
double X_23235 = (num(({ Value t45410 = i_23233->v; add(t45410, f2705(1.0, Q_23227, z_23228, i_23233)); })) * G14_23230); double sd_23236 = double(i32((num(f2705(2.0, Q_23227, z_23228, i_23233)) * 9.0)) | i32(0.0)); double w_23237 = (6.0 + Jmod(sd_23236, 4.0)); double h4_23238 = (8.0 + Jmod(sd_23236, 5.0));
if ((less(Value(X_23235), add(({ const Value t45411 = Q_23227; ({ const Value t45412[] = {Value(z_23228)}; invoke(t45411, NM(80), SITE(28642), t45412, uint32_t(1)); }); }), Value(8.0)), 0) || (X_23235 > (num(({ const Value t45413 = Q_23227; ({ const Value t45414[] = {Value(z_23228)}; invoke(t45413, NM(343), SITE(28643), t45414, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t45415[] = {K_23226, glue({TX(1901), Value(w_23237), TX(502), Value(h4_23238), TX(502), Value(sd_23236)}), Value((w_23237 * 1.5)), Value((-0.3)), Value(((h4_23238 * 1.25) + 1.0)), ({ const Value t45416 = K_23226; ({ const Value t45417[] = {Value(X_23235), Value(z_23228)}; invoke(t45416, NM(419), SITE(28644), t45417, uint32_t(2)); }); }), ({ const Value t45418 = K_23226; ({ const Value t45419[] = {({ const Value t45420 = Q_23227; ({ const Value t45421[] = {Value(X_23235)}; invoke(t45420, NM(479), SITE(28645), t45421, uint32_t(1)); }); }), Value(z_23228)}; invoke(t45418, NM(420), SITE(28646), t45419, uint32_t(2)); }); }), Value(({ Value t45422 = get(K_23226, NM(101), SITE(28647)); (num(t45422) / num(add(Value(z_23228), get(K_23226, NM(409), SITE(28648))))); })), Value(function(w2706, "", 1, {Value(w_23237), Value(h4_23238), Value(sd_23236)}, 2))}; call(G.lay_5521, undefined, t45415, uint32_t(9)); });
}
} }
return undefined;
}
// function 63872
Value w2733(const Call& c) { (void)c;   const Value c2_23440 = c.fn->held_()[0];  Value q2_23465 = c[0]; Value i_23466 = c[1]; 
return ({ const Value t46036 = c2_23440; const Value t46037 = element(t46036, (truthy(i_23466) ? TX(56) : TX(57))); ({ const Value t46038[] = {element(q2_23465, 0.0), element(q2_23465, 1.0)}; call(t46037, t46036, t46038, uint32_t(2)); }); });
}
// heaven2 64548
Value f2807(Value E2_23914) { Globals& G = *now_; 
const Value t46923 = E2_23914; needObject(t46923); Value w_23915 = get(t46923, NM(308), SITE(29649)); Value s2_23916 = get(t46923, NM(283), SITE(29650)); Value c2_23917 = get(t46923, NM(127), SITE(29651)); Value L2_23918 = get(t46923, NM(97), SITE(29652)); Value box10_23919 = get(t46923, NM(259), SITE(29653)); Value right_23920 = get(t46923, NM(422), SITE(29654)); Value yh_23921 = get(t46923, NM(705), SITE(29655)); Value turn4_23922 = get(t46923, NM(478), SITE(29656)); Value f3_23923 = get(t46923, NM(101), SITE(29657)); Value time_23924 = get(t46923, NM(90), SITE(29658)); double view10_23925 = (num(({ const Value t46924 = w_23915; ({ const Value t46925[] = {s2_23916}; invoke(t46924, NM(526), SITE(29659), t46925, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_23926 = (num(f3_23923) / 444.0); double near11_23927 = M_PI;
if (less(get(L2_23918, NM(437), SITE(29660)), Value(0.02), 1)) {
{
Value el2_23933 = f2805(get(w_23915, NM(296), SITE(29661))); double px3_23934 = (truthy(get(get(E2_23914, NM(310), SITE(29664)), NM(40), SITE(29665))) ? Jmin((M_PI * 0.99), (((num(right_23920) - num(get(box10_23919, NM(0), SITE(29662)))) / 2.0) / num(f3_23923))) : std::atan((((num(right_23920) - num(get(box10_23919, NM(0), SITE(29663)))) / 2.0) / num(f3_23923)))); double top2_23935 = std::atan(((num(yh_23921) - num(get(box10_23919, NM(33), SITE(29666)))) / num(f3_23923)));
if (truthy(el2_23933)) {
{
double X02_23936 = ({ double t46926 = Jmod((Jmod(((view10_23925 - px3_23934) / G.TAU38_1914), 1.0) + 1.0), 1.0); (t46926 * G.NW_1928); }); double W6_23937 = ({ double t46927 = ((2.0 * px3_23934) / G.TAU38_1914); (t46927 * G.NW_1928); }); double y02_23938 = Jmax(0.0, ((0.5 - (top2_23935 / 2.2)) * G.NH_1929)); double y12_23939 = (0.5 * G.NH_1929); double one7_23940 = Jmin(W6_23937, (G.NW_1928 - X02_23936)); double cut3_23941 = ((one7_23940 / W6_23937) * (num(right_23920) - num(get(box10_23919, NM(0), SITE(29667)))));
(void)({ const double t46928 = (0.8 * num(get(L2_23918, NM(437), SITE(29668)))); set(c2_23917, NM(72), Value(t46928), SITE(29669)); t46928; });
(void)({ const Value t46929 = TX(434); set(c2_23917, NM(65), t46929, SITE(29670)); t46929; });
(void)({ const bool t46930 = true; set(c2_23917, NM(1169), Value(t46930), SITE(29671)); t46930; });
(void)({ const Value t46931 = c2_23917; ({ const Value t46932[] = {el2_23933, Value(X02_23936), Value(y02_23938), Value(one7_23940), Value((y12_23939 - y02_23938)), get(box10_23919, NM(0), SITE(29672)), get(box10_23919, NM(33), SITE(29673)), Value(cut3_23941), Value((num(yh_23921) - num(get(box10_23919, NM(33), SITE(29674)))))}; invoke(t46931, NM(329), SITE(29675), t46932, uint32_t(9)); }); });
if ((one7_23940 < (W6_23937 - 0.01))) {
(void)({ const Value t46933 = c2_23917; ({ const Value t46934[] = {el2_23933, Value(0.0), Value(y02_23938), Value((W6_23937 - one7_23940)), Value((y12_23939 - y02_23938)), add(get(box10_23919, NM(0), SITE(29676)), Value(cut3_23941)), get(box10_23919, NM(33), SITE(29677)), Value(((num(right_23920) - num(get(box10_23919, NM(0), SITE(29678)))) - cut3_23941)), Value((num(yh_23921) - num(get(box10_23919, NM(33), SITE(29679)))))}; invoke(t46933, NM(329), SITE(29680), t46934, uint32_t(9)); }); });
}
(void)({ const double t46935 = 1.0; set(c2_23917, NM(72), Value(t46935), SITE(29681)); t46935; });
(void)({ const Value t46936 = TX(41); set(c2_23917, NM(65), t46936, SITE(29682)); t46936; });
}
}
}
}
{
double sway_23942 = ({ double t46939 = ({ double t46937 = ((num(get(get(E2_23914, NM(310), SITE(29683)), NM(89), SITE(29684))) / 24.0) / 27.3); (t46937 * G.TAU38_1914); }); (t46939 + (6.0 * num(({ const Value t46938[] = {get(w_23915, NM(296), SITE(29685)), Value(1.0)}; call(G.hash_28, undefined, t46938, uint32_t(2)); })))); }); double az_23943 = (f2808((near11_23927 + (0.06 * std::sin(sway_23942))), MISSING, view10_23925) - 0.1); double el2_23944 = (0.245 + (0.035 * std::cos(sway_23942))); Value p_23945 = ({ const Value t46940[] = {Value(az_23943), Value(el2_23944)}; call(turn4_23922, undefined, t46940, uint32_t(2)); }); double r_23946 = (19.0 * big3_23926);
if (truthy(p_23945)) {
{
Value sun_23947 = get(get(E2_23914, NM(432), SITE(29686)), NM(388), SITE(29687)); Value li_23948 = f2800(made(SHAPE(481), {made(SHAPE(482), {({ Obj* t46941 = object(2); copyInto(t46941, sun_23947); t46941->put(NM(438), Value((view10_23925 + (1.35 * std::atan((1.5 * ({ double t46944 = (num(get(sun_23947, NM(438), SITE(29688))) - view10_23925); (t46944 - ({ double t46943 = G.TAU38_1914; (t46943 * Jround(({ double t46942 = (num(get(sun_23947, NM(438), SITE(29689))) - view10_23925); (t46942 / G.TAU38_1914); }))); })); }))))))); Value{t46941}; })})}), az_23943, el2_23944, undefined);
(void)({ const double t46945 = Jmax(0.2, num(element(li_23948, 1.0))); put(li_23948, Value(1.0), Value(t46945)); t46945; });
(void)({ Value t46948 = glue({TX(1914), Value(Jround((r_23946 * 4.0))), TX(502), ({ const Value t46946 = element(li_23948, 0.0); ({ const Value t46947[] = {Value(2.0)}; invoke(t46946, NM(81), SITE(29690), t46947, uint32_t(1)); }); }), TX(502), element(li_23948, 1.0)}); Value t46949 = element(p_23945, 0.0); Value t46950 = element(p_23945, 1.0); f2799(E2_23914, t46948, t46949, t46950, (56.0 * big3_23926), (56.0 * big3_23926), 1.0, Value(function(w2809, "", 1, {Value(r_23946), li_23948}, 2))); });
}
}
}
Value C3_23929 = f2797(w_23915, s2_23916);
if (truthy(C3_23929)) {
{
double az_23951 = f2808((near11_23927 + ({ double t46951 = (less(f2810(2.0, C3_23929), Value(0.5), 0) ? (-1.0) : 1.0); (t46951 * (0.5 + (0.4 * num(f2810(3.0, C3_23929))))); })), MISSING, view10_23925); double el2_23952 = (0.2 + (0.14 * num(f2810(4.0, C3_23929)))); Value p_23953 = ({ const Value t46952[] = {Value(az_23951), Value(el2_23952)}; call(turn4_23922, undefined, t46952, uint32_t(2)); }); Value q2_23954 = ({ const Value t46953[] = {get(get(get(E2_23914, NM(432), SITE(29691)), NM(388), SITE(29692)), NM(438), SITE(29693)), get(get(get(E2_23914, NM(432), SITE(29694)), NM(388), SITE(29695)), NM(435), SITE(29696))}; call(turn4_23922, undefined, t46953, uint32_t(2)); }); const Value t46954 = listOf(f2800(E2_23914, az_23951, el2_23952, undefined)); Value a2_23955 = element(t46954, 0.0);
if (truthy(p_23953)) {
{
Value away3_23957 = (truthy(q2_23954) ? Value(({ double t46957 = ({ Value t46955 = element(p_23953, 1.0); (num(t46955) - num(element(q2_23954, 1.0))); }); std::atan2(t46957, ({ Value t46956 = element(p_23953, 0.0); (num(t46956) - num(element(q2_23954, 0.0))); })); })) : add(a2_23955, Value(M_PI)));
(void)({ const Value t46958 = c2_23917; invoke(t46958, NM(54), SITE(29697), nullptr, uint32_t(0)); });
(void)({ const Value t46959 = c2_23917; ({ const Value t46960[] = {element(p_23953, 0.0), element(p_23953, 1.0)}; invoke(t46959, NM(120), SITE(29698), t46960, uint32_t(2)); }); });
(void)({ const Value t46961 = c2_23917; ({ const Value t46962[] = {away3_23957}; invoke(t46961, NM(124), SITE(29699), t46962, uint32_t(1)); }); });
double W6_23958 = ((110.0 + (70.0 * num(f2810(5.0, C3_23929)))) * big3_23926);
(void)({ const Value t46964 = ({ const Value t46963[] = {Value(0.7), Value(1.0), get(L2_23918, NM(437), SITE(29700))}; call(G.mix_25, undefined, t46963, uint32_t(3)); }); set(c2_23917, NM(72), t46964, SITE(29701)); t46964; });
if (less(f2810(6.0, C3_23929), Value(0.5), 0)) {
(void)({ const Value t46965 = c2_23917; ({ const Value t46966[] = {Value(1.0), Value((-1.0))}; invoke(t46965, NM(122), SITE(29702), t46966, uint32_t(2)); }); });
}
(void)f2803(c2_23917, W6_23958);
(void)({ const Value t46967 = c2_23917; invoke(t46967, NM(61), SITE(29703), nullptr, uint32_t(0)); });
}
}
}
}
(void)f2811(E2_23914, view10_23925, turn4_23922, big3_23926);
return undefined;
}
Value w2807(const Call& c) { (void)c;  return Value(f2807(c[0])); }
// r 64724
Value f2816(double q3_24057, Value w_24030, Value e_24037, Box* i_24049) { Globals& G = *now_; 
return ({ const Value t47148[] = {get(w_24030, NM(296), SITE(29816)), Value((7995.0 + q3_24057)), ({ double t47149 = (num(get(e_24037, NM(304), SITE(29817))) * 64.0); add(Value(t47149), i_24049->v); })}; call(G.hash_28, undefined, t47148, uint32_t(3)); });
}
// function 65548
Value w2824(const Call& c) { (void)c;   const double N8_24101 = num(c.fn->held_()[0]); const Value a2_24095 = c.fn->held_()[1]; const Value b_24096 = c.fn->held_()[2]; const double H5_24100 = num(c.fn->held_()[3]);  Value __24104 = c[0]; Value q2_24105 = c[1]; 
double u_24106 = (num(q2_24105) / (N8_24101 - 1.0));
return listed({Value(({ double t47357 = (num(a2_24095) - 0.35); (t47357 + (((num(b_24096) - num(a2_24095)) + 0.7) * u_24106)); })), Value(((H5_24100 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_24106) - 1.0)), 3.0))))});
}
// function 65772
Value w2841(const Call& c) { (void)c;     Value R4_24262 = c[0]; 
return Value((truthy(get(R4_24262, NM(290), SITE(30178))) ? 1.0 : 0.0));
}
// frame2 67082
Value f2896(Value K_24663, Value q2_24664, Value S37_24665, Value X_24666) { Globals& G = *now_; 
Value k_24667 = ({ const Value t48541 = get(q2_24664, NM(1530), SITE(30672)); ({ const Value t48542[] = {X_24666}; invoke(t48541, NM(471), SITE(30673), t48542, uint32_t(1)); }); }); Value o_24668 = element(get(S37_24665, NM(133), SITE(30674)), k_24667); bool move3_24669 = (std::fabs(num(element(get(S37_24665, NM(321), SITE(30675)), k_24667))) > 0.01); const Value t48543 = K_24663; needObject(t48543); Value c2_24670 = get(t48543, NM(127), SITE(30676)); Value f3_24671 = get(t48543, NM(101), SITE(30677)); Value dz_24672 = get(t48543, NM(409), SITE(30678)); Value time_24673 = get(t48543, NM(90), SITE(30679)); double m3_24674 = (num(f3_24671) / num(add(G.Z0_2021, dz_24672))); double m1_24675 = (num(f3_24671) / num(add(G.Z1_2022, dz_24672))); const Value t48545 = ({ const Value t48544[] = {K_24663, X_24666}; call(G.quadOf_2049, undefined, t48544, uint32_t(2)); }); needObject(t48545); Value p_24676 = get(t48545, NM(702), SITE(30680)); Value quad_24677 = get(t48545, NM(1481), SITE(30681)); double s2_24678 = (less(get(K_24663, NM(283), SITE(30682)), X_24666, 1) ? 1.0 : (-1.0)); double r_24679 = Jmax(0.0, (num(k_24667) - 1.0)); double light4_24680 = 0.8; Value steel_24681 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_24682 = ({ double t48547 = ({ double t48546 = G.GATE_1759; (t48546 - G.HALF2_2024); }); (t48547 + (G.HALF2_2024 * num(o_24668))); });
{
Value P15_24688 = ({ Arr* t48548 = array(4); t48548->push(K_24663); spread(t48548, ({ const Value t48549[] = {Value((num(G.Z1_2022) - 0.1)), Value(0.0)}; call(p_24676, undefined, t48549, uint32_t(2)); })); t48548->push(Value(m1_24675)); t48548->push(({ const Value t48550 = K_24663; ({ const Value t48551[] = {G.BLACK12_2026, Value(0.6)}; invoke(t48550, NM(359), SITE(30683), t48551, uint32_t(2)); }); })); const Value t48548r = call(G.pen3_1566, undefined, t48548->a, uint32_t(t48548->n)); keep(t48548); t48548r; });
(void)({ const double t48552 = 0.8; set(c2_24670, NM(147), Value(t48552), SITE(30684)); t48552; });
(void)({ const Value t48553 = P15_24688; ({ const Value t48554[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_2023), ({ const Value t48555[] = {K_24663, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light4_24680)}; call(G.lit4_2031, undefined, t48555, uint32_t(3)); }), Value(true)}; invoke(t48553, NM(259), SITE(30685), t48554, uint32_t(6)); }); });
(void)({ const Value t48556 = P15_24688; ({ const Value t48557[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_2023), ({ const Value t48558[] = {K_24663, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light4_24680)}; call(G.lit4_2031, undefined, t48558, uint32_t(3)); }), Value(true)}; invoke(t48556, NM(259), SITE(30686), t48557, uint32_t(6)); }); });
for (Walk t48559(listed({Value((-0.42)), Value(0.3)})); t48559.next();) { Value e_24692 = t48559.now();
(void)({ const Value t48560 = P15_24688; ({ const Value t48561[] = {e_24692, Value(0.0), Value(0.12), Value(G.H3_2023), ({ const Value t48562[] = {K_24663, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light4_24680)}; call(G.lit4_2031, undefined, t48562, uint32_t(3)); }), Value(false)}; invoke(t48560, NM(259), SITE(30687), t48561, uint32_t(6)); }); });
}
double w2_24689 = (1.0 + (3.2 * (1.0 - num(o_24668))));
(void)({ const Value t48563 = P15_24688; ({ const Value t48564[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_2023)}), listed({Value((-0.85)), Value((w2_24689 + 1.0))})})}), ({ const Value t48565[] = {K_24663, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light4_24680)}; call(G.lit4_2031, undefined, t48565, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_24675)))}; invoke(t48563, NM(372), SITE(30688), t48564, uint32_t(3)); }); });
(void)({ const Value t48566 = P15_24688; ({ const Value t48567[] = {Value((-1.1)), Value((w2_24689 - 0.4)), Value(0.5), Value(1.4), ({ const Value t48568[] = {K_24663, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light4_24680)}; call(G.lit4_2031, undefined, t48568, uint32_t(3)); }), Value(true)}; invoke(t48566, NM(259), SITE(30689), t48567, uint32_t(6)); }); });
Value col_24690 = (less(o_24668, Value(0.97), 1) ? G.GREEN_2028 : ((move3_24669 || less(o_24668, Value(0.0), 1)) ? G.AMBER_1806 : G.RED6_2027)); Value on13_24691 = ({ const bool t48569 = less(o_24668, Value(0.97), 1); t48569 ? Value(t48569) : (move3_24669 ? Value((Jmod((num(time_24673) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t48570 = P15_24688; ({ const Value t48571[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t48572[] = {K_24663, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit4_2031, undefined, t48572, uint32_t(3)); }), Value(true)}; invoke(t48570, NM(259), SITE(30690), t48571, uint32_t(6)); }); });
for (Walk t48573(listed({listed({Value(0.0), G.GREEN_2028}), listed({Value(1.0), G.AMBER_1806}), listed({Value(2.0), G.RED6_2027})})); t48573.next();) { const Value t48574 = listOf(t48573.now()); Value e_24693 = element(t48574, 0.0); Value q__24694 = element(t48574, 1.0);
(void)({ const Value t48575 = P15_24688; ({ const Value t48576[] = {Value(0.84), Value((2.5 + (num(e_24693) * 0.7))), Value(0.17), ({ const Value t48577 = K_24663; ({ const Value t48578[] = {q__24694, Value((truthy(({ const bool t48579 = equal(q__24694, col_24690); !t48579 ? Value(t48579) : on13_24691; })) ? 1.0 : 0.16))}; invoke(t48577, NM(359), SITE(30691), t48578, uint32_t(2)); }); }), Value(false)}; invoke(t48575, NM(130), SITE(30692), t48576, uint32_t(5)); }); });
}
if (truthy(on13_24691)) {
(void)({ const Value t48580[] = {K_24663, ({ const Value t48581 = P15_24688; ({ const Value t48582[] = {Value(0.84)}; invoke(t48581, NM(300), SITE(30693), t48582, uint32_t(1)); }); }), ({ const Value t48583 = P15_24688; ({ const Value t48584[] = {Value((2.5 + (num(({ const Value t48585 = listed({G.GREEN_2028, G.AMBER_1806, G.RED6_2027}); ({ const Value t48586[] = {col_24690}; invoke(t48585, NM(471), SITE(30694), t48586, uint32_t(1)); }); })) * 0.7)))}; invoke(t48583, NM(367), SITE(30695), t48584, uint32_t(1)); }); }), Value((2.2 * m1_24675)), col_24690, Value(0.55)}; call(G.glow_1567, undefined, t48580, uint32_t(6)); });
}
(void)({ const Value t48587 = P15_24688; ({ const Value t48588[] = {Value(toStr(add(k_24667, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t48589[] = {K_24663, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit4_2031, undefined, t48589, uint32_t(3)); })}; invoke(t48587, NM(60), SITE(30696), t48588, uint32_t(5)); }); });
}
double h1_24683 = (({ double t48590 = G.H3_2023; (t48590 + G.HALF2_2024); }) + 0.9); Value wall4_24684 = ({ const Value t48591[] = {K_24663, (equal(get(q2_24664, NM(9), SITE(30697)), TX(1421)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_24664, NM(9), SITE(30700)), TX(1421)) ? ({ const Value t48592[] = {Value(0.9), Value(0.3), get(get(K_24663, NM(97), SITE(30698)), NM(79), SITE(30699))}; call(G.mix_25, undefined, t48592, uint32_t(3)); }) : Value(0.5))}; call(G.lit4_2031, undefined, t48591, uint32_t(3)); });
(void)({ const Value t48593[] = {G.Z0_2021, G.Z1_2022, Value(G.H3_2023), Value(h1_24683), wall4_24684, Value((1.5 * s2_24678)), Value((1.5 * s2_24678)), Value(0.4)}; call(quad_24677, undefined, t48593, uint32_t(8)); });
(void)({ const Value t48594[] = {G.Z0_2021, G.Z1_2022, Value((G.H3_2023 - 0.02)), Value((G.H3_2023 + 0.02)), wall4_24684, Value(0.0), Value(0.0), Value(0.0)}; call(quad_24677, undefined, t48594, uint32_t(8)); });
Value P14_24685 = ({ Arr* t48595 = array(4); t48595->push(K_24663); spread(t48595, ({ const Value t48596[] = {G.Z0_2021, Value(0.0)}; call(p_24676, undefined, t48596, uint32_t(2)); })); t48595->push(Value(m3_24674)); t48595->push(({ const Value t48597 = K_24663; ({ const Value t48598[] = {G.BLACK12_2026, Value(0.6)}; invoke(t48597, NM(359), SITE(30701), t48598, uint32_t(2)); }); })); const Value t48595r = call(G.pen3_1566, undefined, t48595->a, uint32_t(t48595->n)); keep(t48595); t48595r; });
(void)({ const double t48599 = 0.9; set(c2_24670, NM(147), Value(t48599), SITE(30702)); t48599; });
(void)({ const Value t48600 = P14_24685; ({ const Value t48601[] = {Value((-1.5)), Value(G.H3_2023), Value(3.0), Value((h1_24683 - G.H3_2023)), wall4_24684, Value(true)}; invoke(t48600, NM(259), SITE(30703), t48601, uint32_t(6)); }); });
(void)({ const Value t48602 = P14_24685; ({ const Value t48603[] = {Value((-1.15)), Value(G.H3_2023), Value(2.3), Value(((h1_24683 - G.H3_2023) - 0.3)), ({ const Value t48604[] = {K_24663, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit4_2031, undefined, t48604, uint32_t(3)); }), Value(true)}; invoke(t48602, NM(259), SITE(30704), t48603, uint32_t(6)); }); });
for (Walk t48605(listed({Value(((-G.T2_2050) - 0.16)), Value((G.T2_2050 + 0.04))})); t48605.next();) { Value e_24695 = t48605.now();
(void)({ const Value t48606 = P14_24685; ({ const Value t48607[] = {e_24695, Value(G.H3_2023), Value(0.12), Value((G.HALF2_2024 + 0.3)), ({ const Value t48608[] = {K_24663, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit4_2031, undefined, t48608, uint32_t(3)); }), Value(false)}; invoke(t48606, NM(259), SITE(30705), t48607, uint32_t(6)); }); });
}
double top2_24686 = (y_24682 + G.HALF2_2024);
if ((top2_24686 > G.H3_2023)) {
(void)f2897(K_24663, P14_24685, Jmax(G.H3_2023, y_24682), top2_24686, MISSING);
}
double w_24687 = (y_24682 * 1.4);
for (Walk t48609(listed({Value((-0.62)), Value(0.62)})); t48609.next();) { Value e_24696 = t48609.now();
{
(void)({ const Value t48610 = P14_24685; ({ const Value t48611[] = {e_24696, Value((h1_24683 - 0.62)), Value(0.27), ({ const Value t48612[] = {K_24663, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit4_2031, undefined, t48612, uint32_t(3)); }), Value(true)}; invoke(t48610, NM(130), SITE(30706), t48611, uint32_t(5)); }); });
(void)({ const Value t48613 = P14_24685; ({ const Value t48614[] = {listed({listed({listed({Value((num(e_24696) - (0.24 * std::cos(w_24687)))), Value(((h1_24683 - 0.62) - (0.24 * std::sin(w_24687))))}), listed({add(e_24696, Value((0.24 * std::cos(w_24687)))), Value(((h1_24683 - 0.62) + (0.24 * std::sin(w_24687))))})})}), ({ const Value t48615[] = {K_24663, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit4_2031, undefined, t48615, uint32_t(3)); }), Value(1.0)}; invoke(t48613, NM(372), SITE(30707), t48614, uint32_t(3)); }); });
}
}
(void)({ const Value t48616 = P14_24685; ({ const Value t48617[] = {listed({listed({listed({Value((-0.62)), Value((h1_24683 - 0.35))}), listed({Value(0.62), Value((h1_24683 - 0.35))})}), listed({listed({Value(0.0), Value((h1_24683 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_2023, top2_24686))})})}), ({ const Value t48618[] = {K_24663, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit4_2031, undefined, t48618, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_24674)))}; invoke(t48616, NM(372), SITE(30708), t48617, uint32_t(3)); }); });
(void)({ const Value t48619[] = {K_24663, ({ const Value t48620 = P14_24685; ({ const Value t48621[] = {Value(0.0)}; invoke(t48620, NM(300), SITE(30709), t48621, uint32_t(1)); }); }), ({ const Value t48622 = P14_24685; ({ const Value t48623[] = {Value((h1_24683 - 0.5))}; invoke(t48622, NM(367), SITE(30710), t48623, uint32_t(1)); }); }), Value((1.6 * m3_24674)), G.WARM9_1802, Value(0.3)}; call(G.glow_1567, undefined, t48619, uint32_t(6)); });
(void)({ r_24679; undefined; });
if ((equal(k_24667, Value(0.0)) || equal(k_24667, Value((num(lengthOf(get(q2_24664, NM(1530), SITE(30711)), SITE(30712))) - 1.0))))) {
{
double out7_24697 = (truthy(k_24667) ? 1.0 : (-1.0));
if (({ Value t48624 = get(q2_24664, NM(301), SITE(30713)); equal(t48624, Value((truthy(k_24667) ? (-1.0) : 1.0))); })) {
{
double Y_24698 = (h1_24683 + 0.3);
for (Walk t48625(listed({Value((-1.35)), Value(1.05)})); t48625.next();) { Value e_24699 = t48625.now();
(void)({ const Value t48626 = P14_24685; ({ const Value t48627[] = {e_24699, Value((h1_24683 - 0.1)), Value(0.3), Value(0.5), ({ const Value t48628[] = {K_24663, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit4_2031, undefined, t48628, uint32_t(3)); }), Value(true)}; invoke(t48626, NM(259), SITE(30714), t48627, uint32_t(6)); }); });
}
(void)({ const Value t48629 = P14_24685; ({ const Value t48630[] = {Value((-3.2)), Value(Y_24698), Value(6.4), Value(1.05), ({ const Value t48631[] = {K_24663, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit4_2031, undefined, t48631, uint32_t(3)); }), Value(true)}; invoke(t48629, NM(259), SITE(30715), t48630, uint32_t(6)); }); });
(void)({ const Value t48632 = P14_24685; ({ const Value t48633[] = {({ const Value t48634 = get(q2_24664, NM(18), SITE(30716)); invoke(t48634, NM(1500), SITE(30717), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_24698 + 0.28)), Value(0.74), ({ const Value t48635 = K_24663; ({ const Value t48636[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t48635, NM(359), SITE(30718), t48636, uint32_t(1)); }); })}; invoke(t48632, NM(60), SITE(30719), t48633, uint32_t(5)); }); });
}
}
(void)({ out7_24697; undefined; });
}
}
return undefined;
}
// function 69276
Value w3035(const Call& c) { (void)c;     Value m3_25400 = c[0]; 
return made(SHAPE(502), {m3_25400, f3032(get(m3_25400, NM(330), SITE(32083))), get(m3_25400, NM(565), SITE(32084))});
}
// sheet 69646
Value w3087(const Call& c) { (void)c;   const Value at11_25688 = c.fn->held_()[0]; const Value out7_25678 = c.fn->held_()[1]; const Value off3_25680 = c.fn->held_()[2]; const Value sg_25684 = c.fn->held_()[3]; const Value cols_25686 = c.fn->held_()[4]; const Value sc_25676 = c.fn->held_()[5]; const Value M6_25685 = c.fn->held_()[6]; const Value lots_25690 = c.fn->held_()[7]; const Value drawn_25682 = c.fn->held_()[8]; const Value ground4_25681 = c.fn->held_()[9];  Value x_25721 = c[0]; Value b_25722 = c[1]; 
Value q2_25723 = f3081(x_25721, b_25722, off3_25680, sg_25684, cols_25686, sc_25676, M6_25685, out7_25678);
return listed({element(q2_25723, 0.0), Value(({ Value t50579 = element(f3083(x_25721, lots_25690, drawn_25682, ground4_25681, off3_25680, sg_25684, M6_25685, cols_25686, sc_25676, out7_25678), 0.0); (num(t50579) - num(get(out7_25678, NM(33), SITE(32459)))); })), element(q2_25723, 1.0)});
}
// free4 75990
Value f3249(double X_26768, Value busy3_26758) { 
return ({ const Value t52376 = busy3_26758; ({ const Value t52377[] = {Value(function(w3250, "", 2, {Value(X_26768)}, 2)), Value(1.0)}; invoke(t52376, NM(613), SITE(33526), t52377, uint32_t(2)); }); });
}
// file 83530
Value f3423(Value K_27960, Value q2_27961, Value T4_27962, Value kind3_27963, Value n3_27964, double gap3_27965, double v_27966, double far6_27967, Value o_27968) { Globals& G = *now_; if (missing(o_27968)) o_27968 = Value(object()); 
double u_27969 = Jmod(num(({ double t54991 = ((num(get(K_27960, NM(90), SITE(35085))) * v_27966) / far6_27967); add(Value(t54991), ({ const Value t54989 = T4_27962; ({ const Value t54990[] = {Value(33.0)}; invoke(t54989, NM(313), SITE(35086), t54990, uint32_t(1)); }); })); })), 2.0); double dir_27970 = ((u_27969 < 1.0) ? 1.0 : (-1.0)); double a2_27971 = ((((u_27969 < 1.0) ? u_27969 : (2.0 - u_27969)) * far6_27967) - (far6_27967 / 2.0));
{ double j_27972 = 0.0;
for (; less(Value(j_27972), n3_27964, 0); (j_27972 = (j_27972 + 1.0))) {
{
double X_27973 = ({ Value t54996 = add(get(q2_27961, NM(283), SITE(35087)), Value(a2_27971)); (num(t54996) - ({ double t54995 = ((dir_27970 * j_27972) * gap3_27965); (t54995 * (1.0 + (0.2 * (num(({ const Value t54993 = T4_27962; ({ const Value t54994[] = {Value((50.0 + j_27972))}; invoke(t54993, NM(313), SITE(35088), t54994, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_27974 = ({ Value t54999 = get(q2_27961, NM(298), SITE(35089)); add(t54999, Value((1.2 * (num(({ const Value t54997 = T4_27962; ({ const Value t54998[] = {Value((60.0 + j_27972))}; invoke(t54997, NM(313), SITE(35090), t54998, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t55000[] = {K_27960, Value(X_27973), z_27974}; call(G.sees_2633, undefined, t55000, uint32_t(3)); }))) {
(void)({ const Value t55001 = K_27960; ({ const Value t55002[] = {(truthy(({ const Value t55004 = global(NM(319), SITE(35092)); ({ const Value t55005[] = {kind3_27963}; invoke(t55004, NM(1661), SITE(35093), t55005, uint32_t(1)); }); })) ? element(kind3_27963, ({ double t55003 = j_27972; Jmin(t55003, (num(lengthOf(kind3_27963, SITE(35091))) - 1.0)); })) : kind3_27963), Value(X_27973), z_27974, ({ Obj* t55006 = object(5); t55006->put(NM(121), Value(dir_27970)); t55006->put(NM(93), Value(({ double t55007 = (num(get(K_27960, NM(90), SITE(35094))) * v_27966); (t55007 + (j_27972 * 1.7)); }))); t55006->put(NM(100), get(o_27968, NM(100), SITE(35095))); t55006->put(NM(730), Value(({ double t55008 = (num(get(K_27960, NM(90), SITE(35096))) * 2.0); (t55008 + j_27972); }))); copyInto(t55006, ({ const Value t55014 = ({ Value t55010; t55010 = ({ const Value t55011 = o_27968; const Value t55012 = get(t55011, NM(941), SITE(35097)); if (t55012.none()) goto L55009; ({ const Value t55013[] = {Value(j_27972)}; call(t55012, t55011, t55013, uint32_t(1)); }); }); L55009: t55010; }); truthy(t55014) ? t55014 : Value(object()); })); Value{t55006}; })}; invoke(t55001, NM(923), SITE(35098), t55002, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_27961, NM(283), SITE(35099)), Value(a2_27971)), Value(dir_27970)});
}
// stallRow 85538
Value f3489(Value K_28488, Value o_28489) { Globals& G = *now_; 
const Value t56011 = K_28488; needObject(t56011); Value world_28490 = get(t56011, NM(308), SITE(35761)); Value box10_28491 = get(t56011, NM(259), SITE(35762)); Value right_28492 = get(t56011, NM(422), SITE(35763)); Value PX_28493 = get(t56011, NM(419), SITE(35764)); Value around_28494 = get(t56011, NM(346), SITE(35765)); Value z_28495 = ({ const Value t56012 = get(o_28489, NM(298), SITE(35766)); truthy(t56012) ? t56012 : Value(47.0); }); double m3_28496 = ({ Value t56013 = get(K_28488, NM(101), SITE(35767)); (num(t56013) / num(add(z_28495, get(K_28488, NM(409), SITE(35768))))); }); Value G14_28497 = ({ const Value t56014 = get(o_28489, NM(540), SITE(35769)); truthy(t56014) ? t56014 : Value(5.4); }); Value sd_28498 = ({ const Value t56015 = get(o_28489, NM(296), SITE(35770)); truthy(t56015) ? t56015 : Value(2700.0); }); Value xl_28499 = ({ const Value t56016[] = {get(K_28488, NM(283), SITE(35771)), z_28495}; call(PX_28493, undefined, t56016, uint32_t(2)); }); double a2_28500 = (std::floor((({ Value t56017 = get(K_28488, NM(283), SITE(35772)); (num(t56017) - ((num(xl_28499) - num(get(box10_28491, NM(0), SITE(35773)))) / m3_28496)); }) / num(G14_28497))) - 1.0); double b_28501 = (std::ceil((num(({ Value t56018 = get(K_28488, NM(283), SITE(35774)); add(t56018, Value(((num(right_28492) - num(xl_28499)) / m3_28496))); })) / num(G14_28497))) + 1.0);
(void)({ const double t56019 = 0.9; set(get(K_28488, NM(127), SITE(35775)), NM(147), Value(t56019), SITE(35776)); t56019; });
(void)({ const Value t56020 = TX(51); set(get(K_28488, NM(127), SITE(35777)), NM(125), t56020, SITE(35778)); t56020; });
{ double i_28502 = a2_28500;
for (; (i_28502 <= b_28501); (i_28502 = (i_28502 + 1.0))) {
{
double X_28503 = (({ double t56023 = (i_28502 + 0.5); (t56023 + (0.24 * (num(({ const Value t56022[] = {get(world_28490, NM(296), SITE(35779)), sd_28498, Value(i_28502)}; call(G.hash_28, undefined, t56022, uint32_t(3)); })) - 0.5))); }) * num(G14_28497)); Value t_28504 = ({ const Value t56024 = around_28494; ({ const Value t56025[] = {Value(function(w3490, "", 1, {Value(X_28503)}, 2))}; invoke(t56024, NM(469), SITE(35780), t56025, uint32_t(1)); }); });
if (!truthy(t_28504)) {
continue;
}
Value kinds3_28505 = ({ const Value t56026 = o_28489; ({ const Value t56027[] = {({ Value t56030 = get(K_28488, NM(487), SITE(35781)); element(t56030, get(({ const Value t56028 = world_28490; ({ const Value t56029[] = {Value(X_28503)}; invoke(t56028, NM(289), SITE(35782), t56029, uint32_t(1)); }); }), NM(291), SITE(35783))); })}; invoke(t56026, NM(1666), SITE(35784), t56027, uint32_t(1)); }); });
if (!truthy(kinds3_28505)) {
continue;
}
Value crowd4_28506 = ({ const Value t56031[] = {({ const Value t56032[] = {get(world_28490, NM(296), SITE(35785)), add(sd_28498, Value(1.0)), Value((X_28503 / 210.0))}; call(G.noise_29, undefined, t56032, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_27, undefined, t56031, uint32_t(3)); });
if (truthy(({ const bool t56044 = (({ Value t56039 = ({ const Value t56033[] = {get(world_28490, NM(296), SITE(35786)), add(sd_28498, Value(2.0)), Value(i_28502)}; call(G.hash_28, undefined, t56033, uint32_t(3)); }); less(t56039, Value(({ Value t56038 = ({ const Value t56034 = get(o_28489, NM(586), SITE(35787)); !t56034.none() ? t56034 : Value(0.86); }); (num(t56038) * num(({ Value t56037 = ({ const Value t56035 = get(o_28489, NM(1589), SITE(35788)); !t56035.none() ? t56035 : Value(0.22); }); add(t56037, Value(((1.0 - num(({ const Value t56036 = get(o_28489, NM(1589), SITE(35789)); !t56036.none() ? t56036 : Value(0.22); }))) * num(crowd4_28506)))); }))); })), 1); }) || !truthy(({ const Value t56040 = K_28488; ({ const Value t56041[] = {Value(X_28503), Value(((num(G14_28497) * 0.6) + 9.0))}; invoke(t56040, NM(427), SITE(35790), t56041, uint32_t(2)); }); }))); t56044 ? Value(t56044) : ({ const Value t56042 = around_28494; ({ const Value t56043[] = {Value(function(w3491, "", 1, {Value(X_28503), o_28489, G14_28497}, 2))}; invoke(t56042, NM(8), SITE(35791), t56043, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_28507 = lengthOf(kinds3_28505, SITE(35792)); double R3_28508 = std::floor((i_28502 / num(n3_28507))); double e_28509 = Jmod(num(add(Value(Jmod(i_28502, num(n3_28507))), n3_28507)), num(n3_28507)); double off3_28510 = double(i32((num(({ const Value t56045[] = {get(world_28490, NM(296), SITE(35793)), add(sd_28498, Value(3.0)), Value(R3_28508)}; call(G.hash_28, undefined, t56045, uint32_t(3)); })) * num(n3_28507))) | i32(0.0)); Value step3_28511 = ({ const Value t56046 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t56047[] = {Value(function(w3492, "", 1, {n3_28507}, 2))}; invoke(t56046, NM(469), SITE(35794), t56047, uint32_t(1)); }); }); Value name_28512 = element(kinds3_28505, Jmod(((e_28509 * num(step3_28511)) + off3_28510), num(n3_28507))); Value S37_28513 = ({ double t56048 = double(i32(num(add(Value((i_28502 * 7.0)), sd_28498))) & i32(65535.0)); f3473(K_28488, Value(X_28503), z_28495, t56048, made(SHAPE(539), {get(o_28489, NM(312), SITE(35795)), get(o_28489, NM(499), SITE(35796))})); });
(void)({ const Value t56049 = get(o_28489, NM(429), SITE(35797)); const Value t56050 = element(t56049, name_28512); ({ const Value t56051[] = {S37_28513}; call(t56050, t56049, t56051, uint32_t(1)); }); });
if (less(({ const Value t56052 = S37_28513; ({ const Value t56053[] = {Value(77.0)}; invoke(t56052, NM(313), SITE(35798), t56053, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t56054 = S37_28513; ({ const Value t56055[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t56054, NM(1665), SITE(35799), t56055, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 88269
Value w3604(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29440 = c.fn->held_()[0]; const Value y_29441 = c.fn->held_()[1]; const double m3_29431 = num(c.fn->held_()[2]); const Value ink_29435 = c.fn->held_()[3];  Value K2_29447 = c[0]; 
return ({ const Value t58044[] = {K2_29447, x_29440, y_29441, Value(m3_29431), ink_29435}; call(G.pen3_1566, undefined, t58044, uint32_t(5)); });
}
// fronts10 88293
Value f3609(Value K_29464) { Globals& G = *now_; 
Value t_29465 = ({ const Value t58101 = get(K_29464, NM(346), SITE(36894)); ({ const Value t58102[] = {Value(function(w3610, "", 1, {K_29464}, 2))}; invoke(t58101, NM(469), SITE(36895), t58102, uint32_t(1)); }); }); Value look7_29466 = ({ const Value t58106 = t_29465; !truthy(t58106) ? t58106 : get(get(({ const Value t58103 = get(K_29464, NM(308), SITE(36896)); ({ const Value t58104[] = {Value((num(({ Value t58105 = get(t_29465, NM(283), SITE(36897)); add(t58105, get(t_29465, NM(85), SITE(36898))); })) / 2.0))}; invoke(t58103, NM(289), SITE(36899), t58104, uint32_t(1)); }); }), NM(96), SITE(36900)), NM(494), SITE(36901)); });
if (equal(look7_29466, TX(2128))) {
(void)f3599(K_29464, 7.4, G.medinahouse_5769, 0.95, G.ROOM8_2765);
} else {
if (equal(look7_29466, TX(2129))) {
(void)f3599(K_29464, 8.2, G.coralhouse_5770, 0.94, G.ROOM8_2765);
} else {
if (equal(look7_29466, TX(290))) {
(void)f3599(K_29464, 25.0, G.cityblock_5771, 0.97, G.ROOM8_2765);
} else {
if (equal(look7_29466, TX(2085))) {
(void)f3599(K_29464, 10.4, G.bazaar_5747, 0.97, G.ROOM8_2765);
} else {
if (equal(look7_29466, TX(2086))) {
(void)f3599(K_29464, 8.6, G.clayhouse_5773, 0.95, G.ROOM8_2765);
} else {
(void)({ const Value t58107 = G.view6_2667; ({ const Value t58108[] = {K_29464}; invoke(t58107, NM(1340), SITE(36902), t58108, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3609(const Call& c) { (void)c;  return Value(f3609(c[0])); }
// function 94944
Value w3716(const Call& c) { (void)c;   const Value K_30499 = c.fn->held_()[0];  Value q2_30502 = c[0]; 
return Value(((equal(get(q2_30502, NM(9), SITE(38104)), TX(253)) && ({ double t60293 = (num(get(q2_30502, NM(283), SITE(38105))) - 700.0); less(Value(t60293), get(K_30499, NM(283), SITE(38106)), 0); })) && ({ Value t60294 = add(get(q2_30502, NM(85), SITE(38107)), Value(700.0)); less(t60294, get(K_30499, NM(283), SITE(38108)), 1); })));
}
// U2 103352
Value f3936(Value p_32049, double dir_32041, double r_32040, double tw_31852, double kE_31854, double S37_31842, double sideY_31851, double th_31853, double TT_31844) { 
return ({ double t64336 = (dir_32041 * num(element(p_32049, 0.0))); f3933(Value(t64336), element(p_32049, 1.0), Value(r_32040), tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); });
}
// wide 103532
Value w3984(const Call& c) { (void)c;   const Value X__32074 = c.fn->held_()[0]; const Value skin2_32075 = c.fn->held_()[1]; const Value W6_32053 = c.fn->held_()[2]; const Value E2_31837 = c.fn->held_()[3]; const Value len_31848 = c.fn->held_()[4];  Value y_32258 = c[0]; 
return f3961(y_32258, ({ const Value t64578 = skin2_32075; ({ const Value t64579[] = {y_32258}; invoke(t64578, NM(473), SITE(40236), t64579, uint32_t(1)); }); }), W6_32053, E2_31837, len_31848);
}
// function 103564
Value w3993(const Call& c) { (void)c;   const Value a2_32293 = c.fn->held_()[0]; const double near11_32298 = num(c.fn->held_()[1]);  Value q2_32302 = c[0]; 
return Value((std::fabs(({ Value t64616 = element(q2_32302, 1.0); (num(t64616) - num(get(a2_32293, NM(313), SITE(40253)))); })) < (near11_32298 + 1.5)));
}
// tex3 103578
Value f3998(Value v_32343, double kS_31850, double S37_31842, double sideY_31851, double TT_31844) { 
return ({ Value t64622 = element(v_32343, 2.0); f3932(t64622, element(v_32343, 1.0), kS_31850, S37_31842, sideY_31851, TT_31844); });
}
Value w3998(const Call& c) { (void)c; const double kS_31850 = num(c.fn->held_()[0]); const double S37_31842 = num(c.fn->held_()[1]); const double sideY_31851 = num(c.fn->held_()[2]); const double TT_31844 = num(c.fn->held_()[3]); return Value(f3998(c[0], kS_31850, S37_31842, sideY_31851, TT_31844)); }
// function 103714
Value w4026(const Call& c) { (void)c;   const Value s2_32520 = c.fn->held_()[0]; const Value M__32504 = c.fn->held_()[1]; const double S37_31842 = num(c.fn->held_()[2]); const double TT_31844 = num(c.fn->held_()[3]);  Value p_32539 = c[0]; 
return listed({Value(((6.0 + (({ double t64680 = ({ double t64679 = (num(element(p_32539, 0.0)) * num(s2_32520)); (t64679 - num(get(M__32504, NM(0), SITE(40273)))); }); (t64680 / num(get(M__32504, NM(32), SITE(40274)))); }) * 6.0)) / S37_31842)), Value((((S37_31842 - 6.0) - (({ double t64682 = ({ Value t64681 = element(p_32539, 1.0); (num(t64681) - num(get(M__32504, NM(33), SITE(40275)))); }); (t64682 / num(get(M__32504, NM(103), SITE(40276)))); }) * 6.0)) / TT_31844))});
}
// lam 103850
Value w4043(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32605 = c[0]; const Value t64740 = listOf(c[1]); Value a2_32606 = element(t64740, 0.0); Value b_32607 = element(t64740, 1.0); Value c2_32608 = element(t64740, 2.0); Value d_32609 = element(t64740, 3.0); Value parts3_32610 = c[2]; Value t64741 = c[3]; if (t64741.undef()) t64741 = Value(false); Value up6_32611 = t64741; Value t64742 = c[4]; if (t64742.undef()) t64742 = Value(1.2); Value r_32612 = t64742; Value t64743 = c[5]; if (t64743.undef()) t64743 = TX(1435); Value house7_32613 = t64743; 
(void)({ const Value t64744 = P14_32605; ({ const Value t64745[] = {({ Arr* t64746 = array(1); spread(t64746, ({ const Value t64747 = listed({a2_32606, b_32607, c2_32608, d_32609}); ({ const Value t64748[] = {Value(function(w4044, "", 1, {r_32612}, 2))}; invoke(t64747, NM(41), SITE(40308), t64748, uint32_t(1)); }); })); const Value t64746r = call(G.pp_3203, undefined, t64746->a, uint32_t(t64746->n)); keep(t64746); t64746r; }), house7_32613}; invoke(t64744, NM(343), SITE(40309), t64745, uint32_t(2)); }); });
(void)({ const Value t64749 = P14_32605; ({ const Value t64750[] = {({ Arr* t64751 = array(1); spread(t64751, ({ const Value t64752 = listed({a2_32606, b_32607, c2_32608, d_32609}); ({ const Value t64753[] = {Value(function(w4045, "", 1, {r_32612}, 2))}; invoke(t64752, NM(41), SITE(40310), t64753, uint32_t(1)); }); })); const Value t64751r = call(G.pp_3203, undefined, t64751->a, uint32_t(t64751->n)); keep(t64751); t64751r; }), Value(1.7), house7_32613, Value(1.0)}; invoke(t64749, NM(1710), SITE(40311), t64750, uint32_t(4)); }); });
Value l_32614 = ({ const Value t64756 = ({ const Value t64754 = parts3_32610; ({ const Value t64755[] = {TX(335)}; invoke(t64754, NM(45), SITE(40312), t64755, uint32_t(1)); }); }); ({ const Value t64757[] = {Value(function(w4046, "", 1, {}, 2))}; invoke(t64756, NM(41), SITE(40313), t64757, uint32_t(1)); }); }); Value all6_32615 = ({ const Value t64758 = l_32614; ({ const Value t64759[] = {Value(function(w4047, "", 2, {}, 2)), Value(0.0)}; invoke(t64758, NM(613), SITE(40314), t64759, uint32_t(2)); }); });
double t_32617 = 0.0;
for (Walk t64760(l_32614); t64760.next();) { const Value t64761 = listOf(t64760.now()); Value k_32625 = element(t64761, 0.0); Value n3_32626 = element(t64761, 1.0);
{
double t0_32627 = ({ double t64762 = t_32617; (t64762 + (truthy(t_32617) ? 0.012 : 0.0)); }); double t1_32628 = (t_32617 = ({ double t64763 = t_32617; (t64763 + (num(n3_32626) / num(all6_32615))); })); Value q2_32629 = (truthy(up6_32611) ? listed({f4048(0.0, t0_32627, a2_32606, b_32607, d_32609, c2_32608), f4048(1.0, t0_32627, a2_32606, b_32607, d_32609, c2_32608), f4048(1.0, t1_32628, a2_32606, b_32607, d_32609, c2_32608), f4048(0.0, t1_32628, a2_32606, b_32607, d_32609, c2_32608)}) : listed({f4048(t0_32627, 0.0, a2_32606, b_32607, d_32609, c2_32608), f4048(t1_32628, 0.0, a2_32606, b_32607, d_32609, c2_32608), f4048(t1_32628, 1.0, a2_32606, b_32607, d_32609, c2_32608), f4048(t0_32627, 1.0, a2_32606, b_32607, d_32609, c2_32608)})); Value e_32630 = ({ Arr* t64764 = array(1); spread(t64764, ({ const Value t64765 = q2_32629; ({ const Value t64766[] = {Value(function(w4049, "", 1, {r_32612}, 2))}; invoke(t64765, NM(41), SITE(40315), t64766, uint32_t(1)); }); })); const Value t64764r = call(G.pp_3203, undefined, t64764->a, uint32_t(t64764->n)); keep(t64764); t64764r; });
if (equal(k_32625, TX(1384))) {
continue;
}
(void)({ const Value t64767 = P14_32605; ({ const Value t64768[] = {k_32625, e_32630}; invoke(t64767, NM(383), SITE(40316), t64768, uint32_t(2)); }); });
if (truthy(({ const Value t64769[] = {P14_32605}; call(G.dim4_3213, undefined, t64769, uint32_t(1)); }))) {
{
double y02_32632 = num(({ const Value t64770 = global(NM(39), SITE(40317)); ({ Arr* t64771 = array(1); spread(t64771, ({ const Value t64772 = q2_32629; ({ const Value t64773[] = {Value(function(w4050, "", 1, {}, 2))}; invoke(t64772, NM(41), SITE(40318), t64773, uint32_t(1)); }); })); const Value t64771r = invoke(t64770, NM(411), SITE(40319), t64771->a, uint32_t(t64771->n)); keep(t64771); t64771r; }); })); double y12_32633 = num(({ const Value t64774 = global(NM(39), SITE(40320)); ({ Arr* t64775 = array(1); spread(t64775, ({ const Value t64776 = q2_32629; ({ const Value t64777[] = {Value(function(w4051, "", 1, {}, 2))}; invoke(t64776, NM(41), SITE(40321), t64777, uint32_t(1)); }); })); const Value t64775r = invoke(t64774, NM(412), SITE(40322), t64775->a, uint32_t(t64775->n)); keep(t64775); t64775r; }); }));
(void)({ const Value t64778 = P14_32605; ({ const Value t64779[] = {e_32630, Value(y02_32632), Value(y12_32633), listed({listed({Value(0.0), TX(1435), Value(0.32)}), listed({Value(0.45), TX(1435), Value(0.0)}), listed({Value(0.8), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t64778, NM(1711), SITE(40323), t64779, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 103853
Value w4047(const Call& c) { (void)c;     Value q2_32621 = c[0]; Value e_32622 = c[1]; 
return add(q2_32621, Value(num(element(e_32622, 1.0))));
}
// bump2 103884
Value w4054(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32652 = c[0]; Value y02_32653 = c[1]; Value y12_32654 = c[2]; Value kind3_32655 = c[3]; Value w_32656 = c[4]; Value t64816 = c[5]; if (t64816.undef()) t64816 = Value((num(w_32656) - 3.0)); Value w0_32657 = t64816; Value t64817 = c[6]; if (t64817.undef()) t64817 = Value(0.0); Value b_32658 = t64817; 
Value d_32659 = ({ const Value t64818[] = {y02_32653, w0_32657, y12_32654, w_32656, Value(Jmin(4.0, ((num(y12_32654) - num(y02_32653)) / 3.0))), Value(0.0), b_32658}; call(G.pan_3206, undefined, t64818, uint32_t(7)); }); const Value t64819 = listOf(element(G.COLB_3217, kind3_32655)); Value lo_32660 = element(t64819, 0.0); Value hi_32661 = element(t64819, 1.0);
if (!equal(kind3_32655, TX(1457))) {
(void)({ const Value t64820 = P14_32652; ({ const Value t64821[] = {d_32659, lo_32660}; invoke(t64820, NM(101), SITE(40334), t64821, uint32_t(2)); }); });
}
(void)({ const Value t64822 = P14_32652; ({ const Value t64823[] = {d_32659, y02_32653, add(y12_32654, b_32658), (equal(kind3_32655, TX(1434)) ? listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.35), TX(1435), Value(0.1)}), listed({Value(0.55), hi_32661, Value(0.9)}), listed({Value(0.8), hi_32661, Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.8)})}) : listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(0.6), hi_32661, Value(0.0)}), listed({Value(1.0), hi_32661, Value((equal(kind3_32655, TX(1457)) ? 0.3 : 0.75))})}))}; invoke(t64822, NM(362), SITE(40335), t64823, uint32_t(4)); }); });
if (!equal(kind3_32655, TX(1457))) {
(void)({ const Value t64824 = P14_32652; ({ const Value t64825[] = {d_32659, Value((-num(w_32656))), w_32656, listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.1), TX(1435), Value(0.0)}), listed({Value(0.9), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.5)})})}; invoke(t64824, NM(1709), SITE(40336), t64825, uint32_t(4)); }); });
}
(void)({ const Value t64826 = P14_32652; ({ const Value t64827[] = {d_32659, Value(0.45), TX(1435), Value(0.5)}; invoke(t64826, NM(330), SITE(40337), t64827, uint32_t(4)); }); });
return undefined;
}
// sides 125395
Value f4118(Value i_33003, Value C3_33004, Value P14_33005, Value O2_33006) { Globals& G = *now_; 
Value q2_33007 = element(G.SIDES2_3658, i_33003);
if (!truthy(q2_33007)) {
return null;
}
double s2_33008 = (equal(get(C3_33004, NM(301), SITE(40897)), TX(32)) ? 1.0 : (-1.0)); Value near11_33009 = ({ const Value t65990[] = {P14_33005, O2_33006, Value(s2_33008), get(q2_33007, NM(346), SITE(40898))}; construct(G.Wall_3637, t65990, uint32_t(4)); }); Value far6_33010 = ({ const Value t65992 = get(q2_33007, NM(449), SITE(40899)); !truthy(t65992) ? t65992 : ({ const Value t65991[] = {P14_33005, O2_33006, Value((-s2_33008)), (equal(get(q2_33007, NM(449), SITE(40902)), TX(2369)) ? get(q2_33007, NM(346), SITE(40900)) : get(q2_33007, NM(449), SITE(40901)))}; construct(G.Wall_3637, t65991, uint32_t(4)); }); });
return made(SHAPE(604), {near11_33009, far6_33010, Value(function(w4123, "clip", 2, {q2_33007, C3_33004, i_33003, Value(s2_33008), near11_33009, far6_33010}, 0)), Value(function(w4125, "draw", 1, {near11_33009, far6_33010, q2_33007, P14_33005}, 0))});
}
// blown 127036
Value f4156(Value p_33236, Value s2_33237) { Globals& G = *now_; if (missing(s2_33237)) s2_33237 = Value(object()); 
(void)f4139(p_33236, Value(1.0), made(SHAPE(605), {Value(0.0), TX(2452)}));
double a2_33238 = (-0.36); Value t_33239 = ({ const Value t66541 = get(s2_33237, NM(89), SITE(41193)); truthy(t66541) ? t66541 : Value(0.0); }); Value on13_33240 = get(s2_33237, NM(100), SITE(41194));
{ double q2_33243 = 0.0;
for (; (q2_33243 < 4.0); (q2_33243 = (q2_33243 + 1.0))) {
{
double x_33244 = ((a2_33238 + 0.1) + (q2_33243 * 0.125));
(void)({ const Value t66543 = p_33236; ({ const Value t66544[] = {glue({TX(2295), Value((x_33244 + 0.03)), TX(2413), Value((x_33244 + 0.02)), TX(2453), Value((x_33244 - 0.05)), TX(2454), Value((x_33244 - 0.13)), TX(2455), Value((x_33244 - 0.16)), TX(2456)}), Value(0.0), G.INK6_3767, Value(0.062)}; invoke(t66543, NM(285), SITE(41195), t66544, uint32_t(4)); }); });
(void)({ const Value t66545 = p_33236; ({ const Value t66546[] = {glue({TX(2295), Value((x_33244 + 0.03)), TX(2413), Value((x_33244 + 0.02)), TX(2453), Value((x_33244 - 0.05)), TX(2454), Value((x_33244 - 0.13)), TX(2455), Value((x_33244 - 0.16)), TX(2456)}), Value(0.0), TX(2457), Value(0.046)}; invoke(t66545, NM(285), SITE(41196), t66546, uint32_t(4)); }); });
(void)({ const Value t66547 = p_33236; ({ const Value t66548[] = {Value((x_33244 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(2458), G.INK6_3767, Value(0.003)}; invoke(t66547, NM(284), SITE(41197), t66548, uint32_t(7)); }); });
if (truthy(({ const Value t66550 = on13_33240; !truthy(t66550) ? t66550 : Value((std::sin(({ double t66549 = (num(t_33239) * 40.0); (t66549 + (q2_33243 * 9.0)); })) > 0.1)); }))) {
{
double h4_33245 = (0.1 + (0.09 * std::fabs(std::sin(({ double t66551 = (num(t_33239) * 53.0); (t66551 + (q2_33243 * 5.0)); })))));
(void)({ const Value t66552 = p_33236; ({ const Value t66553[] = {glue({TX(2295), Value((x_33244 - 0.185)), TX(2459), Value((x_33244 - 0.2)), TX(335), Value((0.45 + (h4_33245 * 0.6))), TX(335), Value((x_33244 - 0.19)), TX(335), Value((0.45 + h4_33245)), TX(1528), Value((x_33244 - 0.15)), TX(335), Value((0.45 + (h4_33245 * 0.6))), TX(335), Value((x_33244 - 0.14)), TX(2460)}), TX(2461), Value(0.0)}; invoke(t66552, NM(285), SITE(41198), t66553, uint32_t(3)); }); });
(void)({ const Value t66554 = p_33236; ({ const Value t66555[] = {glue({TX(2295), Value((x_33244 - 0.175)), TX(2459), Value((x_33244 - 0.18)), TX(335), Value((0.45 + (h4_33245 * 0.4))), TX(335), Value((x_33244 - 0.175)), TX(335), Value((0.45 + (h4_33245 * 0.6))), TX(1528), Value((x_33244 - 0.155)), TX(335), Value((0.45 + (h4_33245 * 0.4))), TX(335), Value((x_33244 - 0.15)), TX(2460)}), TX(2462), Value(0.0)}; invoke(t66554, NM(285), SITE(41199), t66555, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t66556 = p_33236; ({ const Value t66557[] = {Value((a2_33238 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t66558 = p_33236; ({ const Value t66559[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(2394)}), listed({Value(0.6), TX(2463)}), listed({Value(1.0), TX(2464)})}; invoke(t66558, NM(362), SITE(41200), t66559, uint32_t(7)); }); }), G.INK6_3767, Value(0.025)}; invoke(t66556, NM(313), SITE(41201), t66557, uint32_t(7)); }); });
{ double e_33246 = 0.0;
for (; (e_33246 < 8.0); (e_33246 = (e_33246 + 1.0))) {
(void)({ const Value t66561 = p_33236; ({ const Value t66562[] = {listed({listed({Value(((a2_33238 + 0.1) + (e_33246 * 0.062))), Value(0.515)}), listed({Value(((a2_33238 + 0.1) + (e_33246 * 0.062))), Value(0.685)})}), TX(2465), Value(0.009)}; invoke(t66561, NM(330), SITE(41202), t66562, uint32_t(3)); }); });
} }
(void)({ const Value t66563 = p_33236; ({ const Value t66564[] = {Value((a2_33238 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(2404)}; invoke(t66563, NM(313), SITE(41203), t66564, uint32_t(5)); }); });
(void)({ const Value t66565 = p_33236; ({ const Value t66566[] = {glue({TX(2295), Value((a2_33238 + 0.14)), TX(2466), Value((a2_33238 + 0.12)), TX(2467), Value((a2_33238 + 0.3)), TX(2468), Value((a2_33238 + 0.56)), TX(2469), Value((a2_33238 + 0.58)), TX(2470)}), TX(2396), G.INK6_3767, Value(0.012)}; invoke(t66565, NM(285), SITE(41204), t66566, uint32_t(4)); }); });
(void)({ const Value t66567 = p_33236; ({ const Value t66568[] = {glue({TX(2295), Value((a2_33238 + 0.16)), TX(2471), Value((a2_33238 + 0.16)), TX(2472), Value((a2_33238 + 0.3)), TX(2473)}), Value(0.0), TX(2474), Value(0.012)}; invoke(t66567, NM(285), SITE(41205), t66568, uint32_t(4)); }); });
(void)({ const Value t66569 = p_33236; ({ const Value t66570[] = {Value((a2_33238 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(2403)}; invoke(t66569, NM(313), SITE(41206), t66570, uint32_t(5)); }); });
for (Walk t66571(listed({Value(0.795), Value(0.855), Value(0.915)})); t66571.next();) { Value y_33247 = t66571.now();
(void)({ const Value t66572 = p_33236; ({ const Value t66573[] = {Value((a2_33238 + 0.562)), y_33247, Value(0.021), TX(2428), G.INK6_3767, Value(0.003)}; invoke(t66572, NM(133), SITE(41207), t66573, uint32_t(6)); }); });
}
(void)({ const Value t66574 = p_33236; ({ const Value t66575[] = {listed({listed({Value((a2_33238 + 0.54)), Value(0.752)}), listed({Value((a2_33238 + 0.67)), Value(0.752)}), listed({Value((a2_33238 + 0.585)), Value(0.79)})}), TX(2475), TX(2476), Value(0.004)}; invoke(t66574, NM(702), SITE(41208), t66575, uint32_t(4)); }); });
for (Walk t66576(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t66576.next();) { const Value t66577 = listOf(t66576.now()); Value x_33248 = element(t66577, 0.0); Value y_33249 = element(t66577, 1.0);
(void)({ const Value t66578 = p_33236; ({ const Value t66579[] = {add(Value(a2_33238), x_33248), y_33249, Value(0.003), TX(2476), Value(0.0)}; invoke(t66578, NM(133), SITE(41209), t66579, uint32_t(5)); }); });
}
double b_33241 = 0.385;
(void)({ const Value t66580 = p_33236; ({ const Value t66581[] = {Value((b_33241 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(2477), G.INK6_3767, Value(0.035)}; invoke(t66580, NM(313), SITE(41210), t66581, uint32_t(7)); }); });
{ double y_33250 = 0.16;
for (; (y_33250 < 0.61); (void)(y_33250 = (y_33250 + 0.03))) {
(void)({ const Value t66583 = p_33236; ({ const Value t66584[] = {listed({listed({Value((b_33241 - 0.018)), Value(({ double t66585 = y_33250; (t66585 + (truthy(on13_33240) ? Jmod((num(t_33239) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_33241 + 0.048)), Value(({ double t66586 = y_33250; (t66586 + (truthy(on13_33240) ? Jmod((num(t_33239) * 3.0), 0.03) : 0.0)); }))})}), TX(2478), Value(0.007)}; invoke(t66583, NM(330), SITE(41211), t66584, uint32_t(3)); }); });
} }
for (Walk t66587(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t66587.next();) { const Value t66588 = listOf(t66587.now()); Value y_33251 = element(t66588, 0.0); Value r_33252 = element(t66588, 1.0);
(void)({ const Value t66589 = p_33236; ({ const Value t66590[] = {Value((b_33241 - 0.03)), Value((num(y_33251) - num(r_33252))), Value(0.09), Value((num(r_33252) * 2.0)), TX(2428), G.INK6_3767, Value(0.015)}; invoke(t66589, NM(313), SITE(41212), t66590, uint32_t(7)); }); });
}
if (!equal(get(s2_33237, NM(1430), SITE(41213)), Value(0.0))) {
(void)({ const Value t66591 = p_33236; ({ const Value t66592[] = {Value((b_33241 + 0.03)), Value(0.42), Value(function(w4157, "", 1, {}, 2))}; invoke(t66591, NM(546), SITE(41214), t66592, uint32_t(3)); }); });
}
(void)({ const Value t66593 = p_33236; ({ const Value t66594[] = {Value((a2_33238 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(2443), Value(0.0)}; invoke(t66593, NM(313), SITE(41215), t66594, uint32_t(6)); }); });
Value R3_33242 = ({ const Value t66595[] = {Value(8.0)}; call(G.rng_3768, undefined, t66595, uint32_t(1)); });
{ double n3_33255 = 0.0;
for (; (n3_33255 < 12.0); (n3_33255 = (n3_33255 + 1.0))) {
{
double x_33256 = ((a2_33238 + 0.06) + (num(call(R3_33242, undefined, nullptr, uint32_t(0))) * 0.5)); double y_33257 = (0.275 + (num(call(R3_33242, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t66597 = p_33236; ({ const Value t66598[] = {listed({listed({Value(x_33256), Value(y_33257)}), listed({Value(((x_33256 + 0.02) + (num(call(R3_33242, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_33257 + ((num(call(R3_33242, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(2479), Value(0.0025)}; invoke(t66597, NM(330), SITE(41216), t66598, uint32_t(3)); }); });
}
} }
(void)({ const Value t66599[] = {p_33236, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_3775, undefined, t66599, uint32_t(3)); });
(void)({ const Value t66600 = p_33236; ({ const Value t66601[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(2432), Value(0.0), Value(0.008)}; invoke(t66600, NM(313), SITE(41217), t66601, uint32_t(7)); }); });
(void)({ const Value t66602 = p_33236; ({ const Value t66603[] = {TX(2480), Value(0.0), TX(2432), Value(0.007)}; invoke(t66602, NM(285), SITE(41218), t66603, uint32_t(4)); }); });
if ((({ Value t66604 = get(p_33236, NM(88), SITE(41219)); (num(t66604) * num(get(G.Pen4_3702, NM(298), SITE(41220)))); }) > 190.0)) {
(void)({ const Value t66605 = p_33236; ({ const Value t66606[] = {TX(2481), Value((-0.025)), Value(0.132), Value(0.034), TX(2435), TX(34), Value(600.0)}; invoke(t66605, NM(89), SITE(41221), t66606, uint32_t(7)); }); });
}
return undefined;
}
Value w4156(const Call& c) { (void)c;  return Value(f4156(c[0], c[1])); }
// function 139191
Value w4328(const Call& c) { (void)c;   const Value e_34138 = c.fn->held_()[0];  Value x_34141 = c[0]; 
return Value(!equal(x_34141, e_34138));
}
// ok 139340
Value w4347(const Call& c) { (void)c;      
return Value(true);
}
// offer 140266
Value f4442(Value s2_34487, Value id_34488, Value car3_34489) { Globals& G = *now_; 
Value r_34490 = element(G.RIVALS_4178, id_34488); Value m3_34491 = element(get(s2_34487, NM(1841), SITE(43685)), id_34488); double theirs_34492 = ({ Value t69621 = element(get(({ Value t69620 = G.T3_4140; element(t69620, get(r_34490, NM(302), SITE(43686))); }), NM(1774), SITE(43687)), 0.0); (num(t69621) * num(get(r_34490, NM(829), SITE(43688)))); }); Value thinks_34493 = ({ const Value t69625 = ({ const Value t69622[] = {s2_34487, get(car3_34489, NM(302), SITE(43689)), Value(0.0)}; call(G.shownPace_4268, undefined, t69622, uint32_t(3)); }); !t69625.none() ? t69625 : Value(({ double t69624 = f4384(car3_34489, Value(0.0), undefined); (t69624 * num(({ const Value t69623[] = {s2_34487, Value(0.975), Value(1.03)}; call(G.between5_4130, undefined, t69623, uint32_t(3)); }))); })); }); Value start3_34494 = ({ const Value t69626[] = {({ const Value t69627[] = {Value(({ double t69631 = ({ double t69629 = (num(thinks_34493) - theirs_34492); (t69629 - num(({ const Value t69628[] = {id_34488, m3_34491, s2_34487}; call(G.edgeOf3_4180, undefined, t69628, uint32_t(3)); }))); }); (t69631 + (0.05 * num(({ const Value t69630[] = {s2_34487}; call(G.bell4_4128, undefined, t69630, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp28_4120, undefined, t69627, uint32_t(3)); })}; call(G.r2_4121, undefined, t69626, uint32_t(1)); }); Value says_34495 = ({ const Value t69632[] = {({ double t69633 = (theirs_34492 - num(get(r_34490, NM(345), SITE(43690)))); add(Value(t69633), get(r_34490, NM(1954), SITE(43691))); })}; call(G.r2_4121, undefined, t69632, uint32_t(1)); });
double stake_34496 = Jmax(50.0, num(({ const Value t69634[] = {Value(({ Value t69638 = get(m3_34491, NM(1882), SITE(43692)); Jmin(num(t69638), ({ double t69637 = ({ Value t69636 = ({ const Value t69635[] = {s2_34487, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4129, undefined, t69635, uint32_t(2)); }); (num(t69636) * (1.0 + (num(get(s2_34487, NM(18), SITE(43693))) / 60.0))); }); (t69637 * (less(get(m3_34491, NM(1909), SITE(43694)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4125, undefined, t69634, uint32_t(1)); }))); Value pink_34497 = ({ const Value t69646 = ({ const Value t69642 = ({ const bool t69641 = (((less(get(m3_34491, NM(1909), SITE(43695)), Value(4.0), 3) && less(get(m3_34491, NM(32), SITE(43696)), Value(2.0), 3)) && less(get(m3_34491, NM(330), SITE(43697)), Value(2.0), 3)) && !truthy(({ Value t69639 = get(s2_34487, NM(1815), SITE(43698)); element(t69639, add(TX(2153), get(s2_34487, NM(510), SITE(43699)))); }))); !t69641 ? Value(t69641) : ({ Value t69640 = G.CARS3_4135; element(t69640, get(r_34490, NM(302), SITE(43700))); }); }); !truthy(t69642) ? t69642 : Value(!truthy(get(car3_34489, NM(1955), SITE(43701)))); }); !truthy(t69646) ? t69646 : Value(({ double t69645 = std::fabs(({ double t69644 = f4383(car3_34489); (t69644 - num(get(({ Value t69643 = G.CARS3_4135; element(t69643, get(r_34490, NM(302), SITE(43702))); }), NM(1874), SITE(43703)))); })); (t69645 < (0.35 * f4383(car3_34489))); })); });
return made(SHAPE(694), {id_34488, get(car3_34489, NM(1), SITE(43704)), Value(stake_34496), Value((Jround((num(start3_34494) * 20.0)) / 20.0)), says_34495, Value(0.0), pink_34497, Value(0.0), ({ const Value t69647[] = {Value((0.1 * num(({ const Value t69648[] = {s2_34487}; call(G.bell4_4128, undefined, t69648, uint32_t(1)); }))))}; call(G.r3_4122, undefined, t69647, uint32_t(1)); })});
}
// function 140434
Value w4462(const Call& c) { (void)c;   const Value what_34569 = c.fn->held_()[0];  Value x_34582 = c[0]; 
return Value(!equal(get(x_34582, NM(101), SITE(43924)), what_34569));
}
// function 141363
Value w4475(const Call& c) { (void)c;     Value l_34624 = c[0]; 
return Value(equal(get(l_34624, NM(285), SITE(44078)), Value(2.0)));
}
// function 141938
Value w4523(const Call& c) { (void)c;     Value x_34821 = c[0]; 
return get(x_34821, NM(1919), SITE(45169));
}
// function 142156
Value w4550(const Call& c) { (void)c;   const Value s2_34887 = c.fn->held_()[0];  Value c2_34902 = c[0]; 
return ({ Value t71361 = get(s2_34887, NM(1895), SITE(45485)); ({ const Value t71360 = Value(object()); put(t71361, c2_34902, t71360); t71360; }); });
}
// function 142202
Value w4556(const Call& c) { Globals& G = *now_; (void)c;     Value n3_34915 = c[0]; 
return (equal(n3_34915, TX(2701)) ? n3_34915 : add(TX(3065), ({ const Value t71404[] = {Value(23.0)}; call(G.carName_4141, undefined, t71404, uint32_t(1)); })));
}
// function 142237
Value w4561(const Call& c) { (void)c;     Value c2_34935 = c[0]; 
return get(c2_34935, NM(1), SITE(45643));
}
// function 142250
Value w4584(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34921 = c.fn->held_()[0];  Value c2_34969 = c[0]; 
return ({ const Value t71598[] = {s2_34921, ({ Obj* t71599 = object(1); copyInto(t71599, c2_34969); Value{t71599}; })}; call(G.guard_4335, undefined, t71598, uint32_t(2)); });
}
// function 143149
Value w4622(const Call& c) { (void)c;     Value p2_35181 = c[0]; 
for (Walk t72112(listed({Value(0.15), Value(0.85)})); t72112.next();) { Value a2_35182 = t72112.now();
(void)({ const Value t72113 = p2_35181; ({ const Value t72114[] = {add(a2_35182, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(2404), Value(0.02)}; invoke(t72113, NM(133), SITE(46030), t72114, uint32_t(6)); }); });
}
(void)({ const Value t72115 = p2_35181; ({ const Value t72116[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3532), Value(0.025)}; invoke(t72115, NM(330), SITE(46031), t72116, uint32_t(3)); }); });
(void)({ const Value t72117 = p2_35181; ({ const Value t72118[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3532), Value(0.025)}; invoke(t72117, NM(330), SITE(46032), t72118, uint32_t(3)); }); });
(void)({ const Value t72119 = p2_35181; ({ const Value t72120[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3532), Value(0.025)}; invoke(t72119, NM(330), SITE(46033), t72120, uint32_t(3)); }); });
return undefined;
}
// function 143182
Value w4630(const Call& c) { (void)c;   const Value s2_35150 = c.fn->held_()[0];  Value p5_35195 = c[0]; 
return f4595(p5_35195, get(s2_35150, NM(2032), SITE(46045)), undefined);
}
// function 143235
Value w4650(const Call& c) { (void)c;     Value p2_35221 = c[0]; 
(void)({ const Value t72198 = p2_35221; ({ const Value t72199[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t72198, NM(82), SITE(46081), t72199, uint32_t(3)); }); });
(void)({ const Value t72200 = p2_35221; ({ const Value t72201[] = {Value(0.32), Value(0.0), Value(function(w4651, "", 1, {}, 2))}; invoke(t72200, NM(546), SITE(46082), t72201, uint32_t(3)); }); });
return undefined;
}
// function 144156
Value w4723(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35491 = c[0]; 
return ({ const Value t72740[] = {p2_35491}; call(G.silencer_3726, undefined, t72740, uint32_t(1)); });
}
// function 144617
Value w4766(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35550 = c.fn->held_()[0];  Value p2_35650 = c[0]; 
return ({ const Value t73152[] = {p2_35650, made(SHAPE(771), {get(s2_35550, NM(136), SITE(46654))})}; call(G.covered_4443, undefined, t73152, uint32_t(2)); });
}
// function 147474
Value w4985(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36315 = c.fn->held_()[0]; const Value t0_36306 = c.fn->held_()[1]; const Value G14_36301 = c.fn->held_()[2]; const Value c3_36309 = c.fn->held_()[3]; const double hx7_36312 = num(c.fn->held_()[4]); const double hy2_36313 = num(c.fn->held_()[5]); const Value l_36311 = c.fn->held_()[6]; const Value c22_36308 = c.fn->held_()[7]; const Value d_36299 = c.fn->held_()[8];  Value p_36317 = c[0]; 
if (less(t_36315, add(t0_36306, Value(0.8)), 0)) {
(void)({ const Value t75204[] = {p_36317, G14_36301}; call(G.wiper_4575, undefined, t75204, uint32_t(2)); });
}
if (truthy(({ const Value t75205[] = {t_36315, add(t0_36306, Value(0.9)), c3_36309}; call(G.on6_4557, undefined, t75205, uint32_t(3)); }))) {
(void)({ const Value t75206 = p_36317; ({ const Value t75207[] = {Value(hx7_36312), Value(hy2_36313), Value(function(w4986, "", 1, {l_36311}, 2))}; invoke(t75206, NM(546), SITE(47733), t75207, uint32_t(3)); }); });
}
if (truthy(({ const Value t75209 = ({ const Value t75208[] = {t_36315, c22_36308, c3_36309}; call(G.on6_4557, undefined, t75208, uint32_t(3)); }); !truthy(t75209) ? t75209 : Value(!equal(get(d_36299, NM(88), SITE(47734)), TX(4092))); }))) {
if (equal(get(d_36299, NM(88), SITE(47735)), TX(1298))) { (void)({ const Value t75210[] = {p_36317, get(G14_36301, NM(127), SITE(47736)), Value(1.3)}; call(G.backseat_4586, undefined, t75210, uint32_t(3)); });
 } else { (void)({ const Value t75211[] = {p_36317, get(G14_36301, NM(127), SITE(47737)), Value(1.3), Value(equal(get(d_36299, NM(88), SITE(47738)), TX(4106)))}; call(G.onseat_4585, undefined, t75211, uint32_t(4)); });
 }
}
return undefined;
}
// at 147669
Value w5039(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36485 = c.fn->held_()[0]; const Value P14_36484 = c.fn->held_()[1]; const double t0_36487 = num(c.fn->held_()[2]); const Value d_36483 = c.fn->held_()[3]; const double x02_36488 = num(c.fn->held_()[4]);  Value t_36495 = c[0]; 
double dx_36496 = f5036(t_36495); Value m3_36497 = ({ Value t75428 = listed({listed({Value(0.0), get(G14_36485, NM(127), SITE(47892)), TX(208), made(SHAPE(813), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G14_36485, NM(127), SITE(47893))) - 0.1)), TX(208), made(SHAPE(455), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G14_36485, NM(171), SITE(47894))) - 0.3)), TX(937), made(SHAPE(827), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G14_36485, NM(171), SITE(47895))) - 0.3)), TX(999), made(SHAPE(827), {Value(1.0), Value((-1.0))})})}); f4697(t_36495, TX(2701), t75428, Value(object())); }); Value h4_36498 = ({ Value t75429 = listed({listed({Value(0.0), add(get(P14_36484, NM(422), SITE(47896)), Value(0.5)), TX(208)}), listed({Value(4.6), add(get(P14_36484, NM(422), SITE(47897)), Value(0.5)), TX(208)}), listed({Value(7.6), add(get(G14_36485, NM(646), SITE(47898)), Value(0.5)), TX(773)})}); f4697(t_36495, TX(4050), t75429, made(SHAPE(173), {Value((-1.0))})); });
return made(SHAPE(828), {made(SHAPE(829), {Value(dx_36496), Value(less(t_36495, Value(5.0), 0)), Value((dx_36496 / num(get(get(G14_36485, NM(473), SITE(47899)), NM(313), SITE(47900))))), Value((dx_36496 / num(get(get(G14_36485, NM(473), SITE(47901)), NM(313), SITE(47902))))), Value(0.0), Value(true), ({ const Value t75430[] = {Value(0.035), Value(G.UP_4580), ({ const Value t75431[] = {t_36495, Value(t0_36487), Value((t0_36487 + 0.25))}; call(G.S19_4556, undefined, t75431, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75430, uint32_t(3)); }), Value((less(t_36495, Value(t0_36487), 0) ? (0.012 * std::sin((num(t_36495) * 40.0))) : 0.0))}), ({ const Value t75432 = listed({(truthy(get(m3_36497, NM(905), SITE(47903))) ? null : m3_36497), h4_36498}); ({ const Value t75433[] = {global(NM(615), SITE(47904))}; invoke(t75432, NM(4), SITE(47905), t75433, uint32_t(1)); }); }), (less(t_36495, Value(t0_36487), 0) ? listed({({ const Value t75434[] = {d_36483, G14_36485, Value(0.035), Value(dx_36496), Value(0.0), made(SHAPE(825), {Value(1.0), t_36495})}; call(G.ghost_4581, undefined, t75434, uint32_t(6)); })}) : listed({({ const Value t75435[] = {d_36483, G14_36485, Value(G.UP_4580), Value(dx_36496), Value(0.0), made(SHAPE(813), {Value(1.0)})}; call(G.ghost_4581, undefined, t75435, uint32_t(6)); })})), (less(t_36495, Value(t0_36487), 0) ? Value(array()) : listed({Value(function(w5040, "", 1, {t_36495, Value(t0_36487), Value(x02_36488), G14_36485}, 2))})), Value(function(w5042, "fx", 2, {t_36495, Value(t0_36487), Value(x02_36488), G14_36485}, 2))});
}
// fx 147709
Value w5054(const Call& c) { (void)c;   const double hit2_36517 = num(c.fn->held_()[0]); const Value t_36525 = c.fn->held_()[1]; const Value G14_36516 = c.fn->held_()[2]; const Value P14_36515 = c.fn->held_()[3];  Value x__36537 = c[0]; Value V3_36538 = c[1]; 
{ double n3_36539 = 0.0;
for (; (n3_36539 < 9.0); (n3_36539 = (n3_36539 + 1.0))) {
{
double s2_36540 = ((n3_36539 / 9.0) * hit2_36517); double u_36541 = ((num(t_36525) - s2_36540) / 1.8);
if (((u_36541 > 0.0) && (u_36541 < 1.0))) {
(void)({ Value t75529 = ({ const Value t75525 = V3_36538; ({ const Value t75526[] = {add(({ Value t75527 = get(G14_36516, NM(127), SITE(47978)); add(t75527, f5046(Value(s2_36540), hit2_36517)); }), Value(0.5))}; invoke(t75525, NM(300), SITE(47979), t75526, uint32_t(1)); }); }); double t75530 = ({ Value t75528 = get(V3_36538, NM(33), SITE(47980)); (num(t75528) - ((0.15 + (u_36541 * 0.7)) * num(get(V3_36538, NM(88), SITE(47981))))); }); double t75531 = ((0.2 + (u_36541 * 0.6)) * num(get(V3_36538, NM(88), SITE(47982)))); Value t75532 = listed({Value(196.0), Value(186.0), Value(164.0)}); f191(x__36537, t75529, Value(t75530), t75531, t75532, Value((0.55 * (1.0 - u_36541))), Value(n3_36539)); });
}
}
} }
if (less(t_36525, Value(hit2_36517), 1)) {
{ double n3_36542 = 0.0;
for (; (n3_36542 < 14.0); (n3_36542 = (n3_36542 + 1.0))) {
{
double u_36543 = ({ double t75534 = ((num(t_36525) - hit2_36517) * 1.4); (t75534 - (n3_36542 * 0.02)); });
if (((u_36543 < 0.0) || (u_36543 > 1.0))) {
continue;
}
(void)({ const Value t75535 = TX(4132); set(x__36537, NM(49), t75535, SITE(47983)); t75535; });
(void)({ const Value t75536 = x__36537; ({ const Value t75537[] = {({ const Value t75538 = V3_36538; ({ const Value t75539[] = {({ Value t75540 = add(get(P14_36515, NM(454), SITE(47984)), Value(0.6)); add(t75540, Value((((Jmod(n3_36542, 7.0) - 3.0) * 0.22) * u_36543))); })}; invoke(t75538, NM(300), SITE(47985), t75539, uint32_t(1)); }); }), Value(({ Value t75542 = get(V3_36538, NM(33), SITE(47986)); (num(t75542) - ({ double t75541 = ((((1.5 * u_36543) - ((1.6 * u_36543) * u_36543)) + 0.1) * (0.6 + (Jmod(n3_36542, 4.0) * 0.3))); (t75541 * num(get(V3_36538, NM(88), SITE(47987)))); })); })), Value(3.0), Value(3.0)}; invoke(t75536, NM(73), SITE(47988), t75537, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 147733
Value w5059(const Call& c) { (void)c;   const Value X_36547 = c.fn->held_()[0]; const double dx_36555 = num(c.fn->held_()[1]); const Value t_36554 = c.fn->held_()[2]; const bool off3_36559 = truthy(c.fn->held_()[3]);  Value p_36562 = c[0]; 
return ({ const Value t75560 = p_36562; ({ const Value t75561[] = {add(X_36547, Value(dx_36555)), Value((-0.04)), Value(function(w5060, "", 1, {t_36554, Value(off3_36559)}, 2))}; invoke(t75560, NM(546), SITE(48002), t75561, uint32_t(3)); }); });
}
// function 148301
Value w5189(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37039 = c.fn->held_()[0];  Value p2_37048 = c[0]; 
return ({ const Value t76461[] = {p2_37048, made(SHAPE(883), {Value(less(t_37039, Value(2.18), 1)), Value((less(t_37039, Value(2.1), 0) ? (num(t_37039) * 9.0) : (num(t_37039) * 3.0)))})}; call(G.turbo_3725, undefined, t76461, uint32_t(2)); });
}
// hash 414
Value w5513(const Call& c) { (void)c;     Value a2_38176 = c[0]; Value t79808 = c[1]; if (t79808.undef()) t79808 = Value(0.0); Value b_38177 = t79808; Value t79809 = c[2]; if (t79809.undef()) t79809 = Value(0.0); Value c2_38178 = t79809; Value t79810 = c[3]; if (t79810.undef()) t79810 = Value(0.0); Value d_38179 = t79810; 
double h4_38180 = ({ double t79813 = ({ double t79812 = ({ double t79811 = Jimul(double(i32(num(a2_38176)) | i32(0.0)), 2654435761.0); double(i32(t79811) ^ i32(Jimul((double(i32(num(b_38177)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t79812) ^ i32(Jimul((double(i32(num(c2_38178)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t79813) ^ i32(Jimul((double(i32(num(d_38179)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_38180 = Jimul(({ double t79814 = h4_38180; double(i32(t79814) ^ i32(double(u32(h4_38180) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_38180 = Jimul(({ double t79815 = h4_38180; double(i32(t79815) ^ i32(double(u32(h4_38180) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_38180 = Jimul(({ double t79816 = h4_38180; double(i32(t79816) ^ i32(double(u32(h4_38180) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t79817 = h4_38180; double(i32(t79817) ^ i32(double(u32(h4_38180) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// back 2500
Value w5732(const Call& c) { (void)c;   const Value TAU83_39111 = c.fn->held_()[0];  Value p_39366 = c[0]; Value S37_39367 = c[1]; Value D9_39368 = c[2]; 
Value x_39369 = get(p_39366, NM(0), SITE(53874)); Value W6_39370 = TX(2516);
(void)({ const Value t82454 = p_39366; ({ const Value t82455[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t82456 = p_39366; ({ const Value t82457[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(4970), TX(4971), TX(4972)}; invoke(t82456, NM(1040), SITE(53875), t82457, uint32_t(7)); }); }), TX(4973), Value(1.4)}; invoke(t82454, NM(402), SITE(53876), t82455, uint32_t(5)); }); });
(void)({ const Value t82458 = p_39366; ({ const Value t82459[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4974), TX(4975), Value(1.0)}; invoke(t82458, NM(402), SITE(53877), t82459, uint32_t(5)); }); });
for (Walk t82460(listed({Value((-1.0)), Value(1.0)})); t82460.next();) { Value m3_39371 = t82460.now();
{
(void)({ const Value t82461 = p_39366; ({ const Value t82462[] = {Value(((num(m3_39371) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(4976), TX(4977), Value(1.0)}; invoke(t82461, NM(259), SITE(53878), t82462, uint32_t(8)); }); });
{ double i_39372 = 0.0;
for (; (i_39372 < 3.0); (i_39372 = (i_39372 + 1.0))) {
{
double Y_39373 = ((-30.0) + (i_39372 * 37.0));
(void)({ const Value t82464 = p_39366; ({ const Value t82465[] = {Value(((num(m3_39371) * 141.0) - 6.0)), Value((Y_39373 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t82466 = p_39366; ({ const Value t82467[] = {Value(((num(m3_39371) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_39371) * 141.0) + 6.0)), Value(0.0), TX(4978), TX(4979), TX(3941)}; invoke(t82466, NM(1040), SITE(53879), t82467, uint32_t(7)); }); }), TX(4980), Value(0.8)}; invoke(t82464, NM(259), SITE(53880), t82465, uint32_t(8)); }); });
(void)({ const Value t82468 = p_39366; ({ const Value t82469[] = {Value((num(m3_39371) * 141.0)), Value(Y_39373), Value(5.4), TX(383)}; invoke(t82468, NM(130), SITE(53881), t82469, uint32_t(4)); }); });
(void)({ const Value t82470 = p_39366; ({ const Value t82471[] = {Value((num(m3_39371) * 141.0)), Value(Y_39373), Value(4.6), Value(1.0), TX(4981)}; invoke(t82470, NM(450), SITE(53882), t82471, uint32_t(5)); }); });
(void)({ const Value t82472 = p_39366; ({ const Value t82473[] = {TX(4979), Value(1.1), Value((num(m3_39371) * 141.0)), Value(Y_39373), Value(((num(m3_39371) * 141.0) + 2.0)), Value((Y_39373 - 3.6))}; invoke(t82472, NM(92), SITE(53883), t82473, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t82474 = p_39366; ({ const Value t82475[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(383)}; invoke(t82474, NM(130), SITE(53884), t82475, uint32_t(4)); }); });
{ double i_39374 = 0.0;
for (; (i_39374 < 150.0); (i_39374 = (i_39374 + 1.0))) {
{
double a2_39375 = ((i_39374 * num(TAU83_39111)) / 150.0); double c2_39376 = std::cos(a2_39375); double s2_39377 = std::sin(a2_39375);
(void)({ const Value t82477 = p_39366; ({ const Value t82478[] = {(truthy(Jmod(i_39374, 2.0)) ? TX(4982) : TX(4945)), Value(1.6), Value((c2_39376 * 92.0)), Value(((-2.0) + (s2_39377 * 92.0))), Value((c2_39376 * 96.4)), Value(((-2.0) + (s2_39377 * 96.4)))}; invoke(t82477, NM(92), SITE(53885), t82478, uint32_t(6)); }); });
}
} }
(void)({ const Value t82479 = p_39366; ({ const Value t82480[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(4983)}; invoke(t82479, NM(450), SITE(53886), t82480, uint32_t(5)); }); });
(void)({ const Value t82481 = p_39366; ({ const Value t82482[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_39369, NM(282), SITE(53888))) ? ({ const Value t82483 = p_39366; ({ const Value t82484[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(4787), TX(4984)}; invoke(t82483, NM(1040), SITE(53887), t82484, uint32_t(6)); }); }) : TX(4985))}; invoke(t82481, NM(130), SITE(53889), t82482, uint32_t(4)); }); });
(void)({ const Value t82485 = p_39366; ({ const Value t82486[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(110), TX(4986)}; invoke(t82485, NM(196), SITE(53890), t82486, uint32_t(5)); }); });
(void)({ const Value t82487 = p_39366; ({ const Value t82488[] = {S37_39367, get(S37_39367, NM(278), SITE(53891)), get(S37_39367, NM(412), SITE(53892)), Value(78.0), Value(3.4), TX(4987)}; invoke(t82487, NM(878), SITE(53893), t82488, uint32_t(6)); }); });
(void)({ const Value t82489 = p_39366; ({ const Value t82490[] = {S37_39367, Value(79.0), made(SHAPE(1020), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W6_39370, TX(4988), W6_39370}), TX(4989)})}; invoke(t82489, NM(2430), SITE(53894), t82490, uint32_t(3)); }); });
(void)({ const Value t82491 = p_39366; ({ const Value t82492[] = {S37_39367, Value(60.0), Value(10.6), W6_39370, made(SHAPE(1036), {made(SHAPE(995), {Value(0.8), Value(0.17), Value(0.35)}), TX(4909), Value(1000.0)})}; invoke(t82491, NM(2431), SITE(53895), t82492, uint32_t(5)); }); });
(void)({ const Value t82493 = p_39366; ({ const Value t82494[] = {TX(4792), Value(0.0), Value(21.0), Value(8.0), TX(4990), made(SHAPE(1037), {Value(700.0)})}; invoke(t82493, NM(696), SITE(53896), t82494, uint32_t(6)); }); });
(void)({ const Value t82495 = p_39366; ({ const Value t82496[] = {add(TX(4794), get(S37_39367, NM(2432), SITE(53897))), Value(0.0), Value(30.0), Value(6.6), TX(4988), made(SHAPE(98), {Value(5.4)})}; invoke(t82495, NM(696), SITE(53898), t82496, uint32_t(6)); }); });
return undefined;
}
// max 3316
Value w5794(const Call& c) { (void)c;     Value r_39839 = c[0]; 
return Value((std::ceil(((num(r_39839) * 1.1) / 1000.0)) * 1000.0));
}
// function 3534
Value w5814(const Call& c) { (void)c;   const Value p_39972 = c.fn->held_()[0];  const Value t84039 = listOf(c[0]); Value c2_39985 = element(t84039, 0.0); Value on13_39986 = element(t84039, 1.0); Value i_39987 = c[1]; 
Value X_39988 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_39987); Value y_39989 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_39987);
(void)({ const Value t84040 = p_39972; ({ const Value t84041[] = {X_39988, y_39989, Value(4.0), (truthy(on13_39986) ? c2_39985 : TX(5275))}; invoke(t84040, NM(130), SITE(54792), t84041, uint32_t(4)); }); });
(void)({ const Value t84042 = p_39972; ({ const Value t84043[] = {X_39988, y_39989, Value(4.0), Value(0.7), TX(5185)}; invoke(t84042, NM(450), SITE(54793), t84043, uint32_t(5)); }); });
return undefined;
}
// live 5940
Value w5989(const Call& c) { Globals& G = *now_; (void)c;     Value p_41081 = c[0]; Value S37_41082 = c[1]; Value D9_41083 = c[2]; Value v_41084 = c[3]; 
(void)({ const Value t86788 = p_41081; ({ const Value t86789[] = {get(v_41084, NM(57), SITE(56487)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t86790 = v_41084; ({ const Value t86791[] = {TX(5657), TX(4969)}; invoke(t86790, NM(365), SITE(56488), t86791, uint32_t(2)); }); }), ({ Obj* t86792 = object(2); copyInto(t86792, G.AIR2_191); t86792->put(NM(2399), Value(16.0)); Value{t86792}; })}; invoke(t86788, NM(2429), SITE(56489), t86789, uint32_t(6)); }); });
(void)({ const Value t86793 = p_41081; ({ const Value t86794[] = {get(v_41084, NM(876), SITE(56490)), Value(1.0), Value(86.5), Value(15.0), TX(5657), ({ Obj* t86795 = object(2); copyInto(t86795, G.AIR2_191); t86795->put(NM(2399), Value(46.0)); Value{t86795}; })}; invoke(t86793, NM(2429), SITE(56491), t86794, uint32_t(6)); }); });
(void)({ const Value t86796 = p_41081; ({ const Value t86797[] = {get(v_41084, NM(2438), SITE(56492)), Value(38.0), Value(87.5), Value(7.6), TX(5658), made(SHAPE(1024), {Value(23.0)})}; invoke(t86796, NM(60), SITE(56493), t86797, uint32_t(6)); }); });
(void)({ const Value t86798 = p_41081; ({ const Value t86799[] = {Value(0.0), Value((-11.0)), ({ const Value t86800 = p_41081; ({ const Value t86801[] = {S37_41082, get(v_41084, NM(28), SITE(56494))}; invoke(t86800, NM(1361), SITE(56495), t86801, uint32_t(2)); }); }), TX(4873), Value(72.0), Value(7.0), TX(5659), Value(24.0)}; invoke(t86798, NM(657), SITE(56496), t86799, uint32_t(8)); }); });
(void)({ const Value t86802 = p_41081; ({ const Value t86803[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(5660)}; invoke(t86802, NM(130), SITE(56497), t86803, uint32_t(4)); }); });
(void)({ const Value t86804 = p_41081; ({ const Value t86805[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(5661)}; invoke(t86804, NM(130), SITE(56498), t86805, uint32_t(4)); }); });
return undefined;
}
// function 6550
Value w6045(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41346 = c.fn->held_()[0]; const Value S37_41347 = c.fn->held_()[1];  Value i_41352 = c[0]; Value f3_41353 = c[1]; 
(void)({ const Value t87656 = self; ({ const Value t87657[] = {p_41346, Value((-1.0)), f3_41353, (({ double t87658 = (num(f3_41353) * num(get(S37_41347, NM(412), SITE(57041)))); less(Value(t87658), get(S37_41347, NM(278), SITE(57042)), 3); }) ? TX(5823) : TX(5824))}; invoke(t87656, NM(1546), SITE(57043), t87657, uint32_t(4)); }); });
return undefined;
}
// pos 6720
Value w6071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41445 = c[0]; Value r_41446 = c[1]; 
return listed({({ const Value t87896 = self; ({ const Value t87897[] = {({ const Value t87898[] = {Value((num(r_41446) / num(get(S37_41445, NM(412), SITE(57210)))))}; call(G.clamp3_164, undefined, t87898, uint32_t(1)); })}; invoke(t87896, NM(300), SITE(57211), t87897, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// at11 7128
Value f6110(Value r_41652, Value D9_41643, Value S37_41644, Value rpm_41647, Value p_41642) { 
if (truthy(get(D9_41643, NM(1621), SITE(57733)))) {
return ({ const Value t88554 = D9_41643; ({ const Value t88555[] = {S37_41644, r_41652, rpm_41647}; invoke(t88554, NM(1621), SITE(57734), t88555, uint32_t(3)); }); });
}
Value a2_41653 = ({ const Value t88556 = p_41642; ({ const Value t88557[] = {S37_41644, r_41652}; invoke(t88556, NM(1361), SITE(57735), t88557, uint32_t(2)); }); }); double c2_41654 = std::cos(num(a2_41653)); double s2_41655 = std::sin(num(a2_41653)); Value R3_41656 = ({ const Value t88558 = get(D9_41643, NM(733), SITE(57736)); truthy(t88558) ? t88558 : add(get(S37_41644, NM(313), SITE(57737)), Value(3.0)); });
return listed({({ Value t88559 = get(S37_41644, NM(0), SITE(57738)); add(t88559, Value((c2_41654 * num(R3_41656)))); }), ({ Value t88560 = get(S37_41644, NM(33), SITE(57739)); add(t88560, Value((s2_41655 * num(R3_41656)))); }), Value(c2_41654), Value(s2_41655)});
}
// beginPath 7432
Value w6127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_217 = (G.held2_218 = false));
(void)(G.x0_205 = (G.y0_206 = Value(1000000000.0)));
(void)(G.x1_207 = (G.y1_208 = Value((-1000000000.0))));
(void)({ const Value t88727 = get(G.P_202, NM(148), SITE(57915)); ({ const Value t88728[] = {self}; invoke(t88727, NM(63), SITE(57916), t88728, uint32_t(1)); }); });
return undefined;
}
// hips 7691
Value w6160(const Call& c) { Globals& G = *now_; (void)c;     Value t_41829 = c[0]; 
return made(SHAPE(1103), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t88828[] = {t_41829}; call(G.sin_238, undefined, t88828, uint32_t(1)); }))))});
}
// hug 7838
Value w6240(const Call& c) { Globals& G = *now_; (void)c;     Value t_41927 = c[0]; 
return made(SHAPE(6), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t88999[] = {Value((num(t_41927) * 5.0))}; call(G.sin_238, undefined, t88999, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// beams 8701
Value w6287(const Call& c) { Globals& G = *now_; (void)c;     Value pos_41997 = c[0]; Value t89102 = c[1]; if (t89102.undef()) t89102 = Value(0.0); Value phase2_41998 = t89102; Value t89103 = c[2]; if (t89103.undef()) t89103 = Value(0.0); Value foul_41999 = t89103; 
return made(SHAPE(1145), {Value(((less(phase2_41998, Value(3.0), 0) && less(pos_41997, Value(({ double t89104 = G.FIRST_261; (t89104 - G.EARLY_263); })), 3)) && less(pos_41997, Value(({ double t89105 = G.FIRST_261; (t89105 + G.WIDE3_262); })), 0))), Value(((less(phase2_41998, Value(3.0), 0) && less(pos_41997, Value((-G.EARLY_263)), 3)) && less(pos_41997, Value(G.WIDE3_262), 0))), Value((less(foul_41999, Value(0.0), 1) || (equal(phase2_41998, Value(0.0)) && less(pos_41997, Value(G.WIDE3_262), 3))))});
}
// draw 11380
Value w6445(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42786 = c[0]; Value r_42787 = c[1]; Value s2_42788 = c[2]; 
(void)({ const Value t90780 = P14_42786; ({ const Value t90781[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED_393}; invoke(t90780, NM(259), SITE(59123), t90781, uint32_t(5)); }); });
(void)({ const Value t90782 = P14_42786; ({ const Value t90783[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t90784 = P14_42786; ({ const Value t90785[] = {G.SLATE2_398}; invoke(t90784, NM(375), SITE(59124), t90785, uint32_t(1)); }); })}; invoke(t90782, NM(129), SITE(59125), t90783, uint32_t(2)); }); });
{ double e_42789 = 0.0;
for (; (e_42789 < 3.0); (e_42789 = (e_42789 + 1.0))) {
{
double a2_42790 = (13.0 + (e_42789 * 11.0));
(void)({ const Value t90787 = P14_42786; ({ const Value t90788[] = {listed({listed({Value(a2_42790), Value((-2.0))}), listed({Value(a2_42790), Value(13.0)}), listed({Value((a2_42790 + 4.6)), Value(21.5)}), listed({Value((a2_42790 + 9.2)), Value(13.0)}), listed({Value((a2_42790 + 9.2)), Value((-2.0))})}), G.RED_393}; invoke(t90787, NM(129), SITE(59126), t90788, uint32_t(2)); }); });
(void)({ const Value t90789 = P14_42786; ({ const Value t90790[] = {listed({listed({listed({Value(a2_42790), Value(13.0)}), listed({Value((a2_42790 + 4.6)), Value(21.5)}), listed({Value((a2_42790 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_42786, NM(361), SITE(59127))))))}; invoke(t90789, NM(372), SITE(59128), t90790, uint32_t(3)); }); });
(void)({ const Value t90791[] = {P14_42786, listed({listed({Value((a2_42790 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK2_408}; call(G.gothic_407, undefined, t90791, uint32_t(3)); });
(void)({ const Value t90792[] = {P14_42786, Value((a2_42790 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_42788, Value(e_42789)), Value(0.3)}; call(G.win_402, undefined, t90792, uint32_t(9)); });
}
} }
(void)({ const Value t90793 = P14_42786; ({ const Value t90794[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED_393}; invoke(t90793, NM(259), SITE(59129), t90794, uint32_t(5)); }); });
for (Walk t90795(listed({Value(12.0), Value(24.0), Value(35.0)})); t90795.next();) { Value b_42791 = t90795.now();
(void)({ const Value t90796 = P14_42786; ({ const Value t90797[] = {listed({listed({listed({Value(0.0), b_42791}), listed({Value(10.0), b_42791})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P14_42786, NM(361), SITE(59130))))))}; invoke(t90796, NM(372), SITE(59131), t90797, uint32_t(3)); }); });
}
(void)({ const Value t90798[] = {P14_42786, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK2_408}; call(G.gothic_407, undefined, t90798, uint32_t(3)); });
(void)({ const Value t90799[] = {P14_42786, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_404, undefined, t90799, uint32_t(4)); });
(void)({ const Value t90800 = P14_42786; ({ const Value t90801[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t90802 = P14_42786; ({ const Value t90803[] = {G.COPPER_397}; invoke(t90802, NM(375), SITE(59132), t90803, uint32_t(1)); }); })}; invoke(t90800, NM(129), SITE(59133), t90801, uint32_t(2)); }); });
for (Walk t90804(listed({Value((-0.4)), Value(8.2)})); t90804.next();) { Value a2_42792 = t90804.now();
{
(void)({ const Value t90805 = P14_42786; ({ const Value t90806[] = {a2_42792, Value(33.0), Value(2.2), Value(5.0), G.RED_393}; invoke(t90805, NM(259), SITE(59134), t90806, uint32_t(5)); }); });
(void)({ const Value t90807[] = {P14_42786, a2_42792, Value(38.0), Value(2.2), Value(6.4), G.COPPER_397, Value(0.2)}; call(G.tri_401, undefined, t90807, uint32_t(7)); });
}
}
(void)({ const Value t90808[] = {P14_42786, Value(5.0), Value(63.0)}; call(G.cross_403, undefined, t90808, uint32_t(3)); });
return undefined;
}
// P14 12762
Value f6556(double t_43457, Value z_43451, double z2_43453, Value i_43446, double up6_43452, Value K_43445, double w_43454) { Globals& G = *now_; 
Value Z5_43458 = ({ const Value t92540[] = {z_43451, Value(z2_43453), Value(t_43457)}; call(G.mix_25, undefined, t92540, uint32_t(3)); }); Value X_43459 = ({ Value t92541 = add(get(i_43446, NM(283), SITE(60272)), Value(((up6_43452 * 150.0) * t_43457))); add(t92541, Value(((26.0 * std::sin(num(add(Value((t_43457 * 7.0)), get(i_43446, NM(296), SITE(60273)))))) * t_43457))); });
return listed({({ const Value t92542 = K_43445; ({ const Value t92543[] = {X_43459, Z5_43458}; invoke(t92542, NM(419), SITE(60274), t92543, uint32_t(2)); }); }), ({ const Value t92544 = K_43445; ({ const Value t92545[] = {add(({ const Value t92546 = get(K_43445, NM(287), SITE(60275)); ({ const Value t92547[] = {X_43459, Z5_43458}; invoke(t92546, NM(6), SITE(60276), t92547, uint32_t(2)); }); }), Value(1.0)), Z5_43458}; invoke(t92544, NM(420), SITE(60277), t92545, uint32_t(2)); }); }), Value((({ double t92548 = (w_43454 * num(get(K_43445, NM(101), SITE(60278)))); (t92548 / num(add(Z5_43458, get(K_43445, NM(409), SITE(60279))))); }) * (0.7 + (0.3 * std::cos((t_43457 * 5.0))))))});
}
// has 15713
Value w6763(const Call& c) { (void)c;     Value R3_45063 = c[0]; 
return get(R3_45063, NM(2481), SITE(63441));
}
// whitegate 16867
Value w6842(const Call& c) { Globals& G = *now_; (void)c;     Value K_45371 = c[0]; Value q2_45372 = c[1]; Value T4_45373 = c[2]; 
Value P14_45374 = f228(K_45371, T4_45373, undefined); Value w_45375 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_45376 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t97966(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t97966.next();) { Value a2_45377 = t97966.now();
(void)({ const Value t97967 = P14_45374; ({ const Value t97968[] = {Value((num(a2_45377) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_45377, Value(2.4)) || equal(a2_45377, Value((-2.6)))) ? 4.0 : 3.4)), w_45375}; invoke(t97967, NM(259), SITE(63849), t97968, uint32_t(5)); }); });
}
(void)({ const Value t97969 = P14_45374; ({ const Value t97970[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_45375}; invoke(t97969, NM(129), SITE(63850), t97970, uint32_t(2)); }); });
(void)({ const Value t97971 = P14_45374; ({ const Value t97972[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_45376}; invoke(t97971, NM(259), SITE(63851), t97972, uint32_t(5)); }); });
(void)({ const Value t97973 = P14_45374; ({ const Value t97974[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_45376}; invoke(t97973, NM(259), SITE(63852), t97974, uint32_t(5)); }); });
(void)({ const Value t97975 = P14_45374; ({ const Value t97976[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_45375, Value(1.2)}; invoke(t97975, NM(372), SITE(63853), t97976, uint32_t(3)); }); });
(void)({ const Value t97977 = P14_45374; ({ const Value t97978[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t97977, NM(130), SITE(63854), t97978, uint32_t(4)); }); });
if (less(get(K_45371, NM(136), SITE(63855)), Value(0.4), 0)) {
(void)({ const Value t97979[] = {P14_45374, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_546, undefined, t97979, uint32_t(7)); });
(void)({ const Value t97980[] = {P14_45374, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_546, undefined, t97980, uint32_t(7)); });
}
return undefined;
}
// hayracks 16928
Value w6846(const Call& c) { Globals& G = *now_; (void)c;     Value K_45406 = c[0]; Value q2_45407 = c[1]; Value T4_45408 = c[2]; 
Value P14_45409 = f228(K_45406, T4_45408, undefined);
(void)({ const Value t98055 = P14_45409; ({ const Value t98056[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t98055, NM(379), SITE(63907), t98056, uint32_t(8)); }); });
(void)({ const Value t98057 = P14_45409; ({ const Value t98058[] = {({ const Value t98059 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t98060[] = {Value(function(w6847, "", 1, {}, 2))}; invoke(t98059, NM(41), SITE(63908), t98060, uint32_t(1)); }); }), get(P14_45409, NM(365), SITE(63909)), Value(0.6)}; invoke(t98057, NM(372), SITE(63910), t98058, uint32_t(3)); }); });
(void)({ const Value t98061 = P14_45409; ({ const Value t98062[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t98061, NM(259), SITE(63911), t98062, uint32_t(5)); }); });
(void)({ const Value t98063 = P14_45409; ({ const Value t98064[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P14_45409, NM(365), SITE(63912)), Value(0.7)}; invoke(t98063, NM(372), SITE(63913), t98064, uint32_t(3)); }); });
if ((less(get(K_45406, NM(445), SITE(63914)), Value(0.5), 1) || less(get(K_45406, NM(136), SITE(63915)), Value(0.7), 1))) {
return undefined;
}
{ double e_45411 = 0.0;
for (; (e_45411 < 5.0); (e_45411 = (e_45411 + 1.0))) {
{
double a2_45412 = (e_45411 * 2.6);
(void)({ const Value t98066 = P14_45409; ({ const Value t98067[] = {listed({listed({Value((a2_45412 - 0.95)), Value(0.25)}), listed({Value((a2_45412 - 0.8)), Value(1.2)}), listed({Value((a2_45412 - 0.1)), Value(2.0)}), listed({Value((a2_45412 + 0.6)), Value(1.3)}), listed({Value((a2_45412 + 0.95)), Value(0.3)})}), ({ Value t98068 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t98068, double(i32(e_45411) & i32(1.0))); })}; invoke(t98066, NM(129), SITE(63916), t98067, uint32_t(2)); }); });
(void)({ const Value t98069 = P14_45409; ({ const Value t98070[] = {listed({listed({listed({Value(a2_45412), Value(0.0)}), listed({Value(a2_45412), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t98069, NM(372), SITE(63917), t98070, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t98073 = ({ const Value t98071[] = {K_45406}; call(G.out_539, undefined, t98071, uint32_t(1)); }); !truthy(t98073) ? t98073 : ({ const Value t98072[] = {K_45406}; call(G.warm2_540, undefined, t98072, uint32_t(1)); }); }))) {
(void)({ const Value t98074[] = {K_45406, q2_45407, Value(12.4), made(SHAPE(1210), {TX(640), TX(945), Value(2.0), TX(6107)})}; call(G.one2_541, undefined, t98074, uint32_t(4)); });
}
return undefined;
}
// rvtow 19024
Value w6945(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_617, NM(2204), SITE(64541)), get(G.TOW_618, NM(2493), SITE(64542))});
}
// bell 20015
Value w6989(const Call& c) { (void)c;     Value r_45999 = c[0]; 
Value q2_46000 = Value(0.0);
{ double i_46001 = 0.0;
for (; (i_46001 < 4.0); (i_46001 = (i_46001 + 1.0))) {
(void)(q2_46000 = ({ Value t99581 = q2_46000; add(t99581, call(r_45999, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_46000) - 2.0) * 1.732));
}
// function 20403
Value w7035(const Call& c) { (void)c;     Value q2_46204 = c[0]; 
return Value(!truthy(get(q2_46204, NM(679), SITE(65590))));
}
// rail 21170
Value w7118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46621 = c[0]; Value far6_46622 = c[1]; 
Value w_46623 = get(get(self, NM(807), SITE(66591)), NM(32), SITE(66592));
{ double i_46624 = std::floor(({ double t101163 = (num(s2_46621) - 4.0); (t101163 / G.CELL3_684); })); double e_46625 = std::floor(({ Value t101164 = add(s2_46621, far6_46622); (num(t101164) / G.CELL3_684); }));
for (; (i_46624 <= e_46625); (i_46624 = (i_46624 + 1.0))) {
{
Value r_46626 = ({ const Value t101165 = get(self, NM(2442), SITE(66593)); ({ const Value t101166[] = {Value(i_46624)}; invoke(t101165, NM(325), SITE(66594), t101166, uint32_t(1)); }); });
if (({ Value t101167 = r_46626; equal(t101167, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2442), SITE(66595)), NM(326), SITE(66596)), Value(900.0), 1)) {
(void)({ const Value t101168 = get(self, NM(2442), SITE(66597)); invoke(t101168, NM(327), SITE(66598), nullptr, uint32_t(0)); });
}
(void)(r_46626 = Value((less(get(({ const Value t101169 = w_46623; ({ const Value t101170[] = {Value(({ double t101171 = i_46624; (t101171 * G.CELL3_684); }))}; invoke(t101169, NM(305), SITE(66599), t101170, uint32_t(1)); }); }), NM(619), SITE(66600)), Value(0.02), 1) || less(get(({ const Value t101172 = w_46623; ({ const Value t101173[] = {Value((({ double t101175 = ({ double t101174 = i_46624; (t101174 * G.CELL3_684); }); (t101175 + G.CELL3_684); }) - 1.0))}; invoke(t101172, NM(305), SITE(66601), t101173, uint32_t(1)); }); }), NM(619), SITE(66602)), Value(0.02), 1))));
(void)({ const Value t101176 = get(self, NM(2442), SITE(66603)); ({ const Value t101177[] = {Value(i_46624), r_46626}; invoke(t101176, NM(328), SITE(66604), t101177, uint32_t(2)); }); });
}
}
if (truthy(r_46626)) {
return Value(Jmax(0.0, (({ double t101178 = i_46624; (t101178 * G.CELL3_684); }) - num(s2_46621))));
}
}
} }
return null;
}
// word 21267
Value w7123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_46649 = c[0]; Value t101254 = c[1]; if (t101254.undef()) t101254 = TX(32); Value right_46650 = t101254; 
if (((({ Value t101255 = get(self, NM(1200), SITE(66693)); !equal(t101255, ({ 0.0; undefined; })); }) && (({ Value t101256 = get(get(self, NM(807), SITE(66694)), NM(90), SITE(66695)); (num(t101256) - num(get(self, NM(1200), SITE(66696)))); }) < 2.0)) && ({ Value t101257 = get(get(self, NM(807), SITE(66697)), NM(90), SITE(66698)); less(t101257, get(self, NM(1200), SITE(66699)), 3); }))) {
return listed({TX(6169), TX(26)});
}
if (!truthy(get(self, NM(84), SITE(66700)))) {
return null;
}
if (truthy(get(self, NM(499), SITE(66701)))) {
return listed({glue({TX(6170)}), TX(2574)});
}
if ((!equal(get(self, NM(251), SITE(66702)), null) && less(get(self, NM(251), SITE(66703)), Value(0.0), 1))) {
return listed({glue({TX(6171), ({ const Value t101258[] = {get(self, NM(251), SITE(66704))}; call(far6_46649, undefined, t101258, uint32_t(1)); }), TX(6172), (truthy(right_46650) ? glue({TX(3065), right_46650}) : TX(6173))}), (equal(get(self, NM(88), SITE(66705)), null) ? TX(4563) : TX(2574))});
}
return null;
}
// rail 26068
Value w7273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47612 = c[0]; Value side7_47613 = c[1]; 
double i_47614 = std::floor((num(s2_47612) / G.STEP3_812));
if (!truthy(({ const Value t103867 = self; ({ const Value t103868[] = {Value(i_47614), side7_47613}; invoke(t103867, NM(84), SITE(69489), t103868, uint32_t(2)); }); }))) {
return null;
}
double a2_47615 = i_47614; double b_47616 = (i_47614 + 1.0);
{ double e_47624 = 0.0;
for (; truthy(({ const bool t103872 = (e_47624 < 4.0); !t103872 ? Value(t103872) : ({ const Value t103870 = self; ({ const Value t103871[] = {Value((a2_47615 - 1.0)), side7_47613}; invoke(t103870, NM(84), SITE(69490), t103871, uint32_t(2)); }); }); })); (e_47624 = (e_47624 + 1.0))) {
(a2_47615 = (a2_47615 - 1.0));
} }
{ double e_47625 = 0.0;
for (; truthy(({ const bool t103876 = (e_47625 < 4.0); !t103876 ? Value(t103876) : ({ const Value t103874 = self; ({ const Value t103875[] = {Value(b_47616), side7_47613}; invoke(t103874, NM(84), SITE(69491), t103875, uint32_t(2)); }); }); })); (e_47625 = (e_47625 + 1.0))) {
(b_47616 = (b_47616 + 1.0));
} }
double A3_47617 = ({ double t103877 = a2_47615; (t103877 * G.STEP3_812); }); double B8_47618 = ({ double t103878 = b_47616; (t103878 * G.STEP3_812); }); Value w_47619 = get(self, NM(32), SITE(69492)); Value R3_47620 = ({ Value t103881 = get(get(w_47619, NM(287), SITE(69493)), NM(507), SITE(69494)); element(t103881, get(({ const Value t103879 = w_47619; ({ const Value t103880[] = {s2_47612}; invoke(t103879, NM(289), SITE(69495), t103880, uint32_t(1)); }); }), NM(291), SITE(69496))); }); Value k_47621 = (truthy(get(R3_47620, NM(547), SITE(69498))) ? ({ const Value t103882[] = {get(w_47619, NM(296), SITE(69497)), Value(646.0), Value(std::floor(((i_47614 * G.STEP3_812) / 2600.0)))}; call(G.hash_28, undefined, t103882, uint32_t(3)); }) : Value(0.0));
double left_47622 = (truthy(({ const Value t103887 = ({ const Value t103883 = self; ({ const Value t103884[] = {Value((a2_47615 - 1.0)), side7_47613}; invoke(t103883, NM(84), SITE(69499), t103884, uint32_t(2)); }); }); truthy(t103887) ? t103887 : Value(equal(({ const Value t103885 = self; ({ const Value t103886[] = {Value((A3_47617 - 6.0)), side7_47613}; invoke(t103885, NM(499), SITE(69500), t103886, uint32_t(2)); }); }), TX(211))); })) ? 99.0 : (num(s2_47612) - A3_47617)); double right_47623 = (truthy(({ const Value t103892 = ({ const Value t103888 = self; ({ const Value t103889[] = {Value(b_47616), side7_47613}; invoke(t103888, NM(84), SITE(69501), t103889, uint32_t(2)); }); }); truthy(t103892) ? t103892 : Value(equal(({ const Value t103890 = self; ({ const Value t103891[] = {Value((B8_47618 + 6.0)), side7_47613}; invoke(t103890, NM(499), SITE(69502), t103891, uint32_t(2)); }); }), TX(211))); })) ? 99.0 : (B8_47618 - num(s2_47612)));
return made(SHAPE(1279), {Value(A3_47617), Value(B8_47618), Value((less(k_47621, Value(0.4), 0) ? 0.0 : (less(k_47621, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t103893[] = {({ const Value t103894[] = {Value((Jmin(left_47622, right_47623) / 9.0))}; call(G.clamp_24, undefined, t103894, uint32_t(1)); })}; call(G.S_26, undefined, t103893, uint32_t(1)); })});
}
// lampOn 27171
Value w7370(const Call& c) { (void)c;     Value q2_47931 = c[0]; Value t104785 = c[1]; if (t104785.undef()) t104785 = Value(0.66); Value k_47932 = t104785; 
return listed({Value((num(element(q2_47931, 0.0)) * num(k_47932))), Value(((num(element(q2_47931, 1.0)) * num(k_47932)) * 0.9)), Value(((num(element(q2_47931, 2.0)) * num(k_47932)) * 0.74))});
}
// roof 27319
Value w7382(const Call& c) { (void)c;     Value K_47989 = c[0]; Value i_47990 = c[1]; Value B8_47991 = c[2]; Value T4_47992 = c[3]; 
(void)({ const Value t105015 = B8_47991; ({ const Value t105016[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t105017 = T4_47992; ({ const Value t105018[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t105017, NM(99), SITE(70332), t105018, uint32_t(1)); }); })}; invoke(t105015, NM(402), SITE(70333), t105016, uint32_t(2)); }); });
return undefined;
}
// function 27570
Value w7416(const Call& c) { (void)c;   Box* plan8_48118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_48080 = c.fn->held_()[1];  Value t_48141 = c[0]; 
return ({ const Value t105687 = ({ const Value t105684 = get(plan8_48118->v, NM(330), SITE(71054)); ({ const Value t105685[] = {Value(function(w7417, "", 1, {t_48141}, 2))}; invoke(t105684, NM(8), SITE(71055), t105685, uint32_t(1)); }); }); !truthy(t105687) ? t105687 : Value(!({ Value t105686 = get(g_48080, NM(259), SITE(71056)); f693(t105686, get(t_48141, NM(259), SITE(71057)), Value((-0.1)), undefined); })); });
}
// function 27678
Value w7428(const Call& c) { (void)c;   const Value K_48180 = c.fn->held_()[0]; const Value g_48182 = c.fn->held_()[1]; const Value z_48183 = c.fn->held_()[2]; const double k_48184 = num(c.fn->held_()[3]);   
Value X_48186 = ({ const Value t105757 = K_48180; ({ const Value t105758[] = {get(g_48182, NM(283), SITE(71141)), z_48183}; invoke(t105757, NM(419), SITE(71142), t105758, uint32_t(2)); }); });
(void)({ const Value t105759 = get(K_48180, NM(127), SITE(71143)); invoke(t105759, NM(54), SITE(71144), nullptr, uint32_t(0)); });
(void)({ const Value t105760 = get(K_48180, NM(127), SITE(71145)); ({ const Value t105761[] = {X_48186, Value(0.0)}; invoke(t105760, NM(120), SITE(71146), t105761, uint32_t(2)); }); });
(void)({ const Value t105762 = get(K_48180, NM(127), SITE(71147)); ({ const Value t105763[] = {Value(k_48184), Value(1.0)}; invoke(t105762, NM(122), SITE(71148), t105763, uint32_t(2)); }); });
(void)({ const Value t105764 = get(K_48180, NM(127), SITE(71149)); ({ const Value t105765[] = {Value((-num(X_48186))), Value(0.0)}; invoke(t105764, NM(120), SITE(71150), t105765, uint32_t(2)); }); });
(void)({ const Value t105766 = K_48180; ({ const Value t105767[] = {g_48182, z_48183}; invoke(t105766, NM(1449), SITE(71151), t105767, uint32_t(2)); }); });
(void)({ const Value t105768 = get(K_48180, NM(127), SITE(71152)); invoke(t105768, NM(61), SITE(71153), nullptr, uint32_t(0)); });
return undefined;
}
// function 28072
Value w7444(const Call& c) { (void)c;   const Value S37_48232 = c.fn->held_()[0]; const Value v_48238 = c.fn->held_()[1];  Value c2_48248 = c[0]; 
return ({ const Value t105940 = Value(function(w7445, "", 0, {S37_48232, c2_48248, v_48238}, 0)); call(t105940, undefined, nullptr, uint32_t(0)); });
}
// function 32414
static Sleeper g7519(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48452 = c[0]; 
Value o_48453 = ({ const Value t107030 = S37_48452; ({ const Value t107031[] = {TX(695)}; invoke(t107030, NM(897), SITE(72082), t107031, uint32_t(1)); }); }); Value d_48454 = ({ const Value t107032 = S37_48452; ({ const Value t107033[] = {({ const Value t107034[] = {S37_48452}; call(G.breed_964, undefined, t107034, uint32_t(1)); }), o_48453}; invoke(t107032, NM(898), SITE(72083), t107033, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107035 = o_48453; ({ const Value t107036[] = {get(S37_48452, NM(0), SITE(72084)), get(S37_48452, NM(298), SITE(72085))}; invoke(t107035, NM(895), SITE(72086), t107036, uint32_t(2)); }); })});
Value b_48455 = ({ const Value t107037 = S37_48452; ({ const Value t107038[] = {TX(843), add(get(S37_48452, NM(0), SITE(72087)), Value(0.8)), Value((num(get(S37_48452, NM(298), SITE(72088))) - 0.05))}; invoke(t107037, NM(904), SITE(72089), t107038, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107039 = o_48453; ({ const Value t107040[] = {TX(800), Value(1.6), made(SHAPE(200), {TX(825), Value(1.0)})}; invoke(t107039, NM(899), SITE(72090), t107040, uint32_t(3)); }); })});
(void)({ const bool t107041 = true; set(d_48454, NM(900), Value(t107041), SITE(72091)); t107041; });
(void)(co_await Each{({ const Value t107042 = d_48454; ({ const Value t107043[] = {add(get(S37_48452, NM(0), SITE(72092)), Value(0.35)), Value((num(get(S37_48452, NM(298), SITE(72093))) - 0.06))}; invoke(t107042, NM(895), SITE(72094), t107043, uint32_t(2)); }); })});
(void)({ const double t107044 = 1.0; set(d_48454, NM(121), Value(t107044), SITE(72095)); t107044; });
(void)({ const double t107045 = 0.9; set(d_48454, NM(737), Value(t107045), SITE(72096)); t107045; });
(void)({ const Value t107046 = S37_48452; ({ const Value t107047[] = {TX(924), Value((-24.0)), d_48454}; invoke(t107046, NM(879), SITE(72097), t107047, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107048 = o_48453; ({ const Value t107049[] = {TX(773), ({ const Value t107050 = S37_48452; ({ const Value t107051[] = {Value(5.0), Value(9.0)}; invoke(t107050, NM(304), SITE(72098), t107051, uint32_t(2)); }); })}; invoke(t107048, NM(899), SITE(72099), t107049, uint32_t(2)); }); })});
(void)({ const double t107052 = 0.0; set(d_48454, NM(737), Value(t107052), SITE(72100)); t107052; });
(void)(co_await Each{({ const Value t107053 = o_48453; ({ const Value t107054[] = {TX(799), Value(1.4)}; invoke(t107053, NM(899), SITE(72101), t107054, uint32_t(2)); }); })});
(void)({ const bool t107055 = true; set(b_48455, NM(905), Value(t107055), SITE(72102)); t107055; });
(void)({ const bool t107056 = false; set(d_48454, NM(900), Value(t107056), SITE(72103)); t107056; });
(void)(co_await Each{({ const Value t107057 = o_48453; invoke(t107057, NM(901), SITE(72104), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32577
static Sleeper g7530(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48486 = c[0]; 
Value a2_48487 = ({ const Value t107324 = S37_48486; ({ const Value t107325[] = {TX(955), TX(35)}; invoke(t107324, NM(897), SITE(72300), t107325, uint32_t(2)); }); }); Value b_48488 = ({ const Value t107326 = S37_48486; ({ const Value t107327[] = {TX(732), TX(35)}; invoke(t107326, NM(897), SITE(72301), t107327, uint32_t(2)); }); });
(void)({ const Value t107328 = b_48488; const Value t107330 = get(t107328, NM(0), SITE(72302)); const double t107331 = (num(t107330) - 1.0); set(t107328, NM(0), Value(t107331), SITE(72303)); t107331; });
Value m3_48489 = ({ const Value t107332 = S37_48486; ({ const Value t107333[] = {({ const Value t107334 = S37_48486; ({ const Value t107335[] = {TX(897), TX(684), TX(683)}; invoke(t107334, NM(896), SITE(72304), t107335, uint32_t(3)); }); }), TX(35)}; invoke(t107332, NM(897), SITE(72305), t107333, uint32_t(2)); }); });
(void)({ const Value t107336 = m3_48489; const Value t107338 = get(t107336, NM(0), SITE(72306)); const double t107339 = (num(t107338) - 2.4); set(t107336, NM(0), Value(t107339), SITE(72307)); t107339; });
(void)({ const Value t107340 = S37_48486; ({ const Value t107341[] = {({ const Value t107342 = m3_48489; ({ const Value t107343[] = {Value((num(get(S37_48486, NM(0), SITE(72308))) - 2.0)), get(S37_48486, NM(298), SITE(72309))}; invoke(t107342, NM(895), SITE(72310), t107343, uint32_t(2)); }); })}; invoke(t107340, NM(86), SITE(72311), t107341, uint32_t(1)); }); });
{ double i_48490 = 0.0;
for (; (i_48490 < 6.0); (i_48490 = (i_48490 + 1.0))) {
{
Value x_48491 = ({ Value t107347 = get(S37_48486, NM(0), SITE(72312)); add(t107347, ({ const Value t107345 = S37_48486; ({ const Value t107346[] = {Value((-3.0)), Value(3.0)}; invoke(t107345, NM(304), SITE(72313), t107346, uint32_t(2)); }); })); });
if (truthy(({ const Value t107348 = S37_48486; ({ const Value t107349[] = {Value(0.35)}; invoke(t107348, NM(702), SITE(72314), t107349, uint32_t(1)); }); }))) {
(void)({ const Value t107350 = S37_48486; ({ const Value t107351[] = {TX(969), Value((-18.0)), a2_48487}; invoke(t107350, NM(879), SITE(72315), t107351, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t107352 = S37_48486; ({ const Value t107353[] = {({ const Value t107354 = a2_48487; ({ const Value t107355[] = {x_48491, get(S37_48486, NM(298), SITE(72316)), made(SHAPE(181), {Value(true)})}; invoke(t107354, NM(895), SITE(72317), t107355, uint32_t(3)); }); }), ({ const Value t107356 = b_48488; ({ const Value t107357[] = {add(x_48491, Value((truthy(double(i32(i_48490) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_48486, NM(298), SITE(72318)), made(SHAPE(181), {Value(true)})}; invoke(t107356, NM(895), SITE(72319), t107357, uint32_t(3)); }); })}; invoke(t107352, NM(396), SITE(72320), t107353, uint32_t(2)); }); })});
if (truthy(({ const Value t107358 = S37_48486; ({ const Value t107359[] = {Value(0.12)}; invoke(t107358, NM(702), SITE(72321), t107359, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107360 = a2_48487; ({ const Value t107361[] = {TX(1016), Value(1.6)}; invoke(t107360, NM(899), SITE(72322), t107361, uint32_t(2)); }); })});
(void)({ const Value t107362 = S37_48486; ({ const Value t107363[] = {TX(1235), Value((-18.0)), a2_48487}; invoke(t107362, NM(879), SITE(72323), t107363, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107364 = S37_48486; ({ const Value t107365[] = {({ const Value t107366 = m3_48489; ({ const Value t107367[] = {Value((num(get(a2_48487, NM(0), SITE(72324))) - 0.5)), get(S37_48486, NM(298), SITE(72325)), made(SHAPE(181), {Value(true)})}; invoke(t107366, NM(895), SITE(72326), t107367, uint32_t(3)); }); }), ({ const Value t107368 = a2_48487; ({ const Value t107369[] = {TX(1128), Value(2.0)}; invoke(t107368, NM(899), SITE(72327), t107369, uint32_t(2)); }); })}; invoke(t107364, NM(396), SITE(72328), t107365, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107370 = S37_48486; ({ const Value t107371[] = {({ const Value t107372 = m3_48489; ({ const Value t107373[] = {TX(1127), Value(4.0)}; invoke(t107372, NM(899), SITE(72329), t107373, uint32_t(2)); }); }), ({ const Value t107374 = a2_48487; ({ const Value t107375[] = {TX(1128), Value(3.5)}; invoke(t107374, NM(899), SITE(72330), t107375, uint32_t(2)); }); })}; invoke(t107370, NM(396), SITE(72331), t107371, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t107376 = m3_48489; ({ const Value t107377[] = {a2_48487}; invoke(t107376, NM(494), SITE(72332), t107377, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107378 = m3_48489; ({ const Value t107379[] = {TX(970), Value(2.0)}; invoke(t107378, NM(899), SITE(72333), t107379, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107380 = S37_48486; ({ const Value t107381[] = {({ const Value t107382 = m3_48489; ({ const Value t107383[] = {Value(1.0)}; invoke(t107382, NM(901), SITE(72334), t107383, uint32_t(1)); }); }), ({ const Value t107384 = a2_48487; ({ const Value t107385[] = {Value(1.0)}; invoke(t107384, NM(901), SITE(72335), t107385, uint32_t(1)); }); }), ({ const Value t107386 = b_48488; ({ const Value t107387[] = {Value(1.0)}; invoke(t107386, NM(901), SITE(72336), t107387, uint32_t(1)); }); })}; invoke(t107380, NM(396), SITE(72337), t107381, uint32_t(3)); }); })});
co_return undefined;
}
Value w7530(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7530(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32898
static Sleeper g7566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48561 = c.fn->held_()[0]; const Value i_48582 = c.fn->held_()[1]; const Value b_48581 = c.fn->held_()[2]; const bool walks_48564 = truthy(c.fn->held_()[3]); const Value to_48571 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t108028 = S37_48561; ({ const Value t108029[] = {Value((num(i_48582) * num(({ const Value t108030 = S37_48561; ({ const Value t108031[] = {Value(0.05), Value(0.3)}; invoke(t108030, NM(304), SITE(72776), t108031, uint32_t(2)); }); }))))}; invoke(t108028, NM(831), SITE(72777), t108029, uint32_t(1)); }); })});
(void)({ const double t108032 = 1.0; set(b_48581, NM(900), Value(t108032), SITE(72778)); t108032; });
if (walks_48564) {
(void)(co_await Each{({ const Value t108033 = b_48581; ({ const Value t108034[] = {to_48571, made(SHAPE(171), {Value(1.6)})}; invoke(t108033, NM(901), SITE(72779), t108034, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t108035 = b_48581; ({ const Value t108036[] = {({ Value t108039 = get(b_48581, NM(0), SITE(72780)); add(t108039, Value((num(to_48571) * num(({ const Value t108037 = S37_48561; ({ const Value t108038[] = {Value(12.0), Value(16.0)}; invoke(t108037, NM(304), SITE(72781), t108038, uint32_t(2)); }); }))))); }), ({ const Value t108040 = S37_48561; ({ const Value t108041[] = {Value(6.0), Value(9.0)}; invoke(t108040, NM(304), SITE(72782), t108041, uint32_t(2)); }); }), made(SHAPE(246), {Value(false)})}; invoke(t108035, NM(917), SITE(72783), t108036, uint32_t(3)); }); })});
}
(void)({ const bool t108042 = true; set(b_48581, NM(905), Value(t108042), SITE(72784)); t108042; });
co_return undefined;
}
Value w7566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// also 34289
Value w7645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_48866 = c[0]; 
Value q2_48867 = made(SHAPE(1324), {gen_48866, Value(false)});
(void)({ const Value t109229 = get(self, NM(1366), SITE(73713)); ({ const Value t109230[] = {q2_48867}; invoke(t109229, NM(5), SITE(73714), t109230, uint32_t(1)); }); });
if (truthy(get(({ const Value t109231 = get(q2_48867, NM(919), SITE(73715)); invoke(t109231, NM(609), SITE(73716), nullptr, uint32_t(0)); }), NM(834), SITE(73717)))) {
(void)({ const bool t109232 = true; set(q2_48867, NM(834), Value(t109232), SITE(73718)); t109232; });
}
return q2_48867;
}
// draw 38246
Value w7934(const Call& c) { Globals& G = *now_; (void)c;     Value x_50271 = c[0]; Value w_50272 = c[1]; Value h4_50273 = c[2]; Value r_50274 = c[3]; 
(void)({ const Value t112313 = TX(6395); set(x_50271, NM(49), t112313, SITE(76086)); t112313; });
(void)({ const Value t112314 = x_50271; ({ const Value t112315[] = {Value(0.0), Value(0.0), w_50272, h4_50273}; invoke(t112314, NM(73), SITE(76087), t112315, uint32_t(4)); }); });
(void)({ const Value t112316[] = {x_50271, w_50272, h4_50273, r_50274, listed({TX(6396), TX(6397), TX(6398)}), Value(46.0), Value(0.14)}; call(G.cloudy_1093, undefined, t112316, uint32_t(7)); });
{ double i_50275 = 0.0;
for (; (i_50275 < 300.0); (i_50275 = (i_50275 + 1.0))) {
{
(void)({ const Value t112319 = ({ Value t112318 = listed({TX(6399), TX(6400), TX(6401)}); element(t112318, Jmod(i_50275, 3.0)); }); set(x_50271, NM(49), t112319, SITE(76088)); t112319; });
(void)({ const double t112320 = 0.55; set(x_50271, NM(72), Value(t112320), SITE(76089)); t112320; });
(void)({ const Value t112321 = x_50271; invoke(t112321, NM(148), SITE(76090), nullptr, uint32_t(0)); });
(void)({ const Value t112322 = x_50271; ({ const Value t112323[] = {Value((num(call(r_50274, undefined, nullptr, uint32_t(0))) * num(w_50272))), Value((num(h4_50273) * (1.0 - Jpow(num(call(r_50274, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_50274, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t112322, NM(162), SITE(76091), t112323, uint32_t(5)); }); });
(void)({ const Value t112324 = x_50271; invoke(t112324, NM(74), SITE(76092), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t112325 = 1.0; set(x_50271, NM(72), Value(t112325), SITE(76093)); t112325; });
return undefined;
}
// without 38407
Value w7950(const Call& c) { Globals& G = *now_; (void)c;     Value t_50340 = c[0]; Value S37_50341 = c[1]; 
return (truthy(S37_50341) ? ({ const Value t112492 = ({ const Value t112491[] = {t_50340}; call(G.split_1106, undefined, t112491, uint32_t(1)); }); ({ const Value t112493[] = {Value(function(w7951, "", 2, {S37_50341}, 2))}; invoke(t112492, NM(4), SITE(76167), t112493, uint32_t(1)); }); }) : t_50340);
}
// closePath 41344
Value w7969(const Call& c) { (void)c;   const Value p_50391 = c.fn->held_()[0];   
(void)({ const Value t112641 = p_50391; invoke(t112641, NM(158), SITE(76233), nullptr, uint32_t(0)); });
return undefined;
}
// lumOf 41569
Value w8004(const Call& c) { Globals& G = *now_; (void)c;     Value h4_50500 = c[0]; 
return ({ const Value t112841 = G.lums_1152; const Value t112842 = h4_50500; Value t112840 = element(t112841, t112842); if (t112840.none()) { t112840 = Value((({ double t112853 = ({ double t112849 = (num(({ const Value t112843[] = {({ const Value t112844 = h4_50500; ({ const Value t112845[] = {Value(1.0), Value(3.0)}; invoke(t112844, NM(358), SITE(76369), t112845, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(76368)), undefined, t112843, uint32_t(2)); })) * 0.3); (t112849 + (num(({ const Value t112846[] = {({ const Value t112847 = h4_50500; ({ const Value t112848[] = {Value(3.0), Value(5.0)}; invoke(t112847, NM(358), SITE(76371), t112848, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(76370)), undefined, t112846, uint32_t(2)); })) * 0.59)); }); (t112853 + (num(({ const Value t112850[] = {({ const Value t112851 = h4_50500; ({ const Value t112852[] = {Value(5.0), Value(7.0)}; invoke(t112851, NM(358), SITE(76373), t112852, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(76372)), undefined, t112850, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t112841, t112842, t112840); } t112840; });
}
// function 43487
Value w8038(const Call& c) { (void)c;     Value i_50667 = c[0]; 
return Value(equal(get(i_50667, NM(9), SITE(76654)), TX(213)));
}
// function 43561
Value w8061(const Call& c) { (void)c;   const Value o_50750 = c.fn->held_()[0]; const Value u_50757 = c.fn->held_()[1];   
return add(add(o_50750, u_50757), Value(0.2));
}
// wo 44518
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value x_51201 = c[0]; Value y_51202 = c[1]; 
return ({ const Value t114069[] = {G.G4_1212, x_51201, y_51202}; call(G.read2_1218, undefined, t114069, uint32_t(3)); });
}
// nlc 45091
Value w8191(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51740 = c[0]; Value ph_51741 = c[1]; 
Value s0_51742 = ({ const Value t114766[] = {s2_51740, Value(7.0)}; call(G.hash_28, undefined, t114766, uint32_t(2)); }); Value s1_51743 = ({ const Value t114767[] = {s2_51740, Value(8.0)}; call(G.hash_28, undefined, t114767, uint32_t(2)); });
return Value(function(w8192, "", 3, {s0_51742, s1_51743, ph_51741}, 2));
}
// soak 46629
Value w8250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52046 = c[0]; Value o_52047 = c[1]; Value rate_52048 = c[2]; 
Value g_52049 = get(self, NM(479), SITE(78173)); Value T4_52050 = get(o_52047, NM(294), SITE(78174)); double m3_52051 = ({ double t115900 = (num(dt_52046) / 60.0); (t115900 * num(({ const Value t115899[] = {rate_52048, Value(12.0), Value(90.0)}; call(G.clamp_24, undefined, t115899, uint32_t(3)); }))); }); bool dry6_52052 = !!truthy(get(o_52047, NM(569), SITE(78175))); Value r_52053 = (dry6_52052 ? Value(0.0) : get(o_52047, NM(293), SITE(78176))); double liquid_52054 = ({ Value t115902 = ({ const Value t115901[] = {r_52053}; call(G.mmh_1298, undefined, t115901, uint32_t(1)); }); (num(t115902) * (1.0 - num(get(o_52047, NM(865), SITE(78177))))); }); double I2_52055 = (liquid_52054 + Jmin(2.6, (({ Value t115903 = get(g_52049, NM(2692), SITE(78178)); (num(t115903) * Jmax(0.0, (num(T4_52050) - 0.5))); }) * 0.3))); Value was_52056 = ({ const Value t115905 = ({ const bool t115904 = equal(get(self, NM(916), SITE(78179)), TX(6431)); !t115904 ? Value(t115904) : get(o_52047, NM(607), SITE(78180)); }); truthy(t115905) ? t115905 : Value(0.0); });
double aim2_52057 = ({ Value t115907 = ({ const Value t115906[] = {Value(I2_52055)}; call(G.film_1299, undefined, t115906, uint32_t(1)); }); double t115908 = (num(was_52056) * 0.2); double t115909 = ((less(get(o_52047, NM(1162), SITE(78182)), Value(0.5), 1) && less(T4_52050, Value(0.0), 1)) ? (0.02 * num(get(o_52047, NM(1162), SITE(78181)))) : 0.0); Jmax(Jmax(Jmax(num(t115907), t115908), t115909), ((less(get(g_52049, NM(370), SITE(78184)), Value(0.1), 1) && less(T4_52050, Value((-4.0)), 1)) ? (0.1 * num(get(g_52049, NM(370), SITE(78183)))) : 0.0)); });
if (less(Value(aim2_52057), get(g_52049, NM(623), SITE(78185)), 1)) {
(void)({ const Value t115910 = g_52049; const Value t115912 = get(t115910, NM(623), SITE(78186)); const Value t115913 = add(t115912, Value(({ double t115914 = (aim2_52057 - num(get(g_52049, NM(623), SITE(78187)))); (t115914 * (1.0 - std::exp(((-num(dt_52046)) / 11.0)))); }))); set(t115910, NM(623), t115913, SITE(78188)); t115913; });
} else {
{
if (less(get(g_52049, NM(623), SITE(78189)), Value(0.25), 1)) {
(void)({ const Value t115915 = g_52049; const Value t115917 = get(t115915, NM(623), SITE(78190)); const double t115918 = (num(t115917) - ({ double t115919 = ((num(get(g_52049, NM(623), SITE(78191))) - Jmax(0.25, aim2_52057)) + 0.01); (t115919 * (1.0 - std::exp(((-num(dt_52046)) / 22.0)))); })); set(t115915, NM(623), Value(t115918), SITE(78192)); t115918; });
}
(void)({ const double t115923 = Jmax(aim2_52057, ({ Value t115922 = get(g_52049, NM(623), SITE(78193)); (num(t115922) - ({ double t115921 = (({ double t115920 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T4_52050))))) * (1.0 + (0.1 * num(get(o_52047, NM(430), SITE(78194)))))); (t115920 * (1.0 - (0.5 * num(get(o_52047, NM(333), SITE(78195)))))); }) * m3_52051); (t115921 * (less(get(self, NM(925), SITE(78196)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_52049, NM(623), Value(t115923), SITE(78197)); t115923; });
}
}
(void)({ const Value t115927 = ({ const Value t115924[] = {Value(({ Value t115926 = ({ Value t115925 = get(g_52049, NM(1483), SITE(78198)); add(t115925, Value(((((I2_52055 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_52049, NM(1483), SITE(78199))) - 1.2)))) * m3_52051))); }); (num(t115926) - (((0.004 + (0.0004 * Jmax(0.0, num(T4_52050)))) * (less(get(g_52049, NM(1483), SITE(78200)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_52051)); })), Value(0.0), Value(12.0)}; call(G.clamp_24, undefined, t115924, uint32_t(3)); }); set(g_52049, NM(1483), t115927, SITE(78201)); t115927; });
(void)({ const Value t115929 = ({ const Value t115928[] = {add(get(g_52049, NM(378), SITE(78202)), Value((((Jmax(0.0, (I2_52055 - 24.0)) / 60.0) - 0.12) * m3_52051))), Value(0.0), Value(26.0)}; call(G.clamp_24, undefined, t115928, uint32_t(3)); }); set(g_52049, NM(378), t115929, SITE(78203)); t115929; });
double fall2_52058 = ((5.0 * Jpow(num(r_52053), 1.4)) * num(get(o_52047, NM(865), SITE(78204))));
(void)({ const Value t115932 = ({ const Value t115930[] = {Value((({ Value t115931 = add(get(g_52049, NM(2692), SITE(78205)), Value(((fall2_52058 / 60.0) * m3_52051))); (num(t115931) - ((Jmax(0.0, (num(T4_52050) - 0.5)) * 0.06) * m3_52051)); }) - (truthy(liquid_52054) ? ((liquid_52054 * 0.004) * m3_52051) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp_24, undefined, t115930, uint32_t(3)); }); set(g_52049, NM(2692), t115932, SITE(78206)); t115932; });
(void)({ const Value t115936 = ({ const Value t115933[] = {({ Value t115935 = get(g_52049, NM(370), SITE(78207)); add(t115935, Value((((((fall2_52058 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t115934[] = {Value((num(T4_52050) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp_24, undefined, t115934, uint32_t(3)); })) / 25.0)) * num(dt_52046)))); })}; call(G.clamp_24, undefined, t115933, uint32_t(1)); }); set(g_52049, NM(370), t115936, SITE(78208)); t115936; });
(void)({ const Value t115940 = ({ const Value t115937[] = {({ Value t115939 = get(g_52049, NM(2681), SITE(78209)); add(t115939, Value(((equal(get(self, NM(916), SITE(78210)), TX(6437)) && less(T4_52050, Value(0.0), 0)) ? (num(dt_52046) / 40.0) : ({ double t115938 = ((-num(dt_52046)) / 90.0); (t115938 - ((Jmax(0.0, num(T4_52050)) * num(dt_52046)) / 60.0)); })))); })}; call(G.clamp_24, undefined, t115937, uint32_t(1)); }); set(g_52049, NM(2681), t115940, SITE(78211)); t115940; });
(void)({ const Value t115945 = ({ const Value t115941[] = {({ Value t115944 = get(g_52049, NM(2678), SITE(78212)); add(t115944, Value((less(T4_52050, Value((-0.5)), 0) ? (((less(get(g_52049, NM(623), SITE(78214)), Value(0.04), 1) || less(get(g_52049, NM(2681), SITE(78215)), Value(0.3), 1)) || less(get(g_52049, NM(370), SITE(78216)), Value(0.5), 1)) ? ({ double t115942 = (num(dt_52046) / 80.0); (t115942 * (less(get(g_52049, NM(2681), SITE(78213)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_52046)) / 300.0)) : (((-num(({ const Value t115943[] = {T4_52050, Value(0.3), Value(0.9)}; call(G.clamp_24, undefined, t115943, uint32_t(3)); }))) * num(dt_52046)) / 12.0)))); }), Value(0.0), Value((less(get(g_52049, NM(2681), SITE(78217)), Value(0.3), 1) ? 0.34 : 0.55))}; call(G.clamp_24, undefined, t115941, uint32_t(3)); }); set(g_52049, NM(2678), t115945, SITE(78218)); t115945; });
if ((less(T4_52050, Value((-1.0)), 0) && !truthy(liquid_52054))) {
(void)({ const double t115947 = Jmax(0.0, ({ Value t115946 = get(g_52049, NM(623), SITE(78219)); (num(t115946) - (num(dt_52046) / 200.0)); })); set(g_52049, NM(623), Value(t115947), SITE(78220)); t115947; });
}
{
double u_52059 = ({ double t115952 = (0.96 * num(({ const Value t115948[] = {Value(({ Value t115949 = get(g_52049, NM(370), SITE(78221)); Jmax(num(t115949), (num(get(g_52049, NM(2692), SITE(78222))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_27, undefined, t115948, uint32_t(3)); }))); double t115953 = (0.92 * num(({ const Value t115950[] = {get(o_52047, NM(1195), SITE(78223)), Value(0.34), Value(0.8)}; call(G.ease_27, undefined, t115950, uint32_t(3)); }))); Jmax(Jmax(t115952, t115953), (0.42 * num(({ const Value t115951[] = {get(o_52047, NM(1315), SITE(78224)), Value(0.4), Value(1.0)}; call(G.ease_27, undefined, t115951, uint32_t(3)); })))); });
(void)({ const double t115956 = (less(Value(u_52059), get(g_52049, NM(1183), SITE(78228)), 1) ? Jmin(u_52059, num(({ Value t115954 = get(g_52049, NM(1183), SITE(78225)); add(t115954, Value((num(dt_52046) / (less(get(self, NM(925), SITE(78226)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_52059, ({ Value t115955 = get(g_52049, NM(1183), SITE(78227)); (num(t115955) - (num(dt_52046) / 80.0)); }))); set(g_52049, NM(1183), Value(t115956), SITE(78229)); t115956; });
}
(void)({ const Value t115960 = ({ const Value t115957[] = {Value(({ Value t115959 = ({ Value t115958 = get(g_52049, NM(337), SITE(78230)); add(t115958, Value((dry6_52052 ? 0.0 : (less(get(o_52047, NM(337), SITE(78232)), Value(0.15), 1) ? ((num(get(o_52047, NM(337), SITE(78231))) * num(dt_52046)) / 45.0) : ((-num(dt_52046)) / 220.0))))); }); (num(t115959) - ((num(r_52053) * num(dt_52046)) / 30.0)); }))}; call(G.clamp_24, undefined, t115957, uint32_t(1)); }); set(g_52049, NM(337), t115960, SITE(78233)); t115960; });
return undefined;
}
// when 46814
Value w8266(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52118 = c[0]; 
return Value(({ Value t116079 = ({ const Value t116078[] = {get(q2_52118, NM(310), SITE(78339)), Value(0.45), Value(0.8)}; call(G.ease_27, undefined, t116078, uint32_t(3)); }); (num(t116079) * (1.0 - num(get(q2_52118, NM(370), SITE(78340))))); }));
}
// garment 46997
Value w8287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52210 = c[0]; Value P14_52211 = c[1]; Value k_52212 = c[2]; Value t116359 = c[3]; if (t116359.undef()) t116359 = Value(0.0); Value f3_52213 = t116359; Value t116360 = c[4]; if (t116360.undef()) t116360 = Value(0.0); Value g_52214 = t116360; 
(void)({ const Value t116362 = ({ const Value t116361[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_52212)}; call(P14_52211, undefined, t116361, uint32_t(1)); }); set(c2_52210, NM(49), t116362, SITE(78597)); t116362; });
(void)({ const Value t116363 = c2_52210; invoke(t116363, NM(148), SITE(78598), nullptr, uint32_t(0)); });
if ((equal(k_52212, Value(0.0)) || equal(k_52212, Value(4.0)))) {
{
double W6_52215 = (truthy(k_52212) ? 0.35 : 0.8); double H5_52216 = (truthy(k_52212) ? 0.9 : 1.3);
(void)({ const Value t116364 = c2_52210; ({ const Value t116365[] = {Value((-W6_52215)), Value(0.0)}; invoke(t116364, NM(149), SITE(78599), t116365, uint32_t(2)); }); });
(void)({ const Value t116366 = c2_52210; ({ const Value t116367[] = {Value(0.0), Value((0.06 * num(g_52214))), Value(W6_52215), Value(0.0)}; invoke(t116366, NM(157), SITE(78600), t116367, uint32_t(4)); }); });
(void)({ const Value t116368 = c2_52210; ({ const Value t116369[] = {Value((W6_52215 + (0.25 * num(f3_52213)))), Value(((-H5_52216) * 0.5)), Value((W6_52215 + (0.3 * num(g_52214)))), Value((-H5_52216))}; invoke(t116368, NM(157), SITE(78601), t116369, uint32_t(4)); }); });
(void)({ const Value t116370 = c2_52210; ({ const Value t116371[] = {Value(0.0), Value(((-H5_52216) + (0.2 * num(f3_52213)))), Value(((-W6_52215) + (0.3 * num(g_52214)))), Value(((-H5_52216) + (0.1 * num(f3_52213))))}; invoke(t116370, NM(157), SITE(78602), t116371, uint32_t(4)); }); });
(void)({ const Value t116372 = c2_52210; ({ const Value t116373[] = {Value(((-W6_52215) + (0.25 * num(f3_52213)))), Value(((-H5_52216) * 0.5)), Value((-W6_52215)), Value(0.0)}; invoke(t116372, NM(157), SITE(78603), t116373, uint32_t(4)); }); });
}
} else {
if (equal(k_52212, Value(1.0))) {
{
(void)({ const Value t116374 = c2_52210; ({ const Value t116375[] = {Value((-0.24)), Value(0.0)}; invoke(t116374, NM(149), SITE(78604), t116375, uint32_t(2)); }); });
(void)({ const Value t116376 = c2_52210; ({ const Value t116377[] = {Value(0.24), Value(0.0)}; invoke(t116376, NM(62), SITE(78605), t116377, uint32_t(2)); }); });
(void)({ const Value t116378 = c2_52210; ({ const Value t116379[] = {Value((0.62 + (0.1 * num(g_52214)))), Value(((-0.3) + (0.25 * num(f3_52213))))}; invoke(t116378, NM(62), SITE(78606), t116379, uint32_t(2)); }); });
(void)({ const Value t116380 = c2_52210; ({ const Value t116381[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_52213))))}; invoke(t116380, NM(62), SITE(78607), t116381, uint32_t(2)); }); });
(void)({ const Value t116382 = c2_52210; ({ const Value t116383[] = {Value(0.26), Value((-0.24))}; invoke(t116382, NM(62), SITE(78608), t116383, uint32_t(2)); }); });
(void)({ const Value t116384 = c2_52210; ({ const Value t116385[] = {Value((0.3 + (0.1 * num(f3_52213)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_52213)))), Value((-0.78))}; invoke(t116384, NM(157), SITE(78609), t116385, uint32_t(4)); }); });
(void)({ const Value t116386 = c2_52210; ({ const Value t116387[] = {Value(((-0.24) + (0.2 * num(f3_52213)))), Value((-0.76))}; invoke(t116386, NM(62), SITE(78610), t116387, uint32_t(2)); }); });
(void)({ const Value t116388 = c2_52210; ({ const Value t116389[] = {Value(((-0.28) + (0.1 * num(f3_52213)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t116388, NM(157), SITE(78611), t116389, uint32_t(4)); }); });
(void)({ const Value t116390 = c2_52210; ({ const Value t116391[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_52213))))}; invoke(t116390, NM(62), SITE(78612), t116391, uint32_t(2)); }); });
(void)({ const Value t116392 = c2_52210; ({ const Value t116393[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_52213))))}; invoke(t116392, NM(62), SITE(78613), t116393, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t116394 = c2_52210; ({ const Value t116395[] = {Value((-0.22)), Value(0.0)}; invoke(t116394, NM(149), SITE(78614), t116395, uint32_t(2)); }); });
(void)({ const Value t116396 = c2_52210; ({ const Value t116397[] = {Value(0.22), Value(0.0)}; invoke(t116396, NM(62), SITE(78615), t116397, uint32_t(2)); }); });
(void)({ const Value t116398 = c2_52210; ({ const Value t116399[] = {Value((0.3 + (0.15 * num(f3_52213)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_52213)))), Value((-1.02))}; invoke(t116398, NM(157), SITE(78616), t116399, uint32_t(4)); }); });
(void)({ const Value t116400 = c2_52210; ({ const Value t116401[] = {Value((0.07 + (0.35 * num(f3_52213)))), Value((-1.02))}; invoke(t116400, NM(62), SITE(78617), t116401, uint32_t(2)); }); });
(void)({ const Value t116402 = c2_52210; ({ const Value t116403[] = {Value(0.0), Value((-0.34))}; invoke(t116402, NM(62), SITE(78618), t116403, uint32_t(2)); }); });
(void)({ const Value t116404 = c2_52210; ({ const Value t116405[] = {Value(((-0.09) + (0.35 * num(g_52214)))), Value((-1.0))}; invoke(t116404, NM(62), SITE(78619), t116405, uint32_t(2)); }); });
(void)({ const Value t116406 = c2_52210; ({ const Value t116407[] = {Value(((-0.26) + (0.35 * num(g_52214)))), Value((-0.98))}; invoke(t116406, NM(62), SITE(78620), t116407, uint32_t(2)); }); });
(void)({ const Value t116408 = c2_52210; ({ const Value t116409[] = {Value(((-0.26) + (0.1 * num(g_52214)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t116408, NM(157), SITE(78621), t116409, uint32_t(4)); }); });
}
}
}
(void)({ const Value t116410 = c2_52210; invoke(t116410, NM(158), SITE(78622), nullptr, uint32_t(0)); });
(void)({ const Value t116411 = c2_52210; invoke(t116411, NM(74), SITE(78623), nullptr, uint32_t(0)); });
(void)({ const Value t116412 = c2_52210; invoke(t116412, NM(150), SITE(78624), nullptr, uint32_t(0)); });
return undefined;
}
// function 47228
Value w8307(const Call& c) { (void)c;   const Value P14_52299 = c.fn->held_()[0]; const bool west_52303 = truthy(c.fn->held_()[1]); const Value h4_52301 = c.fn->held_()[2]; const Value c2_52294 = c.fn->held_()[3]; const bool white2_52309 = truthy(c.fn->held_()[4]); const Value snow2_52310 = c.fn->held_()[5]; const Value L2_52296 = c.fn->held_()[6]; const Value K_52290 = c.fn->held_()[7];   
Value wall4_52322 = ({ const Value t116727[] = {(west_52303 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t116729 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t116729, double(i32((num(({ const Value t116728[] = {Value(1.0)}; call(h4_52301, undefined, t116728, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P14_52299, undefined, t116727, uint32_t(1)); });
(void)({ const Value t116730 = wall4_52322; set(c2_52294, NM(49), t116730, SITE(78857)); t116730; });
if (west_52303) {
{
(void)({ const Value t116731 = c2_52294; invoke(t116731, NM(148), SITE(78858), nullptr, uint32_t(0)); });
(void)({ const Value t116732 = c2_52294; ({ const Value t116733[] = {Value((-3.4)), Value(0.5)}; invoke(t116732, NM(149), SITE(78859), t116733, uint32_t(2)); }); });
(void)({ const Value t116734 = c2_52294; ({ const Value t116735[] = {Value((-3.4)), Value(2.3)}; invoke(t116734, NM(62), SITE(78860), t116735, uint32_t(2)); }); });
(void)({ const Value t116736 = c2_52294; ({ const Value t116737[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t116736, NM(157), SITE(78861), t116737, uint32_t(4)); }); });
(void)({ const Value t116738 = c2_52294; ({ const Value t116739[] = {Value(2.7), Value(2.8)}; invoke(t116738, NM(62), SITE(78862), t116739, uint32_t(2)); }); });
(void)({ const Value t116740 = c2_52294; ({ const Value t116741[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t116740, NM(157), SITE(78863), t116741, uint32_t(4)); }); });
(void)({ const Value t116742 = c2_52294; ({ const Value t116743[] = {Value(3.4), Value(0.5)}; invoke(t116742, NM(62), SITE(78864), t116743, uint32_t(2)); }); });
(void)({ const Value t116744 = c2_52294; invoke(t116744, NM(158), SITE(78865), nullptr, uint32_t(0)); });
(void)({ const Value t116745 = c2_52294; invoke(t116745, NM(74), SITE(78866), nullptr, uint32_t(0)); });
(void)({ const Value t116746 = c2_52294; invoke(t116746, NM(150), SITE(78867), nullptr, uint32_t(0)); });
(void)({ const Value t116748 = ({ const Value t116747[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P14_52299, undefined, t116747, uint32_t(1)); }); set(c2_52294, NM(49), t116748, SITE(78868)); t116748; });
(void)({ const Value t116749 = c2_52294; ({ const Value t116750[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t116749, NM(73), SITE(78869), t116750, uint32_t(4)); }); });
(void)({ const Value t116751 = c2_52294; ({ const Value t116752[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t116751, NM(73), SITE(78870), t116752, uint32_t(4)); }); });
(void)({ const Value t116753 = c2_52294; ({ const Value t116754[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t116753, NM(475), SITE(78871), t116754, uint32_t(4)); }); });
if (white2_52309) {
{
(void)({ const Value t116755 = snow2_52310; set(c2_52294, NM(49), t116755, SITE(78872)); t116755; });
(void)({ const Value t116756 = c2_52294; ({ const Value t116757[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t116756, NM(73), SITE(78873), t116757, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t116758 = c2_52294; invoke(t116758, NM(148), SITE(78874), nullptr, uint32_t(0)); });
(void)({ const Value t116759 = c2_52294; ({ const Value t116760[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t116759, NM(391), SITE(78875), t116760, uint32_t(4)); }); });
(void)({ const Value t116761 = c2_52294; invoke(t116761, NM(74), SITE(78876), nullptr, uint32_t(0)); });
(void)({ const Value t116762 = c2_52294; invoke(t116762, NM(150), SITE(78877), nullptr, uint32_t(0)); });
(void)({ const Value t116764 = ({ const Value t116763[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P14_52299, undefined, t116763, uint32_t(1)); }); set(c2_52294, NM(49), t116764, SITE(78878)); t116764; });
(void)({ const Value t116765 = c2_52294; invoke(t116765, NM(148), SITE(78879), nullptr, uint32_t(0)); });
(void)({ const Value t116766 = c2_52294; ({ const Value t116767[] = {Value((-2.0)), Value(2.05)}; invoke(t116766, NM(149), SITE(78880), t116767, uint32_t(2)); }); });
(void)({ const Value t116768 = c2_52294; ({ const Value t116769[] = {Value(0.0), Value(3.1)}; invoke(t116768, NM(62), SITE(78881), t116769, uint32_t(2)); }); });
(void)({ const Value t116770 = c2_52294; ({ const Value t116771[] = {Value(2.0), Value(2.05)}; invoke(t116770, NM(62), SITE(78882), t116771, uint32_t(2)); }); });
(void)({ const Value t116772 = c2_52294; invoke(t116772, NM(158), SITE(78883), nullptr, uint32_t(0)); });
(void)({ const Value t116773 = c2_52294; invoke(t116773, NM(74), SITE(78884), nullptr, uint32_t(0)); });
(void)({ const Value t116774 = snow2_52310; set(c2_52294, NM(49), t116774, SITE(78885)); t116774; });
(void)({ const Value t116775 = c2_52294; invoke(t116775, NM(74), SITE(78886), nullptr, uint32_t(0)); });
(void)({ const Value t116776 = c2_52294; invoke(t116776, NM(150), SITE(78887), nullptr, uint32_t(0)); });
(void)({ const Value t116781 = ((less(get(L2_52296, NM(79), SITE(78890)), Value(0.4), 1) && less(({ const Value t116780[] = {Value(2.0)}; call(h4_52301, undefined, t116780, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t116777 = K_52290; ({ const Value t116778[] = {get(K_52290, NM(715), SITE(78888)), Value(0.9)}; invoke(t116777, NM(359), SITE(78889), t116778, uint32_t(2)); }); }) : ({ const Value t116779[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P14_52299, undefined, t116779, uint32_t(1)); })); set(c2_52294, NM(49), t116781, SITE(78891)); t116781; });
(void)({ const Value t116782 = c2_52294; ({ const Value t116783[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t116782, NM(73), SITE(78892), t116783, uint32_t(4)); }); });
(void)({ const Value t116784 = c2_52294; ({ const Value t116785[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t116784, NM(475), SITE(78893), t116785, uint32_t(4)); }); });
(void)({ const Value t116786 = c2_52294; ({ const Value t116787[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t116786, NM(475), SITE(78894), t116787, uint32_t(4)); }); });
}
}
return undefined;
}
// pieces 47523
Value w8322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52380 = c[0]; Value A3_52381 = c[1]; 
Value out7_52382 = Value(array()); const Value t117144 = K_52380; needObject(t117144); Value here3_52383 = get(t117144, NM(309), SITE(79137)); Value world_52384 = get(t117144, NM(308), SITE(79138)); Value time_52385 = get(t117144, NM(90), SITE(79139));
if (truthy(get(here3_52383, NM(569), SITE(79140)))) {
return out7_52382;
}
for (Walk t117145(get(self, NM(330), SITE(79141))); t117145.next();) { Value e_52386 = t117145.now();
if (less(get(e_52386, NM(298), SITE(79142)), Value(45.0), 0)) {
(void)({ const Value t117146 = out7_52382; ({ const Value t117147[] = {listed({get(e_52386, NM(298), SITE(79143)), Value(function(w8323, "", 0, {K_52380, e_52386, self}, 2))})}; invoke(t117146, NM(5), SITE(79144), t117147, uint32_t(1)); }); });
}
}
for (Walk t117148(get(A3_52381, NM(956), SITE(79145))); t117148.next();) { Value o_52387 = t117148.now();
if (!truthy(get(o_52387, NM(829), SITE(79146)))) {
{
Value z_52388 = ({ const Value t117149 = A3_52381; ({ const Value t117150[] = {o_52387}; invoke(t117149, NM(1379), SITE(79147), t117150, uint32_t(1)); }); });
(void)({ const Value t117151 = out7_52382; ({ const Value t117152[] = {listed({Value((num(z_52388) - 0.015)), Value(function(w8324, "", 0, {K_52380, o_52387, z_52388, self}, 2))})}; invoke(t117151, NM(5), SITE(79148), t117152, uint32_t(1)); }); });
}
}
}
(void)({ const Value t117153 = self; ({ const Value t117154[] = {K_52380, out7_52382}; invoke(t117153, NM(2720), SITE(79149), t117154, uint32_t(2)); }); });
(void)({ const Value t117155 = self; ({ const Value t117156[] = {K_52380, out7_52382}; invoke(t117155, NM(2721), SITE(79150), t117156, uint32_t(2)); }); });
return out7_52382;
}
// function 47645
Value w8335(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52448 = c.fn->held_()[0]; const Value z_52455 = c.fn->held_()[1];  Value col_52458 = c[0]; Value a2_52459 = c[1]; 
return ({ const Value t117342 = self; ({ const Value t117343[] = {K_52448, z_52455, col_52458, a2_52459}; invoke(t117342, NM(393), SITE(79345), t117343, uint32_t(4)); }); });
}
// grit 48625
Value w8410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53336 = c[0]; 
const Value t118926 = K_53336; needObject(t118926); Value c2_53337 = get(t118926, NM(127), SITE(80687)); Value box10_53338 = get(t118926, NM(259), SITE(80688)); Value css11_53339 = get(t118926, NM(359), SITE(80689)); Value mixc12_53340 = get(t118926, NM(360), SITE(80690)); Value L2_53341 = get(t118926, NM(97), SITE(80691)); Value here3_53342 = get(t118926, NM(309), SITE(80692)); Value f3_53343 = get(t118926, NM(101), SITE(80693)); Value dz_53344 = get(t118926, NM(409), SITE(80694)); Value WHITE30_53345 = get(t118926, NM(1001), SITE(80695)); Value PX_53346 = get(t118926, NM(419), SITE(80696)); Value PY_53347 = get(t118926, NM(420), SITE(80697)); Value world_53348 = get(t118926, NM(308), SITE(80698)); Value time_53349 = get(t118926, NM(90), SITE(80699)); Value a2_53350 = get(here3_53342, NM(337), SITE(80700)); Value own8_53351 = ({ const Value t118927 = self; ({ const Value t118928[] = {({ const Value t118929 = get(get(K_53336, NM(310), SITE(80701)), NM(321), SITE(80702)); truthy(t118929) ? t118929 : Value(0.0); })}; invoke(t118927, NM(1102), SITE(80703), t118928, uint32_t(1)); }); }); Value speed_53352 = add(own8_53351, get(here3_53342, NM(398), SITE(80704))); Value expo_53353 = ({ const Value t118930[] = {Value((1.05 * num(({ const Value t118931 = get(self, NM(934), SITE(80705)); truthy(t118931) ? t118931 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp_24, undefined, t118930, uint32_t(3)); }); double G14_53354 = 9.0; double big3_53355 = ({ double t118933 = std::sqrt((({ Value t118932 = get(box10_53338, NM(32), SITE(80706)); (num(t118932) * num(get(box10_53338, NM(103), SITE(80707)))); }) / 100000.0)); (t118933 * num(get(self, NM(872), SITE(80708)))); }); Value light4_53356 = ({ const Value t118934[] = {({ const Value t118935 = L2_53341; ({ const Value t118936[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t118935, NM(393), SITE(80709), t118936, uint32_t(1)); }); }), WHITE30_53345, Value((0.3 * num(get(L2_53341, NM(389), SITE(80710)))))}; call(mixc12_53340, undefined, t118934, uint32_t(3)); }); Value deep4_53357 = ({ const Value t118937 = L2_53341; ({ const Value t118938[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t118937, NM(393), SITE(80711), t118938, uint32_t(1)); }); });
for (Walk t118939(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t118939.next();) { const Value t118940 = listOf(t118939.now()); Value e_53358 = element(t118940, 0.0); Value z_53359 = element(t118940, 1.0); Value n3_53360 = element(t118940, 2.0); Value w_53361 = element(t118940, 3.0); Value al_53362 = element(t118940, 4.0);
{
double m3_53363 = (num(f3_53343) / num(add(z_53359, dz_53344))); double W6_53364 = ((num(get(box10_53338, NM(32), SITE(80712))) / m3_53363) + G14_53354); double X02_53365 = (num(({ Value t118943 = get(K_53336, NM(283), SITE(80713)); add(t118943, Value((({ Value t118942 = get(box10_53338, NM(0), SITE(80714)); (num(t118942) - num(({ const Value t118941[] = {get(K_53336, NM(283), SITE(80715)), Value(1.0)}; call(PX_53346, undefined, t118941, uint32_t(2)); }))); }) / m3_53363))); })) - 3.0);
(void)({ const Value t118944 = c2_53337; invoke(t118944, NM(148), SITE(80716), nullptr, uint32_t(0)); });
{ double i_53366 = 0.0; double N8_53367 = Jround(((((num(n3_53360) * num(a2_53350)) * big3_53355) * W6_53364) / 40.0));
for (; (i_53366 < N8_53367); (i_53366 = (i_53366 + 1.0))) {
{
double k_53368 = (0.55 + (0.5 * num(({ const Value t118946[] = {Value(82.0), Value(i_53366), e_53358}; call(G.hash_28, undefined, t118946, uint32_t(3)); })))); const Value t118949 = listOf(({ const Value t118947[] = {({ const Value t118948[] = {Value(81.0), Value(i_53366), e_53358}; call(G.hash_28, undefined, t118948, uint32_t(3)); }), Value(W6_53364), Value(((num(get(self, NM(1205), SITE(80717))) * k_53368) + X02_53365))}; call(G.pass_1316, undefined, t118947, uint32_t(3)); })); Value d_53369 = element(t118949, 0.0); Value j_53370 = element(t118949, 1.0); Value X_53371 = add(Value(X02_53365), d_53369); double gust2_53372 = (0.5 + (0.5 * std::sin(({ double t118952 = ({ double t118951 = ({ double t118950 = (num(X_53371) * 0.21); (t118950 + (num(get(self, NM(1205), SITE(80718))) * 0.2)); }); (t118951 + (num(e_53358) * 2.0)); }); (t118952 + (std::sin((num(X_53371) * 0.07)) * 2.0)); }))));
if (less(({ const Value t118953[] = {Value(84.0), Value(i_53366), e_53358}; call(G.hash_28, undefined, t118953, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_53372))), 1)) {
continue;
}
double up6_53373 = ({ double t118956 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t118954[] = {Value(83.0), Value(i_53366), e_53358, j_53370}; call(G.hash_28, undefined, t118954, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_53372))); (t118956 + (0.05 * std::sin(({ double t118955 = (num(time_53349) * 9.0); (t118955 + i_53366); })))); }); Value x_53374 = ({ const Value t118957[] = {X_53371, z_53359}; call(PX_53346, undefined, t118957, uint32_t(2)); }); Value y_53375 = ({ const Value t118958[] = {add(({ const Value t118959 = world_53348; ({ const Value t118960[] = {X_53371}; invoke(t118959, NM(481), SITE(80719), t118960, uint32_t(1)); }); }), Value(up6_53373)), z_53359}; call(PY_53347, undefined, t118958, uint32_t(2)); });
(void)({ const Value t118961 = c2_53337; ({ const Value t118962[] = {x_53374, y_53375}; invoke(t118961, NM(149), SITE(80720), t118962, uint32_t(2)); }); });
(void)({ const Value t118963 = c2_53337; ({ const Value t118964[] = {add(x_53374, ({ const Value t118965[] = {Value(((num(add(own8_53351, Value((num(get(here3_53342, NM(398), SITE(80721))) * k_53368)))) * num(expo_53353)) * m3_53363)), Value((-34.0)), Value(34.0)}; call(G.clamp_24, undefined, t118965, uint32_t(3)); })), Value((num(y_53375) - (0.02 * m3_53363)))}; invoke(t118963, NM(62), SITE(80722), t118964, uint32_t(2)); }); });
}
} }
(void)({ const Value t118968 = ({ const Value t118966[] = {(truthy(double(i32(num(e_53358)) & i32(1.0))) ? deep4_53357 : light4_53356), Value(({ double t118967 = (num(al_53362) * (0.4 + (0.6 * num(get(L2_53341, NM(389), SITE(80723)))))); (t118967 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_53352)) * num(expo_53353)) * m3_53363))), 0.5))); }))}; call(css11_53339, undefined, t118966, uint32_t(2)); }); set(c2_53337, NM(146), t118968, SITE(80724)); t118968; });
(void)({ const Value t118969 = w_53361; set(c2_53337, NM(147), t118969, SITE(80725)); t118969; });
(void)({ const Value t118970 = c2_53337; invoke(t118970, NM(150), SITE(80726), nullptr, uint32_t(0)); });
}
}
{ double i_53376 = 0.0;
for (; (i_53376 < 9.0); (i_53376 = (i_53376 + 1.0))) {
{
double W6_53377 = (75.0 + (45.0 * num(({ const Value t118972[] = {Value(84.0), Value(i_53376)}; call(G.hash_28, undefined, t118972, uint32_t(2)); })))); const Value t118978 = listOf(({ const Value t118973[] = {({ const Value t118974[] = {Value(86.0), Value(i_53376)}; call(G.hash_28, undefined, t118974, uint32_t(2)); }), Value(W6_53377), ({ Value t118977 = get(self, NM(283), SITE(80727)); add(t118977, Value(({ Value t118976 = get(self, NM(1205), SITE(80728)); (num(t118976) * (0.7 + (0.3 * num(({ const Value t118975[] = {Value(87.0), Value(i_53376)}; call(G.hash_28, undefined, t118975, uint32_t(2)); }))))); }))); })}; call(G.pass_1316, undefined, t118973, uint32_t(3)); })); Value d_53378 = element(t118978, 0.0); Value j_53379 = element(t118978, 1.0); double X_53380 = (num(d_53378) - (W6_53377 * 0.4)); double z_53381 = (16.0 + (34.0 * num(({ const Value t118979[] = {Value(85.0), Value(i_53376), j_53379}; call(G.hash_28, undefined, t118979, uint32_t(3)); })))); double m3_53382 = (num(f3_53343) / num(add(Value(z_53381), dz_53344)));
(void)({ Value t118988 = ({ const Value t118980[] = {add(get(self, NM(283), SITE(80729)), Value(X_53380)), Value(z_53381)}; call(PX_53346, undefined, t118980, uint32_t(2)); }); Value t118989 = ({ const Value t118981[] = {({ Value t118985 = add(({ const Value t118982 = world_53348; ({ const Value t118983[] = {add(get(self, NM(283), SITE(80730)), Value(X_53380))}; invoke(t118982, NM(481), SITE(80731), t118983, uint32_t(1)); }); }), Value(0.35)); add(t118985, Value((0.5 * num(({ const Value t118984[] = {Value(88.0), Value(i_53376), j_53379}; call(G.hash_28, undefined, t118984, uint32_t(3)); }))))); }), Value(z_53381)}; call(PY_53347, undefined, t118981, uint32_t(2)); }); double t118990 = ((5.0 + (12.0 * num(({ const Value t118986[] = {Value(89.0), Value(i_53376), j_53379}; call(G.hash_28, undefined, t118986, uint32_t(3)); })))) * m3_53382); double t118991 = ((0.3 + (0.6 * num(({ const Value t118987[] = {Value(90.0), Value(i_53376), j_53379}; call(G.hash_28, undefined, t118987, uint32_t(3)); })))) * m3_53382); Value t118992 = (truthy(double(i32(i_53376) & i32(1.0))) ? light4_53356 : deep4_53357); f1835(c2_53337, t118988, t118989, Value(t118990), Value(t118991), t118992, Value((0.26 * num(a2_53350)))); });
}
} }
return undefined;
}
// lamp8 55276
Value w8642(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim6_54526 = c.fn->held_()[0]; const Value m3_54520 = c.fn->held_()[1]; const Value U2_54518 = c.fn->held_()[2]; const Value V3_54519 = c.fn->held_()[3];  Value u_54573 = c[0]; Value y_54574 = c[1]; 
if (less(dim6_54526, Value(0.05), 1)) {
(void)({ const Value t121301 = get(self, NM(384), SITE(82366)); ({ const Value t121302[] = {listed({f8635(u_54573, y_54574, 0.0, m3_54520, U2_54518, V3_54519), (less(u_54573, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_54573, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t121301, NM(5), SITE(82367), t121302, uint32_t(1)); }); });
}
return undefined;
}
// pane2 55808
Value w8671(const Call& c) { Globals& G = *now_; (void)c;     Value K_54733 = c[0]; Value h4_54734 = c[1]; Value t121449 = c[2]; if (t121449.undef()) t121449 = G.WARM7_1557; Value col_54735 = t121449; 
return ({ const Value t121450 = K_54733; ({ const Value t121451[] = {({ const Value t121452 = K_54733; ({ const Value t121453[] = {({ const Value t121454 = K_54733; ({ const Value t121455[] = {({ const Value t121456 = get(K_54733, NM(97), SITE(82472)); ({ const Value t121457[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t121456, NM(393), SITE(82473), t121457, uint32_t(1)); }); }), get(get(K_54733, NM(97), SITE(82474)), NM(287), SITE(82475)), Value(0.3)}; invoke(t121454, NM(360), SITE(82476), t121455, uint32_t(3)); }); }), col_54735, Value((0.92 * num(({ const Value t121458 = get(K_54733, NM(97), SITE(82477)); ({ const Value t121459[] = {h4_54734, Value(Jmod((num(h4_54734) * 7.31), 1.0))}; invoke(t121458, NM(395), SITE(82478), t121459, uint32_t(2)); }); }))))}; invoke(t121452, NM(360), SITE(82479), t121453, uint32_t(3)); }); })}; invoke(t121450, NM(359), SITE(82480), t121451, uint32_t(1)); }); });
}
// function 55925
Value w8689(const Call& c) { (void)c;   const Value f3_54819 = c.fn->held_()[0];  Value __54820 = c[0]; Value i_54821 = c[1]; 
return ({ const Value t121615[] = {add(i_54821, Value(1.0))}; call(f3_54819, undefined, t121615, uint32_t(1)); });
}
// palm 55968
Value w8696(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54875 = c[0]; 
double bend3_54876 = ((num(({ const Value t121659[] = {s2_54875, Value(1.0)}; call(G.hash_28, undefined, t121659, uint32_t(2)); })) - 0.5) * 0.5); Value m3_54877 = Value(array()); double n3_54879 = 7.0; Value bark2_54880 = Value(array());
{ double i_54884 = 0.0;
for (; (i_54884 <= n3_54879); (i_54884 = (i_54884 + 1.0))) {
(void)({ const Value t121661 = bark2_54880; ({ const Value t121662[] = {listed({Value(({ double t121663 = f8697((i_54884 / n3_54879), bend3_54876); (t121663 - (truthy(i_54884) ? 0.011 : 0.02)); })), Value(((i_54884 / n3_54879) * 0.8))})}; invoke(t121661, NM(5), SITE(82593), t121662, uint32_t(1)); }); });
} }
{ double i_54885 = n3_54879;
for (; (i_54885 >= 0.0); (i_54885 = (i_54885 - 1.0))) {
(void)({ const Value t121665 = bark2_54880; ({ const Value t121666[] = {listed({Value(({ double t121667 = f8697((i_54885 / n3_54879), bend3_54876); (t121667 + (truthy(i_54885) ? 0.011 : 0.02)); })), Value(((i_54885 / n3_54879) * 0.8))})}; invoke(t121665, NM(5), SITE(82594), t121666, uint32_t(1)); }); });
} }
(void)({ const Value t121668 = m3_54877; ({ const Value t121669[] = {bark2_54880}; invoke(t121668, NM(5), SITE(82595), t121669, uint32_t(1)); }); });
double k_54881 = (9.0 + double(i32((num(({ const Value t121670[] = {s2_54875, Value(2.0)}; call(G.hash_28, undefined, t121670, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_54886 = 0.0;
for (; (i_54886 < k_54881); (i_54886 = (i_54886 + 1.0))) {
{
double u_54887 = (i_54886 / (k_54881 - 1.0)); Value a2_54888 = ({ Value t121674 = ({ const Value t121672[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_54887)}; call(G.mix_25, undefined, t121672, uint32_t(3)); }); add(t121674, Value((0.14 * (num(({ const Value t121673[] = {s2_54875, Value(i_54886), Value(3.0)}; call(G.hash_28, undefined, t121673, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t121675 = m3_54877; ({ const Value t121676[] = {({ const Value t121677[] = {Value(f8697(1.0, bend3_54876)), Value(0.8), a2_54888, Value((0.27 + (0.06 * num(({ const Value t121678[] = {s2_54875, Value(i_54886), Value(4.0)}; call(G.hash_28, undefined, t121678, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_54888)))))), Value(0.035)}; call(G.frond_1581, undefined, t121677, uint32_t(6)); })}; invoke(t121675, NM(5), SITE(82596), t121676, uint32_t(1)); }); });
}
} }
{ double e_54889 = 0.0;
for (; (e_54889 < 3.0); (e_54889 = (e_54889 + 1.0))) {
(void)({ const Value t121680 = m3_54877; ({ const Value t121681[] = {({ const Value t121682[] = {add(s2_54875, Value(e_54889)), Value(({ double t121683 = f8697(1.0, bend3_54876); (t121683 + ((e_54889 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob_1580, undefined, t121682, uint32_t(6)); })}; invoke(t121680, NM(5), SITE(82597), t121681, uint32_t(1)); }); });
} }
Value g_54882 = ({ const Value t121684[] = {m3_54877}; call(G.many_1576, undefined, t121684, uint32_t(1)); });
(void)({ const Value t121685 = bark2_54880; set(g_54882, NM(356), t121685, SITE(82598)); t121685; });
(void)({ const double t121686 = 14.0; set(g_54882, NM(1400), Value(t121686), SITE(82599)); t121686; });
(void)({ const Value t121687 = listed({listed({Value(((bend3_54876 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f8697(1.0, bend3_54876) - 0.02)), Value(0.72)}), listed({Value((f8697(1.0, bend3_54876) - 0.24)), Value(0.68)}), listed({Value((f8697(1.0, bend3_54876) - 0.2)), Value(0.86)}), listed({Value(f8697(1.0, bend3_54876)), Value(1.0)}), listed({Value((f8697(1.0, bend3_54876) + 0.2)), Value(0.88)}), listed({Value((f8697(1.0, bend3_54876) + 0.25)), Value(0.7)}), listed({Value((f8697(1.0, bend3_54876) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_54882, NM(449), t121687, SITE(82600)); t121687; });
return g_54882;
}
// graves 56969
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value K_55168 = c[0]; Value i_55169 = c[1]; Value T4_55170 = c[2]; 
const Value t122352 = T4_55170; needObject(t122352); Value r_55171 = get(t122352, NM(313), SITE(82989)); Value P14_55172 = ({ const Value t122353[] = {K_55168, get(T4_55170, NM(300), SITE(82990)), add(get(T4_55170, NM(33), SITE(82991)), Value(1.0)), get(T4_55170, NM(361), SITE(82992)), get(T4_55170, NM(92), SITE(82993))}; call(G.pen3_1566, undefined, t122353, uint32_t(5)); });
(void)({ const double t122354 = 0.9; set(get(K_55168, NM(127), SITE(82994)), NM(147), Value(t122354), SITE(82995)); t122354; });
{ double j_55173 = 0.0;
for (; (j_55173 < 9.0); (j_55173 = (j_55173 + 1.0))) {
{
Value a2_55174 = ({ double t122357 = ((j_55173 - 4.5) * 3.0); add(Value(t122357), ({ const Value t122356[] = {Value(j_55173)}; call(r_55171, undefined, t122356, uint32_t(1)); })); }); double h4_55175 = (1.0 + (0.9 * num(({ const Value t122358[] = {Value((10.0 + j_55173))}; call(r_55171, undefined, t122358, uint32_t(1)); })))); Value q2_55176 = ({ const Value t122359 = T4_55170; ({ const Value t122360[] = {({ Value t122362 = G.WASH_1606; element(t122362, double(i32((num(({ const Value t122361[] = {Value((20.0 + j_55173))}; call(r_55171, undefined, t122361, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t122359, NM(366), SITE(82996), t122360, uint32_t(1)); }); });
(void)({ const Value t122363 = P14_55172; ({ const Value t122364[] = {a2_55174, Value(0.0), Value(1.8), Value(0.5), ({ const Value t122365 = T4_55170; ({ const Value t122366[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t122365, NM(366), SITE(82997), t122366, uint32_t(1)); }); })}; invoke(t122363, NM(259), SITE(82998), t122364, uint32_t(5)); }); });
(void)({ const Value t122367 = P14_55172; ({ const Value t122368[] = {add(a2_55174, Value(0.3)), Value(0.5), Value(1.1), Value(h4_55175), q2_55176}; invoke(t122367, NM(259), SITE(82999), t122368, uint32_t(5)); }); });
(void)({ const Value t122369 = P14_55172; ({ const Value t122370[] = {listed({listed({a2_55174, Value((0.5 + h4_55175))}), listed({add(a2_55174, Value(0.3)), Value((0.6 + h4_55175)), add(a2_55174, Value(0.8)), Value((1.1 + h4_55175))}), listed({add(a2_55174, Value(1.4)), Value((0.6 + h4_55175)), add(a2_55174, Value(1.8)), Value((0.5 + h4_55175))})}), ({ const Value t122371 = T4_55170; ({ const Value t122372[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t122371, NM(366), SITE(83000), t122372, uint32_t(1)); }); })}; invoke(t122369, NM(596), SITE(83001), t122370, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 58750
Value w8903(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56358 = c.fn->held_()[0];  Value i_56359 = c[0]; 
return ({ const Value t125574[] = {add(s2_56358, i_56359), Value(((((num(i_56359) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t125575[] = {s2_56358, i_56359}; call(G.hash_28, undefined, t125575, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob_1580, undefined, t125574, uint32_t(7)); });
}
// pencil 59762
Value w8951(const Call& c) { Globals& G = *now_; (void)c;     Value l_56645 = restArgs(c, 0); 
return ({ Arr* t126049 = array(3); t126049->push(TX(4342)); t126049->push(G.pencil__5490); spread(t126049, l_56645); const Value t126049r = call(G.whole_1710, undefined, t126049->a, uint32_t(t126049->n)); keep(t126049); t126049r; });
}
// area 61227
Value w9067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_57081 = c[0]; Value v_57082 = c[1]; Value t126746 = c[2]; if (t126746.undef()) t126746 = Value(0.34); Value s2_57083 = t126746; 
(void)({ const Value t126747 = self; ({ const Value t126748[] = {l_57081}; invoke(t126747, NM(371), SITE(85813), t126748, uint32_t(1)); }); });
(void)({ const Value t126749 = get(self, NM(127), SITE(85814)); invoke(t126749, NM(158), SITE(85815), nullptr, uint32_t(0)); });
if (truthy(v_57082)) {
{
(void)({ Value t126755 = get(self, NM(127), SITE(85819)); ({ const Value t126754 = (!truthy(({ const Value t126752 = global(NM(319), SITE(85817)); ({ const Value t126753[] = {v_57082}; invoke(t126752, NM(1661), SITE(85818), t126753, uint32_t(1)); }); })) ? v_57082 : ({ const Value t126750 = self; ({ const Value t126751[] = {v_57082}; invoke(t126750, NM(659), SITE(85816), t126751, uint32_t(1)); }); })); set(t126755, NM(49), t126754, SITE(85820)); t126754; }); });
(void)({ const Value t126756 = get(self, NM(127), SITE(85821)); invoke(t126756, NM(74), SITE(85822), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_57083)) {
{
(void)({ const Value t126757 = self; ({ const Value t126758[] = {(equal(s2_57083, Value(true)) ? Value(0.34) : s2_57083)}; invoke(t126757, NM(365), SITE(85823), t126758, uint32_t(1)); }); });
(void)({ const Value t126759 = get(self, NM(127), SITE(85824)); invoke(t126759, NM(150), SITE(85825), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// garden 61725
Value w9125(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57428 = c[0]; Value w_57429 = c[1]; Value h4_57430 = c[2]; Value sd_57431 = c[3]; 
double W6_57433 = (7.6 + (num(f9126(Value(1.0), sd_57431)) * 1.6)); double x_57434 = ((-6.6) + (num(f9126(Value(2.0), sd_57431)) * 1.2)); double H5_57435 = (less(h4_57430, Value(7.0), 1) ? 5.4 : 2.9); Value wall4_57436 = ({ Value t127373 = G.PLASTER2_1832; element(t127373, std::floor((6.0 * num(f9126(Value(3.0), sd_57431))))); }); Value roof4_57437 = (less(f9126(Value(4.0), sd_57431), Value(0.4), 0) ? null : ({ Value t127374 = G.ROOFS4_1833; element(t127374, std::floor((4.0 * num(f9126(Value(5.0), sd_57431))))); }));
(void)({ const Value t127375 = B8_57428; ({ const Value t127376[] = {Value(x_57434), Value(0.0), Value(W6_57433), Value(H5_57435), wall4_57436}; invoke(t127375, NM(259), SITE(86102), t127376, uint32_t(5)); }); });
(void)({ const Value t127377[] = {B8_57428, Value((x_57434 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM9_1802, Value(less(f9126(Value(6.0), sd_57431), Value(0.8), 0))}; call(G.win2_1829, undefined, t127377, uint32_t(7)); });
(void)({ const Value t127378[] = {B8_57428, Value((x_57434 + 3.0)), Value(1.0), Value(2.1), ({ Value t127379 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t127379, std::floor((3.0 * num(f9126(Value(7.0), sd_57431))))); })}; call(G.door2_1830, undefined, t127378, uint32_t(5)); });
(void)({ const Value t127380[] = {B8_57428, Value((x_57434 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM9_1802, Value(less(f9126(Value(8.0), sd_57431), Value(0.7), 0))}; call(G.win2_1829, undefined, t127380, uint32_t(7)); });
if ((H5_57435 > 4.0)) {
for (Walk t127381(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t127381.next();) { const Value t127382 = listOf(t127381.now()); Value e_57441 = element(t127382, 0.0); Value k_57442 = element(t127382, 1.0);
(void)({ const Value t127383[] = {B8_57428, add(Value(x_57434), e_57441), Value(3.5), Value(1.3), Value(1.3), G.WARM9_1802, Value(less(f9126(k_57442, sd_57431), Value(0.6), 0))}; call(G.win2_1829, undefined, t127383, uint32_t(7)); });
}
}
if (truthy(roof4_57437)) {
{
(void)({ const Value t127384[] = {B8_57428, listed({listed({Value((x_57434 - 0.5)), Value(H5_57435)}), listed({Value((x_57434 + (W6_57433 * 0.2))), Value((H5_57435 + 2.4))}), listed({Value((x_57434 + (W6_57433 * 0.8))), Value((H5_57435 + 2.4))}), listed({Value(((x_57434 + W6_57433) + 0.5)), Value(H5_57435)})}), roof4_57437}; call(G.tiles2_1831, undefined, t127384, uint32_t(3)); });
(void)({ const Value t127385[] = {B8_57428, Value((x_57434 + (W6_57433 * 0.42))), Value((H5_57435 + 0.5)), Value(1.2), Value(1.1), G.WARM9_1802, Value(less(f9126(Value(12.0), sd_57431), Value(0.5), 0))}; call(G.win2_1829, undefined, t127385, uint32_t(7)); });
}
} else {
{
(void)({ const Value t127386 = B8_57428; ({ const Value t127387[] = {Value((x_57434 - 0.3)), Value(H5_57435), Value((W6_57433 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t127386, NM(259), SITE(86103), t127387, uint32_t(5)); }); });
(void)({ const Value t127388 = B8_57428; ({ const Value t127389[] = {Value((x_57434 - 0.2)), Value((H5_57435 + 0.3)), Value((W6_57433 + 0.4)), Value(1.0), sd_57431, Value(1.0)}; invoke(t127388, NM(25), SITE(86104), t127389, uint32_t(6)); }); });
}
}
double gx_57438 = ((x_57434 + W6_57433) + 0.7); double gw_57439 = (6.9 - gx_57438);
if ((gw_57439 > 3.0)) {
{
if (less(f9126(Value(13.0), sd_57431), Value(0.5), 0)) {
{
(void)({ const Value t127390 = B8_57428; ({ const Value t127391[] = {listed({listed({Value(gx_57438), Value(0.0)}), listed({Value(gx_57438), Value(1.7)}), listed({Value((gx_57438 + (gw_57439 / 2.0))), Value(2.6)}), listed({Value((gx_57438 + gw_57439)), Value(1.7)}), listed({Value((gx_57438 + gw_57439)), Value(0.0)})}), ({ const Value t127392 = B8_57428; ({ const Value t127393[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t127392, NM(84), SITE(86105), t127393, uint32_t(3)); }); }), Value(0.7)}; invoke(t127390, NM(129), SITE(86106), t127391, uint32_t(3)); }); });
(void)({ const Value t127394 = B8_57428; ({ const Value t127395[] = {Value((gx_57438 + 0.2)), Value(0.1), Value((gw_57439 - 0.4)), Value(0.9), add(sd_57431, Value(2.0)), Value(1.0)}; invoke(t127394, NM(25), SITE(86107), t127395, uint32_t(6)); }); });
{ double e_57443 = (gx_57438 + 0.9);
for (; (e_57443 < (gx_57438 + gw_57439)); (void)(e_57443 = (e_57443 + 0.9))) {
(void)({ const Value t127397 = B8_57428; ({ const Value t127398[] = {listed({listed({Value(e_57443), Value(0.0)}), listed({Value(e_57443), Value(2.1)})}), G.WHITE13_1822, Value(0.05), Value(0.8)}; invoke(t127397, NM(92), SITE(86108), t127398, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t127399 = B8_57428; ({ const Value t127400[] = {listed({listed({Value((gx_57438 + (gw_57439 / 2.0))), Value(0.0)}), listed({Value((gx_57438 + (gw_57439 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t127399, NM(92), SITE(86109), t127400, uint32_t(3)); }); });
for (Walk t127401(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t127401.next();) { const Value t127402 = listOf(t127401.now()); Value a2_57444 = element(t127402, 0.0); Value b_57445 = element(t127402, 1.0); Value q2_57446 = element(t127402, 2.0);
(void)({ const Value t127403 = B8_57428; ({ const Value t127404[] = {add(Value((gx_57438 + (gw_57439 / 2.0))), a2_57444), b_57445, q2_57446, ({ Value t127405 = G.LEAFS_1808; element(t127405, double(i32(num(add(sd_57431, Value(less(a2_57444, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t127403, NM(130), SITE(86110), t127404, uint32_t(4)); }); });
}
{ double i_57447 = 0.0;
for (; (i_57447 < 12.0); (i_57447 = (i_57447 + 1.0))) {
(void)({ const Value t127407 = B8_57428; ({ const Value t127408[] = {Value(((gx_57438 + (gw_57439 / 2.0)) + (1.5 * ((num(f9126(Value((20.0 + i_57447)), sd_57431)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f9126(Value((40.0 + i_57447)), sd_57431))))), Value(0.13), (less(f9126(Value(14.0), sd_57431), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t127407, NM(130), SITE(86111), t127408, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t127409 = B8_57428; ({ const Value t127410[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_57431, Value(5.0)), Value(1.3)}; invoke(t127409, NM(25), SITE(86112), t127410, uint32_t(6)); }); });
{ double e_57448 = (x_57434 + 2.6);
for (; (e_57448 < (x_57434 + 4.4)); (void)(e_57448 = (e_57448 + 0.26))) {
(void)({ const Value t127412 = B8_57428; ({ const Value t127413[] = {Value(e_57448), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t127412, NM(259), SITE(86113), t127413, uint32_t(6)); }); });
} }
return undefined;
}
// basket 62266
Value w9190(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57737 = c[0]; 
(void)({ const Value t128181 = E2_57737; ({ const Value t128182[] = {TX(6613), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t128181, NM(563), SITE(86513), t128182, uint32_t(5)); }); });
if (less(get(E2_57737, NM(900), SITE(86514)), Value(0.25), 0)) {
return undefined;
}
double T4_57738 = 7.0; double u_57739 = Jmod(num(({ Value t128185 = get(E2_57737, NM(89), SITE(86515)); add(t128185, Value((3.0 * num(({ const Value t128183 = E2_57737; ({ const Value t128184[] = {Value(4.0)}; invoke(t128183, NM(313), SITE(86516), t128184, uint32_t(1)); }); }))))); })), T4_57738);
Value fly3_57740 = ({ const Value t128186[] = {Value(((u_57739 - 2.0) / 3.2))}; call(G.clamp_24, undefined, t128186, uint32_t(1)); }); double up6_57741 = (((u_57739 > 2.0) && (u_57739 < 5.2)) ? ({ double t128187 = ((((G.G6_1821 / 2.0) * 3.2) * 3.2) * num(fly3_57740)); (t128187 * (1.0 - num(fly3_57740))); }) : 0.0); Value x_57742 = ((u_57739 < 2.0) ? ({ const Value t128188[] = {Value((-3.0)), Value(1.6), Value((u_57739 / 2.0))}; call(G.mix_25, undefined, t128188, uint32_t(3)); }) : ((u_57739 < 5.2) ? ({ const Value t128189[] = {Value(1.6), Value(3.4), fly3_57740}; call(G.mix_25, undefined, t128189, uint32_t(3)); }) : ({ const Value t128190[] = {Value(3.4), Value(1.4), Value(((u_57739 - 5.2) / 1.8))}; call(G.mix_25, undefined, t128190, uint32_t(3)); })));
(void)({ const Value t128191 = E2_57737; ({ const Value t128192[] = {Value(1.0), x_57742, made(SHAPE(1508), {(truthy(up6_57741) ? TX(801) : ({ 0.0; undefined; })), Value(!truthy(up6_57741)), (truthy(up6_57741) ? ({ 0.0; undefined; }) : Value((num(get(E2_57737, NM(89), SITE(86517))) * 7.0))), Value(((u_57739 > 5.2) ? (-1.0) : 1.0)), TX(6614), TX(6615), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_57741)})}; invoke(t128191, NM(886), SITE(86518), t128192, uint32_t(3)); }); });
bool held6_57743 = (u_57739 < 3.6); Value bu_57744 = ({ const Value t128193[] = {Value(((u_57739 - 3.6) / 1.4))}; call(G.clamp_24, undefined, t128193, uint32_t(1)); });
if (held6_57743) {
(void)({ const Value t128194[] = {E2_57737, add(x_57742, Value(0.2)), Value((truthy(up6_57741) ? (up6_57741 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_57737, NM(89), SITE(86519))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball_1847, undefined, t128194, uint32_t(5)); });
} else {
(void)({ const Value t128195[] = {E2_57737, Value((3.9 + (0.2 * num(bu_57744)))), Value((6.2 - ((6.0 * num(bu_57744)) * num(bu_57744)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball_1847, undefined, t128195, uint32_t(5)); });
}
(void)({ const Value t128196 = E2_57737; ({ const Value t128197[] = {Value(2.0), Value((-1.2)), made(SHAPE(1509), {TX(773), Value(1.0), TX(6616), TX(6612), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t128196, NM(886), SITE(86520), t128197, uint32_t(3)); }); });
return undefined;
}
// top 62548
Value w9223(const Call& c) { (void)c;   const Value h4_57846 = c.fn->held_()[0];  Value z_57853 = c[0]; 
return Value(({ Value t128408 = get(h4_57846, NM(543), SITE(86676)); (num(t128408) * (1.0 - (0.28 * Jpow((num(z_57853) / num(get(h4_57846, NM(314), SITE(86677)))), 2.0)))); }));
}
// dusty 63311
Value w9264(const Call& c) { Globals& G = *now_; (void)c;     Value K_57952 = c[0]; Value P14_57953 = c[1]; Value x_57954 = c[2]; Value y_57955 = c[3]; Value r_57956 = c[4]; Value m3_57957 = c[5]; Value k_57958 = c[6]; Value t128586 = c[7]; if (t128586.undef()) t128586 = Value(5.0); Value n3_57959 = t128586; 
({ const Value t128587 = G.fumes_1874; const Value t128589 = get(t128587, NM(304), SITE(86816)); const double t128590 = (num(t128589) + 1.0); set(t128587, NM(304), Value(t128590), SITE(86817)); t128590; });
{ double i_57960 = 0.0;
for (; less(Value(i_57960), n3_57959, 0); (i_57960 = (i_57960 + 1.0))) {
{
Value u_57961 = ({ Value t128593 = get(K_57952, NM(90), SITE(86818)); double t128594 = i_57960; f22(t128593, 0.12, t128594, n3_57959, ({ const Value t128592[] = {k_57958, Value(9.0)}; call(G.hash_28, undefined, t128592, uint32_t(2)); })); });
(void)({ const Value t128595[] = {K_57952, ({ const Value t128596 = P14_57953; ({ const Value t128597[] = {({ Value t128599 = add(x_57954, Value((((num(({ const Value t128598[] = {k_57958, Value(i_57960)}; call(G.hash_28, undefined, t128598, uint32_t(2)); })) - 0.5) * 2.0) * num(r_57956)))); add(t128599, Value((num(u_57961) * 1.6))); })}; invoke(t128596, NM(300), SITE(86819), t128597, uint32_t(1)); }); }), ({ const Value t128600 = P14_57953; ({ const Value t128601[] = {add(y_57955, Value(((num(u_57961) * num(r_57956)) * 1.6)))}; invoke(t128600, NM(367), SITE(86820), t128601, uint32_t(1)); }); }), Value((({ double t128602 = (num(r_57956) * 0.5); (t128602 + (num(r_57956) * num(u_57961))); }) * num(m3_57957))), ({ const Value t128603 = K_57952; ({ const Value t128604[] = {({ const Value t128605 = get(K_57952, NM(97), SITE(86821)); ({ const Value t128606[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t128605, NM(393), SITE(86822), t128606, uint32_t(1)); }); }), get(get(K_57952, NM(97), SITE(86823)), NM(287), SITE(86824)), Value(0.15)}; invoke(t128603, NM(360), SITE(86825), t128604, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_57961)))))}; call(G.glow_1567, undefined, t128595, uint32_t(6)); });
}
} }
return undefined;
}
// function 63889
Value w9267(const Call& c) { (void)c;   const Value K_57967 = c.fn->held_()[0];  Value h4_57969 = c[0]; 
return Value((({ Value t128616 = get(K_57967, NM(306), SITE(86834)); less(t128616, add(get(h4_57969, NM(80), SITE(86835)), Value(14.0)), 1); }) && ({ Value t128617 = get(K_57967, NM(307), SITE(86836)); less(t128617, Value((num(get(h4_57969, NM(343), SITE(86837))) - 14.0)), 0); })));
}
// farcity 64740
Value w9300(const Call& c) { Globals& G = *now_; (void)c;     Value K_58039 = c[0]; Value i_58040 = c[1]; Value T4_58041 = c[2]; 
const Value t128706 = K_58039; needObject(t128706); Value c2_58042 = get(t128706, NM(127), SITE(86907)); Value L2_58043 = get(t128706, NM(97), SITE(86908)); Value m3_58044 = get(T4_58041, NM(361), SITE(86909)); Value X_58045 = get(T4_58041, NM(300), SITE(86910)); double R3_58047 = ((330.0 + (190.0 * num(f9301(1.0, i_58040)))) * num(m3_58044)); double H5_58048 = (R3_58047 * 0.42); Value y_58049 = add(get(T4_58041, NM(33), SITE(86911)), Value(2.0)); Value n3_58050 = get(L2_58043, NM(79), SITE(86912));
if ((({ Value t128707 = add(X_58045, Value((R3_58047 * 1.8))); less(t128707, get(get(K_58039, NM(259), SITE(86913)), NM(0), SITE(86914)), 0); }) || ({ double t128708 = (num(X_58045) - (R3_58047 * 1.8)); less(Value(t128708), get(K_58039, NM(422), SITE(86915)), 1); }))) {
return undefined;
}
if (less(n3_58050, Value(0.02), 1)) {
{
(void)({ const Value t128709 = c2_58042; invoke(t128709, NM(54), SITE(86916), nullptr, uint32_t(0)); });
(void)({ const Value t128710 = c2_58042; ({ const Value t128711[] = {X_58045, y_58049}; invoke(t128710, NM(120), SITE(86917), t128711, uint32_t(2)); }); });
(void)({ const Value t128712 = c2_58042; ({ const Value t128713[] = {Value(1.0), Value(0.16)}; invoke(t128712, NM(122), SITE(86918), t128713, uint32_t(2)); }); });
(void)({ const Value t128714[] = {K_58039, Value(0.0), Value(0.0), Value((R3_58047 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_58050)))}; call(G.glow_1567, undefined, t128714, uint32_t(6)); });
(void)({ const Value t128715 = c2_58042; invoke(t128715, NM(61), SITE(86919), nullptr, uint32_t(0)); });
}
}

(void)f9302(1.0, MISSING, c2_58042, X_58045, R3_58047, y_58049, H5_58048);
(void)({ const Value t128724 = ({ const Value t128716 = K_58039; ({ const Value t128717[] = {({ const Value t128718 = K_58039; ({ const Value t128719[] = {({ const Value t128720 = K_58039; ({ const Value t128721[] = {({ const Value t128722 = L2_58043; ({ const Value t128723[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t128722, NM(393), SITE(86920), t128723, uint32_t(1)); }); }), get(L2_58043, NM(287), SITE(86921)), Value(0.3)}; invoke(t128720, NM(360), SITE(86922), t128721, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_58050)))}; invoke(t128718, NM(360), SITE(86923), t128719, uint32_t(3)); }); }), Value(0.8)}; invoke(t128716, NM(359), SITE(86924), t128717, uint32_t(2)); }); }); set(c2_58042, NM(49), t128724, SITE(86925)); t128724; });
(void)({ const Value t128725 = c2_58042; invoke(t128725, NM(74), SITE(86926), nullptr, uint32_t(0)); });
(void)({ const Value t128726 = c2_58042; invoke(t128726, NM(54), SITE(86927), nullptr, uint32_t(0)); });
(void)f9302(0.985, MISSING, c2_58042, X_58045, R3_58047, y_58049, H5_58048);
(void)({ const Value t128727 = c2_58042; invoke(t128727, NM(414), SITE(86928), nullptr, uint32_t(0)); });
if (less(n3_58050, Value(0.02), 1)) {
{
Value g_58057 = ({ const Value t128728 = c2_58042; ({ const Value t128729[] = {Value(0.0), Value((num(y_58049) - H5_58048)), Value(0.0), y_58049}; invoke(t128728, NM(66), SITE(86929), t128729, uint32_t(4)); }); });
(void)({ const Value t128730 = g_58057; ({ const Value t128731[] = {Value(0.0), ({ const Value t128732 = K_58039; ({ const Value t128733[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_58050)))}; invoke(t128732, NM(359), SITE(86930), t128733, uint32_t(2)); }); })}; invoke(t128730, NM(68), SITE(86931), t128731, uint32_t(2)); }); });
(void)({ const Value t128734 = g_58057; ({ const Value t128735[] = {Value(1.0), ({ const Value t128736 = K_58039; ({ const Value t128737[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_58050)))}; invoke(t128736, NM(359), SITE(86932), t128737, uint32_t(2)); }); })}; invoke(t128734, NM(68), SITE(86933), t128735, uint32_t(2)); }); });
(void)({ const Value t128738 = g_58057; set(c2_58042, NM(49), t128738, SITE(86934)); t128738; });
(void)({ const Value t128739 = c2_58042; ({ const Value t128740[] = {Value((num(X_58045) - R3_58047)), Value((num(y_58049) - H5_58048)), Value((2.0 * R3_58047)), Value(H5_58048)}; invoke(t128739, NM(73), SITE(86935), t128740, uint32_t(4)); }); });
}
}
{ Box* e_58058 = box(Value(0.0));
for (bool t128741 = false;; t128741 = true) { if (t128741) { e_58058 = box(e_58058->v); (e_58058->v = Value((num(e_58058->v) + 1.0)));
 } if (!less(e_58058->v, Value(15.0), 0)) break;
{
double u_58059 = (((num(add(e_58058->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top2_58060 = (Jpow(std::sin(std::acos(u_58059)), 0.86) * H5_58048); double h4_58061 = Jmin((top2_58060 * 0.82), ((30.0 + ((110.0 * num(({ const Value t128742[] = {get(i_58040, NM(296), SITE(86936)), e_58058->v, Value(2.0)}; call(G.hash_28, undefined, t128742, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_58059))))) * num(m3_58044))); double w_58062 = ((14.0 + (14.0 * num(({ const Value t128743[] = {get(i_58040, NM(296), SITE(86937)), e_58058->v, Value(3.0)}; call(G.hash_28, undefined, t128743, uint32_t(3)); })))) * num(m3_58044)); Value k_58063 = ({ Value t128745 = listed({TX(6631), TX(820), TX(1902), TX(1903), TX(1904)}); element(t128745, double(i32((num(({ const Value t128744[] = {get(i_58040, NM(296), SITE(86938)), e_58058->v, Value(4.0)}; call(G.hash_28, undefined, t128744, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_58064 = Jmax(16.0, (Jround(((h4_58061 / num(m3_58044)) / 12.0)) * 12.0)); double wm_58065 = Jmax(12.0, (Jround(((w_58062 / num(m3_58044)) / 4.0)) * 4.0));
(void)({ const Value t128746[] = {K_58039, glue({TX(6632), k_58063, TX(502), Value(wm_58065), TX(502), Value(hm_58064), TX(502), Value(Jmod(num(e_58058->v), 5.0))}), Value((wm_58065 * 1.4)), Value((-2.0)), Value((hm_58064 + 8.0)), add(X_58045, Value((u_58059 * R3_58047))), y_58049, m3_58044, Value(function(w9303, "", 1, {k_58063, Value(wm_58065), Value(hm_58064), Value(reinterpret_cast<uint64_t>(e_58058), 0)}, 2))}; call(G.lay_5521, undefined, t128746, uint32_t(9)); });
}
} }
(void)({ const Value t128753 = ({ const Value t128747 = K_58039; ({ const Value t128748[] = {({ const Value t128749 = K_58039; ({ const Value t128750[] = {({ const Value t128751 = L2_58043; ({ const Value t128752[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t128751, NM(393), SITE(86939), t128752, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_58050)))}; invoke(t128749, NM(360), SITE(86940), t128750, uint32_t(3)); }); })}; invoke(t128747, NM(359), SITE(86941), t128748, uint32_t(1)); }); }); set(c2_58042, NM(49), t128753, SITE(86942)); t128753; });
(void)({ const Value t128754 = c2_58042; ({ const Value t128755[] = {Value((num(X_58045) - R3_58047)), Value((num(y_58049) - (7.0 * num(m3_58044)))), Value((2.0 * R3_58047)), Value(9.0)}; invoke(t128754, NM(73), SITE(86943), t128755, uint32_t(4)); }); });
(void)({ const Value t128756 = c2_58042; invoke(t128756, NM(61), SITE(86944), nullptr, uint32_t(0)); });
(void)({ const Value t128763 = ({ const Value t128757 = K_58039; ({ const Value t128758[] = {({ const Value t128759 = K_58039; ({ const Value t128760[] = {({ const Value t128761 = L2_58043; ({ const Value t128762[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t128761, NM(393), SITE(86945), t128762, uint32_t(1)); }); }), G.WHITE15_1936, Value((0.3 * num(n3_58050)))}; invoke(t128759, NM(360), SITE(86946), t128760, uint32_t(3)); }); }), Value(0.6)}; invoke(t128757, NM(359), SITE(86947), t128758, uint32_t(2)); }); }); set(c2_58042, NM(146), t128763, SITE(86948)); t128763; });
(void)({ const double t128764 = 0.9; set(c2_58042, NM(147), Value(t128764), SITE(86949)); t128764; });
(void)f9302(1.0, MISSING, c2_58042, X_58045, R3_58047, y_58049, H5_58048);
(void)({ const Value t128765 = c2_58042; invoke(t128765, NM(150), SITE(86950), nullptr, uint32_t(0)); });
(void)({ const Value t128766 = c2_58042; invoke(t128766, NM(148), SITE(86951), nullptr, uint32_t(0)); });
for (Walk t128767(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t128767.next();) { Value u_58067 = t128767.now();
{ double e_58068 = 0.0;
for (; (e_58068 <= 10.0); (e_58068 = (e_58068 + 1.0))) {
{
double a2_58069 = (((e_58068 / 10.0) * M_PI) / 2.0); Value x_58070 = add(X_58045, Value(((num(u_58067) * R3_58047) * std::cos(a2_58069)))); double yy_58071 = (num(y_58049) - (Jpow(std::sin(a2_58069), 0.86) * H5_58048));
(void)({ const Value t128769 = c2_58042; const Value t128770 = element(t128769, (truthy(e_58068) ? TX(56) : TX(57))); ({ const Value t128771[] = {x_58070, Value(yy_58071)}; call(t128770, t128769, t128771, uint32_t(2)); }); });
}
} }
}
for (Walk t128772(listed({Value(0.4), Value(0.75)})); t128772.next();) { Value v_58072 = t128772.now();
{
double h4_58073 = (Jpow(std::sin(num(v_58072)), 0.86) * H5_58048);
(void)({ const Value t128773 = c2_58042; ({ const Value t128774[] = {Value((num(X_58045) - (R3_58047 * std::cos(num(v_58072))))), Value((num(y_58049) - h4_58073))}; invoke(t128773, NM(149), SITE(86952), t128774, uint32_t(2)); }); });
(void)({ const Value t128775 = c2_58042; ({ const Value t128776[] = {add(X_58045, Value((R3_58047 * std::cos(num(v_58072))))), Value((num(y_58049) - h4_58073))}; invoke(t128775, NM(62), SITE(86953), t128776, uint32_t(2)); }); });
}
}
(void)({ const Value t128783 = ({ const Value t128777 = K_58039; ({ const Value t128778[] = {({ const Value t128779 = K_58039; ({ const Value t128780[] = {({ const Value t128781 = L2_58043; ({ const Value t128782[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t128781, NM(393), SITE(86954), t128782, uint32_t(1)); }); }), G.WHITE15_1936, Value(0.3)}; invoke(t128779, NM(360), SITE(86955), t128780, uint32_t(3)); }); }), Value(0.3)}; invoke(t128777, NM(359), SITE(86956), t128778, uint32_t(2)); }); }); set(c2_58042, NM(146), t128783, SITE(86957)); t128783; });
(void)({ const double t128784 = 0.7; set(c2_58042, NM(147), Value(t128784), SITE(86958)); t128784; });
(void)({ const Value t128785 = c2_58042; invoke(t128785, NM(150), SITE(86959), nullptr, uint32_t(0)); });
if (less(get(L2_58043, NM(406), SITE(86960)), Value(0.1), 1)) {
{
(void)({ const Value t128788 = ({ const Value t128786 = K_58039; ({ const Value t128787[] = {G.WHITE15_1936, Value((0.7 * num(get(L2_58043, NM(406), SITE(86961)))))}; invoke(t128786, NM(359), SITE(86962), t128787, uint32_t(2)); }); }); set(c2_58042, NM(146), t128788, SITE(86963)); t128788; });
(void)({ const double t128789 = 2.0; set(c2_58042, NM(147), Value(t128789), SITE(86964)); t128789; });
(void)({ const Value t128790 = c2_58042; invoke(t128790, NM(148), SITE(86965), nullptr, uint32_t(0)); });
double a0_58074 = (less(get(L2_58043, NM(301), SITE(86966)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_58075 = 0.0;
for (; (e_58075 <= 8.0); (e_58075 = (e_58075 + 1.0))) {
{
double u_58076 = (a0_58074 + ((e_58075 / 8.0) * 0.45));
(void)({ const Value t128792 = c2_58042; ({ const Value t128793[] = {add(X_58045, Value(((std::cos(u_58076) * R3_58047) * 0.93))), Value((num(y_58049) - ((Jpow(std::sin(u_58076), 0.86) * H5_58048) * 0.93)))}; invoke(t128792, NM(62), SITE(86967), t128793, uint32_t(2)); }); });
}
} }
(void)({ const Value t128794 = c2_58042; invoke(t128794, NM(150), SITE(86968), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64816
Value w9306(const Call& c) { (void)c;   const Value x_58091 = c.fn->held_()[0]; const double w_58092 = num(c.fn->held_()[1]);  Value __58094 = c[0]; Value e_58095 = c[1]; 
return listed({listed({Value((num(x_58091) - w_58092)), Value((0.6 + (num(e_58095) * 0.6)))}), listed({add(x_58091, Value(w_58092)), Value((0.6 + (num(e_58095) * 0.6)))})});
}
// role 66669
Value w9439(const Call& c) { (void)c;     Value q2_58911 = c[0]; Value i_58912 = c[1]; 
return (less(get(q2_58911, NM(301), SITE(88430)), Value(0.0), 1) ? i_58912 : Value((less(get(q2_58911, NM(301), SITE(88429)), Value(0.0), 0) ? ((num(get(q2_58911, NM(1531), SITE(88428))) - 1.0) - num(i_58912)) : 4.0)));
}
// top2 67662
Value f9571(Value o_59441, Value P14_59432) { Globals& G = *now_; 
{ double i_59442 = 0.0;
for (; (i_59442 < 5.0); (i_59442 = (i_59442 + 1.0))) {
if (((less(o_59441, Value((num(element(element(P14_59432, i_59442), 0.0)) - 0.01)), 3) && less(o_59441, add(element(element(P14_59432, (i_59442 + 1.0)), 0.0), Value(0.01)), 2)) && ({ Value t132277 = element(element(P14_59432, (i_59442 + 1.0)), 0.0); less(t132277, element(element(P14_59432, i_59442), 0.0), 1); }))) {
return ({ const Value t132278[] = {element(element(P14_59432, i_59442), 1.0), element(element(P14_59432, (i_59442 + 1.0)), 1.0), Value(({ double t132280 = (num(o_59441) - num(element(element(P14_59432, i_59442), 0.0))); (t132280 / ({ Value t132279 = element(element(P14_59432, (i_59442 + 1.0)), 0.0); (num(t132279) - num(element(element(P14_59432, i_59442), 0.0))); })); }))}; call(G.mix_25, undefined, t132278, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 68091
Value w9702(const Call& c) { (void)c;   const Value o_60099 = c.fn->held_()[0];  Value f3_60112 = c[0]; 
return add(({ const Value t133037[] = {f3_60112}; call(o_60099, undefined, t133037, uint32_t(1)); }), Value(3.4));
}
// function 69486
Value w9800(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_60586 = c.fn->held_()[0];  Value c2_60587 = c[0]; 
Value f3_60588 = f2928(get(c2_60587, NM(1948), SITE(90194)), H5_60586);
if ((!truthy(lengthOf(get(f3_60588, NM(330), SITE(90195)), SITE(90196))) || !truthy(({ const Value t133812 = get(f3_60588, NM(330), SITE(90197)); ({ const Value t133813[] = {Value(function(w9801, "", 1, {}, 2))}; invoke(t133812, NM(8), SITE(90198), t133813, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t133815 = ({ Value t133814 = get(c2_60587, NM(1180), SITE(90199)); f3050(t133814, c2_60587, f3_60588, G.sheet3_2114, H5_60586); }); set(f3_60588, NM(1387), t133815, SITE(90200)); t133815; });
for (Walk t133816(get(f3_60588, NM(330), SITE(90201))); t133816.next();) { Value s2_60590 = t133816.now();
for (Walk t133817(listed({s2_60590, get(s2_60590, NM(375), SITE(90202)), get(s2_60590, NM(1183), SITE(90203))})); t133817.next();) { Value q2_60591 = t133817.now();
if (truthy(q2_60591)) {
(void)({ const Value t133818 = get(q2_60591, NM(127), SITE(90204)); set(q2_60591, NM(2763), t133818, SITE(90205)); t133818; });
}
}
}
return f3_60588;
}
// P14 71242
Value f9963(Value X_61311, double k_61312, Value C3_61238, Value at11_61230, Value side7_61250, Value q2_61297) { 
Value p_61313 = ({ const Value t135406[] = {X_61311}; call(C3_61238, undefined, t135406, uint32_t(1)); });
return ({ const Value t135407[] = {p_61313, Value((num(side7_61250) * ({ double t135408 = (num(f9962(p_61313, side7_61250)) - 0.05); (t135408 + ((f9961(X_61311, q2_61297) + 0.05) * k_61312)); }))), add(get(p_61313, NM(349), SITE(91443)), Value(0.015))}; call(at11_61230, undefined, t135407, uint32_t(3)); });
}
// function 71338
Value w9981(const Call& c) { Globals& G = *now_; (void)c;   const Value g_61437 = c.fn->held_()[0]; const Value ch2_61400 = c.fn->held_()[1];  Value e_61438 = c[0]; 
return Value(({ double t135671 = std::fabs(({ Value t135670 = get(e_61438, NM(283), SITE(91694)); (num(t135670) - f9979(g_61437, ch2_61400)); })); less(Value(t135671), add(get(G.STOP_570, NM(320), SITE(91695)), Value(30.0)), 0); }));
}
// face4 71889
Value f10070(Value y_62036, Value z_62037, Value w0_62038, Value w1_62039, Value c2_62040, Value q2_62041, double o_62042, Value L2_61999, double g_62021, double back4_62009, Value C3_62004, Value U2_62002, Value V3_62003) { if (missing(o_62042)) o_62042 = 0.0; 
return ({ const Value t136760 = L2_61999; ({ const Value t136761[] = {f10068((g_62021 + (back4_62009 * o_62042)), y_62036, Value((-num(w0_62038))), C3_62004, U2_62002, V3_62003), f10068((g_62021 + (back4_62009 * o_62042)), y_62036, w0_62038, C3_62004, U2_62002, V3_62003), f10068((g_62021 + (back4_62009 * o_62042)), z_62037, w1_62039, C3_62004, U2_62002, V3_62003), f10068((g_62021 + (back4_62009 * o_62042)), z_62037, Value((-num(w1_62039))), C3_62004, U2_62002, V3_62003), c2_62040, q2_62041}; invoke(t136760, NM(1481), SITE(92877), t136761, uint32_t(6)); }); });
}
// moves 72128
Value w10096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_62184 = c[0]; Value s2_62185 = c[1]; Value time_62186 = c[2]; 
Value w_62187 = get(self, NM(32), SITE(93136)); Value t_62188 = get(self, NM(89), SITE(93137)); Value halls_62189 = (truthy(t_62188) ? get(t_62188, NM(1356), SITE(93138)) : Value(array())); Value M6_62190 = ({ const Value t137088 = self; Value t137087 = get(t137088, NM(2893), SITE(93139)); if (!truthy(t137087)) { t137087 = construct(G.Movers_2217, nullptr, uint32_t(0)); set(t137088, NM(2893), t137087, SITE(93140)); } t137087; }); Value n3_62191 = ({ const Value t137089 = M6_62190; ({ const Value t137090[] = {get(self, NM(1361), SITE(93141)), w_62187, halls_62189, ({ const Value t137091[] = {w_62187, Value((num(s2_62185) - 100.0)), add(s2_62185, Value(2400.0))}; call(G.domesNear_1795, undefined, t137091, uint32_t(3)); }), s2_62185, time_62186, (truthy(({ const Value t137100 = t_62188; !truthy(t137100) ? t137100 : ({ const Value t137099[] = {w_62187, s2_62185}; call(G.underAt_1784, undefined, t137099, uint32_t(2)); }); })) ? ({ const Value t137092[] = {Value(Jmod((Jmod(num(get(st4_62184, NM(89), SITE(93142))), 24.0) + 24.0), 24.0))}; call(G.lampDay_1860, undefined, t137092, uint32_t(1)); }) : ({ const Value t137093[] = {Value(((num(({ const Value t137098 = ({ Value t137095; t137095 = ({ const Value t137097 = ({ const Value t137096 = get(get(self, NM(75), SITE(93143)), NM(2891), SITE(93144)); if (t137096.none()) goto L137094; get(t137096, NM(2892), SITE(93145)); }); if (t137097.none()) goto L137094; element(t137097, 1.0); }); L137094: t137095; }); !t137098.none() ? t137098 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp_24, undefined, t137093, uint32_t(1)); }))}; invoke(t137089, NM(429), SITE(93146), t137090, uint32_t(7)); }); }); Value gl_62192 = get(self, NM(75), SITE(93147));
if (truthy(n3_62191)) {
{
(void)({ const Value t137101 = gl_62192; ({ const Value t137102[] = {TX(1981), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t137101, NM(328), SITE(93148), t137102, uint32_t(2)); }); });
(void)({ const Value t137103 = gl_62192; ({ const Value t137104[] = {TX(1979), Value(1.0)}; invoke(t137103, NM(328), SITE(93149), t137104, uint32_t(2)); }); });
(void)({ const Value t137105 = gl_62192; ({ const Value t137106[] = {TX(1978), get(get(M6_62190, NM(97), SITE(93150)), NM(101), SITE(93151)), Value((num(n3_62191) * 6.0))}; invoke(t137105, NM(766), SITE(93152), t137106, uint32_t(3)); }); });
}
}
return undefined;
}
// bighotel 73472
Value w10183(const Call& c) { (void)c;     Value K_62954 = c[0]; Value i_62955 = c[1]; Value T4_62956 = c[2]; 
Value P14_62957 = f228(K_62954, T4_62956, made(SHAPE(1161), {Value(1.0)})); Value wood4_62958 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_62959 = 2.0;
{ double e_62960 = 0.0;
for (; (e_62960 < n3_62959); (e_62960 = (e_62960 + 1.0))) {
{
double a2_62961 = (truthy(e_62960) ? 1.0 : (-30.0)); double w_62962 = (truthy(e_62960) ? 22.0 : 28.0); double f3_62963 = (truthy(e_62960) ? ({ double t139142 = (3.0 + double(i32((num(({ const Value t139138 = T4_62956; ({ const Value t139139[] = {Value(1.0), Value(0.0)}; invoke(t139138, NM(313), SITE(94504), t139139, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t139142 - (less(({ const Value t139140 = T4_62956; ({ const Value t139141[] = {Value(1.0), Value(0.0)}; invoke(t139140, NM(313), SITE(94505), t139141, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t139143 = T4_62956; ({ const Value t139144[] = {Value(1.0), Value(0.0)}; invoke(t139143, NM(313), SITE(94506), t139144, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H5_62964 = (3.6 + (f3_62963 * 3.0));
(void)({ const Value t139145 = P14_62957; ({ const Value t139146[] = {listed({listed({Value(a2_62961), Value((-0.4))}), listed({Value(a2_62961), Value(H5_62964)}), listed({Value((a2_62961 + (w_62962 / 2.0))), Value((H5_62964 + 6.4))}), listed({Value((a2_62961 + w_62962)), Value(H5_62964)}), listed({Value((a2_62961 + w_62962)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t139145, NM(129), SITE(94507), t139146, uint32_t(2)); }); });
(void)({ const Value t139147 = P14_62957; ({ const Value t139148[] = {listed({listed({Value(a2_62961), Value((H5_62964 - 5.0))}), listed({Value(a2_62961), Value(H5_62964)}), listed({Value((a2_62961 + (w_62962 / 2.0))), Value((H5_62964 + 6.4))}), listed({Value((a2_62961 + w_62962)), Value(H5_62964)}), listed({Value((a2_62961 + w_62962)), Value((H5_62964 - 5.0))})}), wood4_62958}; invoke(t139147, NM(129), SITE(94508), t139148, uint32_t(2)); }); });
{ double q2_62965 = 0.0;
for (; (q2_62965 < f3_62963); (q2_62965 = (q2_62965 + 1.0))) {
{
double b_62966 = (3.4 + (q2_62965 * 3.0));
(void)({ const Value t139150 = P14_62957; ({ const Value t139151[] = {Value((a2_62961 + 1.8)), Value((b_62966 + 0.9)), Value((truthy(e_62960) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_62960) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t139153 = ({ Value t139152 = get(i_62955, NM(296), SITE(94509)); add(t139152, Value((e_62960 * 9.0))); }); add(t139153, Value(q2_62965)); })}; invoke(t139150, NM(380), SITE(94510), t139151, uint32_t(9)); }); });
(void)({ const Value t139154 = P14_62957; ({ const Value t139155[] = {Value((a2_62961 - 0.4)), Value(b_62966), Value((w_62962 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t139154, NM(259), SITE(94511), t139155, uint32_t(5)); }); });
if ((less(get(K_62954, NM(445), SITE(94512)), Value(0.3), 0) && less(get(get(K_62954, NM(97), SITE(94513)), NM(389), SITE(94514)), Value(0.1), 1))) {
(void)({ const Value t139156 = P14_62957; ({ const Value t139157[] = {Value((a2_62961 - 0.2)), Value((b_62966 + 0.9)), Value((w_62962 + 0.4)), Value(0.3), (truthy(e_62960) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t139156, NM(259), SITE(94515), t139157, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t139158 = P14_62957; ({ const Value t139159[] = {Value((a2_62961 + 1.4)), Value(0.5), Value((truthy(e_62960) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t139160 = get(i_62955, NM(296), SITE(94516)); add(t139160, Value(e_62960)); }), made(SHAPE(435), {Value(1.0)})}; invoke(t139158, NM(380), SITE(94517), t139159, uint32_t(10)); }); });
{
double d_62967 = (a2_62961 + (truthy(e_62960) ? 14.0 : 23.4));
(void)({ const Value t139161 = P14_62957; ({ const Value t139162[] = {Value(d_62967), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t139161, NM(259), SITE(94518), t139162, uint32_t(5)); }); });
(void)({ const Value t139163 = P14_62957; ({ const Value t139164[] = {Value((d_62967 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t139163, NM(259), SITE(94519), t139164, uint32_t(5)); }); });
}
(void)({ const Value t139165 = P14_62957; ({ const Value t139166[] = {listed({listed({Value((a2_62961 - 1.8)), Value((H5_62964 - 0.8))}), listed({Value((a2_62961 + (w_62962 / 2.0))), Value((H5_62964 + 6.6))}), listed({Value(((a2_62961 + w_62962) + 1.8)), Value((H5_62964 - 0.8))}), listed({Value(((a2_62961 + w_62962) + 1.8)), Value((H5_62964 - 0.1))}), listed({Value((a2_62961 + (w_62962 / 2.0))), Value((H5_62964 + 7.4))}), listed({Value((a2_62961 - 1.8)), Value((H5_62964 - 0.1))})}), ({ const Value t139167 = P14_62957; ({ const Value t139168[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t139167, NM(375), SITE(94520), t139168, uint32_t(1)); }); })}; invoke(t139165, NM(129), SITE(94521), t139166, uint32_t(2)); }); });
}
} }
return undefined;
}
// lift2 73628
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K_63088 = c[0]; Value i_63089 = c[1]; Value from3_63090 = c[2]; Value to_63091 = c[3]; 
const Value t139396 = K_63088; needObject(t139396); Value c2_63092 = get(t139396, NM(127), SITE(94679)); Value css11_63093 = get(t139396, NM(359), SITE(94680)); Value L2_63094 = get(t139396, NM(97), SITE(94681)); Value R3_63095 = ({ const Value t139397[] = {K_63088, i_63089}; call(G.ropeOf_2282, undefined, t139397, uint32_t(2)); }); Value cols_63096 = ({ const Value t139398 = K_63088; ({ const Value t139399[] = {({ const Value t139400 = K_63088; ({ const Value t139401[] = {({ const Value t139402 = get(K_63088, NM(97), SITE(94682)); ({ const Value t139403[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t139402, NM(393), SITE(94683), t139403, uint32_t(1)); }); }), get(get(K_63088, NM(97), SITE(94684)), NM(287), SITE(94685)), Value((0.4 * num(get(get(K_63088, NM(97), SITE(94686)), NM(79), SITE(94687)))))}; invoke(t139400, NM(360), SITE(94688), t139401, uint32_t(3)); }); })}; invoke(t139398, NM(359), SITE(94689), t139399, uint32_t(1)); }); });
if ((({ double t139413 = ({ Value t139412 = ({ const Value t139404 = K_63088; ({ const Value t139405[] = {({ const Value t139406 = R3_63095; ({ const Value t139407[] = {to_63091}; invoke(t139406, NM(300), SITE(94690), t139407, uint32_t(1)); }); }), to_63091}; invoke(t139404, NM(419), SITE(94691), t139405, uint32_t(2)); }); }); Jmin(num(t139412), num(({ const Value t139408 = K_63088; ({ const Value t139409[] = {({ const Value t139410 = R3_63095; ({ const Value t139411[] = {from3_63090}; invoke(t139410, NM(300), SITE(94692), t139411, uint32_t(1)); }); }), from3_63090}; invoke(t139408, NM(419), SITE(94693), t139409, uint32_t(2)); }); }))); }); less(Value(t139413), add(get(K_63088, NM(422), SITE(94694)), Value(90.0)), 1); }) || ({ double t139423 = ({ Value t139422 = ({ const Value t139414 = K_63088; ({ const Value t139415[] = {({ const Value t139416 = R3_63095; ({ const Value t139417[] = {to_63091}; invoke(t139416, NM(300), SITE(94695), t139417, uint32_t(1)); }); }), to_63091}; invoke(t139414, NM(419), SITE(94696), t139415, uint32_t(2)); }); }); Jmax(num(t139422), num(({ const Value t139418 = K_63088; ({ const Value t139419[] = {({ const Value t139420 = R3_63095; ({ const Value t139421[] = {from3_63090}; invoke(t139420, NM(300), SITE(94697), t139421, uint32_t(1)); }); }), from3_63090}; invoke(t139418, NM(419), SITE(94698), t139419, uint32_t(2)); }); }))); }); (t139423 < (num(get(get(K_63088, NM(259), SITE(94699)), NM(0), SITE(94700))) - 90.0)); }))) {
return undefined;
}
for (Walk t139424(listed({Value(3.4), Value((-3.4))})); t139424.next();) { Value d_63098 = t139424.now();
{
(void)({ const Value t139425 = c2_63092; invoke(t139425, NM(148), SITE(94701), nullptr, uint32_t(0)); });
double n3_63099 = 22.0;
{ double e_63100 = 0.0;
for (; (e_63100 <= n3_63099); (e_63100 = (e_63100 + 1.0))) {
{
Value z_63101 = add(from3_63090, Value(({ double t139427 = (num(to_63091) - num(from3_63090)); (t139427 * Jpow((e_63100 / n3_63099), 1.6)); })));
(void)({ const Value t139428 = c2_63092; const Value t139429 = element(t139428, (truthy(e_63100) ? TX(56) : TX(57))); ({ const Value t139430[] = {({ const Value t139431 = K_63088; ({ const Value t139432[] = {add(({ const Value t139433 = R3_63095; ({ const Value t139434[] = {z_63101}; invoke(t139433, NM(300), SITE(94702), t139434, uint32_t(1)); }); }), d_63098), z_63101}; invoke(t139431, NM(419), SITE(94703), t139432, uint32_t(2)); }); }), ({ const Value t139435 = K_63088; ({ const Value t139436[] = {({ const Value t139437 = R3_63095; ({ const Value t139438[] = {z_63101}; invoke(t139437, NM(33), SITE(94704), t139438, uint32_t(1)); }); }), z_63101}; invoke(t139435, NM(420), SITE(94705), t139436, uint32_t(2)); }); })}; call(t139429, t139428, t139430, uint32_t(2)); }); });
}
} }
(void)({ const Value t139439 = cols_63096; set(c2_63092, NM(146), t139439, SITE(94706)); t139439; });
(void)({ const double t139440 = (less(from3_63090, Value(100.0), 0) ? 1.1 : 0.8); set(c2_63092, NM(147), Value(t139440), SITE(94707)); t139440; });
(void)({ const Value t139441 = c2_63092; invoke(t139441, NM(150), SITE(94708), nullptr, uint32_t(0)); });
}
}
Value draw4_63097 = Value(array());
for (Walk t139442(G.TOWERS_2281); t139442.next();) { const Value t139443 = listOf(t139442.now()); Value z_63102 = element(t139443, 0.0); Value h4_63103 = element(t139443, 1.0);
if ((less(z_63102, from3_63090, 3) && less(z_63102, to_63091, 0))) {
(void)({ const Value t139444 = draw4_63097; ({ const Value t139445[] = {listed({z_63102, Value(0.0), h4_63103})}; invoke(t139444, NM(5), SITE(94709), t139445, uint32_t(1)); }); });
}
}
if (((less(get(K_63088, NM(292), SITE(94710)), Value(7.6), 1) && less(get(K_63088, NM(292), SITE(94711)), Value(22.5), 0)) && less(get(get(K_63088, NM(309), SITE(94712)), NM(398), SITE(94713)), Value(19.0), 0))) {
{
double len_63104 = 936.0; double gap3_63105 = 62.0; double go4_63106 = (num(get(K_63088, NM(90), SITE(94714))) * 5.0);
for (Walk t139446(listed({Value(1.0), Value((-1.0))})); t139446.next();) { Value d_63107 = t139446.now();
{ double e_63108 = 0.0;
for (; (e_63108 < std::ceil((len_63104 / gap3_63105))); (e_63108 = (e_63108 + 1.0))) {
{
double u_63109 = Jmod((Jmod(({ double t139449 = ({ double t139448 = (e_63108 * gap3_63105); (t139448 + (go4_63106 * num(d_63107))); }); (t139449 + (less(d_63107, Value(0.0), 1) ? 0.0 : 31.0)); }), len_63104) + len_63104), len_63104); double z_63110 = (4.0 + u_63109);
if (((less(Value(z_63110), from3_63090, 3) && less(Value(z_63110), to_63091, 0)) && (z_63110 > 11.0))) {
(void)({ const Value t139450 = draw4_63097; ({ const Value t139451[] = {listed({Value(z_63110), d_63107, Value(e_63108)})}; invoke(t139450, NM(5), SITE(94715), t139451, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t139452(({ const Value t139454 = draw4_63097; ({ const Value t139455[] = {Value(function(w10214, "", 2, {}, 2))}; invoke(t139454, NM(21), SITE(94716), t139455, uint32_t(1)); }); })); t139452.next();) { const Value t139453 = listOf(t139452.now()); Value z_63113 = element(t139453, 0.0); Value d_63114 = element(t139453, 1.0); Value e_63115 = element(t139453, 2.0);
{
double m3_63116 = ({ Value t139456 = get(K_63088, NM(101), SITE(94717)); (num(t139456) / num(add(z_63113, get(K_63088, NM(409), SITE(94718))))); }); Value mat5_63117 = ({ const Value t139457[] = {K_63088, Value(Jmax(num(z_63113), 60.0))}; call(G.matAt2_2270, undefined, t139457, uint32_t(2)); }); Value X_63118 = ({ Value t139460 = ({ const Value t139458 = R3_63095; ({ const Value t139459[] = {z_63113}; invoke(t139458, NM(300), SITE(94719), t139459, uint32_t(1)); }); }); add(t139460, Value((num(d_63114) * 3.4))); }); Value P14_63119 = f228(K_63088, made(SHAPE(33), {({ const Value t139461 = K_63088; ({ const Value t139462[] = {X_63118, z_63113}; invoke(t139461, NM(419), SITE(94720), t139462, uint32_t(2)); }); }), ({ const Value t139463 = K_63088; ({ const Value t139464[] = {(truthy(d_63114) ? ({ const Value t139465 = R3_63095; ({ const Value t139466[] = {z_63113}; invoke(t139465, NM(33), SITE(94721), t139466, uint32_t(1)); }); }) : ({ const Value t139467 = get(K_63088, NM(287), SITE(94722)); ({ const Value t139468[] = {X_63118, z_63113}; invoke(t139467, NM(6), SITE(94723), t139468, uint32_t(2)); }); })), z_63113}; invoke(t139463, NM(420), SITE(94724), t139464, uint32_t(2)); }); }), Value(m3_63116), mat5_63117, ({ const Value t139469[] = {({ const Value t139470 = K_63088; ({ const Value t139471[] = {get(K_63088, NM(92), SITE(94725)), get(L2_63094, NM(399), SITE(94726)), ({ const Value t139472 = K_63088; ({ const Value t139473[] = {Value(Jmax(num(z_63113), 60.0))}; invoke(t139472, NM(415), SITE(94727), t139473, uint32_t(1)); }); })}; invoke(t139470, NM(360), SITE(94728), t139471, uint32_t(3)); }); }), Value(0.7)}; call(css11_63093, undefined, t139469, uint32_t(2)); }), Value(function(w10215, "r", 1, {i_63089, e_63115}, 2))}), undefined);
if (!truthy(d_63114)) {
{
(void)({ const Value t139474 = P14_63119; ({ const Value t139475[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_63115, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t139474, NM(381), SITE(94729), t139475, uint32_t(6)); }); });
(void)({ const Value t139476 = P14_63119; ({ const Value t139477[] = {Value((-4.4)), Value((num(e_63115) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t139476, NM(259), SITE(94730), t139477, uint32_t(5)); }); });
for (Walk t139478(listed({Value((-3.4)), Value(3.4)})); t139478.next();) { Value q3_63122 = t139478.now();
(void)({ const Value t139479 = P14_63119; ({ const Value t139480[] = {Value((num(q3_63122) - 1.1)), Value((num(e_63115) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t139479, NM(259), SITE(94731), t139480, uint32_t(5)); }); });
}
(void)({ const Value t139481 = P14_63119; ({ const Value t139482[] = {Value(0.0), add(e_63115, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t139481, NM(383), SITE(94732), t139482, uint32_t(5)); }); });
continue;
}
}
Value q2_63120 = ({ Value t139484 = G.TINT_2267; element(t139484, Jmod(num(({ Value t139483 = get(i_63089, NM(296), SITE(94733)); add(t139483, Value((truthy(Jmod(num(e_63115), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t139485 = P14_63119; ({ const Value t139486[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_63116)))}; invoke(t139485, NM(372), SITE(94734), t139486, uint32_t(3)); }); });
(void)({ const Value t139487 = P14_63119; ({ const Value t139488[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_63120}; invoke(t139487, NM(129), SITE(94735), t139488, uint32_t(2)); }); });
(void)({ const Value t139489 = P14_63119; ({ const Value t139490[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t139491[] = {({ const Value t139492 = K_63088; ({ const Value t139493[] = {({ const Value t139494 = K_63088; ({ const Value t139495[] = {({ const Value t139496 = L2_63094; ({ const Value t139497[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t139496, NM(393), SITE(94736), t139497, uint32_t(1)); }); }), get(L2_63094, NM(399), SITE(94737)), Value(0.3)}; invoke(t139494, NM(360), SITE(94738), t139495, uint32_t(3)); }); }), G.WARM2_340, Value((0.55 * num(({ const Value t139498 = L2_63094; ({ const Value t139499[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t139498, NM(84), SITE(94739), t139499, uint32_t(4)); }); }))))}; invoke(t139492, NM(360), SITE(94740), t139493, uint32_t(3)); }); })}; call(css11_63093, undefined, t139491, uint32_t(1)); })}; invoke(t139489, NM(129), SITE(94741), t139490, uint32_t(2)); }); });
if ((m3_63116 > 5.0)) {
{
{ double u_63123 = 0.0;
for (; (u_63123 < 3.0); (u_63123 = (u_63123 + 1.0))) {
if (less(({ const Value t139501[] = {get(i_63089, NM(296), SITE(94742)), e_63115, Value(u_63123)}; call(G.hash_28, undefined, t139501, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t139502 = P14_63119; ({ const Value t139503[] = {Value(((-0.62) + (u_63123 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t139502, NM(130), SITE(94743), t139503, uint32_t(5)); }); });
(void)({ const Value t139504 = P14_63119; ({ const Value t139505[] = {Value(((-0.84) + (u_63123 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t139507 = G.SUITS__2284; element(t139507, Jmod(({ double t139506 = (num(e_63115) * 3.0); (t139506 + u_63123); }), 6.0)); }), Value(false)}; invoke(t139504, NM(259), SITE(94744), t139505, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t139508 = P14_63119; ({ const Value t139509[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P14_63119, NM(365), SITE(94745)), Value(1.0)}; invoke(t139508, NM(372), SITE(94746), t139509, uint32_t(3)); }); });
if (truthy(({ const Value t139510[] = {K_63088}; call(G.snowy_2272, undefined, t139510, uint32_t(1)); }))) {
(void)({ const Value t139511 = P14_63119; ({ const Value t139512[] = {({ const Value t139513 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t139514[] = {Value(function(w10216, "", 1, {}, 2))}; invoke(t139513, NM(41), SITE(94747), t139514, uint32_t(1)); }); }), ({ Value t139515 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t139515, Jmod(num(e_63115), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_63116)))}; invoke(t139511, NM(372), SITE(94748), t139512, uint32_t(3)); }); });
} else {
if (less(({ const Value t139516[] = {get(i_63089, NM(296), SITE(94749)), e_63115, Value(9.0)}; call(G.hash_28, undefined, t139516, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t139517(listed({Value((-0.45)), Value(0.45)})); t139517.next();) { Value a2_63125 = t139517.now();
(void)({ const Value t139518 = P14_63119; ({ const Value t139519[] = {a2_63125, Value((-3.3)), Value(0.33), null}; invoke(t139518, NM(130), SITE(94750), t139519, uint32_t(4)); }); });
}
(void)({ const Value t139520 = P14_63119; ({ const Value t139521[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t139520, NM(372), SITE(94751), t139521, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 74011
Value w10259(const Call& c) { (void)c;   const Value K_63305 = c.fn->held_()[0]; const Value mat5_63311 = c.fn->held_()[1]; const Value css11_63307 = c.fn->held_()[2]; const Value mixc12_63308 = c.fn->held_()[3]; const Value z_63306 = c.fn->held_()[4]; const Value L2_63309 = c.fn->held_()[5]; const double dark4_63310 = num(c.fn->held_()[6]);  Value q2_63314 = c[0]; 
return (less(get(K_63305, NM(445), SITE(95020)), Value(0.3), 1) ? f10258(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_63307, mixc12_63308, K_63305, z_63306, L2_63309, dark4_63310) : ({ const Value t139998[] = {({ const Value t139999[] = {({ const Value t140000 = K_63305; ({ const Value t140001[] = {z_63306, ({ const Value t140002 = L2_63309; ({ const Value t140003[] = {q2_63314}; invoke(t140002, NM(493), SITE(95017), t140003, uint32_t(1)); }); })}; invoke(t140000, NM(408), SITE(95018), t140001, uint32_t(2)); }); }), get(L2_63309, NM(287), SITE(95019)), Value(dark4_63310)}; call(mixc12_63308, undefined, t139999, uint32_t(3)); })}; call(css11_63307, undefined, t139998, uint32_t(1)); }));
}
// strip 74033
Value w10263(const Call& c) { (void)c;     Value K_63331 = c[0]; Value l_63332 = c[1]; Value T4_63333 = c[2]; 
const Value t140022 = K_63331; needObject(t140022); Value c2_63334 = get(t140022, NM(127), SITE(95050)); double h4_63335 = (1.9 * num(get(T4_63333, NM(361), SITE(95051)))); double full_63336 = (1.0 - (0.8 * num(get(K_63331, NM(136), SITE(95052)))));
(void)({ const Value t140023 = c2_63334; invoke(t140023, NM(148), SITE(95053), nullptr, uint32_t(0)); });
(void)({ const Value t140024 = l_63332; ({ const Value t140025[] = {Value(function(w10264, "", 2, {c2_63334, Value(h4_63335), Value(full_63336)}, 2))}; invoke(t140024, NM(12), SITE(95054), t140025, uint32_t(1)); }); });
for (Walk t140026(({ const Value t140028 = ({ const Value t140027 = l_63332; invoke(t140027, NM(358), SITE(95055), nullptr, uint32_t(0)); }); invoke(t140028, NM(160), SITE(95056), nullptr, uint32_t(0)); })); t140026.next();) { Value p_63339 = t140026.now();
(void)({ const Value t140029 = c2_63334; ({ const Value t140030[] = {get(p_63339, NM(0), SITE(95057)), Value((num(get(p_63339, NM(33), SITE(95058))) - (0.25 * h4_63335)))}; invoke(t140029, NM(62), SITE(95059), t140030, uint32_t(2)); }); });
}
(void)({ const Value t140031 = c2_63334; invoke(t140031, NM(158), SITE(95060), nullptr, uint32_t(0)); });
(void)({ const Value t140044 = ({ const Value t140032 = K_63331; ({ const Value t140033[] = {({ const Value t140034 = K_63331; ({ const Value t140035[] = {get(T4_63333, NM(298), SITE(95061)), ({ const Value t140036 = K_63331; ({ const Value t140037[] = {({ const Value t140038 = get(K_63331, NM(97), SITE(95062)); ({ const Value t140039[] = {({ const Value t140040 = K_63331; ({ const Value t140041[] = {({ Value t140043 = listed({listed({Value(108.0), Value(146.0), Value(62.0)}), listed({Value(120.0), Value(148.0), Value(68.0)}), listed({Value(98.0), Value(136.0), Value(60.0)})}); element(t140043, ({ double t140042 = Jmod(num(get(T4_63333, NM(362), SITE(95063))), 3.0); (t140042 + ((Jmod(num(get(T4_63333, NM(362), SITE(95064))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_63331, NM(404), SITE(95065))}; invoke(t140040, NM(360), SITE(95066), t140041, uint32_t(3)); }); })}; invoke(t140038, NM(393), SITE(95067), t140039, uint32_t(1)); }); }), Value(0.5)}; invoke(t140036, NM(405), SITE(95068), t140037, uint32_t(2)); }); })}; invoke(t140034, NM(408), SITE(95069), t140035, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_63336)))}; invoke(t140032, NM(359), SITE(95070), t140033, uint32_t(2)); }); }); set(c2_63334, NM(49), t140044, SITE(95071)); t140044; });
(void)({ const Value t140045 = c2_63334; invoke(t140045, NM(74), SITE(95072), nullptr, uint32_t(0)); });
(void)({ const Value t140046 = c2_63334; invoke(t140046, NM(148), SITE(95073), nullptr, uint32_t(0)); });
for (Walk t140047(l_63332); t140047.next();) { Value p_63340 = t140047.now();
{
(void)({ const Value t140048 = c2_63334; ({ const Value t140049[] = {get(p_63340, NM(0), SITE(95074)), get(p_63340, NM(33), SITE(95075))}; invoke(t140048, NM(149), SITE(95076), t140049, uint32_t(2)); }); });
(void)({ const Value t140050 = c2_63334; ({ const Value t140051[] = {get(p_63340, NM(0), SITE(95077)), Value((num(get(p_63340, NM(33), SITE(95078))) - h4_63335))}; invoke(t140050, NM(62), SITE(95079), t140051, uint32_t(2)); }); });
}
}
(void)({ const Value t140054 = ({ const Value t140052 = T4_63333; ({ const Value t140053[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t140052, NM(74), SITE(95080), t140053, uint32_t(1)); }); }); set(c2_63334, NM(146), t140054, SITE(95081)); t140054; });
(void)({ const double t140055 = 0.7; set(c2_63334, NM(147), Value(t140055), SITE(95082)); t140055; });
(void)({ const Value t140056 = c2_63334; invoke(t140056, NM(150), SITE(95083), nullptr, uint32_t(0)); });
return undefined;
}
// function 74036
Value w10264(const Call& c) { (void)c;   const Value c2_63334 = c.fn->held_()[0]; const double h4_63335 = num(c.fn->held_()[1]); const double full_63336 = num(c.fn->held_()[2]);  Value p_63337 = c[0]; Value e_63338 = c[1]; 
return ({ const Value t140057 = c2_63334; const Value t140058 = element(t140057, (truthy(e_63338) ? TX(56) : TX(57))); ({ const Value t140059[] = {get(p_63337, NM(0), SITE(95084)), Value(({ Value t140060 = get(p_63337, NM(33), SITE(95085)); (num(t140060) - ((h4_63335 * (0.8 + (0.4 * num(get(p_63337, NM(103), SITE(95086)))))) * (0.4 + (0.6 * full_63336)))); }))}; call(t140058, t140057, t140059, uint32_t(2)); }); });
}
// function 74799
Value w10344(const Call& c) { (void)c;   const Value K_63641 = c.fn->held_()[0]; const Value q2_63642 = c.fn->held_()[1];  Value X_63647 = c[0]; 
return ({ const Value t140651 = get(K_63641, NM(287), SITE(95457)); ({ const Value t140652[] = {X_63647, get(q2_63642, NM(298), SITE(95458))}; invoke(t140651, NM(6), SITE(95459), t140652, uint32_t(2)); }); });
}
// shop 75376
Value w10396(const Call& c) { (void)c;     Value K_63857 = c[0]; Value i_63858 = c[1]; Value B8_63859 = c[2]; Value T4_63860 = c[3]; 
const Value t141056 = K_63857; needObject(t141056); Value c2_63861 = get(t141056, NM(127), SITE(95709)); Value css11_63862 = get(t141056, NM(359), SITE(95710));
(void)({ Value t141061 = ({ const Value t141057 = B8_63859; ({ const Value t141058[] = {Value((-9.4))}; invoke(t141057, NM(300), SITE(95711), t141058, uint32_t(1)); }); }); Value t141062 = ({ const Value t141059 = B8_63859; ({ const Value t141060[] = {Value(0.0)}; invoke(t141059, NM(367), SITE(95712), t141060, uint32_t(1)); }); }); Value t141063 = get(B8_63859, NM(361), SITE(95713)); f327(K_63857, t141061, t141062, t141063, made(SHAPE(1642), {Value(13.0), Value(2.0), get(i_63858, NM(296), SITE(95714)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t141064 = B8_63859; ({ const Value t141065[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t141066 = T4_63860; ({ const Value t141067[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t141066, NM(99), SITE(95715), t141067, uint32_t(1)); }); })}; invoke(t141064, NM(391), SITE(95716), t141065, uint32_t(5)); }); });
(void)({ const Value t141068 = T4_63860; ({ const Value t141069[] = {B8_63859}; invoke(t141068, NM(534), SITE(95717), t141069, uint32_t(1)); }); });
(void)({ const Value t141070 = c2_63861; invoke(t141070, NM(54), SITE(95718), nullptr, uint32_t(0)); });
(void)({ const Value t141071 = B8_63859; ({ const Value t141072[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t141073 = T4_63860; ({ const Value t141074[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t141073, NM(99), SITE(95719), t141074, uint32_t(1)); }); })}; invoke(t141071, NM(391), SITE(95720), t141072, uint32_t(5)); }); });
(void)({ const Value t141075 = B8_63859; ({ const Value t141076[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t141077 = T4_63860; ({ const Value t141078[] = {(less(get(K_63857, NM(445), SITE(95721)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t141077, NM(99), SITE(95722), t141078, uint32_t(1)); }); })}; invoke(t141075, NM(402), SITE(95723), t141076, uint32_t(2)); }); });
for (Walk t141079(listed({Value(5.0), Value(7.4)})); t141079.next();) { Value x_63863 = t141079.now();
{
(void)({ const Value t141080 = B8_63859; ({ const Value t141081[] = {x_63863, Value(0.9), Value(1.7), Value(1.3), ({ const Value t141082 = T4_63860; ({ const Value t141083[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t141082, NM(99), SITE(95724), t141083, uint32_t(1)); }); })}; invoke(t141080, NM(391), SITE(95725), t141081, uint32_t(5)); }); });
(void)({ const Value t141084 = B8_63859; ({ const Value t141085[] = {x_63863, Value(0.9), Value(1.7), Value(1.3), ({ const Value t141086 = T4_63860; ({ const Value t141087[] = {Value(0.9)}; invoke(t141086, NM(78), SITE(95726), t141087, uint32_t(1)); }); }), Value(false)}; invoke(t141084, NM(391), SITE(95727), t141085, uint32_t(6)); }); });
(void)({ const Value t141088 = B8_63859; ({ const Value t141089[] = {listed({listed({listed({add(x_63863, Value(0.85)), Value(0.9)}), listed({add(x_63863, Value(0.85)), Value(2.2)})}), listed({listed({x_63863, Value(1.6)}), listed({add(x_63863, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t141088, NM(372), SITE(95728), t141089, uint32_t(3)); }); });
for (Walk t141090(listed({Value(0.0), Value(1.0)})); t141090.next();) { Value s2_63864 = t141090.now();
(void)({ const Value t141091 = B8_63859; ({ const Value t141092[] = {listed({listed({add(x_63863, Value((num(s2_63864) * 1.7))), Value(0.9)}), listed({add(x_63863, Value((num(s2_63864) * 1.7))), Value(2.2)}), listed({add(x_63863, Value((truthy(s2_63864) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_63863, Value((truthy(s2_63864) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t141093 = T4_63860; ({ const Value t141094[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t141093, NM(99), SITE(95729), t141094, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t141091, NM(402), SITE(95730), t141092, uint32_t(4)); }); });
}
(void)({ const Value t141095 = B8_63859; ({ const Value t141096[] = {Value((num(x_63863) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t141097 = T4_63860; ({ const Value t141098[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t141097, NM(99), SITE(95731), t141098, uint32_t(1)); }); })}; invoke(t141095, NM(391), SITE(95732), t141096, uint32_t(5)); }); });
(void)({ const Value t141099 = B8_63859; ({ const Value t141100[] = {add(x_63863, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t141101 = T4_63860; ({ const Value t141102[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t141101, NM(99), SITE(95733), t141102, uint32_t(1)); }); })}; invoke(t141099, NM(391), SITE(95734), t141100, uint32_t(5)); }); });
}
}
(void)({ const Value t141103 = B8_63859; ({ const Value t141104[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t141105 = T4_63860; ({ const Value t141106[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t141105, NM(99), SITE(95735), t141106, uint32_t(1)); }); })}; invoke(t141103, NM(391), SITE(95736), t141104, uint32_t(5)); }); });
(void)({ const Value t141107 = B8_63859; ({ const Value t141108[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t141109 = T4_63860; ({ const Value t141110[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t141109, NM(99), SITE(95737), t141110, uint32_t(1)); }); })}; invoke(t141107, NM(391), SITE(95738), t141108, uint32_t(5)); }); });
(void)({ const Value t141111 = B8_63859; ({ const Value t141112[] = {({ Value t141113 = listed({TX(6870), TX(6871), TX(6872)}); element(t141113, Jmod(num(get(i_63858, NM(296), SITE(95739))), 3.0)); }), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t141114[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css11_63862, undefined, t141114, uint32_t(2)); }), Value(700.0)}; invoke(t141111, NM(60), SITE(95740), t141112, uint32_t(6)); }); });
{ double e_63865 = 0.0;
for (; (e_63865 < 5.0); (e_63865 = (e_63865 + 1.0))) {
{ double q2_63866 = 0.0;
for (; ({ double t141117 = q2_63866; (t141117 < (3.0 - double(i32(e_63865) & i32(1.0)))); }); (q2_63866 = (q2_63866 + 1.0))) {
{
(void)({ const Value t141118 = c2_63861; invoke(t141118, NM(148), SITE(95741), nullptr, uint32_t(0)); });
(void)({ const Value t141119 = c2_63861; ({ const Value t141120[] = {({ const Value t141121 = B8_63859; ({ const Value t141122[] = {Value((12.4 + (e_63865 * 0.32)))}; invoke(t141121, NM(300), SITE(95742), t141122, uint32_t(1)); }); }), ({ const Value t141123 = B8_63859; ({ const Value t141124[] = {Value((0.16 + (q2_63866 * 0.3)))}; invoke(t141123, NM(367), SITE(95743), t141124, uint32_t(1)); }); }), Value((0.15 * num(get(B8_63859, NM(361), SITE(95744))))), Value(0.0), Value(7.0)}; invoke(t141119, NM(162), SITE(95745), t141120, uint32_t(5)); }); });
(void)({ const Value t141128 = ({ const Value t141125[] = {({ const Value t141126 = T4_63860; ({ const Value t141127[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t141126, NM(99), SITE(95746), t141127, uint32_t(1)); }); })}; call(css11_63862, undefined, t141125, uint32_t(1)); }); set(c2_63861, NM(49), t141128, SITE(95747)); t141128; });
(void)({ const Value t141129 = c2_63861; invoke(t141129, NM(74), SITE(95748), nullptr, uint32_t(0)); });
(void)({ const Value t141130 = get(T4_63860, NM(365), SITE(95749)); set(c2_63861, NM(146), t141130, SITE(95750)); t141130; });
(void)({ const double t141131 = 0.6; set(c2_63861, NM(147), Value(t141131), SITE(95751)); t141131; });
(void)({ const Value t141132 = c2_63861; invoke(t141132, NM(150), SITE(95752), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t141137 = ({ const Value t141133 = B8_63859; ({ const Value t141134[] = {Value((-11.4))}; invoke(t141133, NM(300), SITE(95753), t141134, uint32_t(1)); }); }); Value t141138 = ({ const Value t141135 = B8_63859; ({ const Value t141136[] = {Value(0.0)}; invoke(t141135, NM(367), SITE(95754), t141136, uint32_t(1)); }); }); Value t141139 = get(B8_63859, NM(361), SITE(95755)); f326(K_63857, t141137, t141138, t141139, 7.0, get(i_63858, NM(296), SITE(95756))); });
(void)({ const Value t141140 = c2_63861; invoke(t141140, NM(61), SITE(95757), nullptr, uint32_t(0)); });
return undefined;
}
// ocotillo 75647
Value w10433(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t141465[] = {Value(5.0), G.ocotillo_2380}; call(G.set4_2374, undefined, t141465, uint32_t(2)); });
}
// tiedhorse 76776
Value w10518(const Call& c) { Globals& G = *now_; (void)c;     Value K_64562 = c[0]; Value q2_64563 = c[1]; Value T4_64564 = c[2]; 
Value P14_64565 = ({ const Value t143155[] = {K_64562, q2_64563, T4_64564}; call(G.straight_2405, undefined, t143155, uint32_t(3)); }); Value wood4_64566 = ({ const Value t143156 = T4_64564; ({ const Value t143157[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t143156, NM(74), SITE(97027), t143157, uint32_t(1)); }); });
(void)({ const Value t143158 = P14_64565; ({ const Value t143159[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_64566, Value(Jmax(1.6, (0.1 * num(get(T4_64564, NM(361), SITE(97028))))))}; invoke(t143158, NM(372), SITE(97029), t143159, uint32_t(3)); }); });
{ double j_64567 = 0.0;
for (; ({ double t143163 = j_64567; (t143163 < (1.0 + double(i32((num(({ const Value t143161 = T4_64564; ({ const Value t143162[] = {Value(1.0)}; invoke(t143161, NM(313), SITE(97030), t143162, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_64567 = (j_64567 + 1.0))) {
(void)({ const Value t143164 = K_64562; ({ const Value t143165[] = {TX(2050), Value(({ double t143166 = (num(get(q2_64563, NM(283), SITE(97031))) - 1.2); (t143166 + (j_64567 * 2.6)); })), add(get(q2_64563, NM(298), SITE(97032)), Value(0.4)), made(SHAPE(1648), {Value((truthy(j_64567) ? (-1.0) : 1.0)), Value(0.28), ({ Value t143169 = listed({TX(6912), TX(6913), TX(455)}); element(t143169, double(i32((num(({ const Value t143167 = T4_64564; ({ const Value t143168[] = {Value((2.0 + j_64567))}; invoke(t143167, NM(313), SITE(97033), t143168, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(6915), Value(({ double t143170 = (num(get(K_64562, NM(90), SITE(97034))) * 1.6); (t143170 + j_64567); }))})}; invoke(t143164, NM(923), SITE(97035), t143165, uint32_t(4)); }); });
} }
if (less(({ const Value t143171 = T4_64564; ({ const Value t143172[] = {Value(5.0)}; invoke(t143171, NM(313), SITE(97036), t143172, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t143173 = K_64562; ({ const Value t143174[] = {add(get(q2_64563, NM(283), SITE(97037)), Value(3.0)), get(q2_64563, NM(298), SITE(97038)), ({ Obj* t143175 = object(3); copyInto(t143175, ({ const Value t143176[] = {K_64562, Value(Jmod(num(get(q2_64563, NM(302), SITE(97039))), 61.0))}; call(G.cowboy_2407, undefined, t143176, uint32_t(2)); })); t143175->put(NM(94), TX(208)); t143175->put(NM(121), Value((-1.0))); Value{t143175}; })}; invoke(t143173, NM(312), SITE(97040), t143174, uint32_t(3)); }); });
}
return undefined;
}
// function 77244
Value w10566(const Call& c) { Globals& G = *now_; (void)c;   const Value near__64807 = c.fn->held_()[0]; const Value far__64808 = c.fn->held_()[1]; const Value w_64809 = c.fn->held_()[2];  Value X_64810 = c[0]; Value z_64811 = c[1]; Value base9_64812 = c[2]; Value k_64813 = c[3]; Value sd_64814 = c[4]; 
Value top2_64815 = (less(z_64811, Value(9000.0), 0) ? near__64807 : (less(z_64811, Value(20000.0), 0) ? far__64808 : Value((num(far__64808) * 1.6)))); double u_64816 = ({ double t143855 = (num(w_64809) * 0.34); (t143855 + (num(z_64811) * 0.06)); }); double a2_64817 = (1.0 - std::fabs(num(({ const Value t143856[] = {sd_64814, add(k_64813, Value(100.0)), Value((num(X_64810) / u_64816))}; call(G.noise_29, undefined, t143856, uint32_t(3)); })))); double b_64818 = (1.0 - std::fabs(num(({ const Value t143857[] = {sd_64814, add(k_64813, Value(120.0)), Value((num(X_64810) / (u_64816 * 0.36)))}; call(G.noise_29, undefined, t143857, uint32_t(3)); })))); double d_64819 = (1.0 - std::fabs(num(({ const Value t143858[] = {sd_64814, add(k_64813, Value(140.0)), Value((num(X_64810) / (u_64816 * 0.13)))}; call(G.noise_29, undefined, t143858, uint32_t(3)); })))); Value on13_64820 = ({ const Value t143859[] = {({ const Value t143860[] = {sd_64814, add(k_64813, Value(160.0)), Value((num(X_64810) / (num(w_64809) * 1.4)))}; call(G.noise_29, undefined, t143860, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_27, undefined, t143859, uint32_t(3)); });
return add(base9_64812, Value(((num(top2_64815) * num(on13_64820)) * (((0.16 + (0.58 * Jpow(a2_64817, 3.0))) + (((0.3 * b_64818) * b_64818) * a2_64817)) + ((0.13 * d_64819) * b_64818)))));
}
// aspen 77301
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64901 = c[0]; 
double lean4_64902 = ((num(({ const Value t143923[] = {s2_64901, Value(1.0)}; call(G.hash_28, undefined, t143923, uint32_t(2)); })) - 0.5) * 0.06); Value T4_64903 = ({ const Value t143924[] = {Value(0.0), Value(0.0), Value(lean4_64902), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2435, undefined, t143924, uint32_t(6)); }); Value m3_64904 = listed({T4_64903});
{ double e_64906 = 0.0;
for (; (e_64906 < 6.0); (e_64906 = (e_64906 + 1.0))) {
{
double u_64907 = (e_64906 / 5.0); double w_64908 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_64907))))));
(void)({ const Value t143926 = m3_64904; ({ const Value t143927[] = {({ const Value t143928[] = {Value(({ double t143929 = (num(s2_64901) * 7.0); (t143929 + e_64906); })), Value(((lean4_64902 * u_64907) + ((num(({ const Value t143930[] = {s2_64901, Value(e_64906), Value(2.0)}; call(G.hash_28, undefined, t143930, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_64907))), Value(w_64908), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob2_2434, undefined, t143928, uint32_t(7)); })}; invoke(t143926, NM(5), SITE(97487), t143927, uint32_t(1)); }); });
}
} }
Value g_64905 = ({ const Value t143931[] = {m3_64904}; call(G.group5_2436, undefined, t143931, uint32_t(1)); });
(void)({ const Value t143934 = listed({({ const Value t143932[] = {Value(0.0), Value(0.0), Value((lean4_64902 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2435, undefined, t143932, uint32_t(6)); }), ({ const Value t143933[] = {Value((lean4_64902 * 0.5)), Value(0.45), Value(lean4_64902), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2435, undefined, t143933, uint32_t(6)); })}); set(g_64905, NM(714), t143934, SITE(97488)); t143934; });
return g_64905;
}
// function 77861
Value w10615(const Call& c) { (void)c;   const Value town2_65027 = c.fn->held_()[0];  Value K_65028 = c[0]; Value l_65029 = c[1]; Value T4_65030 = c[2]; 
for (Walk t144131(l_65029); t144131.next();) { Value p_65031 = t144131.now();
(void)({ const Value t144132 = K_65028; ({ const Value t144133[] = {glue({TX(6986), get(T4_65030, NM(298), SITE(97581)), TX(255), get(T4_65030, NM(362), SITE(97582)), TX(255), get(p_65031, NM(302), SITE(97583))}), get(p_65031, NM(0), SITE(97584)), get(p_65031, NM(33), SITE(97585)), get(T4_65030, NM(361), SITE(97586)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w10616, "", 2, {p_65031, T4_65030, town2_65027}, 2)), Value(function(w10618, "", 1, {p_65031, T4_65030}, 2))}; invoke(t144132, NM(108), SITE(97587), t144133, uint32_t(7)); }); });
}
return undefined;
}
// rooted 79045
Value w10687(const Call& c) { (void)c;     Value K_65213 = c[0]; Value i_65214 = c[1]; Value draw4_65215 = c[2]; 
const Value t144401 = K_65213; needObject(t144401); Value c2_65216 = get(t144401, NM(127), SITE(97776)); double z_65217 = Jmax(53.0, (num(get(i_65214, NM(298), SITE(97777))) - 3.0));
(void)({ const Value t144402 = c2_65216; invoke(t144402, NM(54), SITE(97778), nullptr, uint32_t(0)); });
(void)({ const Value t144403 = c2_65216; invoke(t144403, NM(148), SITE(97779), nullptr, uint32_t(0)); });
(void)({ const Value t144404 = c2_65216; ({ const Value t144405[] = {Value((num(get(get(K_65213, NM(259), SITE(97780)), NM(0), SITE(97781))) - 60.0)), Value((num(get(get(K_65213, NM(259), SITE(97782)), NM(33), SITE(97783))) - 10.0))}; invoke(t144404, NM(149), SITE(97784), t144405, uint32_t(2)); }); });
{ double x_65218 = (num(get(get(K_65213, NM(259), SITE(97785)), NM(0), SITE(97786))) - 60.0);
for (; ({ double t144407 = x_65218; less(Value(t144407), add(get(K_65213, NM(422), SITE(97787)), Value(60.0)), 2); }); (void)(x_65218 = (x_65218 + 12.0))) {
{
Value X_65219 = ({ Value t144413 = get(K_65213, NM(283), SITE(97788)); add(t144413, Value(({ double t144412 = ({ double t144410 = x_65218; (t144410 - num(({ const Value t144408 = K_65213; ({ const Value t144409[] = {get(K_65213, NM(283), SITE(97789)), Value(z_65217)}; invoke(t144408, NM(419), SITE(97790), t144409, uint32_t(2)); }); }))); }); (t144412 / ({ Value t144411 = get(K_65213, NM(101), SITE(97791)); (num(t144411) / num(add(Value(z_65217), get(K_65213, NM(409), SITE(97792))))); })); }))); });
(void)({ const Value t144414 = c2_65216; ({ const Value t144415[] = {Value(x_65218), add(({ const Value t144416 = K_65213; ({ const Value t144417[] = {({ const Value t144418 = get(K_65213, NM(287), SITE(97793)); ({ const Value t144419[] = {X_65219, Value(z_65217)}; invoke(t144418, NM(6), SITE(97794), t144419, uint32_t(2)); }); }), Value(z_65217)}; invoke(t144416, NM(420), SITE(97795), t144417, uint32_t(2)); }); }), Value(1.0))}; invoke(t144414, NM(62), SITE(97796), t144415, uint32_t(2)); }); });
}
} }
(void)({ const Value t144420 = c2_65216; ({ const Value t144421[] = {add(get(K_65213, NM(422), SITE(97797)), Value(60.0)), Value((num(get(get(K_65213, NM(259), SITE(97798)), NM(33), SITE(97799))) - 10.0))}; invoke(t144420, NM(62), SITE(97800), t144421, uint32_t(2)); }); });
(void)({ const Value t144422 = c2_65216; invoke(t144422, NM(158), SITE(97801), nullptr, uint32_t(0)); });
(void)({ const Value t144423 = c2_65216; invoke(t144423, NM(414), SITE(97802), nullptr, uint32_t(0)); });
(void)call(draw4_65215, undefined, nullptr, uint32_t(0));
(void)({ const Value t144424 = c2_65216; invoke(t144424, NM(61), SITE(97803), nullptr, uint32_t(0)); });
return undefined;
}
// shorehouses 80011
Value w10776(const Call& c) { Globals& G = *now_; (void)c;     Value K_65810 = c[0]; Value i_65811 = c[1]; Value T4_65812 = c[2]; 
Value o_65813 = ({ const Value t146107[] = {K_65810, i_65811, T4_65812, Value(16.0)}; call(G.across_2253, undefined, t146107, uint32_t(4)); });
if (!truthy(o_65813)) {
return undefined;
}
Value P14_65814 = ({ const Value t146108[] = {K_65810, get(o_65813, NM(807), SITE(98824)), made(SHAPE(1191), {Value(Jmax(1.0, (0.9 / num(get(get(o_65813, NM(807), SITE(98825)), NM(361), SITE(98826))))))})}; call(G.kit3_2511, undefined, t146108, uint32_t(3)); });
{ double e_65815 = 0.0;
for (; (e_65815 < 13.0); (e_65815 = (e_65815 + 1.0))) {
(void)({ const Value t146110 = P14_65814; ({ const Value t146111[] = {Value(((-70.0) + (e_65815 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t146112[] = {get(i_65811, NM(296), SITE(98827)), Value(e_65815), Value(8.0)}; call(G.hash_28, undefined, t146112, uint32_t(3)); }))))), TX(246), Value(e_65815)}; invoke(t146110, NM(387), SITE(98828), t146111, uint32_t(5)); }); });
} }
{ double e_65816 = 0.0;
for (; (e_65816 < 4.0); (e_65816 = (e_65816 + 1.0))) {
{
double a2_65817 = ({ double t146115 = ((-58.0) + (e_65816 * 32.0)); (t146115 + (8.0 * num(({ const Value t146114[] = {get(i_65811, NM(296), SITE(98829)), Value(e_65816)}; call(G.hash_28, undefined, t146114, uint32_t(2)); })))); }); double w_65818 = (13.0 + (6.0 * num(({ const Value t146116[] = {get(i_65811, NM(296), SITE(98830)), Value(e_65816), Value(1.0)}; call(G.hash_28, undefined, t146116, uint32_t(3)); })))); Value q2_65819 = ({ Value t146118 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t146118, Jmod(num(({ double t146117 = e_65816; add(Value(t146117), get(i_65811, NM(296), SITE(98831))); })), 4.0)); });
(void)({ const Value t146119 = P14_65814; ({ const Value t146120[] = {Value(a2_65817), Value((-1.0)), Value(w_65818), Value(6.4), Value((w_65818 * 0.36)), q2_65819, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t146119, NM(379), SITE(98832), t146120, uint32_t(8)); }); });
(void)({ const Value t146121 = P14_65814; ({ const Value t146122[] = {listed({listed({Value((a2_65817 + (w_65818 * 0.3))), Value(0.0)}), listed({Value((a2_65817 + (w_65818 * 0.3))), Value(6.0)}), listed({Value((a2_65817 + (w_65818 / 2.0))), Value((6.0 + (w_65818 * 0.2)))}), listed({Value((a2_65817 + (w_65818 * 0.7))), Value(6.0)}), listed({Value((a2_65817 + (w_65818 * 0.7))), Value(0.0)})}), ({ const Value t146123 = K_65810; ({ const Value t146124[] = {({ const Value t146125 = K_65810; ({ const Value t146126[] = {({ const Value t146127 = get(K_65810, NM(97), SITE(98833)); ({ const Value t146128[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t146127, NM(393), SITE(98834), t146128, uint32_t(1)); }); }), G.WARM2_340, Value((0.8 * num(({ const Value t146129 = get(K_65810, NM(97), SITE(98835)); ({ const Value t146130[] = {({ const Value t146131[] = {get(i_65811, NM(296), SITE(98836)), Value(e_65816), Value(5.0)}; call(G.hash_28, undefined, t146131, uint32_t(3)); }), ({ const Value t146132[] = {get(i_65811, NM(296), SITE(98837)), Value(e_65816), Value(6.0)}; call(G.hash_28, undefined, t146132, uint32_t(3)); })}; invoke(t146129, NM(395), SITE(98838), t146130, uint32_t(2)); }); }))))}; invoke(t146125, NM(360), SITE(98839), t146126, uint32_t(3)); }); })}; invoke(t146123, NM(359), SITE(98840), t146124, uint32_t(1)); }); })}; invoke(t146121, NM(129), SITE(98841), t146122, uint32_t(2)); }); });
(void)({ const Value t146133 = P14_65814; ({ const Value t146134[] = {Value((a2_65817 + (w_65818 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t146133, NM(259), SITE(98842), t146134, uint32_t(5)); }); });
(void)({ const Value t146135 = P14_65814; ({ const Value t146136[] = {Value(((a2_65817 + (w_65818 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t146135, NM(259), SITE(98843), t146136, uint32_t(5)); }); });
}
} }
(void)({ const Value t146137[] = {K_65810, P14_65814, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_351, undefined, t146137, uint32_t(6)); });
return undefined;
}
// fossilhall 80276
Value w10800(const Call& c) { Globals& G = *now_; (void)c;     Value K_65987 = c[0]; Value i_65988 = c[1]; Value T4_65989 = c[2]; 
Value P14_65990 = ({ const Value t146590[] = {K_65987, T4_65989}; call(G.kit3_2511, undefined, t146590, uint32_t(2)); }); Value q2_65991 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t146591 = P14_65990; ({ const Value t146592[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_65991}; invoke(t146591, NM(259), SITE(99067), t146592, uint32_t(5)); }); });
(void)({ const Value t146593 = P14_65990; ({ const Value t146594[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t146593, NM(259), SITE(99068), t146594, uint32_t(5)); }); });
(void)({ const Value t146595 = P14_65990; ({ const Value t146596[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t146597 = K_65987; ({ const Value t146598[] = {({ const Value t146599 = K_65987; ({ const Value t146600[] = {({ const Value t146601 = get(K_65987, NM(97), SITE(99069)); ({ const Value t146602[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t146601, NM(393), SITE(99070), t146602, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t146603 = get(K_65987, NM(97), SITE(99071)); ({ const Value t146604[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t146603, NM(84), SITE(99072), t146604, uint32_t(4)); }); }))))}; invoke(t146599, NM(360), SITE(99073), t146600, uint32_t(3)); }); })}; invoke(t146597, NM(359), SITE(99074), t146598, uint32_t(1)); }); })}; invoke(t146595, NM(129), SITE(99075), t146596, uint32_t(2)); }); });
(void)({ const Value t146605 = P14_65990; ({ const Value t146606[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t146605, NM(259), SITE(99076), t146606, uint32_t(5)); }); });
Value b_65992 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t146607 = P14_65990; ({ const Value t146608[] = {({ Arr* t146609 = array(4); t146609->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t146609->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t146609->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t146609, ({ const Value t146610 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t146611[] = {Value(function(w10801, "", 1, {}, 2))}; invoke(t146610, NM(41), SITE(99077), t146611, uint32_t(1)); }); })); Value{t146609}; }), b_65992, Value(Jmax(1.4, (0.3 * num(get(P14_65990, NM(361), SITE(99078))))))}; invoke(t146607, NM(372), SITE(99079), t146608, uint32_t(3)); }); });
(void)({ const Value t146612 = P14_65990; ({ const Value t146613[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_65992, Value(false)}; invoke(t146612, NM(129), SITE(99080), t146613, uint32_t(3)); }); });
(void)({ const Value t146614 = P14_65990; ({ const Value t146615[] = {({ const Value t146616 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t146617[] = {Value(function(w10802, "", 1, {}, 2))}; invoke(t146616, NM(41), SITE(99081), t146617, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t146614, NM(372), SITE(99082), t146615, uint32_t(3)); }); });
(void)({ const Value t146618 = P14_65990; ({ const Value t146619[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_65988, NM(296), SITE(99083))}; invoke(t146618, NM(380), SITE(99084), t146619, uint32_t(9)); }); });
(void)({ const Value t146620 = P14_65990; ({ const Value t146621[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t146620, NM(259), SITE(99085), t146621, uint32_t(5)); }); });
(void)({ const Value t146622 = P14_65990; ({ const Value t146623[] = {TX(7249), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t146622, NM(60), SITE(99086), t146623, uint32_t(5)); }); });
(void)({ const Value t146624 = P14_65990; ({ const Value t146625[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t146624, NM(372), SITE(99087), t146625, uint32_t(3)); }); });
(void)({ const Value t146626 = P14_65990; ({ const Value t146627[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t146626, NM(129), SITE(99088), t146627, uint32_t(2)); }); });
(void)({ const Value t146628 = K_65987; ({ const Value t146629[] = {made(SHAPE(534), {TX(7235), Value((num(get(i_65988, NM(283), SITE(99089))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7236), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65988, NM(298), SITE(99090))) - 1.0)), Value(function(w10803, "", 1, {K_65987, i_65988}, 2))}; invoke(t146628, NM(1450), SITE(99091), t146629, uint32_t(3)); }); });
(void)({ const Value t146630[] = {K_65987, i_65988, Value((num(get(i_65988, NM(298), SITE(99092))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1673), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1673), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1673), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1624), {Value((-1.0)), Value(2.0), TX(441)})})})}; call(G.people3_2517, undefined, t146630, uint32_t(4)); });
return undefined;
}
// lowjets 80690
Value w10857(const Call& c) { Globals& G = *now_; (void)c;     Value K_66282 = c[0]; Value q2_66283 = c[1]; Value T4_66284 = c[2]; 
double w_66285 = 900.0; double t_66286 = Jmod(({ double t147329 = (num(get(K_66282, NM(90), SITE(99581))) * 150.0); (t147329 + (num(({ const Value t147327 = T4_66284; ({ const Value t147328[] = {Value(1.0)}; invoke(t147327, NM(313), SITE(99582), t147328, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_66287 = (less(({ const Value t147330 = T4_66284; ({ const Value t147331[] = {Value(2.0)}; invoke(t147330, NM(313), SITE(99583), t147331, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_66288 = 0.0;
for (; (e_66288 < 2.0); (e_66288 = (e_66288 + 1.0))) {
{
Value X_66289 = ({ Value t147333 = get(q2_66283, NM(283), SITE(99584)); add(t147333, Value((d_66287 * ((t_66286 - w_66285) - (e_66288 * 46.0))))); }); double a2_66290 = std::fabs((num(X_66289) - num(get(q2_66283, NM(283), SITE(99585)))));
if ((a2_66290 > w_66285)) {
continue;
}
const Value t147342 = listOf(listed({({ const Value t147334 = K_66282; ({ const Value t147335[] = {X_66289, get(q2_66283, NM(298), SITE(99586))}; invoke(t147334, NM(419), SITE(99587), t147335, uint32_t(2)); }); }), ({ const Value t147336 = K_66282; ({ const Value t147337[] = {({ Value t147341 = ({ Value t147340 = add(({ const Value t147338 = get(K_66282, NM(287), SITE(99588)); ({ const Value t147339[] = {X_66289, get(q2_66283, NM(298), SITE(99589))}; invoke(t147338, NM(6), SITE(99590), t147339, uint32_t(2)); }); }), Value(46.0)); add(t147340, Value((6.0 * std::sin((num(X_66289) / 160.0))))); }); add(t147341, Value((e_66288 * 7.0))); }), get(q2_66283, NM(298), SITE(99591))}; invoke(t147336, NM(420), SITE(99592), t147337, uint32_t(2)); }); })})); Value x_66291 = element(t147342, 0.0); Value y_66292 = element(t147342, 1.0); Value P14_66293 = ({ Value t147344 = ({ Obj* t147343 = object(3); copyInto(t147343, T4_66284); t147343->put(NM(0), x_66291); t147343->put(NM(33), y_66292); Value{t147343}; }); f228(K_66282, t147344, made(SHAPE(173), {Value(d_66287)})); });
(void)({ const Value t147345 = get(K_66282, NM(127), SITE(99593)); const Value t147347 = get(t147345, NM(72), SITE(99594)); const double t147348 = (num(t147347) * (1.0 - num(({ const Value t147349[] = {Value(a2_66290), Value((w_66285 * 0.8)), Value(w_66285)}; call(G.ease_27, undefined, t147349, uint32_t(3)); })))); set(t147345, NM(72), Value(t147348), SITE(99595)); t147348; });
(void)({ const Value t147350 = P14_66293; ({ const Value t147351[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t147350, NM(129), SITE(99596), t147351, uint32_t(2)); }); });
(void)({ const Value t147352 = P14_66293; ({ const Value t147353[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t147352, NM(129), SITE(99597), t147353, uint32_t(2)); }); });
(void)({ const Value t147354 = P14_66293; ({ const Value t147355[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t147354, NM(129), SITE(99598), t147355, uint32_t(3)); }); });
if (less(get(get(K_66282, NM(97), SITE(99599)), NM(79), SITE(99600)), Value(0.2), 1)) {
{
(void)({ const Value t147356 = P14_66293; ({ const Value t147357[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t147356, NM(383), SITE(99601), t147357, uint32_t(5)); }); });
(void)({ const Value t147358 = P14_66293; ({ const Value t147359[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t147358, NM(383), SITE(99602), t147359, uint32_t(5)); }); });
}
}
(void)({ const Value t147360 = get(K_66282, NM(127), SITE(99603)); const Value t147362 = get(t147360, NM(72), SITE(99604)); const double t147363 = (num(t147362) / Jmax(0.001, (1.0 - num(({ const Value t147364[] = {Value(a2_66290), Value((w_66285 * 0.8)), Value(w_66285)}; call(G.ease_27, undefined, t147364, uint32_t(3)); }))))); set(t147360, NM(72), Value(t147363), SITE(99605)); t147363; });
}
} }
return undefined;
}
// campfire 80736
Value w10861(const Call& c) { Globals& G = *now_; (void)c;     Value K_66313 = c[0]; Value q2_66314 = c[1]; Value T4_66315 = c[2]; 
Value P14_66316 = f228(K_66313, T4_66315, undefined); double n3_66317 = (3.0 + double(i32((num(({ const Value t147421 = T4_66315; ({ const Value t147422[] = {Value(1.0)}; invoke(t147421, NM(313), SITE(99645), t147422, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_66318 = 0.0;
for (; (e_66318 < 7.0); (e_66318 = (e_66318 + 1.0))) {
(void)({ const Value t147424 = P14_66316; ({ const Value t147425[] = {Value(((-0.75) + (e_66318 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t147424, NM(130), SITE(99646), t147425, uint32_t(5)); }); });
} }
(void)({ const Value t147426[] = {K_66313, P14_66316, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_2549, undefined, t147426, uint32_t(5)); });
{ double e_66319 = 0.0;
for (; (e_66319 < n3_66317); (e_66319 = (e_66319 + 1.0))) {
{
Value d_66320 = ({ Value t147428 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t147428, e_66319); });
(void)({ const Value t147429[] = {K_66313, q2_66314, d_66320, made(SHAPE(1665), {TX(877), Value((less(d_66320, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_66319) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_66319)}; call(G.one4_2537, undefined, t147429, uint32_t(5)); });
}
} }
(void)({ const Value t147430[] = {P14_66316, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t147431 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t147431, Jmod(std::fabs(num(get(q2_66314, NM(302), SITE(99647)))), 3.0)); })}; call(G.tent_2546, undefined, t147430, uint32_t(5)); });
if (less(({ const Value t147432 = T4_66315; ({ const Value t147433[] = {Value(5.0)}; invoke(t147432, NM(313), SITE(99648), t147433, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147434[] = {K_66313, q2_66314, Value(9.0), TX(1297), Value(5.4), ({ Value t147435 = G.PAINT2_2541; element(t147435, Jmod(std::fabs(num(get(q2_66314, NM(302), SITE(99649)))), 7.0)); }), Value((-1.0))}; call(G.lying_2542, undefined, t147434, uint32_t(7)); });
}
return undefined;
}
// species 82851
Value w11052(const Call& c) { (void)c;     Value r_67412 = c[0]; 
return (less(r_67412, Value(0.3), 0) ? listed({TX(7369), Value(4.0), Value(11.0)}) : (less(r_67412, Value(0.46), 0) ? listed({TX(7370), Value(2.4), Value(4.6)}) : (less(r_67412, Value(0.66), 0) ? listed({TX(7188), Value(3.0), Value(6.5)}) : (less(r_67412, Value(0.82), 0) ? listed({TX(7008), Value(0.7), Value(1.6)}) : listed({TX(7006), Value(1.0), Value(2.2)})))));
}
// h4 83125
Value f11072(double n4_67522, Value s2_67517) { Globals& G = *now_; 
return ({ const Value t150333[] = {s2_67517, Value(n4_67522)}; call(G.hash_28, undefined, t150333, uint32_t(2)); });
}
// function 83264
Value w11107(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67663 = c[0]; 
return ({ const Value t150500[] = {add(s2_67663, Value(80.0)), made(SHAPE(1735), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round7_2595, undefined, t150500, uint32_t(2)); });
}
// lamp5 83269
Value w11121(const Call& c) { Globals& G = *now_; (void)c;     Value K_67667 = c[0]; Value t150519 = c[1]; if (t150519.undef()) t150519 = Value(0.0); Value s2_67668 = t150519; 
return ({ const Value t150520 = get(K_67667, NM(97), SITE(101414)); ({ const Value t150521[] = {({ const Value t150522[] = {s2_67668, Value(772.0)}; call(G.hash_28, undefined, t150522, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t150520, NM(84), SITE(101415), t150521, uint32_t(4)); }); });
}
// function 83702
Value w11182(const Call& c) { (void)c;   const Value T4_67926 = c.fn->held_()[0];  Value o_67929 = c[0]; 
return ({ const Value t150908 = T4_67926; ({ const Value t150909[] = {o_67929}; invoke(t150908, NM(74), SITE(101637), t150909, uint32_t(1)); }); });
}
// function 85612
Value w11380(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68945 = c.fn->held_()[0];   
{ double e_68948 = 0.0;
for (; (e_68948 < 5.0); (e_68948 = (e_68948 + 1.0))) {
(void)({ double t154028 = ((-1.5) + (e_68948 * 0.74)); double t154029 = (0.34 + (0.16 * num(({ const Value t154024 = S37_68945; ({ const Value t154025[] = {Value((20.0 + e_68948))}; invoke(t154024, NM(313), SITE(103692), t154025, uint32_t(1)); }); })))); Value t154030 = ({ Value t154027 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2681, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t154027, Jmod(double(i32(num(({ double t154026 = e_68948; add(Value(t154026), get(S37_68945, NM(302), SITE(103693))); }))) & i32(7.0)), 5.0)); }); f3483(S37_68945, t154028, 0.08, 0.68, t154029, t154030, 4.0, (e_68948 * 7.0)); });
} }
(void)({ const Value t154031 = get(S37_68945, NM(965), SITE(103694)); ({ const Value t154032[] = {add(get(S37_68945, NM(300), SITE(103695)), Value(0.2)), add(get(S37_68945, NM(298), SITE(103696)), Value(0.3)), ({ Obj* t154033 = object(6); copyInto(t154033, ({ const Value t154034 = get(S37_68945, NM(965), SITE(103697)); ({ const Value t154035[] = {Value(double(i32(num(get(S37_68945, NM(302), SITE(103698)))) & i32(1023.0)))}; invoke(t154034, NM(466), SITE(103699), t154035, uint32_t(1)); }); })); t154033->put(NM(94), TX(877)); t154033->put(NM(649), TX(939)); t154033->put(NM(121), Value(1.0)); t154033->put(NM(183), Value(2.0)); t154033->put(NM(168), TX(761)); Value{t154033}; })}; invoke(t154031, NM(312), SITE(103700), t154032, uint32_t(3)); }); });
return undefined;
}
// function 85648
Value w11387(const Call& c) { (void)c;     Value v_68964 = c[0]; 
return Value((num(v_68964) * 0.88));
}
// lanterns 85876
Value w11418(const Call& c) { Globals& G = *now_; (void)c;     Value S37_69067 = c[0]; 
const Value t154439 = S37_69067; needObject(t154439); Value P14_69068 = get(t154439, NM(99), SITE(103936)); Value mat5_69069 = get(t154439, NM(366), SITE(103937)); Value K_69070 = get(t154439, NM(965), SITE(103938));
(void)({ const Value t154440 = P14_69068; ({ const Value t154441[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_69067, NM(714), SITE(103939)), get(S37_69067, NM(790), SITE(103940))}; invoke(t154440, NM(372), SITE(103941), t154441, uint32_t(3)); }); });
{ double e_69071 = 0.0;
for (; (e_69071 < 5.0); (e_69071 = (e_69071 + 1.0))) {
{
double x_69072 = ((-1.5) + (e_69071 * 0.76)); double h4_69073 = (1.9 - (0.28 * double(i32(e_69071) & i32(1.0)))); Value q2_69074 = ({ Value t154443 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t154443, Jmod(e_69071, 3.0)); });
(void)({ const Value t154444 = P14_69068; ({ const Value t154445[] = {listed({listed({listed({Value(x_69072), Value(2.35)}), listed({Value(x_69072), Value((h4_69073 + 0.26))})})}), get(S37_69067, NM(365), SITE(103942)), Value(0.8)}; invoke(t154444, NM(372), SITE(103943), t154445, uint32_t(3)); }); });
(void)({ const Value t154446 = P14_69068; ({ const Value t154447[] = {listed({listed({Value((x_69072 - 0.09)), Value((h4_69073 - 0.3))}), listed({Value((x_69072 - 0.2)), Value(h4_69073)}), listed({Value((x_69072 - 0.1)), Value((h4_69073 + 0.26))}), listed({Value((x_69072 + 0.1)), Value((h4_69073 + 0.26))}), listed({Value((x_69072 + 0.2)), Value(h4_69073)}), listed({Value((x_69072 + 0.09)), Value((h4_69073 - 0.3))})}), ({ const Value t154448 = K_69070; ({ const Value t154449[] = {({ const Value t154450 = K_69070; ({ const Value t154451[] = {({ const Value t154452 = get(K_69070, NM(97), SITE(103944)); ({ const Value t154453[] = {q2_69074}; invoke(t154452, NM(393), SITE(103945), t154453, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t154454 = (0.8 * num(get(S37_69067, NM(351), SITE(103946)))); (t154454 * num(get(S37_69067, NM(901), SITE(103947)))); }))}; invoke(t154450, NM(360), SITE(103948), t154451, uint32_t(3)); }); })}; invoke(t154448, NM(359), SITE(103949), t154449, uint32_t(1)); }); })}; invoke(t154446, NM(129), SITE(103950), t154447, uint32_t(2)); }); });
if (less(get(S37_69067, NM(351), SITE(103951)), Value(0.03), 1)) {
(void)({ const Value t154455[] = {K_69070, ({ const Value t154456 = P14_69068; ({ const Value t154457[] = {Value(x_69072)}; invoke(t154456, NM(300), SITE(103952), t154457, uint32_t(1)); }); }), ({ const Value t154458 = P14_69068; ({ const Value t154459[] = {Value(h4_69073)}; invoke(t154458, NM(367), SITE(103953), t154459, uint32_t(1)); }); }), Value((1.3 * num(get(S37_69067, NM(361), SITE(103954))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t154460 = (0.34 * num(get(S37_69067, NM(351), SITE(103955)))); (t154460 * num(get(S37_69067, NM(901), SITE(103956)))); }))}; call(G.glow2_2370, undefined, t154455, uint32_t(6)); });
}
}
} }
(void)({ const Value t154461 = S37_69067; ({ const Value t154462[] = {Value(function(w11419, "", 0, {P14_69068, mat5_69069, S37_69067}, 2))}; invoke(t154461, NM(1012), SITE(103957), t154462, uint32_t(1)); }); });
(void)({ const Value t154463[] = {S37_69067, Value(0.0), Value(3.8), Value(0.5)}; call(G.board6_2678, undefined, t154463, uint32_t(4)); });
(void)({ const Value t154464[] = {S37_69067, Value(2.5)}; call(G.seller_2687, undefined, t154464, uint32_t(2)); });
(void)({ const Value t154465[] = {S37_69067, listed({Value((-0.6))})}; call(G.buyers_2688, undefined, t154465, uint32_t(2)); });
return undefined;
}
// function 87433
Value w11521(const Call& c) { (void)c;     const Value t156519 = listOf(c[0]); Value a2_69766 = element(t156519, 0.0); Value b_69767 = element(t156519, 1.0); 
return listed({a2_69766, add(b_69767, Value(1.1))});
}
// date 87864
Value w11557(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157297[] = {Value(6.0), ({ const Value t157298[] = {Value(function(w11558, "", 1, {}, 2))}; call(G.mid3_1591, undefined, t157298, uint32_t(1)); })}; call(G.set3_1574, undefined, t157297, uint32_t(2)); });
}
// cape 87870
Value w11561(const Call& c) { Globals& G = *now_; (void)c;     Value X_70062 = c[0]; Value z_70063 = c[1]; Value base9_70064 = c[2]; Value k_70065 = c[3]; Value sd_70066 = c[4]; Value w_70067 = c[5]; Value land_70068 = c[6]; 
Value n3_70069 = ({ const Value t157306[] = {sd_70066, k_70065, X_70062, z_70063}; call(G.roll_2749, undefined, t157306, uint32_t(4)); }); double off3_70070 = Jmax(0.0, (num(z_70063) - 45.0)); Value side7_70071 = ({ const Value t157307[] = {sd_70066, Value(616.0), Value((num(X_70062) / 5200.0))}; call(G.noise_29, undefined, t157307, uint32_t(3)); }); Value low9_70072 = ({ Value t157309 = add(base9_70064, Value(((num(({ const Value t157308[] = {Value(off3_70070), Value(10.0), Value(220.0)}; call(G.ease_27, undefined, t157308, uint32_t(3)); })) * 3.0) * num(n3_70069)))); add(t157309, Value(((Jmin(off3_70070, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_70069)))))); });
if (less(z_70063, Value(2400.0), 0)) {
return low9_70072;
}
Value a2_70073 = ({ const Value t157310[] = {sd_70066, k_70065, Value((num(X_70062) / ((num(z_70063) * 0.2) + 700.0)))}; call(G.ridge3_2750, undefined, t157310, uint32_t(3)); }); Value b_70074 = ({ const Value t157311[] = {sd_70066, add(k_70065, Value(40.0)), Value((num(X_70062) / ((num(z_70063) * 0.06) + 190.0)))}; call(G.ridge3_2750, undefined, t157311, uint32_t(3)); }); double high4_70075 = (less(z_70063, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_70071))));
double top2_70076 = high4_70075; double most_70077 = 9999.0;
if (less(z_70063, Value(20000.0), 0)) {
{
for (Walk t157312(({ const Value t157313 = get(land_70068, NM(447), SITE(105659)); ({ const Value t157314[] = {Value((num(X_70062) - 6000.0)), add(X_70062, Value(6000.0))}; invoke(t157313, NM(303), SITE(105660), t157314, uint32_t(2)); }); })); t157312.next();) { Value q2_70078 = t157312.now();
if (equal(get(q2_70078, NM(9), SITE(105661)), TX(2171))) {
{
double a3_70079 = ({ double t157315 = std::fabs((num(X_70062) - num(get(q2_70078, NM(283), SITE(105662))))); (t157315 / num(get(q2_70078, NM(458), SITE(105663)))); });
if (less(z_70063, get(q2_70078, NM(658), SITE(105664)), 0)) {
(void)(most_70077 = ({ double t157320 = most_70077; Jmin(t157320, num(({ Value t157319 = ({ Value t157317 = ({ Value t157316 = add(get(q2_70078, NM(97), SITE(105665)), Value(0.6)); add(t157316, Value(((num(get(q2_70078, NM(658), SITE(105666))) - num(z_70063)) * 0.07))); }); add(t157317, Value(((Jmax(0.0, (a3_70079 - 1.0)) * num(get(q2_70078, NM(458), SITE(105667)))) * 0.22))); }); add(t157319, Value((1800.0 * num(({ const Value t157318[] = {Value(a3_70079), Value(1.6), Value(3.2)}; call(G.ease_27, undefined, t157318, uint32_t(3)); }))))); }))); }));
} else {
(void)(top2_70076 = ({ double t157322 = top2_70076; (t157322 * num(({ const Value t157321[] = {Value(a3_70079), Value(0.85), Value(1.55)}; call(G.ease_27, undefined, t157321, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t157327 = most_70077; Jmin(t157327, num(add(low9_70072, Value(({ double t157326 = ({ double t157324 = top2_70076; (t157324 * num(({ const Value t157323[] = {Value(std::log(num(z_70063))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_27, undefined, t157323, uint32_t(3)); }))); }); (t157326 * ({ double t157325 = (0.34 + (0.56 * Jpow(num(a2_70073), 1.6))); (t157325 + (((0.22 * num(b_70074)) * num(b_70074)) * num(a2_70073))); })); }))))); }));
}
// wins 88109
Value w11571(const Call& c) { Globals& G = *now_; (void)c;     Value K_70136 = c[0]; Value P14_70137 = c[1]; Value a2_70138 = c[2]; Value w_70139 = c[3]; Value y_70140 = c[4]; Value n3_70141 = c[5]; Value h4_70142 = c[6]; Value r_70143 = c[7]; Value k0_70144 = c[8]; Value sh2_70145 = c[9]; Value arch3_70146 = c[10]; 
{ double e_70147 = 0.0;
for (; less(Value(e_70147), n3_70141, 0); (e_70147 = (e_70147 + 1.0))) {
{
Value x_70148 = add(a2_70138, Value(((num(w_70139) * (e_70147 + 0.5)) / num(n3_70141)))); Value q2_70149 = ({ const Value t157398[] = {add(k0_70144, Value(e_70147))}; call(r_70143, undefined, t157398, uint32_t(1)); });
if (truthy(arch3_70146)) {
(void)({ const Value t157399 = P14_70137; ({ const Value t157400[] = {listed({listed({Value((num(x_70148) - 0.42)), y_70140}), listed({Value((num(x_70148) - 0.42)), add(y_70140, Value((num(h4_70142) * 0.6)))}), listed({Value((num(x_70148) - 0.5)), add(y_70140, Value((num(h4_70142) * 0.95))), x_70148, add(y_70140, h4_70142)}), listed({add(x_70148, Value(0.5)), add(y_70140, Value((num(h4_70142) * 0.95))), add(x_70148, Value(0.42)), add(y_70140, Value((num(h4_70142) * 0.6)))}), listed({add(x_70148, Value(0.42)), y_70140})}), (less(q2_70149, Value(0.7), 0) ? ({ const Value t157401[] = {K_70136, q2_70149}; call(G.pane2_1565, undefined, t157401, uint32_t(2)); }) : sh2_70145)}; invoke(t157399, NM(596), SITE(105670), t157400, uint32_t(2)); }); });
} else {
(void)({ const Value t157402 = P14_70137; ({ const Value t157403[] = {Value((num(x_70148) - 0.42)), y_70140, Value(0.84), h4_70142, (less(q2_70149, Value(0.7), 0) ? ({ const Value t157404[] = {K_70136, q2_70149}; call(G.pane2_1565, undefined, t157404, uint32_t(2)); }) : sh2_70145)}; invoke(t157402, NM(259), SITE(105671), t157403, uint32_t(5)); }); });
}
if (truthy(({ const Value t157406 = ({ const bool t157405 = less(get(P14_70137, NM(361), SITE(105672)), Value(4.0), 1); !t157405 ? Value(t157405) : sh2_70145; }); !truthy(t157406) ? t157406 : Value(!truthy(arch3_70146)); }))) {
{
(void)({ const Value t157407 = P14_70137; ({ const Value t157408[] = {Value((num(x_70148) - 0.84)), y_70140, Value(0.4), h4_70142, sh2_70145}; invoke(t157407, NM(259), SITE(105673), t157408, uint32_t(5)); }); });
(void)({ const Value t157409 = P14_70137; ({ const Value t157410[] = {add(x_70148, Value(0.44)), y_70140, Value(0.4), h4_70142, sh2_70145}; invoke(t157409, NM(259), SITE(105674), t157410, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 88179
Value w11574(const Call& c) { (void)c;   const Value raw_70150 = c.fn->held_()[0]; const Value j_70156 = c.fn->held_()[1];  Value q2_70157 = c[0]; 
return Value(less(({ const Value t157418[] = {j_70156}; call(raw_70150, undefined, t157418, uint32_t(1)); }), q2_70157, 0));
}
// minttea 89124
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K_70757 = c[0]; Value q2_70758 = c[1]; Value T4_70759 = c[2]; 
Value P14_70760 = ({ const Value t159314[] = {K_70757, get(T4_70759, NM(0), SITE(106813)), get(T4_70759, NM(33), SITE(106814)), get(T4_70759, NM(361), SITE(106815)), get(T4_70759, NM(365), SITE(106816))}; call(G.pen3_1566, undefined, t159314, uint32_t(5)); }); Value f3_70761 = get(T4_70759, NM(74), SITE(106817));
(void)({ const Value t159315 = T4_70759; ({ const Value t159316[] = {get(T4_70759, NM(0), SITE(106818)), get(T4_70759, NM(33), SITE(106819)), Value(2.2)}; invoke(t159315, NM(82), SITE(106820), t159316, uint32_t(3)); }); });
(void)({ const Value t159317 = P14_70760; ({ const Value t159318[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t159319[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_70761, undefined, t159319, uint32_t(1)); })}; invoke(t159317, NM(129), SITE(106821), t159318, uint32_t(2)); }); });
(void)({ const Value t159320 = P14_70760; ({ const Value t159321[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t159322[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_70761, undefined, t159322, uint32_t(1)); }), Value(1.3)}; invoke(t159320, NM(372), SITE(106822), t159321, uint32_t(3)); }); });
(void)({ const Value t159323 = P14_70760; ({ const Value t159324[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t159325[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_70761, undefined, t159325, uint32_t(1)); })}; invoke(t159323, NM(259), SITE(106823), t159324, uint32_t(5)); }); });
(void)({ const Value t159326 = P14_70760; ({ const Value t159327[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T4_70759, NM(365), SITE(106824)), Value(0.8)}; invoke(t159326, NM(372), SITE(106825), t159327, uint32_t(3)); }); });
(void)({ const Value t159328 = P14_70760; ({ const Value t159329[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t159330[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_70761, undefined, t159330, uint32_t(1)); })}; invoke(t159328, NM(129), SITE(106826), t159329, uint32_t(2)); }); });
(void)({ const Value t159331 = P14_70760; ({ const Value t159332[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t159333[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_70761, undefined, t159333, uint32_t(1)); })}; invoke(t159331, NM(130), SITE(106827), t159332, uint32_t(4)); }); });
for (Walk t159334(listed({Value(0.18), Value(0.3)})); t159334.next();) { Value a2_70762 = t159334.now();
(void)({ const Value t159335 = P14_70760; ({ const Value t159336[] = {a2_70762, Value(0.56), Value(0.08), Value(0.16), ({ const Value t159337[] = {listed({Value(126.0), Value(156.0), Value(92.0)})}; call(f3_70761, undefined, t159337, uint32_t(1)); }), Value(false)}; invoke(t159335, NM(259), SITE(106828), t159336, uint32_t(6)); }); });
}
(void)({ const Value t159338 = K_70757; ({ const Value t159339[] = {Value((num(get(q2_70758, NM(283), SITE(106829))) - 1.2)), get(q2_70758, NM(298), SITE(106830)), ({ Obj* t159340 = object(3); copyInto(t159340, ({ const Value t159341 = K_70757; ({ const Value t159342[] = {get(q2_70758, NM(302), SITE(106831))}; invoke(t159341, NM(466), SITE(106832), t159342, uint32_t(1)); }); })); t159340->put(NM(94), TX(877)); t159340->put(NM(121), Value(1.0)); Value{t159340}; })}; invoke(t159338, NM(312), SITE(106833), t159339, uint32_t(3)); }); });
(void)({ const Value t159343 = K_70757; ({ const Value t159344[] = {add(get(q2_70758, NM(283), SITE(106834)), Value(1.3)), get(q2_70758, NM(298), SITE(106835)), ({ Obj* t159345 = object(4); copyInto(t159345, ({ const Value t159346 = K_70757; ({ const Value t159347[] = {add(get(q2_70758, NM(302), SITE(106836)), Value(1.0))}; invoke(t159346, NM(466), SITE(106837), t159347, uint32_t(1)); }); })); t159345->put(NM(94), TX(877)); t159345->put(NM(121), Value((-1.0))); t159345->put(NM(10), TX(638)); Value{t159345}; })}; invoke(t159343, NM(312), SITE(106838), t159344, uint32_t(3)); }); });
(void)({ Value t159348 = add(get(q2_70758, NM(283), SITE(106839)), Value(3.3)); Value t159349 = get(q2_70758, NM(298), SITE(106840)); f3612(K_70757, t159348, t159349, add(get(q2_70758, NM(302), SITE(106841)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// species 91423
Value w11842(const Call& c) { (void)c;     Value r_71381 = c[0]; 
return (less(r_71381, Value(0.74), 0) ? listed({TX(6986), Value(7.0), Value(14.0)}) : (less(r_71381, Value(0.86), 0) ? listed({TX(1047), Value(2.4), Value(4.0)}) : listed({TX(7569), Value(5.0), Value(9.0)})));
}
// waterslides 93285
Value w11967(const Call& c) { Globals& G = *now_; (void)c;     Value K_72153 = c[0]; Value i_72154 = c[1]; Value T4_72155 = c[2]; 
Value P14_72156 = ({ const Value t162934[] = {K_72153, i_72154, T4_72155}; call(G.begin2_2871, undefined, t162934, uint32_t(3)); }); const Value t162935 = K_72153; needObject(t162935); Value time_72157 = get(t162935, NM(90), SITE(108871)); Value col_72158 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t162936 = P14_72156; ({ const Value t162937[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t162938 = T4_72155; ({ const Value t162939[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t162938, NM(366), SITE(108872), t162939, uint32_t(1)); }); }), Value(1.2)}; invoke(t162936, NM(372), SITE(108873), t162937, uint32_t(3)); }); });
(void)({ const Value t162940 = P14_72156; ({ const Value t162941[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t162942 = T4_72155; ({ const Value t162943[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t162942, NM(366), SITE(108874), t162943, uint32_t(1)); }); })}; invoke(t162940, NM(259), SITE(108875), t162941, uint32_t(5)); }); });
(void)({ const Value t162944 = P14_72156; ({ const Value t162945[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t162946 = T4_72155; ({ const Value t162947[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t162946, NM(366), SITE(108876), t162947, uint32_t(1)); }); })}; invoke(t162944, NM(129), SITE(108877), t162945, uint32_t(2)); }); });
(void)({ const Value t162948 = P14_72156; ({ const Value t162949[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t162948, NM(372), SITE(108878), t162949, uint32_t(1)); }); });
{ double j_72159 = 0.0;
for (; (j_72159 < 3.0); (j_72159 = (j_72159 + 1.0))) {
{
double d_72160 = ((j_72159 == 1.0) ? (-1.0) : 1.0); Value l_72161 = Value(array());
{ double e_72162 = 0.0;
for (; (e_72162 <= 24.0); (e_72162 = (e_72162 + 1.0))) {
{
double u_72163 = (e_72162 / 24.0);
(void)({ const Value t162952 = l_72161; ({ const Value t162953[] = {listed({Value((d_72160 * ({ double t162954 = (4.0 + ((20.0 + (6.0 * j_72159)) * u_72163)); (t162954 + (4.0 * std::sin(((u_72163 * 9.0) + j_72159)))); }))), Value((({ double t162955 = (20.6 * Jpow((1.0 - u_72163), (1.1 + (0.3 * j_72159)))); (t162955 + ((1.4 * std::sin(((u_72163 * 12.0) + j_72159))) * (1.0 - u_72163))); }) + 0.6))})}; invoke(t162952, NM(5), SITE(108879), t162953, uint32_t(1)); }); });
}
} }
(void)({ const Value t162956 = P14_72156; ({ const Value t162957[] = {listed({l_72161}), ({ const Value t162958 = T4_72155; ({ const Value t162959[] = {element(col_72158, j_72159)}; invoke(t162958, NM(366), SITE(108880), t162959, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P14_72156, NM(361), SITE(108881))))))}; invoke(t162956, NM(372), SITE(108882), t162957, uint32_t(3)); }); });
if ((less(get(get(K_72153, NM(97), SITE(108883)), NM(79), SITE(108884)), Value(0.5), 0) && less(get(get(K_72153, NM(309), SITE(108885)), NM(294), SITE(108886)), Value(18.0), 1))) {
{
double u_72164 = Jmod(({ double t162960 = (num(time_72157) * 0.14); (t162960 + (j_72159 * 0.37)); }), 1.0); Value p_72165 = element(l_72161, double(i32((u_72164 * 24.0)) | i32(0.0)));
(void)({ const Value t162961 = P14_72156; ({ const Value t162962[] = {element(p_72165, 0.0), add(element(p_72165, 1.0), Value(0.8)), Value(0.6), ({ const Value t162963 = T4_72155; ({ const Value t162964[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t162963, NM(366), SITE(108887), t162964, uint32_t(1)); }); }), Value(false)}; invoke(t162961, NM(130), SITE(108888), t162962, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t162965 = P14_72156; ({ const Value t162966[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t162967 = T4_72155; ({ const Value t162968[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t162967, NM(366), SITE(108889), t162968, uint32_t(1)); }); })}; invoke(t162965, NM(259), SITE(108890), t162966, uint32_t(5)); }); });
for (Walk t162969(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t162969.next();) { const Value t162970 = listOf(t162969.now()); Value x_72166 = element(t162970, 0.0); Value h4_72167 = element(t162970, 1.0);
(void)({ double t162973 = double(i32(num(add(get(i_72154, NM(296), SITE(108891)), x_72166))) | i32(0.0)); f3641(K_72153, P14_72156, x_72166, h4_72167, Value(t162973), ({ const Value t162971 = T4_72155; ({ const Value t162972[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; invoke(t162971, NM(366), SITE(108892), t162972, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// turtlelog 93753
Value w12015(const Call& c) { Globals& G = *now_; (void)c;     Value K_72499 = c[0]; Value q2_72500 = c[1]; Value T4_72501 = c[2]; 
Value lev_72502 = ({ const Value t163906[] = {K_72499, get(q2_72500, NM(283), SITE(109513))}; call(G.lev__2911, undefined, t163906, uint32_t(2)); }); Value P14_72503 = ({ const Value t163907[] = {K_72499, get(T4_72501, NM(0), SITE(109514)), ({ const Value t163908 = K_72499; ({ const Value t163909[] = {lev_72502, get(q2_72500, NM(298), SITE(109515))}; invoke(t163908, NM(420), SITE(109516), t163909, uint32_t(2)); }); }), get(T4_72501, NM(361), SITE(109517)), get(T4_72501, NM(365), SITE(109518))}; call(G.pen3_1566, undefined, t163907, uint32_t(5)); });
(void)({ const Value t163910 = P14_72503; ({ const Value t163911[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t163912 = T4_72501; ({ const Value t163913[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t163912, NM(74), SITE(109519), t163913, uint32_t(1)); }); })}; invoke(t163910, NM(129), SITE(109520), t163911, uint32_t(2)); }); });
double n3_72504 = (3.0 + double(i32((num(({ const Value t163914 = T4_72501; ({ const Value t163915[] = {Value(1.0)}; invoke(t163914, NM(313), SITE(109521), t163915, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72505 = 0.0;
for (; (j_72505 < n3_72504); (j_72505 = (j_72505 + 1.0))) {
(void)({ const Value t163917 = K_72499; ({ const Value t163918[] = {TX(1031), Value(({ double t163919 = (num(get(q2_72500, NM(283), SITE(109522))) - 1.8); (t163919 + (j_72505 * 0.85)); })), get(q2_72500, NM(298), SITE(109523)), made(SHAPE(1825), {({ const Value t163920 = P14_72503; ({ const Value t163921[] = {Value((0.24 + (j_72505 * 0.05)))}; invoke(t163920, NM(367), SITE(109524), t163921, uint32_t(1)); }); }), Value(1.0), TX(7727), Value(1.3)})}; invoke(t163917, NM(923), SITE(109525), t163918, uint32_t(4)); }); });
} }
return undefined;
}
// panther 93811
Value w12024(const Call& c) { Globals& G = *now_; (void)c;     Value K_72556 = c[0]; Value q2_72557 = c[1]; Value T4_72558 = c[2]; 
const Value t164048 = listOf(({ const Value t164044[] = {({ Value t164047 = get(K_72556, NM(90), SITE(109614)); add(t164047, Value((60.0 * num(({ const Value t164045 = T4_72558; ({ const Value t164046[] = {Value(1.0)}; invoke(t164045, NM(313), SITE(109615), t164046, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn2_2904, undefined, t164044, uint32_t(3)); })); Value at11_72559 = element(t164048, 0.0); Value dir_72560 = element(t164048, 1.0);
(void)({ const Value t164049 = K_72556; ({ const Value t164050[] = {TX(7731), add(get(q2_72557, NM(283), SITE(109616)), at11_72559), get(q2_72557, NM(298), SITE(109617)), made(SHAPE(1827), {dir_72560, Value((num(get(K_72556, NM(90), SITE(109618))) * 5.0)), TX(7732), Value(0.2)})}; invoke(t164049, NM(923), SITE(109619), t164050, uint32_t(4)); }); });
return undefined;
}
// tortoise 93841
Value w12029(const Call& c) { Globals& G = *now_; (void)c;     Value K_72585 = c[0]; Value q2_72586 = c[1]; Value T4_72587 = c[2]; 
const Value t164136 = listOf(({ const Value t164135[] = {get(K_72585, NM(90), SITE(109679)), Value(0.06), Value(3.0)}; call(G.turn2_2904, undefined, t164135, uint32_t(3)); })); Value at11_72588 = element(t164136, 0.0); Value dir_72589 = element(t164136, 1.0);
(void)({ const Value t164137 = K_72585; ({ const Value t164138[] = {TX(1031), add(get(q2_72586, NM(283), SITE(109680)), at11_72588), get(q2_72586, NM(298), SITE(109681)), made(SHAPE(1824), {dir_72589, TX(441), Value(1.7)})}; invoke(t164137, NM(923), SITE(109682), t164138, uint32_t(4)); }); });
return undefined;
}
// function 93923
Value w12040(const Call& c) { (void)c;   const double k_72659 = num(c.fn->held_()[0]);  Value v_72664 = c[0]; 
return Value((num(v_72664) * k_72659));
}
// canetrain 95822
Value w12167(const Call& c) { Globals& G = *now_; (void)c;     Value K_73496 = c[0]; Value i_73497 = c[1]; Value T4_73498 = c[2]; 
Value P14_73499 = ({ const Value t166844[] = {K_73496, T4_73498}; call(G.P04_2935, undefined, t166844, uint32_t(2)); }); const Value t166845 = T4_73498; needObject(t166845); Value mat5_73500 = get(t166845, NM(366), SITE(111182)); Value r_73501 = get(t166845, NM(313), SITE(111183)); double E2_73502 = 260.0; double y_73503 = 1.5;
(void)({ const Value t166846 = P14_73499; ({ const Value t166847[] = {listed({listed({Value((-E2_73502)), Value(0.0)}), listed({Value(((-E2_73502) + 3.0)), Value((y_73503 - 0.3))}), listed({Value((E2_73502 - 3.0)), Value((y_73503 - 0.3))}), listed({Value(E2_73502), Value(0.0)})}), ({ const Value t166848[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_73500, undefined, t166848, uint32_t(1)); }), Value(false)}; invoke(t166846, NM(129), SITE(111184), t166847, uint32_t(3)); }); });
(void)({ const Value t166849 = P14_73499; ({ const Value t166850[] = {listed({listed({listed({Value(((-E2_73502) + 3.0)), Value((y_73503 - 0.1))}), listed({Value((E2_73502 - 3.0)), Value((y_73503 - 0.1))})})}), ({ const Value t166851[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_73500, undefined, t166851, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P14_73499, NM(361), SITE(111185))))))}; invoke(t166849, NM(372), SITE(111186), t166850, uint32_t(3)); }); });
double u_73504 = (58.0 + (88.0 * std::sin((num(({ Value t166853 = get(K_73496, NM(90), SITE(111187)); add(t166853, Value((num(({ const Value t166852[] = {Value(1.0)}; call(r_73501, undefined, t166852, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_73509 = 0.0;
for (; (e_73509 < 8.0); (e_73509 = (e_73509 + 1.0))) {
{
double a2_73510 = ((u_73504 - 15.0) - (e_73509 * 11.4));
(void)({ const Value t166855 = P14_73499; ({ const Value t166856[] = {Value((a2_73510 - 5.2)), Value((y_73503 + 0.8)), Value(10.4), Value(0.3), ({ const Value t166857[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_73500, undefined, t166857, uint32_t(1)); })}; invoke(t166855, NM(259), SITE(111188), t166856, uint32_t(5)); }); });
(void)({ const Value t166858 = P14_73499; ({ const Value t166859[] = {listed({listed({Value((a2_73510 - 5.1)), Value((y_73503 + 1.1))}), listed({Value((a2_73510 - 5.0)), Value((y_73503 + 3.6))}), listed({Value((a2_73510 - 2.0)), Value((y_73503 + 4.2))}), listed({Value((a2_73510 + 2.0)), Value((y_73503 + 4.0))}), listed({Value((a2_73510 + 5.0)), Value((y_73503 + 3.6))}), listed({Value((a2_73510 + 5.1)), Value((y_73503 + 1.1))})}), ({ const Value t166860[] = {(less(({ const Value t166861[] = {K_73496}; call(G.season3_2939, undefined, t166861, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(142.0), Value(138.0), Value(82.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_73500, undefined, t166860, uint32_t(1)); })}; invoke(t166858, NM(129), SITE(111189), t166859, uint32_t(2)); }); });
(void)({ const Value t166862 = P14_73499; ({ const Value t166863[] = {({ Arr* t166864 = array(3); spread(t166864, ({ const Value t166865[] = {P14_73499, Value((a2_73510 - 5.1)), Value((a2_73510 + 5.1)), Value(7.0), Value((y_73503 + 1.1)), Value((y_73503 + 3.7))}; call(G.rows__2975, undefined, t166865, uint32_t(6)); })); t166864->push(listed({listed({Value((a2_73510 - 5.1)), Value((y_73503 + 3.7))}), listed({Value((a2_73510 + 5.1)), Value((y_73503 + 3.7))})})); t166864->push(listed({listed({Value((a2_73510 - 5.1)), Value((y_73503 + 2.4))}), listed({Value((a2_73510 + 5.1)), Value((y_73503 + 2.4))})})); Value{t166864}; }), ({ const Value t166866[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_73500, undefined, t166866, uint32_t(1)); }), Value(1.1)}; invoke(t166862, NM(372), SITE(111190), t166863, uint32_t(3)); }); });
for (Walk t166867(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t166867.next();) { Value x_73511 = t166867.now();
(void)f12168(add(Value(a2_73510), x_73511), MISSING, P14_73499, y_73503, mat5_73500);
}
}
} }
Value q2_73506 = ({ const Value t166868[] = {({ Value t166869 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t166869, Jmod(num(get(i_73497, NM(296), SITE(111191))), 3.0)); })}; call(mat5_73500, undefined, t166868, uint32_t(1)); });
(void)({ const Value t166870 = P14_73499; ({ const Value t166871[] = {Value((u_73504 - 8.4)), Value((y_73503 + 0.8)), Value(17.0), Value(0.5), ({ const Value t166872[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_73500, undefined, t166872, uint32_t(1)); })}; invoke(t166870, NM(259), SITE(111192), t166871, uint32_t(5)); }); });
(void)({ const Value t166873 = P14_73499; ({ const Value t166874[] = {Value((u_73504 - 8.0)), Value((y_73503 + 1.3)), Value(10.6), Value(2.4), q2_73506}; invoke(t166873, NM(259), SITE(111193), t166874, uint32_t(5)); }); });
(void)({ const Value t166875 = P14_73499; ({ const Value t166876[] = {Value((u_73504 + 2.6)), Value((y_73503 + 1.3)), Value(3.0), Value(3.4), q2_73506}; invoke(t166875, NM(259), SITE(111194), t166876, uint32_t(5)); }); });
(void)({ const Value t166877 = P14_73499; ({ const Value t166878[] = {Value((u_73504 + 5.6)), Value((y_73503 + 1.3)), Value(2.8), Value(1.9), q2_73506}; invoke(t166877, NM(259), SITE(111195), t166878, uint32_t(5)); }); });
(void)({ const Value t166879 = P14_73499; ({ const Value t166880[] = {Value((u_73504 + 3.0)), Value((y_73503 + 3.0)), Value(2.2), Value(1.2), ({ const Value t166881[] = {K_73496, Value(0.4)}; call(G.pane2_1565, undefined, t166881, uint32_t(2)); })}; invoke(t166879, NM(259), SITE(111196), t166880, uint32_t(5)); }); });
(void)({ const Value t166882 = P14_73499; ({ const Value t166883[] = {Value((u_73504 - 8.0)), Value((y_73503 + 2.2)), Value(10.6), Value(0.5), ({ const Value t166884[] = {G.CREAM3_2934}; call(mat5_73500, undefined, t166884, uint32_t(1)); }), Value(false)}; invoke(t166882, NM(259), SITE(111197), t166883, uint32_t(6)); }); });
for (Walk t166885(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t166885.next();) { Value x_73512 = t166885.now();
(void)f12168(add(Value(u_73504), x_73512), 0.5, P14_73499, y_73503, mat5_73500);
}
(void)({ const Value t166886[] = {K_73496, P14_73499, listed({listed({Value((u_73504 + 8.6)), Value((y_73503 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1616, undefined, t166886, uint32_t(6)); });
{ double e_73513 = 0.0;
for (; (e_73513 < 3.0); (e_73513 = (e_73513 + 1.0))) {
{
Value v_73514 = ({ Value t166888 = get(K_73496, NM(90), SITE(111198)); f22(t166888, 0.6, e_73513, Value(3.0), undefined); });
(void)({ Value t166894 = get(K_73496, NM(127), SITE(111199)); Value t166895 = ({ const Value t166889 = P14_73499; ({ const Value t166890[] = {Value(((u_73504 - 2.0) - (num(v_73514) * 5.0)))}; invoke(t166889, NM(300), SITE(111200), t166890, uint32_t(1)); }); }); Value t166896 = ({ const Value t166891 = P14_73499; ({ const Value t166892[] = {Value(((y_73503 + 4.2) + (num(v_73514) * 2.0)))}; invoke(t166891, NM(367), SITE(111201), t166892, uint32_t(1)); }); }); double t166897 = ({ Value t166893 = add(Value(0.4), v_73514); (num(t166893) * num(get(P14_73499, NM(361), SITE(111202)))); }); Value t166898 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t166899 = (0.2 * (1.0 - num(v_73514))); f191(t166894, t166895, t166896, t166897, t166898, Value(t166899), Value(e_73513)); });
}
} }
return undefined;
}
// function 96032
Value w12192(const Call& c) { (void)c;     Value x_73646 = c[0]; 
return f12190(listed({listed({x_73646, Value(0.4)}), listed({x_73646, Value(13.0)})}));
}
// function 97320
Value w12310(const Call& c) { Globals& G = *now_; (void)c;     Value e_74155 = c[0]; 
return ({ const Value t168672 = ({ const Value t168671 = ({ const Value t168670[] = {e_74155}; call(G.night7_3011, undefined, t168670, uint32_t(1)); }); !truthy(t168671) ? t168671 : Value(less(get(e_74155, NM(446), SITE(112205)), Value(70.0), 1)); }); !truthy(t168672) ? t168672 : Value(less(get(e_74155, NM(446), SITE(112206)), Value(170.0), 0)); });
}
// function 97619
Value w12328(const Call& c) { (void)c;     Value e_74173 = c[0]; 
return Value(less(get(get(e_74173, NM(309), SITE(112224)), NM(293), SITE(112225)), Value(0.2), 0));
}
// koiriver 99153
Value w12389(const Call& c) { Globals& G = *now_; (void)c;     Value K_74574 = c[0]; Value i_74575 = c[1]; Value T4_74576 = c[2]; 
Value P14_74577 = ({ const Value t169565[] = {K_74574, T4_74576}; call(G.at6_3053, undefined, t169565, uint32_t(2)); }); Value f3_74578 = ({ const Value t169566[] = {K_74574}; call(G.near6_1563, undefined, t169566, uint32_t(1)); }); Value s2_74579 = get(i_74575, NM(296), SITE(112664));
(void)({ const Value t169567 = P14_74577; ({ const Value t169568[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t169569[] = {listed({Value(104.0), Value(128.0), Value(66.0)})}; call(f3_74578, undefined, t169569, uint32_t(1)); })}; invoke(t169567, NM(129), SITE(112665), t169568, uint32_t(2)); }); });
(void)({ const Value t169570 = P14_74577; ({ const Value t169571[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t169572[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_74578, undefined, t169572, uint32_t(1)); }), Value(false)}; invoke(t169570, NM(259), SITE(112666), t169571, uint32_t(6)); }); });
{ double e_74581 = 0.0;
for (; (e_74581 < 13.0); (e_74581 = (e_74581 + 1.0))) {
(void)({ const Value t169574[] = {K_74574, P14_74577, Value(({ double t169577 = ((-64.0) + (e_74581 * 10.6)); (t169577 + (2.0 * num(({ const Value t169575 = T4_74576; ({ const Value t169576[] = {Value(e_74581)}; invoke(t169575, NM(313), SITE(112667), t169576, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t169578 = T4_74576; ({ const Value t169579[] = {Value((20.0 + e_74581))}; invoke(t169578, NM(313), SITE(112668), t169579, uint32_t(1)); }); }))))), TX(2227), ({ const Value t169580[] = {add(s2_74579, Value(e_74581)), Value(6.0)}; call(G.mod2_1706, undefined, t169580, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_1693, undefined, t169574, uint32_t(8)); });
} }
Value d_74580 = ({ const Value t169581[] = {K_74574}; call(G.dayOf2_1640, undefined, t169581, uint32_t(1)); });
if (truthy(({ const Value t169582 = G.WHEN_1645; ({ const Value t169583[] = {d_74580}; invoke(t169582, NM(1687), SITE(112669), t169583, uint32_t(1)); }); }))) {
{
Value w_74582 = ({ const Value t169584[] = {Value((num(({ const Value t169585 = get(get(K_74574, NM(309), SITE(112670)), NM(398), SITE(112671)); truthy(t169585) ? t169585 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp_24, undefined, t169584, uint32_t(3)); });
(void)({ const Value t169586 = P14_74577; ({ const Value t169587[] = {({ const Value t169588 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t169589[] = {Value(function(w12390, "", 1, {}, 2))}; invoke(t169588, NM(41), SITE(112672), t169589, uint32_t(1)); }); }), ({ const Value t169590[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_74578, undefined, t169590, uint32_t(1)); }), Value(1.6)}; invoke(t169586, NM(372), SITE(112673), t169587, uint32_t(3)); }); });
Value l_74583 = Value(array());
{ Box* q2_74585 = box(Value(0.0));
for (bool t169591 = false;; t169591 = true) { if (t169591) { q2_74585 = box(q2_74585->v); (q2_74585->v = Value((num(q2_74585->v) + 1.0)));
 } if (!less(q2_74585->v, Value(2.0), 0)) break;
{

(void)({ const Value t169592 = l_74583; ({ const Value t169593[] = {({ const Value t169594 = global(NM(319), SITE(112674)); ({ const Value t169595[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w12392, "", 2, {Value(reinterpret_cast<uint64_t>(q2_74585), 0)}, 2))}; invoke(t169594, NM(320), SITE(112675), t169595, uint32_t(2)); }); })}; invoke(t169592, NM(5), SITE(112676), t169593, uint32_t(1)); }); });
{ double e_74590 = 0.0;
for (; (e_74590 < 17.0); (e_74590 = (e_74590 + 1.0))) {
{
double u_74591 = ((e_74590 + 0.5) / 17.0); double x_74592 = ((-66.0) + (132.0 * u_74591)); double y_74593 = f12391(u_74591, q2_74585); double Ln_74594 = 3.2; double a2_74595 = ({ double t169599 = ((-(1.0 - num(w_74582))) * 1.1); (t169599 + (0.16 * std::sin(num(({ double t169598 = ({ double t169597 = (num(get(K_74574, NM(90), SITE(112677))) * 2.0); (t169597 + (e_74590 * 1.7)); }); add(Value(t169598), q2_74585->v); }))))); });
double ex_74596 = (x_74592 + (std::cos(a2_74595) * Ln_74594)); double ey_74597 = ((y_74593 - 0.3) + (std::sin(a2_74595) * Ln_74594));
(void)({ const Value t169600 = P14_74577; ({ const Value t169601[] = {listed({listed({Value(x_74592), Value(y_74593)}), listed({({ const Value t169602[] = {Value(x_74592), Value(ex_74596), Value(0.6)}; call(G.mix_25, undefined, t169602, uint32_t(3)); }), add(({ const Value t169603[] = {Value(y_74593), Value(ey_74597), Value(0.6)}; call(G.mix_25, undefined, t169603, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_74596), Value((ey_74597 + 0.4))}), listed({({ const Value t169604[] = {Value(x_74592), Value(ex_74596), Value(0.94)}; call(G.mix_25, undefined, t169604, uint32_t(3)); }), Value(ey_74597)}), listed({Value(ex_74596), Value((ey_74597 - 0.4))}), listed({({ const Value t169605[] = {Value(x_74592), Value(ex_74596), Value(0.6)}; call(G.mix_25, undefined, t169605, uint32_t(3)); }), Value((num(({ const Value t169606[] = {Value(y_74593), Value(ey_74597), Value(0.6)}; call(G.mix_25, undefined, t169606, uint32_t(3)); })) - 0.45))}), listed({Value(x_74592), Value((y_74593 - 0.7))})}), ({ const Value t169607[] = {({ Value t169609 = G.BAND2_1639; element(t169609, Jmod(({ double t169608 = (e_74590 * 3.0); (t169608 + (num(q2_74585->v) * 2.0)); }), 8.0)); })}; call(f3_74578, undefined, t169607, uint32_t(1)); }), Value(less(get(P14_74577, NM(361), SITE(112678)), Value(4.0), 1))}; invoke(t169600, NM(129), SITE(112679), t169601, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t169610 = P14_74577; ({ const Value t169611[] = {l_74583, get(T4_74576, NM(92), SITE(112680)), Value(0.8)}; invoke(t169610, NM(372), SITE(112681), t169611, uint32_t(3)); }); });
}
}
if ((less(({ const Value t169612 = G.WHEN_1645; ({ const Value t169613[] = {d_74580}; invoke(t169612, NM(2785), SITE(112682), t169613, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_74574, NM(97), SITE(112683)), NM(389), SITE(112684)), Value(0.4), 1))) {
(void)({ const Value t169614[] = {K_74574, get(i_74575, NM(283), SITE(112685)), get(i_74575, NM(298), SITE(112686)), Value(6.0), s2_74579, Value(70.0), made(SHAPE(1841), {Value(1.0)})}; call(G.crowd_3055, undefined, t169614, uint32_t(7)); });
}
return undefined;
}
// snowman 101079
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K_75930 = c[0]; Value q2_75931 = c[1]; Value T4_75932 = c[2]; 
Value P14_75933 = ({ const Value t173475[] = {K_75930, T4_75932}; call(G.at7_3092, undefined, t173475, uint32_t(2)); }); Value w_75934 = ({ const Value t173476 = K_75930; ({ const Value t173477[] = {({ const Value t173478 = K_75930; ({ const Value t173479[] = {({ const Value t173480 = get(K_75930, NM(97), SITE(114788)); ({ const Value t173481[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t173480, NM(393), SITE(114789), t173481, uint32_t(1)); }); }), get(get(K_75930, NM(97), SITE(114790)), NM(287), SITE(114791)), Value(0.1)}; invoke(t173478, NM(360), SITE(114792), t173479, uint32_t(3)); }); })}; invoke(t173476, NM(359), SITE(114793), t173477, uint32_t(1)); }); }); Value f3_75935 = ({ const Value t173482[] = {K_75930}; call(G.near6_1563, undefined, t173482, uint32_t(1)); });
if (less(get(K_75930, NM(445), SITE(114794)), Value(0.3), 0)) {
return ({ const Value t173483 = P14_75933; ({ const Value t173484[] = {Value(0.0), Value(0.12), Value(0.14), w_75934, Value(false)}; invoke(t173483, NM(130), SITE(114795), t173484, uint32_t(5)); }); });
}
(void)({ const Value t173485 = T4_75932; ({ const Value t173486[] = {get(T4_75932, NM(0), SITE(114796)), get(T4_75932, NM(33), SITE(114797)), Value(0.6)}; invoke(t173485, NM(82), SITE(114798), t173486, uint32_t(3)); }); });
(void)({ const Value t173487 = P14_75933; ({ const Value t173488[] = {Value(0.0), Value(0.42), Value(0.46), w_75934}; invoke(t173487, NM(130), SITE(114799), t173488, uint32_t(4)); }); });
(void)({ const Value t173489 = P14_75933; ({ const Value t173490[] = {Value(0.0), Value(1.08), Value(0.34), w_75934}; invoke(t173489, NM(130), SITE(114800), t173490, uint32_t(4)); }); });
(void)({ const Value t173491 = P14_75933; ({ const Value t173492[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t173493[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_75935, undefined, t173493, uint32_t(1)); })}; invoke(t173491, NM(259), SITE(114801), t173492, uint32_t(5)); }); });
(void)({ const Value t173494 = P14_75933; ({ const Value t173495[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t173496[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_75935, undefined, t173496, uint32_t(1)); }), Value(false)}; invoke(t173494, NM(130), SITE(114802), t173495, uint32_t(5)); }); });
(void)({ const Value t173497 = P14_75933; ({ const Value t173498[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t173499[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_75935, undefined, t173499, uint32_t(1)); }), Value(false)}; invoke(t173497, NM(130), SITE(114803), t173498, uint32_t(5)); }); });
(void)({ const Value t173500 = P14_75933; ({ const Value t173501[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t173502[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_75935, undefined, t173502, uint32_t(1)); }), Value(1.2)}; invoke(t173500, NM(372), SITE(114804), t173501, uint32_t(3)); }); });
if ((less(({ const Value t173503 = T4_75932; ({ const Value t173504[] = {Value(1.0)}; invoke(t173503, NM(313), SITE(114805), t173504, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_75930, NM(97), SITE(114806)), NM(389), SITE(114807)), Value(0.3), 1))) {
(void)({ const Value t173505 = K_75930; ({ const Value t173506[] = {add(get(q2_75931, NM(283), SITE(114808)), Value(1.3)), get(q2_75931, NM(298), SITE(114809)), ({ Obj* t173507 = object(5); copyInto(t173507, ({ const Value t173508 = K_75930; ({ const Value t173509[] = {get(q2_75931, NM(302), SITE(114810))}; invoke(t173508, NM(466), SITE(114811), t173509, uint32_t(1)); }); })); t173507->put(NM(88), Value(0.66)); t173507->put(NM(183), Value(3.0)); t173507->put(NM(168), TX(567)); t173507->put(NM(121), Value((-1.0))); Value{t173507}; })}; invoke(t173505, NM(312), SITE(114812), t173506, uint32_t(3)); }); });
}
return undefined;
}
// fair4 101562
Value w12624(const Call& c) { Globals& G = *now_; (void)c;     Value e_76091 = c[0]; 
return ({ const Value t173896 = ({ const Value t173895[] = {e_76091}; call(G.day16_3133, undefined, t173895, uint32_t(1)); }); !truthy(t173896) ? t173896 : Value(less(get(get(e_76091, NM(309), SITE(115033)), NM(293), SITE(115034)), Value(0.15), 0)); });
}
// constructor 102691
Value w12704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_76402 = c[0]; Value t174557 = c[1]; if (t174557.undef()) t174557 = Value(object()); Value o_76403 = t174557; 
(void)({ const Value t174558 = c2_76402; set(self, NM(127), t174558, SITE(115635)); t174558; });
(void)({ const Value t174559 = o_76403; set(self, NM(133), t174559, SITE(115636)); t174559; });
Value b_76404 = ({ const Value t174560 = get(o_76403, NM(31), SITE(115637)); truthy(t174560) ? t174560 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t174567 = ({ Obj* t174561 = object(7); copyInto(t174561, G.INKS_3188); t174561->put(NM(31), b_76404); t174561->put(NM(1034), ({ const Value t174562 = get(o_76403, NM(1034), SITE(115638)); truthy(t174562) ? t174562 : get(G.INKS_3188, NM(3011), SITE(115639)); })); t174561->put(NM(314), ({ const Value t174563[] = {b_76404, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc8_3187, undefined, t174563, uint32_t(3)); })); t174561->put(NM(79), ({ const Value t174564[] = {b_76404, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc8_3187, undefined, t174564, uint32_t(3)); })); t174561->put(NM(77), ({ const Value t174565[] = {b_76404, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc8_3187, undefined, t174565, uint32_t(3)); })); t174561->put(NM(365), ({ const Value t174566[] = {b_76404, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc8_3187, undefined, t174566, uint32_t(3)); })); Value{t174561}; }); set(self, NM(88), t174567, SITE(115640)); t174567; });
(void)({ const Value t174569 = ({ const Value t174568 = TX(51); set(c2_76402, NM(126), t174568, SITE(115641)); t174568; }); set(c2_76402, NM(125), t174569, SITE(115642)); t174569; });
return self;
}
// back 104069
Value w12772(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76671 = c[0]; 
(void)({ const Value t175000[] = {P14_76671, TX(8032)}; call(G.line5_3227, undefined, t175000, uint32_t(2)); });
(void)({ const Value t175001 = P14_76671; ({ const Value t175002[] = {({ const Value t175003[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx_3204, undefined, t175003, uint32_t(5)); }), TX(1427), Value(0.8)}; invoke(t175001, NM(101), SITE(115815), t175002, uint32_t(3)); }); });
(void)({ const Value t175004[] = {P14_76671, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(8033), Value(true), Value(3.0)}; call(G.lam_5873, undefined, t175004, uint32_t(5)); });
(void)({ const Value t175005 = P14_76671; ({ const Value t175006[] = {TX(1432), ({ const Value t175007[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx_3204, undefined, t175007, uint32_t(5)); })}; invoke(t175005, NM(383), SITE(115816), t175006, uint32_t(2)); }); });
(void)({ const Value t175008 = P14_76671; ({ const Value t175009[] = {({ const Value t175010[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx_3204, undefined, t175010, uint32_t(5)); }), TX(2304)}; invoke(t175008, NM(101), SITE(115817), t175009, uint32_t(2)); }); });
return undefined;
}
// livery 104333
Value w12790(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76699 = c[0]; Value s2_76700 = c[1]; Value t175237 = c[2]; if (t175237.undef()) t175237 = get(get(P14_76699, NM(133), SITE(115883)), NM(667), SITE(115884)); Value k_76701 = t175237; 
return ({ const Value t175238[] = {P14_76699, ({ const Value t175239[] = {s2_76700}; call(G.shell2_3209, undefined, t175239, uint32_t(1)); }), Value(function(w12791, "", 0, {k_76701, P14_76699}, 2))}; call(G.inside7_3211, undefined, t175238, uint32_t(3)); });
}
// nose 105170
Value w12851(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76864 = c[0]; 
Value v_76865 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4073(P14_76864, v_76865, TX(35), made(SHAPE(598), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t176200[] = {P14_76864, ({ Arr* t176201 = array(1); spread(t176201, v_76865); const Value t176201r = call(G.pan_3206, undefined, t176201->a, uint32_t(t176201->n)); keep(t176201); t176201r; }), Value(function(w12852, "", 0, {P14_76864}, 2))}; call(G.inside7_3211, undefined, t176200, uint32_t(3)); });
(void)({ const Value t176202[] = {P14_76864, Value(136.0), Value(112.0)}; call(G.wipe2_3221, undefined, t176202, uint32_t(3)); });
(void)({ Value t176204 = ({ const Value t176203[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3203, undefined, t176203, uint32_t(4)); }); f4053(P14_76864, t176204, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t176205 = P14_76864; ({ const Value t176206[] = {({ const Value t176207[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3205, undefined, t176207, uint32_t(3)); }), Value(0.8), TX(2336), Value(0.7)}; invoke(t176205, NM(1710), SITE(116153), t176206, uint32_t(4)); }); });
(void)({ const Value t176208 = P14_76864; ({ const Value t176209[] = {TX(1738), ({ const Value t176210[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3203, undefined, t176210, uint32_t(4)); })}; invoke(t176208, NM(383), SITE(116154), t176209, uint32_t(2)); }); });
(void)({ const Value t176211[] = {P14_76864, ({ const Value t176212[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan_3206, undefined, t176212, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3229, undefined, t176211, uint32_t(4)); });
(void)({ const Value t176213[] = {P14_76864, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3228, undefined, t176213, uint32_t(6)); });
(void)({ const Value t176214[] = {P14_76864, Value(42.0), Value(70.0), TX(1457), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_5876, undefined, t176214, uint32_t(7)); });
(void)({ const Value t176215[] = {P14_76864, Value(57.0), TX(1712)}; call(G.plate3_5877, undefined, t176215, uint32_t(3)); });
(void)({ const Value t176216 = P14_76864; ({ const Value t176217[] = {({ const Value t176218[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3205, undefined, t176218, uint32_t(4)); }), TX(1435)}; invoke(t176216, NM(343), SITE(116155), t176217, uint32_t(2)); }); });
(void)f4065(P14_76864, 88.0, 57.0, 4.6);
(void)({ const Value t176219 = P14_76864; ({ const Value t176220[] = {({ const Value t176221[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3204, undefined, t176221, uint32_t(5)); }), TX(1437)}; invoke(t176219, NM(343), SITE(116156), t176220, uint32_t(2)); }); });
return undefined;
}
// nose 106211
Value w12939(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77041 = c[0]; 
(void)f4086(P14_77041, 0.0);
(void)({ const Value t177311[] = {P14_77041, Value(100.0), Value(125.0)}; call(G.deck2_3288, undefined, t177311, uint32_t(3)); });
(void)({ const Value t177312 = P14_77041; ({ const Value t177313[] = {({ const Value t177314[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3204, undefined, t177314, uint32_t(4)); }), TX(2304)}; invoke(t177312, NM(343), SITE(116460), t177313, uint32_t(2)); }); });
return undefined;
}
// back 108658
Value w13121(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77509 = c[0]; 
Value e_77510 = ({ const Value t180041[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3205, undefined, t180041, uint32_t(4)); });
(void)({ const Value t180042 = P14_77509; ({ const Value t180043[] = {e_77510, Value(0.9), TX(2299), Value(0.6)}; invoke(t180042, NM(330), SITE(117337), t180043, uint32_t(4)); }); });
(void)({ const Value t180044 = P14_77509; ({ const Value t180045[] = {e_77510, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1435), Value(0.28)}), listed({Value(0.45), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.28)})})}; invoke(t180044, NM(362), SITE(117338), t180045, uint32_t(4)); }); });
(void)({ const Value t180046[] = {P14_77509, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3248, undefined, t180046, uint32_t(6)); });
Value m3_77511 = ({ const Value t180047[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3204, undefined, t180047, uint32_t(5)); });
(void)({ const Value t180048 = P14_77509; ({ const Value t180049[] = {m3_77511, TX(2317)}; invoke(t180048, NM(101), SITE(117339), t180049, uint32_t(2)); }); });
(void)({ const Value t180050 = P14_77509; ({ const Value t180051[] = {m3_77511, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t180050, NM(362), SITE(117340), t180051, uint32_t(4)); }); });
(void)({ const Value t180052 = P14_77509; ({ const Value t180053[] = {m3_77511, Value(0.7), TX(1435), Value(0.7)}; invoke(t180052, NM(330), SITE(117341), t180053, uint32_t(4)); }); });
for (Walk t180054(listed({Value((-17.0)), Value(17.0)})); t180054.next();) { Value x_77512 = t180054.now();
{
(void)({ const Value t180055 = P14_77509; ({ const Value t180056[] = {({ const Value t180057[] = {x_77512, Value(140.0), Value(11.0)}; call(G.ov_3205, undefined, t180057, uint32_t(3)); }), TX(2318)}; invoke(t180055, NM(101), SITE(117342), t180056, uint32_t(2)); }); });
(void)({ const Value t180058 = P14_77509; ({ const Value t180059[] = {({ const Value t180060[] = {x_77512, Value(140.0), Value(11.0)}; call(G.ov_3205, undefined, t180060, uint32_t(3)); }), Value(1.4), TX(1435), Value(0.7)}; invoke(t180058, NM(330), SITE(117343), t180059, uint32_t(4)); }); });
(void)({ const Value t180061 = P14_77509; ({ const Value t180062[] = {({ const Value t180063[] = {x_77512, Value(140.0), Value(4.0)}; call(G.ov_3205, undefined, t180063, uint32_t(3)); }), TX(1435)}; invoke(t180061, NM(101), SITE(117344), t180062, uint32_t(2)); }); });
}
}
(void)({ const Value t180064[] = {P14_77509, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_3326, undefined, t180064, uint32_t(5)); });
(void)({ const Value t180065[] = {P14_77509, Value(112.0), Value(84.0)}; call(G.moontail_3324, undefined, t180065, uint32_t(3)); });
(void)({ const Value t180066 = P14_77509; ({ const Value t180067[] = {TX(1432), ({ const Value t180068[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3204, undefined, t180068, uint32_t(5)); })}; invoke(t180066, NM(383), SITE(117345), t180067, uint32_t(2)); }); });
return undefined;
}
// draw 109795
Value w13175(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77789 = c[0]; 
Value T4_77790 = ({ const Value t182273[] = {TX(8843)}; call(G.m_3334, undefined, t182273, uint32_t(1)); }); Value c2_77791 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t182274 = P14_77789; ({ const Value t182275[] = {T4_77790, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t182274, NM(330), SITE(118088), t182275, uint32_t(4)); }); });
(void)({ const Value t182276 = P14_77789; ({ const Value t182277[] = {T4_77790, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t182276, NM(330), SITE(118089), t182277, uint32_t(4)); }); });
for (Walk t182278(listed({Value((-1.0)), Value(1.0)})); t182278.next();) { Value k_77792 = t182278.now();
(void)({ const Value t182279 = P14_77789; ({ const Value t182280[] = {glue({TX(2295), Value((num(k_77792) * 18.1)), TX(8844), Value((num(k_77792) * 21.0)), TX(8845)}), Value(0.3), TX(1435), Value(0.7)}; invoke(t182279, NM(330), SITE(118090), t182280, uint32_t(4)); }); });
}
for (Walk t182281(listed({Value((-1.0)), Value(1.0)})); t182281.next();) { Value k_77793 = t182281.now();
{

(void)({ const Value t182282 = P14_77789; ({ const Value t182283[] = {f13176(TX(8846), k_77793), c2_77791}; invoke(t182282, NM(101), SITE(118091), t182283, uint32_t(2)); }); });
(void)({ const Value t182284 = P14_77789; ({ const Value t182285[] = {f13176(TX(8846), k_77793), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(0.5), TX(1578), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.5)})})}; invoke(t182284, NM(362), SITE(118092), t182285, uint32_t(4)); }); });
(void)({ const Value t182286 = P14_77789; ({ const Value t182287[] = {f13176(TX(8847), k_77793), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t182286, NM(101), SITE(118093), t182287, uint32_t(2)); }); });
(void)({ const Value t182288 = P14_77789; ({ const Value t182289[] = {({ const Value t182290[] = {Value((num(k_77793) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box4_3337, undefined, t182290, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t182288, NM(101), SITE(118094), t182289, uint32_t(2)); }); });
(void)({ const Value t182291 = P14_77789; ({ const Value t182292[] = {glue({TX(2295), Value((num(k_77793) * 14.6)), TX(8848)}), Value(0.3), TX(1435), Value(0.9)}; invoke(t182291, NM(330), SITE(118095), t182292, uint32_t(4)); }); });
(void)({ const Value t182293 = P14_77789; ({ const Value t182294[] = {glue({TX(2295), Value(((num(k_77793) * 12.0) - 0.8)), TX(8849)}), Value(0.4), TX(2336), Value(0.8)}; invoke(t182293, NM(330), SITE(118096), t182294, uint32_t(4)); }); });
}
}
(void)({ const Value t182295 = P14_77789; ({ const Value t182296[] = {({ const Value t182297[] = {TX(8850)}; call(G.s_3333, undefined, t182297, uint32_t(1)); }), c2_77791}; invoke(t182295, NM(101), SITE(118097), t182296, uint32_t(2)); }); });
(void)({ const Value t182298 = P14_77789; ({ const Value t182299[] = {({ const Value t182300[] = {TX(8851)}; call(G.s_3333, undefined, t182300, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t182298, NM(101), SITE(118098), t182299, uint32_t(2)); }); });
(void)({ const Value t182301 = P14_77789; ({ const Value t182302[] = {({ const Value t182303[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3336, undefined, t182303, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t182301, NM(101), SITE(118099), t182302, uint32_t(2)); }); });
(void)({ const Value t182304 = P14_77789; ({ const Value t182305[] = {({ const Value t182306[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3336, undefined, t182306, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1578), Value(0.03)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t182304, NM(362), SITE(118100), t182305, uint32_t(4)); }); });
(void)({ const Value t182307 = P14_77789; ({ const Value t182308[] = {({ const Value t182309[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3336, undefined, t182309, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t182307, NM(330), SITE(118101), t182308, uint32_t(4)); }); });
(void)({ const Value t182310 = P14_77789; ({ const Value t182311[] = {({ const Value t182312[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring3_3336, undefined, t182312, uint32_t(3)); }), Value(0.5), TX(1435), Value(0.6)}; invoke(t182310, NM(330), SITE(118102), t182311, uint32_t(4)); }); });
(void)({ const Value t182313 = P14_77789; ({ const Value t182314[] = {TX(8852), Value(0.3), TX(1578), Value(0.2)}; invoke(t182313, NM(330), SITE(118103), t182314, uint32_t(4)); }); });
return undefined;
}
// rear 114780
Value w13385(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78990 = c[0]; 
Value D9_78991 = ({ const Value t191829[] = {G.B23_3436}; call(G.sym_3410, undefined, t191829, uint32_t(1)); }); Value T4_78992 = (truthy(get(get(P14_78990, NM(133), SITE(121463)), NM(1034), SITE(121464))) ? TX(2349) : TX(1457));
(void)({ const Value t191830 = P14_78990; ({ const Value t191831[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t191830, NM(650), SITE(121465), t191831, uint32_t(3)); }); });
(void)({ const Value t191832 = P14_78990; ({ const Value t191833[] = {TX(10666), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t191832, NM(101), SITE(121466), t191833, uint32_t(2)); }); });
(void)({ const Value t191834 = P14_78990; ({ const Value t191835[] = {TX(10667), Value(0.5), TX(2318), Value(0.7)}; invoke(t191834, NM(330), SITE(121467), t191835, uint32_t(4)); }); });
(void)({ const Value t191836 = P14_78990; ({ const Value t191837[] = {D9_78991, T4_78992}; invoke(t191836, NM(101), SITE(121468), t191837, uint32_t(2)); }); });
(void)f13386(D9_78991, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P14_78990);
(void)({ const Value t191838 = P14_78990; ({ const Value t191839[] = {TX(10668), TX(1435), Value(0.6)}; invoke(t191838, NM(101), SITE(121469), t191839, uint32_t(3)); }); });
(void)({ const Value t191840 = P14_78990; ({ const Value t191841[] = {TX(10669), TX(1457)}; invoke(t191840, NM(343), SITE(121470), t191841, uint32_t(2)); }); });
(void)({ const Value t191842 = P14_78990; ({ const Value t191843[] = {TX(10669), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1427), Value(0.45)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t191842, NM(1711), SITE(121471), t191843, uint32_t(4)); }); });
(void)({ const Value t191844 = P14_78990; ({ const Value t191845[] = {TX(10670), Value(0.4), TX(1435), Value(0.4)}; invoke(t191844, NM(1710), SITE(121472), t191845, uint32_t(4)); }); });
Value C3_78994 = TX(10671);
(void)({ const Value t191846 = P14_78990; ({ const Value t191847[] = {C3_78994, TX(1457)}; invoke(t191846, NM(343), SITE(121473), t191847, uint32_t(2)); }); });
(void)({ const Value t191848 = P14_78990; ({ const Value t191849[] = {TX(10672), T4_78992}; invoke(t191848, NM(343), SITE(121474), t191849, uint32_t(2)); }); });
(void)({ const Value t191850 = P14_78990; ({ const Value t191851[] = {C3_78994, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1435), Value(0.34)}), listed({Value(0.5), TX(1435), Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t191850, NM(1711), SITE(121475), t191851, uint32_t(4)); }); });
(void)({ const Value t191852 = P14_78990; ({ const Value t191853[] = {TX(10673), TX(1435)}; invoke(t191852, NM(343), SITE(121476), t191853, uint32_t(2)); }); });
{ double i_79002 = 0.0;
for (; (i_79002 < 4.0); (i_79002 = (i_79002 + 1.0))) {
(void)({ const Value t191855 = P14_78990; ({ const Value t191856[] = {glue({TX(2295), Value((62.6 - i_79002)), TX(25), Value((55.6 - (i_79002 * 7.0))), TX(10674)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t191855, NM(1710), SITE(121477), t191856, uint32_t(4)); }); });
} }
(void)({ const Value t191857 = P14_78990; ({ const Value t191858[] = {C3_78994, Value(0.4), TX(2299), Value(0.7)}; invoke(t191857, NM(1710), SITE(121478), t191858, uint32_t(4)); }); });
Value O2_78995 = TX(10675);
(void)({ const Value t191859 = P14_78990; ({ const Value t191860[] = {O2_78995, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t191859, NM(101), SITE(121479), t191860, uint32_t(2)); }); });
(void)({ const Value t191861 = P14_78990; ({ const Value t191862[] = {O2_78995, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2318), Value(0.16)}), listed({Value(1.0), TX(1435), Value(0.4)})})}; invoke(t191861, NM(362), SITE(121480), t191862, uint32_t(4)); }); });
(void)({ const Value t191863 = P14_78990; ({ const Value t191864[] = {TX(10676), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t191863, NM(101), SITE(121481), t191864, uint32_t(2)); }); });
(void)({ const Value t191865 = P14_78990; ({ const Value t191866[] = {({ const Value t191867[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3412, undefined, t191867, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t191865, NM(101), SITE(121482), t191866, uint32_t(2)); }); });
(void)({ const Value t191868 = P14_78990; ({ const Value t191869[] = {({ const Value t191870[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3412, undefined, t191870, uint32_t(3)); }), Value(0.5), TX(1435), Value(0.7)}; invoke(t191868, NM(330), SITE(121483), t191869, uint32_t(4)); }); });
(void)({ const Value t191871 = P14_78990; ({ const Value t191872[] = {({ const Value t191873[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_3412, undefined, t191873, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t191871, NM(101), SITE(121484), t191872, uint32_t(2)); }); });
(void)({ const Value t191874 = P14_78990; ({ const Value t191875[] = {TX(10677), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t191874, NM(1710), SITE(121485), t191875, uint32_t(4)); }); });
(void)({ const Value t191876 = P14_78990; ({ const Value t191877[] = {TX(10678), Value(0.4), TX(2336), Value(0.6)}; invoke(t191876, NM(1710), SITE(121486), t191877, uint32_t(4)); }); });
(void)({ const Value t191878 = P14_78990; ({ const Value t191879[] = {TX(10679), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t191878, NM(1710), SITE(121487), t191879, uint32_t(4)); }); });
(void)({ const Value t191880 = P14_78990; ({ const Value t191881[] = {TX(10680), TX(2336)}; invoke(t191880, NM(101), SITE(121488), t191881, uint32_t(2)); }); });
(void)({ const Value t191882 = P14_78990; ({ const Value t191883[] = {TX(10681), Value(0.4), TX(2299), Value(0.7)}; invoke(t191882, NM(330), SITE(121489), t191883, uint32_t(4)); }); });
(void)({ const Value t191884 = P14_78990; ({ const Value t191885[] = {({ const Value t191886[] = {Value(41.0), Value(52.8), Value(7.4), Value(4.8), Value(0.6)}; call(G.box6_3413, undefined, t191886, uint32_t(5)); }), TX(2336)}; invoke(t191884, NM(343), SITE(121490), t191885, uint32_t(2)); }); });
(void)({ const Value t191887 = P14_78990; ({ const Value t191888[] = {TX(1738), ({ const Value t191889[] = {Value(41.0), Value(52.8), Value(6.0), Value(3.6), Value(0.5)}; call(G.box6_3413, undefined, t191889, uint32_t(5)); })}; invoke(t191887, NM(383), SITE(121491), t191888, uint32_t(2)); }); });
(void)({ const Value t191890 = P14_78990; ({ const Value t191891[] = {({ const Value t191892[] = {Value(40.0), Value(47.0), Value(15.6), Value(6.4), Value(0.8)}; call(G.box6_3413, undefined, t191892, uint32_t(5)); }), TX(2336)}; invoke(t191890, NM(343), SITE(121492), t191891, uint32_t(2)); }); });
(void)({ const Value t191893 = P14_78990; ({ const Value t191894[] = {TX(23), ({ const Value t191895[] = {Value(40.0), Value(47.0), Value(14.0), Value(5.0), Value(0.5)}; call(G.box6_3413, undefined, t191895, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t191893, NM(383), SITE(121493), t191894, uint32_t(3)); }); });
(void)({ const Value t191896 = P14_78990; ({ const Value t191897[] = {TX(10682), Value(0.4), TX(8043), Value(0.8)}; invoke(t191896, NM(1710), SITE(121494), t191897, uint32_t(4)); }); });
if (!truthy(get(get(P14_78990, NM(133), SITE(121495)), NM(955), SITE(121496)))) {
{
(void)({ const Value t191898 = P14_78990; ({ const Value t191899[] = {TX(10683), Value(1.6), TX(1435), Value(1.0)}; invoke(t191898, NM(1710), SITE(121497), t191899, uint32_t(4)); }); });
(void)({ const Value t191900 = P14_78990; ({ const Value t191901[] = {TX(10684), Value(0.35), TX(2318), Value(0.8)}; invoke(t191900, NM(1710), SITE(121498), t191901, uint32_t(4)); }); });
Value W6_79003 = TX(10685);
(void)({ const Value t191902 = P14_78990; ({ const Value t191903[] = {W6_79003, TX(1457)}; invoke(t191902, NM(101), SITE(121499), t191903, uint32_t(2)); }); });
(void)({ const Value t191904 = P14_78990; ({ const Value t191905[] = {W6_79003, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1427), Value(0.85)}), listed({Value(0.45), TX(1427), Value(0.3)}), listed({Value(0.8), TX(1457), Value(0.0)}), listed({Value(0.9), TX(1368), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.9)})})}; invoke(t191904, NM(362), SITE(121500), t191905, uint32_t(4)); }); });
(void)({ const Value t191906 = P14_78990; ({ const Value t191907[] = {W6_79003, Value(0.4), TX(2299), Value(0.7)}; invoke(t191906, NM(330), SITE(121501), t191907, uint32_t(4)); }); });
(void)({ const Value t191908 = P14_78990; ({ const Value t191909[] = {TX(10686), Value(0.4), TX(2299), Value(0.4)}; invoke(t191908, NM(330), SITE(121502), t191909, uint32_t(4)); }); });
for (Walk t191910(listed({Value(1.0), Value((-1.0))})); t191910.next();) { Value s2_79004 = t191910.now();
{
(void)({ const Value t191911 = P14_78990; ({ const Value t191912[] = {glue({TX(2295), Value((num(s2_79004) * 90.6)), TX(10687), Value((num(s2_79004) * 93.0)), TX(10687), Value((num(s2_79004) * 93.0)), TX(10688), Value((num(s2_79004) * 90.6)), TX(10689)}), TX(1457)}; invoke(t191911, NM(101), SITE(121503), t191912, uint32_t(2)); }); });
(void)({ const Value t191913 = P14_78990; ({ const Value t191914[] = {glue({TX(2295), Value((num(s2_79004) * 90.6)), TX(10687), Value((num(s2_79004) * 93.0)), TX(10687), Value((num(s2_79004) * 93.0)), TX(10688), Value((num(s2_79004) * 90.6)), TX(10689)}), TX(1427), Value(0.3)}; invoke(t191913, NM(101), SITE(121504), t191914, uint32_t(3)); }); });
(void)({ const Value t191915 = P14_78990; ({ const Value t191916[] = {glue({TX(2295), Value((num(s2_79004) * 90.6)), TX(10687), Value((num(s2_79004) * 93.0)), TX(10687), Value((num(s2_79004) * 93.0)), TX(10688), Value((num(s2_79004) * 90.6)), TX(10689)}), Value(0.35), TX(2299), Value(0.7)}; invoke(t191915, NM(330), SITE(121505), t191916, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t191917 = P14_78990; ({ const Value t191918[] = {TX(10690), TX(1457)}; invoke(t191917, NM(343), SITE(121506), t191918, uint32_t(2)); }); });
(void)({ const Value t191919 = P14_78990; ({ const Value t191920[] = {TX(10691), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t191919, NM(343), SITE(121507), t191920, uint32_t(2)); }); });
return undefined;
}
// lid3 115055
Value w13414(const Call& c) { (void)c;     Value P14_79158 = c[0]; Value d_79159 = c[1]; Value y02_79160 = c[2]; Value y12_79161 = c[3]; Value t192318 = c[4]; if (t192318.undef()) t192318 = TX(2304); Value col_79162 = t192318; Value t192319 = c[5]; if (t192319.undef()) t192319 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit6_79163 = t192319; 
(void)({ const Value t192320 = P14_79158; ({ const Value t192321[] = {d_79159, col_79162}; invoke(t192320, NM(101), SITE(121663), t192321, uint32_t(2)); }); });
(void)({ const Value t192322 = P14_79158; ({ const Value t192323[] = {d_79159, y02_79160, y12_79161, listed({listed({Value(0.0), lit6_79163, Value(0.0)}), listed({Value(1.0), lit6_79163, Value(0.75)})})}; invoke(t192322, NM(362), SITE(121664), t192323, uint32_t(4)); }); });
return undefined;
}
// bonnet 115808
Value w13442(const Call& c) { (void)c;     Value P14_79301 = c[0]; 
Value d_79302 = TX(11020);
(void)({ const Value t193686 = P14_79301; ({ const Value t193687[] = {d_79302, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.7), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t193686, NM(362), SITE(122177), t193687, uint32_t(4)); }); });
(void)({ const Value t193688 = P14_79301; ({ const Value t193689[] = {TX(11021), Value(0.8), TX(1435), Value(0.9)}; invoke(t193688, NM(330), SITE(122178), t193689, uint32_t(4)); }); });
(void)({ const Value t193690 = P14_79301; ({ const Value t193691[] = {TX(11022), Value(0.8), TX(1435), Value(0.9)}; invoke(t193690, NM(330), SITE(122179), t193691, uint32_t(4)); }); });
return undefined;
}
// draw 116200
Value w13457(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79399 = c[0]; 
Value d_79400 = TX(11140);
(void)({ const Value t194323 = P14_79399; ({ const Value t194324[] = {d_79400, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t194323, NM(101), SITE(122425), t194324, uint32_t(2)); }); });
(void)({ const Value t194325 = P14_79399; ({ const Value t194326[] = {d_79400, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t194325, NM(362), SITE(122426), t194326, uint32_t(4)); }); });
(void)({ const Value t194327 = P14_79399; ({ const Value t194328[] = {d_79400, Value(0.45), TX(1435), Value(0.8)}; invoke(t194327, NM(330), SITE(122427), t194328, uint32_t(4)); }); });
(void)({ const Value t194329[] = {P14_79399, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_3455, undefined, t194329, uint32_t(5)); });
Value p_79401 = TX(11141);
(void)({ const Value t194330 = P14_79399; ({ const Value t194331[] = {p_79401, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t194330, NM(101), SITE(122428), t194331, uint32_t(2)); }); });
(void)({ const Value t194332 = P14_79399; ({ const Value t194333[] = {p_79401, Value(0.35), TX(1435), Value(0.8)}; invoke(t194332, NM(330), SITE(122429), t194333, uint32_t(4)); }); });
{ double i_79402 = (-3.0);
for (; (i_79402 < 4.0); (i_79402 = (i_79402 + 1.0))) {
(void)({ const Value t194335 = P14_79399; ({ const Value t194336[] = {glue({TX(2295), Value(((-2.6) + (i_79402 * 0.3))), TX(25), Value((i_79402 * 0.9)), TX(2296), Value((4.0 - (std::fabs(i_79402) * 0.4))), TX(25), Value(((i_79402 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t194335, NM(330), SITE(122430), t194336, uint32_t(4)); }); });
} }
return undefined;
}
// oct 116793
Value w13477(const Call& c) { (void)c;     Value x_79542 = c[0]; Value y_79543 = c[1]; Value w_79544 = c[2]; Value h4_79545 = c[3]; Value c2_79546 = c[4]; 
return glue({TX(2295), add(Value((num(x_79542) - (num(w_79544) / 2.0))), c2_79546), TX(25), Value((num(y_79543) - (num(h4_79545) / 2.0))), TX(2300), Value((num(w_79544) - (2.0 * num(c2_79546)))), TX(2339), c2_79546, TX(25), c2_79546, TX(2301), Value((num(h4_79545) - (2.0 * num(c2_79546)))), TX(2339), Value((-num(c2_79546))), TX(25), c2_79546, TX(2300), Value(((2.0 * num(c2_79546)) - num(w_79544))), TX(2339), Value((-num(c2_79546))), TX(25), Value((-num(c2_79546))), TX(2301), Value(((2.0 * num(c2_79546)) - num(h4_79545))), TX(2297)});
}
// hear 121164
Value w13703(const Call& c) { (void)c;     Value k_80946 = c[0]; Value n3_80947 = c[1]; Value q2_80948 = c[2]; Value up6_80949 = c[3]; 
Box* on13_80950 = box(Value(false));
(void)({ const Value t203096 = Value(function(w13704, "", 1, {n3_80947, Value(reinterpret_cast<uint64_t>(on13_80950), 0), up6_80949, q2_80948}, 2)); set(k_80946, NM(3029), t203096, SITE(125702)); t203096; });
return undefined;
}
// paintSky 121275
Value w13717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80975 = c[0]; 
Value k_80976 = ({ const Value t203213 = get(self, NM(104), SITE(125840)); truthy(t203213) ? t203213 : get(self, NM(88), SITE(125841)); });
if (truthy(k_80976)) {
(void)({ const Value t203214 = k_80976; ({ const Value t203215[] = {made(SHAPE(481), {q2_80975})}; invoke(t203214, NM(2299), SITE(125842), t203215, uint32_t(1)); }); });
} else {
(void)({ const Value t203216 = get(self, NM(361), SITE(125843)); ({ const Value t203217[] = {q2_80975}; invoke(t203216, NM(3034), SITE(125844), t203217, uint32_t(1)); }); });
}
return undefined;
}
// ball 121896
Value w13773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_81339 = c[0]; Value y_81340 = c[1]; Value z_81341 = c[2]; Value r_81342 = c[3]; Value c2_81343 = c[4]; Value a2_81344 = c[5]; 
Value A3_81345 = get(self, NM(1361), SITE(126881)); Value e_81346 = get(A3_81345, NM(781), SITE(126882)); Value l_81347 = get(self, NM(80), SITE(126883));
if ((less(a2_81344, Value(0.012), 0) || ({ Value t204326 = add(get(self, NM(304), SITE(126884)), Value(54.0)); less(t204326, lengthOf(l_81347, SITE(126885)), 1); }))) {
return undefined;
}
(void)(x_81339 = Value(({ Value t204327 = x_81339; (num(t204327) - num(element(e_81346, 0.0))); })));
(void)(y_81340 = Value(({ Value t204328 = y_81340; (num(t204328) - num(element(e_81346, 1.0))); })));
(void)(z_81341 = Value(({ Value t204329 = z_81341; (num(t204329) - num(element(e_81346, 2.0))); })));
double deep4_81348 = ({ double t204332 = ({ Value t204330 = x_81339; (num(t204330) * num(element(get(A3_81345, NM(2227), SITE(126886)), 0.0))); }); (t204332 + ({ Value t204331 = z_81341; (num(t204331) * num(element(get(A3_81345, NM(2227), SITE(126887)), 2.0))); })); });
if ((deep4_81348 < 0.4)) {
return undefined;
}
(void)(a2_81344 = Value(({ Value t204334 = a2_81344; (num(t204334) * num(({ const Value t204333[] = {Value(((deep4_81348 - 0.6) / 2.4))}; call(G.clamp_24, undefined, t204333, uint32_t(1)); }))); })));
Value X_81349 = get(A3_81345, NM(1446), SITE(126888));
Value j_81350 = get(self, NM(304), SITE(126889));
for (Walk t204335(G.CORN_3580); t204335.next();) { const Value t204336 = listOf(t204335.now()); Value u_81351 = element(t204336, 0.0); Value v_81352 = element(t204336, 1.0);
{
(void)({ double t204340 = ({ const double t204338 = num(j_81350); j_81350 = Value((t204338 + 1.0)); t204338; }); ({ const Value t204339 = ({ Value t204337 = x_81339; add(t204337, Value(((num(element(X_81349, 0.0)) * num(u_81351)) * num(r_81342)))); }); put(l_81347, Value(t204340), t204339); t204339; }); });
(void)({ double t204344 = ({ const double t204342 = num(j_81350); j_81350 = Value((t204342 + 1.0)); t204342; }); ({ const Value t204343 = ({ Value t204341 = y_81340; add(t204341, Value((num(v_81352) * num(r_81342)))); }); put(l_81347, Value(t204344), t204343); t204343; }); });
(void)({ double t204348 = ({ const double t204346 = num(j_81350); j_81350 = Value((t204346 + 1.0)); t204346; }); ({ const Value t204347 = ({ Value t204345 = z_81341; add(t204345, Value(((num(element(X_81349, 2.0)) * num(u_81351)) * num(r_81342)))); }); put(l_81347, Value(t204348), t204347); t204347; }); });
(void)({ const Value t204350 = u_81351; put(l_81347, Value(({ const double t204349 = num(j_81350); j_81350 = Value((t204349 + 1.0)); t204349; })), t204350); t204350; });
(void)({ const Value t204352 = v_81352; put(l_81347, Value(({ const double t204351 = num(j_81350); j_81350 = Value((t204351 + 1.0)); t204351; })), t204352); t204352; });
(void)({ double t204355 = ({ const double t204353 = num(j_81350); j_81350 = Value((t204353 + 1.0)); t204353; }); ({ const double t204354 = (num(element(c2_81343, 0.0)) / 255.0); put(l_81347, Value(t204355), Value(t204354)); t204354; }); });
(void)({ double t204358 = ({ const double t204356 = num(j_81350); j_81350 = Value((t204356 + 1.0)); t204356; }); ({ const double t204357 = (num(element(c2_81343, 1.0)) / 255.0); put(l_81347, Value(t204358), Value(t204357)); t204357; }); });
(void)({ double t204361 = ({ const double t204359 = num(j_81350); j_81350 = Value((t204359 + 1.0)); t204359; }); ({ const double t204360 = (num(element(c2_81343, 2.0)) / 255.0); put(l_81347, Value(t204361), Value(t204360)); t204360; }); });
(void)({ double t204364 = ({ const double t204362 = num(j_81350); j_81350 = Value((t204362 + 1.0)); t204362; }); ({ const Value t204363 = a2_81344; put(l_81347, Value(t204364), t204363); t204363; }); });
}
}
(void)({ const Value t204365 = j_81350; set(self, NM(304), t204365, SITE(126890)); t204365; });
return undefined;
}
// function 122645
Value w13847(const Call& c) { (void)c;     Value a2_81787 = c[0]; Value b_81788 = c[1]; 
return Value(({ Value t205771 = element(a2_81787, 0.0); (num(t205771) - num(element(b_81788, 0.0))); }));
}
// icon 122815
Value w13878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_81917 = c[0]; Value x_81918 = c[1]; Value y_81919 = c[2]; Value h4_81920 = c[3]; Value c2_81921 = c[4]; 
if (((num(h4_81920) * num(get(self, NM(3119), SITE(128336)))) < 6.5)) {
return undefined;
}
(void)({ Value t205958 = get(self, NM(0), SITE(128339)); ({ const Value t205957 = ({ const Value t205956 = TX(51); set(get(self, NM(0), SITE(128337)), NM(125), t205956, SITE(128338)); t205956; }); set(t205958, NM(126), t205957, SITE(128340)); t205957; }); });
(void)({ const Value t205959 = c2_81921; set(get(self, NM(0), SITE(128341)), NM(146), t205959, SITE(128342)); t205959; });
(void)({ Value t205962 = get(self, NM(0), SITE(128344)); ({ const double t205961 = ({ double t205960 = (num(h4_81920) * 0.1); Jmax(t205960, (0.7 / num(get(self, NM(3119), SITE(128343))))); }); set(t205962, NM(147), Value(t205961), SITE(128345)); t205961; }); });
(void)({ const Value t205963 = G.icons_3615; const Value t205964 = element(t205963, k_81917); ({ const Value t205965[] = {self, x_81918, y_81919, h4_81920, c2_81921, Value(({ double t205966 = (num(h4_81920) * 0.1); Jmax(t205966, (0.7 / num(get(self, NM(3119), SITE(128346))))); }))}; call(t205964, t205963, t205965, uint32_t(6)); }); });
(void)({ const Value t205967 = TX(678); set(get(self, NM(0), SITE(128347)), NM(126), t205967, SITE(128348)); t205967; });
(void)({ const Value t205968 = TX(1356); set(get(self, NM(0), SITE(128349)), NM(125), t205968, SITE(128350)); t205968; });
return undefined;
}
// function 123397
Value w13938(const Call& c) { (void)c;   const Value g_82177 = c.fn->held_()[0]; const Value ink_82153 = c.fn->held_()[1]; const Value tone3_82145 = c.fn->held_()[2]; const Value glow3_82146 = c.fn->held_()[3];  const Value t206506 = listOf(c[0]); Value a2_82178 = element(t206506, 0.0); Value q2_82179 = element(t206506, 1.0); 
return ({ const Value t206507 = g_82177; ({ const Value t206508[] = {a2_82178, f13935(q2_82179, undefined, undefined, tone3_82145, glow3_82146)}; invoke(t206507, NM(68), SITE(128846), t206508, uint32_t(2)); }); });
}
// function 123836
Value w13989(const Call& c) { (void)c;   const Value uf_82524 = c.fn->held_()[0];  const Value t207203 = listOf(c[0]); Value u_82532 = element(t207203, 0.0); 
return Value(less(u_82532, uf_82524, 1));
}
// door 124450
Value w14046(const Call& c) { (void)c;     Value D9_82748 = c[0]; 
Value I2_82749 = TX(12829);
(void)({ const Value t208059 = D9_82748; ({ const Value t208060[] = {I2_82749, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t208059, NM(101), SITE(129871), t208060, uint32_t(2)); }); });
(void)({ const Value t208061 = D9_82748; ({ const Value t208062[] = {I2_82749, listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t208061, NM(362), SITE(129872), t208062, uint32_t(2)); }); });
(void)({ const Value t208063 = D9_82748; ({ const Value t208064[] = {I2_82749, Value(0.45), TX(1435), Value(0.8)}; invoke(t208063, NM(450), SITE(129873), t208064, uint32_t(4)); }); });
(void)({ const Value t208065 = D9_82748; ({ const Value t208066[] = {TX(12830), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208065, NM(101), SITE(129874), t208066, uint32_t(2)); }); });
for (Walk t208067(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t208067.next();) { const Value t208068 = listOf(t208067.now()); Value b_82750 = element(t208068, 0.0); Value h4_82751 = element(t208068, 1.0);
{
(void)({ const Value t208069 = D9_82748; ({ const Value t208070[] = {({ const Value t208071 = D9_82748; ({ const Value t208072[] = {b_82750, h4_82751, add(b_82750, Value(2.6)), add(h4_82751, Value(3.0)), Value(0.5)}; invoke(t208071, NM(259), SITE(129875), t208072, uint32_t(5)); }); }), TX(1435)}; invoke(t208069, NM(101), SITE(129876), t208070, uint32_t(2)); }); });
(void)({ const Value t208073 = D9_82748; ({ const Value t208074[] = {({ const Value t208075 = D9_82748; ({ const Value t208076[] = {b_82750, h4_82751, add(b_82750, Value(2.6)), add(h4_82751, Value(3.0)), Value(0.5)}; invoke(t208075, NM(259), SITE(129877), t208076, uint32_t(5)); }); }), Value(0.25), TX(2318), Value(0.6)}; invoke(t208073, NM(450), SITE(129878), t208074, uint32_t(4)); }); });
}
}
(void)({ const Value t208077 = D9_82748; ({ const Value t208078[] = {({ const Value t208079 = D9_82748; ({ const Value t208080[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t208079, NM(259), SITE(129879), t208080, uint32_t(5)); }); }), TX(2336)}; invoke(t208077, NM(101), SITE(129880), t208078, uint32_t(2)); }); });
(void)({ const Value t208081 = D9_82748; ({ const Value t208082[] = {({ const Value t208083 = D9_82748; ({ const Value t208084[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t208083, NM(259), SITE(129881), t208084, uint32_t(5)); }); }), TX(1435)}; invoke(t208081, NM(101), SITE(129882), t208082, uint32_t(2)); }); });
(void)({ const Value t208085 = D9_82748; ({ const Value t208086[] = {({ const Value t208087 = D9_82748; ({ const Value t208088[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t208087, NM(259), SITE(129883), t208088, uint32_t(5)); }); }), TX(1434), Value(0.85), Value(1.0)}; invoke(t208085, NM(101), SITE(129884), t208086, uint32_t(4)); }); });
(void)({ const Value t208089 = D9_82748; ({ const Value t208090[] = {TX(12831), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t208089, NM(330), SITE(129885), t208090, uint32_t(5)); }); });
(void)({ const Value t208091 = D9_82748; ({ const Value t208092[] = {TX(12832), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t208091, NM(101), SITE(129886), t208092, uint32_t(4)); }); });
return undefined;
}
// door 125021
Value w14084(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82865 = c[0]; 
(void)({ const Value t208787 = D9_82865; ({ const Value t208788[] = {TX(12930), Value(0.9), TX(1434), Value(0.95)}; invoke(t208787, NM(330), SITE(130219), t208788, uint32_t(4)); }); });
(void)({ const Value t208789 = D9_82865; ({ const Value t208790[] = {TX(12931), Value(0.3), TX(1435), Value(0.7)}; invoke(t208789, NM(330), SITE(130220), t208790, uint32_t(4)); }); });
(void)({ const Value t208791 = D9_82865; ({ const Value t208792[] = {TX(12932), Value(0.8), TX(1434), Value(0.9)}; invoke(t208791, NM(330), SITE(130221), t208792, uint32_t(4)); }); });
(void)({ const Value t208793 = D9_82865; ({ const Value t208794[] = {TX(12933), Value(0.3), TX(1435), Value(0.7)}; invoke(t208793, NM(330), SITE(130222), t208794, uint32_t(4)); }); });
(void)({ const Value t208795 = D9_82865; ({ const Value t208796[] = {({ const Value t208797 = D9_82865; ({ const Value t208798[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t208797, NM(40), SITE(130223), t208798, uint32_t(3)); }); }), TX(1434), Value(1.0), Value(1.0)}; invoke(t208795, NM(101), SITE(130224), t208796, uint32_t(4)); }); });
(void)({ const Value t208799 = D9_82865; ({ const Value t208800[] = {TX(12934), Value(1.4), TX(1434), Value(1.0), Value(3.0)}; invoke(t208799, NM(330), SITE(130225), t208800, uint32_t(5)); }); });
(void)({ const Value t208801 = D9_82865; ({ const Value t208802[] = {TX(12935), Value(0.35), TX(1578), Value(0.5), Value(3.0)}; invoke(t208801, NM(330), SITE(130226), t208802, uint32_t(5)); }); });
(void)({ const Value t208803[] = {D9_82865, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1434)}; call(G.crank4_3653, undefined, t208803, uint32_t(6)); });
(void)({ const Value t208804 = D9_82865; ({ const Value t208805[] = {TX(12936), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t208804, NM(101), SITE(130227), t208805, uint32_t(4)); }); });
(void)({ const Value t208806 = D9_82865; ({ const Value t208807[] = {TX(12937), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t208806, NM(330), SITE(130228), t208807, uint32_t(5)); }); });
return undefined;
}
// lamps 125479
Value w14115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// SIZE 125998
Value w14179(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_3699;
}
// bottles 126002
Value w14183(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_3733;
}
// function 126826
Value w14320(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83493 = c.fn->held_()[0]; const Value f3_83494 = c.fn->held_()[1]; const Value d_83495 = c.fn->held_()[2]; const Value w_83496 = c.fn->held_()[3];  Value p2_83506 = c[0]; 
return ({ const Value t210717[] = {p2_83506, s2_83493, f3_83494, d_83495, w_83496}; call(G.head4_3753, undefined, t210717, uint32_t(5)); });
}
// mouse 126847
Value w14325(const Call& c) { Globals& G = *now_; (void)c;     Value p_83515 = c[0]; Value t210741 = c[1]; if (t210741.undef()) t210741 = Value(object()); Value s2_83516 = t210741; 
double h4_83517 = ({ double t210743 = (std::sin((num(({ const Value t210742 = get(s2_83516, NM(89), SITE(131493)); truthy(t210742) ? t210742 : Value(0.0); })) * 30.0)) * 0.003); (t210743 * (truthy(get(s2_83516, NM(100), SITE(131494))) ? 1.0 : 0.0)); });
(void)({ const Value t210744 = p_83515; ({ const Value t210745[] = {TX(13141), Value(0.0), TX(13142), Value(0.006)}; invoke(t210744, NM(285), SITE(131495), t210745, uint32_t(4)); }); });
(void)({ const Value t210746 = p_83515; ({ const Value t210747[] = {glue({TX(13143), Value((0.036 + h4_83517)), TX(13144)}), TX(13145)}; invoke(t210746, NM(285), SITE(131496), t210747, uint32_t(2)); }); });
(void)({ const Value t210748 = p_83515; ({ const Value t210749[] = {Value(0.012), Value(0.036), Value(0.011), TX(13146)}; invoke(t210748, NM(133), SITE(131497), t210749, uint32_t(4)); }); });
(void)({ const Value t210750 = p_83515; ({ const Value t210751[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK21_3708, Value(0.0)}; invoke(t210750, NM(133), SITE(131498), t210751, uint32_t(5)); }); });
if (truthy(get(s2_83516, NM(2936), SITE(131499)))) {
(void)({ const Value t210752 = p_83515; ({ const Value t210753[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(13147), Value(1.0), Value(0.004)}; invoke(t210752, NM(313), SITE(131500), t210753, uint32_t(7)); }); });
}
return undefined;
}
// rest 126918
Value w14341(const Call& c) { (void)c;      
return Value(0.0);
}
// chip 127449
Value w14398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83753 = c[0]; Value from3_83754 = c[1]; const Value t211274 = c[2]; needObject(t211274); Value px3_83755 = get(t211274, NM(1724), SITE(131824)); Value py2_83756 = get(t211274, NM(3162), SITE(131825)); Value k_83757 = get(t211274, NM(88), SITE(131826)); Value span6_83758 = get(t211274, NM(322), SITE(131827)); Value D9_83759 = get(t211274, NM(836), SITE(131828)); Value X02_83760 = get(t211274, NM(306), SITE(131829)); Value Y02_83761 = get(t211274, NM(3163), SITE(131830)); Value W6_83762 = get(t211274, NM(746), SITE(131831)); Value H5_83763 = get(t211274, NM(349), SITE(131832)); Value calm2_83764 = get(t211274, NM(736), SITE(131833)); Value ex_83765 = get(t211274, NM(1593), SITE(131834)); Value ey_83766 = get(t211274, NM(3164), SITE(131835)); 
Value F6_83767 = get(x_83753, NM(407), SITE(131836));
Value t_83768 = null;
for (Walk t211275(get(self, NM(330), SITE(131837))); t211275.next();) { Value q2_83769 = t211275.now();
{
double u_83770 = ({ Value t211276 = get(q2_83769, NM(1151), SITE(131838)); (num(t211276) / num(get(q2_83769, NM(848), SITE(131839)))); }); double a2_83771 = (({ double t211277 = (std::sin((M_PI * Jmin(1.0, (((u_83770 * 1.6) > 1.0) ? (0.5 + ((u_83770 - 0.625) / 0.75)) : (u_83770 * 0.8))))) * num(get(q2_83769, NM(1374), SITE(131840)))); (t211277 * num(get(self, NM(1735), SITE(131841)))); }) * num(calm2_83764)); double up6_83772 = ({ Value t211278 = get(q2_83769, NM(1151), SITE(131842)); (num(t211278) * num(get(q2_83769, NM(497), SITE(131843)))); }); double tall_83773 = (Jmin(num(get(q2_83769, NM(978), SITE(131844))), (0.12 + (up6_83772 * 1.25))) * num(k_83757));
if (((a2_83771 < 0.03) || (tall_83773 < 5.0))) {
continue;
}
double lean4_83774 = ((-(0.05 + (0.09 * num(get(self, NM(398), SITE(131845)))))) * num(k_83757)); Value base9_83775 = add(px3_83755, Value(((num(get(q2_83769, NM(6), SITE(131846))) * num(span6_83758)) * num(k_83757))));
(void)({ lean4_83774; undefined; });
double w_83776 = std::ceil((((num(get(q2_83769, NM(64), SITE(131847))) * 3.4) * num(k_83757)) * num(D9_83759))); double h4_83777 = std::ceil((tall_83773 * num(D9_83759))); double x02_83778 = Jround((num(add(Value((num(base9_83775) * num(D9_83759))), ex_83765)) - (w_83776 / 2.0))); double y02_83779 = Jround((num(add(Value((num(py2_83756) * num(D9_83759))), ey_83766)) - h4_83777)); double sl_83780 = Jmax(2.0, (2.0 * num(D9_83759))); double n3_83781 = (std::ceil((h4_83777 / sl_83780)) + 1.0); Value R3_83782 = ({ const Value t211280 = self; Value t211279 = get(t211280, NM(704), SITE(131848)); if (!truthy(t211279)) { t211279 = Value(array()); set(t211280, NM(704), t211279, SITE(131849)); } t211279; });
(void)({ Value t211281 = t_83768; if (!truthy(t211281)) { t211281 = (truthy(from3_83754) ? ({ const Value t211282 = F6_83767; ({ const Value t211283[] = {from3_83754}; invoke(t211282, NM(3165), SITE(131850), t211283, uint32_t(1)); }); }) : ({ const Value t211284 = F6_83767; ({ const Value t211285[] = {x_83753, X02_83760, Y02_83761, W6_83762, H5_83763}; invoke(t211284, NM(3166), SITE(131851), t211285, uint32_t(5)); }); })); t_83768 = t211281; } t211281; });
(void)({ const double t211286 = (n3_83781 * 3.0); set(R3_83782, NM(7), Value(t211286), SITE(131852)); t211286; });
{ double i_83783 = 0.0;
for (; (i_83783 < n3_83781); (i_83783 = (i_83783 + 1.0))) {
{
double j_83784 = Jmin(h4_83777, (i_83783 * sl_83780)); double m3_83785 = (((h4_83777 - j_83784) / num(D9_83759)) / num(k_83757)); double f3_83786 = (1.0 - (j_83784 / h4_83777)); double amp_83787 = ((((num(D9_83759) * num(k_83757)) * 0.034) * a2_83771) * (1.0 - (0.45 * f3_83786)));
(void)({ const double t211288 = j_83784; put(R3_83782, Value((i_83783 * 3.0)), Value(t211288)); t211288; });
(void)({ double t211293 = ((i_83783 * 3.0) + 1.0); ({ const double t211292 = (amp_83787 * num(({ Value t211291 = ({ const Value t211289[] = {Value(((m3_83785 * 6.0) - (up6_83772 * 6.0))), get(q2_83769, NM(283), SITE(131853))}; call(G.noise2_3792, undefined, t211289, uint32_t(2)); }); add(t211291, Value((0.3 * num(({ const Value t211290[] = {Value(((m3_83785 * 13.0) - (up6_83772 * 12.0))), add(get(q2_83769, NM(283), SITE(131854)), Value(3.0))}; call(G.noise2_3792, undefined, t211290, uint32_t(2)); }))))); }))); put(R3_83782, Value(t211293), Value(t211292)); t211292; }); });
(void)({ double t211296 = ((i_83783 * 3.0) + 2.0); ({ const double t211295 = ((amp_83787 * 0.4) * num(({ const Value t211294[] = {Value(((m3_83785 * 7.0) - (up6_83772 * 8.0))), add(get(q2_83769, NM(283), SITE(131855)), Value(5.0))}; call(G.noise2_3792, undefined, t211294, uint32_t(2)); }))); put(R3_83782, Value(t211296), Value(t211295)); t211295; }); });
}
} }
(void)({ const Value t211297 = F6_83767; ({ const Value t211298[] = {x_83753, t_83768, (truthy(from3_83754) ? Value(0.0) : X02_83760), (truthy(from3_83754) ? Value(0.0) : Y02_83761), Value(x02_83778), Value(y02_83779), Value(w_83776), R3_83782, Value((((0.02 * num(k_83757)) * num(D9_83759)) * a2_83771)), G.SOFT5_3793}; invoke(t211297, NM(553), SITE(131856), t211298, uint32_t(10)); }); });
}
}
return undefined;
}
// phone 127712
Value w14426(const Call& c) { Globals& G = *now_; (void)c;     Value o_83870 = c[0]; Value u_83871 = c[1]; 
return ({ const Value t211443[] = {o_83870, Value(G.STAND2_3823), Value((1.0 + (std::sin((num(u_83871) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_83871), 3.4) > 2.0) ? TX(2563) : TX(773)), TX(6328)}; call(G.pose2_3839, undefined, t211443, uint32_t(6)); });
}
// can 127766
Value w14435(const Call& c) { Globals& G = *now_; (void)c;     Value o_83895 = c[0]; Value u_83896 = c[1]; 
(void)({ const Value t211501[] = {o_83895, Value(G.STAND2_3823), Value(3.0), Value(16.0), TX(1863), TX(930)}; call(G.pose2_3839, undefined, t211501, uint32_t(6)); });
(void)({ const Value t211502 = o_83895; const Value t211503 = Value(12.0); const Value t211504 = element(t211502, t211503); const Value t211505 = add(t211504, Value((0.04 * std::sin(((num(u_83896) * G.TAU60_3798) * 2.4))))); put(t211502, t211503, t211505); t211505; });
return undefined;
}
// fy 128036
Value w14456(const Call& c) { Globals& G = *now_; (void)c;     Value y_83990 = c[0]; 
return Value(({ double t211800 = G.Fy_3851; (t211800 - (num(y_83990) * num(G.Fk_3852))); }));
}
// function 128694
Value w14498(const Call& c) { (void)c;     Value s2_84193 = c[0]; 
(void)({ const double t212449 = 1.0; set(s2_84193, NM(2407), Value(t212449), SITE(132649)); t212449; });
return undefined;
}
// function 130687
Value w14624(const Call& c) { Globals& G = *now_; (void)c;     Value v_85320 = c[0]; 
return ({ const Value t215733[] = {Value(Jround(num(v_85320))), Value(0.0), Value(255.0)}; call(G.clamp19_3882, undefined, t215733, uint32_t(3)); });
}
// function 131493
Value w14697(const Call& c) { (void)c;   const Value c2_85636 = c.fn->held_()[0];  Value h4_85637 = c[0]; 
return ({ const Value t216800 = h4_85637; const Value t216801 = element(t216800, Value(1.0)); ({ const Value t216802[] = {c2_85636}; call(t216801, t216800, t216802, uint32_t(1)); }); });
}
// beside4 131735
Value w14737(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_85714 = c[0]; 
Value l_85715 = ({ const Value t217015[] = {({ const Value t217020 = ({ Value t217017; t217017 = ({ const Value t217018 = get(self, NM(3282), SITE(136894)); const Value t217019 = get(t217018, NM(303), SITE(136895)); if (t217019.none()) goto L217016; call(t217019, t217018, nullptr, uint32_t(0)); }); L217016: t217017; }); truthy(t217020) ? t217020 : get(get(self, NM(3282), SITE(136896)), NM(1371), SITE(136897)); }), ({ const Value t217021 = get(get(self, NM(3282), SITE(136898)), NM(1642), SITE(136899)); ({ const Value t217022[] = {TX(13330), TX(2528)}; invoke(t217021, NM(325), SITE(136900), t217022, uint32_t(2)); }); })}; call(G.row4_3918, undefined, t217015, uint32_t(2)); });
return element(l_85715, ({ Value t217026 = ({ Value t217025 = add(({ const Value t217023 = l_85715; ({ const Value t217024[] = {get(self, NM(302), SITE(136901))}; invoke(t217023, NM(471), SITE(136902), t217024, uint32_t(1)); }); }), d_85714); add(t217025, lengthOf(l_85715, SITE(136903))); }); Jmod(num(t217026), num(lengthOf(l_85715, SITE(136904)))); }));
}
// function 131830
Value w14752(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_85739 = c.fn->held_()[0]; const Value i_85737 = c.fn->held_()[1];  Value c3_85752 = c[0]; 
Value b2_85753 = ({ const Value t217219[] = {get(c3_85752, NM(302), SITE(137087))}; call(best2_85739, undefined, t217219, uint32_t(1)); });
return glue({TX(13398), get(c3_85752, NM(302), SITE(137088)), TX(4448), (equal(get(c3_85752, NM(302), SITE(137089)), i_85737) ? TX(1957) : TX(26)), TX(13399), ({ const Value t217220[] = {({ const Value t217221[] = {c3_85752}; call(G.called_3934, undefined, t217221, uint32_t(1)); })}; call(G.h_3937, undefined, t217220, uint32_t(1)); }), TX(13400), ({ ({ const Value t217222 = G.U_106; ({ const Value t217223[] = {null, c3_85752}; invoke(t217222, NM(328), SITE(137090), t217223, uint32_t(2)); }); }); (({ const Value t217224 = G.U_106; ({ const Value t217225[] = {TX(4351), get(c3_85752, NM(1741), SITE(137091))}; invoke(t217224, NM(283), SITE(137092), t217225, uint32_t(2)); }); })); }), TX(13401), (less(get(get(c3_85752, NM(1183), SITE(137098)), NM(634), SITE(137099)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_85752, NM(1183), SITE(137093)), NM(634), SITE(137094))) * 1000.0))), TX(13402)) : add(({ const Value t217226 = get(get(c3_85752, NM(1183), SITE(137095)), NM(634), SITE(137096)); ({ const Value t217227[] = {Value(1.0)}; invoke(t217226, NM(81), SITE(137097), t217227, uint32_t(1)); }); }), TX(2296))), TX(13403), (truthy(b2_85753) ? add(TX(13404), ({ const Value t217228 = get(b2_85753, NM(1919), SITE(137100)); ({ const Value t217229[] = {Value(2.0)}; invoke(t217228, NM(81), SITE(137101), t217229, uint32_t(1)); }); })) : add(TX(13405), ({ const Value t217231 = get(({ Value t217230 = get(c3_85752, NM(1308), SITE(137102)); element(t217230, get(get(get(self, NM(3282), SITE(137103)), NM(3300), SITE(137104)), NM(1308), SITE(137105))); }), NM(1774), SITE(137106)); ({ const Value t217232[] = {Value(2.0)}; invoke(t217231, NM(81), SITE(137107), t217232, uint32_t(1)); }); }))), TX(13406)});
}
// lim2 132179
Value w14786(const Call& c) { (void)c;     Value x_85854 = c[0]; Value t217477 = c[1]; if (t217477.undef()) t217477 = Value(0.0); Value a2_85855 = t217477; Value t217478 = c[2]; if (t217478.undef()) t217478 = Value(1.0); Value b_85856 = t217478; 
return (less(x_85854, a2_85855, 0) ? a2_85855 : (less(x_85854, b_85856, 1) ? b_85856 : x_85854));
}
// function 132929
Value w14863(const Call& c) { (void)c;     const Value t218602 = listOf(c[0]); Value id_86078 = element(t218602, 0.0); Value group6_86079 = element(t218602, 1.0); Value size2_86080 = element(t218602, 2.0); Value wild3_86081 = element(t218602, 3.0); Value len_86082 = element(t218602, 4.0); Value kB_86083 = element(t218602, 5.0); Value loop2_86084 = element(t218602, 6.0); Value who4_86085 = element(t218602, 7.0); Value say5_86086 = element(t218602, 8.0); 
return made(SHAPE(2080), {id_86078, group6_86079, size2_86080, wild3_86081, len_86082, kB_86083, loop2_86084, who4_86085, say5_86086});
}
// function 133277
Value w14955(const Call& c) { Globals& G = *now_; (void)c;     Value e_86252 = c[0]; 
return Value((({ double t219482 = ({ double t219479 = ({ Value t219476 = ({ const Value t219473 = e_86252; ({ const Value t219474[] = {TX(2136), TX(253), TX(13503)}; invoke(t219473, NM(6), SITE(139104), t219474, uint32_t(3)); }); }); (num(t219476) * (truthy(({ const Value t219475[] = {e_86252, TX(2144), TX(13505), TX(7794)}; call(G.at9_3969, undefined, t219475, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t219479 * num(({ const Value t219477 = e_86252; ({ const Value t219478[] = {Value((-3.0)), Value(2.0)}; invoke(t219477, NM(493), SITE(139105), t219478, uint32_t(2)); }); }))); }); (t219482 * (0.5 + (0.5 * num(({ const Value t219480 = e_86252; ({ const Value t219481[] = {Value(40.0), Value(230.0)}; invoke(t219480, NM(510), SITE(139106), t219481, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 133347
Value w15020(const Call& c) { (void)c;     Value e_86317 = c[0]; 
return Value(({ double t219897 = ({ Value t219894 = ({ const Value t219892 = e_86317; ({ const Value t219893[] = {TX(337)}; invoke(t219892, NM(6), SITE(139303), t219893, uint32_t(1)); }); }); (num(t219894) * (equal(get(e_86317, NM(491), SITE(139304)), TX(2171)) ? 0.4 : 1.0)); }); (t219897 * num(({ const Value t219895 = e_86317; ({ const Value t219896[] = {Value((-4.0)), Value(1.0)}; invoke(t219895, NM(493), SITE(139305), t219896, uint32_t(2)); }); }))); }));
}
// function 133392
Value w15062(const Call& c) { Globals& G = *now_; (void)c;     Value e_86359 = c[0]; 
return Value(({ Value t220256 = ({ const Value t220253[] = {e_86359, TX(13487), TX(13490), TX(2111)}; call(G.at9_3969, undefined, t220253, uint32_t(4)); }); (num(t220256) * num(({ Value t220255 = ({ Value t220254 = get(e_86359, NM(437), SITE(139450)); add(t220254, Value((0.5 * num(get(e_86359, NM(3414), SITE(139451)))))); }); add(t220255, Value((0.5 * num(get(e_86359, NM(3413), SITE(139452)))))); }))); }));
}
// function 133512
Value w15123(const Call& c) { (void)c;     Value e_86428 = c[0]; 
return Value((({ double t220487 = ({ Value t220484 = ({ const Value t220480 = e_86428; ({ const Value t220481[] = {TX(1735), TX(1681), TX(253), TX(13486)}; invoke(t220480, NM(6), SITE(139565), t220481, uint32_t(4)); }); }); (num(t220484) * num(({ const Value t220482 = e_86428; ({ const Value t220483[] = {Value((-3.0)), Value(3.0)}; invoke(t220482, NM(493), SITE(139566), t220483, uint32_t(2)); }); }))); }); (t220487 * num(({ const Value t220485 = e_86428; ({ const Value t220486[] = {Value(60.0), Value(190.0)}; invoke(t220485, NM(510), SITE(139567), t220486, uint32_t(2)); }); }))); }) * 1.3));
}
// function 133541
Value w15152(const Call& c) { (void)c;     Value e_86457 = c[0]; 
return Value(({ double t220721 = ({ double t220720 = ({ double t220717 = ({ bool t220714 = less(get(e_86457, NM(103), SITE(139682)), Value(1200.0), 1); (double(t220714) * num(get(e_86457, NM(825), SITE(139683)))); }); (t220717 * num(({ const Value t220715 = e_86457; ({ const Value t220716[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t220715, NM(510), SITE(139684), t220716, uint32_t(3)); }); }))); }); (t220720 * num(({ const Value t220718 = e_86457; ({ const Value t220719[] = {Value(5.0), Value(25.0)}; invoke(t220718, NM(493), SITE(139685), t220719, uint32_t(2)); }); }))); }); (t220721 * (less(get(e_86457, NM(294), SITE(139686)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 133587
Value w15195(const Call& c) { (void)c;     Value e_86500 = c[0]; 
return Value(({ double t221006 = ({ Value t221003 = add(({ const Value t221000 = e_86500; ({ const Value t221001[] = {Value(2000.0)}; invoke(t221000, NM(346), SITE(139842), t221001, uint32_t(1)); }); }), Value(0.06)); (num(t221003) * ({ double t221002 = (0.5 + (0.6 * num(get(e_86500, NM(3414), SITE(139843))))); (t221002 + (0.7 * num(get(e_86500, NM(437), SITE(139844))))); })); }); (t221006 * (truthy(({ const Value t221004 = e_86500; ({ const Value t221005[] = {TX(1596)}; invoke(t221004, NM(6), SITE(139845), t221005, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 133617
Value w15222(const Call& c) { Globals& G = *now_; (void)c;     Value e_86527 = c[0]; 
return Value((({ Value t221187 = ({ const Value t221178 = e_86527; ({ const Value t221179[] = {TX(320), TX(1735)}; invoke(t221178, NM(6), SITE(139946), t221179, uint32_t(2)); }); }); (num(t221187) * ({ double t221186 = ({ Value t221182 = ({ const Value t221180[] = {get(e_86527, NM(292), SITE(139947)), Value(5.7), Value(5.95)}; call(G.up4_3989, undefined, t221180, uint32_t(3)); }); (num(t221182) * (1.0 - num(({ const Value t221181[] = {get(e_86527, NM(292), SITE(139948)), Value(6.4), Value(6.7)}; call(G.up4_3989, undefined, t221181, uint32_t(3)); })))); }); (t221186 + ({ Value t221185 = ({ const Value t221183[] = {get(e_86527, NM(292), SITE(139949)), Value(17.2), Value(17.5)}; call(G.up4_3989, undefined, t221183, uint32_t(3)); }); (num(t221185) * (1.0 - num(({ const Value t221184[] = {get(e_86527, NM(292), SITE(139950)), Value(18.6), Value(18.9)}; call(G.up4_3989, undefined, t221184, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 133863
Value w15290(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far6_86648 = c.fn->held_()[0]; const Value t_86647 = c.fn->held_()[1];  Value r_86656 = c[0]; 
return Value((!truthy(({ const Value t221898 = ({ const Value t221895[] = {r_86656}; call(far6_86648, undefined, t221895, uint32_t(1)); }); truthy(t221898) ? t221898 : Value(((less(get(r_86656, NM(609), SITE(140478)), t_86647, 1) && less(get(r_86656, NM(304), SITE(140479)), Value(0.0), 2)) && (less(t_86647, get(r_86656, NM(846), SITE(140480)), 1) || less(({ const Value t221896 = self; ({ const Value t221897[] = {get(r_86656, NM(321), SITE(140481))}; invoke(t221896, NM(1776), SITE(140482), t221897, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t221899 = get(self, NM(37), SITE(140483)); ({ const Value t221900[] = {get(r_86656, NM(321), SITE(140484)), t_86647}; invoke(t221899, NM(328), SITE(140485), t221900, uint32_t(2)); }); }); (false); })));
}
// function 134376
Value w15357(const Call& c) { (void)c;   const Value log_86900 = c.fn->held_()[0];  Value e_86912 = c[0]; 
return ({ const Value t222765[] = {({ Obj* t222766 = object(2); t222766->put(NM(3462), Value(true)); copyInto(t222766, e_86912); Value{t222766}; })}; call(log_86900, undefined, t222765, uint32_t(1)); });
}
// filter 135320
Value f15452(Value type_87338, double f3_87339, Value c2_87307) { 
Value q2_87340 = ({ const Value t224291 = c2_87307; invoke(t224291, NM(3394), SITE(142768), nullptr, uint32_t(0)); });
(void)({ const Value t224292 = type_87338; set(q2_87340, NM(291), t224292, SITE(142769)); t224292; });
(void)({ const double t224293 = f3_87339; set(get(q2_87340, NM(3395), SITE(142770)), NM(610), Value(t224293), SITE(142771)); t224293; });
(void)({ const double t224294 = (-6.0); set(get(q2_87340, NM(1129), SITE(142772)), NM(610), Value(t224294), SITE(142773)); t224294; });
return q2_87340;
}
// cup4 136295
Value f15578(double a2_87793, Value c2_87794, Value box10_87759, Box* q2_87763, Value k_87751, double y_87788, Value x_87748) { Globals& G = *now_; 
return ({ Value t225787 = ({ Value t225786 = q2_87763->v; add(t225786, Value((a2_87793 * num(k_87751)))); }); double t225788 = (y_87788 - (0.095 * num(k_87751))); double t225789 = (0.08 * num(k_87751)); double t225790 = (0.095 * num(k_87751)); f15576(t225787, Value(t225788), Value(t225789), Value(t225790), c2_87794, G.INK8_4041, Value(0.6), Value(0.6), x_87748); });
}
// say5 136542
Value w15594(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_87871 = c.fn->held_()[0]; const Value t_87850 = c.fn->held_()[1]; const Value tops2_87858 = c.fn->held_()[2]; const Value best2_87872 = c.fn->held_()[3]; const Value x_87849 = c.fn->held_()[4]; const Value Y02_87852 = c.fn->held_()[5];  Value n3_87901 = c[0]; Value at11_87902 = c[1]; 
Value kind3_87903 = (truthy(n3_87901) ? TX(4212) : TX(4351)); Value v_87904 = (truthy(live3_87871) ? ({ const Value t225931 = get(self, NM(736), SITE(144231)); ({ const Value t225932[] = {kind3_87903, Value(Jmax(0.0, num(({ const Value t225933 = G.U_106; ({ const Value t225934[] = {kind3_87903, ({ const Value t225935 = (less(get(t_87850, NM(2178), SITE(144234)), Value(0.0), 1) ? (truthy(n3_87901) ? get(t_87850, NM(29), SITE(144232)) : get(t_87850, NM(1741), SITE(144233))) : Value(0.0)); truthy(t225935) ? t225935 : Value(0.0); })}; invoke(t225933, NM(424), SITE(144235), t225934, uint32_t(2)); }); })))), element(tops2_87858, n3_87901), Value(0.0)}; invoke(t225931, NM(6), SITE(144236), t225932, uint32_t(4)); }); }) : ({ const Value t225936 = G.U_106; ({ const Value t225937[] = {kind3_87903, element(element(best2_87872, n3_87901), 1.0)}; invoke(t225936, NM(424), SITE(144237), t225937, uint32_t(2)); }); }));
(void)({ const Value t225938 = TX(35); set(x_87849, NM(52), t225938, SITE(144238)); t225938; });
(void)({ const Value t225939 = (truthy(n3_87901) ? TX(155) : TX(13654)); set(x_87849, NM(49), t225939, SITE(144239)); t225939; });
(void)({ const Value t225941 = ({ const Value t225940[] = {Value(14.0), Value(600.0)}; call(G.F_113, undefined, t225940, uint32_t(2)); }); set(x_87849, NM(48), t225941, SITE(144240)); t225941; });
Value s2_87905 = ({ const Value t225942 = v_87904; ({ const Value t225943[] = {Value(0.0)}; invoke(t225942, NM(81), SITE(144241), t225943, uint32_t(1)); }); }); double room7_87906 = ({ Value t225946 = get(({ const Value t225944 = x_87849; ({ const Value t225945[] = {TX(33)}; invoke(t225944, NM(50), SITE(144242), t225945, uint32_t(1)); }); }), NM(51), SITE(144243)); (num(t225946) * Jmax(3.0, num(lengthOf(s2_87905, SITE(144244))))); });
(void)({ const Value t225947 = TX(32); set(x_87849, NM(52), t225947, SITE(144245)); t225947; });
(void)({ const Value t225948 = x_87849; ({ const Value t225949[] = {s2_87905, add(at11_87902, Value(room7_87906)), add(Y02_87852, Value(15.0))}; invoke(t225948, NM(53), SITE(144246), t225949, uint32_t(3)); }); });
(void)({ const Value t225950 = TX(35); set(x_87849, NM(52), t225950, SITE(144247)); t225950; });
(void)({ const Value t225951 = get(G.C_112, NM(376), SITE(144248)); set(x_87849, NM(49), t225951, SITE(144249)); t225951; });
(void)({ const Value t225953 = ({ const Value t225952[] = {Value(11.0), Value(500.0)}; call(G.F_113, undefined, t225952, uint32_t(2)); }); set(x_87849, NM(48), t225953, SITE(144250)); t225953; });
(void)({ const Value t225954 = x_87849; ({ const Value t225955[] = {({ const Value t225956 = G.U_106; ({ const Value t225957[] = {kind3_87903}; invoke(t225956, NM(18), SITE(144251), t225957, uint32_t(1)); }); }), add(add(at11_87902, Value(room7_87906)), Value(3.0)), add(Y02_87852, Value(15.0))}; invoke(t225954, NM(53), SITE(144252), t225955, uint32_t(3)); }); });
return ({ Value t225962 = add(add(at11_87902, Value(room7_87906)), Value(6.0)); add(t225962, get(({ const Value t225958 = x_87849; ({ const Value t225959[] = {({ const Value t225960 = G.U_106; ({ const Value t225961[] = {kind3_87903}; invoke(t225960, NM(18), SITE(144253), t225961, uint32_t(1)); }); })}; invoke(t225958, NM(50), SITE(144254), t225959, uint32_t(1)); }); }), NM(51), SITE(144255))); });
}
// glow 137302
Value w15643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t227047 = get(self, NM(965), SITE(145174)); needObject(t227047); Value c2_88313 = get(t227047, NM(127), SITE(145175)); Value lit6_88314 = get(t227047, NM(351), SITE(145176)); Value thick_88315 = get(t227047, NM(977), SITE(145177));
if (less(lit6_88314, Value(0.04), 0)) {
return undefined;
}
double h4_88316 = Jmin(1.0, (0.35 + (num(thick_88315) * 2.5)));
for (Walk t227048(({ const Value t227050 = get(self, NM(3524), SITE(145178)); truthy(t227050) ? t227050 : Value(array()); })); t227048.next();) { const Value t227049 = listOf(t227048.now()); Value x_88317 = element(t227049, 0.0); Value y_88318 = element(t227049, 1.0);
{
(void)({ Value t227051 = add(y_88318, Value(1.0)); double t227052 = (13.0 + (24.0 * num(thick_88315))); double t227053 = (11.0 + (20.0 * num(thick_88315))); Value t227054 = G.LAMP4_4054; f1835(c2_88313, x_88317, t227051, Value(t227052), Value(t227053), t227054, Value(((0.5 * num(lit6_88314)) * h4_88316))); });
(void)({ const Value t227056 = ({ const Value t227055[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit6_88314}; call(G.css_1335, undefined, t227055, uint32_t(2)); }); set(c2_88313, NM(49), t227056, SITE(145179)); t227056; });
(void)({ const Value t227057 = c2_88313; ({ const Value t227058[] = {Value((num(x_88317) - 4.0)), Value((num(y_88318) - 1.0)), Value(8.0), Value(2.0)}; invoke(t227057, NM(73), SITE(145180), t227058, uint32_t(4)); }); });
}
}
return undefined;
}
// step 137382
Value w15651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227108 = c[0]; needObject(t227108); Value s2_88343 = get(t227108, NM(283), SITE(145260)); Value v_88344 = get(t227108, NM(321), SITE(145261)); Value dt_88345 = get(t227108, NM(2272), SITE(145262)); Value t227109 = get(t227108, NM(631), SITE(145263)); if (t227109.undef()) t227109 = Value(false); Value ask2_88346 = t227109; Value t227110 = get(t227108, NM(657), SITE(145264)); if (t227110.undef()) t227110 = Value(1.0); Value hand5_88347 = t227110; Value t227111 = get(t227108, NM(534), SITE(145265)); if (t227111.undef()) t227111 = Value(0.0); Value room7_88348 = t227111; Value t227112 = get(t227108, NM(997), SITE(145266)); if (t227112.undef()) t227112 = Value(1.0); Value mode_88349 = t227112; Value t227113 = get(t227108, NM(565), SITE(145267)); if (t227113.undef()) t227113 = Value(false); Value low9_88350 = t227113; Value t227114 = get(t227108, NM(11), SITE(145268)); if (t227114.undef()) t227114 = Value(4.5); Value len_88351 = t227114; Value t227115 = get(t227108, NM(1334), SITE(145269)); if (t227115.undef()) t227115 = Value(array()); Value things20_88352 = t227115; 
Value w_88353 = get(self, NM(32), SITE(145270)); Value tap_88354 = ({ const Value t227116 = ask2_88346; !truthy(t227116) ? t227116 : Value(!truthy(get(self, NM(1213), SITE(145271)))); }); Value span6_88355 = ({ const Value t227120 = ({ const Value t227117 = w_88353; ({ const Value t227118[] = {Value((num(s2_88343) - 1600.0)), ({ Value t227119 = add(s2_88343, get(G.FUEL_573, NM(496), SITE(145272))); add(t227119, get(G.STOP_570, NM(320), SITE(145273))); })}; invoke(t227117, NM(303), SITE(145274), t227118, uint32_t(2)); }); }); ({ const Value t227121[] = {Value(function(w15652, "", 1, {}, 2))}; invoke(t227120, NM(4), SITE(145275), t227121, uint32_t(1)); }); });
(void)({ const Value t227122 = ask2_88346; set(self, NM(1213), t227122, SITE(145276)); t227122; });
Value ahead2_88356 = ({ const Value t227127 = element(({ const Value t227125 = ({ const Value t227123 = span6_88355; ({ const Value t227124[] = {Value(function(w15653, "", 1, {s2_88343}, 2))}; invoke(t227123, NM(4), SITE(145277), t227124, uint32_t(1)); }); }); ({ const Value t227126[] = {Value(function(w15654, "", 2, {}, 2))}; invoke(t227125, NM(21), SITE(145278), t227126, uint32_t(1)); }); }), 0.0); truthy(t227127) ? t227127 : null; }); Value behind5_88357 = ({ const Value t227133 = ({ const Value t227132 = ({ const Value t227130 = ({ const Value t227128 = span6_88355; ({ const Value t227129[] = {Value(function(w15655, "", 1, {s2_88343}, 2))}; invoke(t227128, NM(4), SITE(145279), t227129, uint32_t(1)); }); }); ({ const Value t227131[] = {Value(function(w15656, "", 2, {}, 2))}; invoke(t227130, NM(21), SITE(145280), t227131, uint32_t(1)); }); }); invoke(t227132, NM(350), SITE(145281), nullptr, uint32_t(0)); }); truthy(t227133) ? t227133 : null; }); Value here3_88358 = ({ const Value t227136 = ({ const Value t227134 = span6_88355; ({ const Value t227135[] = {Value(function(w15657, "", 1, {s2_88343}, 2))}; invoke(t227134, NM(469), SITE(145282), t227135, uint32_t(1)); }); }); truthy(t227136) ? t227136 : null; });
Value i_88359 = ({ const Value t227146 = ({ const Value t227138 = here3_88358; truthy(t227138) ? t227138 : ({ const bool t227137 = less(v_88344, Value((-0.3)), 0); !t227137 ? Value(t227137) : behind5_88357; }); }); truthy(t227146) ? t227146 : (truthy(({ const Value t227145 = ({ const Value t227143 = ({ const Value t227139 = behind5_88357; !truthy(t227139) ? t227139 : Value(equal(behind5_88357, get(self, NM(1284), SITE(145283)))); }); !truthy(t227143) ? t227143 : ({ const Value t227142 = ({ const Value t227140 = get(self, NM(478), SITE(145284)); truthy(t227140) ? t227140 : get(self, NM(638), SITE(145285)); }); truthy(t227142) ? t227142 : ({ const Value t227141 = low9_88350; !truthy(t227141) ? t227141 : Value(equal(get(behind5_88357, NM(9), SITE(145286)), TX(17))); }); }); }); !truthy(t227145) ? t227145 : Value(({ double t227144 = (num(s2_88343) - num(get(behind5_88357, NM(283), SITE(145287)))); (t227144 < (truthy(ahead2_88356) ? 500.0 : 1500.0)); })); })) ? behind5_88357 : ahead2_88356); });
if (truthy(({ const Value t227147 = i_88359; !truthy(t227147) ? t227147 : Value(!equal(i_88359, get(self, NM(1284), SITE(145288)))); }))) {
{
(void)({ const Value t227148 = i_88359; set(self, NM(1284), t227148, SITE(145289)); t227148; });
(void)({ const bool t227150 = ({ const bool t227149 = false; set(self, NM(638), Value(t227149), SITE(145290)); t227149; }); set(self, NM(478), Value(t227150), SITE(145291)); t227150; });
}
}
if (equal(({ Value t227152; t227152 = ({ const Value t227153 = i_88359; if (t227153.none()) goto L227151; get(t227153, NM(9), SITE(145292)); }); L227151: t227152; }), TX(18))) {
(void)(mode_88349 = Value(1.0));
}
if (!truthy(i_88359)) {
{
(void)({ const bool t227154 = false; set(self, NM(546), Value(t227154), SITE(145293)); t227154; });
(void)({ const bool t227155 = false; set(self, NM(3526), Value(t227155), SITE(145294)); t227155; });
(void)({ const Value t227156 = self; ({ const Value t227157[] = {Value(0.0), v_88344, dt_88345}; invoke(t227156, NM(1205), SITE(145295), t227157, uint32_t(3)); }); });
(void)({ const bool t227158 = false; set(self, NM(478), Value(t227158), SITE(145296)); t227158; });
return ({ const Value t227159 = made(SHAPE(2181), {TX(341), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(556), t227159, SITE(145297)); t227159; });
}
}
double d_88360 = (num(s2_88343) - num(get(i_88359, NM(283), SITE(145298)))); double a2_88361 = std::fabs(d_88360);
if (truthy(({ const Value t227160 = tap_88354; !truthy(t227160) ? t227160 : Value(!truthy(get(self, NM(546), SITE(145299)))); }))) {
{
(void)({ const bool t227161 = !truthy(get(self, NM(478), SITE(145300))); set(self, NM(478), Value(t227161), SITE(145301)); t227161; });
(void)({ const bool t227162 = false; set(self, NM(3526), Value(t227162), SITE(145302)); t227162; });
}
}
if (less(Value(a2_88361), get(G.STOP_570, NM(320), SITE(145303)), 1)) {
{
if (truthy(({ const Value t227163 = get(self, NM(546), SITE(145304)); !truthy(t227163) ? t227163 : Value(less(v_88344, Value(0.0), 1)); }))) {
(void)({ const bool t227164 = false; set(self, NM(478), Value(t227164), SITE(145305)); t227164; });
}
(void)({ const bool t227165 = false; set(self, NM(546), Value(t227165), SITE(145306)); t227165; });
}
} else {
if (!truthy(get(self, NM(546), SITE(145307)))) {
{
if (((less(v_88344, Value(0.0), 1) && (d_88360 < (-95.0))) && !truthy(get(self, NM(1200), SITE(145308))))) {
{
if (truthy(({ const Value t227169 = ({ const Value t227166 = get(self, NM(478), SITE(145309)); !truthy(t227166) ? t227166 : Value(less(v_88344, get(G.STOP_570, NM(638), SITE(145310)), 2)); }); truthy(t227169) ? t227169 : ({ const Value t227168 = ({ const Value t227167 = mode_88349; !truthy(t227167) ? t227167 : Value(less(v_88344, Value(8.0), 0)); }); !truthy(t227168) ? t227168 : Value((d_88360 > (-180.0))); }); }))) {
(void)({ const bool t227170 = true; set(self, NM(546), Value(t227170), SITE(145311)); t227170; });
} else {
if (truthy(({ const Value t227171 = get(self, NM(478), SITE(145312)); !truthy(t227171) ? t227171 : Value((d_88360 > (-150.0))); }))) {
(void)({ const bool t227172 = true; set(self, NM(638), Value(t227172), SITE(145313)); t227172; });
}
}
}
} else {
if ((less(v_88344, Value(0.0), 0) && (d_88360 > 95.0))) {
(void)({ const bool t227173 = true; set(self, NM(546), Value(t227173), SITE(145314)); t227173; });
}
}
if (truthy(get(self, NM(546), SITE(145315)))) {
(void)({ const bool t227174 = false; set(self, NM(638), Value(t227174), SITE(145316)); t227174; });
}
}
}
}
if (truthy(({ const Value t227176 = ({ const Value t227175 = get(self, NM(546), SITE(145317)); !truthy(t227175) ? t227175 : Value((d_88360 > (num(get(G.STOP_570, NM(320), SITE(145318))) - 8.0))); }); !truthy(t227176) ? t227176 : Value(less(v_88344, Value(0.0), 1)); }))) {
{
(void)({ const bool t227177 = false; set(self, NM(478), Value(t227177), SITE(145319)); t227177; });
}
}
(void)({ const Value t227178 = self; ({ const Value t227179[] = {Value((truthy(get(self, NM(546), SITE(145321))) ? ({ Value t227181 = ({ const Value t227180[] = {Value(d_88360)}; call(G.slip_571, undefined, t227180, uint32_t(1)); }); (num(t227181) * num(get(G.STOP_570, NM(829), SITE(145320)))); }) : 0.0)), v_88344, dt_88345}; invoke(t227178, NM(1205), SITE(145322), t227179, uint32_t(3)); }); });
(void)({ const Value t227182 = self; ({ const Value t227183[] = {s2_88343, v_88344, dt_88345, Value(d_88360), len_88351, things20_88352, get(i_88359, NM(9), SITE(145323))}; invoke(t227182, NM(2884), SITE(145324), t227183, uint32_t(7)); }); });
double near11_88362 = (truthy(({ const Value t227184 = get(self, NM(546), SITE(145326)); truthy(t227184) ? t227184 : Value((a2_88361 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_88361 - 20.0)) / 230.0))) * (truthy(get(self, NM(546), SITE(145325))) ? 1.0 : 0.6)) : 0.0); Value out7_88363 = made(SHAPE(2181), {TX(341), Value(0.0), Value(near11_88362), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_88359, NM(283), SITE(145327))) - num(s2_88343))), i_88359});
(void)({ const Value t227185 = out7_88363; set(self, NM(556), t227185, SITE(145328)); t227185; });
if (equal(mode_88349, Value(0.0))) {
{
Value f3_88373 = ({ const Value t227186[] = {w_88353, Value((num(s2_88343) - (num(v_88344) * num(dt_88345)))), s2_88343, dt_88345, made(SHAPE(2182), {get(self, NM(546), SITE(145329)), room7_88348})}; call(G.fuelStop_5259, undefined, t227186, uint32_t(5)); });
(void)({ const Value t227191 = (truthy(({ const Value t227190 = get(self, NM(546), SITE(145334)); !truthy(t227190) ? t227190 : Value((d_88360 < (-num(get(G.FUEL_573, NM(632), SITE(145335)))))); })) ? TX(2568) : (truthy(({ const Value t227189 = get(self, NM(638), SITE(145331)); truthy(t227189) ? t227189 : ({ const Value t227188 = ({ const Value t227187 = get(self, NM(478), SITE(145332)); !truthy(t227187) ? t227187 : Value(!truthy(get(self, NM(546), SITE(145333)))); }); !truthy(t227188) ? t227188 : Value((d_88360 > (-95.0))); }); })) ? TX(13451) : get(f3_88373, NM(633), SITE(145330)))); set(out7_88363, NM(633), t227191, SITE(145336)); t227191; });
(void)({ const Value t227192 = get(f3_88373, NM(634), SITE(145337)); set(out7_88363, NM(634), t227192, SITE(145338)); t227192; });
(void)({ const bool t227193 = less(get(f3_88373, NM(634), SITE(145339)), Value(0.0), 1); set(out7_88363, NM(3464), Value(t227193), SITE(145340)); t227193; });
if (!equal(get(f3_88373, NM(633), SITE(145341)), TX(341))) {
(void)({ const Value t227194 = get(f3_88373, NM(37), SITE(145342)); set(out7_88363, NM(37), t227194, SITE(145343)); t227194; });
}
(void)({ const Value t227198 = (truthy(({ const bool t227197 = (equal(get(out7_88363, NM(633), SITE(145346)), TX(343)) || equal(get(out7_88363, NM(633), SITE(145347)), TX(344))); t227197 ? Value(t227197) : ({ const Value t227196 = ({ const Value t227195 = get(self, NM(478), SITE(145348)); !truthy(t227195) ? t227195 : Value(!truthy(get(self, NM(546), SITE(145349)))); }); !truthy(t227196) ? t227196 : Value((d_88360 < (-num(get(G.STOP_570, NM(320), SITE(145350)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_570, NM(320), SITE(145344)))) - d_88360))) : get(f3_88373, NM(37), SITE(145345))); set(out7_88363, NM(3525), t227198, SITE(145351)); t227198; });
(void)({ const Value t227199 = get(f3_88373, NM(639), SITE(145352)); set(out7_88363, NM(639), t227199, SITE(145353)); t227199; });
if (truthy(get(f3_88373, NM(635), SITE(145354)))) {
(void)({ const Value t227200 = get(f3_88373, NM(635), SITE(145355)); set(out7_88363, NM(635), t227200, SITE(145356)); t227200; });
}
(void)({ const Value t227201 = self; ({ const Value t227202[] = {out7_88363, Value(d_88360), v_88344}; invoke(t227201, NM(595), SITE(145357), t227202, uint32_t(3)); }); });
return out7_88363;
}
}
if (truthy(({ const Value t227203 = get(self, NM(546), SITE(145358)); !truthy(t227203) ? t227203 : Value(equal(get(i_88359, NM(9), SITE(145359)), TX(18))); }))) {
{
(void)({ const double t227204 = 0.0; set(out7_88363, NM(859), Value(t227204), SITE(145360)); t227204; });
{ double q2_88374 = 1.0;
for (; ({ double t227206 = q2_88374; less(Value(t227206), get(G.STOP_570, NM(851), SITE(145361)), 0); }); (q2_88374 = (q2_88374 + 1.0))) {
if (({ double t227209 = std::fabs((num(({ const Value t227207[] = {i_88359, Value(q2_88374)}; call(G.dockAt_572, undefined, t227207, uint32_t(2)); })) - num(s2_88343))); (t227209 < std::fabs((num(({ const Value t227208[] = {i_88359, get(out7_88363, NM(859), SITE(145362))}; call(G.dockAt_572, undefined, t227208, uint32_t(2)); })) - num(s2_88343)))); })) {
(void)({ const double t227210 = q2_88374; set(out7_88363, NM(859), Value(t227210), SITE(145363)); t227210; });
}
} }
(void)({ const Value t227211 = ((d_88360 < (-num(get(G.STOP_570, NM(618), SITE(145367))))) ? TX(2568) : (less(Value(d_88360), get(G.STOP_570, NM(618), SITE(145366)), 1) ? TX(6274) : ((((std::fabs(num(v_88344)) < 0.3) && less(Value(std::fabs(d_88360)), get(G.REST4_4060, NM(346), SITE(145364)), 2)) && less(get(self, NM(829), SITE(145365)), Value(12.0), 1)) ? TX(18) : TX(3)))); set(out7_88363, NM(633), t227211, SITE(145368)); t227211; });
(void)({ const double t227212 = ((d_88360 < (-num(get(G.REST4_4060, NM(346), SITE(145372))))) ? ((-num(get(G.REST4_4060, NM(346), SITE(145369)))) - d_88360) : (less(Value(d_88360), get(G.REST4_4060, NM(346), SITE(145371)), 1) ? (num(get(G.REST4_4060, NM(346), SITE(145370))) - d_88360) : 0.0)); set(out7_88363, NM(3525), Value(t227212), SITE(145373)); t227212; });
return out7_88363;
}
}
if (truthy(get(self, NM(546), SITE(145374)))) {
{
double n3_88375 = (-1.0); double best2_88376 = 1000000000.0;
{ double q2_88379 = 0.0;
for (; ({ double t227214 = q2_88379; less(Value(t227214), get(G.STOP_570, NM(851), SITE(145375)), 0); }); (q2_88379 = (q2_88379 + 1.0))) {
{
double e_88380 = (num(({ const Value t227215[] = {i_88359, Value(q2_88379)}; call(G.dockAt_572, undefined, t227215, uint32_t(2)); })) - num(s2_88343));
if (((e_88380 > (-num(get(G.STOP_570, NM(346), SITE(145376))))) && (e_88380 < best2_88376))) {
{
(void)(best2_88376 = e_88380);
(void)(n3_88375 = q2_88379);
}
}
}
} }
if ((n3_88375 < 0.0)) {
{
(void)(n3_88375 = (num(get(G.STOP_570, NM(851), SITE(145377))) - 1.0));
(void)(best2_88376 = (num(({ const Value t227216[] = {i_88359, Value(n3_88375)}; call(G.dockAt_572, undefined, t227216, uint32_t(2)); })) - num(s2_88343)));
}
}
(void)({ const double t227217 = n3_88375; set(out7_88363, NM(859), Value(t227217), SITE(145378)); t227217; });
(void)({ const double t227218 = best2_88376; set(out7_88363, NM(3525), Value(t227218), SITE(145379)); t227218; });
bool still11_88377 = (std::fabs(num(v_88344)) < 0.15); bool on13_88378 = ((still11_88377 && ({ double t227219 = std::fabs(best2_88376); less(Value(t227219), get(G.STOP_570, NM(346), SITE(145380)), 2); })) && (std::fabs(({ Value t227220 = get(self, NM(829), SITE(145381)); (num(t227220) - num(get(G.STOP_570, NM(829), SITE(145382)))); })) < 0.7));
(void)({ const Value t227221 = ((d_88360 < (-num(get(G.STOP_570, NM(618), SITE(145384))))) ? TX(2568) : (less(Value(d_88360), get(G.STOP_570, NM(618), SITE(145383)), 1) ? TX(6274) : TX(3))); set(out7_88363, NM(633), t227221, SITE(145385)); t227221; });
if (on13_88378) {
{
(void)({ const Value t227222 = (less(hand5_88347, Value(0.5), 1) ? (less(room7_88348, Value(0.05), 0) ? TX(671) : TX(670)) : TX(669)); set(out7_88363, NM(633), t227222, SITE(145386)); t227222; });
(void)({ const Value t227223 = (less(hand5_88347, Value(0.5), 1) ? add(get(self, NM(89), SITE(145387)), dt_88345) : Value(0.0)); set(self, NM(89), t227223, SITE(145388)); t227223; });
if ((equal(get(out7_88363, NM(633), SITE(145389)), TX(670)) && ({ Value t227224 = get(self, NM(89), SITE(145390)); less(t227224, get(G.STOP_570, NM(909), SITE(145391)), 1); }))) {
{
(void)({ const double t227225 = Jmin(num(room7_88348), (num(get(G.FUEL_573, NM(637), SITE(145392))) * num(dt_88345))); set(out7_88363, NM(634), Value(t227225), SITE(145393)); t227225; });
(void)({ const bool t227226 = true; set(out7_88363, NM(3464), Value(t227226), SITE(145394)); t227226; });
(void)({ const double t227228 = ({ Value t227227 = get(out7_88363, NM(634), SITE(145395)); (num(t227227) * num(get(i_88359, NM(593), SITE(145396)))); }); set(out7_88363, NM(639), Value(t227228), SITE(145397)); t227228; });
}
}
}
} else {
(void)({ const double t227229 = 0.0; set(self, NM(89), Value(t227229), SITE(145398)); t227229; });
}
return out7_88363;
}
}
(void)({ const double t227230 = 0.0; set(self, NM(89), Value(t227230), SITE(145399)); t227230; });
double to_88364 = ((-num(get(G.STOP_570, NM(320), SITE(145400)))) - d_88360);
if (((d_88360 > (-95.0)) && (d_88360 < 1500.0))) {
{
(void)({ const Value t227233 = (truthy(({ const Value t227232 = ({ const bool t227231 = (d_88360 > 0.0); t227231 ? Value(t227231) : get(self, NM(478), SITE(145401)); }); truthy(t227232) ? t227232 : get(self, NM(638), SITE(145402)); })) ? TX(13451) : TX(341)); set(out7_88363, NM(633), t227233, SITE(145403)); t227233; });
(void)({ const double t227234 = (d_88360 + 95.0); set(out7_88363, NM(3525), Value(t227234), SITE(145404)); t227234; });
if ((((((d_88360 > 0.0) && (!truthy(low9_88350) || equal(get(i_88359, NM(9), SITE(145405)), TX(18)))) && !truthy(get(self, NM(478), SITE(145406)))) && !truthy(get(self, NM(638), SITE(145407)))) && less(v_88344, Value((-0.3)), 1))) {
(void)({ const Value t227235 = TX(341); set(out7_88363, NM(633), t227235, SITE(145408)); t227235; });
}
}
} else {
if (less(Value(to_88364), (equal(get(i_88359, NM(9), SITE(145411)), TX(18)) ? get(G.REST4_4060, NM(496), SITE(145409)) : get(G.FUEL_573, NM(496), SITE(145410))), 0)) {
{
(void)({ const Value t227236 = (less(Value(to_88364), get(G.FUEL_573, NM(567), SITE(145412)), 0) ? TX(343) : TX(344)); set(out7_88363, NM(633), t227236, SITE(145413)); t227236; });
(void)({ const double t227237 = Jmax(0.0, to_88364); set(out7_88363, NM(3525), Value(t227237), SITE(145414)); t227237; });
}
}
}
(void)({ const Value t227238 = self; ({ const Value t227239[] = {out7_88363, Value(d_88360), v_88344}; invoke(t227238, NM(595), SITE(145415), t227239, uint32_t(3)); }); });
return out7_88363;
}
// id 137832
Value w15680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t227630 = G.LANDS2_3168; element(t227630, get(get(self, NM(328), SITE(145797)), NM(287), SITE(145798))); }), NM(1), SITE(145799));
}
// function 138796
Value w15800(const Call& c) { (void)c;      
return undefined;
}
// function 141090
Value w16106(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89426 = c.fn->held_()[0];  Value c3_89454 = c[0]; 
return ({ const Value t230646 = ({ const Value t230643[] = {s2_89426, c3_89454}; call(G.fit_4273, undefined, t230643, uint32_t(2)); }); !truthy(t230646) ? t230646 : ({ const Value t230644 = get(c3_89454, NM(1801), SITE(148677)); ({ const Value t230645[] = {Value(function(w16107, "", 1, {}, 2))}; invoke(t230644, NM(8), SITE(148678), t230645, uint32_t(1)); }); }); });
}
// place5 142224
Value w16168(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89593 = c[0]; 
for (Walk t230943(listed({TX(3296), TX(3079), TX(13834)})); t230943.next();) { Value c2_89594 = t230943.now();
{
Value l_89595 = f4395(s2_89593, c2_89594); Value k_89596 = ({ const Value t230944 = l_89595; ({ const Value t230945[] = {Value(function(w16169, "", 1, {}, 2))}; invoke(t230944, NM(614), SITE(148961), t230945, uint32_t(1)); }); });
if (less(k_89596, Value(0.0), 3)) {
return glue({({ const Value t230946[] = {add(k_89596, Value(1.0))}; call(G.nth_4314, undefined, t230946, uint32_t(1)); }), TX(3203), get(element(G.CLASSES_4161, c2_89594), NM(18), SITE(148962))});
}
}
}
return TX(26);
}
// dayOf3 142232
Value w16172(const Call& c) { (void)c;     Value s2_89600 = c[0]; 
return (truthy(get(s2_89600, NM(1899), SITE(148981))) ? (truthy(({ const Value t230954 = listed({TX(2981), TX(3020)}); ({ const Value t230955[] = {get(get(s2_89600, NM(1899), SITE(148978)), NM(9), SITE(148979))}; invoke(t230954, NM(401), SITE(148980), t230955, uint32_t(1)); }); })) ? TX(2985) : TX(2989)) : TX(26));
}
// function 142397
Value w16244(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89753 = c[0]; 
return ({ const Value t231610[] = {c3_89753}; call(G.winterCar_4321, undefined, t231610, uint32_t(1)); });
}
// pass 142574
Value w16338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89921 = c[0]; Value res_89922 = c[1]; 
(void)({ const bool t232309 = true; set(r_89921, NM(2201), Value(t232309), SITE(150462)); t232309; });
(void)({ const Value t232310 = r_89921; ({ const Value t232311[] = {res_89922}; invoke(t232310, NM(834), SITE(150463), t232311, uint32_t(1)); }); });
return undefined;
}
// word 142733
Value w16362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90000 = c[0]; 
Value run9_90001 = get(self, NM(100), SITE(150789));
if ((!truthy(run9_90001) || !equal(get(t_90000, NM(1622), SITE(150790)), Value(1.0)))) {
return null;
}
Value d_90002 = (truthy(get(run9_90001, NM(1968), SITE(150792))) ? ({ const Value t232530 = self; ({ const Value t232531[] = {run9_90001}; invoke(t232530, NM(831), SITE(150791), t232531, uint32_t(1)); }); }) : Value(0.0)); bool on13_90003 = ({ Value t232532 = get(t_90000, NM(25), SITE(150793)); less(t232532, Value((-(equal(get(run9_90001, NM(387), SITE(150794)), TX(3079)) ? 0.4 : 0.5))), 3); });
return (on13_90003 ? TX(2639) : (((less(d_90002, Value((-0.6)), 0) && less(get(t_90000, NM(25), SITE(150798)), Value(0.0), 0)) && less(get(t_90000, NM(25), SITE(150799)), d_90002, 3)) ? glue({get(get(run9_90001, NM(1968), SITE(150795)), NM(18), SITE(150796)), TX(14533)}) : (equal(get(run9_90001, NM(387), SITE(150797)), TX(3079)) ? TX(14534) : TX(14535))));
}
// function 143335
Value w16396(const Call& c) { (void)c;     Value c2_90053 = c[0]; 
return ({ const Value t232679 = c2_90053; ({ const Value t232680[] = {TX(3495), Value(function(w16397, "", 1, {c2_90053}, 2))}; invoke(t232679, NM(2073), SITE(150975), t232680, uint32_t(2)); }); });
}
// constructor 143726
Value w16458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t233212[] = {null}; superCall(self, c.fn, t233212, uint32_t(1), fresh); });
(void)({ const double t233213 = 1.0; set(get(self, NM(1689), SITE(151479)), NM(2407), Value(t233213), SITE(151480)); t233213; });
return self;
}
// backs2 143956
Value w16491(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90320 = c[0]; Value b_90321 = c[1]; 
Value l_90322 = Value(array());
{ Value q2_90323 = a2_90320;
for (; less(add(q2_90323, Value(0.3)), b_90321, 2); (void)(q2_90323 = ({ Value t233361 = q2_90323; add(t233361, Value(G.TICK_4390)); }))) {
(void)({ const Value t233363 = l_90322; ({ const Value t233364[] = {q2_90323}; invoke(t233363, NM(5), SITE(151669), t233364, uint32_t(1)); }); });
} }
return l_90322;
}
// extras 144035
Value w16522(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_6040;
}
// HIGH 145245
Value w16711(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_4512);
}
// DIM 145271
Value w16732(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_4489;
}
// talk 146610
Value w16871(const Call& c) { (void)c;     Value a2_91125 = c[0]; 
return ({ Obj* t235505 = object(3); copyInto(t235505, a2_91125); t235505->put(NM(372), ({ const Value t235508 = ({ const Value t235506 = get(a2_91125, NM(372), SITE(153246)); ({ const Value t235507[] = {Value(function(w16872, "", 1, {}, 2))}; invoke(t235506, NM(4), SITE(153247), t235507, uint32_t(1)); }); }); ({ const Value t235509[] = {Value(function(w16873, "", 1, {}, 2))}; invoke(t235508, NM(41), SITE(153248), t235509, uint32_t(1)); }); })); t235505->put(NM(6), Value(function(w16874, "at", 1, {a2_91125}, 2))); Value{t235505}; });
}
// function 148772
Value w17090(const Call& c) { (void)c;     Value l_91710 = c[0]; 
return listed({element(l_91710, 0.0), l_91710});
}
// function 148820
Value w17102(const Call& c) { (void)c;   const Value t_91731 = c.fn->held_()[0]; const Value a2_91725 = c.fn->held_()[1]; const Value x_91733 = c.fn->held_()[2]; const bool run9_91734 = truthy(c.fn->held_()[3]);  Value p_91735 = c[0]; 
if (less(t_91731, Value(6.9), 0)) {
(void)({ const Value t236942 = p_91735; ({ const Value t236943[] = {add(a2_91725, Value(0.09)), Value(0.0), Value(function(w17103, "", 1, {}, 2))}; invoke(t236942, NM(546), SITE(154116), t236943, uint32_t(3)); }); });
}
if (less(t_91731, Value(12.0), 0)) {
(void)({ const Value t236944 = p_91735; ({ const Value t236945[] = {x_91733, Value(0.0), Value(function(w17104, "", 1, {t_91731, Value(run9_91734)}, 2)), Value(0.0), Value((less(t_91731, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t236944, NM(546), SITE(154117), t236945, uint32_t(6)); }); });
}
return undefined;
}
// function 149101
Value w17186(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91977 = c[0]; 
const Value t237591 = c2_91977; needObject(t237591); Value P14_91978 = get(t237591, NM(99), SITE(154638)); Value x_91979 = add(get(get(get(P14_91978, NM(6), SITE(154639)), NM(95), SITE(154640)), NM(0), SITE(154641)), Value(0.5)); Value w_91980 = ({ const Value t237592[] = {TX(2707), get(P14_91978, NM(562), SITE(154642)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t237592, uint32_t(3)); });
(void)({ const Value t237595 = ({ const Value t237593 = w_91980; ({ const Value t237594[] = {add(x_91979, Value(0.4)), Value(1.15), made(SHAPE(94), {TX(2805)})}; invoke(t237593, NM(895), SITE(154643), t237594, uint32_t(3)); }); }); ({ const Value t237596[] = {Value((-1.0))}; invoke(t237595, NM(117), SITE(154644), t237596, uint32_t(1)); }); });
Value t0_91981 = get(w_91980, NM(89), SITE(154645)); Value SHUT2_91982 = add(t0_91981, Value(1.9));
(void)({ const Value t237603 = ({ const Value t237601 = ({ const Value t237599 = ({ const Value t237597 = w_91980; ({ const Value t237598[] = {TX(799), Value(2.6)}; invoke(t237597, NM(899), SITE(154646), t237598, uint32_t(2)); }); }); ({ const Value t237600[] = {TX(697), Value(1.4)}; invoke(t237599, NM(899), SITE(154647), t237600, uint32_t(2)); }); }); ({ const Value t237602[] = {get(P14_91978, NM(562), SITE(154648)), Value(1.15)}; invoke(t237601, NM(895), SITE(154649), t237602, uint32_t(2)); }); }); invoke(t237603, NM(85), SITE(154650), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91980, NM(89), SITE(154651)), Value(array()), listed({listed({SHUT2_91982, TX(1161), Value(0.0), Value(0.2)})}), Value(function(w17187, "at", 1, {w_91980, SHUT2_91982, t0_91981, x_91979}, 2))});
}
// seeded 149196
Value w17227(const Call& c) { (void)c;     Value n3_92046 = c[0]; 
Box* s2_92047 = box(Value(({ const double t237704 = Jmod(((num(n3_92046) * 48271.0) + 11.0), 2147483647.0); truthy(t237704) ? t237704 : 1.0; })));
{ double i_92048 = 0.0;
for (; (i_92048 < 5.0); (i_92048 = (i_92048 + 1.0))) {
(void)(s2_92047->v = Value(Jmod((num(s2_92047->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w17228, "", 0, {Value(reinterpret_cast<uint64_t>(s2_92047), 0)}, 2));
}
// part 149333
Value w17239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92070 = c[0]; 
return ({ const Value t237796 = get(self, NM(900), SITE(154824)); const Value t237797 = k_92070; Value t237795 = element(t237796, t237797); if (!truthy(t237795)) { t237795 = ({ const Value t237798 = self; ({ const Value t237799[] = {get(self, NM(41), SITE(154825)), element(get(get(self, NM(41), SITE(154826)), NM(645), SITE(154827)), k_92070), k_92070}; invoke(t237798, NM(1020), SITE(154828), t237799, uint32_t(3)); }); }); put(t237796, t237797, t237795); } t237795; });
}
// function 149911
Value w17303(const Call& c) { (void)c;   const Value x_92270 = c.fn->held_()[0]; const Value f3_92271 = c.fn->held_()[1];  Value text2_92272 = c[0]; Value X_92273 = c[1]; Value Y_92274 = c[2]; Value max13_92275 = c[3]; 
Value w_92276 = ({ const Value t238475 = get(({ const Value t238473 = x_92270; ({ const Value t238474[] = {text2_92272}; invoke(t238473, NM(50), SITE(155441), t238474, uint32_t(1)); }); }), NM(51), SITE(155442)); truthy(t238475) ? t238475 : Value(0.0); }); Value a2_92277 = get(x_92270, NM(52), SITE(155443)); Value c2_92278 = add(X_92273, Value((equal(a2_92277, TX(34)) ? 0.0 : ((equal(a2_92277, TX(32)) || equal(a2_92277, TX(6466))) ? ((-num(w_92276)) / 2.0) : (num(w_92276) / 2.0)))));
(void)({ const Value t238476 = x_92270; invoke(t238476, NM(54), SITE(155444), nullptr, uint32_t(0)); });
(void)({ const Value t238477 = x_92270; ({ const Value t238478[] = {Value((2.0 * num(c2_92278))), Value(0.0)}; invoke(t238477, NM(120), SITE(155445), t238478, uint32_t(2)); }); });
(void)({ const Value t238479 = x_92270; ({ const Value t238480[] = {Value((-1.0)), Value(1.0)}; invoke(t238479, NM(122), SITE(155446), t238480, uint32_t(2)); }); });
(void)({ const Value t238481 = f3_92271; ({ const Value t238482[] = {x_92270, text2_92272, X_92273, Y_92274}; invoke(t238481, NM(63), SITE(155447), t238482, uint32_t(4)); }); });
(void)({ const Value t238483 = x_92270; invoke(t238483, NM(61), SITE(155448), nullptr, uint32_t(0)); });
return undefined;
}
// view 150137
Value w17334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92347 = get(self, NM(100), SITE(155870));
return (equal(Value(kindOf(get(r_92347, NM(433), SITE(155874)))), TX(252)) ? ({ const Value t238882 = r_92347; ({ const Value t238883[] = {get(r_92347, NM(827), SITE(155871))}; invoke(t238882, NM(433), SITE(155872), t238883, uint32_t(1)); }); }) : get(r_92347, NM(433), SITE(155873)));
}
// function 150334
Value w17370(const Call& c) { (void)c;   const Value G14_92432 = c.fn->held_()[0]; const double up6_92440 = num(c.fn->held_()[1]);  Value p2_92474 = c[0]; 
return f4676(p2_92474, G14_92432, Value(up6_92440), Value(false));
}
// function 150625
Value w17435(const Call& c) { (void)c;   const Value c3_92648 = c.fn->held_()[0];  Value q2_92649 = c[0]; 
return Value(({ Value t239909 = get(q2_92649, NM(1), SITE(156892)); equal(t239909, get(c3_92648, NM(1), SITE(156893))); }));
}
// tread2 150806
Value w17460(const Call& c) { (void)c;     Value p_92711 = c[0]; Value q2_92712 = c[1]; Value m3_92713 = c[2]; 
Value r_92714 = get(q2_92712, NM(313), SITE(157080)); double h4_92715 = (1.0 - num(get(m3_92713, NM(174), SITE(157081))));
{ double a2_92716 = 0.2;
for (; (a2_92716 < (M_PI - 0.1)); (void)(a2_92716 = (a2_92716 + 0.11))) {
if ((h4_92715 > 0.08)) {
{
double c2_92717 = std::cos(a2_92716); double s2_92718 = (-std::sin(a2_92716));
(void)({ const Value t240095 = p_92711; ({ const Value t240096[] = {listed({listed({({ Value t240097 = get(q2_92712, NM(0), SITE(157082)); add(t240097, Value((c2_92717 * (num(r_92714) - 0.006)))); }), add(r_92714, Value((s2_92718 * (num(r_92714) - 0.006))))}), listed({({ Value t240098 = get(q2_92712, NM(0), SITE(157083)); add(t240098, Value((c2_92717 * ((num(r_92714) - 0.012) - (0.024 * h4_92715))))); }), add(r_92714, Value((s2_92718 * ((num(r_92714) - 0.012) - (0.024 * h4_92715)))))})}), TX(4855), Value(0.008)}; invoke(t240095, NM(330), SITE(157084), t240096, uint32_t(3)); }); });
}
}
} }
if ((h4_92715 < 0.5)) {
(void)({ const Value t240099 = p_92711; ({ const Value t240100[] = {get(q2_92712, NM(0), SITE(157085)), r_92714, Value((num(r_92714) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(15148), Value(0.009)}; invoke(t240099, NM(162), SITE(157086), t240100, uint32_t(7)); }); });
}
return undefined;
}
// back 150847
Value w17471(const Call& c) { (void)c;     Value p_92745 = c[0]; Value P14_92746 = c[1]; 
return ({ const Value t240142 = p_92745; ({ const Value t240143[] = {Value((num(get(P14_92746, NM(422), SITE(157109))) - 0.42)), Value(0.02), Value(function(w17472, "", 1, {}, 2)), Value(0.18)}; invoke(t240142, NM(546), SITE(157110), t240143, uint32_t(4)); }); });
}
// function 151216
Value w17524(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92878 = c[0]; 
return ({ const Value t240378 = p3_92878; ({ const Value t240379[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(3853), G.INK16_4725, Value(0.06)}; invoke(t240378, NM(313), SITE(157270), t240379, uint32_t(7)); }); });
}
// topAt 151583
Value w17592(const Call& c) { Globals& G = *now_; (void)c;     Value a2_93060 = c[0]; 
double i_93061 = 0.0;
while ((({ double t240852 = i_93061; (t240852 < (num(lengthOf(G.TOP9_4772, SITE(157611))) - 2.0)); }) && less(element(({ Value t240853 = G.TOP9_4772; element(t240853, (i_93061 + 1.0)); }), 0.0), a2_93060, 0))) {
(i_93061 = (i_93061 + 1.0));
}
const Value t240856 = listOf(listed({({ Value t240854 = G.TOP9_4772; element(t240854, i_93061); }), ({ Value t240855 = G.TOP9_4772; element(t240855, (i_93061 + 1.0)); })})); Value p_93062 = element(t240856, 0.0); Value q2_93063 = element(t240856, 1.0);
return ({ const Value t240857[] = {element(p_93062, 1.0), element(q2_93063, 1.0), ({ const Value t240858[] = {Value(({ double t240860 = (num(a2_93060) - num(element(p_93062, 0.0))); (t240860 / ({ Value t240859 = element(q2_93063, 0.0); (num(t240859) - num(element(p_93062, 0.0))); })); }))}; call(G.clamp45_4751, undefined, t240858, uint32_t(1)); })}; call(G.mix31_4752, undefined, t240857, uint32_t(3)); });
}
// function 151772
Value w17609(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_93176 = num(c.fn->held_()[0]); const Value car3_93172 = c.fn->held_()[1]; const double door4_93178 = num(c.fn->held_()[2]); const bool sat_93179 = truthy(c.fn->held_()[3]); const Value c2_93168 = c.fn->held_()[4];  Value x_93180 = c[0]; Value k_93181 = c[1]; 
double f3_93182 = Jmax(1.0, (52.0 / num(k_93181))); double K_93183 = (num(k_93181) * f3_93182);
(void)({ const Value t241140 = x_93180; ({ const Value t241141[] = {Value(0.0), Value(((-jolt_93176) * num(k_93181)))}; invoke(t241140, NM(120), SITE(157737), t241141, uint32_t(2)); }); });
(void)({ const Value t241142 = x_93180; ({ const Value t241143[] = {Value((1.0 / f3_93182)), Value((1.0 / f3_93182))}; invoke(t241142, NM(122), SITE(157738), t241143, uint32_t(2)); }); });
(void)({ const Value t241144 = car3_93172; ({ const Value t241145[] = {x_93180, made(SHAPE(2032), {Value(function(w17610, "X", 1, {Value(K_93183)}, 2)), Value(0.0), Value(K_93183), Value((60.0 * K_93183)), Value((12.0 * K_93183))}), made(SHAPE(2465), {({ const Value t241146[] = {Value(door4_93178)}; call(G.clamp45_4751, undefined, t241146, uint32_t(1)); }), Value(sat_93179), get(c2_93168, NM(84), SITE(157739))})}; invoke(t241144, NM(429), SITE(157740), t241145, uint32_t(3)); }); });
return undefined;
}
// cam 151866
Value w17624(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93251 = c[0]; 
Value l_93252 = ({ const Value t241244 = G.lot3_4791; ({ const Value t241245[] = {c2_93251}; invoke(t241244, NM(777), SITE(157792), t241245, uint32_t(1)); }); }); Value e_93253 = ({ const Value t241246 = G.lot3_4791; ({ const Value t241247[] = {l_93252}; invoke(t241246, NM(85), SITE(157793), t241247, uint32_t(1)); }); }); double f3_93254 = Jmin(1.0, ({ Value t241248 = get(c2_93251, NM(321), SITE(157794)); (num(t241248) / num(add(e_93253, Value(2.4)))); }));
if (truthy(get(c2_93251, NM(565), SITE(157795)))) {
return made(SHAPE(187), {Value((num(e_93253) / 2.0)), Value(f3_93254)});
}
Value at11_93255 = ({ const Value t241249 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t241250[] = {Value(function(w17625, "", 2, {l_93252, c2_93251}, 2)), Value(0.0)}; invoke(t241249, NM(613), SITE(157796), t241250, uint32_t(2)); }); }); Value u_93256 = ({ const Value t241251[] = {get(c2_93251, NM(89), SITE(157797)), Value((G.SIGN2_4789 + 0.1)), Value((G.SIGN2_4789 + 1.9))}; call(G.st_4754, undefined, t241251, uint32_t(3)); }); double z_93257 = Jmax(0.6, f3_93254);
return made(SHAPE(187), {({ const Value t241252[] = {at11_93255, ({ const Value t241253[] = {Value((num(get(element(l_93252, 3.0), NM(361), SITE(157798))) - 0.6)), Value(0.0), e_93253}; call(G.clamp45_4751, undefined, t241253, uint32_t(3)); }), u_93256}; call(G.mix31_4752, undefined, t241252, uint32_t(3)); }), ({ const Value t241254[] = {Value(1.0), Value(z_93257), u_93256}; call(G.mix31_4752, undefined, t241254, uint32_t(3)); })});
}
// function 152305
Value w17686(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_93464 = c[0]; 
return Value(({ Value t241938 = element(q2_93464, 0.0); less(t241938, get(self, NM(89), SITE(158259)), 3); }));
}
// function 153036
Value w17767(const Call& c) { Globals& G = *now_; (void)c;   const Value b_93858 = c.fn->held_()[0]; const double h4_93854 = num(c.fn->held_()[1]); Box* z_93888 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_93852 = num(c.fn->held_()[3]);  Value p2_93890 = c[0]; 
Value u_93891 = ({ const Value t243094[] = {Value(0.052), Value((-0.098)), b_93858}; call(G.mix34_4808, undefined, t243094, uint32_t(3)); });
(void)({ const Value t243095 = p2_93890; ({ const Value t243096[] = {listed({listed({u_93891, Value((((-h4_93854) / 2.0) - 0.0015))}), listed({add(u_93891, Value(0.002)), Value((less(z_93888->v, Value((th_93852 - 0.004)), 1) ? ((h4_93854 / 2.0) + 0.001) : ((-h4_93854) / 2.0)))})}), (less(z_93888->v, Value((th_93852 - 0.004)), 1) ? TX(15506) : TX(15507)), Value(0.0062)}; invoke(t243095, NM(330), SITE(159294), t243096, uint32_t(3)); }); });
return undefined;
}
// function 153048
Value w17770(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_93906 = c[0]; 
return ({ const Value t243106 = self; ({ const Value t243107[] = {p2_93906, Value(true)}; invoke(t243106, NM(592), SITE(159298), t243107, uint32_t(2)); }); });
}
// heapOf 153119
Value w17785(const Call& c) { Globals& G = *now_; (void)c;     Value v_93964 = c[0]; 
double n3_93965 = Jmax(0.0, std::floor((num(v_93964) / G.PACK_4836)));
return made(SHAPE(2479), {Value(n3_93965), Value(Jmax(0.0, (num(v_93964) - (n3_93965 * G.PACK_4836)))), v_93964});
}
// function 154518
Value w17982(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94703 = c[0]; 
(void)({ const Value t245018 = p2_94703; ({ const Value t245019[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(15722), G.INK21_4878, Value(0.003)}; invoke(t245018, NM(284), SITE(160420), t245019, uint32_t(7)); }); });
(void)({ const Value t245020 = p2_94703; ({ const Value t245021[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(15738), Value(0.0)}; invoke(t245020, NM(284), SITE(160421), t245021, uint32_t(6)); }); });
for (Walk t245022(listed({listed({Value((-0.03)), Value(0.01), TX(3993)}), listed({Value(0.02), Value((-0.012)), TX(15739)}), listed({Value(0.035), Value(0.02), TX(15740)})})); t245022.next();) { const Value t245023 = listOf(t245022.now()); Value a2_94704 = element(t245023, 0.0); Value b_94705 = element(t245023, 1.0); Value c2_94706 = element(t245023, 2.0);
(void)({ const Value t245024 = p2_94703; ({ const Value t245025[] = {a2_94704, b_94705, Value(0.017), c2_94706, G.INK21_4878, Value(0.002)}; invoke(t245024, NM(133), SITE(160422), t245025, uint32_t(6)); }); });
}
return undefined;
}
// kid 154827
Value w18031(const Call& c) { (void)c;     Value q2_94832 = c[0]; 
return made(SHAPE(2517), {Value(8.6), Value(9.0), listed({TX(302), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(995), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3642), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(995), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3642), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(995), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3642), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4133), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6230), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w18032, "live", 2, {}, 2)), Value(function(w18039, "over", 1, {}, 2))});
}
// doomoffer 155041
Value w18069(const Call& c) { (void)c;     Value q2_94927 = c[0]; 
return made(SHAPE(2500), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4116), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4128), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6326), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w18070, "back", 3, {}, 2)), Value(function(w18073, "live", 2, {q2_94927}, 2))});
}
// photo 155157
Value w18087(const Call& c) { (void)c;     Value q2_94971 = c[0]; 
return made(SHAPE(2525), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(15852)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(15852)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(15852)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(15852)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(15852)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(15852)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(15852)})}), listed({listed({Value(1.1), TX(704), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(704), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4234), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4115), Value((-11.0)), Value(0.1)})}), Value(function(w18088, "back", 1, {}, 2)), Value(function(w18090, "live", 2, {}, 2))});
}
// inUnits 155320
Value w18123(const Call& c) { Globals& G = *now_; (void)c;     Value t_95063 = c[0]; 
if (!equal(element(get(get(G.U_106, NM(659), SITE(160926)), NM(876), SITE(160927)), 0.0), Value(1.0))) {
(void)(t_95063 = ({ const Value t246094 = t_95063; ({ const Value t246095[] = {regex(TX(15886), "g"), Value(function(w18124, "", 2, {}, 2))}; invoke(t246094, NM(1653), SITE(160928), t246095, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_106, NM(659), SITE(160929)), NM(527), SITE(160930)), 0.0), Value(1.0))) {
(void)(t_95063 = ({ const Value t246098 = ({ const Value t246096 = t_95063; ({ const Value t246097[] = {regex(TX(15887), "g"), Value(function(w18125, "", 2, {}, 2))}; invoke(t246096, NM(1653), SITE(160931), t246097, uint32_t(2)); }); }); ({ const Value t246099[] = {regex(TX(15888), "g"), Value(function(w18126, "", 2, {}, 2))}; invoke(t246098, NM(1653), SITE(160932), t246099, uint32_t(2)); }); }));
}
return t_95063;
}
// out 155645
Value w18169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95131 = c[0]; 
(void)({ const Value t246506 = self; invoke(t246506, NM(1971), SITE(161345), nullptr, uint32_t(0)); });
(void)({ const Value t246507 = listed({TX(2713)}); set(self, NM(6), t246507, SITE(161346)); t246507; });
Value s2_95132 = get(self, NM(283), SITE(161347)); Value j_95133 = ({ const Value t246508 = get(s2_95132, NM(527), SITE(161348)); ({ const Value t246509[] = {Value(function(w18170, "", 1, {c2_95131}, 2))}; invoke(t246508, NM(469), SITE(161349), t246509, uint32_t(1)); }); }); Value car3_95134 = ({ const Value t246515 = ({ Value t246511; t246511 = ({ const Value t246512 = j_95133; if (t246512.none()) goto L246510; get(t246512, NM(907), SITE(161350)); }); L246510: t246511; }); truthy(t246515) ? t246515 : ({ const Value t246513 = get(s2_95132, NM(1371), SITE(161351)); ({ const Value t246514[] = {Value(function(w18171, "", 1, {c2_95131}, 2))}; invoke(t246513, NM(469), SITE(161352), t246514, uint32_t(1)); }); }); }); Value extra2_95135 = ({ Obj* t246516 = object(2); copyInto(t246516, (truthy(j_95133) ? made(SHAPE(2532), {get(j_95133, NM(1), SITE(161353))}) : Value(object()))); copyInto(t246516, (truthy(get(c2_95131, NM(1428), SITE(161355))) ? made(SHAPE(2533), {get(c2_95131, NM(1428), SITE(161354))}) : Value(object()))); Value{t246516}; });
(void)({ const Value t246517 = get(self, NM(3282), SITE(161356)); ({ const Value t246518[] = {f4499(s2_95132, car3_95134), made(SHAPE(2534), {made(SHAPE(2535), {s2_95132, ({ const Value t246519[] = {car3_95134}; call(G.tellsOf_4246, undefined, t246519, uint32_t(1)); }), ({ const Value t246523 = ({ Value t246521; t246521 = ({ const Value t246522 = j_95133; if (t246522.none()) goto L246520; get(t246522, NM(1470), SITE(161357)); }); L246520: t246521; }); truthy(t246523) ? t246523 : Value((truthy(get(c2_95131, NM(1428), SITE(161358))) ? 6.0 : 0.0)); }), (truthy(({ const Value t246524 = j_95133; truthy(t246524) ? t246524 : get(c2_95131, NM(1428), SITE(161360)); })) ? get(c2_95131, NM(1844), SITE(161359)) : TX(26)), Value(!!truthy(({ Value t246526; t246526 = ({ const Value t246527 = j_95133; if (t246527.none()) goto L246525; get(t246527, NM(907), SITE(161361)); }); L246525: t246526; }))), get(c2_95131, NM(1428), SITE(161362))}), Value(function(w18172, "done", 1, {c2_95131, extra2_95135, self}, 2))})}; invoke(t246517, NM(1962), SITE(161363), t246518, uint32_t(2)); }); });
return undefined;
}
// function 157188
Value w18442(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_4958, NM(997), SITE(163071)), TX(2607)) && equal(get(G.S36_4958, NM(433), SITE(163072)), TX(2607))) && !truthy(G.sheet8_5081)) && !truthy(({ const Value t248206 = get(G.body2_4932, NM(43), SITE(163073)); ({ const Value t248207[] = {TX(218)}; invoke(t248206, NM(2207), SITE(163074), t248207, uint32_t(1)); }); }))));
}
// display 157245
Value w18476(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_95600 = ({ const Value t248408 = get(get(G.S36_4958, NM(1012), SITE(163287)), NM(301), SITE(163288)); truthy(t248408) ? t248408 : G.SIDE_STD_145; });
return glue({call(G.onScreen_5105, undefined, nullptr, uint32_t(0)), ({ const Value t248409[] = {TX(16281), TX(16282), listed({TX(16283), TX(16284), TX(16285)}), get(get(G.S36_4958, NM(1012), SITE(163289)), NM(839), SITE(163290)), ({ Value t248414 = listed({TX(26), TX(16403), glue({TX(16404), ({ const Value t248412 = ({ const Value t248410 = listed({TX(4697), TX(4501), TX(4561), TX(4351), TX(4212), TX(4683)}); ({ const Value t248411[] = {Value(function(w18477, "", 1, {}, 2))}; invoke(t248410, NM(41), SITE(163291), t248411, uint32_t(1)); }); }); ({ const Value t248413[] = {TX(2677)}; invoke(t248412, NM(42), SITE(163292), t248413, uint32_t(1)); }); }), TX(2621)})}); element(t248414, get(get(G.S36_4958, NM(1012), SITE(163293)), NM(839), SITE(163294))); })}; call(G.ask_5090, undefined, t248409, uint32_t(5)); }), ({ const Value t248415[] = {TX(16405), TX(16406), listed({TX(16285), TX(16407)}), get(get(G.S36_4958, NM(1012), SITE(163295)), NM(297), SITE(163296))}; call(G.ask_5090, undefined, t248415, uint32_t(4)); }), ({ const Value t248416[] = {TX(16408), TX(16409), listed({TX(16287), TX(16288)}), get(get(G.S36_4958, NM(1012), SITE(163297)), NM(18), SITE(163298)), TX(16410)}; call(G.ask_5090, undefined, t248416, uint32_t(5)); }), ({ const Value t248417[] = {TX(16411), TX(16412), listed({TX(16285), TX(16413), TX(16414), TX(16415), TX(16287)}), get(get(G.S36_4958, NM(1012), SITE(163299)), NM(77), SITE(163300)), (truthy(get(get(G.S36_4958, NM(2184), SITE(163301)), NM(77), SITE(163302))) ? TX(26) : TX(16416))}; call(G.ask_5090, undefined, t248417, uint32_t(5)); }), ({ const Value t248418[] = {TX(16417), TX(16418), G.SENSE_68, get(get(G.S36_4958, NM(1012), SITE(163303)), NM(2362), SITE(163304)), ({ Value t248419 = listed({TX(16419), TX(16420), TX(16421), TX(16422)}); element(t248419, get(get(G.S36_4958, NM(1012), SITE(163305)), NM(2362), SITE(163306))); })}; call(G.ask_5090, undefined, t248418, uint32_t(5)); }), (truthy(get(get(G.S36_4958, NM(1012), SITE(163309)), NM(2362), SITE(163310))) ? ({ const Value t248422 = ({ const Value t248420 = listed({TX(1122), TX(4640)}); ({ const Value t248421[] = {Value(function(w18478, "", 1, {}, 2))}; invoke(t248420, NM(41), SITE(163307), t248421, uint32_t(1)); }); }); ({ const Value t248423[] = {TX(26)}; invoke(t248422, NM(42), SITE(163308), t248423, uint32_t(1)); }); }) : TX(26)), ({ const Value t248424[] = {TX(16423), TX(16424), listed({TX(16287), TX(16425), TX(16381)}), get(get(G.S36_4958, NM(1012), SITE(163311)), NM(2230), SITE(163312)), ({ Value t248425 = listed({TX(16426), TX(16427), TX(16428)}); element(t248425, get(get(G.S36_4958, NM(1012), SITE(163313)), NM(2230), SITE(163314))); })}; call(G.ask_5090, undefined, t248424, uint32_t(5)); }), (truthy(get(get(G.S36_4958, NM(1012), SITE(163318)), NM(297), SITE(163319))) ? TX(26) : ({ const Value t248426[] = {TX(16429), TX(16430), ({ Arr* t248427 = array(2); t248427->push(TX(16431)); spread(t248427, ({ const Value t248428 = G.EXTRA_196; ({ const Value t248429[] = {Value(function(w18479, "", 1, {}, 2))}; invoke(t248428, NM(41), SITE(163315), t248429, uint32_t(1)); }); })); Value{t248427}; }), get(get(G.S36_4958, NM(1012), SITE(163316)), NM(1921), SITE(163317))}; call(G.ask_5090, undefined, t248426, uint32_t(4)); })), TX(16432), lengthOf(sd_95600, SITE(163320)), TX(16433), ({ const Value t248434 = ({ const Value t248432 = ({ const Value t248430 = global(NM(2), SITE(163321)); ({ const Value t248431[] = {G.SIDE_144}; invoke(t248430, NM(3), SITE(163322), t248431, uint32_t(1)); }); }); ({ const Value t248433[] = {Value(function(w18480, "", 1, {sd_95600}, 2))}; invoke(t248432, NM(41), SITE(163323), t248433, uint32_t(1)); }); }); ({ const Value t248435[] = {TX(26)}; invoke(t248434, NM(42), SITE(163324), t248435, uint32_t(1)); }); }), TX(16434), (truthy(get(get(G.S36_4958, NM(1012), SITE(163325)), NM(301), SITE(163326))) ? TX(16435) : TX(26)), ({ const Value t248436[] = {TX(16436), TX(16437), listed({TX(16287), TX(16288)}), get(get(G.S36_4958, NM(1012), SITE(163327)), NM(3783), SITE(163328)), TX(16438)}; call(G.ask_5090, undefined, t248436, uint32_t(5)); })});
}
// function 157274
Value w18495(const Call& c) { Globals& G = *now_; (void)c;     Value p_95631 = c[0]; Value i_95632 = c[1]; 
return ({ const Value t248549[] = {p_95631, i_95632, TX(32)}; call(G.padPart_5099, undefined, t248549, uint32_t(3)); });
}
// function 157332
Value w18525(const Call& c) { Globals& G = *now_; (void)c;     Value k_95657 = c[0]; 
return Value(({ Value t248648 = element(get(G.S36_4958, NM(1012), SITE(163510)), k_95657); equal(t248648, element(G.SPEED_69, k_95657)); }));
}
// function 157922
Value w18633(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t249141 = true; set(G.S36_4958, NM(1592), Value(t249141), SITE(163914)); t249141; });
(void)({ const Value t249142 = G.host3_4939; ({ const Value t249143[] = {TX(4526), made(SHAPE(59), {Value(0.0)})}; invoke(t249142, NM(2174), SITE(163915), t249143, uint32_t(2)); }); });
return undefined;
}
// function 157992
Value w18657(const Call& c) { (void)c;     Value q2_95749 = c[0]; 
return element(q2_95749, 0.0);
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f12, "roadshape.js:74 at11"},
{(const void*)w77, "figure.js:192 melon"},
{(const void*)w89, "figure.js:195 broom"},
{(const void*)w97, "figure.js:196 paper"},
{(const void*)w237, "germanykit.js:13 beam"},
{(const void*)w258, "germanykit.js:37 text"},
{(const void*)w558, "roadcars.js:75 function"},
{(const void*)w619, "fauna.js:188 function"},
{(const void*)w704, "stationroom.js:15 function"},
{(const void*)w715, "stationroom.js:79 function"},
{(const void*)w753, "roadstop.js:36 function"},
{(const void*)g975, "stationlocal.js:131 function"}, {(const void*)w975, "stationlocal.js:131 function"},
{(const void*)g1238, "stationrest.js:67 function"}, {(const void*)w1238, "stationrest.js:67 function"},
{(const void*)g1354, "stationmoon.js:23 function"}, {(const void*)w1354, "stationmoon.js:23 function"},
{(const void*)f1397, "stationway.js:13 foot"},
{(const void*)f1408, "stationway.js:30 at11"},
{(const void*)w1637, "roadcut.js:19 function"},
{(const void*)f1642, "roadcut.js:22 Yb"},
{(const void*)w1674, "groundwork.js:25 function"},
{(const void*)g1778, "cloudpaint.js:49 billow"}, {(const void*)w1778, "cloudpaint.js:49 billow"},
{(const void*)w1892, "roadview.js:221 function"},
{(const void*)f1928, "roadview.js:346 homes"},
{(const void*)w1958, "roadview.js:404 function"},
{(const void*)f2002, "roadview.js:483 h5"},
{(const void*)f2031, "roadview.js:560 zf"}, {(const void*)w2031, "roadview.js:560 zf"},
{(const void*)f2096, "roadview.js:676 verge5"},
{(const void*)w2163, "roadview.js:261 function"},
{(const void*)w2167, "roadview.js:261 function"},
{(const void*)w2191, "roadview.js:540 function"},
{(const void*)f2390, "japankit.js:141 lo"},
{(const void*)f2393, "japankit.js:144 at11"},
{(const void*)w2434, "japantokyo.js:57 function"},
{(const void*)f2524, "japantokyo.js:214 dome2"},
{(const void*)f2569, "moonstamp.js:38 make6"},
{(const void*)w2663, "mooncity.js:115 function"},
{(const void*)f2704, "mooncity.js:172 garden"},
{(const void*)w2733, "mooncity.js:193 function"},
{(const void*)f2807, "moonsky.js:63 heaven2"}, {(const void*)w2807, "moonsky.js:63 heaven2"},
{(const void*)f2816, "moonsky.js:87 r"},
{(const void*)w2824, "moonrest.js:16 function"},
{(const void*)w2841, "dreamview.js:36 function"},
{(const void*)f2896, "moonlockview.js:75 frame2"},
{(const void*)w3035, "form3.js:152 function"},
{(const void*)w3087, "houses.js:34 sheet"},
{(const void*)f3249, "nevadaview.js:128 free4"},
{(const void*)f3423, "africalittles.js:13 file"},
{(const void*)f3489, "stalls.js:48 stallRow"},
{(const void*)w3604, "africaplaces.js:104 function"},
{(const void*)f3609, "africaplaces.js:111 fronts10"}, {(const void*)w3609, "africaplaces.js:111 fronts10"},
{(const void*)w3716, "floridaplaces.js:133 function"},
{(const void*)f3936, "solid.js:55 U2"},
{(const void*)w3984, "solid.js:74 wide"},
{(const void*)w3993, "solid.js:82 function"},
{(const void*)f3998, "solid.js:84 tex3"}, {(const void*)w3998, "solid.js:84 tex3"},
{(const void*)w4026, "solid.js:115 function"},
{(const void*)w4043, "traffic.js:26 lam"},
{(const void*)w4047, "traffic.js:27 function"},
{(const void*)w4054, "traffic.js:35 bump2"},
{(const void*)f4118, "sides.js:9 sides"},
{(const void*)f4156, "shopwrecks.js:46 blown"}, {(const void*)w4156, "shopwrecks.js:46 blown"},
{(const void*)w4328, "builder.js:46 function"},
{(const void*)w4347, "builder.js:69 ok"},
{(const void*)f4442, "career.js:395 offer"},
{(const void*)w4462, "career.js:495 function"},
{(const void*)w4475, "career.js:633 function"},
{(const void*)w4523, "career.js:768 function"},
{(const void*)w4550, "career.js:817 function"},
{(const void*)w4556, "career.js:826 function"},
{(const void*)w4561, "career.js:841 function"},
{(const void*)w4584, "career.js:847 function"},
{(const void*)w4622, "shoprudy.js:25 function"},
{(const void*)w4630, "shoprudy.js:31 function"},
{(const void*)w4650, "shoprudy.js:39 function"},
{(const void*)w4723, "shopunder.js:39 function"},
{(const void*)w4766, "shopollie.js:72 function"},
{(const void*)w4985, "shopshed.js:173 function"},
{(const void*)w5039, "shopshed.js:238 at"},
{(const void*)w5054, "shopshed.js:254 fx"},
{(const void*)w5059, "shopshed.js:263 function"},
{(const void*)w5189, "shopacts.js:84 function"},
{(const void*)w5513, "noise.js:3 hash"},
{(const void*)w5732, "dials2.js:98 back"},
{(const void*)w5794, "dials2.js:271 max"},
{(const void*)w5814, "dials2.js:320 function"},
{(const void*)w5989, "dials.js:272 live"},
{(const void*)w6045, "dials.js:364 function"},
{(const void*)w6071, "dials.js:386 pos"},
{(const void*)f6110, "dials.js:464 at11"},
{(const void*)w6127, "form.js:37 beginPath"},
{(const void*)w6160, "figure.js:13 hips"},
{(const void*)w6240, "figure.js:94 hug"},
{(const void*)w6287, "lineup.js:7 beams"},
{(const void*)w6445, "germanchurches.js:26 draw"},
{(const void*)f6556, "alpsview.js:72 P14"},
{(const void*)w6763, "germanyland.js:64 has"},
{(const void*)w6842, "germanylittles.js:45 whitegate"},
{(const void*)w6846, "germanylittles.js:54 hayracks"},
{(const void*)w6945, "roadcars.js:68 rvtow"},
{(const void*)w6989, "roaddrivers.js:70 bell"},
{(const void*)w7035, "roadfast.js:77 function"},
{(const void*)w7118, "roadhand.js:18 rail"},
{(const void*)w7123, "roadhand.js:34 word"},
{(const void*)w7273, "roadside.js:53 rail"},
{(const void*)w7370, "roadstop.js:60 lampOn"},
{(const void*)w7382, "roadstop.js:98 roof"},
{(const void*)w7416, "roadstop.js:162 function"},
{(const void*)w7428, "roadstop.js:183 function"},
{(const void*)w7444, "stationlocal.js:9 function"},
{(const void*)g7519, "stationplays.js:82 function"}, {(const void*)w7519, "stationplays.js:82 function"},
{(const void*)g7530, "stationplays.js:89 function"}, {(const void*)w7530, "stationplays.js:89 function"},
{(const void*)g7566, "stationplays.js:106 function"}, {(const void*)w7566, "stationplays.js:106 function"},
{(const void*)w7645, "stationlife.js:100 also"},
{(const void*)w7934, "paint.js:83 draw"},
{(const void*)w7950, "carvents.js:42 without"},
{(const void*)w7969, "carart.js:1267 closePath"},
{(const void*)w8004, "carart.js:1333 lumOf"},
{(const void*)w8038, "roadage.js:53 function"},
{(const void*)w8061, "roadage.js:81 function"},
{(const void*)w8140, "cloudpaint.js:19 wo"},
{(const void*)w8191, "cloudpaint.js:182 nlc"},
{(const void*)w8250, "weather.js:118 soak"},
{(const void*)w8266, "wild.js:16 when"},
{(const void*)w8287, "wild.js:60 garment"},
{(const void*)w8307, "wild.js:85 function"},
{(const void*)w8322, "wild.js:118 pieces"},
{(const void*)w8335, "wild.js:139 function"},
{(const void*)w8410, "weatherview.js:179 grit"},
{(const void*)w8642, "rails.js:72 lamp8"},
{(const void*)w8671, "asiaview.js:10 pane2"},
{(const void*)w8689, "asiaview.js:33 function"},
{(const void*)w8696, "asiaview.js:42 palm"},
{(const void*)w8742, "asiaview.js:229 graves"},
{(const void*)w8903, "japankit.js:98 function"},
{(const void*)w8951, "japantokyo.js:116 pencil"},
{(const void*)w9067, "moonstamp.js:15 area"},
{(const void*)w9125, "moontown.js:25 garden"},
{(const void*)w9190, "moontown.js:104 basket"},
{(const void*)w9223, "mooncity.js:15 top"},
{(const void*)w9264, "mooncity.js:134 dusty"},
{(const void*)w9267, "mooncity.js:196 function"},
{(const void*)w9300, "moonsights.js:8 farcity"},
{(const void*)w9306, "moonsights.js:15 function"},
{(const void*)w9439, "moonlockview.js:11 role"},
{(const void*)f9571, "moon.js:84 top2"},
{(const void*)w9702, "moon.js:155 function"},
{(const void*)w9800, "houses.js:8 function"},
{(const void*)f9963, "scene.js:137 P14"},
{(const void*)w9981, "scene.js:159 function"},
{(const void*)f10070, "moonview.js:23 face4"},
{(const void*)w10096, "moonview.js:86 moves"},
{(const void*)w10183, "alpssights.js:97 bighotel"},
{(const void*)w10213, "alpsvillage.js:19 lift2"},
{(const void*)w10259, "alpsland.js:17 function"},
{(const void*)w10263, "alpsland.js:20 strip"},
{(const void*)w10264, "alpsland.js:20 function"},
{(const void*)w10344, "alpslittles.js:40 function"},
{(const void*)w10396, "alps.js:80 shop"},
{(const void*)w10433, "nevadaview.js:39 ocotillo"},
{(const void*)w10518, "nevadaview.js:272 tiedhorse"},
{(const void*)w10566, "nevadaland.js:8 function"},
{(const void*)w10583, "nevadaland.js:27 aspen"},
{(const void*)w10615, "nevadaland.js:139 function"},
{(const void*)w10687, "nevadasights.js:12 rooted"},
{(const void*)w10776, "nevadasights.js:117 shorehouses"},
{(const void*)w10800, "nevadasights.js:146 fossilhall"},
{(const void*)w10857, "nevadalittles.js:44 lowjets"},
{(const void*)w10861, "nevadalittles.js:51 campfire"},
{(const void*)w11052, "nevada.js:42 species"},
{(const void*)f11072, "africaplants.js:16 h4"},
{(const void*)w11107, "africaplants.js:32 function"},
{(const void*)w11121, "africahouses.js:6 lamp5"},
{(const void*)w11182, "africalittles.js:48 function"},
{(const void*)w11380, "africamarket.js:13 function"},
{(const void*)w11387, "africamarket.js:19 function"},
{(const void*)w11418, "africamarket.js:43 lanterns"},
{(const void*)w11521, "asiaplaces.js:214 function"},
{(const void*)w11557, "africaplaces.js:11 date"},
{(const void*)w11561, "africaplaces.js:19 cape"},
{(const void*)w11571, "africaplaces.js:78 wins"},
{(const void*)w11574, "africaplaces.js:90 function"},
{(const void*)w11660, "africaplaces.js:215 minttea"},
{(const void*)w11842, "asia.js:61 species"},
{(const void*)w11967, "floridaview.js:210 waterslides"},
{(const void*)w12015, "floridaview.js:263 turtlelog"},
{(const void*)w12024, "floridaview.js:272 panther"},
{(const void*)w12029, "floridaview.js:278 tortoise"},
{(const void*)w12040, "floridaview.js:290 function"},
{(const void*)w12167, "floridaplaces.js:222 canetrain"},
{(const void*)w12192, "floridaplaces.js:240 function"},
{(const void*)w12310, "florida.js:76 function"},
{(const void*)w12328, "florida.js:109 function"},
{(const void*)w12389, "japanplaces.js:32 koiriver"},
{(const void*)w12589, "japanlittles.js:145 snowman"},
{(const void*)w12624, "japan.js:4 fair4"},
{(const void*)w12704, "pen.js:18 constructor"},
{(const void*)w12772, "traffic.js:78 back"},
{(const void*)w12790, "traffic.js:113 livery"},
{(const void*)w12851, "traffic.js:237 nose"},
{(const void*)w12939, "traffic.js:371 nose"},
{(const void*)w13121, "traffic.js:670 back"},
{(const void*)w13175, "eight.js:375 draw"},
{(const void*)w13385, "street.js:484 rear"},
{(const void*)w13414, "icons.js:29 lid3"},
{(const void*)w13442, "icons.js:361 bonnet"},
{(const void*)w13457, "icons.js:512 draw"},
{(const void*)w13477, "cars3.js:13 oct"},
{(const void*)w13703, "mirror.js:5 hear"},
{(const void*)w13717, "mirror.js:21 paintSky"},
{(const void*)w13773, "fall.js:33 ball"},
{(const void*)w13847, "view.js:115 function"},
{(const void*)w13878, "clocks.js:43 icon"},
{(const void*)w13938, "clocks.js:245 function"},
{(const void*)w13989, "room.js:36 function"},
{(const void*)w14046, "eight.js:9 door"},
{(const void*)w14084, "cars3.js:20 door"},
{(const void*)w14115, "cab.js:18 lamps"},
{(const void*)w14179, "shopthings.js:1 SIZE"},
{(const void*)w14183, "shopthings.js:1 bottles"},
{(const void*)w14320, "shopthings.js:127 function"},
{(const void*)w14325, "shopthings.js:131 mouse"},
{(const void*)w14341, "shopwrecks.js:4 rest"},
{(const void*)w14398, "heat.js:35 chip"},
{(const void*)w14426, "scene.js:137 phone"},
{(const void*)w14435, "scene.js:146 can"},
{(const void*)w14456, "scene.js:199 fy"},
{(const void*)w14498, "scene.js:374 function"},
{(const void*)w14624, "crash.js:126 function"},
{(const void*)w14697, "order.js:7 function"},
{(const void*)w14737, "garage.js:34 beside4"},
{(const void*)w14752, "garage.js:48 function"},
{(const void*)w14786, "crowd.js:24 lim2"},
{(const void*)w14863, "crowd.js:256 function"},
{(const void*)w14955, "surroundlife.js:69 function"},
{(const void*)w15020, "surroundlife.js:137 function"},
{(const void*)w15062, "surroundlife.js:182 function"},
{(const void*)w15123, "surround.js:36 function"},
{(const void*)w15152, "surround.js:65 function"},
{(const void*)w15195, "surround.js:110 function"},
{(const void*)w15222, "surround.js:139 function"},
{(const void*)w15290, "surround.js:216 function"},
{(const void*)w15357, "station.js:37 function"},
{(const void*)f15452, "station.js:226 filter"},
{(const void*)f15578, "stage.js:90 cup4"},
{(const void*)w15594, "stage.js:120 say5"},
{(const void*)w15643, "venue.js:71 glow"},
{(const void*)w15651, "roaddock.js:19 step"},
{(const void*)w15680, "tour.js:21 id"},
{(const void*)w15800, "pad.js:54 function"},
{(const void*)w16106, "career.js:571 function"},
{(const void*)w16168, "career.js:833 place5"},
{(const void*)w16172, "career.js:835 dayOf3"},
{(const void*)w16244, "career.js:916 function"},
{(const void*)w16338, "careerrun.js:42 pass"},
{(const void*)w16362, "careerrun.js:85 word"},
{(const void*)w16396, "shoprudy.js:62 function"},
{(const void*)w16458, "shopmarta.js:5 constructor"},
{(const void*)w16491, "shopway.js:11 backs2"},
{(const void*)w16522, "shopollie.js:1 extras"},
{(const void*)w16711, "shophome.js:1 HIGH"},
{(const void*)w16732, "shopdrive.js:1 DIM"},
{(const void*)w16871, "shophome.js:122 talk"},
{(const void*)w17090, "shoplines.js:36 function"},
{(const void*)w17102, "shoplife.js:20 function"},
{(const void*)w17186, "shoplife.js:45 function"},
{(const void*)w17227, "shoplife.js:70 seeded"},
{(const void*)w17239, "shopvoice.js:44 part"},
{(const void*)w17303, "shop.js:14 function"},
{(const void*)w17334, "shop.js:54 view"},
{(const void*)w17370, "shop.js:90 function"},
{(const void*)w17435, "shopview.js:34 function"},
{(const void*)w17460, "shopdeal.js:34 tread2"},
{(const void*)w17471, "shopdeal.js:47 back"},
{(const void*)w17524, "shopbig.js:57 function"},
{(const void*)w17592, "firstplaces.js:43 topAt"},
{(const void*)w17609, "firstplaces.js:80 function"},
{(const void*)w17624, "firstplaces.js:106 cam"},
{(const void*)w17686, "firstevening.js:47 function"},
{(const void*)w17767, "firstevening.js:179 function"},
{(const void*)w17770, "firstevening.js:180 function"},
{(const void*)w17785, "tin.js:14 heapOf"},
{(const void*)w17982, "weekcard.js:112 function"},
{(const void*)w18031, "weekcard.js:142 kid"},
{(const void*)w18069, "weekcard.js:170 doomoffer"},
{(const void*)w18087, "weekcard.js:181 photo"},
{(const void*)w18123, "careerview.js:12 inUnits"},
{(const void*)w18169, "careerview.js:116 out"},
{(const void*)w18442, "main.js:279 function"},
{(const void*)w18476, "main.js:306 display"},
{(const void*)w18495, "main.js:320 function"},
{(const void*)w18525, "main.js:337 function"},
{(const void*)w18633, "main.js:429 function"},
{(const void*)w18657, "main.js:434 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
