#include "game.hpp"
// function 7507
Value w33(const Call& c) { (void)c;   const Value K_6879 = c.fn->held_()[0]; const Value p_6885 = c.fn->held_()[1]; const Value w_6882 = c.fn->held_()[2]; const Value q2_6884 = c.fn->held_()[3];   
return ({ const Value t302 = K_6879; ({ const Value t303[] = {get(p_6885, NM(90), SITE(255)), get(p_6885, NM(88), SITE(256)), ({ Obj* t304 = object(5); copyInto(t304, ({ Value t306 = get(w_6882, NM(63), SITE(257)); Value t307 = get(p_6885, NM(97), SITE(258)); f36(t306, t307, ({ Obj* t305 = object(2); copyInto(t305, q2_6884); t305->put(NM(83), Value(0.0)); Value{t305}; })); })); t304->put(NM(96), get(p_6885, NM(96), SITE(259))); t304->put(NM(93), get(p_6885, NM(93), SITE(260))); t304->put(NM(95), get(p_6885, NM(95), SITE(261))); t304->put(NM(1), add(Value(600000.0), get(p_6885, NM(92), SITE(262)))); Value{t304}; })}; invoke(t302, NM(107), SITE(263), t303, uint32_t(3)); }); });
}
// h4 7521
Value f35(double e_6900, Value w_6886, Value side7_6897, Box* i_6891) { Globals& G = *now_; 
return ({ const Value t338[] = {get(w_6886, NM(86), SITE(275)), Value(((5600.0 + e_6900) + (less(side7_6897, Value(0.0), 1) ? 40.0 : 0.0))), i_6891->v}; call(G.hash_29, undefined, t338, uint32_t(3)); });
}
// h4 8119
Value f80(Value i_7198, double k_7199, double s2_7175) { Globals& G = *now_; 
return ({ const Value t812[] = {add(Value((s2_7175 * 131.0)), i_7198), Value(k_7199)}; call(G.hash_29, undefined, t812, uint32_t(2)); });
}
// beam 8357
Value w101(const Call& c) { (void)c;   Box* P14_7383 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7370 = num(c.fn->held_()[1]);  Value a2_7405 = c[0]; Value b_7406 = c[1]; Value d_7407 = c[2]; Value e_7408 = c[3]; Value w_7409 = c[4]; Value q2_7410 = c[5]; 
double l_7411 = ({ const double t946 = ({ double t945 = (num(d_7407) - num(a2_7405)); Jhypot(t945, (num(e_7408) - num(b_7406))); }); truthy(t946) ? t946 : 1.0; }); double u_7412 = ((((num(e_7408) - num(b_7406)) / l_7411) * num(w_7409)) / 2.0); double v_7413 = ((((num(d_7407) - num(a2_7405)) / l_7411) * num(w_7409)) / 2.0);
(void)({ const Value t947 = P14_7383->v; ({ const Value t948[] = {listed({listed({Value((num(a2_7405) - u_7412)), add(b_7406, Value(v_7413))}), listed({Value((num(d_7407) - u_7412)), add(e_7408, Value(v_7413))}), listed({add(d_7407, Value(u_7412)), Value((num(e_7408) - v_7413))}), listed({add(a2_7405, Value(u_7412)), Value((num(b_7406) - v_7413))})}), q2_7410, Value(((m3_7370 * num(w_7409)) > 2.2))}; invoke(t947, NM(211), SITE(668), t948, uint32_t(3)); }); });
return undefined;
}
// disc 8361
Value w102(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7365 = c.fn->held_()[0]; const Value X_7376 = c.fn->held_()[1]; const Value Y_7377 = c.fn->held_()[2]; const double m3_7370 = num(c.fn->held_()[3]); const Value col_7381 = c.fn->held_()[4]; const bool edge5_7379 = truthy(c.fn->held_()[5]); const Value ink_7374 = c.fn->held_()[6]; const double w0_7378 = num(c.fn->held_()[7]); const Value x_7372 = c.fn->held_()[8]; Box* ox_7382 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7371 = c.fn->held_()[10]; const double y_7373 = num(c.fn->held_()[11]); const Value mat5_7375 = c.fn->held_()[12];  Value a2_7414 = c[0]; Value b_7415 = c[1]; Value r_7416 = c[2]; Value q2_7417 = c[3]; Value t949 = c[4]; if (t949.undef()) t949 = Value(true); Value s2_7418 = t949; 
(void)({ const Value t950 = c2_7365; invoke(t950, NM(141), SITE(669), nullptr, uint32_t(0)); });
(void)({ const Value t951 = c2_7365; ({ const Value t952[] = {f93(a2_7414, x_7372, ox_7382, m3_7370, dir_7371), Value(f94(b_7415, y_7373, m3_7370)), Value(Jmax(0.6, (num(r_7416) * m3_7370))), Value(0.0), Value(G.TAU6_274)}; invoke(t951, NM(158), SITE(670), t952, uint32_t(5)); }); });
if (truthy(q2_7417)) {
{
(void)({ const Value t953 = f95(q2_7417, mat5_7375); set(c2_7365, NM(49), t953, SITE(671)); t953; });
(void)({ const Value t954 = c2_7365; invoke(t954, NM(143), SITE(672), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t955 = s2_7418; !truthy(t955) ? t955 : Value((edge5_7379 || !truthy(q2_7417))); }))) {
{
(void)({ const Value t956 = ink_7374; set(c2_7365, NM(140), t956, SITE(673)); t956; });
(void)({ const double t957 = w0_7378; set(c2_7365, NM(144), Value(t957), SITE(674)); t957; });
(void)({ const Value t958 = c2_7365; invoke(t958, NM(145), SITE(675), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 9543
Value f157(double n4_7992, Value o_7971) { Globals& G = *now_; 
return ({ const Value t2075[] = {get(o_7971, NM(86), SITE(1407)), Value(n4_7992)}; call(G.hash_29, undefined, t2075, uint32_t(2)); });
}
// function 9972
Value w162(const Call& c) { (void)c;   const Value c2_8014 = c.fn->held_()[0];  const Value t2185 = listOf(c[0]); Value x_8039 = element(t2185, 0.0); Value y_8040 = element(t2185, 1.0); Value e_8041 = c[1]; 
return ({ const Value t2186 = c2_8014; const Value t2187 = element(t2186, (truthy(e_8041) ? TX(89) : TX(90))); ({ const Value t2188[] = {x_8039, y_8040}; call(t2187, t2186, t2188, uint32_t(2)); }); });
}
// function 10014
Value w170(const Call& c) { (void)c;     Value R3_8079 = c[0]; 
return Value((truthy(get(R3_8079, NM(17), SITE(1499))) ? 1.0 : 0.0));
}
// high4 17040
Value f281(Value x2_9038, Value humps_8948, double m3_8939, Value X_8937, Value E2_8945, Value H6_8943, Value G15_8944) { Globals& G = *now_; 
Value q2_9039 = f280(x2_9038, m3_8939, X_8937, E2_8945, H6_8943, G15_8944);
for (Walk t4544(humps_8948); t4544.next();) { const Value t4545 = listOf(t4544.now()); Value c0_9040 = element(t4545, 0.0); Value half5_9041 = element(t4545, 1.0); Value H7_9042 = element(t4545, 2.0);
{
double u_9043 = ((num(x2_9038) - num(c0_9040)) / num(half5_9041));
if ((std::fabs(u_9043) < 1.0)) {
{
double w_9044 = (G.PI2_539 / num(half5_9041));
(void)({ const Value t4546 = q2_9039; const Value t4547 = Value(0.0); const Value t4548 = element(t4546, t4547); const Value t4549 = add(t4548, Value(((num(H7_9042) * (1.0 + std::cos((G.PI2_539 * u_9043)))) / 2.0))); put(t4546, t4547, t4549); t4549; });
(void)({ const Value t4550 = q2_9039; const Value t4551 = Value(1.0); const Value t4552 = element(t4550, t4551); const double t4553 = (num(t4552) - (({ double t4554 = (num(H7_9042) * w_9044); (t4554 * std::sin((G.PI2_539 * u_9043))); }) / 2.0)); put(t4550, t4551, Value(t4553)); t4553; });
(void)({ const Value t4555 = q2_9039; const Value t4556 = Value(2.0); const Value t4557 = element(t4555, t4556); const double t4558 = (num(t4557) - (({ double t4559 = ((num(H7_9042) * w_9044) * w_9044); (t4559 * std::cos((G.PI2_539 * u_9043))); }) / 2.0)); put(t4555, t4556, Value(t4558)); t4558; });
}
}
}
}
return q2_9039;
}
Value w281(const Call& c) { (void)c; const Value humps_8948 = c.fn->held_()[0]; const double m3_8939 = num(c.fn->held_()[1]); const Value X_8937 = c.fn->held_()[2]; const Value E2_8945 = c.fn->held_()[3]; const Value H6_8943 = c.fn->held_()[4]; const Value G15_8944 = c.fn->held_()[5]; return Value(f281(c[0], humps_8948, m3_8939, X_8937, E2_8945, H6_8943, G15_8944)); }
// profile2 17496
Value f403(Value a2_9459, Value b_9460, Value n3_9461, Value height_8893, Box* find2_8891, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { 
Value l_9462 = ({ const Value t5035[] = {add(n3_9461, Value(1.0))}; construct(global(NM(490), SITE(3253)), t5035, uint32_t(1)); });
{ double i_9463 = 0.0;
for (; less(Value(i_9463), n3_9461, 2); (i_9463 = (i_9463 + 1.0))) {
(void)({ double t5039 = i_9463; ({ const Value t5038 = f370(add(a2_9459, Value((({ double t5037 = (num(b_9460) - num(a2_9459)); (t5037 * i_9463); }) / num(n3_9461)))), find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); put(l_9462, Value(t5039), t5038); t5038; }); });
} }
return l_9462;
}
Value w403(const Call& c) { (void)c; const Value height_8893 = c.fn->held_()[0]; Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f403(c[0], c[1], c[2], height_8893, find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)); }
// bone2 17861
Value f428(Value p_9673, double t_9674, Value col_9675, Value c2_9652, bool big3_9665, Value ink_9655, double w_9656) { Globals& G = *now_; 
(void)({ const Value t5470 = TX(72); set(c2_9652, NM(139), t5470, SITE(3534)); t5470; });
(void)({ const Value t5471[] = {c2_9652, p_9673}; call(G.line2_575, undefined, t5471, uint32_t(2)); });
if (big3_9665) {
{
(void)({ const Value t5472 = ink_9655; set(c2_9652, NM(140), t5472, SITE(3535)); t5472; });
(void)({ const double t5473 = (t_9674 + (1.5 * w_9656)); set(c2_9652, NM(144), Value(t5473), SITE(3536)); t5473; });
(void)({ const Value t5474 = c2_9652; invoke(t5474, NM(145), SITE(3537), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5475 = col_9675; set(c2_9652, NM(140), t5475, SITE(3538)); t5475; });
(void)({ const Value t5477 = ({ const Value t5476[] = {Value(t_9674), Value(w_9656)}; call(G.max_563, undefined, t5476, uint32_t(2)); }); set(c2_9652, NM(144), t5477, SITE(3539)); t5477; });
(void)({ const Value t5478 = c2_9652; invoke(t5478, NM(145), SITE(3540), nullptr, uint32_t(0)); });
return undefined;
}
// officer 18565
Value f457(Value c2_9922, Value X_9923, Value win3_9924, double w_9925, Value line8_9926, Value tone3_9927, Value look7_9928, Value time_9929) { Globals& G = *now_; 
Value vest_9930 = ((equal(look7_9928, TX(276)) || equal(look7_9928, TX(279))) ? TX(294) : TX(295)); double nod_9931 = (0.02 * std::sin((num(time_9929) * 1.3))); double top2_9932 = 1.46;
(void)({ const Value t6066 = line8_9926; set(c2_9922, NM(140), t6066, SITE(4076)); t6066; });
(void)({ const double t6067 = w_9925; set(c2_9922, NM(144), Value(t6067), SITE(4077)); t6067; });

(void)f458(listed({listed({add(X_9923, Value(0.12)), Value((-0.06))}), listed({add(X_9923, Value(0.1)), Value(0.42)}), listed({add(X_9923, Value(0.06)), Value(0.84)})}), 0.13, TX(296), c2_9922, line8_9926, w_9925, tone3_9927);
(void)f458(listed({listed({Value((num(X_9923) - 0.1)), Value((-0.06))}), listed({Value((num(X_9923) - 0.06)), Value(0.42)}), listed({X_9923, Value(0.84)})}), 0.13, TX(296), c2_9922, line8_9926, w_9925, tone3_9927);
(void)({ const Value t6068 = c2_9922; invoke(t6068, NM(141), SITE(4078), nullptr, uint32_t(0)); });
(void)({ const Value t6069 = c2_9922; ({ const Value t6070[] = {Value((num(X_9923) - 0.13)), Value(0.82)}; invoke(t6069, NM(148), SITE(4079), t6070, uint32_t(2)); }); });
(void)({ const Value t6071 = c2_9922; ({ const Value t6072[] = {add(X_9923, Value(0.16)), Value(0.82)}; invoke(t6071, NM(147), SITE(4080), t6072, uint32_t(2)); }); });
(void)({ const Value t6073 = c2_9922; ({ const Value t6074[] = {add(X_9923, Value(0.08)), Value(top2_9932)}; invoke(t6073, NM(147), SITE(4081), t6074, uint32_t(2)); }); });
(void)({ const Value t6075 = c2_9922; ({ const Value t6076[] = {Value((num(X_9923) - 0.16)), Value((top2_9932 - 0.02))}; invoke(t6075, NM(147), SITE(4082), t6076, uint32_t(2)); }); });
(void)({ const Value t6077 = c2_9922; invoke(t6077, NM(146), SITE(4083), nullptr, uint32_t(0)); });
(void)({ const Value t6079 = ({ const Value t6078[] = {vest_9930}; call(tone3_9927, undefined, t6078, uint32_t(1)); }); set(c2_9922, NM(49), t6079, SITE(4084)); t6079; });
(void)({ const Value t6080 = c2_9922; invoke(t6080, NM(143), SITE(4085), nullptr, uint32_t(0)); });
(void)({ const Value t6081 = line8_9926; set(c2_9922, NM(140), t6081, SITE(4086)); t6081; });
(void)({ const double t6082 = w_9925; set(c2_9922, NM(144), Value(t6082), SITE(4087)); t6082; });
(void)({ const Value t6083 = c2_9922; invoke(t6083, NM(145), SITE(4088), nullptr, uint32_t(0)); });
if (equal(vest_9930, TX(295))) {
{
(void)({ const Value t6085 = ({ const Value t6084[] = {TX(292)}; call(tone3_9927, undefined, t6084, uint32_t(1)); }); set(c2_9922, NM(49), t6085, SITE(4089)); t6085; });
(void)({ const Value t6086 = c2_9922; ({ const Value t6087[] = {Value((num(X_9923) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t6086, NM(243), SITE(4090), t6087, uint32_t(4)); }); });
}
}
(void)f458(listed({listed({Value((num(X_9923) - 0.04)), Value((top2_9932 - 0.09))}), listed({Value((num(X_9923) - 0.2)), Value(1.14)}), listed({Value((num(X_9923) - 0.4)), Value((1.18 + nod_9931))})}), 0.08, vest_9930, c2_9922, line8_9926, w_9925, tone3_9927);
(void)({ const Value t6089 = ({ const Value t6088[] = {TX(292)}; call(tone3_9927, undefined, t6088, uint32_t(1)); }); set(c2_9922, NM(49), t6089, SITE(4091)); t6089; });
(void)({ const Value t6090 = c2_9922; ({ const Value t6091[] = {Value((num(X_9923) - 0.5)), Value((1.17 + nod_9931)), Value(0.15), Value(0.1)}; invoke(t6090, NM(243), SITE(4092), t6091, uint32_t(4)); }); });
double hx7_9934 = (num(X_9923) - 0.12); double hy2_9935 = ((top2_9932 + 0.15) + nod_9931);
(void)({ const Value t6092 = c2_9922; invoke(t6092, NM(141), SITE(4093), nullptr, uint32_t(0)); });
(void)({ const Value t6093 = c2_9922; ({ const Value t6094[] = {Value(hx7_9934), Value(hy2_9935), Value(0.115), Value(0.0), Value(G.TAU12_588)}; invoke(t6093, NM(158), SITE(4094), t6094, uint32_t(5)); }); });
(void)({ const Value t6096 = ({ const Value t6095[] = {TX(297)}; call(tone3_9927, undefined, t6095, uint32_t(1)); }); set(c2_9922, NM(49), t6096, SITE(4095)); t6096; });
(void)({ const Value t6097 = c2_9922; invoke(t6097, NM(143), SITE(4096), nullptr, uint32_t(0)); });
(void)({ const double t6098 = (w_9925 * 0.8); set(c2_9922, NM(144), Value(t6098), SITE(4097)); t6098; });
(void)({ const Value t6099 = c2_9922; invoke(t6099, NM(145), SITE(4098), nullptr, uint32_t(0)); });
(void)({ const Value t6100 = c2_9922; invoke(t6100, NM(141), SITE(4099), nullptr, uint32_t(0)); });
if (equal(look7_9928, TX(276))) {
{
(void)({ const Value t6101 = c2_9922; ({ const Value t6102[] = {Value((hx7_9934 - 0.24)), Value((hy2_9935 + 0.05)), Value(0.46), Value(0.035)}; invoke(t6101, NM(235), SITE(4100), t6102, uint32_t(4)); }); });
(void)({ const Value t6103 = c2_9922; ({ const Value t6104[] = {Value((hx7_9934 + 0.1)), Value((hy2_9935 + 0.08))}; invoke(t6103, NM(148), SITE(4101), t6104, uint32_t(2)); }); });
(void)({ const Value t6105 = c2_9922; ({ const Value t6106[] = {Value((hx7_9934 + 0.07)), Value((hy2_9935 + 0.2))}; invoke(t6105, NM(147), SITE(4102), t6106, uint32_t(2)); }); });
(void)({ const Value t6107 = c2_9922; ({ const Value t6108[] = {Value((hx7_9934 - 0.1)), Value((hy2_9935 + 0.2))}; invoke(t6107, NM(147), SITE(4103), t6108, uint32_t(2)); }); });
(void)({ const Value t6109 = c2_9922; ({ const Value t6110[] = {Value((hx7_9934 - 0.12)), Value((hy2_9935 + 0.08))}; invoke(t6109, NM(147), SITE(4104), t6110, uint32_t(2)); }); });
(void)({ const Value t6111 = c2_9922; invoke(t6111, NM(146), SITE(4105), nullptr, uint32_t(0)); });
(void)({ const Value t6113 = ({ const Value t6112[] = {TX(298)}; call(tone3_9927, undefined, t6112, uint32_t(1)); }); set(c2_9922, NM(49), t6113, SITE(4106)); t6113; });
}
} else {
{
(void)({ const Value t6114 = c2_9922; ({ const Value t6115[] = {Value((hx7_9934 - 0.19)), Value((hy2_9935 + 0.04))}; invoke(t6114, NM(148), SITE(4107), t6115, uint32_t(2)); }); });
(void)({ const Value t6116 = c2_9922; ({ const Value t6117[] = {Value((hx7_9934 + 0.12)), Value((hy2_9935 + 0.05))}; invoke(t6116, NM(147), SITE(4108), t6117, uint32_t(2)); }); });
(void)({ const Value t6118 = c2_9922; ({ const Value t6119[] = {Value((hx7_9934 + 0.14)), Value((hy2_9935 + 0.15))}; invoke(t6118, NM(147), SITE(4109), t6119, uint32_t(2)); }); });
(void)({ const Value t6120 = c2_9922; ({ const Value t6121[] = {Value((hx7_9934 - 0.13)), Value((hy2_9935 + 0.17))}; invoke(t6120, NM(147), SITE(4110), t6121, uint32_t(2)); }); });
(void)({ const Value t6122 = c2_9922; invoke(t6122, NM(146), SITE(4111), nullptr, uint32_t(0)); });
(void)({ const Value t6124 = ({ const Value t6123[] = {(equal(look7_9928, TX(268)) ? TX(277) : TX(299))}; call(tone3_9927, undefined, t6123, uint32_t(1)); }); set(c2_9922, NM(49), t6124, SITE(4112)); t6124; });
}
}
(void)({ const Value t6125 = c2_9922; invoke(t6125, NM(143), SITE(4113), nullptr, uint32_t(0)); });
(void)({ const Value t6126 = c2_9922; invoke(t6126, NM(145), SITE(4114), nullptr, uint32_t(0)); });
(void)({ win3_9924; undefined; });
return undefined;
}
// bag 22955
Value w537(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value o_10398 = c.fn->held_()[3]; const Value area5_10395 = c.fn->held_()[4]; const Value line8_10393 = c.fn->held_()[5]; const Value c2_10389 = c.fn->held_()[6]; const Value w_10390 = c.fn->held_()[7];   
(void)({ double t7446 = (num(x_10400) - 0.11); double t7447 = (num(y_10401) - 0.3); f515(Value(t7446), Value(t7447), 0.24, 0.26, ({ const Value t7444[] = {({ const Value t7445 = get(o_10398, NM(128), SITE(5048)); truthy(t7445) ? t7445 : TX(352); })}; call(tint4_10392, undefined, t7444, uint32_t(1)); }), undefined, area5_10395); });
(void)f516(listed({listed({Value((num(x_10400) - 0.05)), Value((num(y_10401) - 0.04))}), listed({x_10400, add(y_10401, Value(0.02))}), listed({add(x_10400, Value(0.06)), Value((num(y_10401) - 0.04))})}), 0.015, undefined, line8_10393, c2_10389, w_10390);
return undefined;
}
// wrench 23069
Value w568(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
return ({ Value t7559 = listed({listed({Value((num(x_10400) - 0.02)), Value((num(y_10401) - 0.03))}), listed({add(x_10400, Value(0.2)), add(y_10401, Value(0.1))})}); f516(t7559, 0.045, ({ const Value t7558[] = {TX(384)}; call(tint4_10392, undefined, t7558, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
}
// kit 25159
Value f662(Value c2_11013_p, Value x_11014, Value y_11015, Value m0_11016, Value o_11017) { Globals& G = *now_; Box* c2_11013 = box(c2_11013_p); 
double m3_11018 = (num(m0_11016) * num(({ const Value t10082 = get(o_11017, NM(117), SITE(6493)); truthy(t10082) ? t10082 : Value(1.0); }))); Value id_11019 = ({ const Value t10083[] = {o_11017}; call(G.seedOf_769, undefined, t10083, uint32_t(1)); }); Value T4_11020 = ({ const Value t10085 = get(o_11017, NM(105), SITE(6494)); !t10085.none() ? t10085 : Value((num(({ const Value t10084 = get(o_11017, NM(733), SITE(6495)); truthy(t10084) ? t10084 : Value(0.0); })) / 1.4)); }); Value base9_11021 = get(o_11017, NM(143), SITE(6496)); Value paint4_11022 = ({ const Value t10087 = ({ const Value t10086 = get(o_11017, NM(237), SITE(6497)); truthy(t10086) ? t10086 : get(o_11017, NM(263), SITE(6498)); }); truthy(t10087) ? t10087 : Value(function(w663, "", 1, {base9_11021}, 2)); }); Value al_11023 = get(c2_11013->v, NM(163), SITE(6499)); double lw_11024 = (num(({ const Value t10088 = get(o_11017, NM(30), SITE(6500)); truthy(t10088) ? t10088 : Value(0.8); })) / m3_11018); bool near13_11025 = (m3_11018 > 38.0); bool fine_11026 = (m3_11018 > 13.0); double edge5_11027 = (0.72 * num(({ const Value t10089[] = {Value(1.0), Value(((m3_11018 - 11.0) / 9.0))}; call(G.min4_784, undefined, t10089, uint32_t(2)); }))); bool close3_11028 = (m3_11018 > 75.0); Value calm2_11029 = ({ const Value t10092 = ({ const Value t10090 = get(o_11017, NM(739), SITE(6501)); truthy(t10090) ? t10090 : Value(!fine_11026); }); truthy(t10092) ? t10092 : Value(({ Value t10091 = get(o_11017, NM(93), SITE(6502)); !equal(t10091, ({ 0.0; undefined; })); })); });
(void)({ const Value t10093 = c2_11013->v; invoke(t10093, NM(54), SITE(6503), nullptr, uint32_t(0)); });
(void)({ const Value t10094 = c2_11013->v; ({ const Value t10095[] = {x_11014, y_11015}; invoke(t10094, NM(165), SITE(6504), t10095, uint32_t(2)); }); });
if (truthy(get(o_11017, NM(152), SITE(6505)))) {
(void)({ const Value t10096 = c2_11013->v; ({ const Value t10097[] = {Value((-num(get(o_11017, NM(152), SITE(6506)))))}; invoke(t10096, NM(531), SITE(6507), t10097, uint32_t(1)); }); });
}
(void)({ const Value t10098 = c2_11013->v; ({ const Value t10099[] = {Value((num(({ const Value t10100 = get(o_11017, NM(96), SITE(6508)); truthy(t10100) ? t10100 : Value(1.0); })) * m3_11018)), Value((-m3_11018))}; invoke(t10098, NM(137), SITE(6509), t10099, uint32_t(2)); }); });
(void)({ Value t10103 = c2_11013->v; ({ const Value t10102 = ({ const Value t10101 = TX(72); set(c2_11013->v, NM(139), t10101, SITE(6510)); t10101; }); set(t10103, NM(138), t10102, SITE(6511)); t10102; }); });
return made(SHAPE(82), {Value(function(w664, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_11013), 0)}, 0)), Value(edge5_11027), Value(m3_11018), id_11019, T4_11020, base9_11021, paint4_11022, al_11023, Value(lw_11024), Value(near13_11025), Value(fine_11026), Value(close3_11028), calm2_11029, ({ const Value t10104[] = {base9_11021, TX(446), Value(0.34)}; call(G.blend2_743, undefined, t10104, uint32_t(3)); }), ({ const Value t10105[] = {base9_11021, TX(435), Value(0.7)}; call(G.blend2_743, undefined, t10105, uint32_t(3)); }), ({ const Value t10106[] = {base9_11021, TX(436), Value(0.5)}; call(G.blend2_743, undefined, t10106, uint32_t(3)); }), ({ const Value t10107 = get(o_11017, NM(204), SITE(6512)); truthy(t10107) ? t10107 : TX(556); }), Value(less(({ const Value t10108 = get(o_11017, NM(117), SITE(6513)); truthy(t10108) ? t10108 : Value(1.0); }), Value(0.75), 0)), Value((near13_11025 && (Jmod(({ double t10109 = (num(T4_11020) * 0.29); (t10109 + (num(id_11019) * 0.173)); }), 1.0) < 0.034))), ({ const Value t10110[] = {({ const Value t10111 = get(o_11017, NM(740), SITE(6514)); truthy(t10111) ? t10111 : Value(0.0); })}; call(G.clamp_25, undefined, t10110, uint32_t(1)); }), Value(function(w665, "ring", 0, {Value(fine_11026), al_11023, Value(edge5_11027), Value(reinterpret_cast<uint64_t>(c2_11013), 0), o_11017, Value(lw_11024)}, 0)), Value(function(w666, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_11013), 0)}, 0)), Value(function(w667, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_11013), 0), Value(m3_11018)}, 0)), Value(function(w668, "veil", 1, {Value(fine_11026), Value(reinterpret_cast<uint64_t>(c2_11013), 0)}, 0)), Value(function(w669, "eye", 4, {Value(m3_11018), Value(reinterpret_cast<uint64_t>(c2_11013), 0), Value(close3_11028)}, 0))});
}
// put6 25301
Value f672(Value l_11116, Box* c2_11044) { 
for (Walk t10379(l_11116); t10379.next();) { const Value t10380 = listOf(t10379.now()); Value p_11117 = element(t10380, 0.0); Value w_11118 = element(t10380, 1.0);
(void)f609(c2_11044->v, p_11117, w_11118);
}
return undefined;
}
// function 27138
Value w735(const Call& c) { (void)c;   const Value a2_11604 = c.fn->held_()[0]; const Value H6_11603 = c.fn->held_()[1];  Value __11630 = c[0]; Value e_11631 = c[1]; 
return listed({listed({add(a2_11604, Value((num(add(e_11631, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_11604, Value((num(add(e_11631, Value(1.0))) * 1.4))), H6_11603})});
}
// glow 27522
Value w781(const Call& c) { (void)c;   const Value css11_11888 = c.fn->held_()[0]; const Value L3_11890 = c.fn->held_()[1];  Value t12498 = c[0]; if (t12498.undef()) t12498 = Value(1.0); Value al_11903 = t12498; 
return ({ const Value t12499[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_11890, NM(189), SITE(8009))))) * num(al_11903)))}; call(css11_11888, undefined, t12499, uint32_t(2)); });
}
// function 27534
Value w785(const Call& c) { (void)c;   const Value K_11882 = c.fn->held_()[0]; const Value i_11883 = c.fn->held_()[1]; const Value B12_11908 = c.fn->held_()[2]; const Value T4_11900 = c.fn->held_()[3]; const Value look7_11897 = c.fn->held_()[4]; const Value me_11884 = c.fn->held_()[5];   
return f788(K_11882, i_11883, B12_11908, T4_11900, look7_11897, me_11884);
}
// function 28738
Value w858(const Call& c) { (void)c;   const Value S37_12247 = c.fn->held_()[0];  Value a2_12260 = c[0]; Value i_12261 = c[1]; 
return ({ const Value t13611 = Value(function(w859, "", 0, {S37_12247, i_12261, a2_12260}, 0)); call(t13611, undefined, nullptr, uint32_t(0)); });
}
// function 28839
Value w875(const Call& c) { (void)c;   const Value S37_12296 = c.fn->held_()[0];  Value a2_12300 = c[0]; Value i_12301 = c[1]; 
return ({ const Value t13881 = a2_12300; ({ const Value t13882[] = {Value(({ double t13883 = (num(get(S37_12296, NM(0), SITE(8807))) - 3.0); (t13883 + (num(i_12301) * 3.0)); })), get(S37_12296, NM(88), SITE(8808))}; invoke(t13881, NM(900), SITE(8809), t13882, uint32_t(2)); }); });
}
// function 28904
Value w889(const Call& c) { (void)c;     Value a2_12327 = c[0]; 
return ({ const Value t13986 = a2_12327; ({ const Value t13987[] = {TX(950), Value(2.0)}; invoke(t13986, NM(904), SITE(8877), t13987, uint32_t(2)); }); });
}
// function 28977
Value w909(const Call& c) { (void)c;     Value q2_12362 = c[0]; 
return get(q2_12362, NM(840), SITE(8985));
}
// n 29143
Value w933(const Call& c) { (void)c;     Value S37_12411 = c[0]; 
return ({ const Value t14514 = S37_12411; ({ const Value t14515[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t14514, NM(901), SITE(9227), t14515, uint32_t(4)); }); });
}
// function 29390
static Sleeper g978(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12502 = c[0]; 
Value a2_12503 = ({ const Value t15022 = S37_12502; ({ const Value t15023[] = {TX(675), TX(35)}; invoke(t15022, NM(902), SITE(9589), t15023, uint32_t(2)); }); });
(void)({ const Value t15024 = TX(1027); set(a2_12503, NM(10), t15024, SITE(9590)); t15024; });
(void)(co_await Each{({ const Value t15025 = a2_12503; ({ const Value t15026[] = {get(S37_12502, NM(0), SITE(9591)), get(S37_12502, NM(88), SITE(9592))}; invoke(t15025, NM(900), SITE(9593), t15026, uint32_t(2)); }); })});
(void)({ const double t15027 = 1.0; set(a2_12503, NM(96), Value(t15027), SITE(9594)); t15027; });
(void)({ const Value t15028 = S37_12502; ({ const Value t15029[] = {({ const Value t15030 = a2_12503; ({ const Value t15031[] = {TX(666), Value(6.0), made(SHAPE(98), {TX(1027)})}; invoke(t15030, NM(904), SITE(9595), t15031, uint32_t(3)); }); })}; invoke(t15028, NM(291), SITE(9596), t15029, uint32_t(1)); }); });
Value m3_12504 = ({ const Value t15032 = S37_12502; ({ const Value t15033[] = {TX(1028), null, made(SHAPE(200), {add(element(get(S37_12502, NM(296), SITE(9597)), 1.0), Value(1.0)), Value((num(get(S37_12502, NM(88), SITE(9598))) - 0.1)), Value((-1.0))})}; invoke(t15032, NM(903), SITE(9599), t15033, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15034 = m3_12504; ({ const Value t15035[] = {add(get(S37_12502, NM(0), SITE(9600)), Value(1.0)), Value((num(get(S37_12502, NM(88), SITE(9601))) - 0.1)), made(SHAPE(175), {Value(2.6)})}; invoke(t15034, NM(900), SITE(9602), t15035, uint32_t(3)); }); })});
(void)({ const Value t15036 = TX(572); set(m3_12504, NM(928), t15036, SITE(9603)); t15036; });
(void)({ const Value t15037 = S37_12502; ({ const Value t15038[] = {TX(571), Value((-14.0)), m3_12504}; invoke(t15037, NM(884), SITE(9604), t15038, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15039 = S37_12502; ({ const Value t15040[] = {Value(2.0)}; invoke(t15039, NM(837), SITE(9605), t15040, uint32_t(1)); }); })});
(void)({ const Value t15041 = TX(1028); set(m3_12504, NM(928), t15041, SITE(9606)); t15041; });
(void)(co_await Each{({ const Value t15042 = m3_12504; ({ const Value t15043[] = {add(get(S37_12502, NM(0), SITE(9607)), Value(0.3)), Value((num(get(S37_12502, NM(88), SITE(9608))) - 0.1)), made(SHAPE(175), {Value(3.0)})}; invoke(t15042, NM(900), SITE(9609), t15043, uint32_t(3)); }); })});
(void)({ const Value t15044 = ({ 0.0; undefined; }); set(a2_12503, NM(10), t15044, SITE(9610)); t15044; });
(void)({ const Value t15045 = S37_12502; ({ const Value t15046[] = {TX(977), Value((-14.0)), a2_12503}; invoke(t15045, NM(884), SITE(9611), t15046, uint32_t(3)); }); });
(void)({ const Value t15047 = S37_12502; ({ const Value t15048[] = {({ const Value t15049 = a2_12503; ({ const Value t15050[] = {TX(917), Value(2.0)}; invoke(t15049, NM(904), SITE(9612), t15050, uint32_t(2)); }); })}; invoke(t15047, NM(291), SITE(9613), t15048, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15051 = m3_12504; ({ const Value t15052[] = {add(get(S37_12502, NM(0), SITE(9614)), Value(3.4)), Value((num(get(S37_12502, NM(88), SITE(9615))) - 0.1)), made(SHAPE(175), {Value(3.4)})}; invoke(t15051, NM(900), SITE(9616), t15052, uint32_t(3)); }); })});
(void)({ const Value t15053 = TX(572); set(m3_12504, NM(928), t15053, SITE(9617)); t15053; });
(void)({ const double t15054 = 1.0; set(m3_12504, NM(740), Value(t15054), SITE(9618)); t15054; });
(void)(co_await Each{({ const Value t15055 = S37_12502; ({ const Value t15056[] = {({ const Value t15057 = S37_12502; ({ const Value t15058[] = {Value(4.0), Value(8.0)}; invoke(t15057, NM(97), SITE(9619), t15058, uint32_t(2)); }); })}; invoke(t15055, NM(837), SITE(9620), t15056, uint32_t(1)); }); })});
(void)({ const double t15059 = 0.0; set(m3_12504, NM(740), Value(t15059), SITE(9621)); t15059; });
(void)(co_await Each{({ const Value t15060 = a2_12503; ({ const Value t15061[] = {TX(722), Value(2.4)}; invoke(t15060, NM(904), SITE(9622), t15061, uint32_t(2)); }); })});
(void)({ const Value t15062 = TX(1028); set(m3_12504, NM(928), t15062, SITE(9623)); t15062; });
(void)({ const Value t15063 = S37_12502; ({ const Value t15064[] = {({ const Value t15065 = Value(function(w979, "", 0, {m3_12504, S37_12502}, 0)); call(t15065, undefined, nullptr, uint32_t(0)); })}; invoke(t15063, NM(291), SITE(9624), t15064, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15066 = a2_12503; ({ const Value t15067[] = {Value((-1.0))}; invoke(t15066, NM(906), SITE(9625), t15067, uint32_t(1)); }); })});
co_return undefined;
}
Value w978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29968
Value w1072(const Call& c) { (void)c;     Value q2_12697 = c[0]; 
return Value(({ const bool t16365 = true; set(q2_12697, NM(910), Value(t16365), SITE(10456)); t16365; }));
}
// function 30277
Value w1103(const Call& c) { (void)c;   const Value S37_12778 = c.fn->held_()[0];  Value r_12786 = c[0]; 
return Value(({ const double t17051 = (truthy(({ const Value t17049 = S37_12778; ({ const Value t17050[] = {Value(0.8)}; invoke(t17049, NM(584), SITE(10946), t17050, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_12786, NM(740), Value(t17051), SITE(10947)); t17051; }));
}
// function 30773
Value w1153(const Call& c) { (void)c;   const Value S37_12895 = c.fn->held_()[0];  Value a2_12899 = c[0]; Value i_12900 = c[1]; 
return ({ const Value t18083 = Value(function(w1154, "", 0, {a2_12899, S37_12895, i_12900}, 0)); call(t18083, undefined, nullptr, uint32_t(0)); });
}
// wc2 31840
Value f1282(Value S37_13240) { Globals& G = *now_; 
return made(SHAPE(191), {get(G.WC_945, NM(841), SITE(13042)), Value(24.2)});
}
// function 31841
static Sleeper g1283(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13241 = c[0]; 
Value from3_13242 = ({ const Value t20193 = S37_13241; ({ const Value t20194[] = {TX(35), TX(32)}; invoke(t20193, NM(901), SITE(13043), t20194, uint32_t(2)); }); }); Value o_13243 = ({ const Value t20195 = S37_13241; ({ const Value t20196[] = {({ const Value t20197 = S37_13241; ({ const Value t20198[] = {TX(877), TX(663), TX(709), TX(662), TX(16)}; invoke(t20197, NM(901), SITE(13044), t20198, uint32_t(5)); }); }), from3_13242}; invoke(t20195, NM(902), SITE(13045), t20196, uint32_t(2)); }); }); Value d_13244 = ({ const Value t20199 = S37_13241; ({ const Value t20200[] = {({ const Value t20201 = S37_13241; ({ const Value t20202[] = {G.DOGS_982}; invoke(t20201, NM(901), SITE(13046), t20202, uint32_t(1)); }); }), o_13243}; invoke(t20199, NM(903), SITE(13047), t20200, uint32_t(2)); }); });
(void)({ const Value t20203 = ({ 0.0; undefined; }); set(o_13243, NM(10), t20203, SITE(13048)); t20203; });
(void)(co_await Each{({ const Value t20204 = o_13243; ({ const Value t20205[] = {get(S37_13241, NM(0), SITE(13049)), get(S37_13241, NM(88), SITE(13050)), G.slow_981}; invoke(t20204, NM(900), SITE(13051), t20205, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20206 = S37_13241; ({ const Value t20207[] = {({ const Value t20208[] = {S37_13241, d_13244, ({ const Value t20209 = S37_13241; ({ const Value t20210[] = {Value(2.0), Value(3.0)}; invoke(t20209, NM(901), SITE(13052), t20210, uint32_t(2)); }); })}; call(G.sniff_5737, undefined, t20208, uint32_t(3)); }), ({ const Value t20211 = o_13243; ({ const Value t20212[] = {({ const Value t20213 = S37_13241; ({ const Value t20214[] = {TX(49), TX(753), TX(50)}; invoke(t20213, NM(901), SITE(13053), t20214, uint32_t(3)); }); }), Value(6.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t20211, NM(904), SITE(13054), t20212, uint32_t(3)); }); })}; invoke(t20206, NM(240), SITE(13055), t20207, uint32_t(2)); }); })});
if (truthy(({ const Value t20215 = S37_13241; ({ const Value t20216[] = {Value(0.5)}; invoke(t20215, NM(584), SITE(13056), t20216, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20217 = o_13243; ({ const Value t20218[] = {({ Value t20219 = get(S37_13241, NM(0), SITE(13057)); add(t20219, Value((num(get(o_13243, NM(96), SITE(13058))) * 1.6))); }), get(S37_13241, NM(88), SITE(13059)), G.slow_981}; invoke(t20217, NM(900), SITE(13060), t20218, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20220 = S37_13241; ({ const Value t20221[] = {({ const Value t20222[] = {S37_13241, d_13244, Value(2.0)}; call(G.sniff_5737, undefined, t20222, uint32_t(3)); }), ({ const Value t20223 = o_13243; ({ const Value t20224[] = {TX(673), Value(5.0)}; invoke(t20223, NM(904), SITE(13061), t20224, uint32_t(2)); }); })}; invoke(t20220, NM(240), SITE(13062), t20221, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20225 = S37_13241; ({ const Value t20226[] = {Value(0.4)}; invoke(t20225, NM(584), SITE(13063), t20226, uint32_t(1)); }); }))) {
{
(void)({ const bool t20227 = true; set(d_13244, NM(905), Value(t20227), SITE(13064)); t20227; });
(void)(co_await Each{({ const Value t20228 = o_13243; ({ const Value t20229[] = {TX(780), Value(3.0)}; invoke(t20228, NM(904), SITE(13065), t20229, uint32_t(2)); }); })});
(void)({ const bool t20230 = false; set(d_13244, NM(905), Value(t20230), SITE(13066)); t20230; });
}
}
(void)(co_await Each{({ const Value t20231 = o_13243; ({ const Value t20232[] = {Value((equal(from3_13242, TX(35)) ? 1.0 : (-1.0))), G.slow_981}; invoke(t20231, NM(906), SITE(13067), t20232, uint32_t(2)); }); })});
co_return undefined;
}
Value w1283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33895
Value w1393(const Call& c) { (void)c;     Value a2_13592 = c[0]; 
(void)({ const Value t22505 = ({ 0.0; undefined; }); set(a2_13592, NM(10), t22505, SITE(14537)); t22505; });
(void)({ const Value t22506 = a2_13592; const Value t22508 = get(t22506, NM(0), SITE(14538)); const double t22509 = (num(t22508) - 1.4); set(t22506, NM(0), Value(t22509), SITE(14539)); t22509; });
return undefined;
}
// function 36666
Value w1460(const Call& c) { (void)c;   const double W8_13962 = num(c.fn->held_()[0]); const Value c2_13876 = c.fn->held_()[1]; const Value q2_13882 = c.fn->held_()[2];   
(void)({ const double t23450 = W8_13962; set(c2_13876, NM(144), Value(t23450), SITE(15319)); t23450; });
(void)({ const Value t23451 = c2_13876; ({ const Value t23452[] = {get(q2_13882, NM(76), SITE(15320))}; invoke(t23451, NM(145), SITE(15321), t23452, uint32_t(1)); }); });
return undefined;
}
// trace2 41361
Value f1524(Value p_14543, Value str_14544, Value ax2_14545, Value voids_14546) { Globals& G = *now_; 
for (Walk t24699(({ const Value t24700 = str_14544; ({ const Value t24701[] = {TX(1378)}; invoke(t24700, NM(45), SITE(16191), t24701, uint32_t(1)); }); })); t24699.next();) { Value part_14547 = t24699.now();
{
Value w_14548 = ({ const Value t24703 = ({ const Value t24702 = part_14547; invoke(t24702, NM(1038), SITE(16192), nullptr, uint32_t(0)); }); ({ const Value t24704[] = {regex(TX(1379), "")}; invoke(t24703, NM(45), SITE(16193), t24704, uint32_t(1)); }); });
if (!truthy(element(w_14548, 0.0))) {
continue;
}
if (equal(element(w_14548, 0.0), TX(1380))) {
{
{ double i_14555 = 1.0;
for (; ({ double t24706 = i_14555; less(Value(t24706), lengthOf(w_14548, SITE(16194)), 0); }); (i_14555 = (i_14555 + 1.0))) {
{
if (equal(element(w_14548, i_14555), TX(1380))) {
continue;
}
const Value t24708 = listOf(({ const Value t24707[] = {element(w_14548, i_14555)}; call(G.num3_1149, undefined, t24707, uint32_t(1)); })); Value x_14556 = element(t24708, 0.0); Value y_14557 = element(t24708, 1.0); Value r_14558 = element(t24708, 2.0);
(void)({ const Value t24709 = p_14543; ({ const Value t24710[] = {add(x_14556, r_14558), y_14557}; invoke(t24709, NM(148), SITE(16195), t24710, uint32_t(2)); }); });
(void)({ const Value t24711 = p_14543; ({ const Value t24712[] = {x_14556, y_14557, r_14558, Value(0.0), Value(G.TAU21_1140)}; invoke(t24711, NM(158), SITE(16196), t24712, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_14548, 0.0), TX(1381))) {
{
{ double i_14559 = 1.0;
for (; ({ double t24714 = i_14559; less(Value(t24714), lengthOf(w_14548, SITE(16197)), 0); }); (i_14559 = (i_14559 + 1.0))) {
{
const Value t24716 = listOf(({ const Value t24715[] = {element(w_14548, i_14559)}; call(G.num3_1149, undefined, t24715, uint32_t(1)); })); Value x_14560 = element(t24716, 0.0); Value y_14561 = element(t24716, 1.0); Value W8_14562 = element(t24716, 2.0); Value H6_14563 = element(t24716, 3.0); Value t24717 = element(t24716, 4.0); if (t24717.undef()) t24717 = Value(0.0); Value R3_14564 = t24717; Value t24718 = element(t24716, 5.0); if (t24718.undef()) t24718 = Value(0.0); Value deg_14565 = t24718; double a2_14566 = ((num(deg_14565) * G.TAU21_1140) / 360.0); double c2_14567 = std::cos(a2_14566); double d_14568 = std::sin(a2_14566); double q2_14569 = ({ double t24719 = (num(W8_14562) / 2.0); Jmin(Jmin(num(R3_14564), t24719), (num(H6_14563) / 2.0)); });
for (Walk t24720(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t24720.next();) { const Value t24721 = listOf(t24720.now()); Value k_14573 = element(t24721, 0.0); Value sx_14574 = element(t24721, 1.0); Value sy_14575 = element(t24721, 2.0);
{
double u_14576 = (num(sx_14574) * ((num(W8_14562) / 2.0) - q2_14569)); double v_14577 = (num(sy_14575) * ((num(H6_14563) / 2.0) - q2_14569)); const Value t24722 = listOf(f1525(u_14576, v_14577, x_14560, c2_14567, d_14568, y_14561)); Value X_14578 = element(t24722, 0.0); Value Y_14579 = element(t24722, 1.0); double b_14580 = (a2_14566 + (({ double t24723 = (num(k_14573) - 1.0); (t24723 * G.TAU21_1140); }) / 4.0));
if (!truthy(k_14573)) {
(void)({ const Value t24724 = p_14543; ({ const Value t24725[] = {add(X_14578, Value((q2_14569 * std::cos(b_14580)))), add(Y_14579, Value((q2_14569 * std::sin(b_14580))))}; invoke(t24724, NM(148), SITE(16198), t24725, uint32_t(2)); }); });
}
if (truthy(q2_14569)) {
(void)({ const Value t24726 = p_14543; ({ const Value t24727[] = {X_14578, Y_14579, Value(q2_14569), Value(b_14580), Value((b_14580 + (G.TAU21_1140 / 4.0)))}; invoke(t24726, NM(158), SITE(16199), t24727, uint32_t(5)); }); });
} else {
(void)({ const Value t24728 = p_14543; ({ const Value t24729[] = {X_14578, Y_14579}; invoke(t24728, NM(147), SITE(16200), t24729, uint32_t(2)); }); });
}
}
}
(void)({ const Value t24730 = p_14543; invoke(t24730, NM(146), SITE(16201), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_14549 = Value(array()); Box* open11_14550 = box(Value(false));
bool close3_14551 = equal(element(w_14548, (num(lengthOf(w_14548, SITE(16202))) - 1.0)), TX(1382));
if (close3_14551) {
(void)({ const Value t24731 = w_14548; invoke(t24731, NM(188), SITE(16203), nullptr, uint32_t(0)); });
}
Value items_14552 = ({ const Value t24732 = w_14548; ({ const Value t24733[] = {Value(function(w1526, "", 1, {ax2_14545}, 2))}; invoke(t24732, NM(41), SITE(16204), t24733, uint32_t(1)); }); });
(void)({ const Value t24734 = items_14552; ({ const Value t24735[] = {Value(function(w1527, "", 2, {items_14552}, 2))}; invoke(t24734, NM(12), SITE(16205), t24735, uint32_t(1)); }); });
Value go4_14553 = Value(function(w1528, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_14550), 0), p_14543}, 2));

if (!truthy(({ const Value t24736 = items_14552; ({ const Value t24737[] = {Value(function(w1533, "", 1, {}, 2))}; invoke(t24736, NM(8), SITE(16206), t24737, uint32_t(1)); }); }))) {
{
(void)f1529(items_14552, Value(close3_14551), go4_14553, p_14543);
if (close3_14551) {
(void)({ const Value t24738 = p_14543; invoke(t24738, NM(146), SITE(16207), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t24739(items_14552); t24739.next();) { Value t_14634 = t24739.now();
if (truthy(get(t_14634, NM(1007), SITE(16208)))) {
{
double s2_14635 = std::sqrt(({ double t24742 = ({ Value t24740 = get(t_14634, NM(69), SITE(16209)); (num(t24740) * num(get(t_14634, NM(69), SITE(16210)))); }); (t24742 - Jpow(({ Value t24741 = get(t_14634, NM(75), SITE(16211)); (num(t24741) - num(get(t_14634, NM(1039), SITE(16212)))); }), 2.0)); })); double e_14636 = std::sqrt(({ double t24745 = ({ Value t24743 = get(t_14634, NM(69), SITE(16213)); (num(t24743) * num(get(t_14634, NM(69), SITE(16214)))); }); (t24745 - Jpow(({ Value t24744 = get(t_14634, NM(76), SITE(16215)); (num(t24744) - num(get(t_14634, NM(1039), SITE(16216)))); }), 2.0)); })); double a0_14637 = std::atan2(({ Value t24746 = get(t_14634, NM(75), SITE(16217)); (num(t24746) - num(get(t_14634, NM(1039), SITE(16218)))); }), s2_14635); double a1_14638 = ({ double t24749 = std::atan2(({ Value t24747 = get(t_14634, NM(76), SITE(16219)); (num(t24747) - num(get(t_14634, NM(1039), SITE(16220)))); }), (-e_14636)); (t24749 + (({ Value t24748 = get(t_14634, NM(76), SITE(16221)); less(t24748, get(t_14634, NM(1039), SITE(16222)), 0); }) ? G.TAU21_1140 : 0.0)); });
(void)({ const Value t24750 = run9_14549; ({ const Value t24751[] = {made(SHAPE(290), {add(get(t_14634, NM(1040), SITE(16223)), Value(s2_14635)), get(t_14634, NM(75), SITE(16224)), Value(1.0)})}; invoke(t24750, NM(5), SITE(16225), t24751, uint32_t(1)); }); });
(void)f1529(run9_14549, undefined, go4_14553, p_14543);
(void)({ const Value t24752 = p_14543; ({ const Value t24753[] = {get(t_14634, NM(1040), SITE(16226)), get(t_14634, NM(1039), SITE(16227)), get(t_14634, NM(69), SITE(16228)), Value(a0_14637), Value(a1_14638), Value(false)}; invoke(t24752, NM(158), SITE(16229), t24753, uint32_t(6)); }); });
(void)(run9_14549 = listed({made(SHAPE(290), {Value((num(get(t_14634, NM(1040), SITE(16230))) - e_14636)), get(t_14634, NM(76), SITE(16231)), Value(1.0)})}));
if (truthy(voids_14546)) {
{
Value j_14639 = ({ const Value t24754 = items_14552; ({ const Value t24755[] = {t_14634}; invoke(t24754, NM(334), SITE(16232), t24755, uint32_t(1)); }); }); Value f3_14640 = ({ const Value t24757 = element(items_14552, (num(j_14639) - 1.0)); truthy(t24757) ? t24757 : ({ const bool t24756 = close3_14551; !t24756 ? Value(t24756) : element(items_14552, (num(lengthOf(items_14552, SITE(16233))) - 1.0)); }); }); Value g_14641 = ({ const Value t24759 = element(items_14552, add(j_14639, Value(1.0))); truthy(t24759) ? t24759 : ({ const bool t24758 = close3_14551; !t24758 ? Value(t24758) : element(items_14552, 0.0); }); });
if (truthy(f1534(f3_14640, add(get(t_14634, NM(1040), SITE(16234)), Value(s2_14635))))) {
{
(void)({ const Value t24760 = voids_14546; ({ const Value t24761[] = {get(f3_14640, NM(0), SITE(16235)), get(f3_14640, NM(33), SITE(16236))}; invoke(t24760, NM(148), SITE(16237), t24761, uint32_t(2)); }); });
(void)({ const Value t24762 = voids_14546; ({ const Value t24763[] = {add(get(t_14634, NM(1040), SITE(16238)), Value(s2_14635)), get(t_14634, NM(75), SITE(16239))}; invoke(t24762, NM(147), SITE(16240), t24763, uint32_t(2)); }); });
}
} else {
(void)({ const Value t24764 = voids_14546; ({ const Value t24765[] = {add(get(t_14634, NM(1040), SITE(16241)), Value(s2_14635)), get(t_14634, NM(75), SITE(16242))}; invoke(t24764, NM(148), SITE(16243), t24765, uint32_t(2)); }); });
}
(void)({ const Value t24766 = voids_14546; ({ const Value t24767[] = {get(t_14634, NM(1040), SITE(16244)), get(t_14634, NM(1039), SITE(16245)), get(t_14634, NM(69), SITE(16246)), Value(a0_14637), Value(a1_14638), Value(false)}; invoke(t24766, NM(158), SITE(16247), t24767, uint32_t(6)); }); });
if (truthy(f1534(g_14641, Value((num(get(t_14634, NM(1040), SITE(16248))) - e_14636))))) {
(void)({ const Value t24768 = voids_14546; ({ const Value t24769[] = {get(g_14641, NM(0), SITE(16249)), get(g_14641, NM(33), SITE(16250))}; invoke(t24768, NM(147), SITE(16251), t24769, uint32_t(2)); }); });
}
(void)({ const Value t24770 = voids_14546; invoke(t24770, NM(146), SITE(16252), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t24771 = run9_14549; ({ const Value t24772[] = {t_14634}; invoke(t24771, NM(5), SITE(16253), t24772, uint32_t(1)); }); });
}
}
(void)f1529(run9_14549, undefined, go4_14553, p_14543);
if (close3_14551) {
(void)({ const Value t24773 = p_14543; invoke(t24773, NM(146), SITE(16254), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 41580
Value w1554(const Call& c) { (void)c;     Value v_14775 = c[0]; 
return ({ const Value t25116 = ({ const Value t25114 = v_14775; ({ const Value t25115[] = {TX(25)}; invoke(t25114, NM(45), SITE(16458), t25115, uint32_t(1)); }); }); ({ const Value t25117[] = {global(NM(1025), SITE(16459))}; invoke(t25116, NM(41), SITE(16460), t25117, uint32_t(1)); }); });
}
// function 41804
Value w1566(const Call& c) { (void)c;   const Value p_14860 = c.fn->held_()[0]; const double H6_14863 = num(c.fn->held_()[1]); const Value q2_14858 = c.fn->held_()[2];  const Value t25294 = listOf(c[0]); Value x_14876 = element(t25294, 0.0); Value y_14877 = element(t25294, 1.0); Value r_14878 = element(t25294, 2.0); Value i_14879 = c[1]; 
return ({ const Value t25295 = p_14860; ({ const Value t25296[] = {add(x_14876, Value((num(r_14878) * std::cos((f1565(i_14879, q2_14858) + H6_14863))))), add(y_14877, Value((num(r_14878) * std::sin((f1565(i_14879, q2_14858) + H6_14863)))))}; invoke(t25295, NM(147), SITE(16538), t25296, uint32_t(2)); }); });
}
// function 45371
Value w1679(const Call& c) { (void)c;   const Value a2_15984 = c.fn->held_()[0];  Value q2_16023 = c[0]; 
return Value((equal(get(q2_16023, NM(9), SITE(18399)), TX(1575)) && less(get(a2_15984, NM(1157), SITE(18400)), Value(0.015), 1)));
}
// pace 46139
Value f1708(Value world_16319, Value kind3_16320, Value t_16321) { Globals& G = *now_; 
if (!equal(kind3_16320, Value(4.0))) {
return ({ const Value t28590 = element(G.RATES_1309, kind3_16320); !t28590.none() ? t28590 : Value(1.0); });
}
double day17_16322 = std::floor((num(t_16321) / 24.0)); double h4_16323 = (num(t_16321) - (day17_16322 * 24.0)); Value m3_16324 = ({ const Value t28591 = G.SUNS_1310; ({ const Value t28592[] = {world_16319}; invoke(t28591, NM(159), SITE(18698), t28592, uint32_t(1)); }); }); const Value t28598 = listOf((equal(({ Value t28596; t28596 = ({ const Value t28597 = m3_16324; if (t28597.none()) goto L28595; get(t28597, NM(231), SITE(18700)); }); L28595: t28596; }), Value(day17_16322)) ? get(m3_16324, NM(168), SITE(18699)) : ({ const Value t28593 = Value(function(w1709, "", 1, {world_16319, Value(day17_16322)}, 2)); ({ const Value t28594[] = {f1703(world_16319, day17_16322, 2.0)}; call(t28593, undefined, t28594, uint32_t(1)); }); }))); Value a2_16325 = element(t28598, 0.0); Value b_16326 = element(t28598, 1.0);
if ((equal(a2_16325, null) || equal(b_16326, null))) {
return Value(72.0);
}
Value night11_16327 = add(Value((24.0 - num(b_16326))), a2_16325);
return Value(((less(Value(h4_16323), b_16326, 1) || less(Value(h4_16323), a2_16325, 0)) ? (num(night11_16327) * 6.0) : 30.0));
}
// function 49350
Value w1748(const Call& c) { Globals& G = *now_; (void)c;   const Value t_16539 = c.fn->held_()[0]; const Value sd_16507 = c.fn->held_()[1]; Box* e_16537 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_16541 = c[0]; 
return Value(({ double t29397 = (0.5 + (0.5 * num(t_16539))); (t29397 + (0.18 * num(({ const Value t29396[] = {sd_16507, Value((1014.0 + double(i32(num(e_16537->v)) & i32(7.0)))), Value((num(X_16541) / 6.0))}; call(G.noise_30, undefined, t29396, uint32_t(3)); })))); }));
}
// g 50088
double f1814(Value X_17043, Value t_17009) { 
return f1813(X_17043, 7.0, t_17009);
}
Value w1814(const Call& c) { (void)c; const Value t_17009 = c.fn->held_()[0]; return Value(f1814(c[0], t_17009)); }
// finely 50942
Value f1906(Value T4_17659, Value into2_17660, double W8_17661, double H6_17662) { Globals& G = *now_; 
Value row7_17663 = ({ const Value t31152[] = {Value((G.TX_1499 * 3.0))}; construct(global(NM(490), SITE(20009)), t31152, uint32_t(1)); }); double S37_17665 = 8.0; double C5_17666 = (std::ceil((W8_17661 / S37_17665)) + 1.0); Value at14_17667 = Value(array()); Value a2_17668 = ({ const Value t31153[] = {Value((C5_17666 * 3.0))}; construct(global(NM(490), SITE(20010)), t31153, uint32_t(1)); });
{ double k_17674 = 0.0;
for (; (k_17674 < C5_17666); (k_17674 = (k_17674 + 1.0))) {
(void)({ const Value t31155 = at14_17667; ({ const Value t31156[] = {({ double t31159 = ({ double t31158 = (G.TX_1499 - 1.0); Jmin(t31158, ({ double t31157 = (((k_17674 * S37_17665) + 0.5) / W8_17661); (t31157 * (G.TX_1499 - 1.0)); })); }); f1907(t31159, G.TX_1499); })}; invoke(t31155, NM(5), SITE(20011), t31156, uint32_t(1)); }); });
} }
{ double y_17675 = 0.0;
for (; (y_17675 < H6_17662); (y_17675 = (y_17675 + 1.0))) {
{
const Value t31163 = listOf(({ double t31162 = ({ double t31161 = ((y_17675 + 0.5) / H6_17662); (t31161 * (G.TY_1500 - 1.0)); }); f1907(t31162, G.TY_1500); })); Value i_17676 = element(t31163, 0.0); Value p_17677 = element(t31163, 1.0); Value q2_17678 = element(t31163, 2.0); Value r_17679 = element(t31163, 3.0); Value s2_17680 = element(t31163, 4.0); double o0_17681 = (({ double t31164 = Jmax(0.0, (num(i_17676) - 1.0)); (t31164 * G.TX_1499); }) * 4.0); double o1_17682 = ((num(i_17676) * G.TX_1499) * 4.0); double o2_17683 = (({ Value t31165 = add(i_17676, Value(1.0)); (num(t31165) * G.TX_1499); }) * 4.0); double o3_17684 = (({ double t31167 = ({ double t31166 = (G.TY_1500 - 1.0); Jmin(t31166, num(add(i_17676, Value(2.0)))); }); (t31167 * G.TX_1499); }) * 4.0);
{ double x_17687 = 0.0; double n3_17688 = 0.0;
for (; ({ double t31169 = x_17687; (t31169 < G.TX_1499); }); (x_17687 = (x_17687 + 1.0))) {
{ double e_17689 = 0.0;
for (; (e_17689 < 3.0); (e_17689 = (e_17689 + 1.0)), (n3_17688 = (n3_17688 + 1.0))) {
{
double j_17690 = ({ double t31171 = (x_17687 * 4.0); (t31171 + e_17689); });
(void)({ double t31176 = n3_17688; ({ const double t31175 = ({ double t31174 = ({ double t31173 = ({ double t31172 = (num(p_17677) * num(element(T4_17659, (o0_17681 + j_17690)))); (t31172 + (num(q2_17678) * num(element(T4_17659, (o1_17682 + j_17690))))); }); (t31173 + (num(r_17679) * num(element(T4_17659, (o2_17683 + j_17690))))); }); (t31174 + (num(s2_17680) * num(element(T4_17659, (o3_17684 + j_17690))))); }); put(row7_17663, Value(t31176), Value(t31175)); t31175; }); });
}
} }
} }
{ double k_17691 = 0.0;
for (; (k_17691 < C5_17666); (k_17691 = (k_17691 + 1.0))) {
{
const Value t31178 = listOf(element(at14_17667, k_17691)); Value i2_17692 = element(t31178, 0.0); Value p2_17693 = element(t31178, 1.0); Value q3_17694 = element(t31178, 2.0); Value r4_17695 = element(t31178, 3.0); Value s3_17696 = element(t31178, 4.0); double b0_17697 = (Jmax(0.0, (num(i2_17692) - 1.0)) * 3.0); double b1_17698 = (num(i2_17692) * 3.0); double b2_17699 = (b1_17698 + 3.0); double b3_17700 = (({ double t31179 = (G.TX_1499 - 1.0); Jmin(t31179, num(add(i2_17692, Value(2.0)))); }) * 3.0);
{ double e_17701 = 0.0;
for (; (e_17701 < 3.0); (e_17701 = (e_17701 + 1.0))) {
(void)({ double t31186 = ({ double t31184 = (k_17691 * 3.0); (t31184 + e_17701); }); ({ const double t31185 = ({ double t31183 = ({ double t31182 = ({ double t31181 = (num(p2_17693) * num(element(row7_17663, (b0_17697 + e_17701)))); (t31181 + (num(q3_17694) * num(element(row7_17663, (b1_17698 + e_17701))))); }); (t31182 + (num(r4_17695) * num(element(row7_17663, (b2_17699 + e_17701))))); }); (t31183 + (num(s3_17696) * num(element(row7_17663, (b3_17700 + e_17701))))); }); put(a2_17668, Value(t31186), Value(t31185)); t31185; }); });
} }
}
} }
double o_17685 = ((y_17675 * W8_17661) * 4.0); double g_17686 = double(i32(double(u32(Jimul((y_17675 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_17702 = 0.0; double x_17703 = 0.0;
for (; (x_17703 < W8_17661); (k_17702 = (k_17702 + 1.0))) {
{
Value R3_17704 = element(a2_17668, (k_17702 * 3.0)); Value G15_17705 = element(a2_17668, ((k_17702 * 3.0) + 1.0)); Value B12_17706 = element(a2_17668, ((k_17702 * 3.0) + 2.0));
double dR_17707 = (({ Value t31188 = element(a2_17668, ((k_17702 * 3.0) + 3.0)); (num(t31188) - num(R3_17704)); }) / S37_17665); double dG_17708 = (({ Value t31189 = element(a2_17668, ((k_17702 * 3.0) + 4.0)); (num(t31189) - num(G15_17705)); }) / S37_17665); double dB_17709 = (({ Value t31190 = element(a2_17668, ((k_17702 * 3.0) + 5.0)); (num(t31190) - num(B12_17706)); }) / S37_17665);
{ double n3_17710 = Jmin(S37_17665, (W8_17661 - x_17703));
for (; (n3_17710 > 0.0); (n3_17710 = (n3_17710 - 1.0)), (x_17703 = (x_17703 + 1.0)), (void)(o_17685 = (o_17685 + 4.0))) {
{
(void)({ double t31195 = o_17685; ({ const double t31194 = (num(({ Value t31193 = R3_17704; add(t31193, ({ Value t31192 = G.GRAIN_31; element(t31192, g_17686); })); })) - 0.5); put(into2_17660, Value(t31195), Value(t31194)); t31194; }); });
(void)({ double t31199 = (o_17685 + 1.0); ({ const double t31198 = (num(({ Value t31197 = G15_17705; add(t31197, ({ Value t31196 = G.GRAIN_31; element(t31196, double(i32((g_17686 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_17660, Value(t31199), Value(t31198)); t31198; }); });
(void)({ double t31203 = (o_17685 + 2.0); ({ const double t31202 = (num(({ Value t31201 = B12_17706; add(t31201, ({ Value t31200 = G.GRAIN_31; element(t31200, double(i32((g_17686 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_17660, Value(t31203), Value(t31202)); t31202; }); });
(void)({ const double t31204 = 255.0; put(into2_17660, Value((o_17685 + 3.0)), Value(t31204)); t31204; });
(void)(g_17686 = double(i32((g_17686 + 1.0)) & i32(8191.0)));
(void)(R3_17704 = add(R3_17704, Value(dR_17707)));
(void)(G15_17705 = add(G15_17705, Value(dG_17708)));
(void)(B12_17706 = add(B12_17706, Value(dB_17709)));
}
} }
}
} }
}
} }
return undefined;
}
// function 53534
Value w2000(const Call& c) { (void)c;     Value w2_18797 = c[0]; 
return get(w2_18797, NM(192), SITE(22178));
}
// span6 55545
Value f2146(double z2_19799, Box* s2_17934, Box* carX_17942, Value box10_17912, Box* dz_17924, Box* f3_17932, Box* right_17946) { 
return listed({Value(((num(s2_17934->v) - (({ double t37701 = (num(carX_17942->v) - num(get(box10_17912, NM(0), SITE(24067)))); (t37701 * num(add(Value(z2_19799), dz_17924->v))); }) / num(f3_17932->v))) - 1.0)), add(add(s2_17934->v, Value((({ double t37702 = (num(right_17946->v) - num(carX_17942->v)); (t37702 * num(add(Value(z2_19799), dz_17924->v))); }) / num(f3_17932->v)))), Value(1.0))});
}
// toSun 51996
Value f2157(Value x_19954, Box* sunX_17953, Box* w_17916) { Globals& G = *now_; 
return ({ const Value t37740[] = {Value(({ double t37741 = (num(sunX_17953->v) - num(x_19954)); (t37741 / (num(w_17916->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t37740, uint32_t(3)); });
}
// Yb 57485
double f2304(Value b_20657, Value y_20632, Value m3_20633) { 
return (num(y_20632) - (num(b_20657) * num(m3_20633)));
}
Value w2304(const Call& c) { (void)c; const Value y_20632 = c.fn->held_()[0]; const Value m3_20633 = c.fn->held_()[1]; return Value(f2304(c[0], y_20632, m3_20633)); }
// has 61396
Value w2450(const Call& c) { (void)c;     Value R3_21650 = c[0]; 
return get(R3_21650, NM(551), SITE(26112));
}
// carpet 65972
Value f2495(Value K_21964) { Globals& G = *now_; 
Value v_21965 = get(get(K_21964, NM(154), SITE(26535)), NM(189), SITE(26536));
if (less(v_21965, Value(0.05), 0)) {
return undefined;
}
const Value t41603 = K_21964; needObject(t41603); Value c2_21966 = get(t41603, NM(110), SITE(26537)); double z_21967 = 47.0; double m3_21968 = ({ Value t41604 = get(K_21964, NM(166), SITE(26538)); (num(t41604) / num(add(Value(z_21967), get(K_21964, NM(257), SITE(26539))))); }); Value xl_21969 = ({ const Value t41605 = K_21964; ({ const Value t41606[] = {get(K_21964, NM(64), SITE(26540)), Value(z_21967)}; invoke(t41605, NM(268), SITE(26541), t41606, uint32_t(2)); }); }); double G15_21970 = 19.0; double a2_21971 = (std::floor((({ Value t41607 = get(K_21964, NM(64), SITE(26542)); (num(t41607) - ((num(xl_21969) - num(get(get(K_21964, NM(212), SITE(26543)), NM(0), SITE(26544)))) / m3_21968)); }) / G15_21970)) - 1.0); double b_21972 = (std::ceil((num(({ Value t41608 = get(K_21964, NM(64), SITE(26545)); add(t41608, Value(((num(get(K_21964, NM(272), SITE(26546))) - num(xl_21969)) / m3_21968))); })) / G15_21970)) + 1.0); double wet6_21973 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t41609 = get(get(K_21964, NM(102), SITE(26547)), NM(468), SITE(26548)); truthy(t41609) ? t41609 : Value(0.0); })))));
(void)({ const Value t41610 = c2_21966; invoke(t41610, NM(54), SITE(26549), nullptr, uint32_t(0)); });
(void)({ const Value t41611 = TX(290); set(c2_21966, NM(281), t41611, SITE(26550)); t41611; });
{ double i_21974 = a2_21971;
for (; (i_21974 <= b_21972); (i_21974 = (i_21974 + 1.0))) {
{
double X_21975 = (({ double t41614 = i_21974; (t41614 + (0.5 * num(({ const Value t41613[] = {get(get(K_21964, NM(101), SITE(26551)), NM(86), SITE(26552)), Value(1935.0), Value(i_21974)}; call(G.hash_29, undefined, t41613, uint32_t(3)); })))); }) * G15_21970); Value on13_21976 = ({ const Value t41615 = get(K_21964, NM(101), SITE(26553)); ({ const Value t41616[] = {Value(X_21975), call(G.LIGHTS_1941, undefined, nullptr, uint32_t(0))}; invoke(t41615, NM(274), SITE(26554), t41616, uint32_t(2)); }); });
if (less(on13_21976, Value(0.1), 0)) {
continue;
}
Value x_21977 = ({ const Value t41617 = K_21964; ({ const Value t41618[] = {Value(X_21975), Value(z_21967)}; invoke(t41617, NM(268), SITE(26555), t41618, uint32_t(2)); }); }); Value y_21978 = add(({ const Value t41619 = K_21964; ({ const Value t41620[] = {({ const Value t41621 = get(K_21964, NM(101), SITE(26556)); ({ const Value t41622[] = {Value(X_21975)}; invoke(t41621, NM(344), SITE(26557), t41622, uint32_t(1)); }); }), Value(z_21967)}; invoke(t41619, NM(269), SITE(26558), t41620, uint32_t(2)); }); }), Value(2.0)); double R3_21979 = ((9.0 + (7.0 * num(({ const Value t41623[] = {get(get(K_21964, NM(101), SITE(26559)), NM(86), SITE(26560)), Value(1936.0), Value(i_21974)}; call(G.hash_29, undefined, t41623, uint32_t(3)); })))) * m3_21968); Value q2_21980 = (truthy(double(i32(i_21974) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t41624[] = {K_21964, Value(double(i32(i_21974) & i32(31.0))), Value(24.0)}; call(G.hue_1815, undefined, t41624, uint32_t(3)); })); Value g_21981 = ({ const Value t41625 = c2_21966; ({ const Value t41626[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_21979)}; invoke(t41625, NM(244), SITE(26561), t41626, uint32_t(6)); }); });
(void)({ const Value t41627 = g_21981; ({ const Value t41628[] = {Value(0.0), ({ const Value t41629 = K_21964; ({ const Value t41630[] = {q2_21980, Value((((0.3 * num(v_21965)) * num(on13_21976)) * wet6_21973))}; invoke(t41629, NM(198), SITE(26562), t41630, uint32_t(2)); }); })}; invoke(t41627, NM(234), SITE(26563), t41628, uint32_t(2)); }); });
(void)({ const Value t41631 = g_21981; ({ const Value t41632[] = {Value(1.0), ({ const Value t41633 = K_21964; ({ const Value t41634[] = {q2_21980, Value(0.0)}; invoke(t41633, NM(198), SITE(26564), t41634, uint32_t(2)); }); })}; invoke(t41631, NM(234), SITE(26565), t41632, uint32_t(2)); }); });
(void)({ const Value t41635 = c2_21966; invoke(t41635, NM(54), SITE(26566), nullptr, uint32_t(0)); });
(void)({ const Value t41636 = c2_21966; ({ const Value t41637[] = {x_21977, y_21978}; invoke(t41636, NM(165), SITE(26567), t41637, uint32_t(2)); }); });
(void)({ const Value t41638 = c2_21966; ({ const Value t41639[] = {Value(1.0), Value(0.17)}; invoke(t41638, NM(137), SITE(26568), t41639, uint32_t(2)); }); });
(void)({ const Value t41640 = g_21981; set(c2_21966, NM(49), t41640, SITE(26569)); t41640; });
(void)({ const Value t41641 = c2_21966; ({ const Value t41642[] = {Value((-R3_21979)), Value((-R3_21979)), Value((2.0 * R3_21979)), Value((2.0 * R3_21979))}; invoke(t41641, NM(243), SITE(26570), t41642, uint32_t(4)); }); });
(void)({ const Value t41643 = c2_21966; invoke(t41643, NM(61), SITE(26571), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41644 = c2_21966; invoke(t41644, NM(61), SITE(26572), nullptr, uint32_t(0)); });
return undefined;
}
// path4 69875
Value f2632(double a0_22946, double a1_22947, double v0_22948, double v1_22949, Value c2_22900, Value l1_22929, Value r12_22930, Value l2_22931, Value r22_22932, Value ya_22933, Value yb_22934, Value yc_22935, Value yd_22936) { 
(void)({ const Value t43613 = c2_22900; invoke(t43613, NM(141), SITE(27818), nullptr, uint32_t(0)); });
(void)({ const Value t43614 = c2_22900; ({ Arr* t43615 = array(1); spread(t43615, f2631(a0_22946, v0_22948, l1_22929, r12_22930, l2_22931, r22_22932, ya_22933, yb_22934, yc_22935, yd_22936)); const Value t43615r = invoke(t43614, NM(148), SITE(27819), t43615->a, uint32_t(t43615->n)); keep(t43615); t43615r; }); });
(void)({ const Value t43616 = c2_22900; ({ Arr* t43617 = array(1); spread(t43617, f2631(a1_22947, v0_22948, l1_22929, r12_22930, l2_22931, r22_22932, ya_22933, yb_22934, yc_22935, yd_22936)); const Value t43617r = invoke(t43616, NM(147), SITE(27820), t43617->a, uint32_t(t43617->n)); keep(t43617); t43617r; }); });
(void)({ const Value t43618 = c2_22900; ({ Arr* t43619 = array(1); spread(t43619, f2631(a1_22947, v1_22949, l1_22929, r12_22930, l2_22931, r22_22932, ya_22933, yb_22934, yc_22935, yd_22936)); const Value t43619r = invoke(t43618, NM(147), SITE(27821), t43619->a, uint32_t(t43619->n)); keep(t43619); t43619r; }); });
(void)({ const Value t43620 = c2_22900; ({ Arr* t43621 = array(1); spread(t43621, f2631(a0_22946, v1_22949, l1_22929, r12_22930, l2_22931, r22_22932, ya_22933, yb_22934, yc_22935, yd_22936)); const Value t43621r = invoke(t43620, NM(147), SITE(27822), t43621->a, uint32_t(t43621->n)); keep(t43621); t43621r; }); });
(void)({ const Value t43622 = c2_22900; invoke(t43622, NM(146), SITE(27823), nullptr, uint32_t(0)); });
return undefined;
}
// function 71875
Value w2696(const Call& c) { (void)c;     Value e_23483 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_23483) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_23483) * 0.2))), Value(1.24)})});
}
// r 72305
Value f2713(Value e_23683, Value sd_23662, Value z_23650, Box* i_23674) { Globals& G = *now_; 
return ({ const Value t45201[] = {sd_23662, add(add(Value(2310.0), z_23650), e_23683), i_23674->v}; call(G.hash_29, undefined, t45201, uint32_t(3)); });
}
Value w2713(const Call& c) { (void)c; const Value sd_23662 = c.fn->held_()[0]; const Value z_23650 = c.fn->held_()[1]; Box* i_23674 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2713(c[0], sd_23662, z_23650, i_23674)); }
// top2 72739
double f2749(Value X_24030, Value PY_24008, Value world_24006, double z_24012, double m3_24013) { Globals& G = *now_; 
return ({ Value t46094 = ({ const Value t46091[] = {({ const Value t46092 = world_24006; ({ const Value t46093[] = {X_24030}; invoke(t46092, NM(344), SITE(29200), t46093, uint32_t(1)); }); }), Value(z_24012)}; call(PY_24008, undefined, t46091, uint32_t(2)); }); (num(t46094) - (G.DECK_2171 * m3_24013)); });
}
// function 73996
Value w2761(const Call& c) { (void)c;     Value q2_24110 = c[0]; 
return ({ const Value t46192 = get(q2_24110, NM(1554), SITE(29282)); truthy(t46192) ? t46192 : Value(0.0); });
}
// vinerows 74064
Value f2768(Value K_24166, Value z_24167, Value i0_24168, Value N8_24169, Value x02_24170, Value dx_24171, Value SP_24172, Value Y_24173) { Globals& G = *now_; 
const Value t46248 = K_24166; needObject(t46248); Value c2_24174 = get(t46248, NM(110), SITE(29323)); Value css11_24175 = get(t46248, NM(198), SITE(29324)); Value mixc14_24176 = get(t46248, NM(199), SITE(29325)); Value L3_24177 = get(t46248, NM(154), SITE(29326)); Value tone3_24178 = get(t46248, NM(256), SITE(29327)); Value world_24179 = get(t46248, NM(101), SITE(29328)); Value PX_24180 = get(t46248, NM(268), SITE(29329)); Value sd_24181 = get(world_24179, NM(86), SITE(29330)); Value D9_24182 = element(made(SHAPE(444), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_24167); double doy_24183 = Jmod(num(({ Value t46249 = get(world_24179, NM(327), SITE(29331)); add(t46249, Value((num(get(get(K_24166, NM(103), SITE(29332)), NM(104), SITE(29333))) / 24.0))); })), 365.0); double gold_24184 = ({ Value t46252 = ({ const Value t46250[] = {Value(doy_24183), Value(95.0), Value(125.0)}; call(G.ease_28, undefined, t46250, uint32_t(3)); }); (num(t46252) * (1.0 - num(({ const Value t46251[] = {Value(doy_24183), Value(150.0), Value(175.0)}; call(G.ease_28, undefined, t46251, uint32_t(3)); })))); }); double bare__24185 = ({ Value t46255 = ({ const Value t46253[] = {Value(doy_24183), Value(150.0), Value(180.0)}; call(G.ease_28, undefined, t46253, uint32_t(3)); }); (num(t46255) * (1.0 - num(({ const Value t46254[] = {Value(doy_24183), Value(240.0), Value(270.0)}; call(G.ease_28, undefined, t46254, uint32_t(3)); })))); }); Value leaf4_24186 = ({ const Value t46256[] = {({ const Value t46257[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold_24184)}; call(mixc14_24176, undefined, t46257, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__24185)}; call(mixc14_24176, undefined, t46256, uint32_t(3)); }); double field4_24187 = 170.0;
if (!truthy(D9_24182)) {
return undefined;
}
{ double j_24188 = (std::floor(((num(i0_24168) * num(dx_24171)) / field4_24187)) - 1.0);
for (; ({ double t46259 = j_24188; (t46259 <= std::ceil(((num(add(i0_24168, N8_24169)) * num(dx_24171)) / field4_24187))); }); (j_24188 = (j_24188 + 1.0))) {
{
if (less(({ const Value t46260[] = {sd_24181, add(Value(2530.0), z_24167), Value(j_24188)}; call(G.hash_29, undefined, t46260, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_24189 = ((j_24188 * field4_24187) + 8.0); double X12_24190 = ((X02_24189 + field4_24187) - 20.0); double G15_24191 = (less(z_24167, Value(200.0), 1) ? 5.4 : (less(z_24167, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t46261 = world_24179; ({ const Value t46262[] = {Value(((X02_24189 + X12_24190) / 2.0)), Value(function(w2769, "", 1, {}, 2))}; invoke(t46261, NM(274), SITE(29334), t46262, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_24192 = ((num(({ const Value t46263[] = {sd_24181, Value(2531.0), Value(j_24188)}; call(G.hash_29, undefined, t46263, uint32_t(3)); })) - 0.5) * 1.1); Value rows3_24193 = Value(array());
{ double X_24199 = X02_24189;
for (; (X_24199 < X12_24190); (void)(X_24199 = (X_24199 + G15_24191))) {
{
if (!truthy(({ const Value t46265 = K_24166; ({ const Value t46266[] = {Value(X_24199), Value(24.0)}; invoke(t46265, NM(277), SITE(29335), t46266, uint32_t(2)); }); }))) {
continue;
}
double u_24200 = ((X_24199 / num(dx_24171)) - num(i0_24168));
if (((u_24200 < 0.0) || (u_24200 > (num(N8_24169) - 2.0)))) {
continue;
}
Value y_24201 = ({ const Value t46267[] = {element(Y_24173, double(i32(u_24200) | i32(0.0))), element(Y_24173, (double(i32(u_24200) | i32(0.0)) + 1.0)), Value(Jmod(u_24200, 1.0))}; call(G.mix_26, undefined, t46267, uint32_t(3)); }); Value x_24202 = ({ const Value t46268[] = {Value(X_24199), z_24167}; call(PX_24180, undefined, t46268, uint32_t(2)); }); double Xb_24203 = ({ double t46269 = X_24199; (t46269 + ((lean5_24192 * num(D9_24182)) * 1.0)); }); Value zb_24204 = add(z_24167, D9_24182); Value yb_24205 = ({ const Value t46270 = K_24166; ({ const Value t46271[] = {({ const Value t46272 = get(K_24166, NM(63), SITE(29336)); ({ const Value t46273[] = {Value(Xb_24203), zb_24204}; invoke(t46272, NM(6), SITE(29337), t46273, uint32_t(2)); }); }), zb_24204}; invoke(t46270, NM(269), SITE(29338), t46271, uint32_t(2)); }); }); Value xb_24206 = ({ const Value t46274[] = {Value(Xb_24203), zb_24204}; call(PX_24180, undefined, t46274, uint32_t(2)); });
(void)({ const Value t46275 = rows3_24193; ({ const Value t46276[] = {listed({x_24202, y_24201, xb_24206, Value(Jmin(num(yb_24205), (num(y_24201) - 1.0)))})}; invoke(t46275, NM(5), SITE(29339), t46276, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows3_24193, SITE(29340)))) {
continue;
}
double m3_24194 = ({ Value t46277 = get(K_24166, NM(166), SITE(29341)); (num(t46277) / num(add(z_24167, get(K_24166, NM(257), SITE(29342))))); }); double w_24195 = Jmax(1.0, (0.95 * m3_24194)); double w2_24196 = Jmax(0.5, (0.5 * m3_24194));
if ((bare__24185 > 0.02)) {
(void)({ double t46281 = ({ double t46279 = (m3_24194 * num(add(z_24167, get(K_24166, NM(257), SITE(29343))))); (t46279 / num(({ Value t46278 = add(z_24167, D9_24182); add(t46278, get(K_24166, NM(257), SITE(29344))); }))); }); f2771(c2_24174, rows3_24193, m3_24194, t46281, ({ const Value t46280[] = {f2770(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc14_24176, tone3_24178, z_24167, L3_24177), Value((0.9 * bare__24185))}; call(css11_24175, undefined, t46280, uint32_t(2)); })); });
}
if ((bare__24185 > 0.98)) {
continue;
}
(void)({ const Value t46282 = c2_24174; invoke(t46282, NM(141), SITE(29345), nullptr, uint32_t(0)); });
for (Walk t46283(rows3_24193); t46283.next();) { const Value t46284 = listOf(t46283.now()); Value x_24208 = element(t46284, 0.0); Value y_24209 = element(t46284, 1.0); Value xb_24210 = element(t46284, 2.0); Value yb_24211 = element(t46284, 3.0);
{
double h4_24212 = (1.35 * m3_24194);
(void)({ const Value t46285 = c2_24174; ({ const Value t46286[] = {Value((num(x_24208) - (w_24195 / 2.0))), y_24209}; invoke(t46285, NM(148), SITE(29346), t46286, uint32_t(2)); }); });
(void)({ const Value t46287 = c2_24174; ({ const Value t46288[] = {Value((num(x_24208) - (w_24195 / 2.0))), Value((num(y_24209) - (h4_24212 * 0.8)))}; invoke(t46287, NM(147), SITE(29347), t46288, uint32_t(2)); }); });
(void)({ const Value t46289 = c2_24174; ({ const Value t46290[] = {Value((num(xb_24210) - (w2_24196 / 2.0))), Value((num(yb_24211) - (h4_24212 * 0.5)))}; invoke(t46289, NM(147), SITE(29348), t46290, uint32_t(2)); }); });
(void)({ const Value t46291 = c2_24174; ({ const Value t46292[] = {add(xb_24210, Value((w2_24196 / 2.0))), Value((num(yb_24211) - (h4_24212 * 0.5)))}; invoke(t46291, NM(147), SITE(29349), t46292, uint32_t(2)); }); });
(void)({ const Value t46293 = c2_24174; ({ const Value t46294[] = {add(x_24208, Value((w_24195 / 2.0))), Value((num(y_24209) - h4_24212))}; invoke(t46293, NM(147), SITE(29350), t46294, uint32_t(2)); }); });
(void)({ const Value t46295 = c2_24174; ({ const Value t46296[] = {add(x_24208, Value((w_24195 / 2.0))), y_24209}; invoke(t46295, NM(147), SITE(29351), t46296, uint32_t(2)); }); });
(void)({ const Value t46297 = c2_24174; invoke(t46297, NM(146), SITE(29352), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46305 = ({ const Value t46298[] = {({ const Value t46299[] = {({ const Value t46300[] = {z_24167, ({ const Value t46301 = L3_24177; ({ const Value t46302[] = {leaf4_24186}; invoke(t46301, NM(237), SITE(29353), t46302, uint32_t(1)); }); })}; call(tone3_24178, undefined, t46300, uint32_t(2)); }), get(L3_24177, NM(63), SITE(29354)), Value(({ double t46304 = (0.1 + (0.34 * (1.0 - num(get(L3_24177, NM(231), SITE(29355)))))); (t46304 + (0.1 * num(({ const Value t46303[] = {sd_24181, Value(2532.0), Value(j_24188)}; call(G.hash_29, undefined, t46303, uint32_t(3)); })))); }))}; call(mixc14_24176, undefined, t46299, uint32_t(3)); }), Value((0.92 * (1.0 - bare__24185)))}; call(css11_24175, undefined, t46298, uint32_t(2)); }); set(c2_24174, NM(49), t46305, SITE(29356)); t46305; });
(void)({ const Value t46306 = c2_24174; invoke(t46306, NM(143), SITE(29357), nullptr, uint32_t(0)); });
if (less(z_24167, Value(100.0), 0)) {
{
(void)({ const Value t46308 = ({ const Value t46307[] = {get(K_24166, NM(204), SITE(29358)), Value((0.16 * (1.0 - bare__24185)))}; call(css11_24175, undefined, t46307, uint32_t(2)); }); set(c2_24174, NM(140), t46308, SITE(29359)); t46308; });
(void)({ const double t46309 = 0.6; set(c2_24174, NM(144), Value(t46309), SITE(29360)); t46309; });
(void)({ const Value t46310 = c2_24174; invoke(t46310, NM(145), SITE(29361), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// shops 74275
Value f2788(double a2_24379, double ww_24380, double n3_24381, Value i_24352, Value P14_24349, Value K_24348, Value L3_24355, Value mat5_24351) { Globals& G = *now_; 
{ double e_24382 = 0.0;
for (; (e_24382 < n3_24381); (e_24382 = (e_24382 + 1.0))) {
{
double x_24383 = (a2_24379 + ((ww_24380 * e_24382) / n3_24381)); Value q2_24384 = ({ Value t46773 = G.STRONG_1990; element(t46773, Jmod(double(i32(({ double t46772 = (num(i_24352) * 3.0); (t46772 + e_24382); })) & i32(255.0)), 9.0)); });
(void)({ const Value t46774 = P14_24349; ({ const Value t46775[] = {Value((x_24383 + 0.1)), Value(0.0), Value(((ww_24380 / n3_24381) - 0.2)), Value(3.3), ({ const Value t46776 = K_24348; ({ const Value t46777[] = {({ const Value t46778 = K_24348; ({ const Value t46779[] = {({ const Value t46780 = L3_24355; ({ const Value t46781[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t46780, NM(237), SITE(29560), t46781, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t46784 = (0.8 * num(get(L3_24355, NM(189), SITE(29561)))); (t46784 * num(({ const Value t46782 = L3_24355; ({ const Value t46783[] = {Value(0.3), Value(0.6)}; invoke(t46782, NM(239), SITE(29562), t46783, uint32_t(2)); }); }))); }))}; invoke(t46778, NM(199), SITE(29563), t46779, uint32_t(3)); }); })}; invoke(t46776, NM(198), SITE(29564), t46777, uint32_t(1)); }); })}; invoke(t46774, NM(212), SITE(29565), t46775, uint32_t(5)); }); });
(void)({ const Value t46785 = P14_24349; ({ const Value t46786[] = {Value((x_24383 + 0.1)), Value(2.6), Value(((ww_24380 / n3_24381) - 0.2)), Value(0.8), ({ const Value t46787[] = {q2_24384}; call(mat5_24351, undefined, t46787, uint32_t(1)); })}; invoke(t46785, NM(212), SITE(29566), t46786, uint32_t(5)); }); });
if (less(get(P14_24349, NM(200), SITE(29567)), Value(4.0), 1)) {
(void)({ const Value t46788 = P14_24349; ({ const Value t46789[] = {({ Value t46791 = G.FIRMS_2207; element(t46791, Jmod(double(i32(({ double t46790 = (num(i_24352) * 7.0); (t46790 + (e_24382 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_24383 + ((ww_24380 / n3_24381) / 2.0))), Value(2.78), Value(0.5), ({ const Value t46792 = K_24348; ({ const Value t46793[] = {(less(({ Value t46795 = ({ Value t46794 = element(q2_24384, 0.0); add(t46794, element(q2_24384, 1.0)); }); add(t46795, element(q2_24384, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE14_2182), Value(0.95)}; invoke(t46792, NM(198), SITE(29568), t46793, uint32_t(2)); }); })}; invoke(t46788, NM(60), SITE(29569), t46789, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// stepLocks 83918
Value f2921(Value w_25642, Value dt_25643, Value me_25644, Value cars6_25645) { Globals& G = *now_; if (missing(cars6_25645)) cars6_25645 = Value(array()); 
Box* A3_25646 = box(({ const Value t49500 = G.all3_2490; ({ const Value t49501[] = {w_25642}; invoke(t49500, NM(159), SITE(31056), t49501, uint32_t(1)); }); }));
if (!truthy(A3_25646->v)) {
(void)({ const Value t49502 = G.all3_2490; ({ const Value t49503[] = {w_25642, (A3_25646->v = made(SHAPE(453), {construct(global(NM(375), SITE(31057)), nullptr, uint32_t(0)), get(me_25644, NM(64), SITE(31058)), get(me_25644, NM(150), SITE(31059)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t49502, NM(162), SITE(31060), t49503, uint32_t(2)); }); });
}
bool jump_25647 = ({ double t49505 = std::fabs(({ Value t49504 = get(me_25644, NM(64), SITE(31061)); (num(t49504) - num(get(A3_25646->v, NM(64), SITE(31062)))); })); (t49505 > (30.0 + (std::fabs(num(get(me_25644, NM(150), SITE(31063)))) * 0.6))); });
if (less(dt_25643, Value(0.0), 1)) {
(void)({ Value t49510 = A3_25646->v; ({ const Value t49509 = (jump_25647 ? Value(0.0) : ({ const Value t49506[] = {get(A3_25646->v, NM(75), SITE(31064)), ({ const Value t49507[] = {Value((({ Value t49508 = get(me_25644, NM(150), SITE(31065)); (num(t49508) - num(get(A3_25646->v, NM(150), SITE(31066)))); }) / num(dt_25643))), Value((-40.0)), Value(40.0)}; call(G.clamp_25, undefined, t49507, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_25643) * 12.0)))}; call(G.mix_26, undefined, t49506, uint32_t(3)); })); set(t49510, NM(75), t49509, SITE(31067)); t49509; }); });
}
(void)({ Value t49512 = A3_25646->v; ({ const Value t49511 = get(me_25644, NM(64), SITE(31068)); set(t49512, NM(64), t49511, SITE(31069)); t49511; }); });
(void)({ Value t49514 = A3_25646->v; ({ const Value t49513 = get(me_25644, NM(150), SITE(31070)); set(t49514, NM(150), t49513, SITE(31071)); t49513; }); });
(void)({ const Value t49515 = A3_25646->v; const Value t49517 = get(t49515, NM(104), SITE(31072)); const Value t49518 = add(t49517, dt_25643); set(t49515, NM(104), t49518, SITE(31073)); t49518; });
if (less(get(me_25644, NM(150), SITE(31074)), Value(0.25), 1)) {
(void)({ const double t49519 = 1.0; set(A3_25646->v, NM(96), Value(t49519), SITE(31075)); t49519; });
} else {
if (less(get(me_25644, NM(150), SITE(31076)), Value((-0.25)), 0)) {
(void)({ const double t49520 = (-1.0); set(A3_25646->v, NM(96), Value(t49520), SITE(31077)); t49520; });
}
}
Value near13_25648 = ({ const Value t49521[] = {w_25642, Value((num(get(me_25644, NM(64), SITE(31078))) - 1300.0)), add(get(me_25644, NM(64), SITE(31079)), Value(1300.0))}; call(G.locksNear_2486, undefined, t49521, uint32_t(3)); }); Value shut3_25649 = Value(array());
for (Walk t49522(({ const Value t49523 = get(A3_25646->v, NM(575), SITE(31080)); invoke(t49523, NM(421), SITE(31081), nullptr, uint32_t(0)); })); t49522.next();) { Value id_25650 = t49522.now();
if (!truthy(({ const Value t49524 = near13_25648; ({ const Value t49525[] = {Value(function(w2922, "", 1, {id_25650}, 2))}; invoke(t49524, NM(8), SITE(31082), t49525, uint32_t(1)); }); }))) {
(void)({ const Value t49526 = get(A3_25646->v, NM(575), SITE(31083)); ({ const Value t49527[] = {id_25650}; invoke(t49526, NM(476), SITE(31084), t49527, uint32_t(1)); }); });
}
}
for (Walk t49528(near13_25648); t49528.next();) { Value q2_25652 = t49528.now();
{
Box* S37_25653 = box(({ const Value t49529 = get(A3_25646->v, NM(575), SITE(31085)); ({ const Value t49530[] = {get(q2_25652, NM(1), SITE(31086))}; invoke(t49529, NM(159), SITE(31087), t49530, uint32_t(1)); }); })); bool settle3_25654 = jump_25647;
if (!truthy(S37_25653->v)) {
{
(void)({ const Value t49531 = get(A3_25646->v, NM(575), SITE(31088)); ({ const Value t49532[] = {get(q2_25652, NM(1), SITE(31089)), (S37_25653->v = ({ const Value t49533[] = {q2_25652}; call(G.fresh2_2491, undefined, t49533, uint32_t(1)); }))}; invoke(t49531, NM(162), SITE(31090), t49532, uint32_t(2)); }); });
(void)(settle3_25654 = true);
}
}
Value n3_25655 = lengthOf(get(q2_25652, NM(1565), SITE(31091)), SITE(31092)); Value eager_25656 = ({ const Value t49535 = ({ const Value t49534[] = {n3_25655}; construct(global(NM(490), SITE(31093)), t49534, uint32_t(1)); }); ({ const Value t49536[] = {Value(99.0)}; invoke(t49535, NM(143), SITE(31094), t49536, uint32_t(1)); }); }); Value mine5_25657 = ({ const Value t49537[] = {n3_25655}; construct(global(NM(1119), SITE(31095)), t49537, uint32_t(1)); }); Value held6_25658 = ({ const Value t49538[] = {n3_25655}; construct(global(NM(1119), SITE(31096)), t49538, uint32_t(1)); }); Value asks_25659 = Value(array()); Value under10_25660 = ({ const Value t49539 = global(NM(136), SITE(31097)); ({ const Value t49540[] = {made(SHAPE(10), {n3_25655}), Value(function(w2923, "", 0, {}, 2))}; invoke(t49539, NM(80), SITE(31098), t49540, uint32_t(2)); }); });

if ((({ Value t49541 = get(me_25644, NM(64), SITE(31099)); less(t49541, Value((num(get(q2_25652, NM(75), SITE(31100))) - 600.0)), 1); }) && ({ Value t49542 = get(me_25644, NM(64), SITE(31101)); less(t49542, add(get(q2_25652, NM(76), SITE(31102)), Value(600.0)), 0); }))) {
(void)({ Value t49543 = get(me_25644, NM(64), SITE(31103)); Value t49544 = get(me_25644, NM(150), SITE(31104)); f2926(t49543, t49544, get(me_25644, NM(11), SITE(31105)), true, undefined, A3_25646, n3_25655, q2_25652, held6_25658, eager_25656, mine5_25657, under10_25660, asks_25659, S37_25653); });
}
Value there2_25663 = ({ const Value t49545 = cars6_25645; ({ const Value t49546[] = {Value(function(w2927, "", 1, {q2_25652}, 2))}; invoke(t49545, NM(4), SITE(31106), t49546, uint32_t(1)); }); });
for (Walk t49547(there2_25663); t49547.next();) { Value o_25705 = t49547.now();
{
if (less(get(o_25705, NM(1118), SITE(31107)), Value(0.3), 0)) {
{ double k_25706 = 0.0;
for (; less(Value(k_25706), n3_25655, 0); (k_25706 = (k_25706 + 1.0))) {
{
double x_25707 = ({ double t49552 = ({ double t49551 = ({ Value t49550 = ({ Value t49549 = get(q2_25652, NM(1565), SITE(31108)); element(t49549, k_25706); }); (num(t49550) - num(get(o_25705, NM(64), SITE(31109)))); }); (t49551 * num(get(o_25705, NM(96), SITE(31110)))); }); (t49552 - (num(get(o_25705, NM(11), SITE(31111))) / 2.0)); });
if ((((x_25707 > 0.0) && (x_25707 < 140.0)) && less(({ Value t49553 = get(S37_25653->v, NM(94), SITE(31112)); element(t49553, k_25706); }), Value(0.5), 0))) {
(void)({ const double t49554 = Jmin(num(get(o_25705, NM(150), SITE(31113))), std::sqrt((3.0 * Jmax(0.0, (x_25707 - 8.0))))); set(o_25705, NM(150), Value(t49554), SITE(31114)); t49554; });
}
}
} }
}
(void)({ Value t49556 = get(o_25705, NM(64), SITE(31115)); double t49557 = ({ Value t49555 = get(o_25705, NM(150), SITE(31116)); (num(t49555) * num(get(o_25705, NM(96), SITE(31117)))); }); f2926(t49556, Value(t49557), get(o_25705, NM(11), SITE(31118)), false, o_25705, A3_25646, n3_25655, q2_25652, held6_25658, eager_25656, mine5_25657, under10_25660, asks_25659, S37_25653); });
}
}
double u_25664 = std::fabs(num(get(me_25644, NM(150), SITE(31119)))); bool close3_25665 = (({ Value t49558 = get(me_25644, NM(64), SITE(31120)); less(t49558, Value(((num(get(q2_25652, NM(75), SITE(31121))) - 60.0) - (u_25664 * 7.0))), 1); }) && ({ Value t49559 = get(me_25644, NM(64), SITE(31122)); less(t49559, add(add(get(q2_25652, NM(76), SITE(31123)), Value(60.0)), Value((u_25664 * 7.0))), 0); })); bool idle5_25666 = (((u_25664 < 0.7) && ({ Value t49560 = get(me_25644, NM(64), SITE(31124)); less(t49560, get(q2_25652, NM(75), SITE(31125)), 1); })) && ({ Value t49561 = get(me_25644, NM(64), SITE(31126)); less(t49561, get(q2_25652, NM(76), SITE(31127)), 0); })); Value open11_25668 = ({ const Value t49562[] = {n3_25655}; construct(global(NM(1119), SITE(31128)), t49562, uint32_t(1)); });
double given2_25669 = 0.0;
{ double k_25710 = 0.0;
for (; less(Value(k_25710), n3_25655, 0); (k_25710 = (k_25710 + 1.0))) {
{
Value g_25711 = ({ Value t49564 = get(S37_25653->v, NM(1567), SITE(31129)); element(t49564, k_25710); });
for (Walk t49565(g_25711); t49565.next();) { Value o_25712 = t49565.now();
{
double x_25713 = ({ double t49568 = ({ Value t49567 = ({ Value t49566 = get(q2_25652, NM(1565), SITE(31130)); element(t49566, k_25710); }); (num(t49567) - num(get(o_25712, NM(64), SITE(31131)))); }); (t49568 * num(get(o_25712, NM(96), SITE(31132)))); });
if ((((x_25713 < (((-num(get(o_25712, NM(11), SITE(31133)))) / 2.0) - 2.0)) || !truthy(({ const Value t49569 = there2_25663; ({ const Value t49570[] = {o_25712}; invoke(t49569, NM(249), SITE(31134), t49570, uint32_t(1)); }); }))) || (less(get(o_25712, NM(150), SITE(31135)), Value(0.2), 0) && (x_25713 > 26.0)))) {
(void)({ const Value t49571 = g_25711; ({ const Value t49572[] = {o_25712}; invoke(t49571, NM(476), SITE(31136), t49572, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_25711, NM(160), SITE(31137)))) {
(given2_25669 = (given2_25669 + 1.0));
}
if (truthy(({ const Value t49575 = ({ const Value t49574 = ({ const Value t49573 = element(mine5_25657, k_25710); !truthy(t49573) ? t49573 : Value(less(element(eager_25656, k_25710), Value(98.0), 0)); }); truthy(t49574) ? t49574 : element(held6_25658, k_25710); }); truthy(t49575) ? t49575 : get(g_25711, NM(160), SITE(31138)); }))) {
(void)({ const double t49576 = 1.0; put(open11_25668, Value(k_25710), Value(t49576)); t49576; });
} else {
if ((less(({ Value t49577 = get(S37_25653->v, NM(94), SITE(31139)); element(t49577, k_25710); }), Value(0.0), 1) || less(({ Value t49578 = get(S37_25653->v, NM(150), SITE(31140)); element(t49578, k_25710); }), Value(0.0), 1))) {
(void)({ const double t49579 = 2.0; put(open11_25668, Value(k_25710), Value(t49579)); t49579; });
}
}
}
} }
Value W8_25670 = get(S37_25653->v, NM(1568), SITE(31141)); Value now4_25671 = get(A3_25646->v, NM(104), SITE(31142));
for (Walk t49580(({ const Value t49581 = W8_25670; invoke(t49581, NM(421), SITE(31143), nullptr, uint32_t(0)); })); t49580.next();) { Value o_25715 = t49580.now();
if (!truthy(({ const Value t49582 = there2_25663; ({ const Value t49583[] = {o_25715}; invoke(t49582, NM(249), SITE(31144), t49583, uint32_t(1)); }); }))) {
(void)({ const Value t49584 = W8_25670; ({ const Value t49585[] = {o_25715}; invoke(t49584, NM(476), SITE(31145), t49585, uint32_t(1)); }); });
}
}
(void)({ const Value t49586 = asks_25659; ({ const Value t49587[] = {Value(function(w2930, "", 2, {W8_25670, now4_25671}, 2))}; invoke(t49586, NM(21), SITE(31146), t49587, uint32_t(1)); }); });
bool refused_25673 = false; double long3_25674 = (truthy(lengthOf(asks_25659, SITE(31147))) ? f2929(element(element(asks_25659, 0.0), 2.0), W8_25670, now4_25671) : 0.0); Value whose2_25675 = ({ Value t49589; t49589 = ({ const Value t49590 = element(asks_25659, 0.0); if (t49590.none()) goto L49588; element(t49590, 1.0); }); L49588: t49589; });
for (Walk t49591(asks_25659); t49591.next();) { const Value t49592 = listOf(t49591.now()); Value t_25718 = element(t49592, 0.0); Value k_25719 = element(t49592, 1.0); Value o_25720 = element(t49592, 2.0);
{
Value g_25721 = element(get(S37_25653->v, NM(1567), SITE(31148)), k_25719);
if (!truthy(({ const Value t49593 = g_25721; ({ const Value t49594[] = {o_25720}; invoke(t49593, NM(10), SITE(31149), t49594, uint32_t(1)); }); }))) {
{
double left_25722 = 0.0; bool full_25723 = false;
{ double j_25726 = 0.0;
for (; less(Value(j_25726), n3_25655, 0); (j_25726 = (j_25726 + 1.0))) {
if (((!equal(Value(j_25726), k_25719) && !truthy(element(open11_25668, j_25726))) && !(close3_25665 && f2928(Value(j_25726), q2_25652, me_25644, A3_25646, idle5_25666, u_25664)))) {
(left_25722 = (left_25722 + 1.0));
}
} }
for (Walk t49596(there2_25663); t49596.next();) { Value r_25727 = t49596.now();
if (((!equal(r_25727, o_25720) && ({ Value t49597 = get(r_25727, NM(96), SITE(31150)); equal(t49597, get(o_25720, NM(96), SITE(31151))); })) && less(get(r_25727, NM(150), SITE(31152)), Value(3.0), 0))) {
{
double x_25728 = ({ double t49600 = ({ double t49599 = ({ Value t49598 = get(r_25727, NM(64), SITE(31153)); (num(t49598) - num(element(get(q2_25652, NM(1565), SITE(31154)), k_25719))); }); (t49599 * num(get(o_25720, NM(96), SITE(31155)))); }); (t49600 - (num(get(r_25727, NM(11), SITE(31156))) / 2.0)); });
if (((x_25728 > ((-num(get(r_25727, NM(11), SITE(31157)))) - 1.0)) && less(Value(x_25728), add(get(o_25720, NM(11), SITE(31158)), Value(5.0)), 0))) {
(void)(full_25723 = true);
}
}
}
}
if (((({ Value t49601 = get(o_25720, NM(96), SITE(31159)); equal(t49601, get(A3_25646->v, NM(96), SITE(31160))); }) && (u_25664 > 0.5)) && (u_25664 < 3.0))) {
{
double x_25729 = ({ double t49604 = ({ double t49603 = ({ Value t49602 = get(me_25644, NM(64), SITE(31161)); (num(t49602) - num(element(get(q2_25652, NM(1565), SITE(31162)), k_25719))); }); (t49603 * num(get(o_25720, NM(96), SITE(31163)))); }); (t49604 - (num(get(me_25644, NM(11), SITE(31164))) / 2.0)); });
if (((x_25729 > ((-num(get(me_25644, NM(11), SITE(31165)))) - 1.0)) && less(Value(x_25729), add(get(o_25720, NM(11), SITE(31166)), Value(5.0)), 0))) {
(void)(full_25723 = true);
}
}
}
double most_25724 = (less(n3_25655, Value(4.0), 0) ? 1.0 : ((close3_25665 && (u_25664 > 3.0)) ? 1.0 : (close3_25665 ? 2.0 : (num(n3_25655) - 2.0)))); Value ok2_25725 = ({ const Value t49610 = ({ const Value t49609 = ({ const bool t49606 = (!full_25723 && (left_25722 > 0.0)); !t49606 ? Value(t49606) : ({ const Value t49605 = get(g_25721, NM(160), SITE(31167)); truthy(t49605) ? t49605 : Value((given2_25669 < most_25724)); }); }); !truthy(t49609) ? t49609 : Value(((((long3_25674 < 8.0) || equal(k_25719, whose2_25675)) || (f2929(o_25720, W8_25670, now4_25671) > 7.0)) || (({ double t49608 = ({ Value t49607 = element(get(q2_25652, NM(1565), SITE(31168)), k_25719); (num(t49607) - num(get(o_25720, NM(64), SITE(31169)))); }); (t49608 * num(get(o_25720, NM(96), SITE(31170)))); }) < 0.0))); }); !truthy(t49610) ? t49610 : Value(!((((close3_25665 && f2928(k_25719, q2_25652, me_25644, A3_25646, idle5_25666, u_25664)) && !truthy(element(mine5_25657, k_25719))) && equal(element(get(S37_25653->v, NM(94), SITE(31171)), k_25719), Value(0.0))) && (u_25664 > 8.0))); });
if ((!truthy(ok2_25725) && !(less(get(S37_25653->v, NM(837), SITE(31172)), Value(40.0), 1) && !full_25723))) {
{
(void)(refused_25673 = true);
if ((less(get(o_25720, NM(150), SITE(31173)), Value(1.0), 0) && !truthy(({ const Value t49611 = W8_25670; ({ const Value t49612[] = {o_25720}; invoke(t49611, NM(10), SITE(31174), t49612, uint32_t(1)); }); })))) {
(void)({ const Value t49613 = W8_25670; ({ const Value t49614[] = {o_25720, now4_25671}; invoke(t49613, NM(162), SITE(31175), t49614, uint32_t(2)); }); });
}
(void)f2924(k_25719, get(o_25720, NM(96), SITE(31176)), g_25721, shut3_25649, q2_25652, S37_25653, under10_25660);
continue;
}
}
if (truthy(({ const Value t49616 = ({ const bool t49615 = !truthy(ok2_25725); !t49615 ? Value(t49615) : get(q2_25652, NM(91), SITE(31177)); }); !truthy(t49616) ? t49616 : Value(!truthy(left_25722)); }))) {
({ const Value t49617 = S37_25653->v; const Value t49619 = get(t49617, NM(1569), SITE(31178)); const double t49620 = (num(t49619) + 1.0); set(t49617, NM(1569), Value(t49620), SITE(31179)); t49620; });
}
if (!truthy(get(g_25721, NM(160), SITE(31180)))) {
(given2_25669 = (given2_25669 + 1.0));
}
(void)({ const Value t49621 = g_25721; ({ const Value t49622[] = {o_25720}; invoke(t49621, NM(437), SITE(31181), t49622, uint32_t(1)); }); });
(void)({ const double t49623 = 1.0; put(open11_25668, k_25719, Value(t49623)); t49623; });
(void)({ const double t49624 = 0.0; set(S37_25653->v, NM(837), Value(t49624), SITE(31182)); t49624; });
(void)({ const Value t49625 = W8_25670; ({ const Value t49626[] = {o_25720}; invoke(t49625, NM(476), SITE(31183), t49626, uint32_t(1)); }); });
}
}
(void)({ const double t49627 = Jmin(num(element(eager_25656, k_25719)), Jmax(0.2, num(t_25718))); put(eager_25656, k_25719, Value(t49627)); t49627; });
}
}
(void)({ Value t49629 = S37_25653->v; ({ const Value t49628 = (refused_25673 ? add(get(S37_25653->v, NM(837), SITE(31184)), dt_25643) : Value(0.0)); set(t49629, NM(837), t49628, SITE(31185)); t49628; }); });
bool sealed_25676 = false;

{ double k_25734 = 0.0;
for (; less(Value(k_25734), n3_25655, 0); (k_25734 = (k_25734 + 1.0))) {
if ((!truthy(get(({ Value t49631 = get(S37_25653->v, NM(1567), SITE(31186)); element(t49631, k_25734); }), NM(160), SITE(31187))) || less(({ Value t49632 = get(S37_25653->v, NM(94), SITE(31188)); element(t49632, k_25734); }), Value(0.0), 1))) {
(void)({ Value t49634 = get(S37_25653->v, NM(273), SITE(31189)); ({ const double t49633 = 0.0; put(t49634, Value(k_25734), Value(t49633)); t49633; }); });
}
} }
{ Box* k_25735 = box(Value(0.0));
for (bool t49635 = false;; t49635 = true) { if (t49635) { k_25735 = box(k_25735->v); (k_25735->v = Value((num(k_25735->v) + 1.0)));
 } if (!less(k_25735->v, n3_25655, 0)) break;
if (truthy(({ const Value t49643 = ({ const Value t49638 = ({ const bool t49637 = ((f2931(k_25735->v, S37_25653) && !truthy(element(mine5_25657, k_25735->v))) && !truthy(element(held6_25658, k_25735->v))); !t49637 ? Value(t49637) : get(({ Value t49636 = get(S37_25653->v, NM(1567), SITE(31190)); element(t49636, k_25735->v); }), NM(160), SITE(31191)); }); !truthy(t49638) ? t49638 : Value((less(f2932(S37_25653), Value(1.0), 1) || !truthy(get(q2_25652, NM(91), SITE(31192))))); }); !truthy(t49643) ? t49643 : ({ const Value t49641 = ({ Arr* t49639 = array(1); spread(t49639, ({ Value t49640 = get(S37_25653->v, NM(1567), SITE(31193)); element(t49640, k_25735->v); })); Value{t49639}; }); ({ const Value t49642[] = {Value(function(w2934, "", 1, {q2_25652, Value(reinterpret_cast<uint64_t>(k_25735), 0)}, 2))}; invoke(t49641, NM(8), SITE(31194), t49642, uint32_t(1)); }); }); }))) {
(void)({ Value t49645 = get(S37_25653->v, NM(273), SITE(31195)); ({ const double t49644 = 1.0; put(t49645, k_25735->v, Value(t49644)); t49644; }); });
}
} }
bool few_25679 = less(f2932(S37_25653), Value(2.0), 0);
if (truthy(({ const Value t49650 = ({ const Value t49647 = ({ const bool t49646 = few_25679; !t49646 ? Value(t49646) : get(q2_25652, NM(91), SITE(31196)); }); !truthy(t49647) ? t49647 : Value(!settle3_25654); }); !truthy(t49650) ? t49650 : ({ const Value t49648 = mine5_25657; ({ const Value t49649[] = {Value(function(w2935, "", 2, {eager_25656, Value(reinterpret_cast<uint64_t>(S37_25653), 0)}, 2))}; invoke(t49648, NM(8), SITE(31197), t49649, uint32_t(1)); }); }); }))) {
{
{ Box* k_25739 = box(Value(0.0));
for (bool t49651 = false;; t49651 = true) { if (t49651) { k_25739 = box(k_25739->v); (k_25739->v = Value((num(k_25739->v) + 1.0)));
 } if (!less(k_25739->v, n3_25655, 0)) break;
if (truthy(({ const Value t49658 = ({ const bool t49653 = (!truthy(element(mine5_25657, k_25739->v)) && !truthy(element(held6_25658, k_25739->v))); !t49653 ? Value(t49653) : get(({ Value t49652 = get(S37_25653->v, NM(1567), SITE(31198)); element(t49652, k_25739->v); }), NM(160), SITE(31199)); }); !truthy(t49658) ? t49658 : Value(!truthy(({ const Value t49656 = ({ Arr* t49654 = array(1); spread(t49654, ({ Value t49655 = get(S37_25653->v, NM(1567), SITE(31200)); element(t49655, k_25739->v); })); Value{t49654}; }); ({ const Value t49657[] = {Value(function(w2936, "", 1, {q2_25652, Value(reinterpret_cast<uint64_t>(k_25739), 0)}, 2))}; invoke(t49656, NM(8), SITE(31201), t49657, uint32_t(1)); }); }))); }))) {
{
for (Walk t49659(({ Value t49660 = get(S37_25653->v, NM(1567), SITE(31202)); element(t49660, k_25739->v); })); t49659.next();) { Value o_25742 = t49659.now();
if (!truthy(({ const Value t49661 = W8_25670; ({ const Value t49662[] = {o_25742}; invoke(t49661, NM(10), SITE(31203), t49662, uint32_t(1)); }); }))) {
(void)({ const Value t49663 = W8_25670; ({ const Value t49664[] = {o_25742, now4_25671}; invoke(t49663, NM(162), SITE(31204), t49664, uint32_t(2)); }); });
}
}
(void)({ const Value t49666 = ({ Value t49665 = get(S37_25653->v, NM(1567), SITE(31205)); element(t49665, k_25739->v); }); invoke(t49666, NM(161), SITE(31206), nullptr, uint32_t(0)); });
(void)({ Value t49668 = get(S37_25653->v, NM(273), SITE(31207)); ({ const double t49667 = 0.0; put(t49668, k_25739->v, Value(t49667)); t49667; }); });
(void)({ const double t49669 = 2.0; put(open11_25668, k_25739->v, Value(t49669)); t49669; });
(void)f2924(k_25739->v, Value(1.0), undefined, shut3_25649, q2_25652, S37_25653, under10_25660);
(void)f2924(k_25739->v, Value((-1.0)), undefined, shut3_25649, q2_25652, S37_25653, under10_25660);
}
}
} }
}
}
if (truthy(({ const Value t49671 = ({ const bool t49670 = few_25679; !t49670 ? Value(t49670) : get(q2_25652, NM(91), SITE(31208)); }); !truthy(t49671) ? t49671 : Value(!settle3_25654); }))) {
{
{ double k_25743 = 0.0;
for (; less(Value(k_25743), n3_25655, 0); (k_25743 = (k_25743 + 1.0))) {
if ((((f2931(Value(k_25743), S37_25653) && equal(element(open11_25668, k_25743), Value(1.0))) && !truthy(element(held6_25658, k_25743))) && (!truthy(element(mine5_25657, k_25743)) || less(element(eager_25656, k_25743), Value(0.95), 1)))) {
{
(void)({ const double t49673 = 0.0; put(open11_25668, Value(k_25743), Value(t49673)); t49673; });
if (!truthy(element(mine5_25657, k_25743))) {
for (Walk t49674(({ Value t49675 = get(S37_25653->v, NM(1567), SITE(31209)); element(t49675, k_25743); })); t49674.next();) { Value o_25744 = t49674.now();
(void)({ double t49676 = k_25743; f2924(Value(t49676), get(o_25744, NM(96), SITE(31210)), undefined, shut3_25649, q2_25652, S37_25653, under10_25660); });
}
}
}
}
} }
}
}
for (Walk t49677(asks_25659); t49677.next();) { const Value t49678 = listOf(t49677.now()); Value t_25745 = element(t49678, 0.0); Value k_25746 = element(t49678, 1.0); Value o_25747 = element(t49678, 2.0);
if (truthy(({ const Value t49683 = ({ const Value t49682 = ({ const Value t49681 = ({ const Value t49679 = element(get(S37_25653->v, NM(1567), SITE(31211)), k_25746); ({ const Value t49680[] = {o_25747}; invoke(t49679, NM(10), SITE(31212), t49680, uint32_t(1)); }); }); !truthy(t49681) ? t49681 : Value(less(element(get(S37_25653->v, NM(94), SITE(31213)), k_25746), Value(0.97), 0)); }); !truthy(t49682) ? t49682 : Value(!truthy(element(get(S37_25653->v, NM(273), SITE(31214)), k_25746))); }); !truthy(t49683) ? t49683 : Value(less(t_25745, Value((((1.0 - num(element(get(S37_25653->v, NM(94), SITE(31215)), k_25746))) * 1.1) + 0.35)), 0)); }))) {
(void)f2924(k_25746, get(o_25747, NM(96), SITE(31216)), undefined, shut3_25649, q2_25652, S37_25653, under10_25660);
}
}
{ double k_25748 = 0.0;
for (; less(Value(k_25748), n3_25655, 0); (k_25748 = (k_25748 + 1.0))) {
{
double want_25749 = (equal(element(open11_25668, k_25748), Value(1.0)) ? 1.0 : 0.0);
if (settle3_25654) {
{
(void)({ Value t49686 = get(S37_25653->v, NM(94), SITE(31217)); ({ const double t49685 = want_25749; put(t49686, Value(k_25748), Value(t49685)); t49685; }); });
(void)({ Value t49688 = get(S37_25653->v, NM(150), SITE(31218)); ({ const double t49687 = 0.0; put(t49688, Value(k_25748), Value(t49687)); t49687; }); });
}
} else {
{
Value T4_25752 = (truthy(want_25749) ? ({ const Value t49689[] = {Value(((num(element(eager_25656, k_25748)) - 0.3) * 0.86)), Value((truthy(element(held6_25658, k_25748)) ? 0.7 : (less(element(eager_25656, k_25748), Value(1.3), 0) ? 0.8 : G.QUICK_2480))), Value(G.CALM3_2481)}; call(G.clamp_25, undefined, t49689, uint32_t(3)); }) : (truthy(({ const bool t49691 = few_25679; !t49691 ? Value(t49691) : get(q2_25652, NM(91), SITE(31219)); })) ? Value(0.85) : ({ const Value t49690[] = {Value((17.0 / Jmax(5.0, u_25664))), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t49690, uint32_t(3)); }))); double a2_25753 = (4.6 / (num(T4_25752) * num(T4_25752))); double d_25754 = (want_25749 - num(({ Value t49692 = get(S37_25653->v, NM(94), SITE(31220)); element(t49692, k_25748); }))); double to_25755 = (Jsign(d_25754) * Jmin(std::sqrt(((2.0 * a2_25753) * std::fabs(d_25754))), (2.1 / num(T4_25752))));
(void)({ const Value t49693 = get(S37_25653->v, NM(150), SITE(31221)); const Value t49694 = Value(k_25748); const Value t49695 = element(t49693, t49694); const Value t49696 = add(t49695, ({ const Value t49697[] = {Value((to_25755 - num(({ Value t49698 = get(S37_25653->v, NM(150), SITE(31222)); element(t49698, k_25748); })))), Value((((-a2_25753) * num(dt_25643)) * 1.6)), Value(((a2_25753 * num(dt_25643)) * 1.6))}; call(G.clamp_25, undefined, t49697, uint32_t(3)); })); put(t49693, t49694, t49696); t49696; });
Value x_25756 = ({ Value t49701 = ({ Value t49699 = get(S37_25653->v, NM(94), SITE(31223)); element(t49699, k_25748); }); add(t49701, Value((num(({ Value t49700 = get(S37_25653->v, NM(150), SITE(31224)); element(t49700, k_25748); })) * num(dt_25643)))); });
if ((truthy(want_25749) ? less(x_25756, Value(0.996), 1) : less(x_25756, Value(0.004), 0))) {
{
(void)(x_25756 = Value(want_25749));
(void)({ Value t49703 = get(S37_25653->v, NM(150), SITE(31225)); ({ const double t49702 = 0.0; put(t49703, Value(k_25748), Value(t49702)); t49702; }); });
}
}
(void)({ Value t49706 = get(S37_25653->v, NM(94), SITE(31226)); double t49707 = k_25748; ({ const Value t49705 = ({ const Value t49704[] = {x_25756}; call(G.clamp_25, undefined, t49704, uint32_t(1)); }); put(t49706, Value(t49707), t49705); t49705; }); });
}
}
Value at14_25750 = ({ Value t49708 = get(q2_25652, NM(1565), SITE(31227)); element(t49708, k_25748); }); bool here3_25751 = (!settle3_25654 && (std::fabs((num(at14_25750) - num(get(me_25644, NM(64), SITE(31228))))) < 45.0));
if (((here3_25751 && !equal(({ Value t49709 = get(S37_25653->v, NM(150), SITE(31229)); element(t49709, k_25748); }), Value(0.0))) && !truthy(({ Value t49710 = get(S37_25653->v, NM(900), SITE(31230)); element(t49710, k_25748); })))) {
(void)({ const Value t49711 = get(S37_25653->v, NM(906), SITE(31231)); ({ const Value t49712[] = {made(SHAPE(454), {TX(1043), Value((-13.0)), Value(0.5), at14_25750})}; invoke(t49711, NM(5), SITE(31232), t49712, uint32_t(1)); }); });
}
if (truthy(({ const Value t49716 = ({ const bool t49714 = here3_25751; !t49714 ? Value(t49714) : ({ Value t49713 = get(S37_25653->v, NM(900), SITE(31233)); element(t49713, k_25748); }); }); !truthy(t49716) ? t49716 : Value(equal(({ Value t49715 = get(S37_25653->v, NM(150), SITE(31234)); element(t49715, k_25748); }), Value(0.0))); }))) {
(void)({ const Value t49717 = get(S37_25653->v, NM(906), SITE(31235)); ({ const Value t49718[] = {made(SHAPE(454), {TX(975), Value((truthy(want_25749) ? (-20.0) : (-12.0))), Value(0.62), at14_25750})}; invoke(t49717, NM(5), SITE(31236), t49718, uint32_t(1)); }); });
}
(void)({ Value t49721 = get(S37_25653->v, NM(900), SITE(31238)); double t49722 = k_25748; ({ const double t49720 = (!equal(({ Value t49719 = get(S37_25653->v, NM(150), SITE(31237)); element(t49719, k_25748); }), Value(0.0)) ? 1.0 : 0.0); put(t49721, Value(t49722), Value(t49720)); t49720; }); });
if ((equal(({ Value t49723 = get(S37_25653->v, NM(94), SITE(31239)); element(t49723, k_25748); }), Value(0.0)) && equal(({ Value t49724 = get(S37_25653->v, NM(150), SITE(31240)); element(t49724, k_25748); }), Value(0.0)))) {
(void)(sealed_25676 = true);
}
}
} }
if (less(dt_25643, Value(0.0), 1)) {
for (Walk t49725(there2_25663); t49725.next();) { Value o_25757 = t49725.now();
{ double k_25758 = 0.0;
for (; less(Value(k_25758), n3_25655, 0); (k_25758 = (k_25758 + 1.0))) {
{
double x_25759 = ({ double t49730 = ({ double t49729 = ({ Value t49728 = ({ Value t49727 = get(q2_25652, NM(1565), SITE(31241)); element(t49727, k_25758); }); (num(t49728) - num(get(o_25757, NM(64), SITE(31242)))); }); (t49729 * num(get(o_25757, NM(96), SITE(31243)))); }); (t49730 - (num(get(o_25757, NM(11), SITE(31244))) / 2.0)); });
if ((((x_25759 < (-0.2)) || (x_25759 > 30.0)) || less(({ Value t49731 = get(S37_25653->v, NM(94), SITE(31245)); element(t49731, k_25758); }), Value(0.97), 3))) {
continue;
}
double left_25760 = (less(({ Value t49735 = get(S37_25653->v, NM(150), SITE(31248)); element(t49735, k_25758); }), Value(0.0), 1) ? ({ double t49734 = (0.99 - num(({ Value t49732 = get(S37_25653->v, NM(94), SITE(31246)); element(t49732, k_25758); }))); (t49734 / num(({ Value t49733 = get(S37_25653->v, NM(150), SITE(31247)); element(t49733, k_25758); }))); }) : 99.0);
if ((x_25759 < (num(get(o_25757, NM(150), SITE(31249))) * left_25760))) {
(void)({ const double t49736 = Jmin(num(get(o_25757, NM(150), SITE(31250))), Jmax((x_25759 / (left_25760 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_25759 - 0.5)))))); set(o_25757, NM(150), Value(t49736), SITE(31251)); t49736; });
}
}
} }
}
}
if (truthy(({ const Value t49738 = ({ const bool t49737 = !sealed_25676; !t49737 ? Value(t49737) : get(q2_25652, NM(91), SITE(31252)); }); !truthy(t49738) ? t49738 : Value(!settle3_25654); }))) {
(void)({ Value t49741 = S37_25653->v; ({ const Value t49740 = add(({ const Value t49739 = get(S37_25653->v, NM(1571), SITE(31253)); truthy(t49739) ? t49739 : Value(0.0); }), dt_25643); set(t49741, NM(1571), t49740, SITE(31254)); t49740; }); });
}
const Value t49743 = listOf(({ const Value t49742[] = {q2_25652}; call(G.ends3_2488, undefined, t49742, uint32_t(1)); })); Value lo_25680 = element(t49743, 0.0); Value hi_25681 = element(t49743, 1.0); Value flow2_25683 = ({ const Value t49744[] = {get(q2_25652, NM(1566), SITE(31255))}; construct(global(NM(490), SITE(31256)), t49744, uint32_t(1)); });
(void)({ const Value t49745 = get(S37_25653->v, NM(891), SITE(31257)); ({ const Value t49746[] = {Value(0.0)}; invoke(t49745, NM(143), SITE(31258), t49746, uint32_t(1)); }); });
for (Walk t49747(cars6_25645); t49747.next();) { Value o_25762 = t49747.now();
{
if (truthy(get(o_25762, NM(502), SITE(31259)))) {
continue;
}
Value i_25763 = ({ const Value t49748[] = {q2_25652, get(o_25762, NM(64), SITE(31260))}; call(G.roomAt_2489, undefined, t49748, uint32_t(2)); });
if ((less(i_25763, Value(0.0), 3) && less(i_25763, get(q2_25652, NM(1566), SITE(31261)), 0))) {
(void)({ Value t49751 = get(S37_25653->v, NM(891), SITE(31266)); ({ const Value t49750 = (less(get(o_25762, NM(150), SITE(31265)), Value(0.3), 1) ? get(o_25762, NM(96), SITE(31262)) : ({ const Value t49749 = element(get(S37_25653->v, NM(891), SITE(31263)), i_25763); truthy(t49749) ? t49749 : get(o_25762, NM(96), SITE(31264)); })); put(t49751, i_25763, t49750); t49750; }); });
}
}
}
{
Value i_25764 = ({ const Value t49752[] = {q2_25652, get(me_25644, NM(64), SITE(31267))}; call(G.roomAt_2489, undefined, t49752, uint32_t(2)); });
if ((less(i_25764, Value(0.0), 3) && less(i_25764, get(q2_25652, NM(1566), SITE(31268)), 0))) {
(void)({ Value t49754 = get(S37_25653->v, NM(891), SITE(31270)); ({ const Value t49753 = get(A3_25646->v, NM(96), SITE(31269)); put(t49754, i_25764, t49753); t49753; }); });
}
}
{ double k_25765 = 0.0;
for (; less(Value(k_25765), n3_25655, 0); (k_25765 = (k_25765 + 1.0))) {
if (less(({ Value t49756 = get(S37_25653->v, NM(94), SITE(31271)); element(t49756, k_25765); }), Value(0.0), 1)) {
{
double f3_25766 = (({ double t49759 = ({ Value t49757 = f2937(Value((k_25765 - 1.0)), lo_25680, q2_25652, hi_25681, S37_25653); (num(t49757) - num(f2937(Value(k_25765), lo_25680, q2_25652, hi_25681, S37_25653))); }); (t49759 * (1.0 - std::exp((((-2.6) * num(({ Value t49758 = get(S37_25653->v, NM(94), SITE(31272)); element(t49758, k_25765); }))) * num(dt_25643))))); }) * 0.5);
if ((k_25765 > 0.0)) {
(void)({ const Value t49760 = flow2_25683; const Value t49761 = Value((k_25765 - 1.0)); const Value t49762 = element(t49760, t49761); const double t49763 = (num(t49762) - f3_25766); put(t49760, t49761, Value(t49763)); t49763; });
}
if (({ double t49764 = k_25765; less(Value(t49764), get(q2_25652, NM(1566), SITE(31273)), 0); })) {
(void)({ const Value t49765 = flow2_25683; const Value t49766 = Value(k_25765); const Value t49767 = element(t49765, t49766); const Value t49768 = add(t49767, Value(f3_25766)); put(t49765, t49766, t49768); t49768; });
}
}
}
} }
{ double i_25767 = 0.0;
for (; ({ double t49770 = i_25767; less(Value(t49770), get(q2_25652, NM(1566), SITE(31274)), 0); }); (i_25767 = (i_25767 + 1.0))) {
{
bool calm2_25768 = (!truthy(({ Value t49771 = get(S37_25653->v, NM(94), SITE(31275)); element(t49771, i_25767); })) && !truthy(({ Value t49772 = get(S37_25653->v, NM(94), SITE(31276)); element(t49772, (i_25767 + 1.0)); }))); Value goal_25769 = (truthy(({ const Value t49778 = ({ const Value t49777 = ({ Value t49776 = get(S37_25653->v, NM(891), SITE(31278)); element(t49776, i_25767); }); !truthy(t49777) ? t49777 : Value(calm2_25768); }); !truthy(t49778) ? t49778 : get(q2_25652, NM(91), SITE(31279)); })) ? f2937(({ double t49774 = i_25767; add(Value(t49774), ({ Value t49773 = get(S37_25653->v, NM(891), SITE(31277)); element(t49773, i_25767); })); }), lo_25680, q2_25652, hi_25681, S37_25653) : ({ const Value t49775[] = {q2_25652, Value(i_25767)}; call(G.rest_2487, undefined, t49775, uint32_t(2)); })); Value was_25770 = ({ Value t49779 = get(S37_25653->v, NM(584), SITE(31280)); element(t49779, i_25767); }); Value pump_25771 = (settle3_25654 ? Value(0.0) : ({ const Value t49780[] = {Value((num(goal_25769) - num(({ Value t49781 = get(S37_25653->v, NM(584), SITE(31281)); element(t49781, i_25767); })))), Value(((-0.15) * num(dt_25643))), Value((0.15 * num(dt_25643)))}; call(G.clamp_25, undefined, t49780, uint32_t(3)); }));
(void)({ Value t49787 = get(S37_25653->v, NM(584), SITE(31283)); double t49788 = i_25767; ({ const Value t49786 = (settle3_25654 ? ({ const Value t49782[] = {q2_25652, Value(i_25767)}; call(G.rest_2487, undefined, t49782, uint32_t(2)); }) : ({ const Value t49783[] = {add(({ Value t49785 = ({ Value t49784 = get(S37_25653->v, NM(584), SITE(31282)); element(t49784, i_25767); }); add(t49785, element(flow2_25683, i_25767)); }), pump_25771)}; call(G.clamp_25, undefined, t49783, uint32_t(1)); })); put(t49787, Value(t49788), t49786); t49786; }); });
if (less(dt_25643, Value(0.0), 1)) {
(void)({ Value t49793 = get(S37_25653->v, NM(768), SITE(31286)); double t49794 = i_25767; ({ const Value t49792 = ({ const Value t49789[] = {({ Value t49790 = get(S37_25653->v, NM(768), SITE(31284)); element(t49790, i_25767); }), Value(((num(({ Value t49791 = get(S37_25653->v, NM(584), SITE(31285)); element(t49791, i_25767); })) - num(was_25770)) / num(dt_25643))), Value(Jmin(1.0, (num(dt_25643) * 6.0)))}; call(G.mix_26, undefined, t49789, uint32_t(3)); }); put(t49793, Value(t49794), t49792); t49792; }); });
}
(void)({ Value t49801 = get(S37_25653->v, NM(1572), SITE(31290)); double t49802 = i_25767; ({ const Value t49800 = ({ const Value t49795[] = {({ Value t49799 = ({ Value t49796 = get(S37_25653->v, NM(1572), SITE(31287)); element(t49796, i_25767); }); add(t49799, Value((truthy(({ const Value t49798 = ({ Value t49797 = get(S37_25653->v, NM(891), SITE(31288)); element(t49797, i_25767); }); !truthy(t49798) ? t49798 : Value(!truthy(get(q2_25652, NM(91), SITE(31289)))); })) ? (num(dt_25643) / 0.5) : ((-num(dt_25643)) / 1.2)))); })}; call(G.clamp_25, undefined, t49795, uint32_t(1)); }); put(t49801, Value(t49802), t49800); t49800; }); });
}
} }
{
Value i_25772 = ({ const Value t49803[] = {q2_25652, get(me_25644, NM(64), SITE(31291))}; call(G.roomAt_2489, undefined, t49803, uint32_t(2)); }); double d_25773 = ({ double t49806 = std::fabs(num(({ const Value t49804 = element(get(S37_25653->v, NM(768), SITE(31292)), i_25772); truthy(t49804) ? t49804 : Value(0.0); }))); (t49806 + (num(({ const Value t49805 = element(get(S37_25653->v, NM(1572), SITE(31293)), i_25772); truthy(t49805) ? t49805 : Value(0.0); })) * 0.1)); });
if ((((less(i_25772, Value(0.0), 3) && less(i_25772, get(q2_25652, NM(1566), SITE(31294)), 0)) && (d_25773 > 0.025)) && ({ Value t49807 = get(A3_25646->v, NM(104), SITE(31295)); less(t49807, get(S37_25653->v, NM(1573), SITE(31296)), 1); }))) {
{
(void)({ Value t49809 = S37_25653->v; ({ const Value t49808 = add(get(A3_25646->v, NM(104), SITE(31297)), Value(1.5)); set(t49809, NM(1573), t49808, SITE(31298)); t49808; }); });
(void)({ const Value t49810 = get(S37_25653->v, NM(906), SITE(31299)); ({ const Value t49811[] = {made(SHAPE(454), {TX(2086), Value(((-27.0) + (60.0 * Jmin(0.2, d_25773)))), Value((0.55 + (0.1 * Jmod(num(get(A3_25646->v, NM(104), SITE(31300))), 1.0)))), add(get(me_25644, NM(64), SITE(31301)), Value(6.0))})}; invoke(t49810, NM(5), SITE(31302), t49811, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_25653->v, NM(906), SITE(31303)), SITE(31304)), Value(6.0), 1)) {
(void)({ const Value t49812 = get(S37_25653->v, NM(906), SITE(31305)); ({ const Value t49813[] = {Value(0.0), Value((num(lengthOf(get(S37_25653->v, NM(906), SITE(31306)), SITE(31307))) - 6.0))}; invoke(t49812, NM(292), SITE(31308), t49813, uint32_t(2)); }); });
}
}
}
}
return shut3_25649;
}
Value w2921(const Call& c) { (void)c;  return Value(f2921(c[0], c[1], c[2], c[3])); }
// col 85468
Value f2947(Value q2_25847, Value K_25832) { 
double n3_25848 = (0.5 * num(get(get(K_25832, NM(154), SITE(31439)), NM(189), SITE(31440))));
return ({ const Value t49990 = K_25832; ({ const Value t49991[] = {({ const Value t49992 = K_25832; ({ const Value t49993[] = {({ const Value t49994 = get(K_25832, NM(154), SITE(31441)); ({ const Value t49995[] = {q2_25847}; invoke(t49994, NM(237), SITE(31442), t49995, uint32_t(1)); }); }), ({ const Value t49996 = q2_25847; ({ const Value t49997[] = {Value(function(w2948, "", 1, {}, 2))}; invoke(t49996, NM(41), SITE(31443), t49997, uint32_t(1)); }); }), Value(n3_25848)}; invoke(t49992, NM(199), SITE(31444), t49993, uint32_t(3)); }); })}; invoke(t49990, NM(198), SITE(31445), t49991, uint32_t(1)); }); });
}
Value w2947(const Call& c) { (void)c; const Value K_25832 = c.fn->held_()[0]; return Value(f2947(c[0], K_25832)); }
// function 85630
Value w2962(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_25932 = c.fn->held_()[0];  Value B12_25940 = c[0]; 
return ({ const Value t50184 = G.TOWER2_2537; const Value t50185 = element(t50184, get(D9_25932, NM(9), SITE(31578))); ({ const Value t50186[] = {B12_25940, get(D9_25932, NM(30), SITE(31579)), get(D9_25932, NM(167), SITE(31580)), get(D9_25932, NM(1579), SITE(31581))}; call(t50185, t50184, t50186, uint32_t(4)); }); });
}
// P14 86063
Value f3002(Value q2_26272, Value K_26255, Value L3_26259) { 
return ({ const Value t50965 = K_26255; ({ const Value t50966[] = {({ const Value t50967 = get(K_26255, NM(154), SITE(32105)); ({ const Value t50968[] = {q2_26272}; invoke(t50967, NM(237), SITE(32106), t50968, uint32_t(1)); }); }), get(L3_26259, NM(63), SITE(32107)), Value(0.12)}; invoke(t50965, NM(199), SITE(32108), t50966, uint32_t(3)); }); });
}
Value w3002(const Call& c) { (void)c; const Value K_26255 = c.fn->held_()[0]; const Value L3_26259 = c.fn->held_()[1]; return Value(f3002(c[0], K_26255, L3_26259)); }
// function 86234
Value w3037(const Call& c) { (void)c;   const Value Q_26372 = c.fn->held_()[0];  Value q2_26387 = c[0]; 
return add(({ const Value t51199 = Q_26372; ({ const Value t51200[] = {q2_26387}; invoke(t51199, NM(342), SITE(32225), t51200, uint32_t(1)); }); }), Value(0.3));
}
// G15 86912
Value f3104(Value X_26856, Value world_26842) { 
return ({ const Value t52471 = world_26842; ({ const Value t52472[] = {X_26856}; invoke(t52471, NM(344), SITE(32946), t52472, uint32_t(1)); }); });
}
// X 87083
Value f3120(Value p_26967, Value K_26937) { 
return ({ const Value t52834 = K_26937; ({ const Value t52835[] = {element(p_26967, 0.0), element(p_26967, 1.0)}; invoke(t52834, NM(268), SITE(33185), t52835, uint32_t(2)); }); });
}
// function 89405
Value w3244(const Call& c) { (void)c;     Value v_27876 = c[0]; 
return Value((num(v_27876) * 0.62));
}
// span6 89450
Value f3248(double G15_27924, Value K_27877, Value PX_27891, Value z_27879, Value box10_27896, Value dz_27890, Value f3_27889, Value right_27895) { 
return listed({Value((std::floor((({ Value t54864 = get(K_27877, NM(64), SITE(34437)); (num(t54864) - (({ double t54863 = ({ Value t54862 = ({ const Value t54861[] = {get(K_27877, NM(64), SITE(34438)), z_27879}; call(PX_27891, undefined, t54861, uint32_t(2)); }); (num(t54862) - num(get(box10_27896, NM(0), SITE(34439)))); }); (t54863 * num(add(z_27879, dz_27890))); }) / num(f3_27889))); }) / G15_27924)) - 2.0)), Value((std::ceil((num(({ Value t54867 = get(K_27877, NM(64), SITE(34440)); add(t54867, Value((({ double t54866 = (num(right_27895) - num(({ const Value t54865[] = {get(K_27877, NM(64), SITE(34441)), z_27879}; call(PX_27891, undefined, t54865, uint32_t(2)); }))); (t54866 * num(add(z_27879, dz_27890))); }) / num(f3_27889)))); })) / G15_27924)) + 2.0))});
}
// function 89533
Value w3257(const Call& c) { (void)c;     Value R4_28003 = c[0]; 
return Value((!truthy(get(R4_28003, NM(79), SITE(34500))) ? 1.0 : 0.0));
}
// function 91333
Value w3318(const Call& c) { (void)c;     Value q2_28487 = c[0]; 
return ({ const Value t56002 = get(q2_28487, NM(880), SITE(35142)); truthy(t56002) ? t56002 : Value(0.0); });
}
// function 92653
Value w3456(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29441 = c.fn->held_()[0];  Value X_29443 = c[0]; 
return ({ Value t58229; t58229 = ({ const Value t58231 = ({ const Value t58230[] = {K_29441, X_29443}; call(G.lookAt2_2859, undefined, t58230, uint32_t(2)); }); if (t58231.none()) goto L58228; get(t58231, NM(70), SITE(36270)); }); L58228: t58229; });
}
// leaf4 97643
Value f3589(Value q2_30505) { 
return ({ const Value t61020 = ({ const Value t61017 = ({ const Value t61015 = q2_30505; !truthy(t61015) ? t61015 : Value(({ Value t61014 = element(q2_30505, 1.0); less(t61014, Value((num(element(q2_30505, 0.0)) * 1.12)), 1); })); }); !truthy(t61017) ? t61017 : Value(({ Value t61016 = element(q2_30505, 1.0); less(t61016, Value((num(element(q2_30505, 2.0)) * 1.3)), 1); })); }); !truthy(t61020) ? t61020 : Value(less(({ Value t61019 = ({ Value t61018 = element(q2_30505, 0.0); add(t61018, element(q2_30505, 1.0)); }); add(t61019, element(q2_30505, 2.0)); }), Value(330.0), 0)); });
}
// e 97809
Value f3619(Value y_30697, Value d_30698, double q2_30695, Value p_30692, Value out9_30682) { 
Value v_30699 = add(Value(q2_30695), d_30698);
return listed({({ Value t61275 = get(p_30692, NM(0), SITE(37753)); add(t61275, Value((num(get(p_30692, NM(110), SITE(37754))) * num(v_30699)))); }), Value((num(y_30697) - num(get(out9_30682, NM(33), SITE(37755))))), ({ Value t61276 = get(p_30692, NM(88), SITE(37756)); add(t61276, Value((num(get(p_30692, NM(97), SITE(37757))) * num(v_30699)))); })});
}
Value w3619(const Call& c) { (void)c; const double q2_30695 = num(c.fn->held_()[0]); const Value p_30692 = c.fn->held_()[1]; const Value out9_30682 = c.fn->held_()[2]; return Value(f3619(c[0], c[1], q2_30695, p_30692, out9_30682)); }
// old2 98802
Value f3691(Value sc_31233, Value L3_31234, Value out9_31235) { Globals& G = *now_; 
Value w_31236 = get(sc_31233, NM(30), SITE(38126));
if (truthy(({ const bool t62016 = !equal(get(get(w_31236, NM(63), SITE(38127)), NM(1), SITE(38128)), TX(10)); t62016 ? Value(t62016) : get(w_31236, NM(71), SITE(38129)); }))) {
return undefined;
}
double G15_31237 = 13.0; double deck4_31238 = 4.6; double O2_31239 = (-74.0); double half5_31240 = 3.0; Value col_31241 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C5_31242 = construct(global(NM(375), SITE(38130)), nullptr, uint32_t(0));
for (Walk t62017(({ const Value t62018 = w_31236; ({ const Value t62019[] = {get(out9_31235, NM(64), SITE(38131)), ({ Value t62020 = get(out9_31235, NM(64), SITE(38132)); add(t62020, get(out9_31235, NM(11), SITE(38133))); }), TX(44)}; invoke(t62018, NM(73), SITE(38134), t62019, uint32_t(3)); }); })); t62017.next();) { Value b_31255 = t62017.now();
{
if (((!truthy(get(b_31255, NM(350), SITE(38135))) || !less(get(b_31255, NM(11), SITE(38136)), Value(1450.0), 1)) || ({ Value t62021 = get(b_31255, NM(65), SITE(38137)); less(t62021, get(out9_31235, NM(64), SITE(38138)), 0); }))) {
continue;
}
Value gone2_31256 = ({ Value t62024 = get(b_31255, NM(64), SITE(38139)); add(t62024, Value(({ Value t62023 = get(b_31255, NM(11), SITE(38140)); (num(t62023) * (0.38 + (0.24 * num(({ const Value t62022[] = {Value(double(i32(num(get(b_31255, NM(64), SITE(38141)))) | i32(0.0))), Value(9.0)}; call(G.hash_29, undefined, t62022, uint32_t(2)); }))))); }))); });
{ double i_31259 = std::ceil((num(get(out9_31235, NM(64), SITE(38142))) / G15_31237));
for (; ({ double t62027 = (i_31259 * G15_31237); less(Value(t62027), ({ Value t62026 = get(out9_31235, NM(64), SITE(38143)); add(t62026, get(out9_31235, NM(11), SITE(38144))); }), 0); }); (i_31259 = (i_31259 + 1.0))) {
{
double X_31260 = (i_31259 * G15_31237);
if ((less(Value(X_31260), add(get(b_31255, NM(64), SITE(38145)), Value(40.0)), 0) || (X_31260 > (num(get(b_31255, NM(65), SITE(38146))) - 40.0)))) {
continue;
}
double top2_31261 = (f3694(X_31260, gone2_31256, G15_31237) ? 2.0 : (deck4_31238 - 0.9));
(void)({ Value t62028 = f3692(Value((X_31260 - 0.75)), Value((O2_31239 + half5_31240)), Value((-2.0)), C5_31242, sc_31233, out9_31235); Value t62029 = f3692(Value((X_31260 + 0.75)), Value((O2_31239 + half5_31240)), Value((-2.0)), C5_31242, sc_31233, out9_31235); Value t62030 = f3692(Value((X_31260 + 0.75)), Value((O2_31239 + half5_31240)), Value(top2_31261), C5_31242, sc_31233, out9_31235); f3693(t62028, t62029, t62030, f3692(Value((X_31260 - 0.75)), Value((O2_31239 + half5_31240)), Value(top2_31261), C5_31242, sc_31233, out9_31235), Value(0.78), L3_31234, col_31241); });
(void)({ Value t62031 = f3692(Value((X_31260 - 0.75)), Value((O2_31239 - half5_31240)), Value((-2.0)), C5_31242, sc_31233, out9_31235); Value t62032 = f3692(Value((X_31260 - 0.75)), Value((O2_31239 + half5_31240)), Value((-2.0)), C5_31242, sc_31233, out9_31235); Value t62033 = f3692(Value((X_31260 - 0.75)), Value((O2_31239 + half5_31240)), Value(top2_31261), C5_31242, sc_31233, out9_31235); f3693(t62031, t62032, t62033, f3692(Value((X_31260 - 0.75)), Value((O2_31239 - half5_31240)), Value(top2_31261), C5_31242, sc_31233, out9_31235), Value(0.66), L3_31234, col_31241); });
(void)({ Value t62034 = f3692(Value((X_31260 + 0.75)), Value((O2_31239 - half5_31240)), Value((-2.0)), C5_31242, sc_31233, out9_31235); Value t62035 = f3692(Value((X_31260 + 0.75)), Value((O2_31239 + half5_31240)), Value((-2.0)), C5_31242, sc_31233, out9_31235); Value t62036 = f3692(Value((X_31260 + 0.75)), Value((O2_31239 + half5_31240)), Value(top2_31261), C5_31242, sc_31233, out9_31235); f3693(t62034, t62035, t62036, f3692(Value((X_31260 + 0.75)), Value((O2_31239 - half5_31240)), Value(top2_31261), C5_31242, sc_31233, out9_31235), Value(0.66), L3_31234, col_31241); });
(void)({ Value t62037 = f3692(Value((X_31260 - 0.75)), Value((O2_31239 - half5_31240)), Value(top2_31261), C5_31242, sc_31233, out9_31235); Value t62038 = f3692(Value((X_31260 + 0.75)), Value((O2_31239 - half5_31240)), Value(top2_31261), C5_31242, sc_31233, out9_31235); Value t62039 = f3692(Value((X_31260 + 0.75)), Value((O2_31239 + half5_31240)), Value(top2_31261), C5_31242, sc_31233, out9_31235); f3693(t62037, t62038, t62039, f3692(Value((X_31260 - 0.75)), Value((O2_31239 + half5_31240)), Value(top2_31261), C5_31242, sc_31233, out9_31235), Value(0.95), L3_31234, col_31241); });
double a2_31262 = X_31260; double c2_31263 = (X_31260 + G15_31237);
if (((f3694(a2_31262, gone2_31256, G15_31237) || f3694(c2_31263, gone2_31256, G15_31237)) || (c2_31263 > (num(get(b_31255, NM(65), SITE(38147))) - 40.0)))) {
continue;
}
for (Walk t62040(listed({listed({Value(((O2_31239 + half5_31240) + 0.2)), Value(0.9)}), listed({Value(((O2_31239 - half5_31240) - 0.2)), Value(0.8)})})); t62040.next();) { const Value t62041 = listOf(t62040.now()); Value o_31264 = element(t62041, 0.0); Value k_31265 = element(t62041, 1.0);
(void)({ Value t62042 = f3692(Value(a2_31262), o_31264, Value((deck4_31238 - 1.0)), C5_31242, sc_31233, out9_31235); Value t62043 = f3692(Value(c2_31263), o_31264, Value((deck4_31238 - 1.0)), C5_31242, sc_31233, out9_31235); Value t62044 = f3692(Value(c2_31263), o_31264, Value(deck4_31238), C5_31242, sc_31233, out9_31235); f3693(t62042, t62043, t62044, f3692(Value(a2_31262), o_31264, Value(deck4_31238), C5_31242, sc_31233, out9_31235), k_31265, L3_31234, col_31241); });
}
(void)({ Value t62045 = f3692(Value(a2_31262), Value(((O2_31239 - half5_31240) - 0.2)), Value(deck4_31238), C5_31242, sc_31233, out9_31235); Value t62046 = f3692(Value(c2_31263), Value(((O2_31239 - half5_31240) - 0.2)), Value(deck4_31238), C5_31242, sc_31233, out9_31235); Value t62047 = f3692(Value(c2_31263), Value(((O2_31239 + half5_31240) + 0.2)), Value(deck4_31238), C5_31242, sc_31233, out9_31235); f3693(t62045, t62046, t62047, f3692(Value(a2_31262), Value(((O2_31239 + half5_31240) + 0.2)), Value(deck4_31238), C5_31242, sc_31233, out9_31235), Value(1.02), L3_31234, col_31241); });
(void)({ Value t62048 = f3692(Value(a2_31262), Value((O2_31239 - half5_31240)), Value((deck4_31238 - 1.0)), C5_31242, sc_31233, out9_31235); Value t62049 = f3692(Value(c2_31263), Value((O2_31239 - half5_31240)), Value((deck4_31238 - 1.0)), C5_31242, sc_31233, out9_31235); Value t62050 = f3692(Value(c2_31263), Value((O2_31239 + half5_31240)), Value((deck4_31238 - 1.0)), C5_31242, sc_31233, out9_31235); f3693(t62048, t62049, t62050, f3692(Value(a2_31262), Value((O2_31239 + half5_31240)), Value((deck4_31238 - 1.0)), C5_31242, sc_31233, out9_31235), Value(0.5), L3_31234, col_31241); });
for (Walk t62051(listed({Value((O2_31239 + half5_31240)), Value((O2_31239 - half5_31240))})); t62051.next();) { Value o_31266 = t62051.now();
{
for (Walk t62052(listed({Value(0.55), Value(1.0)})); t62052.next();) { Value y_31267 = t62052.now();
(void)({ const Value t62053 = L3_31234; ({ const Value t62054[] = {f3692(Value(a2_31262), o_31266, Value((num(add(Value(deck4_31238), y_31267)) - 0.05)), C5_31242, sc_31233, out9_31235), f3692(Value(c2_31263), o_31266, Value((num(add(Value(deck4_31238), y_31267)) - 0.05)), C5_31242, sc_31233, out9_31235), f3692(Value(c2_31263), o_31266, add(add(Value(deck4_31238), y_31267), Value(0.04)), C5_31242, sc_31233, out9_31235), f3692(Value(a2_31262), o_31266, add(add(Value(deck4_31238), y_31267), Value(0.04)), C5_31242, sc_31233, out9_31235), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t62053, NM(1606), SITE(38148), t62054, uint32_t(6)); }); });
}
for (Walk t62055(listed({Value(a2_31262), Value((a2_31262 + (G15_31237 / 2.0)))})); t62055.next();) { Value X2_31268 = t62055.now();
(void)({ const Value t62056 = L3_31234; ({ const Value t62057[] = {f3692(Value((num(X2_31268) - 0.05)), o_31266, Value(deck4_31238), C5_31242, sc_31233, out9_31235), f3692(add(X2_31268, Value(0.05)), o_31266, Value(deck4_31238), C5_31242, sc_31233, out9_31235), f3692(add(X2_31268, Value(0.05)), o_31266, Value((deck4_31238 + 1.1)), C5_31242, sc_31233, out9_31235), f3692(Value((num(X2_31268) - 0.05)), o_31266, Value((deck4_31238 + 1.1)), C5_31242, sc_31233, out9_31235), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t62056, NM(1606), SITE(38149), t62057, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 103598
Value w3838(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_32261 = c.fn->held_()[0]; const Value b_32262 = c.fn->held_()[1]; const Value c2_32263 = c.fn->held_()[2];  Value q2_32265 = c[0]; 
return ({ const bool t63983 = ((!equal(q2_32265, a2_32261) && !equal(q2_32265, b_32262)) && !equal(q2_32265, c2_32263)); !t63983 ? Value(t63983) : ({ const Value t63982[] = {listed({a2_32261, b_32262, c2_32263}), element(q2_32265, 0.0), element(q2_32265, 1.0)}; call(G.inside8_3236, undefined, t63982, uint32_t(3)); }); });
}
// z 103816
Value f3880(Value q2_32488, Value b_32479) { 
return listed({element(q2_32488, 0.0), element(q2_32488, 1.0), ({ const Value t64376[] = {element(q2_32488, 1.0)}; call(b_32479, undefined, t64376, uint32_t(1)); })});
}
Value w3880(const Call& c) { (void)c; const Value b_32479 = c.fn->held_()[0]; return Value(f3880(c[0], b_32479)); }
// body 104304
Value w3963(const Call& c) { (void)c;   const Value at14_32915 = c.fn->held_()[0]; const Value out9_32905 = c.fn->held_()[1]; const Value sg_32911 = c.fn->held_()[2]; const Value lots_32917 = c.fn->held_()[3]; const Value drawn_32909 = c.fn->held_()[4]; const Value ground4_32908 = c.fn->held_()[5]; const Value off3_32907 = c.fn->held_()[6]; const Value M7_32912 = c.fn->held_()[7]; const Value cols_32913 = c.fn->held_()[8]; const Value sc_32903 = c.fn->held_()[9];  Value s2_32940 = c[0]; 
const Value t64934 = listOf(f3962(s2_32940, lots_32917, drawn_32909, ground4_32908, off3_32907, sg_32911, M7_32912, cols_32913, sc_32903, out9_32905)); Value y02_32941 = element(t64934, 0.0); Value d_32942 = element(t64934, 1.0); Value p_32943 = f3958(Value((num(({ Value t64935 = get(s2_32940, NM(304), SITE(40203)); add(t64935, get(s2_32940, NM(610), SITE(40204))); })) / 2.0)), cols_32913, sc_32903, M7_32912, sg_32911, out9_32905);
return made(SHAPE(599), {Value(function(w3964, "at", 3, {at14_32915, y02_32941, out9_32905, off3_32907, sg_32911, cols_32913, sc_32903, M7_32912}, 2)), listed({Value(({ double t64936 = (-num(sg_32911)); (t64936 * num(get(p_32943, NM(97), SITE(40205)))); })), Value((num(sg_32911) * num(get(p_32943, NM(110), SITE(40206)))))}), listed({Value((num(sg_32911) * num(get(p_32943, NM(110), SITE(40207))))), Value((num(sg_32911) * num(get(p_32943, NM(97), SITE(40208)))))}), Value((truthy(({ const Value t64940 = ({ const Value t64939 = get(s2_32940, NM(1272), SITE(40212)); truthy(t64939) ? t64939 : Value(equal(get(s2_32940, NM(1686), SITE(40213)), TX(2399))); }); truthy(t64940) ? t64940 : Value(equal(get(s2_32940, NM(1686), SITE(40214)), TX(2096))); })) ? 0.0 : ({ double t64938 = (0.3 + ((num(d_32942) * ({ Value t64937 = get(s2_32940, NM(610), SITE(40209)); (num(t64937) - num(get(s2_32940, NM(304), SITE(40210)))); })) / 14.0)); (t64938 + Jmax(0.0, num(get(s2_32940, NM(611), SITE(40211))))); })))});
}
// U2 104331
double f3971(Value x_32991, Value c2_32984) { 
return ({ double t65004 = (num(x_32991) - num(get(c2_32984, NM(304), SITE(40272)))); (t65004 / ({ Value t65003 = get(c2_32984, NM(610), SITE(40273)); (num(t65003) - num(get(c2_32984, NM(304), SITE(40274)))); })); });
}
// carla 104977
Value w3995(const Call& c) { Globals& G = *now_; (void)c;     Value K_33162 = c[0]; const Value t65369 = c[1]; needObject(t65369); Value X_33163 = get(t65369, NM(90), SITE(40508)); Value d_33164 = get(t65369, NM(768), SITE(40509)); 
(void)({ const Value t65370 = K_33162; ({ const Value t65371[] = {X_33163, d_33164}; invoke(t65370, NM(6), SITE(40510), t65371, uint32_t(2)); }); });

(void)({ Value t65372 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f3996(t65372, get(G.C3_3314, NM(113), SITE(40511)), MISSING, K_33162, X_33163, d_33164); });
(void)({ Value t65374 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f3996(t65374, ({ const Value t65373[] = {get(G.C3_3314, NM(113), SITE(40512)), Value(0.9)}; call(G.dim7_3313, undefined, t65373, uint32_t(2)); }), MISSING, K_33162, X_33163, d_33164); });
(void)({ Value t65376 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f3996(t65376, ({ const Value t65375[] = {get(G.C3_3314, NM(113), SITE(40513)), Value(0.9)}; call(G.dim7_3313, undefined, t65375, uint32_t(2)); }), MISSING, K_33162, X_33163, d_33164); });
(void)({ Value t65377 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f3996(t65377, get(G.C3_3314, NM(1710), SITE(40514)), MISSING, K_33162, X_33163, d_33164); });
(void)({ Value t65378 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f3996(t65378, get(G.C3_3314, NM(1710), SITE(40515)), MISSING, K_33162, X_33163, d_33164); });
(void)({ Value t65379 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f3996(t65379, get(G.C3_3314, NM(1003), SITE(40516)), 0.01, K_33162, X_33163, d_33164); });
(void)({ Value t65380 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f3996(t65380, get(G.C3_3314, NM(112), SITE(40517)), 0.015, K_33162, X_33163, d_33164); });
(void)({ Value t65382 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f3996(t65382, ({ const Value t65381[] = {get(G.C3_3314, NM(1003), SITE(40518)), Value(0.84)}; call(G.dim7_3313, undefined, t65381, uint32_t(2)); }), 0.02, K_33162, X_33163, d_33164); });
(void)({ Value t65384 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f3996(t65384, ({ const Value t65383[] = {get(G.C3_3314, NM(1003), SITE(40519)), Value(0.9)}; call(G.dim7_3313, undefined, t65383, uint32_t(2)); }), 0.025, K_33162, X_33163, d_33164); });
(void)({ const Value t65385 = K_33162; ({ const Value t65386[] = {add(X_33163, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_33164) - 0.035)), get(G.C3_3314, NM(638), SITE(40520))}; invoke(t65385, NM(215), SITE(40521), t65386, uint32_t(5)); }); });
(void)({ Value t65388 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f3996(t65388, ({ const Value t65387[] = {get(G.C3_3314, NM(115), SITE(40522)), Value(0.85)}; call(G.dim7_3313, undefined, t65387, uint32_t(2)); }), 0.01, K_33162, X_33163, d_33164); });
(void)({ const Value t65389 = K_33162; ({ const Value t65390[] = {add(X_33163, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_33164) - 0.012)), get(G.C3_3314, NM(114), SITE(40523))}; invoke(t65389, NM(215), SITE(40524), t65390, uint32_t(5)); }); });
(void)({ const Value t65391 = K_33162; ({ const Value t65392[] = {Value((num(X_33163) - 0.01)), Value(1.63), Value(0.105), Value((num(d_33164) - 0.02)), get(G.C3_3314, NM(115), SITE(40525))}; invoke(t65391, NM(215), SITE(40526), t65392, uint32_t(5)); }); });
(void)({ Value t65393 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f3996(t65393, get(G.C3_3314, NM(114), SITE(40527)), 0.03, K_33162, X_33163, d_33164); });
(void)({ Value t65395 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f3996(t65395, ({ const Value t65394[] = {get(G.C3_3314, NM(114), SITE(40528)), Value(0.9)}; call(G.dim7_3313, undefined, t65394, uint32_t(2)); }), 0.008, K_33162, X_33163, d_33164); });
return undefined;
}
// spot6 105993
Value f4106(double i_33837, Value w_33828, double gap3_33834, Value pole2_33833, Value sc_33824, Value land_33829, double z_33835, Value out9_33827) { Globals& G = *now_; 
double X_33838 = ((i_33837 + (0.15 * num(({ const Value t66745[] = {get(w_33828, NM(86), SITE(41378)), Value(640.0), Value(i_33837)}; call(G.hash_29, undefined, t66745, uint32_t(3)); })))) * gap3_33834); Value q2_33839 = ({ const Value t66746 = w_33828; ({ const Value t66747[] = {Value(X_33838)}; invoke(t66746, NM(387), SITE(41379), t66747, uint32_t(1)); }); });
if ((!truthy(q2_33839) || !equal(get(q2_33839, NM(440), SITE(41380)), pole2_33833))) {
return null;
}
Value R3_33840 = ({ const Value t66751 = ({ Value t66750 = get(get(sc_33824, NM(63), SITE(41381)), NM(351), SITE(41382)); element(t66750, get(({ const Value t66748 = w_33828; ({ const Value t66749[] = {Value(X_33838), Value(12.0)}; invoke(t66748, NM(6), SITE(41383), t66749, uint32_t(2)); }); }), NM(355), SITE(41384))); }); truthy(t66751) ? t66751 : Value(object()); }); Value h4_33841 = ({ const Value t66752 = land_33829; ({ const Value t66753[] = {Value(X_33838), Value(z_33835)}; invoke(t66752, NM(6), SITE(41385), t66753, uint32_t(2)); }); });
if (truthy(({ const Value t66766 = ({ const Value t66761 = get(({ const Value t66754 = w_33828; ({ const Value t66755[] = {Value(X_33838), Value(12.0)}; invoke(t66754, NM(6), SITE(41386), t66755, uint32_t(2)); }); }), NM(432), SITE(41387)); truthy(t66761) ? t66761 : ({ Value t66757; t66757 = ({ const Value t66758 = get(land_33829, NM(309), SITE(41388)); const Value t66759 = get(t66758, NM(468), SITE(41389)); if (t66759.none()) goto L66756; ({ const Value t66760[] = {Value(X_33838), Value(z_33835)}; call(t66759, t66758, t66760, uint32_t(2)); }); }); L66756: t66757; }); }); truthy(t66766) ? t66766 : Value(!less(h4_33841, (truthy(get(R3_33840, NM(439), SITE(41395))) ? Value((Jmax(0.0, num(({ const Value t66765 = ({ Value t66763; t66763 = ({ const Value t66764 = get(R3_33840, NM(400), SITE(41390)); if (t66764.none()) goto L66762; get(t66764, NM(401), SITE(41391)); }); L66762: t66763; }); truthy(t66765) ? t66765 : Value(0.0); }))) + 0.5)) : (truthy(get(R3_33840, NM(400), SITE(41394))) ? add(get(get(R3_33840, NM(400), SITE(41392)), NM(401), SITE(41393)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_33842 = ({ const Value t66767 = sc_33824; ({ const Value t66768[] = {Value(X_33838), out9_33827}; invoke(t66767, NM(156), SITE(41396), t66768, uint32_t(2)); }); }); double o_33843 = (30.0 - z_33835);
return made(SHAPE(615), {Value(X_33838), p_33842, Value(o_33843), ({ const Value t66769 = sc_33824; ({ const Value t66770[] = {p_33842, Value((-1.0)), Value((-o_33843)), Value(X_33838)}; invoke(t66769, NM(1148), SITE(41397), t66770, uint32_t(4)); }); })});
}
// at14 108367
Value f4169(Value l_34255, Value y_34256, Value base9_34242, double N8_34246) { Globals& G = *now_; 
Value i_34257 = ({ const Value t67239[] = {Value((num(y_34256) - num(base9_34242))), Value(0.0), Value((N8_34246 - 1.0))}; call(G.clamp_25, undefined, t67239, uint32_t(3)); }); double a2_34258 = std::floor(num(i_34257));
return ({ const Value t67240[] = {element(l_34255, a2_34258), element(l_34255, Jmin((N8_34246 - 1.0), (a2_34258 + 1.0))), Value((num(i_34257) - a2_34258))}; call(G.mix_26, undefined, t67240, uint32_t(3)); });
}
// function 108393
Value w4180(const Call& c) { (void)c;     Value q2_34283 = c[0]; 
return Value(less(q2_34283, Value(0.0), 2));
}
// glass2 109425
Value f4386(Value P14_35408, Value d_35409, Value y02_35410, Value y12_35411, Value f3_35412) { Globals& G = *now_; if (missing(f3_35412)) f3_35412 = Value(1.6); 
(void)({ const Value t68883 = P14_35408; ({ const Value t68884[] = {d_35409, Value((2.0 * num(f3_35412))), TX(1415), Value(1.0)}; invoke(t68883, NM(168), SITE(42542), t68884, uint32_t(4)); }); });
(void)({ const Value t68885 = P14_35408; ({ const Value t68886[] = {d_35409, y02_35410, y12_35411, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3461})})}; invoke(t68885, NM(201), SITE(42543), t68886, uint32_t(4)); }); });
return undefined;
}
// stripes2 112360
Value f4436(Value P14_35638, double y02_35639, double y12_35640, double w_35641) { Globals& G = *now_; if (missing(w_35641)) w_35641 = 114.0; 
(void)({ const Value t69645[] = {P14_35638, ({ const Value t69646[] = {Value((-w_35641)), Value(y02_35639), Value(w_35641), Value(y12_35640)}; call(G.bx_3451, undefined, t69646, uint32_t(4)); }), Value(function(w4437, "", 0, {P14_35638, Value(w_35641), Value(y02_35639), Value(y12_35640)}, 2))}; call(G.inside9_3458, undefined, t69645, uint32_t(3)); });
return undefined;
}
// put6 127499
Value f4486(double X2_35898, double z2_35899, Value o_35900, Value side7_35877, Value w_35860, Value out9_35865, double id_35893, double dir_35889) { Globals& G = *now_; 
double near13_35901 = (less(side7_35877, Value(0.0), 0) ? (z2_35899 - 30.0) : (((30.0 - num(({ const Value t70253[] = {({ const Value t70254 = w_35860; ({ const Value t70255[] = {Value(X2_35898)}; invoke(t70254, NM(98), SITE(43176), t70255, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t70253, uint32_t(1)); }))) + z2_35899) - 35.6));
(void)({ const Value t70256 = out9_35865; ({ const Value t70257[] = {({ Obj* t70258 = object(7); t70258->put(NM(90), Value(X2_35898)); t70258->put(NM(91), side7_35877); t70258->put(NM(88), Value(z2_35899)); t70258->put(NM(94), Value((num(side7_35877) * near13_35901))); t70258->put(NM(92), Value(id_35893)); t70258->put(NM(96), Value(dir_35889)); copyInto(t70258, o_35900); Value{t70258}; })}; invoke(t70256, NM(5), SITE(43177), t70257, uint32_t(1)); }); });
return undefined;
}
// inset 130963
Value f4499(Value a2_35978, Value e_35979) { 
if (!truthy(e_35979)) {
return a2_35978;
}
Value n3_35980 = lengthOf(a2_35978, SITE(43216));
return ({ const Value t70338 = a2_35978; ({ const Value t70339[] = {Value(function(w4500, "", 2, {a2_35978, n3_35980, e_35979}, 2))}; invoke(t70338, NM(41), SITE(43217), t70339, uint32_t(1)); }); });
}
// function 137844
Value w4577(const Call& c) { Globals& G = *now_; (void)c;   const double top2_36512 = num(c.fn->held_()[0]); const Value G15_36503 = c.fn->held_()[1];  Value p2_36528 = c[0]; Value w_36529 = c[1]; 
return Value(({ double t71442 = (num(w_36529) * top2_36512); (t71442 * (1.0 + ({ double t71441 = (num(get(G15_36503, NM(623), SITE(43857))) - 1.0); (t71441 * num(({ const Value t71440[] = {Value(((num(p2_36528) - num(get(G15_36503, NM(1806), SITE(43858)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t71440, uint32_t(3)); }))); }))); }));
}
// function 146238
Value w4716(const Call& c) { (void)c;   const Value c2_37105 = c.fn->held_()[0];  Value x_37107 = c[0]; 
return Value(!truthy(({ const Value t72676 = get(get(c2_37105, NM(428), SITE(45001)), NM(840), SITE(45002)); ({ const Value t72677[] = {get(x_37107, NM(1), SITE(45003))}; invoke(t72676, NM(249), SITE(45004), t72677, uint32_t(1)); }); })));
}
// eventInfo 149425
Value f4880(Value s2_37674, Value key7_37675) { Globals& G = *now_; 
const Value t74251 = listOf(({ const Value t74249 = key7_37675; ({ const Value t74250[] = {TX(103)}; invoke(t74249, NM(45), SITE(46407), t74250, uint32_t(1)); }); })); Value k_37676 = element(t74251, 0.0); Value x_37677 = element(t74251, 1.0); Value q2_37678 = made(SHAPE(768), {key7_37675, k_37676});
if (equal(k_37676, TX(3118))) {
return ({ Obj* t74252 = object(8); copyInto(t74252, q2_37678); t74252->put(NM(18), (equal(x_37677, TX(3125)) ? TX(3123) : TX(3124))); t74252->put(NM(231), TX(2865)); t74252->put(NM(1968), Value(G.FRIDAY_4449)); t74252->put(NM(1321), Value(2.0)); t74252->put(NM(2040), Value(6.0)); t74252->put(NM(944), Value(0.0)); t74252->put(NM(60), (equal(x_37677, TX(3125)) ? TX(3126) : TX(3127))); Value{t74252}; });
}
if (equal(k_37676, TX(519))) {
{
Value c2_37679 = element(G.CLASSES_4438, x_37677);
return ({ Obj* t74253 = object(15); copyInto(t74253, q2_37678); t74253->put(NM(2008), x_37677); t74253->put(NM(18), glue({TX(3128), Value((num(get(s2_37674, NM(1849), SITE(46408))) / 2.0)), TX(2756), get(c2_37679, NM(18), SITE(46409))})); t74253->put(NM(231), TX(2864)); t74253->put(NM(1968), get(c2_37679, NM(1968), SITE(46410))); t74253->put(NM(2041), get(c2_37679, NM(2041), SITE(46411))); t74253->put(NM(1969), get(c2_37679, NM(1969), SITE(46412))); t74253->put(NM(1321), Value(2.0)); t74253->put(NM(2040), Value(1.0)); t74253->put(NM(944), Value(4.0)); t74253->put(NM(2003), Value(true)); t74253->put(NM(1036), get(c2_37679, NM(1036), SITE(46413))); t74253->put(NM(600), get(c2_37679, NM(600), SITE(46414))); t74253->put(NM(616), get(c2_37679, NM(616), SITE(46415))); t74253->put(NM(60), glue({TX(3129), (less(get(c2_37679, NM(1036), SITE(46417)), Value(8.0), 0) ? TX(26) : add(({ const Value t74254[] = {get(c2_37679, NM(1036), SITE(46416))}; call(G.sec5_4403, undefined, t74254, uint32_t(1)); }), TX(3130))), (less(get(c2_37679, NM(600), SITE(46420)), Value(25.0), 0) ? ({ Value t74256 = add((less(get(c2_37679, NM(1036), SITE(46418)), Value(8.0), 0) ? TX(26) : TX(2756)), TX(3131)); add(t74256, ({ const Value t74255[] = {get(c2_37679, NM(600), SITE(46419))}; call(G.sec5_4403, undefined, t74255, uint32_t(1)); })); }) : TX(26)), TX(2700)})); Value{t74253}; });
}
}
if (equal(k_37676, TX(3057))) {
{
Value g_37680 = element(G.GROUPS2_4440, x_37677);
return ({ Obj* t74257 = object(13); copyInto(t74257, q2_37678); t74257->put(NM(2042), x_37677); t74257->put(NM(18), glue({TX(3132), get(g_37680, NM(18), SITE(46421))})); t74257->put(NM(231), TX(2864)); t74257->put(NM(1968), get(g_37680, NM(1968), SITE(46422))); t74257->put(NM(1969), get(g_37680, NM(1969), SITE(46423))); t74257->put(NM(1321), Value(2.0)); t74257->put(NM(2040), Value(1.0)); t74257->put(NM(944), Value(3.0)); t74257->put(NM(1376), get(g_37680, NM(1376), SITE(46424))); t74257->put(NM(1707), Value(true)); t74257->put(NM(616), get(g_37680, NM(616), SITE(46425))); t74257->put(NM(60), (equal(x_37677, TX(3135)) ? TX(3133) : glue({TX(3134), ({ const Value t74258[] = {Value((num(({ const Value t74259 = global(NM(39), SITE(46426)); ({ Arr* t74260 = array(1); spread(t74260, ({ const Value t74261 = get(g_37680, NM(1376), SITE(46427)); ({ const Value t74262[] = {Value(function(w4881, "", 1, {}, 2))}; invoke(t74261, NM(41), SITE(46428), t74262, uint32_t(1)); }); })); const Value t74260r = invoke(t74259, NM(259), SITE(46429), t74260->a, uint32_t(t74260->n)); keep(t74260); t74260r; }); })) * 0.985))}; call(G.sec5_4403, undefined, t74258, uint32_t(1)); }), TX(2700)}))); Value{t74257}; });
}
}
if (equal(k_37676, TX(185))) {
return ({ Obj* t74263 = object(15); copyInto(t74263, q2_37678); t74263->put(NM(9), TX(2929)); t74263->put(NM(1716), TX(185)); t74263->put(NM(342), TX(2394)); t74263->put(NM(18), TX(3136)); t74263->put(NM(231), TX(2865)); t74263->put(NM(1968), Value(40.0)); t74263->put(NM(1969), listed({Value(500.0), Value(180.0), Value(70.0)})); t74263->put(NM(1321), Value(5.0)); t74263->put(NM(2040), Value(0.0)); t74263->put(NM(944), Value(3.0)); t74263->put(NM(2003), Value(true)); t74263->put(NM(1306), Value(true)); t74263->put(NM(616), Value(2.0)); t74263->put(NM(60), TX(3137)); Value{t74263}; });
}
if (equal(k_37676, TX(3117))) {
return ({ Obj* t74264 = object(13); copyInto(t74264, q2_37678); t74264->put(NM(9), TX(2929)); t74264->put(NM(18), TX(3138)); t74264->put(NM(231), TX(2864)); t74264->put(NM(1968), Value(25.0)); t74264->put(NM(1969), listed({Value(200.0), Value(50.0), Value(0.0)})); t74264->put(NM(1321), Value(0.0)); t74264->put(NM(2040), Value(1.0)); t74264->put(NM(944), Value(2.0)); t74264->put(NM(2003), Value(true)); t74264->put(NM(59), Value(true)); t74264->put(NM(616), Value(3.0)); t74264->put(NM(60), TX(3139)); Value{t74264}; });
}
if (equal(k_37676, TX(2929))) {
return ({ Obj* t74265 = object(12); copyInto(t74265, q2_37678); t74265->put(NM(18), TX(3140)); t74265->put(NM(231), TX(2864)); t74265->put(NM(1968), Value(50.0)); t74265->put(NM(1969), listed({Value(1000.0), Value(350.0), Value(140.0)})); t74265->put(NM(1321), Value(0.0)); t74265->put(NM(2040), Value(0.0)); t74265->put(NM(944), Value(3.0)); t74265->put(NM(2003), Value(true)); t74265->put(NM(1306), Value(true)); t74265->put(NM(616), Value(5.0)); t74265->put(NM(60), TX(3141)); Value{t74265}; });
}
if (truthy(({ const bool t74266 = equal(k_37676, TX(3142)); !t74266 ? Value(t74266) : x_37677; }))) {
return ({ Obj* t74267 = object(14); copyInto(t74267, q2_37678); t74267->put(NM(18), TX(3143)); t74267->put(NM(231), TX(2864)); t74267->put(NM(1968), Value(600.0)); t74267->put(NM(2041), Value(150.0)); t74267->put(NM(1969), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t74267->put(NM(1321), Value(2.0)); t74267->put(NM(2040), Value(1.0)); t74267->put(NM(944), Value(6.0)); t74267->put(NM(2003), Value(true)); t74267->put(NM(1418), Value(0.62)); t74267->put(NM(616), Value(25.0)); t74267->put(NM(2043), Value(200.0)); t74267->put(NM(60), TX(3144)); Value{t74267}; });
}
if (equal(k_37676, TX(3142))) {
return ({ Obj* t74268 = object(14); copyInto(t74268, q2_37678); t74268->put(NM(18), TX(3145)); t74268->put(NM(231), TX(2864)); t74268->put(NM(1968), Value(250.0)); t74268->put(NM(2041), Value(75.0)); t74268->put(NM(1969), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t74268->put(NM(1321), Value(2.0)); t74268->put(NM(2040), Value(1.0)); t74268->put(NM(944), Value(5.0)); t74268->put(NM(2003), Value(true)); t74268->put(NM(1418), Value(0.8)); t74268->put(NM(616), Value(12.0)); t74268->put(NM(2043), Value(120.0)); t74268->put(NM(60), TX(3146)); Value{t74268}; });
}
if (equal(k_37676, TX(2433))) {
{
Value w_37682 = (equal(x_37677, TX(175)) ? G.VILLAGE_4534 : ({ Value t74270; t74270 = ({ const Value t74271 = element(G.LAND_4533, x_37677); if (t74271.none()) goto L74269; get(t74271, NM(1431), SITE(46430)); }); L74269: t74270; }));
return ({ const Value t74285 = w_37682; !truthy(t74285) ? t74285 : ({ Obj* t74272 = object(18); copyInto(t74272, q2_37678); t74272->put(NM(9), TX(3142)); t74272->put(NM(1431), ({ const Value t74273 = get(w_37682, NM(63), SITE(46431)); truthy(t74273) ? t74273 : x_37677; })); t74272->put(NM(1716), ({ const Value t74274 = get(w_37682, NM(1716), SITE(46432)); truthy(t74274) ? t74274 : TX(26); })); t74272->put(NM(342), ({ const Value t74275 = get(w_37682, NM(342), SITE(46433)); truthy(t74275) ? t74275 : TX(26); })); t74272->put(NM(18), get(w_37682, NM(18), SITE(46434))); t74272->put(NM(231), TX(2864)); t74272->put(NM(1968), get(w_37682, NM(1968), SITE(46435))); t74272->put(NM(1969), ({ const Value t74277 = ({ Arr* t74276 = array(2); spread(t74276, get(w_37682, NM(1969), SITE(46436))); t74276->push(Value(0.0)); Value{t74276}; }); ({ const Value t74278[] = {Value(0.0), Value(5.0)}; invoke(t74277, NM(197), SITE(46437), t74278, uint32_t(2)); }); })); t74272->put(NM(1321), get(w_37682, NM(1321), SITE(46438))); t74272->put(NM(2040), Value(1.0)); t74272->put(NM(944), Value(4.0)); t74272->put(NM(2003), Value(true)); t74272->put(NM(1418), Value(0.95)); t74272->put(NM(616), Value(8.0)); t74272->put(NM(1480), get(w_37682, NM(1480), SITE(46439))); t74272->put(NM(2043), ({ const Value t74279[] = {Value((80.0 + (num(get(w_37682, NM(1480), SITE(46440))) * 0.45)))}; call(G.round52_4402, undefined, t74279, uint32_t(1)); })); t74272->put(NM(60), glue({get(w_37682, NM(60), SITE(46441)), TX(190), (truthy(get(w_37682, NM(63), SITE(46450))) ? glue({TX(3147), get(w_37682, NM(1480), SITE(46442)), TX(1817)}) : (equal(x_37677, G.here_4552) ? glue({get(w_37682, NM(1480), SITE(46443)), TX(3148)}) : (truthy(({ const Value t74284 = ({ const Value t74280 = listed({TX(12), TX(19)}); ({ const Value t74281[] = {x_37677}; invoke(t74280, NM(249), SITE(46448), t74281, uint32_t(1)); }); }); !truthy(t74284) ? t74284 : ({ const Value t74282 = listed({TX(12), TX(19)}); ({ const Value t74283[] = {G.here_4552}; invoke(t74282, NM(249), SITE(46449), t74283, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND_4533, x_37677), NM(18), SITE(46444)), TX(2756), get(w_37682, NM(1480), SITE(46445)), TX(3148)}) : glue({get(element(G.LAND_4533, x_37677), NM(18), SITE(46446)), TX(3149), get(w_37682, NM(1480), SITE(46447)), TX(1817)})))), TX(2700)})); Value{t74272}; }); });
}
}
if (equal(k_37676, TX(3116))) {
return ({ Obj* t74286 = object(9); copyInto(t74286, q2_37678); t74286->put(NM(18), TX(3150)); t74286->put(NM(231), TX(2864)); t74286->put(NM(1968), Value(150.0)); t74286->put(NM(1321), Value(num(x_37677))); t74286->put(NM(2040), Value(0.0)); t74286->put(NM(944), Value(0.0)); t74286->put(NM(1433), Value(2.0)); t74286->put(NM(60), glue({TX(3151), ({ Value t74287 = listed({TX(26), TX(26), TX(26), TX(3152), TX(3153)}); element(t74287, num(x_37677)); }), TX(3154)})); Value{t74286}; });
}
if (equal(k_37676, TX(3064))) {
return ({ Obj* t74288 = object(12); copyInto(t74288, q2_37678); t74288->put(NM(18), (truthy(({ const Value t74294 = ({ const Value t74289 = G.GROUPC_4590; ({ const Value t74290[] = {Value(num(x_37677))}; invoke(t74289, NM(249), SITE(46451), t74290, uint32_t(1)); }); }); !truthy(t74294) ? t74294 : ({ const Value t74291 = G.GROUPC_4590; ({ const Value t74292[] = {({ const Value t74293[] = {Value(num(x_37677))}; call(G.foeOf_4591, undefined, t74293, uint32_t(1)); })}; invoke(t74291, NM(249), SITE(46452), t74292, uint32_t(1)); }); }); })) ? TX(3155) : TX(3156))); t74288->put(NM(231), TX(2864)); t74288->put(NM(1968), Value(0.0)); t74288->put(NM(1321), Value(2.0)); t74288->put(NM(2040), Value(1.0)); t74288->put(NM(944), Value(1.0)); t74288->put(NM(1707), Value(true)); t74288->put(NM(892), Value(num(x_37677))); t74288->put(NM(1969), listed({Value(2000.0), Value(1000.0)})); t74288->put(NM(616), Value(8.0)); t74288->put(NM(60), glue({TX(3157), ({ const Value t74295[] = {Value(num(x_37677))}; call(G.carName_4418, undefined, t74295, uint32_t(1)); }), TX(3158), ({ const Value t74296[] = {({ const Value t74297[] = {Value(num(x_37677))}; call(G.foeOf_4591, undefined, t74297, uint32_t(1)); })}; call(G.carName_4418, undefined, t74296, uint32_t(1)); }), TX(3159)})); Value{t74288}; });
}
if (equal(k_37676, TX(3119))) {
{
Value g_37683 = ({ Value t74298 = get(s2_37674, NM(1884), SITE(46453)); element(t74298, num(x_37677)); });
if (!truthy(g_37683)) {
return null;
}
return ({ Obj* t74299 = object(10); copyInto(t74299, q2_37678); t74299->put(NM(18), glue({TX(3160), get(({ Value t74300 = G.RIVALS_4455; element(t74300, get(g_37683, NM(1732), SITE(46454))); }), NM(97), SITE(46455))})); t74299->put(NM(231), TX(2865)); t74299->put(NM(1968), Value(0.0)); t74299->put(NM(1321), get(g_37683, NM(1321), SITE(46456))); t74299->put(NM(2040), Value(0.0)); t74299->put(NM(944), Value(1.0)); t74299->put(NM(201), g_37683); t74299->put(NM(1707), Value(true)); t74299->put(NM(60), (truthy(get(g_37683, NM(788), SITE(46458))) ? TX(3161) : glue({({ const Value t74301[] = {get(g_37683, NM(2017), SITE(46457))}; call(G.money_4401, undefined, t74301, uint32_t(1)); }), TX(3162)}))); Value{t74299}; });
}
}
return null;
}
// function 149587
Value w4901(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37716 = c.fn->held_()[0]; const Value s2_37711 = c.fn->held_()[1];  Value id_37740 = c[0]; 
return ({ const Value t74632 = ({ const Value t74628 = get(q2_37716, NM(1376), SITE(46775)); ({ const Value t74629[] = {get(element(G.RIVALS_4455, id_37740), NM(92), SITE(46776))}; invoke(t74628, NM(249), SITE(46777), t74629, uint32_t(1)); }); }); !truthy(t74632) ? t74632 : Value(({ Value t74631 = get(element(get(s2_37711, NM(1900), SITE(46778)), id_37740), NM(906), SITE(46779)); less(t74631, ({ const Value t74630[] = {s2_37711}; call(G.stamp2_4502, undefined, t74630, uint32_t(1)); }), 2); })); });
}
// function 151979
Value w5101(const Call& c) { (void)c;     Value q2_38450 = c[0]; 
return Value(!equal(get(q2_38450, NM(81), SITE(48892)), TX(196)));
}
// function 152020
Value w5115(const Call& c) { (void)c;   const Value u_38478 = c.fn->held_()[0];  Value p2_38480 = c[0]; 
(void)({ const Value t77025 = p2_38480; ({ const Value t77026[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t77027 = p2_38480; ({ const Value t77028[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1619)}), listed({Value(1.0), TX(1615)})}; invoke(t77027, NM(201), SITE(48943), t77028, uint32_t(6)); }); })}; invoke(t77025, NM(108), SITE(48944), t77026, uint32_t(5)); }); });
{ double n3_38481 = 0.0;
for (; (n3_38481 < 6.0); (n3_38481 = (n3_38481 + 1.0))) {
{
(void)({ const Value t77030 = p2_38480; ({ const Value t77031[] = {Value(((-0.27) + (n3_38481 * 0.105))), Value(0.1), Value(0.016), TX(1619), Value(0.0)}; invoke(t77030, NM(94), SITE(48945), t77031, uint32_t(5)); }); });
if (less(u_38478, Value(0.3), 0)) {
(void)({ const Value t77032 = p2_38480; ({ const Value t77033[] = {Value(((-0.31) + (n3_38481 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3635), Value(0.0)}; invoke(t77032, NM(108), SITE(48946), t77033, uint32_t(6)); }); });
}
}
} }
if (less(u_38478, Value(0.15), 1)) {
(void)({ const Value t77034 = p2_38480; ({ const Value t77035[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1612)}; invoke(t77034, NM(584), SITE(48947), t77035, uint32_t(2)); }); });
}
if (less(u_38478, Value(0.3), 1)) {
(void)({ const Value t77036 = p2_38480; ({ const Value t77037[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1644)}; invoke(t77036, NM(108), SITE(48948), t77037, uint32_t(5)); }); });
}
if (less(u_38478, Value(0.45), 1)) {
{ double n3_38482 = 0.0;
for (; (n3_38482 < 6.0); (n3_38482 = (n3_38482 + 1.0))) {
(void)({ const Value t77039 = p2_38480; ({ const Value t77040[] = {glue({TX(1626), Value(((-0.28) + (n3_38482 * 0.105))), TX(3771), Value(((-0.27) + (n3_38482 * 0.105))), TX(1630), Value(((-0.2) + (n3_38482 * 0.08))), TX(3772)}), Value(0.0), TX(3773), Value(0.03)}; invoke(t77039, NM(768), SITE(48949), t77040, uint32_t(4)); }); });
} }
}
if (less(u_38478, Value(0.6), 1)) {
(void)({ const Value t77041 = p2_38480; ({ const Value t77042[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3765), Value(1.0), Value(0.025)}; invoke(t77041, NM(108), SITE(48950), t77042, uint32_t(7)); }); });
}
if (less(u_38478, Value(0.72), 1)) {
{ double n3_38483 = 0.0;
for (; (n3_38483 < 6.0); (n3_38483 = (n3_38483 + 1.0))) {
(void)({ const Value t77044 = p2_38480; ({ const Value t77045[] = {Value(((-0.27) + (n3_38483 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3635), Value(0.0)}; invoke(t77044, NM(108), SITE(48951), t77045, uint32_t(6)); }); });
} }
}
if (less(u_38478, Value(0.85), 1)) {
{
(void)({ const Value t77046 = p2_38480; ({ const Value t77047[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1619)}; invoke(t77046, NM(94), SITE(48952), t77047, uint32_t(4)); }); });
(void)({ const Value t77048 = p2_38480; ({ const Value t77049[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1619)}; invoke(t77048, NM(94), SITE(48953), t77049, uint32_t(4)); }); });
(void)({ const Value t77050 = p2_38480; ({ const Value t77051[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1620), Value(0.014)}; invoke(t77050, NM(168), SITE(48954), t77051, uint32_t(3)); }); });
}
}
return undefined;
}
// hang2 153590
Value f5241(Value id_38970, Value f3_38971, Value p_38935, Value X_38930, Value B12_38934, Value k_38929, Value P14_38927) { 
Value q2_38972 = f5240(id_38970, P14_38927);
if (truthy(q2_38972)) {
(void)({ const Value t78122 = p_38935; ({ const Value t78123[] = {({ const Value t78124[] = {get(q2_38972, NM(0), SITE(49541))}; call(X_38930, undefined, t78124, uint32_t(1)); }), Value((num(B12_38934) - (num(get(q2_38972, NM(33), SITE(49542))) * num(k_38929)))), f3_38971}; invoke(t78122, NM(6), SITE(49543), t78123, uint32_t(3)); }); });
}
return undefined;
}
// function 154392
Value w5288(const Call& c) { (void)c;     Value p2_39136 = c[0]; 
(void)({ const Value t78840 = p2_39136; ({ const Value t78841[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(860), {Value(1.0)})}; invoke(t78840, NM(912), SITE(49896), t78841, uint32_t(5)); }); });
return undefined;
}
// function 155050
Value w5356(const Call& c) { (void)c;     Value p2_39281 = c[0]; 
return f1717(p2_39281, Value(15.0), made(SHAPE(325), {Value(0.0), TX(4215)}));
}
// function 155086
Value w5360(const Call& c) { Globals& G = *now_; (void)c;   const Value u_39299 = c.fn->held_()[0]; const Value n3_39304 = c.fn->held_()[1]; const double x_39300 = num(c.fn->held_()[2]); const Value t_39302 = c.fn->held_()[3]; const double y_39301 = num(c.fn->held_()[4]);  const Value t79337 = listOf(c[0]); Value a2_39306 = element(t79337, 0.0); Value b_39307 = element(t79337, 1.0); Value i_39308 = c[1]; 
Value e_39309 = ({ const Value t79338[] = {Value(({ double t79339 = (num(u_39299) * 1.6); (t79339 - ((1.0 - (less(i_39308, Value(9.0), 0) ? (num(i_39308) / 8.0) : ((num(n3_39304) - num(i_39308)) / 5.0))) * 0.6)); }))}; call(G.clamp38_4846, undefined, t79338, uint32_t(1)); }); double g_39310 = ((num(i_39308) * num(G.TAU74_4848)) / num(n3_39304)); Value f3_39311 = ({ const Value t79340[] = {e_39309}; call(G.ease17_4847, undefined, t79340, uint32_t(1)); });
return listed({({ Value t79343 = ({ const Value t79341[] = {a2_39306, Value((x_39300 + (0.17 * std::cos(g_39310)))), f3_39311}; call(G.mix25_4845, undefined, t79341, uint32_t(3)); }); add(t79343, Value((({ double t79342 = ((0.02 * std::sin(num(add(Value((num(t_39302) * 7.0)), i_39308)))) * num(u_39299)); (t79342 * (1.0 - num(u_39299))); }) * 4.0))); }), ({ Value t79345 = ({ const Value t79344[] = {b_39307, Value(((y_39301 - 0.16) + ((0.3 * std::sin(g_39310)) * 0.8))), f3_39311}; call(G.mix25_4845, undefined, t79344, uint32_t(3)); }); add(t79345, Value((0.34 * std::sin((M_PI * num(f3_39311)))))); })});
}
// function 155583
Value w5377(const Call& c) { (void)c;   const Value u_39339 = c.fn->held_()[0]; const Value t_39338 = c.fn->held_()[1];  Value p2_39345 = c[0]; 
return f5359(p2_39345, Value(0.74), Value(1.06), u_39339, 1.02, 0.95, t_39338);
}
// function 159329
Value w5738(const Call& c) { Globals& G = *now_; (void)c;   const Value X_40695 = c.fn->held_()[0]; const Value Y_40694 = c.fn->held_()[1]; const double h4_40679 = num(c.fn->held_()[2]); const bool open11_40704 = truthy(c.fn->held_()[3]); const bool first3_40677 = truthy(c.fn->held_()[4]); const double g_40698 = num(c.fn->held_()[5]); const double land_40702 = num(c.fn->held_()[6]); const double ly2_40703 = num(c.fn->held_()[7]); const Value t_40688 = c.fn->held_()[8]; const Value P14_40675 = c.fn->held_()[9];  Value p_40706 = c[0]; 
(void)({ const Value t81904 = p_40706; ({ const Value t81905[] = {X_40695, Y_40694, Value(function(w5739, "", 1, {Value(h4_40679), Value(open11_40704), Value(first3_40677)}, 2))}; invoke(t81904, NM(410), SITE(51853), t81905, uint32_t(3)); }); });
if (open11_40704) {
(void)({ const Value t81906 = p_40706; ({ const Value t81907[] = {((g_40698 < land_40702) ? add(X_40695, Value((0.5 * g_40698))) : ({ Value t81909 = add(X_40695, Value((0.5 * land_40702))); add(t81909, Value((0.22 * num(({ const Value t81908[] = {Value(((g_40698 - land_40702) / 0.6))}; call(G.clamp44_5016, undefined, t81908, uint32_t(1)); }))))); })), Value(ly2_40703), Value(function(w5740, "", 1, {Value(h4_40679)}, 2)), Value(((g_40698 < land_40702) ? (g_40698 * 5.0) : (land_40702 * 5.0)))}; invoke(t81906, NM(410), SITE(51854), t81907, uint32_t(4)); }); });
}
if (!first3_40677) {
{ Box* n3_40709 = box(Value(0.0));
for (bool t81910 = false;; t81910 = true) { if (t81910) { n3_40709 = box(n3_40709->v); (n3_40709->v = Value((num(n3_40709->v) + 1.0)));
 } if (!less(n3_40709->v, Value(34.0), 0)) break;
{
double s2_40710 = ({ double t81911 = (num(t_40688) - 2.6); (t81911 - (Jmod(num(n3_40709->v), 9.0) * 0.16)); });
if ((s2_40710 < 0.0)) {
continue;
}
double yy_40711 = (3.1 - (s2_40710 * (0.55 + (Jmod(num(n3_40709->v), 5.0) * 0.1))));
if ((yy_40711 > 0.02)) {
(void)({ const Value t81912 = p_40706; ({ const Value t81913[] = {Value(({ double t81915 = ({ double t81914 = (num(get(P14_40675, NM(108), SITE(51855))) - 0.8); (t81914 + ((Jmod((num(n3_40709->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t81915 + (0.1 * std::sin(num(add(Value((s2_40710 * 3.0)), n3_40709->v))))); })), Value(yy_40711), Value(function(w5741, "", 1, {Value(reinterpret_cast<uint64_t>(n3_40709), 0)}, 2)), add(Value((s2_40710 * 4.0)), n3_40709->v)}; invoke(t81912, NM(410), SITE(51856), t81913, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 168672
Value w5860(const Call& c) { Globals& G = *now_; (void)c;     Value k_41149 = c[0]; 
return glue({TX(4722), Value(((num(k_41149) * 4.0) + 0.5)), TX(4723), Value((11.0 - (2.5 * num(k_41149)))), TX(4724), Value((4.0 + (2.5 * num(k_41149)))), TX(4725), Value((less(k_41149, get(G.S36_5332, NM(401), SITE(53177)), 2) ? 1.0 : 0.28)), TX(4726)});
}
// function 169104
Value w5874(const Call& c) { (void)c;   const Value used_41165 = c.fn->held_()[0];  Value n3_41173 = c[0]; 
return Value(!truthy(({ const Value t83461 = used_41165; ({ const Value t83462[] = {n3_41173}; invoke(t83461, NM(249), SITE(53341), t83462, uint32_t(1)); }); })));
}
// send 169543
Value w5885(const Call& c) { Globals& G = *now_; (void)c;     Value k_41253 = c[0]; Value v_41254 = c[1]; 
return ({ const Value t84130 = G.host3_5313; ({ const Value t84131[] = {TX(2631), made(SHAPE(1029), {k_41253, v_41254})}; invoke(t84130, NM(2269), SITE(54179), t84131, uint32_t(2)); }); });
}
// function 246
Value w5939(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t84511 = listOf(c[0]); Value k_41350 = element(t84511, 0.0); Value v_41351 = element(t84511, 1.0); 
return listed({k_41350, listed({({ const Value t84512[] = {Value(({ Value t84513 = element(v_41351, 0.0); (num(t84513) / Jmax(1.0, num(lengthOf(get(self, NM(74), SITE(54539)), SITE(54540))))); }))}; call(G.r1_9, undefined, t84512, uint32_t(1)); }), Value(Jround(num(element(v_41351, 1.0))))})});
}
// function 362
Value w5954(const Call& c) { (void)c;   const Value v_41389 = c.fn->held_()[0];  const Value t84622 = listOf(c[0]); Value w_41390 = element(t84622, 0.0); Value g_41391 = element(t84622, 1.0); Value i_41392 = c[1]; 
return listed({(equal(i_41392, Value(1.0)) ? TX(4888) : (equal(i_41392, Value(2.0)) ? TX(4889) : w_41390)), element(v_41389, i_41392), g_41391});
}
// speedSet 618
Value w5989(const Call& c) { Globals& G = *now_; (void)c;     Value o_41484 = c[0]; 
for (Keys t84790(G.SPEED_70); t84790.next();) { Value k_41485 = t84790.now();
if (!looseEqual(element(o_41484, k_41485), null)) {
(void)({ Value t84792 = G.set_72; ({ const double t84791 = num(element(o_41484, k_41485)); put(t84792, k_41485, Value(t84791)); t84791; }); });
}
}
return undefined;
}
// whirlUp 953
Value w6014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_41704 = c[0]; Value X_41705 = c[1]; Value v_41706 = c[2]; Value rate_41707 = c[3]; Value z_41708 = c[4]; Value wide4_41709 = c[5]; 
if ((less(lengthOf(get(self, NM(168), SITE(55150)), SITE(55151)), Value(44.0), 1) || !truthy(get(self, NM(1437), SITE(55152))))) {
return undefined;
}
Value R3_41710 = ({ Value t85264 = get(K_41704, NM(351), SITE(55153)); element(t85264, get(K_41704, NM(352), SITE(55154))); }); double many4_41711 = ({ double t85271 = ({ double t85269 = ({ Value t85268 = ({ const Value t85265 = get(R3_41710, NM(873), SITE(55155)); truthy(t85265) ? t85265 : Value(0.0); }); (num(t85268) * num(({ const Value t85266[] = {Value(({ double t85267 = (num(get(K_41704, NM(252), SITE(55156))) * 1.6); (t85267 + (0.16 * (1.0 - num(get(K_41704, NM(248), SITE(55157)))))); }))}; call(G.clamp_25, undefined, t85266, uint32_t(1)); }))); }); (t85269 * (1.0 - num(get(K_41704, NM(307), SITE(55158))))); }); (t85271 * (1.0 - num(({ const Value t85270[] = {Value((num(get(get(K_41704, NM(102), SITE(55159)), NM(468), SITE(55160))) * 2.0))}; call(G.clamp_25, undefined, t85270, uint32_t(1)); })))); });
if (truthy(({ const Value t85276 = ({ const bool t85272 = (many4_41711 < 0.04); t85272 ? Value(t85272) : get(get(K_41704, NM(102), SITE(55161)), NM(432), SITE(55162)); }); truthy(t85276) ? t85276 : Value(({ Value t85275 = call(G.rnd_87, undefined, nullptr, uint32_t(0)); less(t85275, Value(({ double t85274 = ((num(rate_41707) * many4_41711) * 0.016); (t85274 * num(({ const Value t85273[] = {Value((std::fabs(num(v_41706)) / 30.0))}; call(G.clamp_25, undefined, t85273, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t85277 = get(self, NM(168), SITE(55163)); ({ const Value t85278[] = {made(SHAPE(1072), {X_41705, Value((0.1 + (0.35 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), add(z_41708, Value((((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_41709)))), Value((num(v_41706) * (0.25 + (0.4 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t85280 = (2.6 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))); (t85280 * num(({ const Value t85279[] = {Value((std::fabs(num(v_41706)) / 30.0))}; call(G.clamp_25, undefined, t85279, uint32_t(1)); }))); }))), Value((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t85277, NM(5), SITE(55164), t85278, uint32_t(1)); }); });
return undefined;
}
// function 1712
Value w6093(const Call& c) { (void)c;     Value c2_42092 = c[0]; 
return element(c2_42092, 0.0);
}
// function 2166
Value w6162(const Call& c) { (void)c;   const Value p_42456 = c.fn->held_()[0]; const Value clamp52_42350 = c.fn->held_()[1];  const Value t86863 = listOf(c[0]); Value n3_42463 = element(t86863, 0.0); Value s2_42464 = element(t86863, 1.0); Value f3_42465 = element(t86863, 2.0); Value c2_42466 = element(t86863, 3.0); Value i_42467 = c[1]; 
double y_42468 = ((-53.0) + (num(i_42467) * 21.5));
(void)({ const Value t86864 = p_42456; ({ const Value t86865[] = {n3_42463, Value(60.0), Value(y_42468), Value(8.0), TX(5080), made(SHAPE(1112), {TX(35), Value(40.0), Value(1.0)})}; invoke(t86864, NM(60), SITE(56545), t86865, uint32_t(6)); }); });
(void)({ const Value t86866 = p_42456; ({ const Value t86867[] = {s2_42464, Value(138.0), Value(y_42468), Value(9.6), TX(5081), made(SHAPE(1113), {TX(32), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t86866, NM(60), SITE(56546), t86867, uint32_t(6)); }); });
(void)({ const Value t86868 = p_42456; ({ const Value t86869[] = {Value(60.0), Value((y_42468 + 6.0)), Value(78.0), Value(6.0), TX(5082)}; invoke(t86868, NM(235), SITE(56547), t86869, uint32_t(5)); }); });
(void)({ const Value t86870 = p_42456; ({ const Value t86871[] = {Value(60.0), Value((y_42468 + 6.0)), Value((78.0 * num(({ const Value t86872[] = {f3_42465}; call(clamp52_42350, undefined, t86872, uint32_t(1)); })))), Value(6.0), c2_42466}; invoke(t86870, NM(235), SITE(56548), t86871, uint32_t(5)); }); });
return undefined;
}
// function 3941
Value w6306(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value p_43474 = c.fn->held_()[1]; const Value W8_43477 = c.fn->held_()[2];  const Value t89523 = listOf(c[0]); Value x_43480 = element(t89523, 0.0); Value y_43481 = element(t89523, 1.0); Value i_43482 = c[1]; 
{ double k_43483 = 0.0;
for (; (k_43483 <= 4.0); (k_43483 = (k_43483 + 1.0))) {
{
Value a2_43484 = ({ const Value t89525[] = {Value(((-58.0) + (k_43483 * 29.0)))}; call(clk2_42348, undefined, t89525, uint32_t(1)); }); double c2_43485 = std::cos(num(a2_43484)); double s2_43486 = std::sin(num(a2_43484));
(void)({ const Value t89526 = p_43474; ({ const Value t89527[] = {((equal(i_43482, Value(1.0)) ? (k_43483 == 0.0) : (less(i_43482, Value(1.0), 1) && (k_43483 == 4.0))) ? TX(5378) : W8_43477), Value((truthy(Jmod(k_43483, 2.0)) ? 1.1 : 2.0)), add(x_43480, Value((c2_43485 * 24.0))), add(add(y_43481, Value(9.0)), Value((s2_43486 * 24.0))), add(x_43480, Value((c2_43485 * 18.0))), add(add(y_43481, Value(9.0)), Value((s2_43486 * 18.0)))}; invoke(t89526, NM(204), SITE(58071), t89527, uint32_t(6)); }); });
}
} }
(void)({ const Value t89528 = p_43474; ({ const Value t89529[] = {element(listed({TX(3693), TX(5001), TX(4997), TX(5005)}), i_43482), x_43480, add(y_43481, Value(23.0)), Value(7.0), TX(5043), made(SHAPE(1117), {Value(5.4), Value(44.0)})}; invoke(t89528, NM(570), SITE(58072), t89529, uint32_t(6)); }); });
return undefined;
}
// back 6194
Value w6453(const Call& c) { (void)c; Value self = c.self;    Value p_44388 = c[0]; Value S37_44389 = c[1]; 
(void)({ const Value t91909 = p_44388; ({ const Value t91910[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(238), TX(5700), Value(1.6)}; invoke(t91909, NM(250), SITE(59570), t91910, uint32_t(5)); }); });
(void)({ const Value t91911 = p_44388; ({ const Value t91912[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5359), TX(5850)}; invoke(t91911, NM(250), SITE(59571), t91912, uint32_t(4)); }); });
for (Walk t91913(listed({Value((-1.0)), Value(1.0)})); t91913.next();) { Value m3_44391 = t91913.now();
{
(void)({ const Value t91914 = self; ({ const Value t91915[] = {p_44388, m3_44391, Value(0.0), Value(1.0), TX(5951)}; invoke(t91914, NM(555), SITE(59572), t91915, uint32_t(5)); }); });
(void)({ const Value t91916 = self; ({ const Value t91917[] = {p_44388, m3_44391, Value(({ Value t91918 = get(S37_44389, NM(1080), SITE(59573)); (num(t91918) / num(get(S37_44389, NM(260), SITE(59574)))); })), Value(1.0), TX(5952)}; invoke(t91916, NM(555), SITE(59575), t91917, uint32_t(5)); }); });
}
}
double st4_44390 = ({ Value t91920 = get(S37_44389, NM(2542), SITE(59576)); (num(t91920) * ((({ Value t91919 = get(S37_44389, NM(260), SITE(59577)); (num(t91919) / num(get(S37_44389, NM(2542), SITE(59578)))); }) > 9.0) ? 2.0 : 1.0)); });
{ double v_44392 = 0.0;
for (; ({ double t91922 = v_44392; less(Value(t91922), get(S37_44389, NM(260), SITE(59579)), 2); }); (void)(v_44392 = (v_44392 + st4_44390))) {
{
double f3_44393 = ({ double t91923 = v_44392; (t91923 / num(get(S37_44389, NM(260), SITE(59580)))); }); const Value t91926 = listOf(({ const Value t91924 = self; ({ const Value t91925[] = {Value(f3_44393), Value(1.0)}; invoke(t91924, NM(6), SITE(59581), t91925, uint32_t(2)); }); })); Value a2_44394 = element(t91926, 0.0); Value b_44395 = element(t91926, 1.0); Value z_44396 = (({ double t91927 = v_44392; less(Value(t91927), get(S37_44389, NM(1080), SITE(59582)), 3); }) ? TX(1441) : TX(259));
(void)({ const Value t91928 = p_44388; ({ const Value t91929[] = {Value(toStr(Value(({ double t91930 = v_44392; (t91930 / num(get(S37_44389, NM(2524), SITE(59583)))); })))), ((f3_44393 < 0.4) ? Value((num(a2_44394) - 9.0)) : a2_44394), ((f3_44393 < 0.4) ? add(b_44395, Value(((f3_44393 > 0.3) ? 7.0 : 2.0))) : Value((num(b_44395) - 9.5))), Value((9.6 + (f3_44393 * 2.0))), z_44396, made(SHAPE(1122), {Value(700.0)})}; invoke(t91928, NM(60), SITE(59584), t91929, uint32_t(6)); }); });
(void)({ const Value t91931 = p_44388; ({ const Value t91932[] = {Value(toStr(Value(({ double t91933 = v_44392; (t91933 / num(get(S37_44389, NM(2524), SITE(59585)))); })))), Value(((f3_44393 < 0.4) ? (9.0 - num(a2_44394)) : (-num(a2_44394)))), ((f3_44393 < 0.4) ? add(b_44395, Value(((f3_44393 > 0.3) ? 7.0 : 2.0))) : Value((num(b_44395) - 9.5))), Value((9.6 + (f3_44393 * 2.0))), z_44396, made(SHAPE(1122), {Value(700.0)})}; invoke(t91931, NM(60), SITE(59586), t91932, uint32_t(6)); }); });
}
} }
(void)({ const Value t91934 = p_44388; ({ const Value t91935[] = {add(add(TX(5044), get(S37_44389, NM(2524), SITE(59587))), TX(5953)), Value(0.0), Value((-70.0)), Value(7.6), TX(5954)}; invoke(t91934, NM(570), SITE(59588), t91935, uint32_t(5)); }); });
return undefined;
}
// function 6755
Value w6517(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44660 = c.fn->held_()[0]; const Value S37_44661 = c.fn->held_()[1];  Value i_44666 = c[0]; Value f3_44667 = c[1]; 
return ({ const Value t92732 = self; ({ const Value t92733[] = {p_44660, f3_44667, (({ double t92734 = (num(f3_44667) * num(get(S37_44661, NM(260), SITE(60109)))); less(Value(t92734), get(S37_44661, NM(1080), SITE(60110)), 3); }) ? TX(6103) : TX(6104))}; invoke(t92732, NM(1582), SITE(60111), t92733, uint32_t(3)); }); });
}
// homeAt 7388
Value w6576(const Call& c) { (void)c;     Value K_44987 = c[0]; Value X_44988 = c[1]; Value t93612 = c[2]; if (t93612.undef()) t93612 = X_44988; Value X2_44989 = t93612; 
return ({ const Value t93613 = get(K_44987, NM(183), SITE(60862)); ({ const Value t93614[] = {Value(function(w6577, "", 1, {K_44987, X_44988, X2_44989}, 2))}; invoke(t93613, NM(332), SITE(60863), t93614, uint32_t(1)); }); });
}
// n 7720
Value w6592(const Call& c) { (void)c;      
return Value(16.0);
}
// fill 8898
Value w6637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_45209 = c[0]; Value r_45210 = c[1]; 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_45209, ({ 0.0; undefined; }))) {
return (equal(r_45210, ({ 0.0; undefined; })) ? ({ const Value t93899 = get(G.P_288, NM(143), SITE(61034)); ({ const Value t93900[] = {self, q2_45209}; invoke(t93899, NM(280), SITE(61035), t93900, uint32_t(2)); }); }) : ({ const Value t93901 = get(G.P_288, NM(143), SITE(61036)); ({ const Value t93902[] = {self, q2_45209, r_45210}; invoke(t93901, NM(280), SITE(61037), t93902, uint32_t(3)); }); }));
}
(void)({ const Value t93903 = get(G.P_288, NM(143), SITE(61038)); ({ const Value t93904[] = {self}; invoke(t93903, NM(280), SITE(61039), t93904, uint32_t(1)); }); });
if ((!truthy(G.off_296) && ({ Value t93905 = G.x1_293; less(t93905, G.x0_291, 1); }))) {
(void)f132(false);
}
return undefined;
}
// wake 9829
Value w6707(const Call& c) { Globals& G = *now_; (void)c;     Value K_45591 = c[0]; Value x_45592 = c[1]; Value y_45593 = c[2]; Value m3_45594 = c[3]; Value dir_45595 = c[4]; Value n3_45596 = c[5]; 
const Value t94861 = K_45591; needObject(t94861); Value c2_45597 = get(t94861, NM(110), SITE(61757));
(void)({ const Value t94862 = c2_45597; invoke(t94862, NM(141), SITE(61758), nullptr, uint32_t(0)); });
{ double e_45598 = 0.0;
for (; (e_45598 < 3.0); (e_45598 = (e_45598 + 1.0))) {
{
(void)({ const Value t94864 = c2_45597; ({ const Value t94865[] = {x_45592, add(y_45593, Value((e_45598 * 0.9)))}; invoke(t94864, NM(148), SITE(61759), t94865, uint32_t(2)); }); });
(void)({ const Value t94866 = c2_45597; ({ const Value t94867[] = {Value((num(x_45592) - ({ double t94868 = ((num(dir_45595) * num(n3_45596)) * num(m3_45594)); (t94868 * (1.0 - (e_45598 * 0.25))); }))), ({ Value t94869 = add(y_45593, Value(0.6)); add(t94869, Value((e_45598 * 1.5))); })}; invoke(t94866, NM(147), SITE(61760), t94867, uint32_t(2)); }); });
}
} }
(void)({ const Value t94874 = ({ const Value t94870 = K_45591; ({ const Value t94871[] = {({ const Value t94872 = K_45591; ({ const Value t94873[] = {get(get(K_45591, NM(154), SITE(61761)), NM(204), SITE(61762)), G.WHITE4_343, Value((0.5 * num(get(get(K_45591, NM(154), SITE(61763)), NM(231), SITE(61764)))))}; invoke(t94872, NM(199), SITE(61765), t94873, uint32_t(3)); }); }), Value(0.4)}; invoke(t94870, NM(198), SITE(61766), t94871, uint32_t(2)); }); }); set(c2_45597, NM(140), t94874, SITE(61767)); t94874; });
(void)({ const double t94875 = 0.8; set(c2_45597, NM(144), Value(t94875), SITE(61768)); t94875; });
(void)({ const Value t94876 = c2_45597; invoke(t94876, NM(145), SITE(61769), nullptr, uint32_t(0)); });
return undefined;
}
// poly2 10773
Value f6807(Value l_46103, Value q2_46104, Value line8_46105, Value c2_46078, Value K_46074) { if (missing(line8_46105)) line8_46105 = Value(true); 
(void)({ const Value t96106 = c2_46078; invoke(t96106, NM(141), SITE(62520), nullptr, uint32_t(0)); });
(void)({ const Value t96107 = l_46103; ({ const Value t96108[] = {Value(function(w6808, "", 2, {c2_46078}, 2))}; invoke(t96107, NM(12), SITE(62521), t96108, uint32_t(1)); }); });
(void)({ const Value t96109 = c2_46078; invoke(t96109, NM(146), SITE(62522), nullptr, uint32_t(0)); });
(void)({ const Value t96110 = q2_46104; set(c2_46078, NM(49), t96110, SITE(62523)); t96110; });
(void)({ const Value t96111 = c2_46078; invoke(t96111, NM(143), SITE(62524), nullptr, uint32_t(0)); });
if (truthy(line8_46105)) {
{
(void)({ const Value t96114 = ({ const Value t96112 = K_46074; ({ const Value t96113[] = {get(K_46074, NM(204), SITE(62525)), Value(0.5)}; invoke(t96112, NM(198), SITE(62526), t96113, uint32_t(2)); }); }); set(c2_46078, NM(140), t96114, SITE(62527)); t96114; });
(void)({ const double t96115 = 0.8; set(c2_46078, NM(144), Value(t96115), SITE(62528)); t96115; });
(void)({ const Value t96116 = c2_46078; invoke(t96116, NM(145), SITE(62529), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 11398
Value w6836(const Call& c) { (void)c;     Value p_46327 = c[0]; Value q2_46328 = c[1]; 
return Value(({ Value t96607 = element(q2_46328, 1.0); (num(t96607) - num(element(p_46327, 1.0))); }));
}
// redtrain 11499
Value w6847(const Call& c) { Globals& G = *now_; (void)c;     Value K_46396 = c[0]; Value i_46397 = c[1]; Value T4_46398 = c[2]; 
const Value t96803 = K_46396; needObject(t96803); Value c2_46399 = get(t96803, NM(110), SITE(62996)); Value css11_46400 = get(t96803, NM(198), SITE(62997)); Value L3_46401 = get(t96803, NM(154), SITE(62998)); const Value t96804 = T4_46398; needObject(t96804); Value m3_46402 = get(t96804, NM(200), SITE(62999)); Value r_46403 = get(t96804, NM(108), SITE(63000)); Value z_46404 = get(i_46397, NM(88), SITE(63001)); const Value t96805 = f52(i_46397, get(K_46396, NM(105), SITE(63002))); needObject(t96805); Value X02_46405 = get(t96805, NM(0), SITE(63003)); Value dir_46406 = get(t96805, NM(96), SITE(63004)); Value n3_46407 = get(t96805, NM(97), SITE(63005)); double va_46408 = (num(get(i_46397, NM(64), SITE(63006))) - 75.0); Value vb_46409 = add(get(i_46397, NM(64), SITE(63007)), Value(75.0)); Value deck4_46410 = add(({ const Value t96806 = get(K_46396, NM(63), SITE(63008)); ({ const Value t96807[] = {get(i_46397, NM(64), SITE(63009)), z_46404}; invoke(t96806, NM(6), SITE(63010), t96807, uint32_t(2)); }); }), Value(13.0));
for (Walk t96808(listed({Value((-1.0)), Value(1.0)})); t96808.next();) { Value d_46417 = t96808.now();
{
Value A3_46418 = ({ Value t96809 = get(i_46397, NM(64), SITE(63011)); add(t96809, Value((num(d_46417) * 74.0))); });
if ((({ double t96811 = ({ Value t96810 = element(f6849(A3_46418, Value(0.0), K_46396, z_46404), 0.0); Jmax(num(t96810), num(element(f6849(add(A3_46418, Value((num(d_46417) * 152.0))), Value(0.0), K_46396, z_46404), 0.0))); }); less(Value(t96811), get(get(K_46396, NM(212), SITE(63012)), NM(0), SITE(63013)), 0); }) || ({ double t96813 = ({ Value t96812 = element(f6849(A3_46418, Value(0.0), K_46396, z_46404), 0.0); Jmin(num(t96812), num(element(f6849(add(A3_46418, Value((num(d_46417) * 152.0))), Value(0.0), K_46396, z_46404), 0.0))); }); less(Value(t96813), get(K_46396, NM(272), SITE(63014)), 1); }))) {
continue;
}
(void)({ const Value t96814 = c2_46399; invoke(t96814, NM(141), SITE(63015), nullptr, uint32_t(0)); });
{ double e_46419 = 0.0;
for (; (e_46419 <= 12.0); (e_46419 = (e_46419 + 1.0))) {
(void)({ const Value t96816 = c2_46399; ({ Arr* t96817 = array(1); spread(t96817, ({ Value t96818 = add(A3_46418, Value(((num(d_46417) * e_46419) * 12.7))); f6849(t96818, f6848(add(A3_46418, Value(((num(d_46417) * e_46419) * 12.7))), i_46397, K_46396, z_46404, deck4_46410), K_46396, z_46404); })); const Value t96817r = invoke(t96816, NM(147), SITE(63016), t96817->a, uint32_t(t96817->n)); keep(t96817); t96817r; }); });
} }
{ double e_46420 = 12.0;
for (; (e_46420 >= 0.0); (e_46420 = (e_46420 - 1.0))) {
(void)({ const Value t96820 = c2_46399; ({ Arr* t96821 = array(1); spread(t96821, ({ Value t96824 = add(A3_46418, Value(((num(d_46417) * e_46420) * 12.7))); f6849(t96824, Value((num(({ const Value t96822 = get(K_46396, NM(63), SITE(63017)); ({ const Value t96823[] = {add(A3_46418, Value(((num(d_46417) * e_46420) * 12.7))), z_46404}; invoke(t96822, NM(6), SITE(63018), t96823, uint32_t(2)); }); })) - 1.5)), K_46396, z_46404); })); const Value t96821r = invoke(t96820, NM(147), SITE(63019), t96821->a, uint32_t(t96821->n)); keep(t96821); t96821r; }); });
} }
(void)({ const Value t96825 = c2_46399; invoke(t96825, NM(146), SITE(63020), nullptr, uint32_t(0)); });
(void)({ const Value t96826 = get(T4_46398, NM(1270), SITE(63021)); set(c2_46399, NM(49), t96826, SITE(63022)); t96826; });
(void)({ const Value t96827 = c2_46399; invoke(t96827, NM(143), SITE(63023), nullptr, uint32_t(0)); });
}
}
if ((({ Value t96828 = element(f6849(vb_46409, Value(0.0), K_46396, z_46404), 0.0); less(t96828, Value((num(get(get(K_46396, NM(212), SITE(63024)), NM(0), SITE(63025))) - 20.0)), 1); }) && ({ Value t96829 = element(f6849(Value(va_46408), Value(0.0), K_46396, z_46404), 0.0); less(t96829, add(get(K_46396, NM(272), SITE(63026)), Value(20.0)), 0); }))) {
{
(void)({ const Value t96830 = c2_46399; invoke(t96830, NM(141), SITE(63027), nullptr, uint32_t(0)); });
(void)({ const Value t96831 = c2_46399; ({ Arr* t96832 = array(1); spread(t96832, f6849(Value(va_46408), deck4_46410, K_46396, z_46404)); const Value t96832r = invoke(t96831, NM(148), SITE(63028), t96832->a, uint32_t(t96832->n)); keep(t96832); t96832r; }); });
(void)({ const Value t96833 = c2_46399; ({ Arr* t96834 = array(1); spread(t96834, f6849(vb_46409, deck4_46410, K_46396, z_46404)); const Value t96834r = invoke(t96833, NM(147), SITE(63029), t96834->a, uint32_t(t96834->n)); keep(t96834); t96834r; }); });
(void)({ const Value t96835 = c2_46399; ({ Arr* t96836 = array(1); spread(t96836, f6849(vb_46409, Value((num(deck4_46410) - 1.4)), K_46396, z_46404)); const Value t96836r = invoke(t96835, NM(147), SITE(63030), t96836->a, uint32_t(t96836->n)); keep(t96836); t96836r; }); });
{ double e_46421 = 6.0;
for (; (e_46421 >= 0.0); (e_46421 = (e_46421 - 1.0))) {
{
double a2_46422 = (va_46408 + (((e_46421 + 0.5) * 150.0) / 7.0));
(void)({ const Value t96838 = c2_46399; ({ Arr* t96839 = array(1); spread(t96839, f6849(Value((a2_46422 + 8.6)), Value((num(deck4_46410) - 8.0)), K_46396, z_46404)); const Value t96839r = invoke(t96838, NM(147), SITE(63031), t96839->a, uint32_t(t96839->n)); keep(t96839); t96839r; }); });
(void)({ const Value t96840 = c2_46399; ({ Arr* t96841 = array(1); spread(t96841, f6849(Value((a2_46422 + 8.6)), Value(f6850((a2_46422 + 8.6), K_46396, z_46404)), K_46396, z_46404)); const Value t96841r = invoke(t96840, NM(147), SITE(63032), t96841->a, uint32_t(t96841->n)); keep(t96841); t96841r; }); });
(void)({ const Value t96842 = c2_46399; ({ Arr* t96843 = array(1); spread(t96843, f6849(Value((a2_46422 + 8.6)), Value((num(deck4_46410) - 8.0)), K_46396, z_46404)); const Value t96843r = invoke(t96842, NM(147), SITE(63033), t96843->a, uint32_t(t96843->n)); keep(t96843); t96843r; }); });
const Value t96844 = listOf(f6849(Value(a2_46422), Value((num(deck4_46410) - 8.0)), K_46396, z_46404)); Value x12_46424 = element(t96844, 0.0); Value y12_46425 = element(t96844, 1.0);
(void)({ const Value t96845 = c2_46399; ({ const Value t96846[] = {x12_46424, y12_46425, Value((8.6 * num(m3_46402))), Value(0.0), Value(M_PI), Value(true)}; invoke(t96845, NM(158), SITE(63034), t96846, uint32_t(6)); }); });
(void)({ const Value t96847 = c2_46399; ({ Arr* t96848 = array(1); spread(t96848, f6849(Value((a2_46422 - 8.6)), Value(f6850((a2_46422 - 8.6), K_46396, z_46404)), K_46396, z_46404)); const Value t96848r = invoke(t96847, NM(147), SITE(63035), t96848->a, uint32_t(t96848->n)); keep(t96848); t96848r; }); });
(void)({ const Value t96849 = c2_46399; ({ Arr* t96850 = array(1); spread(t96850, f6849(Value((a2_46422 - 10.7)), Value(f6850((a2_46422 - 10.0), K_46396, z_46404)), K_46396, z_46404)); const Value t96850r = invoke(t96849, NM(147), SITE(63036), t96850->a, uint32_t(t96850->n)); keep(t96850); t96850r; }); });
if (truthy(e_46421)) {
(void)({ const Value t96851 = c2_46399; ({ Arr* t96852 = array(1); spread(t96852, f6849(Value((a2_46422 - 12.8)), Value(f6850((a2_46422 - 12.0), K_46396, z_46404)), K_46396, z_46404)); const Value t96852r = invoke(t96851, NM(147), SITE(63037), t96852->a, uint32_t(t96852->n)); keep(t96852); t96852r; }); });
}
}
} }
(void)({ const Value t96853 = c2_46399; ({ Arr* t96854 = array(1); spread(t96854, f6849(Value(va_46408), Value((num(deck4_46410) - 1.4)), K_46396, z_46404)); const Value t96854r = invoke(t96853, NM(147), SITE(63038), t96854->a, uint32_t(t96854->n)); keep(t96854); t96854r; }); });
(void)({ const Value t96855 = c2_46399; invoke(t96855, NM(146), SITE(63039), nullptr, uint32_t(0)); });
(void)({ const Value t96858 = ({ const Value t96856 = T4_46398; ({ const Value t96857[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t96856, NM(206), SITE(63040), t96857, uint32_t(1)); }); }); set(c2_46399, NM(49), t96858, SITE(63041)); t96858; });
(void)({ const Value t96859 = c2_46399; invoke(t96859, NM(143), SITE(63042), nullptr, uint32_t(0)); });
(void)({ const Value t96860 = get(T4_46398, NM(204), SITE(63043)); set(c2_46399, NM(140), t96860, SITE(63044)); t96860; });
(void)({ const double t96861 = 0.7; set(c2_46399, NM(144), Value(t96861), SITE(63045)); t96861; });
(void)({ const Value t96862 = c2_46399; invoke(t96862, NM(145), SITE(63046), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96863 = c2_46399; invoke(t96863, NM(141), SITE(63047), nullptr, uint32_t(0)); });
{ double X_46427 = ({ double t96866 = (num(get(i_46397, NM(64), SITE(63048))) - 900.0); Jmax(t96866, ({ Value t96865 = get(K_46396, NM(99), SITE(63049)); (num(t96865) - ((900.0 * num(z_46404)) / 420.0)); })); });
for (; ({ double t96867 = X_46427; less(Value(t96867), add(get(i_46397, NM(64), SITE(63050)), Value(900.0)), 0); }); (void)(X_46427 = (X_46427 + 30.0))) {
{
const Value t96869 = listOf(({ double t96868 = X_46427; f6849(Value(t96868), f6848(Value(X_46427), i_46397, K_46396, z_46404, deck4_46410), K_46396, z_46404); })); Value x_46428 = element(t96869, 0.0); Value y_46429 = element(t96869, 1.0);
if ((less(x_46428, Value((num(get(get(K_46396, NM(212), SITE(63051)), NM(0), SITE(63052))) - 40.0)), 0) || less(x_46428, add(get(K_46396, NM(272), SITE(63053)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t96870 = c2_46399; ({ const Value t96871[] = {x_46428, y_46429}; invoke(t96870, NM(147), SITE(63054), t96871, uint32_t(2)); }); });
}
} }
(void)({ const Value t96875 = ({ const Value t96872[] = {({ const Value t96873 = K_46396; ({ const Value t96874[] = {get(get(K_46396, NM(154), SITE(63055)), NM(204), SITE(63056)), get(L3_46401, NM(246), SITE(63057)), get(T4_46398, NM(343), SITE(63058))}; invoke(t96873, NM(199), SITE(63059), t96874, uint32_t(3)); }); }), Value(0.5)}; call(css11_46400, undefined, t96872, uint32_t(2)); }); set(c2_46399, NM(140), t96875, SITE(63060)); t96875; });
(void)({ const double t96876 = 0.8; set(c2_46399, NM(144), Value(t96876), SITE(63061)); t96876; });
(void)({ const Value t96877 = c2_46399; invoke(t96877, NM(145), SITE(63062), nullptr, uint32_t(0)); });
{ double j_46430 = 0.0;
for (; less(Value(j_46430), n3_46407, 0); (j_46430 = (j_46430 + 1.0))) {
{
double wx_46431 = (num(X02_46405) - ((num(dir_46406) * j_46430) * 17.4)); Value a2_46432 = f6849(Value((wx_46431 - 8.3)), f6848(Value((wx_46431 - 8.3)), i_46397, K_46396, z_46404, deck4_46410), K_46396, z_46404); Value b_46433 = f6849(Value((wx_46431 + 8.3)), f6848(Value((wx_46431 + 8.3)), i_46397, K_46396, z_46404, deck4_46410), K_46396, z_46404); double q2_46434 = (1.0 - num(({ const Value t96879[] = {Value(std::fabs((wx_46431 - num(get(i_46397, NM(64), SITE(63063)))))), Value(1900.0), Value(2250.0)}; call(G.ease_28, undefined, t96879, uint32_t(3)); })));
if ((((q2_46434 <= 0.0) || ({ double t96881 = ({ Value t96880 = element(a2_46432, 0.0); Jmax(num(t96880), num(element(b_46433, 0.0))); }); less(Value(t96881), get(get(K_46396, NM(212), SITE(63064)), NM(0), SITE(63065)), 0); })) || ({ double t96883 = ({ Value t96882 = element(a2_46432, 0.0); Jmin(num(t96882), num(element(b_46433, 0.0))); }); less(Value(t96883), get(K_46396, NM(272), SITE(63066)), 1); }))) {
continue;
}
(void)({ const Value t96884 = c2_46399; invoke(t96884, NM(54), SITE(63067), nullptr, uint32_t(0)); });
(void)({ const Value t96885 = c2_46399; const Value t96887 = get(t96885, NM(163), SITE(63068)); const double t96888 = (num(t96887) * q2_46434); set(t96885, NM(163), Value(t96888), SITE(63069)); t96888; });
(void)({ const Value t96889 = c2_46399; ({ const Value t96890[] = {Value((num(({ Value t96891 = element(a2_46432, 0.0); add(t96891, element(b_46433, 0.0)); })) / 2.0)), Value((num(({ Value t96892 = element(a2_46432, 1.0); add(t96892, element(b_46433, 1.0)); })) / 2.0))}; invoke(t96889, NM(165), SITE(63070), t96890, uint32_t(2)); }); });
(void)({ const Value t96893 = c2_46399; ({ const Value t96894[] = {Value(({ double t96897 = ({ Value t96895 = element(b_46433, 1.0); (num(t96895) - num(element(a2_46432, 1.0))); }); std::atan2(t96897, ({ Value t96896 = element(b_46433, 0.0); (num(t96896) - num(element(a2_46432, 0.0))); })); }))}; invoke(t96893, NM(531), SITE(63071), t96894, uint32_t(1)); }); });
double W8_46435 = (16.6 * num(m3_46402)); double h4_46436 = (3.5 * num(m3_46402));
(void)({ const Value t96900 = ({ const Value t96898 = T4_46398; ({ const Value t96899[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t96898, NM(206), SITE(63072), t96899, uint32_t(1)); }); }); set(c2_46399, NM(49), t96900, SITE(63073)); t96900; });
(void)({ const Value t96901 = get(T4_46398, NM(204), SITE(63074)); set(c2_46399, NM(140), t96901, SITE(63075)); t96901; });
(void)({ const double t96902 = 0.7; set(c2_46399, NM(144), Value(t96902), SITE(63076)); t96902; });
(void)({ const Value t96903 = c2_46399; invoke(t96903, NM(141), SITE(63077), nullptr, uint32_t(0)); });
(void)({ const Value t96904 = c2_46399; ({ const Value t96905[] = {Value(((-W8_46435) / 2.0)), Value(((-h4_46436) - (0.4 * num(m3_46402)))), Value(W8_46435), Value(h4_46436)}; invoke(t96904, NM(235), SITE(63078), t96905, uint32_t(4)); }); });
(void)({ const Value t96906 = c2_46399; invoke(t96906, NM(143), SITE(63079), nullptr, uint32_t(0)); });
(void)({ const Value t96907 = c2_46399; invoke(t96907, NM(145), SITE(63080), nullptr, uint32_t(0)); });
(void)({ const Value t96912 = ({ const Value t96908[] = {({ const Value t96909[] = {K_46396, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t96910 = L3_46401; ({ const Value t96911[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t96910, NM(81), SITE(63081), t96911, uint32_t(4)); }); }))))}; call(G.lamp_430, undefined, t96909, uint32_t(3)); })}; call(css11_46400, undefined, t96908, uint32_t(1)); }); set(c2_46399, NM(49), t96912, SITE(63082)); t96912; });
double g_46437 = Jmax(3.0, double(i32((W8_46435 / 3.2)) | i32(0.0)));
{ double e_46438 = 0.0;
for (; (e_46438 < Jmin(g_46437, 7.0)); (e_46438 = (e_46438 + 1.0))) {
(void)({ const Value t96914 = c2_46399; ({ const Value t96915[] = {Value((((-W8_46435) * 0.44) + (((e_46438 * W8_46435) * 0.88) / Jmin(g_46437, 7.0)))), Value(((-h4_46436) * 0.86)), Value((((W8_46435 * 0.88) / Jmin(g_46437, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_46436 * 0.36)))}; invoke(t96914, NM(243), SITE(63083), t96915, uint32_t(4)); }); });
} }
if (!truthy(j_46430)) {
{
(void)({ const Value t96917 = ({ const Value t96916[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L3_46401, NM(189), SITE(63084))))))}; call(css11_46400, undefined, t96916, uint32_t(2)); }); set(c2_46399, NM(49), t96917, SITE(63085)); t96917; });
(void)({ const Value t96918 = c2_46399; ({ const Value t96919[] = {Value((((num(dir_46406) * W8_46435) / 2.0) - 1.0)), Value(((-h4_46436) * 0.4)), Value(2.0), Value(1.6)}; invoke(t96918, NM(243), SITE(63086), t96919, uint32_t(4)); }); });
}
}
(void)({ const Value t96920 = c2_46399; invoke(t96920, NM(61), SITE(63087), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// H6 11500
Value f6848(Value X_46413, Value i_46397, Value K_46396, Value z_46404, Value deck4_46410) { Globals& G = *now_; 
double q2_46414 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_46413) - num(get(i_46397, NM(64), SITE(63088))))) - 75.0)) / 150.0)));
return ({ const Value t96921[] = {add(({ const Value t96922 = get(K_46396, NM(63), SITE(63089)); ({ const Value t96923[] = {X_46413, z_46404}; invoke(t96922, NM(6), SITE(63090), t96923, uint32_t(2)); }); }), Value(1.0)), deck4_46410, Value(((q2_46414 * q2_46414) * (3.0 - (2.0 * q2_46414))))}; call(G.mix_26, undefined, t96921, uint32_t(3)); });
}
// gondola 11621
Value w6859(const Call& c) { (void)c;     Value K_46487 = c[0]; Value i_46488 = c[1]; Value T4_46489 = c[2]; 
(void)f208(K_46487, i_46488, T4_46489, 0.0);
return undefined;
}
// function 11632
Value w6864(const Call& c) { (void)c;     Value p_46509 = c[0]; 
return element(p_46509, 0.0);
}
// fountain 12125
Value w6895(const Call& c) { Globals& G = *now_; (void)c;     Value K_46708 = c[0]; Value q2_46709 = c[1]; Value T4_46710 = c[2]; 
const Value t97648 = K_46708; needObject(t97648); Value c2_46711 = get(t97648, NM(110), SITE(63600)); Value css11_46712 = get(t97648, NM(198), SITE(63601)); Value L3_46713 = get(t97648, NM(154), SITE(63602)); const Value t97649 = T4_46710; needObject(t97649); Value x_46714 = get(t97649, NM(0), SITE(63603)); Value y_46715 = get(t97649, NM(33), SITE(63604)); Value m3_46716 = get(t97649, NM(200), SITE(63605)); Value fill_46717 = get(t97649, NM(143), SITE(63606)); Value ink_46718 = get(t97649, NM(205), SITE(63607));
(void)({ const Value t97650 = T4_46710; ({ const Value t97651[] = {x_46714, y_46715, Value(1.6)}; invoke(t97650, NM(289), SITE(63608), t97651, uint32_t(3)); }); });
(void)({ const Value t97652 = ink_46718; set(c2_46711, NM(140), t97652, SITE(63609)); t97652; });
(void)({ const double t97653 = 1.0; set(c2_46711, NM(144), Value(t97653), SITE(63610)); t97653; });
(void)({ const Value t97655 = ({ const Value t97654[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_46717, undefined, t97654, uint32_t(1)); }); set(c2_46711, NM(49), t97655, SITE(63611)); t97655; });
(void)({ const Value t97656 = c2_46711; invoke(t97656, NM(141), SITE(63612), nullptr, uint32_t(0)); });
(void)({ const Value t97657 = c2_46711; ({ const Value t97658[] = {Value((num(x_46714) - (1.5 * num(m3_46716)))), Value((num(y_46715) - (0.75 * num(m3_46716))))}; invoke(t97657, NM(148), SITE(63613), t97658, uint32_t(2)); }); });
(void)({ const Value t97659 = c2_46711; ({ const Value t97660[] = {add(x_46714, Value((1.5 * num(m3_46716)))), Value((num(y_46715) - (0.75 * num(m3_46716))))}; invoke(t97659, NM(147), SITE(63614), t97660, uint32_t(2)); }); });
(void)({ const Value t97661 = c2_46711; ({ const Value t97662[] = {add(x_46714, Value((1.35 * num(m3_46716)))), y_46715}; invoke(t97661, NM(147), SITE(63615), t97662, uint32_t(2)); }); });
(void)({ const Value t97663 = c2_46711; ({ const Value t97664[] = {Value((num(x_46714) - (1.35 * num(m3_46716)))), y_46715}; invoke(t97663, NM(147), SITE(63616), t97664, uint32_t(2)); }); });
(void)({ const Value t97665 = c2_46711; invoke(t97665, NM(146), SITE(63617), nullptr, uint32_t(0)); });
(void)({ const Value t97666 = c2_46711; invoke(t97666, NM(143), SITE(63618), nullptr, uint32_t(0)); });
(void)({ const Value t97667 = c2_46711; invoke(t97667, NM(145), SITE(63619), nullptr, uint32_t(0)); });
(void)({ const Value t97668 = c2_46711; invoke(t97668, NM(141), SITE(63620), nullptr, uint32_t(0)); });
(void)({ const Value t97669 = c2_46711; ({ const Value t97670[] = {add(x_46714, Value((1.05 * num(m3_46716)))), Value((num(y_46715) - (1.9 * num(m3_46716)))), Value((0.26 * num(m3_46716))), Value((1.9 * num(m3_46716)))}; invoke(t97669, NM(235), SITE(63621), t97670, uint32_t(4)); }); });
(void)({ const Value t97671 = c2_46711; invoke(t97671, NM(143), SITE(63622), nullptr, uint32_t(0)); });
(void)({ const Value t97672 = c2_46711; invoke(t97672, NM(145), SITE(63623), nullptr, uint32_t(0)); });
if (less(get(K_46708, NM(307), SITE(63624)), Value(0.8), 0)) {
{
(void)({ const Value t97676 = ({ const Value t97673[] = {({ const Value t97674 = K_46708; ({ const Value t97675[] = {get(L3_46713, NM(246), SITE(63625)), G.WHITE5_422, Value(0.5)}; invoke(t97674, NM(199), SITE(63626), t97675, uint32_t(3)); }); }), Value(0.9)}; call(css11_46712, undefined, t97673, uint32_t(2)); }); set(c2_46711, NM(140), t97676, SITE(63627)); t97676; });
(void)({ const double t97677 = Jmax(1.0, (0.07 * num(m3_46716))); set(c2_46711, NM(144), Value(t97677), SITE(63628)); t97677; });
(void)({ const Value t97678 = c2_46711; invoke(t97678, NM(141), SITE(63629), nullptr, uint32_t(0)); });
(void)({ const Value t97679 = c2_46711; ({ const Value t97680[] = {add(x_46714, Value((1.05 * num(m3_46716)))), Value((num(y_46715) - (1.5 * num(m3_46716))))}; invoke(t97679, NM(148), SITE(63630), t97680, uint32_t(2)); }); });
(void)({ const Value t97681 = c2_46711; ({ const Value t97682[] = {add(x_46714, Value((0.55 * num(m3_46716)))), Value((num(y_46715) - (1.55 * num(m3_46716)))), add(x_46714, Value((0.5 * num(m3_46716)))), Value((num(y_46715) - (0.75 * num(m3_46716))))}; invoke(t97681, NM(329), SITE(63631), t97682, uint32_t(4)); }); });
(void)({ const Value t97683 = c2_46711; invoke(t97683, NM(145), SITE(63632), nullptr, uint32_t(0)); });
}
}
if (less(get(K_46708, NM(307), SITE(63633)), Value(0.4), 0)) {
{
(void)({ const Value t97685 = ({ const Value t97684[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_46717, undefined, t97684, uint32_t(1)); }); set(c2_46711, NM(49), t97685, SITE(63634)); t97685; });
{ double e_46719 = 0.0;
for (; (e_46719 < 5.0); (e_46719 = (e_46719 + 1.0))) {
{
(void)({ const Value t97687 = c2_46711; invoke(t97687, NM(141), SITE(63635), nullptr, uint32_t(0)); });
(void)({ const Value t97688 = c2_46711; ({ const Value t97689[] = {add(x_46714, Value(((0.95 + (Jmod(e_46719, 3.0) * 0.16)) * num(m3_46716)))), Value((num(y_46715) - ((1.95 + (double(i32(e_46719) & i32(1.0)) * 0.1)) * num(m3_46716)))), Value((0.1 * num(m3_46716))), Value(0.0), Value(G.TAU10_421)}; invoke(t97688, NM(158), SITE(63636), t97689, uint32_t(5)); }); });
(void)({ const Value t97690 = c2_46711; invoke(t97690, NM(143), SITE(63637), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// tourers 12707
Value w6926(const Call& c) { Globals& G = *now_; (void)c;     Value K_46976 = c[0]; Value q2_46977 = c[1]; Value T4_46978 = c[2]; 
const Value t98694 = K_46976; needObject(t98694); Value c2_46979 = get(t98694, NM(110), SITE(64413));
{ double j_46980 = 0.0;
for (; (j_46980 < 4.0); (j_46980 = (j_46980 + 1.0))) {
{
Value a2_46981 = ({ const Value t98696[] = {K_46976, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t98697 = T4_46978; ({ const Value t98698[] = {Value(1.0)}; invoke(t98697, NM(108), SITE(64414), t98698, uint32_t(1)); }); })) * 2.0))}; call(G.loop_431, undefined, t98696, uint32_t(5)); }); double X_46982 = ({ Value t98701 = ({ Value t98699 = get(q2_46977, NM(64), SITE(64415)); add(t98699, get(a2_46981, NM(0), SITE(64416))); }); (num(t98701) - (({ Value t98700 = get(a2_46981, NM(96), SITE(64417)); (num(t98700) * j_46980); }) * 3.4)); }); const Value t98704 = listOf(({ const Value t98702 = T4_46978; ({ const Value t98703[] = {Value(X_46982)}; invoke(t98702, NM(6), SITE(64418), t98703, uint32_t(1)); }); })); Value x_46983 = element(t98704, 0.0); Value y_46984 = element(t98704, 1.0);
(void)({ const Value t98705 = K_46976; ({ const Value t98706[] = {Value(X_46982), get(q2_46977, NM(88), SITE(64419)), ({ Obj* t98707 = object(7); copyInto(t98707, ({ const Value t98708 = K_46976; ({ const Value t98709[] = {({ Value t98710 = get(q2_46977, NM(92), SITE(64420)); add(t98710, Value(j_46980)); })}; invoke(t98708, NM(330), SITE(64421), t98709, uint32_t(1)); }); })); t98707->put(NM(93), Value(({ double t98711 = (num(get(a2_46981, NM(1181), SITE(64422))) * 4.0); (t98711 + j_46980); }))); t98707->put(NM(96), get(a2_46981, NM(96), SITE(64423))); t98707->put(NM(10), TX(610)); t98707->put(NM(125), Value(3.0)); t98707->put(NM(126), ({ Value t98712 = G.HATS_438; element(t98712, j_46980); })); t98707->put(NM(129), TX(371)); Value{t98707}; })}; invoke(t98705, NM(107), SITE(64424), t98706, uint32_t(3)); }); });
(void)({ const Value t98715 = ({ const Value t98713 = T4_46978; ({ const Value t98714[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t98713, NM(143), SITE(64425), t98714, uint32_t(1)); }); }); set(c2_46979, NM(140), t98715, SITE(64426)); t98715; });
(void)({ const double t98716 = 1.0; set(c2_46979, NM(144), Value(t98716), SITE(64427)); t98716; });
(void)({ const Value t98717 = c2_46979; invoke(t98717, NM(141), SITE(64428), nullptr, uint32_t(0)); });
(void)({ const Value t98718 = c2_46979; ({ const Value t98719[] = {Value((num(x_46983) - (0.85 * num(get(T4_46978, NM(200), SITE(64429)))))), add(y_46984, Value(0.4))}; invoke(t98718, NM(148), SITE(64430), t98719, uint32_t(2)); }); });
(void)({ const Value t98720 = c2_46979; ({ const Value t98721[] = {add(x_46983, Value((0.85 * num(get(T4_46978, NM(200), SITE(64431)))))), add(y_46984, Value(0.4))}; invoke(t98720, NM(147), SITE(64432), t98721, uint32_t(2)); }); });
(void)({ const Value t98722 = c2_46979; invoke(t98722, NM(145), SITE(64433), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// race 12750
Value w6929(const Call& c) { (void)c;     Value K_47005 = c[0]; Value q2_47006 = c[1]; Value T4_47007 = c[2]; 
{ double j_47008 = 0.0;
for (; (j_47008 < 9.0); (j_47008 = (j_47008 + 1.0))) {
(void)({ const Value t98779 = K_47005; ({ const Value t98780[] = {({ Value t98781 = get(q2_47006, NM(64), SITE(64482)); add(t98781, Value(((j_47008 - 4.0) * 1.5))); }), get(q2_47006, NM(88), SITE(64483)), ({ Obj* t98782 = object(4); copyInto(t98782, ({ const Value t98783 = K_47005; ({ const Value t98784[] = {({ Value t98785 = get(q2_47006, NM(92), SITE(64484)); add(t98785, Value(j_47008)); })}; invoke(t98783, NM(330), SITE(64485), t98784, uint32_t(1)); }); })); t98782->put(NM(95), ((Jmod(({ double t98791 = ({ Value t98788 = get(K_47005, NM(105), SITE(64486)); (num(t98788) * (1.0 + (0.6 * num(({ const Value t98786 = T4_47007; ({ const Value t98787[] = {Value((40.0 + j_47008))}; invoke(t98786, NM(108), SITE(64487), t98787, uint32_t(1)); }); }))))); }); (t98791 + (9.0 * num(({ const Value t98789 = T4_47007; ({ const Value t98790[] = {Value((50.0 + j_47008))}; invoke(t98789, NM(108), SITE(64488), t98790, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(950) : TX(51))); t98782->put(NM(96), Value((truthy(double(i32(j_47008) & i32(1.0))) ? 1.0 : (-1.0)))); t98782->put(NM(117), Value(((Jmod(j_47008, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t98782}; })}; invoke(t98779, NM(107), SITE(64489), t98780, uint32_t(3)); }); });
} }
(void)({ Value t98793 = ({ Value t98792 = get(T4_47007, NM(0), SITE(64490)); add(t98792, Value((7.0 * num(get(T4_47007, NM(200), SITE(64491)))))); }); Value t98794 = get(T4_47007, NM(33), SITE(64492)); f196(K_47005, t98793, t98794, get(T4_47007, NM(200), SITE(64493)), 3.0, Value(1.0)); });
(void)({ double t98796 = ({ Value t98795 = get(T4_47007, NM(0), SITE(64494)); (num(t98795) - (8.0 * num(get(T4_47007, NM(200), SITE(64495))))); }); Value t98797 = get(T4_47007, NM(33), SITE(64496)); f196(K_47005, Value(t98796), t98797, get(T4_47007, NM(200), SITE(64497)), 3.0, Value(2.0)); });
return undefined;
}
// rhine 14351
Value w7025(const Call& c) { Globals& G = *now_; (void)c;     Value sd_47809 = c[0]; Value X_47810 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t101301[] = {sd_47809, Value(1425.0), Value((num(X_47810) / 2400.0))}; call(G.noise_30, undefined, t101301, uint32_t(3)); })))));
}
// function 16855
Value w7223(const Call& c) { (void)c;   const Value r_48824 = c.fn->held_()[0]; const Value a2_48820 = c.fn->held_()[1]; const Value b_48821 = c.fn->held_()[2]; const Value c2_48822 = c.fn->held_()[3]; Box* n3_48823 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f7219(a2_48820, b_48821, c2_48822, n3_48823), Value(0.5), 0) ? (-1.0) : 1.0));
}
// bikes 18086
Value w7258(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48914 = c[0]; Value a2_48915 = c[1]; Value b_48916 = c[2]; Value y_48917 = c[3]; 
double m3_48918 = (num(add(a2_48915, b_48916)) / 2.0); double r_48919 = 0.3;
for (Walk t103756(listed({Value((m3_48918 - 0.48)), Value((m3_48918 + 0.48))})); t103756.next();) { Value x_48920 = t103756.now();
{
(void)({ const Value t103757 = c2_48914; ({ const Value t103758[] = {add(x_48920, Value(r_48919)), add(y_48917, Value(0.38))}; invoke(t103757, NM(148), SITE(67508), t103758, uint32_t(2)); }); });
(void)({ const Value t103759 = c2_48914; ({ const Value t103760[] = {x_48920, add(y_48917, Value(0.38)), Value(r_48919), Value(0.0), Value(G.TAU12_588)}; invoke(t103759, NM(158), SITE(67509), t103760, uint32_t(5)); }); });
}
}
(void)({ const Value t103761 = c2_48914; ({ const Value t103762[] = {Value((m3_48918 - 0.48)), add(y_48917, Value(0.38))}; invoke(t103761, NM(148), SITE(67510), t103762, uint32_t(2)); }); });
(void)({ const Value t103763 = c2_48914; ({ const Value t103764[] = {Value((m3_48918 - 0.15)), add(y_48917, Value(0.82))}; invoke(t103763, NM(147), SITE(67511), t103764, uint32_t(2)); }); });
(void)({ const Value t103765 = c2_48914; ({ const Value t103766[] = {Value((m3_48918 + 0.36)), add(y_48917, Value(0.86))}; invoke(t103765, NM(147), SITE(67512), t103766, uint32_t(2)); }); });
(void)({ const Value t103767 = c2_48914; ({ const Value t103768[] = {Value(m3_48918), add(y_48917, Value(0.36))}; invoke(t103767, NM(147), SITE(67513), t103768, uint32_t(2)); }); });
(void)({ const Value t103769 = c2_48914; invoke(t103769, NM(146), SITE(67514), nullptr, uint32_t(0)); });
(void)({ const Value t103770 = c2_48914; ({ const Value t103771[] = {Value((m3_48918 - 0.18)), add(y_48917, Value(0.92))}; invoke(t103770, NM(148), SITE(67515), t103771, uint32_t(2)); }); });
(void)({ const Value t103772 = c2_48914; ({ const Value t103773[] = {Value(m3_48918), add(y_48917, Value(0.36))}; invoke(t103772, NM(147), SITE(67516), t103773, uint32_t(2)); }); });
(void)({ const Value t103774 = c2_48914; ({ const Value t103775[] = {Value((m3_48918 + 0.3)), add(y_48917, Value(0.98))}; invoke(t103774, NM(148), SITE(67517), t103775, uint32_t(2)); }); });
(void)({ const Value t103776 = c2_48914; ({ const Value t103777[] = {Value((m3_48918 + 0.48)), add(y_48917, Value(0.38))}; invoke(t103776, NM(147), SITE(67518), t103777, uint32_t(2)); }); });
(void)({ const Value t103778 = c2_48914; ({ const Value t103779[] = {Value((m3_48918 - 0.28)), add(y_48917, Value(0.92))}; invoke(t103778, NM(148), SITE(67519), t103779, uint32_t(2)); }); });
(void)({ const Value t103780 = c2_48914; ({ const Value t103781[] = {Value((m3_48918 - 0.06)), add(y_48917, Value(0.92))}; invoke(t103780, NM(147), SITE(67520), t103781, uint32_t(2)); }); });
(void)({ const Value t103782 = c2_48914; ({ const Value t103783[] = {a2_48915, add(y_48917, Value(0.06))}; invoke(t103782, NM(148), SITE(67521), t103783, uint32_t(2)); }); });
(void)({ const Value t103784 = c2_48914; ({ const Value t103785[] = {add(b_48916, Value(0.1)), add(y_48917, Value(0.06))}; invoke(t103784, NM(147), SITE(67522), t103785, uint32_t(2)); }); });
return undefined;
}
// pickWay 18652
Value w7272(const Call& c) { Globals& G = *now_; (void)c;     Value w_48960 = c[0]; Value r_48961 = c[1]; 
{ double i_48962 = 0.0;
for (; (i_48962 < 4.0); (i_48962 = (i_48962 + 1.0))) {
if (less((r_48961 = Value(({ Value t103850 = r_48961; (num(t103850) - num(element(w_48960, i_48962))); }))), Value(0.0), 0)) {
return Value(i_48962);
}
} }
return Value(G.SHORT3_626);
}
// constructor 20157
Value w7407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_49613 = c[0]; 
(void)({ const Value t105635 = T4_49613; set(self, NM(811), t105635, SITE(69499)); t105635; });
(void)({ const double t105636 = 1.0; set(self, NM(623), Value(t105636), SITE(69500)); t105636; });
(void)({ const double t105637 = 0.95; set(self, NM(1704), Value(t105637), SITE(69501)); t105637; });
return self;
}
// wrong 20399
Value w7441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(117), SITE(69774)), null) || ({ Value t105965 = get(get(self, NM(811), SITE(69775)), NM(906), SITE(69776)); less(t105965, Value((num(({ const Value t105964 = ({ Value t105962; t105962 = ({ const Value t105963 = get(self, NM(529), SITE(69777)); if (t105963.none()) goto L105961; get(t105963, NM(97), SITE(69778)); }); L105961: t105962; }); !t105964.none() ? t105964 : get(self, NM(97), SITE(69779)); })) - 0.5)), 1); })));
}
// thin 21048
Value w7490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50079 = c[0]; 
(void)({ const Value t106931 = ({ const Value t106929 = get(self, NM(168), SITE(70802)); ({ const Value t106930[] = {Value(function(w7491, "", 1, {k_50079, self}, 2))}; invoke(t106929, NM(4), SITE(70803), t106930, uint32_t(1)); }); }); set(self, NM(168), t106931, SITE(70804)); t106931; });
return undefined;
}
// catch 22380
Value w7620(const Call& c) { Globals& G = *now_; (void)c;     Value t_50569 = c[0]; 
return made(SHAPE(1348), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t108387[] = {Value((num(t_50569) * 3.0))}; call(G.sin2_709, undefined, t108387, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// verge 26592
Value w7769(const Call& c) { Globals& G = *now_; (void)c;     Value d_51111 = c[0]; 
return ({ const Value t109372[] = {d_51111, Value(G.SIDE2_864)}; call(G.edge_869, undefined, t109372, uint32_t(2)); });
}
// bring 27803
Value w7872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t110459 = c[0]; if (t110459.undef()) t110459 = Value(object()); Value o_51428 = t110459; 
Value i_51429 = get(self, NM(92), SITE(73855)); bool rest5_51430 = equal(({ Value t110461; t110461 = ({ const Value t110462 = i_51429; if (t110462.none()) goto L110460; get(t110462, NM(9), SITE(73856)); }); L110460: t110461; }), TX(18)); Value lane3_51431 = (rest5_51430 ? TX(1099) : ({ const Value t110463 = get(o_51428, NM(498), SITE(73857)); truthy(t110463) ? t110463 : TX(1099); })); Value land_51432 = get(get(get(self, NM(30), SITE(73858)), NM(63), SITE(73859)), NM(560), SITE(73860));
if ((!truthy(i_51429) || less(lengthOf(get(self, NM(168), SITE(73861)), SITE(73862)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t110469 = equal(lane3_51431, TX(923)); !t110469 ? Value(t110469) : ({ const Value t110468 = ({ const Value t110464 = get(self, NM(168), SITE(73863)); ({ const Value t110465[] = {Value(function(w7873, "", 1, {}, 2))}; invoke(t110464, NM(8), SITE(73864), t110465, uint32_t(1)); }); }); truthy(t110468) ? t110468 : Value(less(lengthOf(({ const Value t110466 = get(self, NM(168), SITE(73865)); ({ const Value t110467[] = {Value(function(w7874, "", 1, {i_51429}, 2))}; invoke(t110466, NM(4), SITE(73866), t110467, uint32_t(1)); }); }), SITE(73867)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_51433 = ({ const Value t110482 = get(o_51428, NM(117), SITE(73868)); truthy(t110482) ? t110482 : element(({ const Value t110470[] = {({ const Value t110479 = ({ const Value t110478 = ({ const Value t110477 = ({ const Value t110476 = ({ Value t110472; t110472 = ({ const Value t110473 = get(get(self, NM(30), SITE(73869)), NM(63), SITE(73870)); const Value t110474 = get(t110473, NM(867), SITE(73871)); if (t110474.none()) goto L110471; ({ const Value t110475[] = {get(self, NM(30), SITE(73872)), get(i_51429, NM(64), SITE(73873))}; call(t110474, t110473, t110475, uint32_t(2)); }); }); L110471: t110472; }); !truthy(t110476) ? t110476 : get(land_51432, NM(1679), SITE(73874)); }); truthy(t110477) ? t110477 : get(land_51432, NM(1383), SITE(73875)); }); truthy(t110478) ? t110478 : G.KINDS4_935; }); ({ const Value t110480[] = {Value(function(w7875, "", 1, {}, 2))}; invoke(t110479, NM(4), SITE(73876), t110480, uint32_t(1)); }); }), ({ const Value t110481 = self; invoke(t110481, NM(108), SITE(73877), nullptr, uint32_t(0)); })}; call(G.pick2_615, undefined, t110470, uint32_t(2)); }), 0.0); }); Value len_51434 = get(f433(k_51433, undefined), NM(11), SITE(73878)); Value p_51435 = (equal(lane3_51431, TX(923)) ? made(SHAPE(1380), {Value((-1.0)), ({ Value t110484 = get(i_51429, NM(64), SITE(73879)); add(t110484, ({ const Value t110483 = get(o_51428, NM(0), SITE(73880)); !t110483.none() ? t110483 : Value((-3.0)); })); })}) : (truthy(get(o_51428, NM(479), SITE(73884))) ? ({ const Value t110489 = ({ const Value t110485 = self; ({ const Value t110486[] = {lane3_51431, len_51434, Value(false)}; invoke(t110485, NM(2708), SITE(73881), t110486, uint32_t(3)); }); }); truthy(t110489) ? t110489 : ({ const Value t110487 = self; ({ const Value t110488[] = {lane3_51431, len_51434, Value(true)}; invoke(t110487, NM(2708), SITE(73882), t110488, uint32_t(3)); }); }); }) : ({ const Value t110490 = self; ({ const Value t110491[] = {lane3_51431, len_51434}; invoke(t110490, NM(2708), SITE(73883), t110491, uint32_t(2)); }); })));
if (!truthy(p_51435)) {
return null;
}
Value c2_51436 = get(land_51432, NM(237), SITE(73885)); Value g_51437 = made(SHAPE(1381), {lane3_51431, (rest5_51430 ? TX(38) : element(G.HOME_938, lane3_51431)), element(G.YARD_863, (rest5_51430 ? TX(38) : lane3_51431)), Value(0.0), get(p_51435, NM(864), SITE(73886)), k_51433, TX(26), Value(1.0), len_51434, get(p_51435, NM(896), SITE(73887)), Value(({ double t110493 = ({ Value t110492 = get(i_51429, NM(64), SITE(73888)); (num(t110492) - num(get(G.STOP_554, NM(80), SITE(73889)))); }); (t110493 - (truthy(get(o_51428, NM(930), SITE(73890))) ? 20.0 : 60.0)); })), Value((truthy(get(o_51428, NM(930), SITE(73891))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t110496 = get(o_51428, NM(237), SITE(73892)); truthy(t110496) ? t110496 : element(c2_51436, double(i32(({ Value t110495 = ({ const Value t110494 = self; invoke(t110494, NM(108), SITE(73893), nullptr, uint32_t(0)); }); (num(t110495) * num(lengthOf(c2_51436, SITE(73894)))); })) | i32(0.0))); }), ({ const Value t110497 = get(o_51428, NM(916), SITE(73895)); truthy(t110497) ? t110497 : TX(2398); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t110498 = self; invoke(t110498, NM(108), SITE(73896), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_51428, NM(479), SITE(73897)))), Value(1000000000.0), Value(!!truthy(get(o_51428, NM(930), SITE(73898))))});
(void)({ const Value t110499 = get(g_51437, NM(426), SITE(73899)); set(g_51437, NM(484), t110499, SITE(73900)); t110499; });
Value L3_51438 = (equal(Value(kindOf(get(land_51432, NM(1420), SITE(73904)))), TX(98)) ? ({ const Value t110500 = land_51432; ({ const Value t110501[] = {k_51433, ({ const Value t110502 = get(self, NM(921), SITE(73901)); truthy(t110502) ? t110502 : made(SHAPE(390), {Value(0.0)}); })}; invoke(t110500, NM(1420), SITE(73902), t110501, uint32_t(2)); }); }) : ({ Value t110504; t110504 = ({ const Value t110505 = get(land_51432, NM(1420), SITE(73903)); if (t110505.none()) goto L110503; element(t110505, k_51433); }); L110503: t110504; }));
if (truthy(({ const Value t110508 = L3_51438; !truthy(t110508) ? t110508 : Value(({ Value t110507 = ({ const Value t110506 = self; invoke(t110506, NM(108), SITE(73905), nullptr, uint32_t(0)); }); less(t110507, element(L3_51438, 1.0), 0); })); }))) {
(void)({ const Value t110511 = element(({ const Value t110509[] = {element(L3_51438, 0.0), ({ const Value t110510 = self; invoke(t110510, NM(108), SITE(73906), nullptr, uint32_t(0)); })}; call(G.pick2_615, undefined, t110509, uint32_t(2)); }), 0.0); set(g_51437, NM(544), t110511, SITE(73907)); t110511; });
}
for (Walk t110512(get(self, NM(168), SITE(73908))); t110512.next();) { Value q2_51442 = t110512.now();
if (({ double t110515 = std::fabs(({ Value t110513 = get(q2_51442, NM(64), SITE(73909)); (num(t110513) - num(get(g_51437, NM(64), SITE(73910)))); })); (t110515 < ((num(({ Value t110514 = get(q2_51442, NM(11), SITE(73911)); add(t110514, get(g_51437, NM(11), SITE(73912))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t110516 = get(self, NM(168), SITE(73913)); ({ const Value t110517[] = {g_51437}; invoke(t110516, NM(5), SITE(73914), t110517, uint32_t(1)); }); });
return g_51437;
}
// rear 28030
Value w7887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_51531 = c[0]; Value i_51532 = c[1]; Value m3_51533 = c[2]; 
double x_51534 = ({ Value t110919 = get(g_51531, NM(64), SITE(74383)); (num(t110919) - (({ double t110918 = std::cos(num(get(g_51531, NM(576), SITE(74384)))); (t110918 * num(add(get(g_51531, NM(11), SITE(74385)), m3_51533))); }) / 2.0)); }); Value y_51535 = ({ const Value t110920[] = {Value((x_51534 - num(get(i_51532, NM(64), SITE(74386))))), Value(({ Value t110922 = get(g_51531, NM(835), SITE(74387)); (num(t110922) - (({ double t110921 = std::sin(num(get(g_51531, NM(576), SITE(74388)))); (t110921 * num(add(get(g_51531, NM(11), SITE(74389)), m3_51533))); }) / 2.0)); }))}; call(G.lat_868, undefined, t110920, uint32_t(2)); });
return ({ const Value t110923[] = {Value(x_51534), y_51535, m3_51533, ({ const Value t110924[] = {g_51531}; call(G.width_874, undefined, t110924, uint32_t(1)); }), get(g_51531, NM(576), SITE(74390))}; call(G.box3_875, undefined, t110923, uint32_t(5)); });
}
// low2 28256
Value w7902(const Call& c) { (void)c;     Value g_51567 = c[0]; 
double y_51568 = 1.0;
for (Walk t110992((truthy(get(g_51567, NM(194), SITE(74464))) ? ({ const Value t110994 = get(g_51567, NM(194), SITE(74462)); invoke(t110994, NM(618), SITE(74463), nullptr, uint32_t(0)); }) : g_51567)); t110992.next();) { const Value t110993 = listOf(t110992.now()); Value a2_51569 = element(t110993, 0.0); Value b_51570 = element(t110993, 1.0);
if ((std::fabs(num(a2_51569)) > 0.035)) {
(void)(y_51568 = Jmin(y_51568, num(b_51570)));
}
}
return Value(y_51568);
}
// function 28645
Value w7940(const Call& c) { (void)c;   const Value S37_51692 = c.fn->held_()[0]; const Value who4_51693 = c.fn->held_()[1]; const Value from3_51695 = c.fn->held_()[2]; const Value gap3_51696 = c.fn->held_()[3];  Value __51697 = c[0]; Value i_51698 = c[1]; 
Value a2_51699 = ({ const Value t111568 = S37_51692; ({ const Value t111569[] = {(truthy(({ const Value t111573 = global(NM(136), SITE(74877)); ({ const Value t111574[] = {who4_51693}; invoke(t111573, NM(1446), SITE(74878), t111574, uint32_t(1)); }); })) ? ({ const Value t111570 = S37_51692; ({ const Value t111571[] = {who4_51693}; invoke(t111570, NM(901), SITE(74876), t111571, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_51693)), TX(98)) ? ({ const Value t111572[] = {S37_51692, i_51698}; call(who4_51693, undefined, t111572, uint32_t(2)); }) : who4_51693)), from3_51695}; invoke(t111568, NM(902), SITE(74879), t111569, uint32_t(2)); }); });
(void)({ const Value t111575 = a2_51699; const Value t111577 = get(t111575, NM(0), SITE(74880)); const double t111578 = (num(t111577) - ((num(get(a2_51699, NM(96), SITE(74881))) * num(i_51698)) * num(gap3_51696))); set(t111575, NM(0), Value(t111578), SITE(74882)); t111578; });
return a2_51699;
}
// function 32761
Value w7983(const Call& c) { (void)c;   const Value q2_51818 = c.fn->held_()[0];   
return get(q2_51818, NM(840), SITE(75337));
}
// oval 35369
Value w8242(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52604 = c.fn->held_()[0]; const Value X_52606 = c.fn->held_()[1]; const Value Y_52607 = c.fn->held_()[2]; const Value m3_52602 = c.fn->held_()[3]; const Value x_52600 = c.fn->held_()[4]; const Value d_52605 = c.fn->held_()[5]; const Value y_52601 = c.fn->held_()[6];  Value u_52633 = c[0]; Value v_52634 = c[1]; Value w_52635 = c[2]; Value h4_52636 = c[3]; Value col_52637 = c[4]; 
(void)({ const Value t115533 = c2_52604; invoke(t115533, NM(141), SITE(78025), nullptr, uint32_t(0)); });
(void)({ const Value t115534 = c2_52604; ({ const Value t115535[] = {f8234(u_52633, x_52600, m3_52602, d_52605), Value(f8235(v_52634, y_52601, m3_52602)), Value((num(w_52635) * num(m3_52602))), Value((num(h4_52636) * num(m3_52602))), Value(0.0), Value(0.0), Value(G.TAU18_1027)}; invoke(t115534, NM(142), SITE(78026), t115535, uint32_t(7)); }); });
(void)({ const Value t115536 = col_52637; set(c2_52604, NM(49), t115536, SITE(78027)); t115536; });
(void)({ const Value t115537 = c2_52604; invoke(t115537, NM(143), SITE(78028), nullptr, uint32_t(0)); });
return undefined;
}
// fight 35682
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value K_53047 = c[0]; Value a2_53048 = c[1]; Value x_53049 = c[2]; Value y_53050 = c[3]; Value m3_53051 = c[4]; Value t_53052 = c[5]; 
Value P14_53053 = ({ const Value t116097[] = {K_53047, a2_53048, x_53049, y_53050, m3_53051}; call(G.pen2_1046, undefined, t116097, uint32_t(5)); });
(void)({ const Value t116098 = get(K_53047, NM(110), SITE(78291)); invoke(t116098, NM(54), SITE(78292), nullptr, uint32_t(0)); });
{ double i_53054 = 0.0;
for (; (i_53054 < 6.0); (i_53054 = (i_53054 + 1.0))) {
{
(void)({ const double t116100 = 0.3; set(get(K_53047, NM(110), SITE(78293)), NM(163), Value(t116100), SITE(78294)); t116100; });
(void)({ const Value t116101 = P14_53053; ({ const Value t116102[] = {Value((0.5 * std::sin(({ double t116103 = (num(get(K_53047, NM(105), SITE(78295))) * 6.0); (t116103 + (i_53054 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t116104 = (num(get(K_53047, NM(105), SITE(78296))) * 7.0); (t116104 + i_53054); }))))), Value(0.16), ({ const Value t116105[] = {TX(6558)}; call(t_53052, undefined, t116105, uint32_t(1)); }), Value(false)}; invoke(t116101, NM(215), SITE(78297), t116102, uint32_t(5)); }); });
}
} }
(void)({ const Value t116106 = get(K_53047, NM(110), SITE(78298)); invoke(t116106, NM(61), SITE(78299), nullptr, uint32_t(0)); });
return undefined;
}
// glider 35924
Value w8317(const Call& c) { (void)c;     Value c2_53198 = c[0]; Value x_53199 = c[1]; Value y_53200 = c[2]; Value m3_53201 = c[3]; Value d_53202 = c[4]; Value o_53203 = c[5]; 
double k_53204 = Jmax(num(m3_53201), 0.55);
(void)({ const Value t116429 = ({ const Value t116427 = o_53203; ({ const Value t116428[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t116427, NM(156), SITE(78573), t116428, uint32_t(1)); }); }); set(c2_53198, NM(49), t116429, SITE(78574)); t116429; });
(void)({ const Value t116430 = get(o_53203, NM(205), SITE(78575)); set(c2_53198, NM(140), t116430, SITE(78576)); t116430; });
(void)({ const double t116431 = 0.7; set(c2_53198, NM(144), Value(t116431), SITE(78577)); t116431; });
(void)({ const Value t116432 = c2_53198; invoke(t116432, NM(54), SITE(78578), nullptr, uint32_t(0)); });
(void)({ const Value t116433 = c2_53198; ({ const Value t116434[] = {x_53199, y_53200}; invoke(t116433, NM(165), SITE(78579), t116434, uint32_t(2)); }); });
(void)({ const Value t116435 = c2_53198; ({ const Value t116436[] = {Value((num(d_53202) * k_53204)), Value(k_53204)}; invoke(t116435, NM(137), SITE(78580), t116436, uint32_t(2)); }); });
(void)({ const Value t116437 = c2_53198; invoke(t116437, NM(141), SITE(78581), nullptr, uint32_t(0)); });
(void)({ const Value t116438 = c2_53198; ({ const Value t116439[] = {Value(3.2), Value(0.0)}; invoke(t116438, NM(148), SITE(78582), t116439, uint32_t(2)); }); });
(void)({ const Value t116440 = c2_53198; ({ const Value t116441[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t116440, NM(329), SITE(78583), t116441, uint32_t(4)); }); });
(void)({ const Value t116442 = c2_53198; ({ const Value t116443[] = {Value((-3.6)), Value((-0.1))}; invoke(t116442, NM(147), SITE(78584), t116443, uint32_t(2)); }); });
(void)({ const Value t116444 = c2_53198; ({ const Value t116445[] = {Value((-4.0)), Value((-1.3))}; invoke(t116444, NM(147), SITE(78585), t116445, uint32_t(2)); }); });
(void)({ const Value t116446 = c2_53198; ({ const Value t116447[] = {Value((-3.3)), Value((-1.3))}; invoke(t116446, NM(147), SITE(78586), t116447, uint32_t(2)); }); });
(void)({ const Value t116448 = c2_53198; ({ const Value t116449[] = {Value((-2.9)), Value(0.1)}; invoke(t116448, NM(147), SITE(78587), t116449, uint32_t(2)); }); });
(void)({ const Value t116450 = c2_53198; ({ const Value t116451[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t116450, NM(329), SITE(78588), t116451, uint32_t(4)); }); });
(void)({ const Value t116452 = c2_53198; invoke(t116452, NM(143), SITE(78589), nullptr, uint32_t(0)); });
(void)({ const Value t116453 = c2_53198; invoke(t116453, NM(141), SITE(78590), nullptr, uint32_t(0)); });
double w_53205 = (2.0 + (7.0 * num(({ const Value t116454 = get(o_53203, NM(341), SITE(78591)); truthy(t116454) ? t116454 : Value(0.15); }))));
(void)({ const Value t116455 = c2_53198; ({ const Value t116456[] = {Value(0.9), Value((-0.3))}; invoke(t116455, NM(148), SITE(78592), t116456, uint32_t(2)); }); });
(void)({ const Value t116457 = c2_53198; ({ const Value t116458[] = {Value((0.6 - (w_53205 * 0.15))), Value(((-0.3) - (w_53205 * 0.35)))}; invoke(t116457, NM(147), SITE(78593), t116458, uint32_t(2)); }); });
(void)({ const Value t116459 = c2_53198; ({ const Value t116460[] = {Value(0.0), Value((-0.2))}; invoke(t116459, NM(147), SITE(78594), t116460, uint32_t(2)); }); });
(void)({ const Value t116461 = c2_53198; ({ const Value t116462[] = {Value((0.2 + (w_53205 * 0.1))), Value((w_53205 * 0.28))}; invoke(t116461, NM(147), SITE(78595), t116462, uint32_t(2)); }); });
(void)({ const Value t116463 = c2_53198; invoke(t116463, NM(146), SITE(78596), nullptr, uint32_t(0)); });
(void)({ const Value t116464 = c2_53198; invoke(t116464, NM(143), SITE(78597), nullptr, uint32_t(0)); });
(void)({ const Value t116465 = c2_53198; invoke(t116465, NM(61), SITE(78598), nullptr, uint32_t(0)); });
return undefined;
}
// ENGINES 43245
Value w8486(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1352;
}
// function 43459
Value w8583(const Call& c) { (void)c;   const Value k_53980 = c.fn->held_()[0];  Value v_53996 = c[0]; Value i_53997 = c[1]; 
return Value((num(v_53996) / num(element(get(k_53980, NM(263), SITE(79827)), i_53997))));
}
// throwN 43510
Value w8598(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_54024 = num(c.fn->held_()[0]); const Value j_54017 = c.fn->held_()[1];  Value rate2_54068 = c[0]; Value e_54069 = c[1]; Value f3_54070 = c[2]; 
double u_54071 = (((num(rate2_54068) * G.CELL7_1182) / 100.0) * busy3_54024); Value n3_54072 = ({ const Value t118454[] = {add(Value(u_54071), ({ const Value t118455 = self; ({ const Value t118456[] = {add(Value(60.0), e_54069), j_54017}; invoke(t118455, NM(167), SITE(79917), t118456, uint32_t(2)); }); }))}; call(G.floor4_1186, undefined, t118454, uint32_t(1)); });
{ Box* i_54073 = box(Value(0.0));
for (bool t118457 = false;; t118457 = true) { if (t118457) { i_54073 = box(i_54073->v); (i_54073->v = Value((num(i_54073->v) + 1.0)));
 } if (!({ Value t118459 = i_54073->v; less(t118459, ({ const Value t118458[] = {n3_54072, Value(6.0)}; call(G.min9_1188, undefined, t118458, uint32_t(2)); }), 0); })) break;
(void)({ const Value t118460[] = {Value(function(w8599, "", 1, {e_54069, j_54017, Value(reinterpret_cast<uint64_t>(i_54073), 0), self}, 2)), i_54073->v}; call(f3_54070, undefined, t118460, uint32_t(2)); });
} }
return undefined;
}
// wipe 44525
Value w8709(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54944 = c[0]; 
(void)(G.held3_1240 = Value(({ Value t119693 = G.held3_1240; (num(t119693) - num(({ const Value t119692[] = {q2_54944}; call(G.size_1242, undefined, t119692, uint32_t(1)); }))); })));
(void)({ Value t119696 = get(q2_54944, NM(655), SITE(80066)); ({ const double t119695 = ({ const double t119694 = 0.0; set(get(q2_54944, NM(655), SITE(80064)), NM(344), Value(t119694), SITE(80065)); t119694; }); set(t119696, NM(51), Value(t119695), SITE(80067)); t119695; }); });
return undefined;
}
// function 44925
Value w8719(const Call& c) { (void)c;     const Value t119731 = listOf(c[0]); Value z_54971 = element(t119731, 0.0); Value gap3_54972 = element(t119731, 1.0); Value share6_54973 = element(t119731, 2.0); Value i_54974 = c[1]; 
return made(SHAPE(1485), {TX(6666), z_54971, gap3_54972, listed({Value((420.0 + (num(z_54971) * 0.12))), Value((900.0 + (num(z_54971) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share6_54973, Value(0.0), Value(0.74), Value(1.7), i_54974});
}
// draw 45700
Value w8752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_55142 = ({ const Value t120309 = get(self, NM(2477), SITE(80739)); !t120309.none() ? t120309 : Value(12.0); }); Value arid_55143 = ({ const Value t120310 = get(self, NM(458), SITE(80740)); truthy(t120310) ? t120310 : Value(0.0); }); Value l_55144 = ({ const Value t120311 = G.DICE_1298; ({ const Value t120312[] = {Value(function(w8753, "", 1, {T4_55142, arid_55143, self}, 2))}; invoke(t120311, NM(41), SITE(80741), t120312, uint32_t(1)); }); });
double r_55145 = ({ Value t120316 = ({ const Value t120313 = self; invoke(t120313, NM(1251), SITE(80742), nullptr, uint32_t(0)); }); (num(t120316) * num(({ const Value t120314 = l_55144; ({ const Value t120315[] = {Value(function(w8754, "", 2, {}, 2)), Value(0.0)}; invoke(t120314, NM(478), SITE(80743), t120315, uint32_t(2)); }); }))); });
for (Walk t120317(l_55144); t120317.next();) { Value e_55150 = t120317.now();
if (((r_55145 = ({ double t120318 = r_55145; (t120318 - num(element(e_55150, 1.0))); })) <= 0.0)) {
return element(e_55150, 0.0);
}
}
return TX(3112);
}
// step 45895
Value w8762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55205 = c[0]; Value t120649 = c[1]; if (t120649.undef()) t120649 = Value(object()); const Value t120650 = t120649; needObject(t120650); Value t120651 = get(t120650, NM(64), SITE(81056)); if (t120651.undef()) t120651 = Value(0.0); Value s2_55206 = t120651; Value t120652 = get(t120650, NM(150), SITE(81057)); if (t120652.undef()) t120652 = Value(0.0); Value v_55207 = t120652; Value t120653 = get(t120650, NM(104), SITE(81058)); if (t120653.undef()) t120653 = Value(12.0); Value t_55208 = t120653; Value t120654 = get(t120650, NM(1570), SITE(81059)); if (t120654.undef()) t120654 = Value(1.0); Value rate_55209 = t120654; 
if (truthy(get(self, NM(248), SITE(81060)))) {
{
(void)({ const Value t120657 = ({ const Value t120655 = get(self, NM(101), SITE(81061)); ({ const Value t120656[] = {s2_55206, t_55208}; invoke(t120655, NM(6), SITE(81062), t120656, uint32_t(2)); }); }); set(self, NM(1253), t120657, SITE(81063)); t120657; });
return get(self, NM(1253), SITE(81064));
}
}
(void)(dt_55205 = ({ const Value t120658[] = {dt_55205, Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t120658, uint32_t(3)); }));
{
double e_55216 = (truthy(get(self, NM(1255), SITE(81065))) ? 1.0 : (1.0 - std::exp(((-num(dt_55205)) / 0.9)))); Value k_55217 = get(self, NM(9), SITE(81066));
for (Keys t120659(get(self, NM(2758), SITE(81067))); t120659.next();) { Value q3_55218 = t120659.now();
(void)({ const Value t120660 = get(self, NM(2758), SITE(81068)); const Value t120661 = q3_55218; const Value t120662 = element(t120660, t120661); const Value t120663 = add(t120662, Value((({ Value t120664 = element(get(self, NM(74), SITE(81069)), q3_55218); (num(t120664) - num(element(get(self, NM(2758), SITE(81070)), q3_55218))); }) * e_55216))); put(t120660, t120661, t120663); t120663; });
}
if (truthy(k_55217)) {
(void)({ const Value t120665 = get(self, NM(2768), SITE(81071)); const Value t120666 = Value(0.0); const Value t120667 = element(t120665, t120666); const Value t120668 = add(t120667, Value(({ double t120670 = ({ Value t120669 = element(get(element(G.SKIES_1259, k_55217), NM(110), SITE(81072)), 0.0); (num(t120669) - num(element(get(self, NM(2768), SITE(81073)), 0.0))); }); (t120670 * (less(element(get(self, NM(2768), SITE(81074)), 1.0), Value(0.001), 0) ? 1.0 : e_55216)); }))); put(t120665, t120666, t120668); t120668; });
}
(void)({ const Value t120671 = get(self, NM(2768), SITE(81075)); const Value t120672 = Value(1.0); const Value t120673 = element(t120671, t120672); const Value t120674 = add(t120673, Value((({ double t120675 = (truthy(k_55217) ? 1.0 : 0.0); (t120675 - num(element(get(self, NM(2768), SITE(81076)), 1.0))); }) * e_55216))); put(t120671, t120672, t120674); t120674; });
}
(void)({ const Value t120676 = self; const Value t120678 = get(t120676, NM(105), SITE(81077)); const Value t120679 = add(t120678, dt_55205); set(t120676, NM(105), t120679, SITE(81078)); t120679; });
(void)({ const Value t120680 = self; const Value t120682 = get(t120680, NM(1118), SITE(81079)); const Value t120683 = add(t120682, dt_55205); set(t120680, NM(1118), t120683, SITE(81080)); t120683; });
(void)({ const Value t120684 = s2_55206; set(self, NM(64), t120684, SITE(81081)); t120684; });
(void)({ const Value t120685 = t_55208; set(self, NM(104), t120685, SITE(81082)); t120685; });
(void)({ const Value t120686 = v_55207; set(self, NM(150), t120686, SITE(81083)); t120686; });
if (less(get(self, NM(834), SITE(81084)), Value(1.0), 0)) {
(void)({ const double t120689 = Jmin(1.0, num(({ Value t120688 = get(self, NM(834), SITE(81085)); add(t120688, Value(({ Value t120687 = dt_55205; (num(t120687) / num(get(self, NM(151), SITE(81086)))); }))); }))); set(self, NM(834), Value(t120689), SITE(81087)); t120689; });
}
(void)({ const double t120691 = Jmax(0.0, ({ Value t120690 = get(self, NM(930), SITE(81088)); (num(t120690) - num(dt_55205)); })); set(self, NM(930), Value(t120691), SITE(81089)); t120691; });
if ((({ Value t120692 = get(self, NM(2766), SITE(81090)); equal(t120692, Value(G.RANDOM_1286)); }) && ({ Value t120693 = get(self, NM(105), SITE(81091)); less(t120693, get(self, NM(474), SITE(81092)), 1); }))) {
{
(void)({ const Value t120696 = ({ Value t120695 = get(self, NM(105), SITE(81093)); add(t120695, Value((60.0 * (5.0 + (10.0 * num(({ const Value t120694 = self; invoke(t120694, NM(1251), SITE(81094), nullptr, uint32_t(0)); }))))))); }); set(self, NM(474), t120696, SITE(81095)); t120696; });
(void)({ const Value t120697 = self; ({ const Value t120698[] = {({ const Value t120699 = self; invoke(t120699, NM(279), SITE(81096), nullptr, uint32_t(0)); }), Value((60.0 + (60.0 * num(({ const Value t120700 = self; invoke(t120700, NM(1251), SITE(81097), nullptr, uint32_t(0)); })))))}; invoke(t120697, NM(341), SITE(81098), t120698, uint32_t(2)); }); });
}
}
Value q2_55210 = get(self, NM(105), SITE(81099)); Value S37_55211 = get(self, NM(86), SITE(81100));
(void)({ const double t120706 = ({ double t120705 = ({ double t120703 = (0.5 * num(({ const Value t120701[] = {S37_55211, Value(97.0), Value((num(q2_55210) / 7.3))}; call(G.noise_30, undefined, t120701, uint32_t(3)); }))); (t120703 + (0.32 * num(({ const Value t120702[] = {S37_55211, Value(98.0), Value((num(q2_55210) / 2.7))}; call(G.noise_30, undefined, t120702, uint32_t(3)); })))); }); (t120705 + (0.18 * num(({ const Value t120704[] = {S37_55211, Value(99.0), Value((num(q2_55210) / 0.85))}; call(G.noise_30, undefined, t120704, uint32_t(3)); })))); }); set(self, NM(201), Value(t120706), SITE(81101)); t120706; });
Value o_55212 = ({ const Value t120707 = get(self, NM(101), SITE(81102)); ({ const Value t120708[] = {s2_55206, t_55208}; invoke(t120707, NM(6), SITE(81103), t120708, uint32_t(2)); }); });
Value R3_55213 = ({ const Value t120712 = ({ Value t120710; t120710 = ({ const Value t120711 = get(get(self, NM(63), SITE(81104)), NM(371), SITE(81105)); if (t120711.none()) goto L120709; element(t120711, get(o_55212, NM(355), SITE(81106))); }); L120709: t120710; }); truthy(t120712) ? t120712 : Value(object()); });
(void)({ const double t120713 = (truthy(get(R3_55213, NM(458), SITE(81107))) ? 1.0 : 0.0); set(self, NM(458), Value(t120713), SITE(81108)); t120713; });
(void)({ const Value t120715 = (equal(get(self, NM(921), SITE(81112)), TX(3113)) ? get(o_55212, NM(84), SITE(81109)) : ({ const Value t120714 = get(self, NM(2477), SITE(81110)); !t120714.none() ? t120714 : get(o_55212, NM(84), SITE(81111)); })); set(self, NM(2477), t120715, SITE(81113)); t120715; });
(void)({ const Value t120717 = ({ const Value t120716 = get(o_55212, NM(1611), SITE(81114)); !t120716.none() ? t120716 : get(o_55212, NM(84), SITE(81115)); }); set(self, NM(488), t120717, SITE(81116)); t120717; });
(void)({ const Value t120718 = self; ({ const Value t120719[] = {dt_55205, o_55212}; invoke(t120718, NM(2783), SITE(81117), t120719, uint32_t(2)); }); });
if (truthy(get(self, NM(1255), SITE(81118)))) {
{
(void)({ const bool t120720 = false; set(self, NM(1255), Value(t120720), SITE(81119)); t120720; });
for (Keys t120721(get(self, NM(342), SITE(81120))); t120721.next();) { Value k_55219 = t120721.now();
(void)({ const double t120722 = 0.0; put(get(self, NM(342), SITE(81121)), k_55219, Value(t120722)); t120722; });
}
{ double i_55220 = 0.0;
for (; (i_55220 < 160.0); (i_55220 = (i_55220 + 1.0))) {
(void)({ const Value t120724 = self; ({ const Value t120725[] = {Value(3.0), o_55212, Value(12.0)}; invoke(t120724, NM(2784), SITE(81122), t120725, uint32_t(3)); }); });
} }
(void)(o_55212 = ({ const Value t120726 = get(self, NM(101), SITE(81123)); ({ const Value t120727[] = {s2_55206, t_55208}; invoke(t120726, NM(6), SITE(81124), t120727, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t120728 = self; ({ const Value t120729[] = {Value(({ Value t120730 = dt_55205; (num(t120730) * (less(get(self, NM(930), SITE(81125)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_55212, rate_55209}; invoke(t120728, NM(2784), SITE(81126), t120729, uint32_t(3)); }); });
}
(void)({ const Value t120731 = o_55212; set(self, NM(1253), t120731, SITE(81127)); t120731; });
double a2_55214 = ({ Value t120732 = get(o_55212, NM(83), SITE(81128)); (num(t120732) * (1.0 - num(get(o_55212, NM(870), SITE(81129))))); }); double b_55215 = ({ Value t120733 = get(o_55212, NM(83), SITE(81130)); (num(t120733) * num(get(o_55212, NM(870), SITE(81131)))); });
(void)({ const Value t120734 = get(o_55212, NM(169), SITE(81132)); set(self, NM(857), t120734, SITE(81133)); t120734; });
(void)({ const Value t120742 = ({ const Value t120735[] = {Value((1.0 - ({ double t120741 = ({ double t120740 = ({ double t120738 = ({ double t120736 = (((1.0 - (0.17 * Jpow(a2_55214, 1.2))) * (1.0 - (0.3 * b_55215))) * (1.0 - (0.26 * num(get(o_55212, NM(2782), SITE(81134)))))); (t120736 * (1.0 - (0.2 * num(get(o_55212, NM(2762), SITE(81135)))))); }); (t120738 * (1.0 - (0.3 * num(({ const Value t120737[] = {get(o_55212, NM(1163), SITE(81136)), Value(0.35), Value(1.0)}; call(G.ease_28, undefined, t120737, uint32_t(3)); }))))); }); (t120740 * (1.0 - (0.45 * (1.0 - num(({ const Value t120739[] = {get(o_55212, NM(169), SITE(81137)), Value(60.0), Value(420.0)}; call(G.ease_28, undefined, t120739, uint32_t(3)); })))))); }); (t120741 * (1.0 - (0.1 * num(get(o_55212, NM(1237), SITE(81138)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp_25, undefined, t120735, uint32_t(3)); }); set(self, NM(460), t120742, SITE(81139)); t120742; });
(void)({ const Value t120743 = self; const Value t120745 = get(t120743, NM(2659), SITE(81140)); const Value t120746 = add(t120745, Value(({ double t120749 = ({ Value t120748 = ({ const Value t120747[] = {Value((num(get(o_55212, NM(91), SITE(81141))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t120747, uint32_t(3)); }); (num(t120748) - num(get(self, NM(2659), SITE(81142)))); }); (t120749 * (1.0 - std::exp(((-num(dt_55205)) * 2.2)))); }))); set(t120743, NM(2659), t120746, SITE(81143)); t120746; });
(void)({ const Value t120752 = ({ const Value t120750 = self; ({ const Value t120751[] = {s2_55206, v_55207}; invoke(t120750, NM(1272), SITE(81144), t120751, uint32_t(2)); }); }); set(self, NM(2785), t120752, SITE(81145)); t120752; });
return o_55212;
}
// function 47464
Value w8896(const Call& c) { (void)c;   const Value R3_55915 = c.fn->held_()[0];  Value i_55973 = c[0]; 
return element(get(R3_55915, NM(1370), SITE(82988)), i_55973);
}
// function 47645
Value w8906(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_56119 = c.fn->held_()[0]; const double X_56156 = num(c.fn->held_()[1]);   
const Value t123275 = K_56119; needObject(t123275); Value c3_56157 = get(t123275, NM(110), SITE(83245)); Value was_56158 = get(c3_56157, NM(163), SITE(83246));
(void)({ const double t123277 = (num(was_56158) * num(({ const Value t123276[] = {get(get(get(self, NM(749), SITE(83247)), NM(342), SITE(83248)), NM(220), SITE(83249)), Value(3.0), Value(7.0)}; call(G.ease_28, undefined, t123276, uint32_t(3)); }))); set(c3_56157, NM(163), Value(t123277), SITE(83250)); t123277; });
(void)({ const Value t123278 = self; ({ const Value t123279[] = {K_56119, Value(X_56156)}; invoke(t123278, NM(359), SITE(83251), t123279, uint32_t(2)); }); });
(void)({ const Value t123280 = was_56158; set(c3_56157, NM(163), t123280, SITE(83252)); t123280; });
return undefined;
}
// litter 47993
Value w8925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56570 = c[0]; Value A3_56571 = c[1]; 
const Value t123914 = K_56570; needObject(t123914); Value c2_56572 = get(t123914, NM(110), SITE(83770)); Value css11_56573 = get(t123914, NM(198), SITE(83771)); Value L3_56574 = get(t123914, NM(154), SITE(83772)); Value here3_56575 = get(t123914, NM(102), SITE(83773)); Value f3_56576 = get(t123914, NM(166), SITE(83774)); Value dz_56577 = get(t123914, NM(257), SITE(83775)); Value PX_56578 = get(t123914, NM(268), SITE(83776)); Value PY_56579 = get(t123914, NM(269), SITE(83777)); Value world_56580 = get(t123914, NM(101), SITE(83778)); Value box10_56581 = get(t123914, NM(212), SITE(83779)); Value time_56582 = get(t123914, NM(105), SITE(83780)); Value st4_56583 = ({ const Value t123915[] = {Value(std::fabs(num(get(here3_56575, NM(245), SITE(83781))))), Value(7.0), Value(26.0)}; call(G.ease_28, undefined, t123915, uint32_t(3)); });
if ((less(st4_56583, Value(0.03), 0) || (less(get(here3_56575, NM(2782), SITE(83782)), Value(0.4), 1) && less(get(here3_56575, NM(870), SITE(83783)), Value(0.5), 1)))) {
return undefined;
}
Value R3_56584 = ({ Value t123916 = get(K_56570, NM(351), SITE(83784)); element(t123916, get(here3_56575, NM(355), SITE(83785))); }); double green4_56585 = (truthy(get(R3_56584, NM(458), SITE(83787))) ? 0.0 : (1.0 - num(get(K_56570, NM(248), SITE(83786))))); double n3_56586 = Jround(({ double t123917 = ((5.0 + (34.0 * num(st4_56583))) * (0.25 + (0.75 * green4_56585))); (t123917 * num(get(self, NM(877), SITE(83788)))); })); Value cols_56587 = (less(get(K_56570, NM(252), SITE(83789)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_56586 < 1.0)) {
return undefined;
}
{ double k_56588 = 0.0;
for (; (k_56588 < 3.0); (k_56588 = (k_56588 + 1.0))) {
{
(void)({ const Value t123919 = c2_56572; invoke(t123919, NM(141), SITE(83790), nullptr, uint32_t(0)); });
{ double i_56589 = k_56588;
for (; (i_56589 < n3_56586); (void)(i_56589 = (i_56589 + 3.0))) {
{
double z_56590 = (18.0 + (60.0 * num(({ const Value t123921[] = {Value(51.0), Value(i_56589)}; call(G.hash_29, undefined, t123921, uint32_t(2)); })))); double m3_56591 = (num(f3_56576) / num(add(Value(z_56590), dz_56577))); double W8_56592 = (((num(get(box10_56581, NM(30), SITE(83791))) * (z_56590 + 26.0)) / num(f3_56576)) + 8.0); double X02_56593 = (num(({ Value t123924 = get(K_56570, NM(64), SITE(83792)); add(t123924, Value((({ Value t123923 = get(box10_56581, NM(0), SITE(83793)); (num(t123923) - num(({ const Value t123922[] = {get(K_56570, NM(64), SITE(83794)), Value(1.0)}; call(PX_56578, undefined, t123922, uint32_t(2)); }))); }) / m3_56591))); })) - 4.0); const Value t123929 = listOf(({ const Value t123925[] = {({ const Value t123926[] = {Value(52.0), Value(i_56589)}; call(G.hash_29, undefined, t123926, uint32_t(2)); }), Value(W8_56592), Value((({ Value t123928 = get(self, NM(1174), SITE(83795)); (num(t123928) * (0.75 + (0.3 * num(({ const Value t123927[] = {Value(53.0), Value(i_56589)}; call(G.hash_29, undefined, t123927, uint32_t(2)); }))))); }) + X02_56593))}; call(G.pass_1317, undefined, t123925, uint32_t(3)); })); Value d_56594 = element(t123929, 0.0); Value j_56595 = element(t123929, 1.0); Value x_56596 = ({ const Value t123930[] = {add(Value(X02_56593), d_56594), Value(z_56590)}; call(PX_56578, undefined, t123930, uint32_t(2)); }); double hop2_56597 = std::fabs(std::sin(({ double t123932 = (num(time_56582) * num(add(Value(1.1), ({ const Value t123931[] = {Value(54.0), Value(i_56589)}; call(G.hash_29, undefined, t123931, uint32_t(2)); })))); (t123932 + i_56589); }))); Value y_56598 = ({ const Value t123933[] = {({ Value t123939 = ({ const Value t123934 = world_56580; ({ const Value t123935[] = {({ Value t123936 = get(K_56570, NM(64), SITE(83796)); add(t123936, Value(((num(x_56596) - num(get(A3_56571, NM(1169), SITE(83797)))) / m3_56591))); })}; invoke(t123934, NM(344), SITE(83798), t123935, uint32_t(1)); }); }); add(t123939, Value((hop2_56597 * (0.4 + ({ double t123938 = (5.5 * num(st4_56583)); (t123938 * num(({ const Value t123937[] = {Value(55.0), Value(i_56589), j_56595}; call(G.hash_29, undefined, t123937, uint32_t(3)); }))); }))))); }), Value(z_56590)}; call(PY_56579, undefined, t123933, uint32_t(2)); }); double q2_56599 = ({ double t123941 = (num(time_56582) * (4.0 + (6.0 * num(({ const Value t123940[] = {Value(56.0), Value(i_56589)}; call(G.hash_29, undefined, t123940, uint32_t(2)); }))))); (t123941 + (i_56589 * 1.7)); }); double r_56600 = Jmax(1.0, (0.13 * m3_56591)); double a2_56601 = (std::cos(q2_56599) * r_56600); double b_56602 = (std::sin((q2_56599 * 1.3)) * r_56600);
if (((z_56590 > 27.4) && (z_56590 < 36.6))) {
continue;
}
(void)({ const Value t123942 = c2_56572; ({ const Value t123943[] = {Value((num(x_56596) - a2_56601)), Value((num(y_56598) - b_56602))}; invoke(t123942, NM(148), SITE(83799), t123943, uint32_t(2)); }); });
(void)({ const Value t123944 = c2_56572; ({ const Value t123945[] = {add(x_56596, Value((b_56602 * 0.4))), Value((num(y_56598) - (a2_56601 * 0.4)))}; invoke(t123944, NM(147), SITE(83800), t123945, uint32_t(2)); }); });
(void)({ const Value t123946 = c2_56572; ({ const Value t123947[] = {add(x_56596, Value(a2_56601)), add(y_56598, Value(b_56602))}; invoke(t123946, NM(147), SITE(83801), t123947, uint32_t(2)); }); });
(void)({ const Value t123948 = c2_56572; ({ const Value t123949[] = {Value((num(x_56596) - (b_56602 * 0.4))), add(y_56598, Value((a2_56601 * 0.4)))}; invoke(t123948, NM(147), SITE(83802), t123949, uint32_t(2)); }); });
(void)({ const Value t123950 = c2_56572; invoke(t123950, NM(146), SITE(83803), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t123954 = ({ const Value t123951[] = {({ const Value t123952 = L3_56574; ({ const Value t123953[] = {element(cols_56587, k_56588)}; invoke(t123952, NM(237), SITE(83804), t123953, uint32_t(1)); }); }), Value(0.9)}; call(css11_56573, undefined, t123951, uint32_t(2)); }); set(c2_56572, NM(49), t123954, SITE(83805)); t123954; });
(void)({ const Value t123955 = c2_56572; invoke(t123955, NM(143), SITE(83806), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// glow 48209
Value w8950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56709 = c[0]; Value b_56710 = c[1]; Value r_56711 = c[2]; Value c2_56712 = c[3]; Value al_56713 = c[4]; Value t124112 = c[5]; if (t124112.undef()) t124112 = r_56711; Value q2_56714 = t124112; 
(void)f1710(get(self, NM(0), SITE(83918)), a2_56709, b_56710, r_56711, q2_56714, c2_56712, al_56713);
return undefined;
}
// clutch 48446
Value w8969(const Call& c) { (void)c;     Value p_56784 = c[0]; Value t124305 = c[1]; if (t124305.undef()) t124305 = Value(object()); Value s2_56785 = t124305; 
(void)({ const Value t124306 = p_56784; ({ const Value t124307[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_56785, NM(1255), SITE(84031))) ? TX(6722) : TX(4064))}; invoke(t124306, NM(599), SITE(84032), t124307, uint32_t(5)); }); });
(void)({ const Value t124308 = p_56784; ({ const Value t124309[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1608)}; invoke(t124308, NM(599), SITE(84033), t124309, uint32_t(5)); }); });
for (Walk t124310(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t124310.next();) { Value a2_56786 = t124310.now();
(void)({ const Value t124311 = p_56784; ({ const Value t124312[] = {Value(0.008), a2_56786, Value(0.007), TX(3694), Value(0.0)}; invoke(t124311, NM(94), SITE(84034), t124312, uint32_t(5)); }); });
}
return undefined;
}
// extinguisher 48701
Value w8998(const Call& c) { Globals& G = *now_; (void)c;     Value p_56891 = c[0]; Value t124717 = c[1]; if (t124717.undef()) t124717 = Value(object()); Value s2_56892 = t124717; 
(void)({ const Value t124718 = p_56891; ({ const Value t124719[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3542), Value(1.0), Value(0.035)}; invoke(t124718, NM(108), SITE(84250), t124719, uint32_t(7)); }); });
(void)({ const Value t124720 = p_56891; ({ const Value t124721[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1342}; invoke(t124720, NM(108), SITE(84251), t124721, uint32_t(5)); }); });
(void)({ const Value t124722 = p_56891; ({ const Value t124723[] = {TX(6789), Value(0.0), G.BLACK5_1342, Value(0.018)}; invoke(t124722, NM(768), SITE(84252), t124723, uint32_t(4)); }); });
(void)({ const Value t124724 = p_56891; ({ const Value t124725[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2430), Value(0.7)}; invoke(t124724, NM(108), SITE(84253), t124725, uint32_t(6)); }); });
(void)({ const Value t124726 = p_56891; ({ const Value t124727[] = {({ const Value t124728 = get(s2_56892, NM(60), SITE(84254)); truthy(t124728) ? t124728 : TX(6790); }), Value(0.078), Value(0.225), Value(0.02), TX(3681), TX(34), Value(600.0)}; invoke(t124726, NM(104), SITE(84255), t124727, uint32_t(7)); }); });
(void)({ const Value t124729 = p_56891; ({ const Value t124730[] = {({ const Value t124731 = get(s2_56892, NM(374), SITE(84256)); truthy(t124731) ? t124731 : TX(6791); }), Value(0.078), Value(0.18), Value(0.036), G.RED4_1343}; invoke(t124729, NM(104), SITE(84257), t124730, uint32_t(5)); }); });
return undefined;
}
// function 48722
Value w9001(const Call& c) { (void)c;   const Value p_56894 = c.fn->held_()[0]; const Value w_56897 = c.fn->held_()[1];  const Value t124760 = listOf(c[0]); Value t_56900 = element(t124760, 0.0); Value y_56901 = element(t124760, 1.0); Value z_56902 = element(t124760, 2.0); Value c2_56903 = element(t124760, 3.0); 
return ({ const Value t124761 = p_56894; ({ const Value t124762[] = {t_56900, Value((num(w_56897) / 2.0)), y_56901, z_56902, ({ const Value t124763 = c2_56903; truthy(t124763) ? t124763 : TX(6802); })}; invoke(t124761, NM(104), SITE(84273), t124762, uint32_t(5)); }); });
}
// leaf 48907
Value w9043(const Call& c) { (void)c;     Value p_57005 = c[0]; Value h4_57006 = c[1]; 
(void)({ const Value t125049 = p_57005; ({ const Value t125050[] = {glue({TX(1698), Value((num(h4_57006) * 0.1)), TX(190), Value((num(h4_57006) * 0.5)), TX(190), Value(((-num(h4_57006)) * 0.08)), TX(190), h4_57006}), Value(0.0), TX(6862), Value(0.012)}; invoke(t125049, NM(768), SITE(84430), t125050, uint32_t(4)); }); });
for (Walk t125051(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t125051.next();) { const Value t125052 = listOf(t125051.now()); Value y_57007 = element(t125052, 0.0); Value d_57008 = element(t125052, 1.0);
(void)({ const Value t125053 = p_57005; ({ const Value t125054[] = {glue({TX(3914), Value((num(h4_57006) * num(y_57007))), TX(6863), Value(((num(d_57008) * num(h4_57006)) * 0.16)), TX(190), Value((num(h4_57006) * 0.16)), TX(190), Value(((num(d_57008) * num(h4_57006)) * 0.34)), TX(190), Value((num(h4_57006) * 0.04)), TX(6863), Value((((-num(d_57008)) * num(h4_57006)) * 0.14)), TX(190), Value(((-num(h4_57006)) * 0.16)), TX(190), Value((((-num(d_57008)) * num(h4_57006)) * 0.34)), TX(190), Value(((-num(h4_57006)) * 0.04)), TX(3552)}), TX(4211), TX(6864), Value(0.005)}; invoke(t125053, NM(768), SITE(84431), t125054, uint32_t(4)); }); });
}
return undefined;
}
// function 49088
Value w9060(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_57053 = c.fn->held_()[0]; const Value j_57055 = c.fn->held_()[1]; const Value o_57056 = c.fn->held_()[2];  Value p2_57057 = c[0]; 
(void)({ const Value t125136 = p2_57057; ({ const Value t125137[] = {Value((num(get(G15_57053, NM(514), SITE(84477))) - 0.2)), add(Value((0.38 - num(get(G15_57053, NM(108), SITE(84478))))), j_57055), Value(function(w9061, "", 1, {o_57056}, 2))}; invoke(t125136, NM(410), SITE(84479), t125137, uint32_t(3)); }); });
(void)({ const Value t125138 = p2_57057; ({ const Value t125139[] = {listed({listed({add(get(G15_57053, NM(514), SITE(84480)), Value(0.02)), Value((1.18 - num(get(G15_57053, NM(108), SITE(84481)))))}), listed({Value((num(get(G15_57053, NM(514), SITE(84482))) - 0.5)), Value((1.52 - num(get(G15_57053, NM(108), SITE(84483)))))})}), G.INK4_1401, Value(0.05)}; invoke(t125138, NM(168), SITE(84484), t125139, uint32_t(3)); }); });
(void)({ const Value t125140 = p2_57057; ({ const Value t125141[] = {listed({listed({add(get(G15_57053, NM(514), SITE(84485)), Value(0.02)), Value((1.18 - num(get(G15_57053, NM(108), SITE(84486)))))}), listed({Value((num(get(G15_57053, NM(514), SITE(84487))) - 0.5)), Value((1.52 - num(get(G15_57053, NM(108), SITE(84488)))))})}), ({ const Value t125142 = get(o_57056, NM(1003), SITE(84489)); truthy(t125142) ? t125142 : TX(4095); }), Value(0.034)}; invoke(t125140, NM(168), SITE(84490), t125141, uint32_t(3)); }); });
return undefined;
}
// put6 49756
Value w9103(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_57179 = c.fn->held_()[0]; const Value ds_57175 = c.fn->held_()[1]; const Value kind3_57171 = c.fn->held_()[2]; const double a2_57181 = num(c.fn->held_()[3]); const Value H6_57180 = c.fn->held_()[4]; const Value X_57172 = c.fn->held_()[5]; const Value dir_57178 = c.fn->held_()[6]; const Value z_57173 = c.fn->held_()[7]; const Value v_57174 = c.fn->held_()[8]; const Value col_57177 = c.fn->held_()[9];  Value hard_57185 = c[0]; Value n3_57186 = c[1]; 
{ for (; (less(n3_57186, Value(0.0), 1) && ({ Value t125412 = lengthOf(get(self, NM(168), SITE(84633)), SITE(84634)); less(t125412, Value(G.MOST6_1444), 0); })); (n3_57186 = Value((num(n3_57186) - 1.0)))) {
{
double lag_57187 = (num(call(rnd5_57179, undefined, nullptr, uint32_t(0))) * num(ds_57175)); bool moon3_57188 = equal(kind3_57171, TX(1560)); Value u_57189 = call(rnd5_57179, undefined, nullptr, uint32_t(0)); double f3_57190 = (truthy(hard_57185) ? (0.12 + ((0.55 * num(u_57189)) * num(u_57189))) : (0.1 + (0.3 * num(u_57189)))); double up6_57191 = (truthy(hard_57185) ? ({ double t125415 = (0.8 + ({ double t125414 = (4.2 * Jpow(num(call(rnd5_57179, undefined, nullptr, uint32_t(0))), 1.6)); (t125414 * num(({ const Value t125413[] = {Value((a2_57181 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp9_1441, undefined, t125413, uint32_t(3)); }))); })); (t125415 * num(get(H6_57180, NM(616), SITE(84635)))); }) : ({ double t125418 = ({ double t125416 = (0.25 + (0.9 * num(call(rnd5_57179, undefined, nullptr, uint32_t(0))))); (t125416 * num(get(H6_57180, NM(616), SITE(84636)))); }); (t125418 * num(({ const Value t125417[] = {Value((a2_57181 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp9_1441, undefined, t125417, uint32_t(3)); }))); }));
(void)({ const Value t125419 = get(self, NM(168), SITE(84637)); ({ const Value t125420[] = {made(SHAPE(1520), {Value((num(X_57172) - (num(dir_57178) * lag_57187))), add(z_57173, Value(((num(call(rnd5_57179, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_57179, undefined, nullptr, uint32_t(0)))))), Value((num(v_57174) * f3_57190)), Value((moon3_57188 ? (up6_57191 * 0.8) : up6_57191)), Value(0.0), Value((truthy(hard_57185) ? (moon3_57188 ? 9.0 : 2.2) : ({ double t125421 = (equal(kind3_57171, TX(754)) ? 0.5 : 0.7); (t125421 + (0.8 * num(call(rnd5_57179, undefined, nullptr, uint32_t(0))))); }))), hard_57185, kind3_57171, col_57177, Value((truthy(hard_57185) ? (0.02 + (0.06 * Jpow(num(call(rnd5_57179, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_57179, undefined, nullptr, uint32_t(0))))))), call(rnd5_57179, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t125422 = self; const double t125424 = num(get(t125422, NM(97), SITE(84638))); const double t125425 = (t125424 + 1.0); set(t125422, NM(97), Value(t125425), SITE(84639)); t125424; }), 3.0)), Value((less(call(rnd5_57179, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t125426 = get(H6_57180, NM(117), SITE(84640)); (num(t125426) * (0.6 + (0.7 * num(call(rnd5_57179, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t125419, NM(5), SITE(84641), t125420, uint32_t(1)); }); });
}
} }
return undefined;
}
// threepeaks 56461
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value K_58241 = c[0]; Value i_58242 = c[1]; Value T4_58243 = c[2]; 
Value g_58244 = ({ const Value t127640 = K_58241; ({ const Value t127641[] = {Value(0.3), get(T4_58243, NM(200), SITE(86035)), Value(2.6)}; invoke(t127640, NM(356), SITE(86036), t127641, uint32_t(3)); }); }); Value P14_58245 = f92(K_58241, T4_58243, made(SHAPE(1233), {g_58244, Value((less(({ const Value t127642 = T4_58243; ({ const Value t127643[] = {Value(1.0)}; invoke(t127642, NM(108), SITE(86037), t127643, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t127644[] = {K_58241, P14_58245, Value(330.0), Value(64.0), get(i_58242, NM(86), SITE(86038))}; call(G.scree_1619, undefined, t127644, uint32_t(5)); });
(void)({ const Value t127645[] = {K_58241, P14_58245, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_58242, NM(86), SITE(86039)), Value(1.0))}; call(G.tower2_1618, undefined, t127645, uint32_t(6)); });
(void)({ const Value t127646[] = {K_58241, P14_58245, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_58242, NM(86), SITE(86040)), Value(2.0))}; call(G.tower2_1618, undefined, t127646, uint32_t(6)); });
(void)({ const Value t127647[] = {K_58241, P14_58245, Value(150.0), Value(150.0), Value(214.0), add(get(i_58242, NM(86), SITE(86041)), Value(3.0))}; call(G.tower2_1618, undefined, t127647, uint32_t(6)); });
(void)({ const Value t127648[] = {K_58241, P14_58245, Value(40.0), Value(110.0), Value(252.0), add(get(i_58242, NM(86), SITE(86042)), Value(4.0))}; call(G.tower2_1618, undefined, t127648, uint32_t(6)); });
(void)({ const Value t127649[] = {K_58241, P14_58245, Value(300.0), Value(34.0), add(get(i_58242, NM(86), SITE(86043)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1619, undefined, t127649, uint32_t(6)); });
return undefined;
}
// engadinvillage 56632
Value w9292(const Call& c) { Globals& G = *now_; (void)c;     Value K_58363 = c[0]; Value i_58364 = c[1]; Value T4_58365 = c[2]; 
Value g_58366 = ({ const Value t127982 = K_58363; ({ const Value t127983[] = {Value(0.7), get(T4_58365, NM(200), SITE(86230))}; invoke(t127982, NM(356), SITE(86231), t127983, uint32_t(2)); }); }); Value P14_58367 = f92(K_58363, T4_58365, made(SHAPE(788), {g_58366})); double n3_58368 = (8.0 + double(i32((num(({ const Value t127984 = T4_58365; ({ const Value t127985[] = {Value(1.0)}; invoke(t127984, NM(108), SITE(86232), t127985, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_58369 = 1.0;
for (; (q2_58369 >= 0.0); (q2_58369 = (q2_58369 - 1.0))) {
{
if (!truthy(q2_58369)) {
{
double a2_58370 = (10.0 * (num(({ const Value t127987 = T4_58365; ({ const Value t127988[] = {Value(6.0)}; invoke(t127987, NM(108), SITE(86233), t127988, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t127989 = P14_58367; ({ const Value t127990[] = {Value((a2_58370 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t127989, NM(133), SITE(86234), t127990, uint32_t(8)); }); });
(void)({ const Value t127991 = P14_58367; ({ const Value t127992[] = {Value((a2_58370 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_58364, NM(86), SITE(86235)), Value(90.0)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t127991, NM(222), SITE(86236), t127992, uint32_t(10)); }); });
(void)({ const Value t127993[] = {P14_58367, Value(a2_58370), Value(2.0), Value(24.0), Value(5.0), get(i_58364, NM(86), SITE(86237)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_1617, undefined, t127993, uint32_t(8)); });
}
}
{ double e_58371 = 0.0;
for (; ({ double t127995 = e_58371; (t127995 < (n3_58368 - q2_58369)); }); (e_58371 = (e_58371 + 1.0))) {
{
double a2_58372 = ({ double t128000 = ({ double t127999 = ((e_58371 - (n3_58368 / 2.0)) * 17.0); (t127999 + (6.0 * num(({ const Value t127996 = T4_58365; ({ const Value t127997[] = {Value(2.0), Value(({ double t127998 = e_58371; (t127998 + (q2_58369 * 20.0)); }))}; invoke(t127996, NM(108), SITE(86238), t127997, uint32_t(2)); }); })))); }); (t128000 + (q2_58369 * 8.0)); }); double w_58373 = (13.0 + (4.0 * num(({ const Value t128001 = T4_58365; ({ const Value t128002[] = {Value(3.0), Value(({ double t128003 = e_58371; (t128003 + (q2_58369 * 9.0)); }))}; invoke(t128001, NM(108), SITE(86239), t128002, uint32_t(2)); }); })))); double h4_58374 = (8.0 + (2.6 * num(({ const Value t128004 = T4_58365; ({ const Value t128005[] = {Value(4.0), Value(({ double t128006 = e_58371; (t128006 + (q2_58369 * 7.0)); }))}; invoke(t128004, NM(108), SITE(86240), t128005, uint32_t(2)); }); })))); Value wall4_58375 = ({ Value t128010 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t128010, double(i32((num(({ const Value t128007 = T4_58365; ({ const Value t128008[] = {Value(5.0), Value(({ double t128009 = e_58371; (t128009 + (q2_58369 * 5.0)); }))}; invoke(t128007, NM(108), SITE(86241), t128008, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t128011 = P14_58367; ({ const Value t128012[] = {listed({listed({Value(a2_58372), Value(((q2_58369 * 4.0) - 1.0))}), listed({Value(a2_58372), Value(((q2_58369 * 4.0) + h4_58374))}), listed({Value((a2_58372 + (w_58373 / 2.0))), Value((((q2_58369 * 4.0) + h4_58374) + (w_58373 * 0.2)))}), listed({Value((a2_58372 + w_58373)), Value(((q2_58369 * 4.0) + h4_58374))}), listed({Value((a2_58372 + w_58373)), Value(((q2_58369 * 4.0) - 1.0))})}), wall4_58375}; invoke(t128011, NM(211), SITE(86242), t128012, uint32_t(2)); }); });
(void)({ const Value t128013 = P14_58367; ({ const Value t128014[] = {listed({listed({Value((a2_58372 - 0.8)), Value((((q2_58369 * 4.0) + h4_58374) - 0.4))}), listed({Value((a2_58372 + (w_58373 / 2.0))), Value(((((q2_58369 * 4.0) + h4_58374) + (w_58373 * 0.2)) + 0.4))}), listed({Value(((a2_58372 + w_58373) + 0.8)), Value((((q2_58369 * 4.0) + h4_58374) - 0.4))}), listed({Value((a2_58372 + (w_58373 / 2.0))), Value(((((q2_58369 * 4.0) + h4_58374) + (w_58373 * 0.2)) - 0.5))})}), ({ const Value t128015 = P14_58367; ({ const Value t128016[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t128015, NM(217), SITE(86243), t128016, uint32_t(1)); }); })}; invoke(t128013, NM(211), SITE(86244), t128014, uint32_t(2)); }); });
(void)({ const Value t128017 = P14_58367; ({ const Value t128018[] = {Value((a2_58372 + 2.0)), Value(((q2_58369 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_58373 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t128020 = ({ Value t128019 = get(i_58364, NM(86), SITE(86245)); add(t128019, Value(e_58371)); }); add(t128020, Value((q2_58369 * 30.0))); })}; invoke(t128017, NM(222), SITE(86246), t128018, uint32_t(9)); }); });
if (!truthy(q2_58369)) {
(void)({ const Value t128021 = P14_58367; ({ const Value t128022[] = {listed({listed({Value(((a2_58372 + (w_58373 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_58372 + (w_58373 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_58372 + (w_58373 * 0.33))), Value(2.4)}), listed({Value(((a2_58372 + (w_58373 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_58372 + (w_58373 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t128021, NM(211), SITE(86247), t128022, uint32_t(3)); }); });
}
if (less(get(P14_58367, NM(200), SITE(86248)), Value(1.4), 1)) {
(void)({ const Value t128023 = P14_58367; ({ const Value t128024[] = {listed({listed({listed({Value((a2_58372 + 0.5)), Value((q2_58369 * 4.0))}), listed({Value((a2_58372 + 0.5)), Value((((q2_58369 * 4.0) + h4_58374) - 0.4))})}), listed({listed({Value(((a2_58372 + w_58373) - 0.5)), Value((q2_58369 * 4.0))}), listed({Value(((a2_58372 + w_58373) - 0.5)), Value((((q2_58369 * 4.0) + h4_58374) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t128023, NM(213), SITE(86249), t128024, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// function 56705
Value w9297(const Call& c) { (void)c;     Value __58416 = c[0]; Value e_58417 = c[1]; 
return listed({Value(((-134.0) + (num(e_58417) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_58417)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// function 56765
Value w9302(const Call& c) { (void)c;   const double N8_58449 = num(c.fn->held_()[0]); const Value i_58440 = c.fn->held_()[1]; const double z1_58447 = num(c.fn->held_()[2]); const Value K_58439 = c.fn->held_()[3]; const Value s0_58446 = c.fn->held_()[4]; const double dir_58442 = num(c.fn->held_()[5]);  Value __58458 = c[0]; Value e_58459 = c[1]; 
return f9301((num(e_58459) / N8_58449), i_58440, z1_58447, K_58439, s0_58446, dir_58442);
}
// observatory 56898
Value w9310(const Call& c) { Globals& G = *now_; (void)c;     Value K_58528 = c[0]; Value i_58529 = c[1]; Value T4_58530 = c[2]; 
Value P14_58531 = f92(K_58528, T4_58530, made(SHAPE(788), {({ const Value t128489 = K_58528; ({ const Value t128490[] = {Value(0.8), get(T4_58530, NM(200), SITE(86559))}; invoke(t128489, NM(356), SITE(86560), t128490, uint32_t(2)); }); })}));
(void)({ const Value t128491 = P14_58531; ({ const Value t128492[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1609}; invoke(t128491, NM(211), SITE(86561), t128492, uint32_t(2)); }); });
(void)({ const Value t128493 = P14_58531; ({ const Value t128494[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t128493, NM(212), SITE(86562), t128494, uint32_t(5)); }); });
(void)({ const Value t128495 = P14_58531; ({ const Value t128496[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t128497 = P14_58531; ({ const Value t128498[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t128497, NM(217), SITE(86563), t128498, uint32_t(1)); }); })}; invoke(t128495, NM(211), SITE(86564), t128496, uint32_t(2)); }); });
(void)({ const Value t128499 = P14_58531; ({ const Value t128500[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_58529, NM(86), SITE(86565))}; invoke(t128499, NM(222), SITE(86566), t128500, uint32_t(9)); }); });
(void)({ const Value t128501 = P14_58531; ({ const Value t128502[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t128501, NM(223), SITE(86567), t128502, uint32_t(5)); }); });
Value l_58532 = Value(array());
{ double e_58533 = 0.0;
for (; (e_58533 <= 12.0); (e_58533 = (e_58533 + 1.0))) {
{
double u_58534 = ((M_PI * e_58533) / 12.0);
(void)({ const Value t128504 = l_58532; ({ const Value t128505[] = {listed({Value((12.0 + (std::cos(u_58534) * 6.6))), Value((10.0 + (std::sin(u_58534) * 6.4)))})}; invoke(t128504, NM(5), SITE(86568), t128505, uint32_t(1)); }); });
}
} }
(void)({ const Value t128506 = P14_58531; ({ const Value t128507[] = {l_58532, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t128506, NM(211), SITE(86569), t128507, uint32_t(2)); }); });
(void)({ const Value t128508 = P14_58531; ({ const Value t128509[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P14_58531, NM(205), SITE(86570)), Value(0.8)}; invoke(t128508, NM(213), SITE(86571), t128509, uint32_t(3)); }); });
return undefined;
}
// function 57220
Value w9357(const Call& c) { (void)c;   const Value c2_58700 = c.fn->held_()[0]; const Value x_58722 = c.fn->held_()[1]; const double d_58701 = num(c.fn->held_()[2]); const double m3_58724 = num(c.fn->held_()[3]); const Value y_58723 = c.fn->held_()[4];  const Value t129035 = listOf(c[0]); Value a2_58728 = element(t129035, 0.0); Value b_58729 = element(t129035, 1.0); Value e_58730 = c[1]; 
return ({ const Value t129036 = c2_58700; const Value t129037 = element(t129036, (truthy(e_58730) ? TX(89) : TX(90))); ({ const Value t129038[] = {add(x_58722, Value(((d_58701 * num(a2_58728)) * m3_58724))), Value((num(y_58723) - (num(b_58729) * m3_58724)))}; call(t129037, t129036, t129038, uint32_t(2)); }); });
}
// wrestling 58180
Value w9468(const Call& c) { Globals& G = *now_; (void)c;     Value K_59185 = c[0]; Value q2_59186 = c[1]; Value T4_59187 = c[2]; 
if (!truthy(({ const Value t129900[] = {K_59185}; call(G.out4_1695, undefined, t129900, uint32_t(1)); }))) {
return undefined;
}
Value P14_59188 = f92(K_59185, T4_59187, undefined);
(void)({ const Value t129901 = P14_59188; ({ const Value t129902[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t129901, NM(216), SITE(87457), t129902, uint32_t(5)); }); });
{ double e_59190 = 0.0;
for (; (e_59190 < 9.0); (e_59190 = (e_59190 + 1.0))) {
(void)({ const Value t129904[] = {K_59185, q2_59186, Value(({ double t129905 = ((-8.0) + (e_59190 * 0.8)); (t129905 + ((e_59190 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1246), {Value(((e_59190 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_59185, NM(105), SITE(87458))), 9.0) > 7.4) ? TX(950) : ((Jmod(e_59190, 3.0) == 0.0) ? TX(857) : TX(51)))}), Value(e_59190)}; call(G.one3_1698, undefined, t129904, uint32_t(5)); });
} }
double u_59189 = (std::sin((num(get(K_59185, NM(105), SITE(87459))) * 1.1)) * 0.25);
(void)({ const Value t129906 = K_59185; ({ const Value t129907[] = {Value(((num(get(q2_59186, NM(64), SITE(87460))) - 0.42) + u_59189)), get(q2_59186, NM(88), SITE(87461)), ({ Obj* t129908 = object(5); copyInto(t129908, ({ const Value t129909 = K_59185; ({ const Value t129910[] = {get(q2_59186, NM(92), SITE(87462))}; invoke(t129909, NM(330), SITE(87463), t129910, uint32_t(1)); }); })); t129908->put(NM(112), TX(7091)); t129908->put(NM(113), TX(7092)); t129908->put(NM(96), Value(1.0)); t129908->put(NM(95), TX(616)); Value{t129908}; })}; invoke(t129906, NM(107), SITE(87464), t129907, uint32_t(3)); }); });
(void)({ const Value t129911 = K_59185; ({ const Value t129912[] = {add(add(get(q2_59186, NM(64), SITE(87465)), Value(0.5)), Value(u_59189)), get(q2_59186, NM(88), SITE(87466)), ({ Obj* t129913 = object(5); copyInto(t129913, ({ const Value t129914 = K_59185; ({ const Value t129915[] = {add(get(q2_59186, NM(92), SITE(87467)), Value(4.0))}; invoke(t129914, NM(330), SITE(87468), t129915, uint32_t(1)); }); })); t129913->put(NM(112), TX(7093)); t129913->put(NM(113), TX(7092)); t129913->put(NM(96), Value((-1.0))); t129913->put(NM(95), TX(616)); Value{t129913}; })}; invoke(t129911, NM(107), SITE(87469), t129912, uint32_t(3)); }); });
return undefined;
}
// snowy4 58421
Value w9498(const Call& c) { Globals& G = *now_; (void)c;     Value e_59334 = c[0]; 
return ({ const Value t130233 = ({ const Value t130231[] = {e_59334}; call(G.cold_1707, undefined, t130231, uint32_t(1)); }); !truthy(t130233) ? t130233 : ({ const Value t130232[] = {e_59334}; call(G.day3_1708, undefined, t130232, uint32_t(1)); }); });
}
// function 58850
Value w9530(const Call& c) { (void)c;   const Value K_59427 = c.fn->held_()[0];  Value q2_59428 = c[0]; 
return ({ const Value t130452 = K_59427; ({ const Value t130453[] = {({ const Value t130454 = K_59427; ({ const Value t130455[] = {({ const Value t130456 = get(K_59427, NM(154), SITE(87795)); ({ const Value t130457[] = {q2_59428}; invoke(t130456, NM(237), SITE(87796), t130457, uint32_t(1)); }); }), get(get(K_59427, NM(154), SITE(87797)), NM(63), SITE(87798)), Value(0.14)}; invoke(t130454, NM(199), SITE(87799), t130455, uint32_t(3)); }); })}; invoke(t130452, NM(198), SITE(87800), t130453, uint32_t(1)); }); });
}
// bikers 60214
Value w9654(const Call& c) { (void)c;     Value K_60133 = c[0]; Value q2_60134 = c[1]; Value T4_60135 = c[2]; 
double n3_60136 = (2.0 + double(i32((num(({ const Value t132510 = T4_60135; ({ const Value t132511[] = {Value(1.0)}; invoke(t132510, NM(108), SITE(89090), t132511, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_60137 = 0.0;
for (; (j_60137 < n3_60136); (j_60137 = (j_60137 + 1.0))) {
(void)({ const Value t132513 = K_60133; ({ const Value t132514[] = {made(SHAPE(430), {TX(1279), ({ Value t132515 = get(q2_60134, NM(64), SITE(89091)); add(t132515, Value((j_60137 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t132518 = listed({TX(7212), TX(7213), TX(6336), TX(7214)}); element(t132518, double(i32((num(({ const Value t132516 = T4_60135; ({ const Value t132517[] = {Value((10.0 + j_60137))}; invoke(t132516, NM(108), SITE(89092), t132517, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_60134, NM(88), SITE(89093)), get(get(K_60133, NM(101), SITE(89094)), NM(344), SITE(89095))}; invoke(t132513, NM(1455), SITE(89096), t132514, uint32_t(3)); }); });
} }
{ double j_60138 = 0.0;
for (; (j_60138 < Jmin(3.0, n3_60136)); (j_60138 = (j_60138 + 1.0))) {
(void)({ const Value t132520 = K_60133; ({ const Value t132521[] = {Value(({ double t132522 = (num(get(q2_60134, NM(64), SITE(89097))) - 1.4); (t132522 + (j_60138 * 2.9)); })), Value((num(get(q2_60134, NM(88), SITE(89098))) - 0.6)), ({ Obj* t132523 = object(7); copyInto(t132523, ({ const Value t132524 = K_60133; ({ const Value t132525[] = {({ Value t132526 = get(q2_60134, NM(92), SITE(89099)); add(t132526, Value(j_60138)); })}; invoke(t132524, NM(330), SITE(89100), t132525, uint32_t(1)); }); })); t132523->put(NM(112), TX(6357)); t132523->put(NM(113), TX(7215)); t132523->put(NM(114), (truthy(double(i32(j_60138) & i32(1.0))) ? TX(7216) : TX(7095))); t132523->put(NM(95), ({ Value t132527 = listed({TX(51), TX(49), TX(51)}); element(t132527, j_60138); })); t132523->put(NM(10), ((j_60138 == 2.0) ? TX(614) : ({ 0.0; undefined; }))); t132523->put(NM(96), Value((truthy(double(i32(j_60138) & i32(1.0))) ? (-1.0) : 1.0))); Value{t132523}; })}; invoke(t132520, NM(107), SITE(89101), t132521, uint32_t(3)); }); });
} }
return undefined;
}
// dip 62003
Value w9790(const Call& c) { Globals& G = *now_; (void)c;     Value z_60668 = c[0]; 
return Value((232.0 * num(({ const Value t133519[] = {z_60668, Value(5000.0), Value(14500.0)}; call(G.ease_28, undefined, t133519, uint32_t(3)); }))));
}
// silvercamp 62711
Value w9849(const Call& c) { Globals& G = *now_; (void)c;     Value K_60970 = c[0]; Value i_60971 = c[1]; Value T4_60972 = c[2]; 
Value P14_60973 = ({ const Value t134114[] = {K_60970, T4_60972}; call(G.kit3_1880, undefined, t134114, uint32_t(2)); });
(void)({ const Value t134115 = P14_60973; ({ const Value t134116[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P14_60973, NM(205), SITE(90006)), Value(1.2)}; invoke(t134115, NM(213), SITE(90007), t134116, uint32_t(3)); }); });
{ double j_60975 = 0.0;
for (; (j_60975 < 2.0); (j_60975 = (j_60975 + 1.0))) {
{ double e_60976 = 0.0;
for (; (e_60976 <= 10.0); (e_60976 = (e_60976 + 1.0))) {
{
double u_60977 = (e_60976 / 10.0); double a2_60978 = (((-20.0) + (j_60975 * 16.0)) + (16.0 * u_60977)); double b_60979 = (4.3 - (1.1 * std::sin((M_PI * u_60977))));
(void)({ const Value t134119 = P14_60973; ({ const Value t134120[] = {Value(a2_60978), Value(b_60979), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t134119, NM(225), SITE(90008), t134120, uint32_t(6)); }); });
}
} }
} }
{ double e_60980 = 0.0;
for (; (e_60980 < 3.0); (e_60980 = (e_60980 + 1.0))) {
{
Value a2_60981 = ({ Value t134122 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t134122, e_60980); }); Value w_60982 = ({ Value t134123 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t134123, e_60980); }); Value q2_60983 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t134124 = P14_60973; ({ const Value t134125[] = {listed({listed({a2_60981, Value(0.6)}), listed({Value((num(a2_60981) - 0.1)), Value(1.8)}), listed({add(a2_60981, Value(0.7)), Value(2.7)}), listed({add(a2_60981, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_60981, w_60982)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_60981, w_60982)) - 0.5)), Value(2.6)}), listed({add(a2_60981, w_60982), Value(1.6)}), listed({Value((num(add(a2_60981, w_60982)) - 0.2)), Value(0.6)})}), q2_60983}; invoke(t134124, NM(211), SITE(90009), t134125, uint32_t(2)); }); });
(void)({ const Value t134126 = P14_60973; ({ const Value t134127[] = {listed({listed({add(a2_60981, Value(0.5)), Value(2.4)}), listed({add(a2_60981, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_60981, w_60982)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_60981, w_60982)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t134126, NM(211), SITE(90010), t134127, uint32_t(3)); }); });
(void)({ const Value t134128 = P14_60973; ({ const Value t134129[] = {listed({listed({listed({a2_60981, Value(1.1)}), listed({add(a2_60981, w_60982), Value(1.1)})}), listed({listed({add(a2_60981, Value(2.4)), Value(0.6)}), listed({add(a2_60981, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_60981, Value(3.4)), Value(0.6)}), listed({add(a2_60981, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_60981, Value(2.4)), Value(2.4)}), listed({add(a2_60981, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t134128, NM(213), SITE(90011), t134129, uint32_t(3)); }); });
(void)({ const Value t134130 = P14_60973; ({ const Value t134131[] = {add(a2_60981, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t134132 = get(i_60971, NM(86), SITE(90012)); add(t134132, Value(e_60980)); })}; invoke(t134130, NM(222), SITE(90013), t134131, uint32_t(9)); }); });
(void)({ const Value t134133 = P14_60973; ({ const Value t134134[] = {add(a2_60981, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t134135 = get(i_60971, NM(86), SITE(90014)); add(t134135, Value(e_60980)); }), Value(5.0))}; invoke(t134133, NM(222), SITE(90015), t134134, uint32_t(9)); }); });
(void)({ const Value t134136 = P14_60973; ({ const Value t134137[] = {add(a2_60981, Value((num(w_60982) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t134136, NM(215), SITE(90016), t134137, uint32_t(4)); }); });
(void)({ const Value t134138 = P14_60973; ({ const Value t134139[] = {listed({listed({listed({add(a2_60981, w_60982), Value(0.7)}), listed({add(add(a2_60981, w_60982), Value(1.3)), Value(0.6)})})}), get(P14_60973, NM(205), SITE(90017)), Value(1.0)}; invoke(t134138, NM(213), SITE(90018), t134139, uint32_t(3)); }); });
}
} }
(void)({ const Value t134140 = P14_60973; ({ const Value t134141[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t134140, NM(215), SITE(90019), t134141, uint32_t(4)); }); });
Value fire4_60974 = ({ const Value t134142 = get(K_60970, NM(154), SITE(90020)); ({ const Value t134143[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t134142, NM(81), SITE(90021), t134143, uint32_t(4)); }); });
if (less(fire4_60974, Value(0.02), 1)) {
{
(void)({ const Value t134144 = P14_60973; ({ const Value t134145[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t134144, NM(227), SITE(90022), t134145, uint32_t(5)); }); });
(void)({ const Value t134146 = P14_60973; ({ const Value t134147[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_60970, NM(105), SITE(90023))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_60970, NM(105), SITE(90024))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t134148 = K_60970; ({ const Value t134149[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_60974)))}; invoke(t134148, NM(198), SITE(90025), t134149, uint32_t(2)); }); }), Value(false)}; invoke(t134146, NM(211), SITE(90026), t134147, uint32_t(3)); }); });
}
}
for (Walk t134150(listed({listed({Value(2.2), made(SHAPE(3), {TX(857), Value(1.0)})}), listed({Value(5.6), made(SHAPE(3), {TX(857), Value((-1.0))})})})); t134150.next();) { const Value t134151 = listOf(t134150.now()); Value d_60984 = element(t134151, 0.0); Value o_60985 = element(t134151, 1.0);
if (less(get(get(K_60970, NM(102), SITE(90027)), NM(83), SITE(90028)), Value(0.2), 0)) {
{
(void)({ const Value t134152[] = {K_60970, add(get(i_60971, NM(64), SITE(90029)), d_60984), Value((num(get(i_60971, NM(88), SITE(90030))) - 1.0)), get(o_60985, NM(96), SITE(90031)), get(i_60971, NM(86), SITE(90032))}; call(G.chair_1900, undefined, t134152, uint32_t(5)); });
(void)({ const Value t134153 = K_60970; ({ const Value t134154[] = {add(get(i_60971, NM(64), SITE(90033)), d_60984), Value((num(get(i_60971, NM(88), SITE(90034))) - 1.0)), ({ Obj* t134155 = object(2); copyInto(t134155, ({ const Value t134156 = K_60970; ({ const Value t134157[] = {Value(double(i32(num(({ Value t134158 = get(i_60971, NM(86), SITE(90035)); add(t134158, Value((num(d_60984) * 3.0))); }))) | i32(0.0)))}; invoke(t134156, NM(330), SITE(90036), t134157, uint32_t(1)); }); })); copyInto(t134155, o_60985); Value{t134155}; })}; invoke(t134153, NM(107), SITE(90037), t134154, uint32_t(3)); }); });
}
}
}
(void)({ const Value t134159[] = {K_60970, i_60971, Value((num(get(i_60971, NM(88), SITE(90038))) - 1.0)), listed({listed({Value((-12.0)), TX(1944), element(G.PAINT_1890, 1.0)}), listed({Value(20.0), TX(2041), element(G.PAINT_1890, 5.0), Value((-1.0))})})}; call(G.cars2_1887, undefined, t134159, uint32_t(4)); });
return undefined;
}
// function 63824
Value w9949(const Call& c) { (void)c;   const double a2_61636 = num(c.fn->held_()[0]); const Value h4_61638 = c.fn->held_()[1]; const double w_61637 = num(c.fn->held_()[2]);  Value __61639 = c[0]; Value k_61640 = c[1]; 
return listed({listed({Value(a2_61636), Value(((num(k_61640) * num(h4_61638)) / 6.0))}), listed({Value((a2_61636 + w_61637)), Value(((num(k_61640) * num(h4_61638)) / 6.0))})});
}
// redjeeps 64226
Value w10003(const Call& c) { Globals& G = *now_; (void)c;     Value K_61918 = c[0]; Value q2_61919 = c[1]; Value T4_61920 = c[2]; 
Value g_61921 = ({ const Value t136744[] = {K_61918, Value(150.0), Value(2.6), Value((num(({ const Value t136745 = T4_61920; ({ const Value t136746[] = {Value(1.0)}; invoke(t136745, NM(108), SITE(91658), t136746, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t136744, uint32_t(4)); });
{ double e_61922 = 0.0;
for (; (e_61922 < 3.0); (e_61922 = (e_61922 + 1.0))) {
{
double X_61923 = ({ Value t136750 = ({ Value t136748 = get(q2_61919, NM(64), SITE(91659)); add(t136748, get(g_61921, NM(0), SITE(91660))); }); (num(t136750) - ({ double t136749 = (e_61922 * 9.0); (t136749 * num(get(g_61921, NM(96), SITE(91661)))); })); });
(void)({ const Value t136751 = K_61918; ({ const Value t136752[] = {made(SHAPE(388), {TX(2041), Value(X_61923), get(g_61921, NM(96), SITE(91662)), Value(2.6), Value(4.4), ({ Value t136753 = listed({TX(7527), TX(7527), TX(7528)}); element(t136753, e_61922); }), get(g_61921, NM(0), SITE(91663))}), get(q2_61919, NM(88), SITE(91664)), Value(function(w10004, "", 1, {K_61918, q2_61919}, 2))}; invoke(t136751, NM(1455), SITE(91665), t136752, uint32_t(3)); }); });
}
} }
if (less(get(get(K_61918, NM(102), SITE(91666)), NM(468), SITE(91667)), Value(0.3), 0)) {
(void)({ const Value t136754 = K_61918; ({ const Value t136755[] = {Value(({ Value t136757 = ({ Value t136756 = get(q2_61919, NM(64), SITE(91668)); add(t136756, get(g_61921, NM(0), SITE(91669))); }); (num(t136757) - (22.0 * num(get(g_61921, NM(96), SITE(91670))))); })), Value(function(w10005, "", 1, {K_61918, q2_61919}, 2)), get(q2_61919, NM(88), SITE(91671)), get(g_61921, NM(96), SITE(91672)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t136754, NM(647), SITE(91673), t136755, uint32_t(9)); }); });
}
return undefined;
}
// condor 64261
Value w10009(const Call& c) { Globals& G = *now_; (void)c;     Value K_61946 = c[0]; Value q2_61947 = c[1]; Value T4_61948 = c[2]; 
Value P14_61949 = f92(K_61946, T4_61948, undefined); Value t_61950 = ({ double t136802 = (num(get(K_61946, NM(105), SITE(91700))) * 0.16); add(Value(t136802), get(q2_61947, NM(92), SITE(91701))); }); double x_61951 = (13.0 * std::cos(num(t_61950))); double b_61952 = (15.0 + (2.5 * std::sin((num(t_61950) * 0.7)))); double d_61953 = (((-std::sin(num(t_61950))) > 0.0) ? 1.0 : (-1.0)); double w_61954 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_61950))))));
(void)({ const Value t136803 = P14_61949; ({ const Value t136804[] = {listed({listed({Value((x_61951 - w_61954)), Value((b_61952 + 0.32))}), listed({Value((x_61951 - (w_61954 * 0.5))), Value((b_61952 + 0.4))}), listed({Value(x_61951), Value((b_61952 + 0.1))}), listed({Value((x_61951 + (w_61954 * 0.5))), Value((b_61952 + 0.4))}), listed({Value((x_61951 + w_61954)), Value((b_61952 + 0.32))}), listed({Value((x_61951 + (w_61954 * 0.5))), Value((b_61952 + 0.08))}), listed({Value(x_61951), Value((b_61952 - 0.16))}), listed({Value((x_61951 - (w_61954 * 0.5))), Value((b_61952 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t136803, NM(211), SITE(91702), t136804, uint32_t(2)); }); });
(void)({ const Value t136805 = P14_61949; ({ const Value t136806[] = {listed({listed({listed({Value((x_61951 - (w_61954 * 0.75))), Value((b_61952 + 0.27))}), listed({Value((x_61951 - (w_61954 * 0.2))), Value((b_61952 + 0.16))})}), listed({listed({Value((x_61951 + (w_61954 * 0.2))), Value((b_61952 + 0.16))}), listed({Value((x_61951 + (w_61954 * 0.75))), Value((b_61952 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_61948, NM(200), SITE(91703))))))}; invoke(t136805, NM(213), SITE(91704), t136806, uint32_t(3)); }); });
(void)({ const Value t136807 = P14_61949; ({ const Value t136808[] = {Value((x_61951 + (0.22 * d_61953))), Value((b_61952 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t136807, NM(215), SITE(91705), t136808, uint32_t(5)); }); });
if (truthy(({ const Value t136809[] = {K_61946}; call(G.out5_1903, undefined, t136809, uint32_t(1)); }))) {
{
(void)({ const Value t136810[] = {K_61946, q2_61947, Value((-1.0)), made(SHAPE(204), {TX(615), Value(1.0)})}; call(G.one4_1906, undefined, t136810, uint32_t(4)); });
(void)({ const Value t136811[] = {K_61946, q2_61947, Value(0.6), made(SHAPE(3), {TX(950), Value(1.0)}), Value(1.0)}; call(G.one4_1906, undefined, t136811, uint32_t(5)); });
}
}
return undefined;
}
// busker 64395
Value w10021(const Call& c) { Globals& G = *now_; (void)c;     Value K_62021 = c[0]; Value q2_62022 = c[1]; Value T4_62023 = c[2]; 
if (less(get(get(K_62021, NM(102), SITE(91803)), NM(83), SITE(91804)), Value(0.3), 1)) {
return undefined;
}
Value P14_62024 = f92(K_62021, T4_62023, undefined);
(void)({ const Value t136965[] = {K_62021, q2_62022, Value(0.0), made(SHAPE(1547), {Value(1.0), TX(616), Value(2.0), TX(7129)})}; call(G.one4_1906, undefined, t136965, uint32_t(4)); });
(void)({ const Value t136966 = P14_62024; ({ const Value t136967[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t136966, NM(216), SITE(91805), t136967, uint32_t(5)); }); });
(void)({ const Value t136968 = P14_62024; ({ const Value t136969[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t136968, NM(213), SITE(91806), t136969, uint32_t(3)); }); });
(void)({ const Value t136970 = P14_62024; ({ const Value t136971[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t136970, NM(212), SITE(91807), t136971, uint32_t(5)); }); });
(void)({ const Value t136972 = P14_62024; ({ const Value t136973[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t136972, NM(211), SITE(91808), t136973, uint32_t(2)); }); });
{ double e_62025 = 0.0;
for (; (e_62025 < 3.0); (e_62025 = (e_62025 + 1.0))) {
(void)({ const Value t136975[] = {K_62021, q2_62022, Value((3.0 + (e_62025 * 1.0))), made(SHAPE(181), {Value((-1.0)), ((e_62025 == 1.0) ? TX(614) : ({ 0.0; undefined; }))}), Value((1.0 + e_62025))}; call(G.one4_1906, undefined, t136975, uint32_t(5)); });
} }
return undefined;
}
// function 64804
Value w10068(const Call& c) { (void)c;   const Value K_62260 = c.fn->held_()[0]; const Value q2_62261 = c.fn->held_()[1];  Value X_62266 = c[0]; 
return ({ const Value t137599 = get(K_62260, NM(63), SITE(92176)); ({ const Value t137600[] = {X_62266, get(q2_62261, NM(88), SITE(92177))}; invoke(t137599, NM(6), SITE(92178), t137600, uint32_t(2)); }); });
}
// prospector 64885
Value w10077(const Call& c) { Globals& G = *now_; (void)c;     Value K_62314 = c[0]; Value q2_62315 = c[1]; Value T4_62316 = c[2]; 
Value P14_62317 = f92(K_62314, T4_62316, undefined);
(void)({ const Value t137731[] = {P14_62317, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_1915, undefined, t137731, uint32_t(5)); });
(void)({ const Value t137732[] = {K_62314, P14_62317, Value((-4.6)), Value(1.4), get(q2_62315, NM(92), SITE(92262))}; call(G.creek_1909, undefined, t137732, uint32_t(5)); });
(void)({ const Value t137733[] = {K_62314, q2_62315, Value((-0.3)), made(SHAPE(1641), {TX(780), Value((-1.0)), Value(2.0), TX(7128), TX(7590)})}; call(G.doer_1908, undefined, t137733, uint32_t(4)); });
(void)({ const Value t137734 = P14_62317; ({ const Value t137735[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t137734, NM(211), SITE(92263), t137735, uint32_t(2)); }); });
(void)({ const Value t137736 = K_62314; ({ const Value t137737[] = {TX(762), add(get(q2_62315, NM(64), SITE(92264)), Value(2.4)), get(q2_62315, NM(88), SITE(92265)), made(SHAPE(1642), {Value(1.0), TX(7591), Value(0.3), get(K_62314, NM(105), SITE(92266))})}; invoke(t137736, NM(928), SITE(92267), t137737, uint32_t(4)); }); });
(void)({ const Value t137738 = P14_62317; ({ const Value t137739[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t137738, NM(212), SITE(92268), t137739, uint32_t(5)); }); });
(void)({ const Value t137740 = P14_62317; ({ const Value t137741[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P14_62317, NM(205), SITE(92269)), Value(1.0)}; invoke(t137740, NM(213), SITE(92270), t137741, uint32_t(3)); }); });
return undefined;
}
// sees 66971
Value w10271(const Call& c) { (void)c;     Value K_63326 = c[0]; Value X_63327 = c[1]; Value z_63328 = c[2]; 
Value x_63329 = ({ const Value t139922 = K_63326; ({ const Value t139923[] = {X_63327, z_63328}; invoke(t139922, NM(268), SITE(93471), t139923, uint32_t(2)); }); });
return Value((less(x_63329, Value((num(get(get(K_63326, NM(212), SITE(93472)), NM(0), SITE(93473))) - 60.0)), 1) && less(x_63329, add(get(K_63326, NM(272), SITE(93474)), Value(60.0)), 0)));
}
// church 67932
Value w10420(const Call& c) { Globals& G = *now_; (void)c;     Value K_64050 = c[0]; Value i_64051 = c[1]; Value T4_64052 = c[2]; 
if (!truthy(({ const Value t141873[] = {K_64050, i_64051, Value((-18.0)), Value(18.0)}; call(G.wide2_2020, undefined, t141873, uint32_t(4)); }))) {
return undefined;
}
Value w_64053 = ({ const Value t141874 = T4_64052; ({ const Value t141875[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t141874, NM(206), SITE(94739), t141875, uint32_t(1)); }); }); Value roof4_64054 = ({ const Value t141876 = T4_64052; ({ const Value t141877[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t141876, NM(206), SITE(94740), t141877, uint32_t(1)); }); }); Value P14_64055 = ({ const Value t141878[] = {K_64050, i_64051, T4_64052}; call(G.at5_2019, undefined, t141878, uint32_t(3)); }); Value lit6_64056 = ({ const Value t141879[] = {K_64050, get(i_64051, NM(86), SITE(94741))}; call(G.inside6_2018, undefined, t141879, uint32_t(2)); });
(void)({ const Value t141880 = P14_64055; ({ const Value t141881[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_64053}; invoke(t141880, NM(212), SITE(94742), t141881, uint32_t(5)); }); });
(void)({ const Value t141882 = P14_64055; ({ const Value t141883[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof4_64054}; invoke(t141882, NM(211), SITE(94743), t141883, uint32_t(2)); }); });
for (Walk t141884(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t141884.next();) { Value x_64057 = t141884.now();
(void)({ const Value t141885 = P14_64055; ({ const Value t141886[] = {listed({listed({x_64057, Value(1.3)}), listed({x_64057, Value(3.0)}), listed({add(x_64057, Value(0.5)), Value(3.7)}), listed({add(x_64057, Value(1.0)), Value(3.0)}), listed({add(x_64057, Value(1.0)), Value(1.3)})}), ({ const Value t141887 = T4_64052; ({ const Value t141888[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t141887, NM(206), SITE(94744), t141888, uint32_t(1)); }); })}; invoke(t141885, NM(211), SITE(94745), t141886, uint32_t(2)); }); });
if (less(lit6_64056, Value(0.02), 1)) { (void)({ const Value t141889 = P14_64055; ({ const Value t141890[] = {listed({listed({x_64057, Value(1.3)}), listed({x_64057, Value(3.0)}), listed({add(x_64057, Value(0.5)), Value(3.7)}), listed({add(x_64057, Value(1.0)), Value(3.0)}), listed({add(x_64057, Value(1.0)), Value(1.3)})}), ({ const Value t141891 = K_64050; ({ const Value t141892[] = {G.WARM9_1988, Value((0.8 * num(lit6_64056)))}; invoke(t141891, NM(198), SITE(94746), t141892, uint32_t(2)); }); }), Value(false)}; invoke(t141889, NM(211), SITE(94747), t141890, uint32_t(3)); }); });
 }
}
(void)({ const Value t141893 = P14_64055; ({ const Value t141894[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_64053}; invoke(t141893, NM(212), SITE(94748), t141894, uint32_t(5)); }); });
(void)({ const Value t141895 = P14_64055; ({ const Value t141896[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof4_64054}; invoke(t141895, NM(211), SITE(94749), t141896, uint32_t(2)); }); });
(void)({ const Value t141897 = P14_64055; ({ const Value t141898[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T4_64052, NM(204), SITE(94750)), Value(1.0)}; invoke(t141897, NM(213), SITE(94751), t141898, uint32_t(3)); }); });
(void)({ const Value t141899 = P14_64055; ({ const Value t141900[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t141901 = T4_64052; ({ const Value t141902[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t141901, NM(206), SITE(94752), t141902, uint32_t(1)); }); })}; invoke(t141899, NM(212), SITE(94753), t141900, uint32_t(5)); }); });
(void)({ const Value t141903 = P14_64055; ({ const Value t141904[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t141905 = T4_64052; ({ const Value t141906[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t141905, NM(206), SITE(94754), t141906, uint32_t(1)); }); })}; invoke(t141903, NM(211), SITE(94755), t141904, uint32_t(2)); }); });
(void)({ double t141907 = (num(get(i_64051, NM(64), SITE(94756))) - 12.0); Value t141908 = add(get(i_64051, NM(88), SITE(94757)), Value(2.0)); Value t141909 = get(i_64051, NM(86), SITE(94758)); f2531(K_64050, TX(7723), Value(t141907), t141908, Value(14.0), t141909, get(T4_64052, NM(206), SITE(94759)), undefined, undefined); });
(void)({ const Value t141910[] = {K_64050, ({ const Value t141911[] = {K_64050, get(i_64051, NM(86), SITE(94760)), Value(0.8)}; call(G.day10_1982, undefined, t141911, uint32_t(3)); }), Value(function(w10421, "", 0, {K_64050, i_64051}, 2))}; call(G.show_1984, undefined, t141910, uint32_t(3)); });
return undefined;
}
// function 68116
Value w10437(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64151 = c.fn->held_()[0]; const Value T4_64153 = c.fn->held_()[1]; const double W8_64159 = num(c.fn->held_()[2]); const Value m3_64158 = c.fn->held_()[3]; const Value PY_64156 = c.fn->held_()[4]; const Value i_64152 = c.fn->held_()[5];   
{ double j_64169 = 0.0;
for (; (j_64169 < 7.0); (j_64169 = (j_64169 + 1.0))) {
{
double a2_64170 = ((-0.6) + (j_64169 * 0.2));
Value P14_64171 = ({ const Value t142271[] = {K_64151, ({ Value t142272 = get(T4_64153, NM(90), SITE(95055)); add(t142272, Value(((a2_64170 * W8_64159) * num(m3_64158)))); }), Value(({ Value t142278 = ({ const Value t142273[] = {({ const Value t142274 = get(K_64151, NM(63), SITE(95056)); ({ const Value t142275[] = {add(get(i_64152, NM(64), SITE(95057)), Value((a2_64170 * W8_64159))), get(i_64152, NM(88), SITE(95058))}; invoke(t142274, NM(6), SITE(95059), t142275, uint32_t(2)); }); }), get(i_64152, NM(88), SITE(95060))}; call(PY_64156, undefined, t142273, uint32_t(2)); }); (num(t142278) - (((13.0 * (1.0 - (a2_64170 * a2_64170))) * (0.35 + (0.4 * num(({ const Value t142276 = T4_64153; ({ const Value t142277[] = {Value(j_64169)}; invoke(t142276, NM(108), SITE(95061), t142277, uint32_t(1)); }); }))))) * num(m3_64158))); })), Value(Jmax(num(m3_64158), 2.0)), get(T4_64153, NM(204), SITE(95062))}; call(G.pen4_1731, undefined, t142271, uint32_t(5)); });
(void)({ const Value t142279 = P14_64171; ({ const Value t142280[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t142281 = T4_64153; ({ const Value t142282[] = {({ Value t142284 = G.STRONG_1990; element(t142284, Jmod(num(({ double t142283 = (j_64169 * 2.0); add(Value(t142283), get(i_64152, NM(86), SITE(95063))); })), 9.0)); })}; invoke(t142281, NM(206), SITE(95064), t142282, uint32_t(1)); }); }), Value(false)}; invoke(t142279, NM(212), SITE(95065), t142280, uint32_t(6)); }); });
(void)({ const Value t142285 = P14_64171; ({ const Value t142286[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t142287 = T4_64153; ({ const Value t142288[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t142287, NM(206), SITE(95066), t142288, uint32_t(1)); }); })}; invoke(t142285, NM(215), SITE(95067), t142286, uint32_t(4)); }); });
(void)({ const Value t142289 = P14_64171; ({ const Value t142290[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t142291 = T4_64153; ({ const Value t142292[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t142291, NM(206), SITE(95068), t142292, uint32_t(1)); }); }), Value(false)}; invoke(t142289, NM(212), SITE(95069), t142290, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 68197
Value w10441(const Call& c) { (void)c;     Value a2_64207 = c[0]; 
return listed({listed({a2_64207, Value(0.0)}), listed({a2_64207, Value(4.4)})});
}
// function 69653
Value w10592(const Call& c) { (void)c;   const Value a2_64789 = c.fn->held_()[0]; const Value b_64790 = c.fn->held_()[1];  Value i_64792 = c[0]; 
return Value((num(({ Value t144098 = element(a2_64789, i_64792); add(t144098, element(b_64790, i_64792)); })) / 2.0));
}
// bamboo 69826
Value w10616(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144310[] = {Value(5.0), ({ const Value t144311[] = {G.bamboo_2098}; call(G.mid3_2104, undefined, t144311, uint32_t(1)); })}; call(G.set6_2087, undefined, t144310, uint32_t(2)); });
}
// sampans 70885
Value w10658(const Call& c) { Globals& G = *now_; (void)c;     Value K_65264 = c[0]; Value i_65265 = c[1]; Value T4_65266 = c[2]; 
const Value t145286 = T4_65266; needObject(t145286); Value r_65267 = get(t145286, NM(108), SITE(96878)); const Value t145287 = K_65264; needObject(t145287); Value c2_65268 = get(t145287, NM(110), SITE(96879)); double end_65269 = (less(({ Value t145290; t145290 = ({ const Value t145294 = get(({ Value t145293 = get(K_65264, NM(351), SITE(96882)); element(t145293, get(({ const Value t145291 = get(K_65264, NM(101), SITE(96883)); ({ const Value t145292[] = {get(i_65265, NM(64), SITE(96884)), Value(12.0)}; invoke(t145291, NM(6), SITE(96885), t145292, uint32_t(2)); }); }), NM(355), SITE(96886))); }), NM(400), SITE(96887)); if (t145294.none()) goto L145289; get(t145294, NM(401), SITE(96888)); }); L145289: t145290; }), Value(1.0), 1) ? (num(({ const Value t145288[] = {get(K_65264, NM(101), SITE(96880)), get(i_65265, NM(64), SITE(96881))}; call(G.far2_359, undefined, t145288, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_65269 < 130.0)) {
return undefined;
}
{ double j_65270 = 0.0;
for (; (j_65270 < 4.0); (j_65270 = (j_65270 + 1.0))) {
{
const Value t145300 = listOf(({ const Value t145296[] = {({ Value t145298 = get(K_65264, NM(105), SITE(96889)); add(t145298, Value((300.0 * num(({ const Value t145297[] = {Value((4.0 + j_65270))}; call(r_65267, undefined, t145297, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t145299[] = {Value(j_65270)}; call(r_65267, undefined, t145299, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_1875, undefined, t145296, uint32_t(4)); })); Value run9_65271 = element(t145300, 0.0); Value off3_65272 = element(t145300, 1.0); Value turned3_65273 = element(t145300, 2.0); Value z_65274 = add(Value((104.0 + (((end_65269 - 104.0) * j_65270) / 3.0))), off3_65272); double m3_65275 = ({ Value t145301 = get(K_65264, NM(166), SITE(96890)); (num(t145301) / num(add(z_65274, get(K_65264, NM(257), SITE(96891))))); }); Value P14_65276 = ({ const Value t145302[] = {K_65264, ({ const Value t145303 = K_65264; ({ const Value t145304[] = {add(get(i_65265, NM(64), SITE(96892)), run9_65271), z_65274}; invoke(t145303, NM(268), SITE(96893), t145304, uint32_t(2)); }); }), ({ const Value t145305 = K_65264; ({ const Value t145306[] = {({ const Value t145307[] = {K_65264}; call(G.level_2128, undefined, t145307, uint32_t(1)); }), z_65274}; invoke(t145305, NM(269), SITE(96894), t145306, uint32_t(2)); }); }), Value(m3_65275), get(T4_65266, NM(204), SITE(96895)), ({ const Value t145308[] = {turned3_65273, Value(0.4)}; call(G.broad_1876, undefined, t145308, uint32_t(2)); })}; call(G.pen5_2079, undefined, t145302, uint32_t(6)); });
(void)({ const double t145309 = 0.9; set(c2_65268, NM(144), Value(t145309), SITE(96896)); t145309; });
bool barge_65277 = ((j_65270 == 3.0) && less(({ const Value t145310[] = {Value(9.0)}; call(r_65267, undefined, t145310, uint32_t(1)); }), Value(0.7), 0));
if (barge_65277) {
{
(void)({ const Value t145311 = P14_65276; ({ const Value t145312[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t145313 = T4_65266; ({ const Value t145314[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t145313, NM(206), SITE(96897), t145314, uint32_t(1)); }); })}; invoke(t145311, NM(461), SITE(96898), t145312, uint32_t(2)); }); });
(void)({ const Value t145315 = P14_65276; ({ const Value t145316[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t145317 = T4_65266; ({ const Value t145318[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t145317, NM(206), SITE(96899), t145318, uint32_t(1)); }); })}; invoke(t145315, NM(212), SITE(96900), t145316, uint32_t(5)); }); });
(void)({ const Value t145319 = P14_65276; ({ const Value t145320[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t145321 = T4_65266; ({ const Value t145322[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t145321, NM(206), SITE(96901), t145322, uint32_t(1)); }); })}; invoke(t145319, NM(211), SITE(96902), t145320, uint32_t(2)); }); });
(void)({ const Value t145323 = P14_65276; ({ const Value t145324[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t145325[] = {K_65264, Value(0.1), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t145325, uint32_t(3)); })}; invoke(t145323, NM(212), SITE(96903), t145324, uint32_t(5)); }); });
(void)({ const Value t145326 = P14_65276; ({ const Value t145327[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t145328 = T4_65266; ({ const Value t145329[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t145328, NM(206), SITE(96904), t145329, uint32_t(1)); }); })}; invoke(t145326, NM(215), SITE(96905), t145327, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t145330[] = {K_65264, P14_65276, Value(0.0), Value(7.0), ({ const Value t145331 = T4_65266; ({ const Value t145332[] = {({ Value t145333 = G.TEAK_2118; element(t145333, j_65270); })}; invoke(t145331, NM(206), SITE(96906), t145332, uint32_t(1)); }); })}; call(G.boat_2125, undefined, t145330, uint32_t(5)); });
if ((m3_65275 > 1.6)) {
{
Value Q_65278 = ({ const Value t145334[] = {K_65264, ({ const Value t145335 = P14_65276; ({ const Value t145336[] = {Value((-2.4))}; invoke(t145335, NM(90), SITE(96907), t145336, uint32_t(1)); }); }), ({ const Value t145337 = P14_65276; ({ const Value t145338[] = {Value(0.6)}; invoke(t145337, NM(207), SITE(96908), t145338, uint32_t(1)); }); }), Value(m3_65275), get(T4_65266, NM(204), SITE(96909)), get(P14_65276, NM(96), SITE(96910))}; call(G.pen5_2079, undefined, t145334, uint32_t(6)); }); double w_65279 = (std::sin(({ double t145339 = (num(get(K_65264, NM(105), SITE(96911))) * 1.6); (t145339 + j_65270); })) * 0.2);
(void)({ const Value t145340 = Q_65278; ({ const Value t145341[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t145342 = T4_65266; ({ const Value t145343[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t145342, NM(206), SITE(96912), t145343, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_65275)))}; invoke(t145340, NM(213), SITE(96913), t145341, uint32_t(3)); }); });
(void)({ const Value t145344 = Q_65278; ({ const Value t145345[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_65279 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_65279 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t145346 = T4_65266; ({ const Value t145347[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t145346, NM(206), SITE(96914), t145347, uint32_t(1)); }); })}; invoke(t145344, NM(211), SITE(96915), t145345, uint32_t(2)); }); });
(void)({ const Value t145348 = Q_65278; ({ const Value t145349[] = {listed({listed({listed({Value((0.2 + (w_65279 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_65279)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_65279)), Value(1.9)}), listed({Value((1.8 - w_65279)), Value((-0.7))})})}), get(T4_65266, NM(204), SITE(96916)), Value(1.0)}; invoke(t145348, NM(213), SITE(96917), t145349, uint32_t(3)); }); });
(void)({ const Value t145350[] = {K_65264, ({ const Value t145351 = Q_65278; ({ const Value t145352[] = {Value((0.1 + (w_65279 * 0.4)))}; invoke(t145351, NM(90), SITE(96918), t145352, uint32_t(1)); }); }), ({ const Value t145353 = P14_65276; ({ const Value t145354[] = {Value(0.6)}; invoke(t145353, NM(207), SITE(96919), t145354, uint32_t(1)); }); }), Value(m3_65275), Value(1.62), Value(0.3), z_65274}; call(G.cone4_2120, undefined, t145350, uint32_t(7)); });
}
}
}
}
(void)({ const Value t145355 = P14_65276; ({ const Value t145356[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t145357 = K_65264; ({ const Value t145358[] = {({ const Value t145359 = K_65264; ({ const Value t145360[] = {get(get(K_65264, NM(154), SITE(96920)), NM(204), SITE(96921)), G.WHITE12_2069, Value((0.4 * num(get(get(K_65264, NM(154), SITE(96922)), NM(231), SITE(96923)))))}; invoke(t145359, NM(199), SITE(96924), t145360, uint32_t(3)); }); }), Value(0.35)}; invoke(t145357, NM(198), SITE(96925), t145358, uint32_t(2)); }); }), Value(0.8)}; invoke(t145355, NM(213), SITE(96926), t145356, uint32_t(3)); }); });
if (less(get(get(K_65264, NM(154), SITE(96927)), NM(189), SITE(96928)), Value(0.01), 1)) {
(void)({ const Value t145361[] = {K_65264, P14_65276, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2116, Value(0.9), Value(2.0)}; call(G.lampRow_2129, undefined, t145361, uint32_t(6)); });
}
}
} }
return undefined;
}
// basketboats 71678
Value w10719(const Call& c) { Globals& G = *now_; (void)c;     Value K_65862 = c[0]; Value q2_65863 = c[1]; Value T4_65864 = c[2]; 
Value P14_65865 = ({ const Value t147082[] = {K_65862, get(T4_65864, NM(0), SITE(98115)), get(T4_65864, NM(33), SITE(98116)), get(T4_65864, NM(200), SITE(98117)), get(T4_65864, NM(205), SITE(98118))}; call(G.pen5_2079, undefined, t147082, uint32_t(5)); }); Value f3_65866 = get(T4_65864, NM(143), SITE(98119)); double n3_65867 = (3.0 + double(i32((num(({ const Value t147083 = T4_65864; ({ const Value t147084[] = {Value(1.0)}; invoke(t147083, NM(108), SITE(98120), t147084, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t147085 = 0.9; set(get(K_65862, NM(110), SITE(98121)), NM(144), Value(t147085), SITE(98122)); t147085; });
{ double j_65868 = 0.0;
for (; (j_65868 < n3_65867); (j_65868 = (j_65868 + 1.0))) {
{
double a2_65869 = ((j_65868 - (n3_65867 / 2.0)) * 2.6);
(void)({ const Value t147087 = P14_65865; ({ const Value t147088[] = {listed({listed({Value((a2_65869 - 1.05)), Value(0.0)}), listed({Value((a2_65869 - 1.0)), Value(0.82), Value(a2_65869), Value(0.85)}), listed({Value((a2_65869 + 1.0)), Value(0.82), Value((a2_65869 + 1.05)), Value(0.0)})}), ({ const Value t147089[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_65866, undefined, t147089, uint32_t(1)); })}; invoke(t147087, NM(461), SITE(98123), t147088, uint32_t(2)); }); });
if (less(get(T4_65864, NM(200), SITE(98124)), Value(3.4), 1)) {
for (Walk t147090(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t147090.next();) { Value u_65870 = t147090.now();
(void)({ const Value t147091 = P14_65865; ({ const Value t147092[] = {listed({listed({add(Value(a2_65869), u_65870), Value(0.02)}), listed({Value((a2_65869 + (num(u_65870) * 0.7))), Value(0.5), Value((a2_65869 + (num(u_65870) * 0.3))), Value(0.82)})}), null, ({ const Value t147093 = K_65862; ({ const Value t147094[] = {G.BLACK11_2071, Value(0.2)}; invoke(t147093, NM(198), SITE(98125), t147094, uint32_t(2)); }); })}; invoke(t147091, NM(461), SITE(98126), t147092, uint32_t(3)); }); });
}
}
}
} }
{
Value X_65871 = ({ Value t147095 = add(get(q2_65863, NM(64), SITE(98127)), Value(7.0)); add(t147095, Value((3.0 * std::sin((num(get(K_65862, NM(105), SITE(98128))) * 0.1))))); }); const Value t147097 = listOf(({ const Value t147096[] = {K_65862, X_65871, get(q2_65863, NM(88), SITE(98129))}; call(G.foot4_2121, undefined, t147096, uint32_t(3)); })); Value x_65872 = element(t147097, 0.0); Value y_65873 = element(t147097, 1.0); Value m3_65874 = element(t147097, 2.0); Value Q_65875 = ({ const Value t147098[] = {K_65862, x_65872, y_65873, m3_65874, get(T4_65864, NM(205), SITE(98130))}; call(G.pen5_2079, undefined, t147098, uint32_t(5)); });
(void)({ const Value t147099 = K_65862; ({ const Value t147100[] = {X_65871, get(q2_65863, NM(88), SITE(98131)), ({ Obj* t147101 = object(3); copyInto(t147101, ({ const Value t147102 = K_65862; ({ const Value t147103[] = {get(q2_65863, NM(92), SITE(98132))}; invoke(t147102, NM(330), SITE(98133), t147103, uint32_t(1)); }); })); t147101->put(NM(93), Value((num(get(K_65862, NM(105), SITE(98134))) * 2.4))); t147101->put(NM(96), Value(((std::cos((num(get(K_65862, NM(105), SITE(98135))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t147101}; })}; invoke(t147099, NM(107), SITE(98136), t147100, uint32_t(3)); }); });
(void)({ const Value t147104 = Q_65875; ({ const Value t147105[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t147106[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_65866, undefined, t147106, uint32_t(1)); })}; invoke(t147104, NM(461), SITE(98137), t147105, uint32_t(2)); }); });
}
return undefined;
}
// function 71773
Value w10727(const Call& c) { (void)c;   const double hop2_65936 = num(c.fn->held_()[0]);  Value e_65941 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_65941) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_65941) * 0.55))), Value((1.55 + ((hop2_65936 * 0.2) * num(e_65941))))})});
}
// tinlake 73362
Value w10815(const Call& c) { Globals& G = *now_; (void)c;     Value K_66517 = c[0]; Value i_66518 = c[1]; Value T4_66519 = c[2]; 
const Value t148997 = K_66517; needObject(t148997); Value c2_66520 = get(t148997, NM(110), SITE(99266)); Value L3_66521 = get(t148997, NM(154), SITE(99267)); Value css11_66522 = get(t148997, NM(198), SITE(99268)); Value mixc14_66523 = get(t148997, NM(199), SITE(99269)); const Value t148998 = T4_66519; needObject(t148998); Value r_66524 = get(t148998, NM(108), SITE(99270)); Value X_66525 = get(i_66518, NM(64), SITE(99271)); double zf_66526 = 118.0; double zn_66527 = 57.0; Value H6_66528 = ({ const Value t148999 = get(K_66517, NM(63), SITE(99272)); ({ const Value t149000[] = {X_66525, Value(72.0)}; invoke(t148999, NM(6), SITE(99273), t149000, uint32_t(2)); }); }); Value sd_66529 = get(get(K_66517, NM(101), SITE(99274)), NM(86), SITE(99275)); Value pale2_66532 = ({ const Value t149001 = T4_66519; ({ const Value t149002[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t149001, NM(206), SITE(99276), t149002, uint32_t(1)); }); }); Value y02_66533 = element(f10816(0.0, Value(zf_66526), K_66517, X_66525, H6_66528), 1.0); Value y12_66534 = element(f10816(0.0, Value(zn_66527), K_66517, X_66525, H6_66528), 1.0); double m3_66535 = ({ Value t149003 = get(K_66517, NM(166), SITE(99277)); (num(t149003) / num(add(Value(zf_66526), get(K_66517, NM(257), SITE(99278))))); });
{
Value Q_66551 = ({ const Value t149004[] = {K_66517, ({ const Value t149005 = K_66517; ({ const Value t149006[] = {X_66525, Value(zf_66526)}; invoke(t149005, NM(268), SITE(99279), t149006, uint32_t(2)); }); }), y02_66533, Value(m3_66535), get(T4_66519, NM(204), SITE(99280))}; call(G.pen5_2079, undefined, t149004, uint32_t(5)); });
(void)({ const double t149007 = 0.8; set(c2_66520, NM(144), Value(t149007), SITE(99281)); t149007; });
for (Walk t149008(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t149008.next();) { const Value t149009 = listOf(t149008.now()); Value a2_66552 = element(t149009, 0.0); Value w_66553 = element(t149009, 1.0); Value h4_66554 = element(t149009, 2.0);
{
double h1_66555 = (num(h4_66554) * (0.7 + (0.5 * num(({ const Value t149010[] = {add(a2_66552, Value(90.0))}; call(r_66524, undefined, t149010, uint32_t(1)); })))));
(void)({ const Value t149011 = Q_66551; ({ const Value t149012[] = {listed({listed({Value((num(a2_66552) - num(w_66553))), Value((-1.0))}), listed({Value((num(a2_66552) - (num(w_66553) * 0.3))), Value((h1_66555 * 0.8))}), listed({a2_66552, Value(h1_66555)}), listed({add(a2_66552, Value((num(w_66553) * 0.4))), Value((h1_66555 * 0.7))}), listed({add(a2_66552, w_66553), Value((-1.0))})}), pale2_66532}; invoke(t149011, NM(211), SITE(99282), t149012, uint32_t(2)); }); });
(void)({ const Value t149013 = Q_66551; ({ const Value t149014[] = {listed({listed({a2_66552, Value(h1_66555)}), listed({add(a2_66552, Value((num(w_66553) * 0.4))), Value((h1_66555 * 0.7))}), listed({add(a2_66552, w_66553), Value((-1.0))}), listed({add(a2_66552, Value((num(w_66553) * 0.3))), Value((-1.0))}), listed({add(a2_66552, Value((num(w_66553) * 0.16))), Value((h1_66555 * 0.5))})}), ({ const Value t149015[] = {K_66517, Value(0.1)}; call(G.shade5_2150, undefined, t149015, uint32_t(2)); }), Value(false)}; invoke(t149013, NM(211), SITE(99283), t149014, uint32_t(3)); }); });
(void)({ const Value t149016 = Q_66551; ({ const Value t149017[] = {listed({listed({listed({Value((num(a2_66552) - (num(w_66553) * 0.2))), Value((h1_66555 * 0.7))}), listed({Value((num(a2_66552) - (num(w_66553) * 0.4))), Value((h1_66555 * 0.2))})}), listed({listed({add(a2_66552, Value((num(w_66553) * 0.1))), Value((h1_66555 * 0.75))}), listed({a2_66552, Value((h1_66555 * 0.25))})})}), ({ const Value t149018[] = {K_66517, Value(0.16)}; call(G.shade5_2150, undefined, t149018, uint32_t(2)); }), Value(0.7)}; invoke(t149016, NM(213), SITE(99284), t149017, uint32_t(3)); }); });
}
}
}
(void)f10817(1.1, c2_66520, sd_66529, i_66518, zn_66527, zf_66526, K_66517, X_66525, H6_66528);
(void)({ const Value t149019 = pale2_66532; set(c2_66520, NM(49), t149019, SITE(99285)); t149019; });
(void)({ const Value t149020 = c2_66520; invoke(t149020, NM(143), SITE(99286), nullptr, uint32_t(0)); });
(void)f10817(1.0, c2_66520, sd_66529, i_66518, zn_66527, zf_66526, K_66517, X_66525, H6_66528);
Value g_66536 = ({ const Value t149021 = c2_66520; ({ const Value t149022[] = {Value(0.0), y02_66533, Value(0.0), y12_66534}; invoke(t149021, NM(233), SITE(99287), t149022, uint32_t(4)); }); }); Value deep4_66537 = ({ const Value t149023[] = {({ const Value t149024 = L3_66521; ({ const Value t149025[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t149024, NM(237), SITE(99288), t149025, uint32_t(1)); }); }), get(L3_66521, NM(63), SITE(99289)), Value((0.1 + (0.6 * (1.0 - num(get(L3_66521, NM(231), SITE(99290)))))))}; call(mixc14_66523, undefined, t149023, uint32_t(3)); });
(void)({ const Value t149026 = g_66536; ({ const Value t149027[] = {Value(0.0), ({ const Value t149028[] = {({ const Value t149029[] = {deep4_66537, get(L3_66521, NM(246), SITE(99291)), Value(0.4)}; call(mixc14_66523, undefined, t149029, uint32_t(3)); })}; call(css11_66522, undefined, t149028, uint32_t(1)); })}; invoke(t149026, NM(234), SITE(99292), t149027, uint32_t(2)); }); });
(void)({ const Value t149030 = g_66536; ({ const Value t149031[] = {Value(1.0), ({ const Value t149032[] = {deep4_66537}; call(css11_66522, undefined, t149032, uint32_t(1)); })}; invoke(t149030, NM(234), SITE(99293), t149031, uint32_t(2)); }); });
(void)({ const Value t149033 = g_66536; set(c2_66520, NM(49), t149033, SITE(99294)); t149033; });
(void)({ const Value t149034 = c2_66520; invoke(t149034, NM(143), SITE(99295), nullptr, uint32_t(0)); });
(void)({ const Value t149036 = ({ const Value t149035[] = {get(K_66517, NM(204), SITE(99296)), Value(0.4)}; call(css11_66522, undefined, t149035, uint32_t(2)); }); set(c2_66520, NM(140), t149036, SITE(99297)); t149036; });
(void)({ const Value t149037 = c2_66520; invoke(t149037, NM(145), SITE(99298), nullptr, uint32_t(0)); });
{ double e_66556 = 0.0;
for (; (e_66556 < 14.0); (e_66556 = (e_66556 + 1.0))) {
{
const Value t149043 = listOf(({ double t149042 = ((num(({ const Value t149039[] = {Value(e_66556)}; call(r_66524, undefined, t149039, uint32_t(1)); })) - 0.5) * 80.0); f10816(t149042, ({ const Value t149040[] = {Value((zn_66527 + 9.0)), Value((zf_66526 - 16.0)), ({ const Value t149041[] = {Value((e_66556 + 10.0))}; call(r_66524, undefined, t149041, uint32_t(1)); })}; call(G.mix_26, undefined, t149040, uint32_t(3)); }), K_66517, X_66525, H6_66528); })); Value px4_66557 = element(t149043, 0.0); Value py3_66558 = element(t149043, 1.0);
(void)({ const Value t149046 = ({ const Value t149044[] = {({ const Value t149045[] = {get(L3_66521, NM(204), SITE(99299)), G.WHITE13_2145, Value((0.5 * num(get(L3_66521, NM(231), SITE(99300)))))}; call(mixc14_66523, undefined, t149045, uint32_t(3)); }), Value(0.34)}; call(css11_66522, undefined, t149044, uint32_t(2)); }); set(c2_66520, NM(49), t149046, SITE(99301)); t149046; });
(void)({ const Value t149047 = c2_66520; ({ const Value t149048[] = {add(px4_66557, Value((2.0 * std::sin(({ double t149049 = (num(get(K_66517, NM(105), SITE(99302))) * 0.6); (t149049 + e_66556); }))))), py3_66558, Value((6.0 + (9.0 * num(({ const Value t149050[] = {Value((e_66556 + 20.0))}; call(r_66524, undefined, t149050, uint32_t(1)); }))))), Value(0.9)}; invoke(t149047, NM(243), SITE(99303), t149048, uint32_t(4)); }); });
}
} }
double zz_66538 = 84.0; const Value t149052 = listOf(f10816(((num(({ const Value t149051[] = {Value(30.0)}; call(r_66524, undefined, t149051, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_66538), K_66517, X_66525, H6_66528)); Value px3_66539 = element(t149052, 0.0); Value py2_66540 = element(t149052, 1.0); Value P14_66541 = ({ const Value t149053[] = {K_66517, px3_66539, py2_66540, Value(({ Value t149054 = get(K_66517, NM(166), SITE(99304)); (num(t149054) / num(add(Value(zz_66538), get(K_66517, NM(257), SITE(99305))))); })), get(T4_66519, NM(204), SITE(99306)), Value((less(({ const Value t149055[] = {Value(31.0)}; call(r_66524, undefined, t149055, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2079, undefined, t149053, uint32_t(6)); }); Value rust2_66542 = ({ const Value t149056 = T4_66519; ({ const Value t149057[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t149056, NM(206), SITE(99307), t149057, uint32_t(1)); }); });
(void)({ const Value t149058[] = {K_66517, px3_66539, py2_66540, Value((10.0 * num(get(P14_66541, NM(200), SITE(99308))))), Value((1.6 * num(get(P14_66541, NM(200), SITE(99309)))))}; call(G.mirrorOf_2126, undefined, t149058, uint32_t(5)); });
(void)({ const Value t149059 = P14_66541; ({ const Value t149060[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_66542}; invoke(t149059, NM(212), SITE(99310), t149060, uint32_t(5)); }); });
(void)({ const Value t149061 = P14_66541; ({ const Value t149062[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t149063 = T4_66519; ({ const Value t149064[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t149063, NM(206), SITE(99311), t149064, uint32_t(1)); }); })}; invoke(t149061, NM(212), SITE(99312), t149062, uint32_t(5)); }); });
(void)({ const Value t149065 = P14_66541; ({ const Value t149066[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_66542}; invoke(t149065, NM(211), SITE(99313), t149066, uint32_t(2)); }); });
(void)({ const Value t149067 = P14_66541; ({ const Value t149068[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_66542, Value(Jmax(1.1, (0.36 * num(get(P14_66541, NM(200), SITE(99314))))))}; invoke(t149067, NM(213), SITE(99315), t149068, uint32_t(3)); }); });
{ double e_66559 = 0.0;
for (; (e_66559 < 4.0); (e_66559 = (e_66559 + 1.0))) {
(void)({ const Value t149070 = P14_66541; ({ const Value t149071[] = {Value(((-5.0) + (e_66559 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t149072[] = {K_66517, Value(0.5)}; call(G.shade5_2150, undefined, t149072, uint32_t(2)); }), Value(false)}; invoke(t149070, NM(212), SITE(99316), t149071, uint32_t(6)); }); });
} }
if (less(get(L3_66521, NM(189), SITE(99317)), Value(0.01), 1)) {
(void)({ const Value t149073[] = {K_66517, P14_66541, listed({listed({Value(0.0), Value(6.0)})}), G.WARM12_2146, Value(0.7), Value(2.0)}; call(G.lampRow_2129, undefined, t149073, uint32_t(6)); });
}
return undefined;
}
// villagemosque 73432
Value w10820(const Call& c) { Globals& G = *now_; (void)c;     Value K_66577 = c[0]; Value i_66578 = c[1]; Value T4_66579 = c[2]; 
const Value t149153 = T4_66579; needObject(t149153); Value r_66580 = get(t149153, NM(108), SITE(99351)); Value P14_66581 = ({ const Value t149154[] = {K_66577, T4_66579, Value((less(({ const Value t149155[] = {Value(1.0)}; call(r_66580, undefined, t149155, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2149, undefined, t149154, uint32_t(4)); }); Value wall4_66582 = ({ const Value t149156 = T4_66579; ({ const Value t149157[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t149156, NM(206), SITE(99352), t149157, uint32_t(1)); }); }); Value green4_66583 = ({ const Value t149158 = T4_66579; ({ const Value t149159[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t149158, NM(206), SITE(99353), t149159, uint32_t(1)); }); }); Value gold_66584 = ({ const Value t149160 = T4_66579; ({ const Value t149161[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t149160, NM(206), SITE(99354), t149161, uint32_t(1)); }); }); bool old3_66585 = less(({ const Value t149162[] = {Value(2.0)}; call(r_66580, undefined, t149162, uint32_t(1)); }), Value(0.5), 0); const Value t149163 = K_66577; needObject(t149163); Value L3_66586 = get(t149163, NM(154), SITE(99355));
(void)({ const Value t149164 = P14_66581; ({ const Value t149165[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t149166 = T4_66579; ({ const Value t149167[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t149166, NM(206), SITE(99356), t149167, uint32_t(1)); }); })}; invoke(t149164, NM(212), SITE(99357), t149165, uint32_t(5)); }); });
(void)({ const Value t149168 = P14_66581; ({ const Value t149169[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall4_66582}; invoke(t149168, NM(212), SITE(99358), t149169, uint32_t(5)); }); });
{ double e_66588 = 0.0;
for (; (e_66588 < 5.0); (e_66588 = (e_66588 + 1.0))) {
{
double a3_66589 = ((-7.0) + (e_66588 * 3.5));
(void)({ const Value t149171 = P14_66581; ({ const Value t149172[] = {listed({listed({Value((a3_66589 - 1.0)), Value(0.6)}), listed({Value((a3_66589 - 1.0)), Value(2.6)}), listed({Value((a3_66589 - 0.9)), Value(3.6), Value(a3_66589), Value(4.0)}), listed({Value((a3_66589 + 0.9)), Value(3.6), Value((a3_66589 + 1.0)), Value(2.6)}), listed({Value((a3_66589 + 1.0)), Value(0.6)})}), ((e_66588 == 2.0) ? ({ const Value t149173 = T4_66579; ({ const Value t149174[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t149173, NM(206), SITE(99359), t149174, uint32_t(1)); }); }) : ({ const Value t149175[] = {K_66577, Value((0.1 + (0.1 * e_66588)))}; call(G.pane3_2078, undefined, t149175, uint32_t(2)); }))}; invoke(t149171, NM(461), SITE(99360), t149172, uint32_t(2)); }); });
}
} }
(void)({ const Value t149176 = P14_66581; ({ const Value t149177[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_66583}; invoke(t149176, NM(212), SITE(99361), t149177, uint32_t(5)); }); });
if (old3_66585) {
for (Walk t149178(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t149178.next();) { const Value t149179 = listOf(t149178.now()); Value w_66590 = element(t149179, 0.0); Value y_66591 = element(t149179, 1.0); Value h4_66592 = element(t149179, 2.0);
{
(void)({ const Value t149180 = P14_66581; ({ const Value t149181[] = {listed({listed({Value((-num(w_66590))), y_66591}), listed({Value(((-num(w_66590)) * 0.4)), add(y_66591, h4_66592)}), listed({Value((num(w_66590) * 0.4)), add(y_66591, h4_66592)}), listed({w_66590, y_66591})}), green4_66583}; invoke(t149180, NM(211), SITE(99362), t149181, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t149182 = P14_66581; ({ const Value t149183[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall4_66582}; invoke(t149182, NM(212), SITE(99363), t149183, uint32_t(5)); }); });
(void)({ const Value t149184 = P14_66581; ({ const Value t149185[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold_66584}; invoke(t149184, NM(461), SITE(99364), t149185, uint32_t(2)); }); });
}
}
(void)({ const Value t149186 = P14_66581; ({ const Value t149187[] = {listed({listed({listed({Value(0.0), Value((old3_66585 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_66585 ? 14.0 : 13.4))})})}), gold_66584, Value(1.3)}; invoke(t149186, NM(213), SITE(99365), t149187, uint32_t(3)); }); });
double a2_66587 = 13.0;
(void)({ const Value t149188 = P14_66581; ({ const Value t149189[] = {Value((a2_66587 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall4_66582}; invoke(t149188, NM(212), SITE(99366), t149189, uint32_t(5)); }); });
(void)({ const Value t149190 = P14_66581; ({ const Value t149191[] = {Value((a2_66587 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_66583}; invoke(t149190, NM(212), SITE(99367), t149191, uint32_t(5)); }); });
(void)({ const Value t149192 = P14_66581; ({ const Value t149193[] = {Value((a2_66587 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall4_66582}; invoke(t149192, NM(212), SITE(99368), t149193, uint32_t(5)); }); });
(void)({ const Value t149194 = P14_66581; ({ const Value t149195[] = {listed({listed({Value((a2_66587 - 1.1)), Value(15.6)}), listed({Value((a2_66587 - 1.2)), Value(17.2), Value(a2_66587), Value(18.4)}), listed({Value((a2_66587 + 1.2)), Value(17.2), Value((a2_66587 + 1.1)), Value(15.6)})}), (old3_66585 ? green4_66583 : gold_66584)}; invoke(t149194, NM(461), SITE(99369), t149195, uint32_t(2)); }); });
(void)({ const Value t149196[] = {K_66577, P14_66581, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t149197 = T4_66579; ({ const Value t149198[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t149197, NM(206), SITE(99370), t149198, uint32_t(1)); }); })}; call(G.plant3_2123, undefined, t149196, uint32_t(6)); });
if (less(get(L3_66586, NM(189), SITE(99371)), Value(0.01), 1)) {
{
(void)({ const Value t149199[] = {K_66577, ({ const Value t149200 = P14_66581; ({ const Value t149201[] = {Value(0.0)}; invoke(t149200, NM(90), SITE(99372), t149201, uint32_t(1)); }); }), ({ const Value t149202 = P14_66581; ({ const Value t149203[] = {Value(5.0)}; invoke(t149202, NM(207), SITE(99373), t149203, uint32_t(1)); }); }), Value((14.0 * num(get(T4_66579, NM(200), SITE(99374))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L3_66586, NM(189), SITE(99375)))))}; call(G.glow2_2080, undefined, t149199, uint32_t(6)); });
(void)({ const Value t149204[] = {K_66577, P14_66581, listed({listed({listed({Value((a2_66587 - 1.7)), Value(12.9)}), listed({Value((a2_66587 + 1.7)), Value(12.9)})})}), get(G.NEON3_2074, NM(25), SITE(99376)), Value(1.2)}; call(G.tube4_2081, undefined, t149204, uint32_t(5)); });
(void)({ const Value t149205[] = {K_66577, P14_66581, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM12_2146, Value(1.0), Value(2.6)}; call(G.lampRow_2129, undefined, t149205, uint32_t(6)); });
}
}
return undefined;
}
// function 74562
Value w10897(const Call& c) { (void)c;     Value __67153 = c[0]; Value e_67154 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_67154) * 2.0)))}), listed({Value((134.0 - (num(e_67154) * 13.0))), Value(15.0)})});
}
// plain4 75348
Value w10990(const Call& c) { (void)c;     Value t152465 = c[0]; if (t152465.undef()) t152465 = Value(object()); const Value t152466 = t152465; needObject(t152466); Value t152467 = get(t152466, NM(429), SITE(101378)); if (t152467.undef()) t152467 = Value(260.0); Value low9_67752 = t152467; Value t152468 = get(t152466, NM(2905), SITE(101379)); if (t152468.undef()) t152468 = Value(1.4); Value bumps_67753 = t152468; Value t152469 = get(t152466, NM(626), SITE(101380)); if (t152469.undef()) t152469 = Value(0.002); Value lift6_67754 = t152469; 
return Value(function(w10991, "", 5, {bumps_67753, lift6_67754, low9_67752}, 2));
}
// fair 77141
Value w11121(const Call& c) { Globals& G = *now_; (void)c;     Value e_68163 = c[0]; 
return ({ const Value t153396 = ({ const Value t153395[] = {e_68163}; call(G.day12_2280, undefined, t153395, uint32_t(1)); }); !truthy(t153396) ? t153396 : Value(less(get(get(e_68163, NM(102), SITE(101847)), NM(83), SITE(101848)), Value(0.15), 0)); });
}
// cropduster 79959
Value w11339(const Call& c) { Globals& G = *now_; (void)c;     Value K_69489 = c[0]; Value q2_69490 = c[1]; Value T4_69491 = c[2]; 
const Value t157075 = K_69489; needObject(t157075); Value c2_69492 = get(t157075, NM(110), SITE(104081)); Value D9_69493 = ({ const Value t157076[] = {({ Value t157079 = get(K_69489, NM(105), SITE(104082)); add(t157079, Value((num(({ const Value t157077 = T4_69491; ({ const Value t157078[] = {Value(1.0)}; invoke(t157077, NM(108), SITE(104083), t157078, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1877, undefined, t157076, uint32_t(1)); }); Value z_69494 = ({ Value t157080 = get(q2_69490, NM(88), SITE(104084)); add(t157080, get(D9_69493, NM(835), SITE(104085))); }); double m3_69495 = ({ Value t157081 = get(K_69489, NM(166), SITE(104086)); (num(t157081) / num(add(z_69494, get(K_69489, NM(257), SITE(104087))))); }); Value x_69496 = ({ const Value t157082 = K_69489; ({ const Value t157083[] = {({ Value t157084 = get(q2_69490, NM(64), SITE(104088)); add(t157084, get(D9_69493, NM(0), SITE(104089))); }), z_69494}; invoke(t157082, NM(268), SITE(104090), t157083, uint32_t(2)); }); }); Value y_69497 = ({ const Value t157085 = K_69489; ({ const Value t157086[] = {({ Value t157088 = ({ const Value t157087[] = {K_69489, get(q2_69490, NM(64), SITE(104091)), z_69494}; call(G.floorOf_1878, undefined, t157087, uint32_t(3)); }); add(t157088, get(D9_69493, NM(616), SITE(104092))); }), z_69494}; invoke(t157085, NM(269), SITE(104093), t157086, uint32_t(2)); }); }); Value k_69498 = ({ const Value t157089[] = {get(D9_69493, NM(167), SITE(104094)), Value(0.3)}; call(G.broad_1876, undefined, t157089, uint32_t(2)); }); Value g0_69499 = get(c2_69492, NM(163), SITE(104095));
if ((less(x_69496, Value((num(get(get(K_69489, NM(212), SITE(104096)), NM(0), SITE(104097))) - (60.0 * m3_69495))), 0) || less(x_69496, add(get(K_69489, NM(272), SITE(104098)), Value((60.0 * m3_69495))), 1))) {
return undefined;
}
if (less(get(D9_69493, NM(1171), SITE(104099)), Value(0.02), 1)) {
{
Value P15_69501 = ({ const Value t157090[] = {K_69489, x_69496, y_69497, Value((m3_69495 * 1.3)), get(T4_69491, NM(205), SITE(104100)), k_69498}; call(G.pen5_2079, undefined, t157090, uint32_t(6)); }); Value g_69502 = ({ const Value t157091 = c2_69492; ({ const Value t157092[] = {x_69496, Value(0.0), ({ const Value t157093 = P15_69501; ({ const Value t157094[] = {Value((-46.0))}; invoke(t157093, NM(90), SITE(104101), t157094, uint32_t(1)); }); }), Value(0.0)}; invoke(t157091, NM(233), SITE(104102), t157092, uint32_t(4)); }); });
(void)({ const Value t157095 = g_69502; ({ const Value t157096[] = {Value(0.0), ({ const Value t157097 = K_69489; ({ const Value t157098[] = {({ const Value t157099 = K_69489; ({ const Value t157100[] = {get(get(K_69489, NM(154), SITE(104103)), NM(246), SITE(104104)), G.WHITE15_2305, Value((0.5 * num(get(get(K_69489, NM(154), SITE(104105)), NM(231), SITE(104106)))))}; invoke(t157099, NM(199), SITE(104107), t157100, uint32_t(3)); }); }), Value((0.5 * num(get(D9_69493, NM(1171), SITE(104108)))))}; invoke(t157097, NM(198), SITE(104109), t157098, uint32_t(2)); }); })}; invoke(t157095, NM(234), SITE(104110), t157096, uint32_t(2)); }); });
(void)({ const Value t157101 = g_69502; ({ const Value t157102[] = {Value(1.0), ({ const Value t157103 = K_69489; ({ const Value t157104[] = {get(get(K_69489, NM(154), SITE(104111)), NM(246), SITE(104112)), Value(0.0)}; invoke(t157103, NM(198), SITE(104113), t157104, uint32_t(2)); }); })}; invoke(t157101, NM(234), SITE(104114), t157102, uint32_t(2)); }); });
(void)({ const Value t157105 = g_69502; set(c2_69492, NM(49), t157105, SITE(104115)); t157105; });
(void)({ const Value t157106 = c2_69492; invoke(t157106, NM(141), SITE(104116), nullptr, uint32_t(0)); });
(void)({ const Value t157107 = c2_69492; ({ const Value t157108[] = {({ const Value t157109 = P15_69501; ({ const Value t157110[] = {Value((-3.0))}; invoke(t157109, NM(90), SITE(104117), t157110, uint32_t(1)); }); }), ({ const Value t157111 = P15_69501; ({ const Value t157112[] = {Value(0.0)}; invoke(t157111, NM(207), SITE(104118), t157112, uint32_t(1)); }); })}; invoke(t157107, NM(148), SITE(104119), t157108, uint32_t(2)); }); });
(void)({ const Value t157113 = c2_69492; ({ const Value t157114[] = {({ const Value t157115 = P15_69501; ({ const Value t157116[] = {Value((-46.0))}; invoke(t157115, NM(90), SITE(104120), t157116, uint32_t(1)); }); }), ({ const Value t157117 = P15_69501; ({ const Value t157118[] = {Value((-1.0))}; invoke(t157117, NM(207), SITE(104121), t157118, uint32_t(1)); }); })}; invoke(t157113, NM(147), SITE(104122), t157114, uint32_t(2)); }); });
(void)({ const Value t157119 = c2_69492; ({ const Value t157120[] = {({ const Value t157121 = P15_69501; ({ const Value t157122[] = {Value((-46.0))}; invoke(t157121, NM(90), SITE(104123), t157122, uint32_t(1)); }); }), ({ const Value t157123 = P15_69501; ({ const Value t157124[] = {Value((-4.0))}; invoke(t157123, NM(207), SITE(104124), t157124, uint32_t(1)); }); })}; invoke(t157119, NM(147), SITE(104125), t157120, uint32_t(2)); }); });
(void)({ const Value t157125 = c2_69492; invoke(t157125, NM(146), SITE(104126), nullptr, uint32_t(0)); });
(void)({ const Value t157126 = c2_69492; invoke(t157126, NM(143), SITE(104127), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t157127 = c2_69492; invoke(t157127, NM(54), SITE(104128), nullptr, uint32_t(0)); });
(void)({ const Value t157128 = c2_69492; ({ const Value t157129[] = {x_69496, y_69497}; invoke(t157128, NM(165), SITE(104129), t157129, uint32_t(2)); }); });
(void)({ const Value t157130 = c2_69492; ({ const Value t157131[] = {Value(({ double t157132 = (less(k_69498, Value(0.0), 0) ? 1.0 : (-1.0)); (t157132 * num(get(D9_69493, NM(2888), SITE(104130)))); }))}; invoke(t157130, NM(531), SITE(104131), t157131, uint32_t(1)); }); });
Value P14_69500 = ({ const Value t157133[] = {K_69489, Value(0.0), Value(0.0), Value((m3_69495 * 1.3)), get(T4_69491, NM(205), SITE(104132)), k_69498}; call(G.pen5_2079, undefined, t157133, uint32_t(6)); });
(void)({ const double t157134 = 0.9; set(c2_69492, NM(144), Value(t157134), SITE(104133)); t157134; });
(void)({ const Value t157135 = P14_69500; ({ const Value t157136[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t157137 = T4_69491; ({ const Value t157138[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t157137, NM(143), SITE(104134), t157138, uint32_t(1)); }); })}; invoke(t157135, NM(461), SITE(104135), t157136, uint32_t(2)); }); });
(void)({ const Value t157139 = P14_69500; ({ const Value t157140[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t157141 = T4_69491; ({ const Value t157142[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t157141, NM(143), SITE(104136), t157142, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_69495)))}; invoke(t157139, NM(213), SITE(104137), t157140, uint32_t(3)); }); });
(void)({ const Value t157143 = P14_69500; ({ const Value t157144[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T4_69491, NM(205), SITE(104138))}; invoke(t157143, NM(213), SITE(104139), t157144, uint32_t(2)); }); });
(void)({ const Value t157145 = c2_69492; invoke(t157145, NM(61), SITE(104140), nullptr, uint32_t(0)); });
return undefined;
}
// roosters 79997
Value w11341(const Call& c) { Globals& G = *now_; (void)c;     Value K_69517 = c[0]; Value q2_69518 = c[1]; Value T4_69519 = c[2]; 
Value f3_69520 = get(T4_69519, NM(143), SITE(104162));
{ double j_69521 = 0.0;
for (; (j_69521 < 5.0); (j_69521 = (j_69521 + 1.0))) {
{
Value X_69522 = ({ Value t157181 = ({ Value t157179 = get(q2_69518, NM(64), SITE(104163)); add(t157179, Value(((num(({ const Value t157177 = T4_69519; ({ const Value t157178[] = {Value(j_69521)}; invoke(t157177, NM(108), SITE(104164), t157178, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t157181, Value((0.4 * std::sin(({ double t157180 = (num(get(K_69517, NM(105), SITE(104165))) * 0.7); (t157180 + (j_69521 * 2.0)); }))))); }); const Value t157183 = listOf(({ const Value t157182[] = {K_69517, X_69522, get(q2_69518, NM(88), SITE(104166))}; call(G.foot4_2121, undefined, t157182, uint32_t(3)); })); Value x_69523 = element(t157183, 0.0); Value y_69524 = element(t157183, 1.0); Value m3_69525 = element(t157183, 2.0); Value P14_69526 = ({ const Value t157184[] = {K_69517, x_69523, y_69524, m3_69525, get(T4_69519, NM(205), SITE(104167)), Value((less(({ const Value t157185 = T4_69519; ({ const Value t157186[] = {Value((10.0 + j_69521))}; invoke(t157185, NM(108), SITE(104168), t157186, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2079, undefined, t157184, uint32_t(6)); }); double k_69527 = (truthy(j_69521) ? 0.8 : 1.15); double peck_69528 = (truthy(({ const double t157188 = j_69521; !truthy(t157188) ? Value(t157188) : Value((std::sin(({ double t157187 = (num(get(K_69517, NM(105), SITE(104169))) * 2.2); (t157187 + j_69521); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t157189 = P14_69526; ({ const Value t157190[] = {listed({f11342(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_69527), f11342(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_69527)}), ({ const Value t157191[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_69520, undefined, t157191, uint32_t(1)); }), Value(1.0)}; invoke(t157189, NM(213), SITE(104170), t157190, uint32_t(3)); }); });
(void)({ const Value t157192 = P14_69526; ({ const Value t157193[] = {f11342(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_69528))}), listed({Value(0.26), Value((0.54 - peck_69528))}), listed({Value(0.36), Value((0.48 - peck_69528))}), listed({Value(0.28), Value((0.6 - peck_69528))}), listed({Value(0.14), Value((0.62 - peck_69528)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_69527), ({ const Value t157194[] = {(truthy(j_69521) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_69520, undefined, t157194, uint32_t(1)); }), Value(less(m3_69525, Value(5.0), 1))}; invoke(t157192, NM(461), SITE(104171), t157193, uint32_t(3)); }); });
if (!truthy(j_69521)) {
(void)({ const Value t157195 = P14_69526; ({ const Value t157196[] = {f11342(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_69527), ({ const Value t157197[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_69520, undefined, t157197, uint32_t(1)); })}; invoke(t157195, NM(461), SITE(104172), t157196, uint32_t(2)); }); });
}
(void)({ const Value t157198 = P14_69526; ({ const Value t157199[] = {listed({f11342(listed({listed({Value(0.2), Value((0.62 - peck_69528))}), listed({Value(0.28), Value((0.66 - peck_69528))})}), k_69527)}), ({ const Value t157200[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_69520, undefined, t157200, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_69525))))}; invoke(t157198, NM(213), SITE(104173), t157199, uint32_t(3)); }); });
}
} }
return undefined;
}
// harbour 80506
Value w11381(const Call& c) { Globals& G = *now_; (void)c;     Value X_69704 = c[0]; Value z_69705 = c[1]; Value base9_69706 = c[2]; Value k_69707 = c[3]; Value sd_69708 = c[4]; Value w_69709 = c[5]; Value land_69710 = c[6]; 
(void)({ const Value t157625 = land_69710; ({ const Value t157626[] = {X_69704, Value(1000000000.0), Value(0.0)}; invoke(t157625, NM(318), SITE(104442), t157626, uint32_t(3)); }); });
Value shore5_69711 = ({ const Value t157627[] = {land_69710, X_69704, Value((num(({ const Value t157628[] = {sd_69708, X_69704}; call(G.SHORE_2084, undefined, t157628, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2393, undefined, t157627, uint32_t(4)); }); Value n3_69712 = ({ const Value t157629[] = {sd_69708, k_69707, X_69704, z_69705}; call(G.roll3_2391, undefined, t157629, uint32_t(4)); });
if (less(z_69705, shore5_69711, 0)) {
return ({ Value t157634 = ({ const Value t157630[] = {Value((num(base9_69706) - 0.6)), ({ const Value t157631[] = {Value(Jmax(2.2, (num(base9_69706) - 3.0))), Value(1.0), ({ const Value t157632[] = {z_69705, Value(58.0), shore5_69711}; call(G.ease_28, undefined, t157632, uint32_t(3)); })}; call(G.mix_26, undefined, t157631, uint32_t(3)); }), ({ const Value t157633[] = {z_69705, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t157633, uint32_t(3)); })}; call(G.mix_26, undefined, t157630, uint32_t(3)); }); add(t157634, Value((0.2 * num(n3_69712)))); });
}
return Value(((less(z_69705, Value(2600.0), 1) && less(({ const Value t157635[] = {sd_69708, add(k_69707, Value(200.0)), Value((num(X_69704) / ((num(z_69705) * 0.3) + 700.0)))}; call(G.noise_30, undefined, t157635, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_69705))) : (-8.0)));
}
// f3 81483
Value f11430(Value q2_70044, Value mat5_70037) { 
return ({ const Value t158667[] = {q2_70044}; call(mat5_70037, undefined, t158667, uint32_t(1)); });
}
// B6 82556
Value w11541(const Call& c) { (void)c;     Value w_70825 = c[0]; Value d_70826 = c[1]; Value h4_70827 = c[2]; Value m3_70828 = restArgs(c, 3); 
return made(SHAPE(1730), {listed({w_70825, d_70826, h4_70827}), m3_70828});
}
// function 83796
Value w11638(const Call& c) { Globals& G = *now_; (void)c;     Value K0_71063 = c[0]; 
Value K_71064 = ({ const Value t161554[] = {K0_71063}; call(G.onPavement_2045, undefined, t161554, uint32_t(1)); });
(void)({ const Value t161555 = G.more6_2427; ({ const Value t161556[] = {K_71064}; invoke(t161555, NM(1351), SITE(106599), t161556, uint32_t(1)); }); });
if (truthy(({ const Value t161559 = get(({ Value t161557 = get(K_71064, NM(351), SITE(106600)); element(t161557, get(K_71064, NM(352), SITE(106601))); }), NM(2915), SITE(106602)); truthy(t161559) ? t161559 : get(({ Value t161558 = get(K_71064, NM(351), SITE(106603)); element(t161558, get(K_71064, NM(354), SITE(106604))); }), NM(2915), SITE(106605)); }))) {
(void)({ const Value t161560[] = {K_71064}; call(G.front2_2448, undefined, t161560, uint32_t(1)); });
}
return undefined;
}
// rest 83889
Value w11648(const Call& c) { (void)c;     Value q2_71096 = c[0]; Value i_71097 = c[1]; 
if (!truthy(get(q2_71096, NM(91), SITE(106626)))) {
return Value(1.0);
}
Value u_71098 = (less(get(q2_71096, NM(91), SITE(106628)), Value(0.0), 1) ? i_71097 : Value(((num(get(q2_71096, NM(1566), SITE(106627))) - 1.0) - num(i_71097))));
return ({ const Value t161593 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_71098); !t161593.none() ? t161593 : Value(1.0); });
}
// span3 85567
Value w11834(const Call& c) { (void)c;     Value K_71967 = c[0]; Value z_71968 = c[1]; Value t163432 = c[2]; if (t163432.undef()) t163432 = Value(0.0); Value pad2_71969 = t163432; 
if (truthy(get(K_71967, NM(151), SITE(107636)))) {
return ({ const Value t163433 = K_71967; ({ const Value t163434[] = {z_71968, pad2_71969}; invoke(t163433, NM(151), SITE(107637), t163434, uint32_t(2)); }); });
}
double q2_71970 = ({ Value t163435 = add(z_71968, get(K_71967, NM(257), SITE(107638))); (num(t163435) / num(get(K_71967, NM(166), SITE(107639)))); }); Value c2_71971 = ({ const Value t163436 = K_71967; ({ const Value t163437[] = {get(K_71967, NM(64), SITE(107640)), z_71968}; invoke(t163436, NM(268), SITE(107641), t163437, uint32_t(2)); }); });
return listed({Value((({ Value t163438 = get(K_71967, NM(64), SITE(107642)); (num(t163438) - ((num(c2_71971) - num(get(get(K_71967, NM(212), SITE(107643)), NM(0), SITE(107644)))) * q2_71970)); }) - num(pad2_71969))), add(({ Value t163439 = get(K_71967, NM(64), SITE(107645)); add(t163439, Value(((num(get(K_71967, NM(272), SITE(107646))) - num(c2_71971)) * q2_71970))); }), pad2_71969)});
}
// stage 87764
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72215 = c[0]; Value w_72216 = c[1]; Value h4_72217 = c[2]; Value sd_72218 = c[3]; 
(void)({ const Value t163838[] = {B12_72215, G.HULL2_2660, G.DADO_2661}; call(G.base5_2659, undefined, t163838, uint32_t(3)); });
(void)({ const Value t163839[] = {B12_72215, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_2663, undefined, t163839, uint32_t(5)); });
(void)({ const Value t163840 = B12_72215; ({ const Value t163841[] = {add(TX(8233), Value((Jmod(num(sd_72218), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(35)}; invoke(t163840, NM(60), SITE(107934), t163841, uint32_t(7)); }); });
(void)({ const Value t163842 = B12_72215; ({ const Value t163843[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t163842, NM(212), SITE(107935), t163843, uint32_t(6)); }); });
(void)({ const Value t163844[] = {B12_72215, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2658, undefined, t163844, uint32_t(2)); });
(void)({ const Value t163845[] = {B12_72215, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_2662, undefined, t163845, uint32_t(4)); });
return undefined;
}
// sunmast 88544
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value K_72456 = c[0]; Value i_72457 = c[1]; Value T4_72458 = c[2]; 
Value P14_72459 = ({ const Value t164433[] = {K_72456, i_72457, T4_72458}; call(G.begin2_2737, undefined, t164433, uint32_t(3)); }); Value mat5_72460 = ({ const Value t164434[] = {K_72456, T4_72458}; call(G.matOf_2754, undefined, t164434, uint32_t(2)); }); double n3_72461 = (3.0 + Jmod(num(get(i_72457, NM(86), SITE(108241))), 3.0));
{ double e_72462 = 0.0;
for (; (e_72462 < n3_72461); (e_72462 = (e_72462 + 1.0))) {
{
double x_72463 = ((e_72462 - ((n3_72461 - 1.0) / 2.0)) * 27.0); double h4_72464 = (24.0 + (5.0 * num(({ const Value t164436[] = {get(i_72457, NM(86), SITE(108242)), Value(e_72462)}; call(G.hash_29, undefined, t164436, uint32_t(2)); })))); double a2_72465 = (0.35 + (0.65 * std::fabs(std::cos(({ double t164440 = ({ Value t164439 = get(get(get(K_72456, NM(295), SITE(108243)), NM(230), SITE(108244)), NM(301), SITE(108245)); (num(t164439) - num(({ const Value t164437 = get(K_72456, NM(101), SITE(108246)); ({ const Value t164438[] = {get(i_72457, NM(64), SITE(108247))}; invoke(t164437, NM(390), SITE(108248), t164438, uint32_t(1)); }); }))); }); (t164440 + (e_72462 * 0.04)); }))))); double w_72466 = (4.4 * a2_72465);
(void)({ const Value t164441 = P14_72459; ({ const Value t164442[] = {listed({listed({listed({Value((x_72463 - 3.4)), Value(0.0)}), listed({Value(x_72463), Value(4.0)})}), listed({listed({Value((x_72463 + 3.4)), Value(0.0)}), listed({Value(x_72463), Value(4.0)})}), listed({listed({Value(x_72463), Value(0.0)}), listed({Value(x_72463), Value((h4_72464 + 1.4))})})}), ({ const Value t164443[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_72460, undefined, t164443, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_72459, NM(200), SITE(108249))))))}; invoke(t164441, NM(213), SITE(108250), t164442, uint32_t(3)); }); });
(void)({ const Value t164444 = P14_72459; ({ const Value t164445[] = {Value((x_72463 - w_72466)), Value(5.4), Value((2.0 * w_72466)), Value((h4_72464 - 5.4)), ({ const Value t164446[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_72460, undefined, t164446, uint32_t(1)); })}; invoke(t164444, NM(212), SITE(108251), t164445, uint32_t(5)); }); });
Value l_72467 = listed({listed({listed({Value(x_72463), Value(5.4)}), listed({Value(x_72463), Value(h4_72464)})})});
{ double y_72468 = 8.0;
for (; (y_72468 < h4_72464); (void)(y_72468 = (y_72468 + 3.0))) {
(void)({ const Value t164448 = l_72467; ({ const Value t164449[] = {listed({listed({Value((x_72463 - w_72466)), Value(y_72468)}), listed({Value((x_72463 + w_72466)), Value(y_72468)})})}; invoke(t164448, NM(5), SITE(108252), t164449, uint32_t(1)); }); });
} }
(void)({ const Value t164450 = P14_72459; ({ const Value t164451[] = {l_72467, ({ const Value t164452[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_72460, undefined, t164452, uint32_t(1)); }), Value(0.7)}; invoke(t164450, NM(213), SITE(108253), t164451, uint32_t(3)); }); });
if (less(get(get(K_72456, NM(154), SITE(108254)), NM(254), SITE(108255)), Value(0.1), 1)) {
{
(void)({ const Value t164453 = get(K_72456, NM(110), SITE(108256)); const Value t164455 = get(t164453, NM(163), SITE(108257)); const double t164456 = (num(t164455) * (0.3 * num(get(get(K_72456, NM(154), SITE(108258)), NM(254), SITE(108259))))); set(t164453, NM(163), Value(t164456), SITE(108260)); t164456; });
(void)({ const Value t164457 = P14_72459; ({ const Value t164458[] = {listed({listed({Value((x_72463 - w_72466)), Value(9.0)}), listed({Value((x_72463 + w_72466)), Value(14.0)}), listed({Value((x_72463 + w_72466)), Value(19.0)}), listed({Value((x_72463 - w_72466)), Value(14.0)})}), ({ const Value t164459[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_72460, undefined, t164459, uint32_t(1)); }), Value(false)}; invoke(t164457, NM(211), SITE(108261), t164458, uint32_t(3)); }); });
(void)({ const Value t164460 = get(K_72456, NM(110), SITE(108262)); const Value t164462 = get(t164460, NM(163), SITE(108263)); const double t164463 = (num(t164462) / (0.3 * num(get(get(K_72456, NM(154), SITE(108264)), NM(254), SITE(108265))))); set(t164460, NM(163), Value(t164463), SITE(108266)); t164463; });
}
}
(void)({ const Value t164464[] = {K_72456, P14_72459, Value(x_72463), Value((h4_72464 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_72462 * 0.7))}; call(G.blinker_2755, undefined, t164464, uint32_t(7)); });
}
} }
return undefined;
}
// icecart 88772
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value K_72578 = c[0]; Value q2_72579 = c[1]; Value T4_72580 = c[2]; 
double u_72581 = (std::sin(num(({ double t164858 = (num(get(K_72578, NM(105), SITE(108519))) * 0.08); add(Value(t164858), get(q2_72579, NM(92), SITE(108520))); }))) * 9.0); double d_72582 = ((std::cos(num(({ double t164859 = (num(get(K_72578, NM(105), SITE(108521))) * 0.08); add(Value(t164859), get(q2_72579, NM(92), SITE(108522))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_72583 = ({ const Value t164860 = K_72578; ({ const Value t164861[] = {add(get(q2_72579, NM(64), SITE(108523)), Value(u_72581)), get(q2_72579, NM(88), SITE(108524))}; invoke(t164860, NM(268), SITE(108525), t164861, uint32_t(2)); }); }); Value P14_72584 = ({ const Value t164862[] = {K_72578, x_72583, add(({ const Value t164863 = K_72578; ({ const Value t164864[] = {({ const Value t164865 = get(K_72578, NM(63), SITE(108526)); ({ const Value t164866[] = {add(get(q2_72579, NM(64), SITE(108527)), Value(u_72581)), get(q2_72579, NM(88), SITE(108528))}; invoke(t164865, NM(6), SITE(108529), t164866, uint32_t(2)); }); }), get(q2_72579, NM(88), SITE(108530))}; invoke(t164863, NM(269), SITE(108531), t164864, uint32_t(2)); }); }), Value(1.0)), get(T4_72580, NM(200), SITE(108532)), get(T4_72580, NM(205), SITE(108533)), Value(d_72582)}; call(G.pen5_2079, undefined, t164862, uint32_t(6)); }); Value f3_72585 = get(T4_72580, NM(143), SITE(108534));
(void)({ const double t164867 = 0.9; set(get(K_72578, NM(110), SITE(108535)), NM(144), Value(t164867), SITE(108536)); t164867; });
(void)({ const Value t164868 = T4_72580; ({ const Value t164869[] = {x_72583, ({ const Value t164870 = P14_72584; ({ const Value t164871[] = {Value(0.0)}; invoke(t164870, NM(207), SITE(108537), t164871, uint32_t(1)); }); }), Value(2.6)}; invoke(t164868, NM(289), SITE(108538), t164869, uint32_t(3)); }); });
(void)({ const Value t164872 = P14_72584; ({ const Value t164873[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t164874[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_72585, undefined, t164874, uint32_t(1)); })}; invoke(t164872, NM(212), SITE(108539), t164873, uint32_t(5)); }); });
{ double e_72586 = 0.0;
for (; (e_72586 < 3.0); (e_72586 = (e_72586 + 1.0))) {
(void)({ const Value t164876 = P14_72584; ({ const Value t164877[] = {Value(((-2.9) + (e_72586 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t164878[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_72585, undefined, t164878, uint32_t(1)); })}; invoke(t164876, NM(212), SITE(108540), t164877, uint32_t(5)); }); });
} }
(void)({ const Value t164879 = P14_72584; ({ const Value t164880[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t164881[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_72585, undefined, t164881, uint32_t(1)); })}; invoke(t164879, NM(212), SITE(108541), t164880, uint32_t(5)); }); });
(void)({ const Value t164882 = P14_72584; ({ const Value t164883[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t164882, NM(213), SITE(108542), t164883, uint32_t(3)); }); });
for (Walk t164884(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t164884.next();) { Value X_72587 = t164884.now();
(void)({ const Value t164885 = P14_72584; ({ const Value t164886[] = {X_72587, Value(0.36), Value(0.36), ({ const Value t164887[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_72585, undefined, t164887, uint32_t(1)); }), Value(true)}; invoke(t164885, NM(215), SITE(108543), t164886, uint32_t(5)); }); });
}
return undefined;
}
// rock 88991
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value K_72648 = c[0]; Value i_72649 = c[1]; Value B12_72650 = c[2]; Value T4_72651 = c[3]; Value P14_72652 = c[4]; Value mat5_72653 = c[5]; 
(void)(K_72648 = ({ Obj* t165102 = object(2); copyInto(t165102, K_72648); t165102->put(NM(154), ({ const Value t165103[] = {get(K_72648, NM(154), SITE(108640)), Value(0.8)}; call(G.bright_2701, undefined, t165103, uint32_t(2)); })); Value{t165102}; }));
const Value t165104 = K_72648; needObject(t165104); Value L3_72654 = get(t165104, NM(154), SITE(108641)); Value c2_72655 = get(t165104, NM(110), SITE(108642)); Value sd_72656 = ({ const Value t165105 = get(i_72649, NM(86), SITE(108643)); truthy(t165105) ? t165105 : Value(1.0); }); Value ROCK3_72657 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_72658 = (-13.0);
for (; (e_72658 <= 13.0); (e_72658 = (e_72658 + 1.0))) {
{
double x_72659 = ({ double t165108 = (e_72658 * 1.45); (t165108 + (0.3 * num(({ const Value t165107[] = {sd_72656, Value(e_72658), Value(1.0)}; call(G.hash_29, undefined, t165107, uint32_t(3)); })))); }); double w_72660 = 1.5; double h4_72661 = ({ double t165110 = (6.4 + (2.4 * num(({ const Value t165109[] = {sd_72656, Value(e_72658)}; call(G.hash_29, undefined, t165109, uint32_t(2)); })))); (t165110 + (2.2 * (1.0 - (std::fabs(e_72658) / 14.0)))); }); double v_72662 = (0.82 + (0.3 * num(({ const Value t165111[] = {sd_72656, Value(e_72658), Value(2.0)}; call(G.hash_29, undefined, t165111, uint32_t(3)); }))));
(void)({ const Value t165112 = P14_72652; ({ const Value t165113[] = {listed({listed({Value((x_72659 - (w_72660 / 2.0))), Value(0.0)}), listed({Value((x_72659 - (w_72660 / 2.0))), Value((h4_72661 - 0.3))}), listed({Value((x_72659 - 0.2)), Value(h4_72661)}), listed({Value((x_72659 + (w_72660 / 2.0))), Value((h4_72661 - 0.24))}), listed({Value((x_72659 + (w_72660 / 2.0))), Value(0.0)})}), ({ const Value t165114[] = {({ const Value t165115 = ROCK3_72657; ({ const Value t165116[] = {Value(function(w12000, "", 1, {Value(v_72662)}, 2))}; invoke(t165115, NM(41), SITE(108644), t165116, uint32_t(1)); }); })}; call(mat5_72653, undefined, t165114, uint32_t(1)); })}; invoke(t165112, NM(211), SITE(108645), t165113, uint32_t(2)); }); });
(void)({ const Value t165117 = P14_72652; ({ const Value t165118[] = {listed({listed({listed({Value((x_72659 + 0.22)), Value(0.0)}), listed({Value((x_72659 + 0.22)), Value((h4_72661 - 0.1))})})}), null, Value(0.4)}; invoke(t165117, NM(213), SITE(108646), t165118, uint32_t(3)); }); });
}
} }
(void)({ const Value t165119[] = {K_72648, P14_72652, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_72656, mat5_72653, Value(40.0)}; call(G.leaves_2707, undefined, t165119, uint32_t(9)); });
for (Walk t165120(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t165120.next();) { Value x_72664 = t165120.now();
(void)({ const Value t165121[] = {K_72648, P14_72652, x_72664, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t165122[] = {sd_72656, Value(double(i32(num(x_72664)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t165122, uint32_t(3)); }))))), add(add(sd_72656, Value(double(i32(num(x_72664)) | i32(0.0)))), Value(40.0)), mat5_72653}; call(G.vine_2708, undefined, t165121, uint32_t(7)); });
}
(void)({ const Value t165123 = P14_72652; ({ const Value t165124[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t165125[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_72653, undefined, t165125, uint32_t(1)); })}; invoke(t165123, NM(212), SITE(108647), t165124, uint32_t(5)); }); });
(void)({ const Value t165126 = P14_72652; ({ const Value t165127[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t165128[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_72653, undefined, t165128, uint32_t(1)); })}; invoke(t165126, NM(212), SITE(108648), t165127, uint32_t(5)); }); });
(void)({ const Value t165129 = T4_72651; ({ const Value t165130[] = {B12_72650}; invoke(t165129, NM(398), SITE(108649), t165130, uint32_t(1)); }); });
(void)({ const Value t165131 = P14_72652; ({ const Value t165132[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t165133[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_72653, undefined, t165133, uint32_t(1)); })}; invoke(t165131, NM(212), SITE(108650), t165132, uint32_t(5)); }); });
(void)({ const Value t165138 = ({ const Value t165134 = K_72648; ({ const Value t165135[] = {({ const Value t165136 = get(T4_72651, NM(848), SITE(108651)); ({ const Value t165137[] = {Value(function(w12001, "", 1, {}, 2))}; invoke(t165136, NM(41), SITE(108652), t165137, uint32_t(1)); }); }), Value(0.85)}; invoke(t165134, NM(198), SITE(108653), t165135, uint32_t(2)); }); }); set(c2_72655, NM(49), t165138, SITE(108654)); t165138; });
(void)({ const Value t165139 = c2_72655; ({ const Value t165140[] = {({ const Value t165141 = P14_72652; ({ const Value t165142[] = {Value((-9.4))}; invoke(t165141, NM(90), SITE(108655), t165142, uint32_t(1)); }); }), ({ const Value t165143 = P14_72652; ({ const Value t165144[] = {Value(3.4)}; invoke(t165143, NM(207), SITE(108656), t165144, uint32_t(1)); }); }), Value((19.2 * num(get(P14_72652, NM(200), SITE(108657))))), Value(Jmax(1.2, (0.07 * num(get(P14_72652, NM(200), SITE(108658))))))}; invoke(t165139, NM(243), SITE(108659), t165140, uint32_t(4)); }); });
(void)({ const Value t165145[] = {K_72648, ({ const Value t165146 = P14_72652; ({ const Value t165147[] = {Value(0.0)}; invoke(t165146, NM(90), SITE(108660), t165147, uint32_t(1)); }); }), ({ const Value t165148 = P14_72652; ({ const Value t165149[] = {Value(3.3)}; invoke(t165148, NM(207), SITE(108661), t165149, uint32_t(1)); }); }), Value((7.0 * num(get(P14_72652, NM(200), SITE(108662))))), get(T4_72651, NM(848), SITE(108663)), Value(0.12)}; call(G.glow2_2080, undefined, t165145, uint32_t(6)); });
(void)({ const Value t165150[] = {K_72648, P14_72652, ({ const Value t165151[] = {i_72649, get(G.NAMES7_2704, NM(315), SITE(108664))}; call(G.pickOf_2703, undefined, t165151, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t165152[] = {i_72649, listed({G.AMBER2_2696, G.ROSE2_2698, G.CYAN_2695}), Value(2.0)}; call(G.pickOf_2703, undefined, t165152, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2082, undefined, t165150, uint32_t(8)); });
(void)({ const Value t165153[] = {K_72648, P14_72652, TX(8261), Value(6.0), Value(3.8), Value(0.5), G.MINT_2697}; call(G.neonText2_2082, undefined, t165153, uint32_t(7)); });
(void)({ const Value t165154 = P14_72652; ({ const Value t165155[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t165156[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_72653, undefined, t165156, uint32_t(1)); }), Value((0.16 * num(get(P14_72652, NM(200), SITE(108665)))))}; invoke(t165154, NM(213), SITE(108666), t165155, uint32_t(3)); }); });
(void)({ const Value t165157 = P14_72652; ({ const Value t165158[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t165159[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_72653, undefined, t165159, uint32_t(1)); }), Value((0.1 * num(get(P14_72652, NM(200), SITE(108667)))))}; invoke(t165157, NM(213), SITE(108668), t165158, uint32_t(3)); }); });
{
double x_72666 = (-13.2);
{ double e_72667 = 0.0;
for (; (e_72667 < 3.0); (e_72667 = (e_72667 + 1.0))) {
{
Value u_72668 = ({ Value t165161 = get(K_72648, NM(105), SITE(108669)); f47(t165161, 0.55, e_72667, Value(3.0), undefined); });
(void)({ const Value t165164 = ({ const Value t165162 = K_72648; ({ const Value t165163[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_72668))))}; invoke(t165162, NM(198), SITE(108670), t165163, uint32_t(2)); }); }); set(c2_72655, NM(49), t165164, SITE(108671)); t165164; });
(void)({ const Value t165165 = c2_72655; ({ const Value t165166[] = {({ const Value t165167 = P14_72652; ({ const Value t165168[] = {Value(((x_72666 - 0.1) + (e_72667 * 0.1)))}; invoke(t165167, NM(90), SITE(108672), t165168, uint32_t(1)); }); }), ({ const Value t165169 = P14_72652; ({ const Value t165170[] = {Value((4.0 - (3.4 * num(u_72668))))}; invoke(t165169, NM(207), SITE(108673), t165170, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P14_72652, NM(200), SITE(108674)))))), Value((0.7 * num(get(P14_72652, NM(200), SITE(108675)))))}; invoke(t165165, NM(243), SITE(108676), t165166, uint32_t(4)); }); });
}
} }
(void)({ const Value t165173 = ({ const Value t165171 = K_72648; ({ const Value t165172[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t165171, NM(198), SITE(108677), t165172, uint32_t(2)); }); }); set(c2_72655, NM(49), t165173, SITE(108678)); t165173; });
(void)({ const Value t165174 = c2_72655; ({ const Value t165175[] = {({ const Value t165176 = P14_72652; ({ const Value t165177[] = {Value((x_72666 - 0.22))}; invoke(t165176, NM(90), SITE(108679), t165177, uint32_t(1)); }); }), ({ const Value t165178 = P14_72652; ({ const Value t165179[] = {Value(4.1)}; invoke(t165178, NM(207), SITE(108680), t165179, uint32_t(1)); }); }), Value((0.44 * num(get(P14_72652, NM(200), SITE(108681))))), Value((3.5 * num(get(P14_72652, NM(200), SITE(108682)))))}; invoke(t165174, NM(243), SITE(108683), t165175, uint32_t(4)); }); });
(void)({ const Value t165180 = P14_72652; ({ const Value t165181[] = {Value((x_72666 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t165182[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_72653, undefined, t165182, uint32_t(1)); })}; invoke(t165180, NM(212), SITE(108684), t165181, uint32_t(5)); }); });
(void)({ const Value t165183 = P14_72652; ({ const Value t165184[] = {Value((x_72666 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t165185 = K_72648; ({ const Value t165186[] = {({ const Value t165187 = K_72648; ({ const Value t165188[] = {({ const Value t165189 = T4_72651; ({ const Value t165190[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t165189, NM(614), SITE(108685), t165190, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L3_72654, NM(189), SITE(108686)))))}; invoke(t165187, NM(199), SITE(108687), t165188, uint32_t(3)); }); })}; invoke(t165185, NM(198), SITE(108688), t165186, uint32_t(1)); }); }), Value(false)}; invoke(t165183, NM(212), SITE(108689), t165184, uint32_t(6)); }); });
(void)({ const Value t165191[] = {K_72648, P14_72652, Value((x_72666 - 2.4)), Value((x_72666 - 1.3)), Value(0.1), Value(0.6), sd_72656, mat5_72653, Value(5.0)}; call(G.leaves_2707, undefined, t165191, uint32_t(9)); });
(void)({ const Value t165192[] = {K_72648, P14_72652, Value((x_72666 + 1.4)), Value((x_72666 + 2.2)), Value(0.1), Value(0.5), add(sd_72656, Value(1.0)), mat5_72653, Value(4.0)}; call(G.leaves_2707, undefined, t165192, uint32_t(9)); });
}
(void)({ const Value t165193 = P14_72652; ({ const Value t165194[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t165195[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_72653, undefined, t165195, uint32_t(1)); })}; invoke(t165193, NM(212), SITE(108690), t165194, uint32_t(5)); }); });
{ double e_72669 = 1.0;
for (; (e_72669 < 7.0); (e_72669 = (e_72669 + 1.0))) {
(void)({ const Value t165197 = P14_72652; ({ const Value t165198[] = {listed({listed({listed({Value(11.4), Value((e_72669 * 0.56))}), listed({Value(14.8), Value((e_72669 * 0.56))})})}), null, Value(0.6)}; invoke(t165197, NM(213), SITE(108691), t165198, uint32_t(3)); }); });
} }
(void)({ const Value t165199 = P14_72652; ({ const Value t165200[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t165201[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_72653, undefined, t165201, uint32_t(1)); })}; invoke(t165199, NM(212), SITE(108692), t165200, uint32_t(5)); }); });
(void)({ const Value t165202 = P14_72652; ({ const Value t165203[] = {TX(8262), Value(13.1), Value(4.5), Value(0.5), ({ const Value t165204 = K_72648; ({ const Value t165205[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t165204, NM(198), SITE(108693), t165205, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t165202, NM(60), SITE(108694), t165203, uint32_t(7)); }); });
(void)({ const Value t165206[] = {K_72648, P14_72652, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM18_2693, Value(1.0), Value(1.8)}; call(G.lampRow_2129, undefined, t165206, uint32_t(6)); });
return undefined;
}
// function 88996
Value w12000(const Call& c) { (void)c;   const double v_72662 = num(c.fn->held_()[0]);  Value q2_72663 = c[0]; 
return Value((num(q2_72663) * v_72662));
}
// observatory 89911
Value w12063(const Call& c) { Globals& G = *now_; (void)c;     Value K_73001 = c[0]; Value i_73002 = c[1]; Value T4_73003 = c[2]; 
Value P14_73004 = ({ const Value t166090[] = {K_73001, i_73002, T4_73003}; call(G.begin2_2737, undefined, t166090, uint32_t(3)); }); Value mat5_73005 = ({ const Value t166091[] = {K_73001, T4_73003}; call(G.matOf_2754, undefined, t166091, uint32_t(2)); }); const Value t166092 = K_73001; needObject(t166092); Value L3_73006 = get(t166092, NM(154), SITE(109215)); Value c2_73007 = get(t166092, NM(110), SITE(109216)); double a2_73008 = (0.75 + (0.15 * std::sin(num(({ double t166093 = (num(get(K_73001, NM(105), SITE(109217))) * 0.02); add(Value(t166093), get(i_73002, NM(86), SITE(109218))); })))));
(void)({ const Value t166094 = P14_73004; ({ const Value t166095[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t166096[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_73005, undefined, t166096, uint32_t(1)); })}; invoke(t166094, NM(212), SITE(109219), t166095, uint32_t(5)); }); });
(void)({ const Value t166097 = P14_73004; ({ const Value t166098[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t166099[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_73005, undefined, t166099, uint32_t(1)); })}; invoke(t166097, NM(461), SITE(109220), t166098, uint32_t(2)); }); });
(void)({ const Value t166100 = P14_73004; ({ const Value t166101[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t166102[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_73005, undefined, t166102, uint32_t(1)); })}; invoke(t166100, NM(211), SITE(109221), t166101, uint32_t(2)); }); });
double u_73009 = std::cos(a2_73008); double v_73010 = std::sin(a2_73008);
(void)({ const Value t166103 = P14_73004; ({ const Value t166104[] = {listed({f12064((-2.0), (-1.4), u_73009, v_73010), f12064(13.0, (-1.4), u_73009, v_73010), f12064(13.0, 1.4, u_73009, v_73010), f12064((-2.0), 1.4, u_73009, v_73010)}), ({ const Value t166105[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_73005, undefined, t166105, uint32_t(1)); })}; invoke(t166103, NM(211), SITE(109222), t166104, uint32_t(2)); }); });
(void)({ const Value t166106 = P14_73004; ({ const Value t166107[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t166108[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_73005, undefined, t166108, uint32_t(1)); })}; invoke(t166106, NM(212), SITE(109223), t166107, uint32_t(5)); }); });
{ double e_73014 = 0.0;
for (; (e_73014 < 5.0); (e_73014 = (e_73014 + 1.0))) {
{
(void)({ const Value t166112 = ({ const Value t166110[] = {K_73001, ({ const Value t166111[] = {get(i_73002, NM(86), SITE(109224)), Value(e_73014)}; call(G.hash_29, undefined, t166111, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2078, undefined, t166110, uint32_t(3)); }); set(c2_73007, NM(49), t166112, SITE(109225)); t166112; });
(void)({ const Value t166113 = c2_73007; ({ const Value t166114[] = {({ const Value t166115 = P14_73004; ({ const Value t166116[] = {Value(((-13.0) + (e_73014 * 5.4)))}; invoke(t166115, NM(90), SITE(109226), t166116, uint32_t(1)); }); }), ({ const Value t166117 = P14_73004; ({ const Value t166118[] = {Value(6.4)}; invoke(t166117, NM(207), SITE(109227), t166118, uint32_t(1)); }); }), Value((2.0 * num(get(P14_73004, NM(200), SITE(109228))))), Value((2.0 * num(get(P14_73004, NM(200), SITE(109229)))))}; invoke(t166113, NM(243), SITE(109230), t166114, uint32_t(4)); }); });
}
} }
(void)({ const Value t166119 = P14_73004; ({ const Value t166120[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t166119, NM(213), SITE(109231), t166120, uint32_t(3)); }); });
(void)({ Value t166123 = ({ const Value t166121[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_73005, undefined, t166121, uint32_t(1)); }); f3269(K_73001, P14_73004, 40.0, Value(9.0), Value(5.0), Value(1.1), t166123, ({ const Value t166122[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_73005, undefined, t166122, uint32_t(1)); })); });
(void)({ L3_73006; undefined; });
return undefined;
}
// probe 90211
Value w12093(const Call& c) { Globals& G = *now_; (void)c;     Value K_73226 = c[0]; Value q2_73227 = c[1]; Value T4_73228 = c[2]; 
Value P14_73229 = ({ const Value t166664[] = {K_73226, T4_73228}; call(G.small7_2738, undefined, t166664, uint32_t(2)); }); Value f3_73230 = get(T4_73228, NM(143), SITE(109599));
(void)({ const Value t166665 = T4_73228; ({ const Value t166666[] = {get(T4_73228, NM(0), SITE(109600)), get(T4_73228, NM(33), SITE(109601)), Value(1.3)}; invoke(t166665, NM(289), SITE(109602), t166666, uint32_t(3)); }); });
(void)({ const Value t166667 = P14_73229; ({ const Value t166668[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t166667, NM(213), SITE(109603), t166668, uint32_t(3)); }); });
(void)({ const Value t166669 = P14_73229; ({ const Value t166670[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t166671[] = {G.GOLD3_2735}; call(f3_73230, undefined, t166671, uint32_t(1)); })}; invoke(t166669, NM(211), SITE(109604), t166670, uint32_t(2)); }); });
(void)f3269(K_73226, P14_73229, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t166672[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_73230, undefined, t166672, uint32_t(1)); }), undefined);
(void)({ const Value t166673 = P14_73229; ({ const Value t166674[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t166673, NM(213), SITE(109605), t166674, uint32_t(3)); }); });
(void)({ const Value t166675[] = {K_73226, P14_73229, Value((-0.5)), Value(1.62), G.CYAN2_2729, Value(((Jmod(num(({ Value t166676 = get(K_73226, NM(105), SITE(109606)); add(t166676, get(q2_73227, NM(92), SITE(109607))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_2756, undefined, t166675, uint32_t(6)); });
return undefined;
}
// hourOf 90604
Value w12115(const Call& c) { (void)c;     Value K_73301 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_73301, NM(103), SITE(109622)), NM(104), SITE(109623))), 24.0) + 24.0), 24.0));
}
// snowOn2 91040
Value w12196(const Call& c) { Globals& G = *now_; (void)c;     Value d_73713 = c[0]; 
Value l_73714 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_73715 = 1.0;
for (; ({ double t167490 = i_73715; less(Value(t167490), lengthOf(l_73714, SITE(109923)), 0); }); (i_73715 = (i_73715 + 1.0))) {
if (less(d_73713, element(element(l_73714, i_73715), 0.0), 2)) {
return ({ const Value t167491[] = {element(element(l_73714, (i_73715 - 1.0)), 1.0), element(element(l_73714, i_73715), 1.0), Value(({ double t167493 = (num(d_73713) - num(element(element(l_73714, (i_73715 - 1.0)), 0.0))); (t167493 / ({ Value t167492 = element(element(l_73714, i_73715), 0.0); (num(t167492) - num(element(element(l_73714, (i_73715 - 1.0)), 0.0))); })); }))}; call(G.mix_26, undefined, t167491, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// function 91499
Value w12210(const Call& c) { (void)c;   const Value f3_73779 = c.fn->held_()[0]; const Value a2_73782 = c.fn->held_()[1]; const Value w_73783 = c.fn->held_()[2]; const Value s2_73784 = c.fn->held_()[3]; const Value X_73785 = c.fn->held_()[4]; const Value o_73786 = c.fn->held_()[5];  Value K2_73787 = c[0]; Value P15_73788 = c[1]; 
(void)({ const double t167607 = 0.8; set(get(K2_73787, NM(110), SITE(109993)), NM(144), Value(t167607), SITE(109994)); t167607; });
(void)({ Arr* t167608 = array(7); t167608->push(K2_73787); t167608->push(P15_73788); t167608->push(a2_73782); t167608->push(w_73783); t167608->push(s2_73784); t167608->push(X_73785); spread(t167608, o_73786); const Value t167608r = call(f3_73779, undefined, t167608->a, uint32_t(t167608->n)); keep(t167608); t167608r; });
return undefined;
}
// nightly 91602
Value w12223(const Call& c) { Globals& G = *now_; (void)c;     Value K_73876 = c[0]; Value x_73877 = c[1]; Value y_73878 = c[2]; Value w_73879 = c[3]; Value h4_73880 = c[4]; Value cw_73881 = c[5]; Value ch2_73882 = c[6]; Value seed2_73883 = c[7]; Value t167743 = c[8]; if (t167743.undef()) t167743 = Value(1.0); Value al_73884 = t167743; 
double n3_73885 = (num(({ const Value t167744[] = {K_73876}; call(G.eve3_2802, undefined, t167744, uint32_t(1)); })) * num(al_73884));
if ((((n3_73885 < 0.03) || less(w_73879, Value(1.0), 0)) || less(h4_73880, Value(1.0), 0))) {
return undefined;
}
double u_73886 = ((double(i32((num(({ const Value t167745[] = {seed2_73883, Value(71.0)}; call(G.hash_29, undefined, t167745, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_73887 = ((double(i32((num(({ const Value t167746[] = {seed2_73883, Value(72.0)}; call(G.hash_29, undefined, t167746, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_73890 = (num(cw_73881) * 2.2); double px3_73891 = ((want_73890 > 10.0) ? 14.0 : ((want_73890 > 5.0) ? 7.0 : 4.0)); Value t_73892 = ({ const Value t167747[] = {K_73876, Value(px3_73891), Value(f12225(({ double t167749 = (0.45 * num(({ const Value t167748[] = {K_73876}; call(G.eve3_2802, undefined, t167748, uint32_t(1)); }))); Jmax(t167749, num(f12224(u_73886, 0.75, K_73876))); }))), Value(f12225((num(f12224(v_73887, 0.35, K_73876)) * 0.95))), Value(((u_73886 < 0.5) ? f12225((num(f12224(v_73887, 0.55, K_73876)) * 0.8)) : 0.0))}; call(G.nightTex_2870, undefined, t167747, uint32_t(5)); });
if (!truthy(t_73892)) {
return undefined;
}
const Value t167750 = K_73876; needObject(t167750); Value c2_73893 = get(t167750, NM(110), SITE(110074)); double sx_73894 = (num(cw_73881) / px3_73891); double sy_73895 = (num(ch2_73882) / px3_73891); double ox_73896 = (num(({ const Value t167751[] = {Value((num(seed2_73883) * 5.0)), Value(16.0)}; call(G.mod2_2856, undefined, t167751, uint32_t(2)); })) * px3_73891); double oy_73897 = (num(({ const Value t167752[] = {Value((num(seed2_73883) * 11.0)), Value(32.0)}; call(G.mod2_2856, undefined, t167752, uint32_t(2)); })) * px3_73891);
(void)({ const Value t167753 = c2_73893; invoke(t167753, NM(54), SITE(110075), nullptr, uint32_t(0)); });
(void)({ const Value t167754 = c2_73893; const Value t167756 = get(t167754, NM(163), SITE(110076)); const double t167757 = (num(t167756) * n3_73885); set(t167754, NM(163), Value(t167757), SITE(110077)); t167757; });
(void)({ const Value t167758 = c2_73893; ({ const Value t167759[] = {x_73877, y_73878}; invoke(t167758, NM(165), SITE(110078), t167759, uint32_t(2)); }); });
(void)({ const Value t167760 = c2_73893; ({ const Value t167761[] = {Value(sx_73894), Value(sy_73895)}; invoke(t167760, NM(137), SITE(110079), t167761, uint32_t(2)); }); });
(void)({ const Value t167762 = c2_73893; ({ const Value t167763[] = {Value((-ox_73896)), Value((-oy_73897))}; invoke(t167762, NM(165), SITE(110080), t167763, uint32_t(2)); }); });
(void)({ const Value t167764 = t_73892; set(c2_73893, NM(49), t167764, SITE(110081)); t167764; });
(void)({ const Value t167765 = c2_73893; ({ const Value t167766[] = {Value(ox_73896), Value(oy_73897), Value((num(w_73879) / sx_73894)), Value((num(h4_73880) / sy_73895))}; invoke(t167765, NM(243), SITE(110082), t167766, uint32_t(4)); }); });
(void)({ const Value t167767 = c2_73893; invoke(t167767, NM(61), SITE(110083), nullptr, uint32_t(0)); });
return undefined;
}
// deckAt 92540
Value w12251(const Call& c) { Globals& G = *now_; (void)c;     Value K_73973 = c[0]; Value X_73974 = c[1]; 
Value q2_73975 = ({ const Value t167837[] = {K_73973, X_73974}; call(G.lookAt2_2859, undefined, t167837, uint32_t(2)); });
return ({ const Value t167842 = ({ const bool t167839 = ((!!truthy(q2_73975) && equal(get(q2_73975, NM(70), SITE(110101)), TX(308))) && (std::fabs((num(X_73974) - num(get(q2_73975, NM(528), SITE(110102))))) > 130.0)); !t167839 ? Value(t167839) : ({ const Value t167838[] = {K_73973, X_73974}; call(G.stretch_2890, undefined, t167838, uint32_t(2)); }); }); !truthy(t167842) ? t167842 : ({ const Value t167840 = K_73973; ({ const Value t167841[] = {X_73974, Value(40.0)}; invoke(t167840, NM(277), SITE(110103), t167841, uint32_t(2)); }); }); });
}
// deckAt2 94646
Value w12368(const Call& c) { (void)c;     Value K_74863 = c[0]; Value X_74864 = c[1]; 
return ({ const Value t170281 = ({ const Value t170278 = ({ Value t170271; t170271 = ({ const Value t170275 = ({ Value t170274 = get(get(get(K_74863, NM(101), SITE(111346)), NM(63), SITE(111347)), NM(371), SITE(111348)); element(t170274, get(({ const Value t170272 = get(K_74863, NM(101), SITE(111349)); ({ const Value t170273[] = {X_74864}; invoke(t170272, NM(6), SITE(111350), t170273, uint32_t(1)); }); }), NM(355), SITE(111351))); }); if (t170275.none()) goto L170270; get(t170275, NM(1127), SITE(111352)); }); L170270: t170271; }); !truthy(t170278) ? t170278 : ({ const Value t170276 = K_74863; ({ const Value t170277[] = {X_74864, Value(30.0)}; invoke(t170276, NM(277), SITE(111353), t170277, uint32_t(2)); }); }); }); !truthy(t170281) ? t170281 : Value(!less(({ const Value t170279 = get(K_74863, NM(101), SITE(111354)); ({ const Value t170280[] = {X_74864}; invoke(t170279, NM(380), SITE(111355), t170280, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// towers 94880
Value w12394(const Call& c) { Globals& G = *now_; (void)c;     Value t_74989 = c[0]; 
return Value(Jmin(1.0, ({ double t170499 = ({ double t170497 = ({ double t170495 = (0.05 + (0.8 * num(({ const Value t170493[] = {t_74989, Value(8.4), Value(0.9)}; call(G.bump_2964, undefined, t170493, uint32_t(3)); })))); (t170495 + (0.8 * num(({ const Value t170494[] = {t_74989, Value(12.4), Value(0.8)}; call(G.bump_2964, undefined, t170494, uint32_t(3)); })))); }); (t170497 + (0.9 * num(({ const Value t170496[] = {t_74989, Value(18.4), Value(1.3)}; call(G.bump_2964, undefined, t170496, uint32_t(3)); })))); }); (t170499 + (0.3 * num(({ const Value t170498[] = {t_74989, Value(15.0), Value(3.0)}; call(G.bump_2964, undefined, t170498, uint32_t(3)); })))); })));
}
// lanternrow 95786
Value w12493(const Call& c) { Globals& G = *now_; (void)c;     Value K_75645 = c[0]; Value q2_75646 = c[1]; Value T4_75647 = c[2]; 
Value P14_75648 = ({ const Value t172495[] = {K_75645, T4_75647}; call(G.at7_2947, undefined, t172495, uint32_t(2)); }); double n3_75649 = 7.0; Value w_75650 = ({ const Value t172496[] = {listed({TX(2268), TX(2233), TX(2260), TX(26)}), ({ const Value t172497 = T4_75647; ({ const Value t172498[] = {Value(1.0)}; invoke(t172497, NM(108), SITE(112614), t172498, uint32_t(1)); }); })}; call(G.pickOf2_2857, undefined, t172496, uint32_t(2)); });
(void)({ const Value t172499 = P14_75648; ({ const Value t172500[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t172501 = global(NM(136), SITE(112615)); ({ const Value t172502[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12494, "", 2, {}, 2))}; invoke(t172501, NM(80), SITE(112616), t172502, uint32_t(2)); }); })}), ({ const Value t172504 = ({ const Value t172503[] = {K_75645}; call(G.near6_2076, undefined, t172503, uint32_t(1)); }); ({ const Value t172505[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t172504, undefined, t172505, uint32_t(1)); }); }), Value(1.1)}; invoke(t172499, NM(213), SITE(112617), t172500, uint32_t(3)); }); });
{ double e_75653 = 0.0;
for (; (e_75653 < n3_75649); (e_75653 = (e_75653 + 1.0))) {
{
double a2_75654 = ((-5.2) + ((e_75653 * 10.4) / (n3_75649 - 1.0))); double y_75655 = (3.3 - (0.5 * std::sin((((a2_75654 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t172507[] = {K_75645, P14_75648, Value(a2_75654), Value((y_75655 - 0.5)), Value(0.55), Value(0.8), w_75650, (less(({ const Value t172508 = T4_75647; ({ const Value t172509[] = {Value(2.0)}; invoke(t172508, NM(108), SITE(112618), t172509, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t172510 = T4_75647; ({ const Value t172511[] = {Value(2.0)}; invoke(t172510, NM(108), SITE(112619), t172511, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_2815, undefined, t172507, uint32_t(9)); });
}
} }
return undefined;
}
// shore4 96334
Value w12550(const Call& c) { Globals& G = *now_; (void)c;     Value X_75901 = c[0]; Value z_75902 = c[1]; Value base9_75903 = c[2]; Value k_75904 = c[3]; Value sd_75905 = c[4]; 
Value s2_75906 = ({ const Value t173006[] = {sd_75905, X_75901}; call(G.SHORE2_3007, undefined, t173006, uint32_t(2)); }); Value n3_75907 = ({ const Value t173007[] = {sd_75905, k_75904, X_75901, Value(((num(z_75902) * 0.42) + 230.0)), Value(((num(z_75902) * 0.15) + 70.0)), Value(((num(z_75902) * 0.05) + 22.0))}; call(G.N34_2995, undefined, t173007, uint32_t(6)); });
if (less(z_75902, s2_75906, 0)) {
return ({ Value t173012 = ({ const Value t173008[] = {Value((num(base9_75903) - 0.6)), ({ const Value t173009[] = {Value(Jmax(2.2, (num(base9_75903) - 3.4))), Value(0.9), ({ const Value t173010[] = {z_75902, Value(58.0), s2_75906}; call(G.ease_28, undefined, t173010, uint32_t(3)); })}; call(G.mix_26, undefined, t173009, uint32_t(3)); }), ({ const Value t173011[] = {z_75902, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t173011, uint32_t(3)); })}; call(G.mix_26, undefined, t173008, uint32_t(3)); }); add(t173012, Value((0.2 * num(n3_75907)))); });
}
double cape2_75908 = (less(z_75902, Value(420.0), 1) ? (num(({ const Value t173013[] = {sd_75905, add(k_75904, Value(200.0)), Value((num(X_75901) / ((num(z_75902) * 0.5) + 500.0)))}; call(G.noise_30, undefined, t173013, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_75908 > 0.0) ? ({ double t173015 = ((1.0 - std::exp(((-cape2_75908) * 4.4))) * (110.0 + (num(z_75902) * 0.035))); (t173015 * (0.55 + (0.7 * num(({ const Value t173014[] = {sd_75905, add(k_75904, Value(100.0)), X_75901, Value(((num(z_75902) * 0.2) + 200.0))}; call(G.ribs2_2997, undefined, t173014, uint32_t(4)); }))))); }) : (-8.0)));
}
// free 97481
Value w12615(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_76079 = c.fn->held_()[0];   
return ({ const Value t173458 = get(self, NM(286), SITE(113206)); ({ const Value t173459[] = {t_76079}; invoke(t173458, NM(910), SITE(113207), t173459, uint32_t(1)); }); });
}
// function 98140
Value w12648(const Call& c) { (void)c;   const Value G15_76240 = c.fn->held_()[0]; const Value F6_76235 = c.fn->held_()[1];  Value q2_76264 = c[0]; Value i_76265 = c[1]; 
return ({ double t173696 = Jmax(num(q2_76264), num(element(G15_76240, i_76265))); add(Value(t173696), get(F6_76235, NM(616), SITE(113400))); });
}
// face 99171
Value w12715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_76626 = c[0]; Value c2_76627 = c[1]; Value t174147 = c[2]; if (t174147.undef()) t174147 = Value(3.0); Value k_76628 = t174147; Value t174148 = c[3]; if (t174148.undef()) t174148 = Value(0.0); Value t_76629 = t174148; 
(void)({ const Value t174149 = get(self, NM(166), SITE(113727)); ({ const Value t174150[] = {made(SHAPE(1885), {p_76626, c2_76627, k_76628, t_76629, get(self, NM(201), SITE(113728)), Value(({ Value t174151 = element(element(p_76626, 0.0), 2.0); Value t174152 = element(element(p_76626, 1.0), 2.0); Value t174153 = element(element(p_76626, 2.0), 2.0); Jmin(Jmin(Jmin(num(t174151), num(t174152)), num(t174153)), num(element(element(p_76626, 3.0), 2.0))); }))})}; invoke(t174149, NM(5), SITE(113729), t174150, uint32_t(1)); }); });
return undefined;
}
// ball 99500
Value w12758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76930 = c[0]; Value y_76931 = c[1]; Value d_76932 = c[2]; Value r_76933 = c[3]; Value c2_76934 = c[4]; Value t174666 = c[5]; if (t174666.undef()) t174666 = Value(0.82); Value flat10_76935 = t174666; 
if (!truthy(get(self, NM(1674), SITE(113998)))) {
{
double a2_76938 = (std::sin(({ double t174667 = (num(X_76930) * 7.0); (t174667 + (num(y_76931) * 3.0)); })) * 0.5);
(void)({ const Value t174668 = self; ({ const Value t174669[] = {X_76930, y_76931, Value((num(r_76933) * 0.9)), d_76932, ({ const Value t174670[] = {c2_76934, Value(0.8)}; call(G.dim5_3137, undefined, t174670, uint32_t(2)); })}; invoke(t174668, NM(215), SITE(113999), t174669, uint32_t(5)); }); });
for (Walk t174671(listed({Value(0.2), Value(1.9), Value(3.3)})); t174671.next();) { Value t_76939 = t174671.now();
(void)({ const Value t174672 = self; ({ const Value t174673[] = {add(X_76930, Value(((std::cos(num(add(t_76939, Value(a2_76938)))) * num(r_76933)) * 0.55))), add(y_76931, Value((((std::sin(num(add(t_76939, Value(a2_76938)))) * num(r_76933)) * 0.5) * num(flat10_76935)))), Value((num(r_76933) * 0.52)), Value((num(d_76932) - 0.01)), ({ const Value t174674[] = {c2_76934, Value(0.88)}; call(G.dim5_3137, undefined, t174674, uint32_t(2)); })}; invoke(t174672, NM(215), SITE(114000), t174673, uint32_t(5)); }); });
}
(void)({ const Value t174675 = self; ({ const Value t174676[] = {add(X_76930, Value((num(r_76933) * 0.12))), add(y_76931, Value(((num(r_76933) * 0.34) * num(flat10_76935)))), Value((num(r_76933) * 0.5)), Value((num(d_76932) - 0.02)), ({ const Value t174677[] = {c2_76934, Value(1.1)}; call(G.dim5_3137, undefined, t174677, uint32_t(2)); })}; invoke(t174675, NM(215), SITE(114001), t174676, uint32_t(5)); }); });
return undefined;
}
}
Value R3_76936 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_76937 = 7.0;
{ double k_76940 = 0.0;
for (; (k_76940 < 3.0); (k_76940 = (k_76940 + 1.0))) {
{ double i_76941 = 0.0;
for (; (i_76941 < n3_76937); (i_76941 = (i_76941 + 1.0))) {
{
double a2_76942 = (((({ double t174680 = i_76941; (t174680 + (k_76940 * 0.5)); }) / n3_76937) * M_PI) * 2.0); double b_76943 = (a2_76942 + ((M_PI * 2.0) / n3_76937)); Value P14_76944 = Value(function(w12759, "P14", 2, {X_76930, r_76933, y_76931, flat10_76935, d_76932}, 2));
(void)({ const Value t174681 = self; ({ const Value t174682[] = {listed({({ const Value t174683[] = {element(R3_76936, k_76940), Value(a2_76942)}; call(P14_76944, undefined, t174683, uint32_t(2)); }), ({ const Value t174684[] = {element(R3_76936, k_76940), Value(b_76943)}; call(P14_76944, undefined, t174684, uint32_t(2)); }), ({ const Value t174685[] = {element(R3_76936, (k_76940 + 1.0)), Value(b_76943)}; call(P14_76944, undefined, t174685, uint32_t(2)); }), ({ const Value t174686[] = {element(R3_76936, (k_76940 + 1.0)), Value(a2_76942)}; call(P14_76944, undefined, t174686, uint32_t(2)); })}), ({ const Value t174687[] = {c2_76934, Value(({ Value t174689 = ({ Value t174688 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t174688, k_76940); }); (num(t174689) * (1.0 + (0.09 * std::sin(num(add(Value((i_76941 * 2.4)), X_76930)))))); }))}; call(G.dim5_3137, undefined, t174687, uint32_t(2)); }), Value(3.0), Value(((k_76940 == 2.0) ? 1.0 : 0.0))}; invoke(t174681, NM(625), SITE(114002), t174682, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// q2 99826
Value f12782(double t_77164, Value X_77154, double lean5_77157, Value h4_77156) { 
return add(X_77154, Value(((((lean5_77157 * num(h4_77156)) * 0.3) * t_77164) * t_77164)));
}
// function 99983
Value w12806(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_77253 = c.fn->held_()[0]; const Value K_77249 = c.fn->held_()[1]; const Value B12_77311 = c.fn->held_()[2]; const Value g_77252 = c.fn->held_()[3];  Value X_77312 = c[0]; Value i_77313 = c[1]; Value h4_77314 = c[2]; 
Value c2_77315 = ({ Value t175440 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_3138, NM(2204), SITE(114326)), lime_77253, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t175440, double(i32((num(call(h4_77314, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_77316 = less(({ const Value t175441[] = {Value(4.0)}; call(h4_77314, undefined, t175441, uint32_t(1)); }), Value(0.14), 0); double k_77317 = (0.2 * num(({ const Value t175442[] = {Value(5.0)}; call(h4_77314, undefined, t175442, uint32_t(1)); })));
if (lies3_77316) {
{
(void)({ const Value t175443 = K_77249; ({ const Value t175444[] = {add(X_77312, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_77317)), c2_77315}; invoke(t175443, NM(215), SITE(114327), t175444, uint32_t(5)); }); });
(void)({ const Value t175445 = K_77249; ({ const Value t175446[] = {X_77312, add(X_77312, Value(0.6)), Value((0.05 + k_77317)), Value((0.95 + k_77317)), Value(0.58), Value(0.58), ({ const Value t175447[] = {c2_77315, Value(0.9)}; call(G.dim5_3137, undefined, t175447, uint32_t(2)); })}; invoke(t175445, NM(397), SITE(114328), t175446, uint32_t(7)); }); });
(void)({ const Value t175448 = K_77249; ({ const Value t175449[] = {X_77312, Value((0.05 + k_77317)), Value((0.95 + k_77317)), Value(0.0), Value(0.5), ({ const Value t175450[] = {c2_77315, Value(0.7)}; call(G.dim5_3137, undefined, t175450, uint32_t(2)); })}; invoke(t175448, NM(91), SITE(114329), t175449, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t175451(listed({listed({Value(0.0), Value(0.3), ({ const Value t175453[] = {c2_77315, Value(0.9)}; call(G.dim5_3137, undefined, t175453, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t175454[] = {Value(6.0)}; call(h4_77314, undefined, t175454, uint32_t(1)); }), Value(0.5), 0) ? lime_77253 : c2_77315)}), listed({Value(0.6), Value(0.88), ({ const Value t175455[] = {c2_77315, Value(0.96)}; call(G.dim5_3137, undefined, t175455, uint32_t(2)); })})})); t175451.next();) { const Value t175452 = listOf(t175451.now()); Value y02_77318 = element(t175452, 0.0); Value y12_77319 = element(t175452, 1.0); Value q2_77320 = element(t175452, 2.0);
(void)({ const Value t175456 = K_77249; ({ const Value t175457[] = {add(X_77312, Value(0.29)), Value((0.34 + k_77317)), y02_77318, y12_77319, Value(0.29), q2_77320, Value(less(y12_77319, Value(0.8), 1))}; invoke(t175456, NM(723), SITE(114330), t175457, uint32_t(7)); }); });
}
if ((((Jmod(num(i_77313), 3.0) == 0.0) && less(add(X_77312, Value(4.0)), B12_77311, 0)) && !truthy(({ const Value t175460 = ({ const Value t175459 = g_77252; !truthy(t175459) ? t175459 : Value(({ Value t175458 = add(X_77312, Value(4.0)); less(t175458, element(g_77252, 0.0), 1); })); }); !truthy(t175460) ? t175460 : Value(less(X_77312, element(g_77252, 1.0), 0)); })))) {
(void)({ const Value t175461 = K_77249; ({ const Value t175462[] = {add(X_77312, Value(0.2)), Value(0.89), Value(0.3), add(X_77312, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t175463[] = {get(G.C2_3138, NM(596), SITE(114331)), Value((0.9 + (0.3 * num(({ const Value t175464[] = {Value(7.0)}; call(h4_77314, undefined, t175464, uint32_t(1)); })))))}; call(G.dim5_3137, undefined, t175463, uint32_t(2)); })}; invoke(t175461, NM(550), SITE(114332), t175462, uint32_t(8)); }); });
}
return undefined;
}
// function 100524
Value w12845(const Call& c) { (void)c;   Box* X02_77562 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_77568 = c[0]; 
return Value(({ Value t176502 = element(q2_77568, 1.0); less(t176502, X02_77562->v, 1); }));
}
// shade 101804
Value w12907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_77821 = c[0]; Value t177076 = c[1]; if (t177076.undef()) t177076 = Value(1.0); Value h4_77822 = t177076; 
Value g_77823 = ({ const Value t177077 = c2_77821; ({ const Value t177078[] = {Value(0.0), Value(0.0), Value(0.0), h4_77822}; invoke(t177077, NM(233), SITE(115217), t177078, uint32_t(4)); }); });
(void)({ const Value t177079 = g_77823; ({ const Value t177080[] = {Value(0.0), TX(8485)}; invoke(t177079, NM(234), SITE(115218), t177080, uint32_t(2)); }); });
(void)({ const Value t177081 = g_77823; ({ const Value t177082[] = {Value(0.45), TX(8486)}; invoke(t177081, NM(234), SITE(115219), t177082, uint32_t(2)); }); });
(void)({ const Value t177083 = g_77823; ({ const Value t177084[] = {Value(1.0), TX(1348)}; invoke(t177083, NM(234), SITE(115220), t177084, uint32_t(2)); }); });
return g_77823;
}
// stone 101843
Value w12912(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_77843 = c[0]; 
return ({ const Value t177121 = self; ({ const Value t177122[] = {TX(80), pick7_77843, Value(function(w12913, "", 2, {}, 2)), Value(2.7)}; invoke(t177121, NM(1582), SITE(115239), t177122, uint32_t(4)); }); });
}
// function 102393
Value w13034(const Call& c) { (void)c;     Value f3_78443 = c[0]; 
return add(get(f3_78443, NM(1651), SITE(115893)), Value(0.5));
}
// function 103085
Value w13185(const Call& c) { (void)c;     Value e_79195 = c[0]; 
return Value(({ Value t179211 = get(get(e_79195, NM(768), SITE(116735)), NM(0), SITE(116736)); !equal(t179211, ({ 0.0; undefined; })); }));
}
// read3 104148
Value w13249(const Call& c) { Globals& G = *now_; (void)c;     Value what_79486 = c[0]; 
Value H6_79487 = ({ const Value t179595[] = {what_79486}; call(G.hintOf_3269, undefined, t179595, uint32_t(1)); });
return (truthy(get(H6_79487, NM(618), SITE(117026))) ? null : Value(function(w13250, "", 1, {H6_79487}, 2)));
}
// beams2 104406
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value pos_79501 = c[0]; Value t179609 = c[1]; if (t179609.undef()) t179609 = Value(0.0); Value phase2_79502 = t179609; Value t179610 = c[2]; if (t179610.undef()) t179610 = Value(0.0); Value foul_79503 = t179610; 
return made(SHAPE(1933), {Value(((less(phase2_79502, Value(3.0), 0) && less(pos_79501, Value(({ double t179611 = G.FIRST3_3275; (t179611 - G.EARLY_3277); })), 3)) && less(pos_79501, Value(({ double t179612 = G.FIRST3_3275; (t179612 + G.WIDE8_3276); })), 0))), Value(((less(phase2_79502, Value(3.0), 0) && less(pos_79501, Value((-G.EARLY_3277)), 3)) && less(pos_79501, Value(G.WIDE8_3276), 0))), Value((less(foul_79503, Value(0.0), 1) || (equal(phase2_79502, Value(0.0)) && less(pos_79501, Value(G.WIDE8_3276), 3))))});
}
// flow 104781
Value w13301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_79577 = c[0]; Value rate_79578 = c[1]; Value dt_79579 = c[2]; 
Value a2_79580 = get(self, NM(2618), SITE(117143));
(void)({ const Value t179738 = a2_79580; const Value t179739 = n3_79577; const Value t179740 = element(t179738, t179739); const Value t179741 = add(t179740, Value((num(rate_79578) * num(dt_79579)))); put(t179738, t179739, t179741); t179741; });
double k_79581 = double(i32(num(element(a2_79580, n3_79577))) | i32(0.0));
(void)({ const Value t179742 = a2_79580; const Value t179743 = n3_79577; const Value t179744 = element(t179742, t179743); const double t179745 = (num(t179744) - k_79581); put(t179742, t179743, Value(t179745)); t179745; });
return Value(Jmin(k_79581, 6.0));
}
// stalls2 106370
Value w13352(const Call& c) { (void)c;     Value w_79780 = c[0]; Value X_79781 = c[1]; 
Value R3_79782 = ({ const Value t180304 = get(({ const Value t180302 = w_79780; ({ const Value t180303[] = {X_79781}; invoke(t180302, NM(66), SITE(117505), t180303, uint32_t(1)); }); }), NM(69), SITE(117506)); truthy(t180304) ? t180304 : Value(object()); });
return Value((equal(get(get(w_79780, NM(63), SITE(117511)), NM(1), SITE(117512)), TX(41)) ? (truthy(get(R3_79782, NM(1530), SITE(117507))) ? 5.6 : 0.0) : ((equal(get(get(w_79780, NM(63), SITE(117508)), NM(1), SITE(117509)), TX(60)) && !equal(get(R3_79782, NM(70), SITE(117510)), TX(16))) ? 7.3 : 0.0)));
}
// function 106617
Value w13387(const Call& c) { (void)c;   const double d2_79943 = num(c.fn->held_()[0]);  Value v_79944 = c[0]; 
return Value((num(v_79944) * d2_79943));
}
// paint4 107367
Value f13550(Value at14_80789, Value draw4_80790, Value st4_80782, Value opt_80780, Value f3_80777, Value i_80774, Value old3_80779) { 
Value c2_80791 = ({ const Value t182545 = st4_80782; ({ const Value t182546[] = {({ Obj* t182547 = object(5); copyInto(t182547, at14_80789); copyInto(t182547, opt_80780); t182547->put(NM(117), Value((num(get(at14_80789, NM(117), SITE(119709))) * num(f3_80777)))); t182547->put(NM(943), Value(f13549(get(at14_80789, NM(943), SITE(119710)), f3_80777))); t182547->put(NM(983), ({ const Value t182548 = get(at14_80789, NM(983), SITE(119711)); !truthy(t182548) ? t182548 : Value(f13549(get(at14_80789, NM(983), SITE(119712)), f3_80777)); })); Value{t182547}; }), draw4_80790}; invoke(t182545, NM(237), SITE(119713), t182546, uint32_t(2)); }); });
if (truthy(c2_80791)) {
{
(void)({ const Value t182549 = get(c2_80791, NM(212), SITE(119714)); set(i_80774, NM(212), t182549, SITE(119715)); t182549; });
(void)({ const Value t182550 = get(st4_80782, NM(190), SITE(119716)); set(c2_80791, NM(190), t182550, SITE(119717)); t182550; });
}
} else {
(void)({ const bool t182551 = true; set(i_80774, NM(1703), Value(t182551), SITE(119718)); t182551; });
}
if (truthy(old3_80779)) {
(void)({ const Value t182552 = old3_80779; invoke(t182552, NM(450), SITE(119719), nullptr, uint32_t(0)); });
}
return c2_80791;
}
Value w13550(const Call& c) { (void)c; const Value st4_80782 = c.fn->held_()[0]; const Value opt_80780 = c.fn->held_()[1]; const Value f3_80777 = c.fn->held_()[2]; const Value i_80774 = c.fn->held_()[3]; const Value old3_80779 = c.fn->held_()[4]; return Value(f13550(c[0], c[1], st4_80782, opt_80780, f3_80777, i_80774, old3_80779)); }
// function 107389
Value w13553(const Call& c) { (void)c;      
return Value(0.0);
}
// u 107611
double f13585(Value m3_81019, Value c2_80999) { 
return ({ double t182823 = (num(m3_81019) - num(get(c2_80999, NM(304), SITE(120015)))); (t182823 / ({ Value t182822 = get(c2_80999, NM(610), SITE(120016)); (num(t182822) - num(get(c2_80999, NM(304), SITE(120017)))); })); });
}
Value w13585(const Call& c) { (void)c; const Value c2_80999 = c.fn->held_()[0]; return Value(f13585(c[0], c2_80999)); }
// drive 108088
Value w13632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81316 = c[0]; Value a2_81317 = c[1]; Value dt_81318 = c[2]; 
(void)({ const Value t183507 = s2_81316; set(self, NM(6), t183507, SITE(120770)); t183507; });
(void)({ const Value t183508 = a2_81317; set(self, NM(1181), t183508, SITE(120771)); t183508; });
Value F6_81319 = get(self, NM(3088), SITE(120772));
if (!truthy(F6_81319)) {
return undefined;
}
double k_81320 = Jmin(1.0, (num(dt_81318) / 25.0)); double k4_81321 = Jmin(1.0, (num(dt_81318) / 4.0)); double vz_81322 = (num(({ const Value t183512 = ({ Value t183510; t183510 = ({ const Value t183511 = get(self, NM(1238), SITE(120773)); if (t183511.none()) goto L183509; element(t183511, 1.0); }); L183509: t183510; }); truthy(t183512) ? t183512 : Value(0.0); })) * num(dt_81318));
for (Walk t183513(F6_81319); t183513.next();) { const Value t183514 = listOf(t183513.now()); Value id_81323 = element(t183514, 0.0); Value e_81324 = element(t183514, 1.0);
{
(void)({ const Value t183515 = e_81324; const Value t183517 = get(t183515, NM(584), SITE(120774)); const Value t183518 = add(t183517, Value(({ double t183519 = (num(s2_81316) - num(get(e_81324, NM(64), SITE(120775)))); (t183519 / num(get(e_81324, NM(151), SITE(120776)))); }))); set(t183515, NM(584), t183518, SITE(120777)); t183518; });
(void)({ const Value t183521 = ({ const Value t183520[] = {get(e_81324, NM(584), SITE(120778))}; call(G.lifeOf_3422, undefined, t183520, uint32_t(1)); }); set(e_81324, NM(854), t183521, SITE(120779)); t183521; });
(void)({ const Value t183522 = self; ({ const Value t183523[] = {e_81324, Value((num(s2_81316) - num(get(e_81324, NM(64), SITE(120780))))), dt_81318, a2_81317}; invoke(t183522, NM(2517), SITE(120781), t183523, uint32_t(4)); }); });
if (truthy(vz_81322)) {
{
(void)({ const Value t183524 = self; ({ const Value t183525[] = {e_81324, Value(vz_81322), Value(0.0), a2_81317}; invoke(t183524, NM(2517), SITE(120782), t183525, uint32_t(4)); }); });
(void)({ const Value t183526 = s2_81316; set(e_81324, NM(64), t183526, SITE(120783)); t183526; });
}
}
(void)({ const Value t183527 = e_81324; const Value t183529 = get(t183527, NM(1370), SITE(120784)); const Value t183530 = add(t183529, Value((num(get(e_81324, NM(908), SITE(120785))) * k_81320))); set(t183527, NM(1370), t183530, SITE(120786)); t183530; });
(void)({ const Value t183531 = e_81324; const Value t183533 = get(t183531, NM(908), SITE(120787)); const double t183534 = (num(t183533) - (num(get(e_81324, NM(908), SITE(120788))) * k_81320)); set(t183531, NM(908), Value(t183534), SITE(120789)); t183534; });
(void)({ const Value t183535 = e_81324; const Value t183537 = get(t183535, NM(88), SITE(120790)); const Value t183538 = add(t183537, Value((num(get(e_81324, NM(513), SITE(120791))) * k_81320))); set(t183535, NM(88), t183538, SITE(120792)); t183538; });
(void)({ const Value t183539 = e_81324; const Value t183541 = get(t183539, NM(513), SITE(120793)); const double t183542 = (num(t183541) - (num(get(e_81324, NM(513), SITE(120794))) * k_81320)); set(t183539, NM(513), Value(t183542), SITE(120795)); t183542; });
(void)({ const Value t183543 = e_81324; const Value t183545 = get(t183543, NM(30), SITE(120796)); const Value t183546 = add(t183545, Value((({ Value t183547 = get(e_81324, NM(3102), SITE(120797)); (num(t183547) - num(get(e_81324, NM(30), SITE(120798)))); }) * k4_81321))); set(t183543, NM(30), t183546, SITE(120799)); t183546; });
(void)({ const Value t183548 = e_81324; const Value t183550 = get(t183548, NM(167), SITE(120800)); const Value t183551 = add(t183550, Value((({ Value t183552 = get(e_81324, NM(2797), SITE(120801)); (num(t183552) - num(get(e_81324, NM(167), SITE(120802)))); }) * k4_81321))); set(t183548, NM(167), t183551, SITE(120803)); t183551; });
(void)({ const Value t183553 = e_81324; const Value t183555 = get(t183553, NM(1179), SITE(120804)); const Value t183556 = add(t183555, Value((({ Value t183557 = get(e_81324, NM(3103), SITE(120805)); (num(t183557) - num(get(e_81324, NM(1179), SITE(120806)))); }) * k4_81321))); set(t183553, NM(1179), t183556, SITE(120807)); t183556; });
(void)({ const Value t183558 = e_81324; const Value t183560 = get(t183558, NM(94), SITE(120808)); const Value t183561 = add(t183560, Value(({ double t183564 = ((-num(dt_81318)) * 0.16); Jmax(t183564, ({ double t183563 = (num(dt_81318) * 0.16); Jmin(t183563, ({ Value t183562 = get(e_81324, NM(81), SITE(120809)); (num(t183562) - num(get(e_81324, NM(94), SITE(120810)))); })); })); }))); set(t183558, NM(94), t183561, SITE(120811)); t183561; });
if (truthy(({ const Value t183569 = get(e_81324, NM(3101), SITE(120812)); !truthy(t183569) ? t183569 : Value(less(({ const Value t183565 = e_81324; const Value t183567 = get(t183565, NM(200), SITE(120813)); const Value t183568 = add(t183567, Value((num(dt_81318) / 1.8))); set(t183565, NM(200), t183568, SITE(120814)); t183568; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t183570 = get(e_81324, NM(3101), SITE(120815)); set(e_81324, NM(104), t183570, SITE(120816)); t183570; });
(void)({ const Value t183571 = null; set(e_81324, NM(3101), t183571, SITE(120817)); t183571; });
(void)({ const double t183572 = 0.0; set(e_81324, NM(200), Value(t183572), SITE(120818)); t183572; });
}
}
if (((!truthy(get(e_81324, NM(81), SITE(120819))) && less(get(e_81324, NM(94), SITE(120820)), Value(0.004), 0)) || less(get(e_81324, NM(584), SITE(120821)), Value(1.02), 1))) {
(void)({ const Value t183573 = F6_81319; ({ const Value t183574[] = {id_81323}; invoke(t183573, NM(476), SITE(120822), t183574, uint32_t(1)); }); });
}
}
}
return undefined;
}
// cut3 108183
Value f13639(Value e_81377, Value yaw_81340) { Globals& G = *now_; 
return listed({({ const Value t183731[] = {Value((num(yaw_81340) - num(get(e_81377, NM(75), SITE(120988)))))}; call(G.wrap_3417, undefined, t183731, uint32_t(1)); }), Value(0.0), Value(({ Value t183732 = get(e_81377, NM(255), SITE(120989)); (num(t183732) / num(get(e_81377, NM(749), SITE(120990)))); })), Value(({ Value t183733 = get(e_81377, NM(255), SITE(120991)); (num(t183733) / num(get(e_81377, NM(3084), SITE(120992)))); }))});
}
// function 108242
Value w13650(const Call& c) { (void)c;     Value n3_81409 = c[0]; 
return Value(double(i32(num(n3_81409)) | i32(0.0)));
}
// beam 109922
Value w13737(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81708 = c[0]; Value x_81709 = c[1]; Value y02_81710 = c[2]; Value y12_81711 = c[3]; Value l_81712 = c[4]; Value t184466 = c[5]; if (t184466.undef()) t184466 = l_81712; Value r_81713 = t184466; 
(void)({ const Value t184467 = P14_81708; ({ const Value t184468[] = {({ const Value t184469[] = {Value((-num(x_81709))), Value((num(y02_81710) - 3.0)), x_81709, add(y02_81710, Value(1.0)), Value(1.0)}; call(G.bx_3451, undefined, t184469, uint32_t(5)); }), TX(2489)}; invoke(t184467, NM(166), SITE(121276), t184468, uint32_t(2)); }); });
for (Walk t184470(listed({listed({Value((-1.0)), l_81712}), listed({Value(1.0), r_81713})})); t184470.next();) { const Value t184471 = listOf(t184470.now()); Value k_81714 = element(t184471, 0.0); Value col_81715 = element(t184471, 1.0);
{
Value d_81716 = (less(k_81714, Value(0.0), 0) ? ({ const Value t184472[] = {Value((-num(x_81709))), y02_81710, Value((-6.0)), y12_81711, Value(3.0)}; call(G.bx_3451, undefined, t184472, uint32_t(5)); }) : ({ const Value t184473[] = {Value(6.0), y02_81710, x_81709, y12_81711, Value(3.0)}; call(G.bx_3451, undefined, t184473, uint32_t(5)); }));
(void)({ const Value t184474 = P14_81708; ({ const Value t184475[] = {d_81716, col_81715}; invoke(t184474, NM(166), SITE(121277), t184475, uint32_t(2)); }); });
(void)({ const Value t184476 = P14_81708; ({ const Value t184477[] = {d_81716, y02_81710, y12_81711, listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t184476, NM(201), SITE(121278), t184477, uint32_t(4)); }); });
(void)({ const Value t184478 = P14_81708; ({ const Value t184479[] = {d_81716, Value(0.4), TX(1415), Value(0.7)}; invoke(t184478, NM(168), SITE(121279), t184479, uint32_t(4)); }); });
}
}
(void)({ const Value t184480 = P14_81708; ({ const Value t184481[] = {({ const Value t184482[] = {Value((-6.0)), y02_81710, Value(6.0), Value((num(y12_81711) - 1.0)), Value(1.0)}; call(G.bx_3451, undefined, t184482, uint32_t(5)); }), TX(2521), Value(0.8)}; invoke(t184480, NM(166), SITE(121280), t184481, uint32_t(3)); }); });
return undefined;
}
// first 112527
Value w13932(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82174 = c[0]; 
(void)({ const Value t187168[] = {P14_82174, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_3542, undefined, t187168, uint32_t(4)); });
return undefined;
}
// back 112529
Value w13933(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82175 = c[0]; 
(void)({ const Value t187169[] = {P14_82175, ({ const Value t187170[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_3453, undefined, t187170, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one6_3494, undefined, t187169, uint32_t(5)); });
(void)({ const Value t187171 = P14_82175; ({ const Value t187172[] = {({ const Value t187173[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3451, undefined, t187173, uint32_t(5)); }), Value(0.7), TX(2484), Value(0.5)}; invoke(t187171, NM(168), SITE(122054), t187172, uint32_t(4)); }); });
(void)({ const Value t187174[] = {P14_82175}; call(G.bare3_3543, undefined, t187174, uint32_t(1)); });
return undefined;
}
// face 113688
Value w14011(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82404 = c[0]; 
(void)({ const Value t188695 = P14_82404; ({ const Value t188696[] = {({ const Value t188697[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3451, undefined, t188697, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t188695, NM(166), SITE(122569), t188696, uint32_t(3)); }); });
return undefined;
}
// function 114375
Value w14079(const Call& c) { (void)c;     Value q2_82536 = c[0]; 
Value hard_82537 = ({ const Value t189377 = q2_82536; ({ const Value t189378[] = {TX(1387)}; invoke(t189377, NM(1041), SITE(122761), t189378, uint32_t(1)); }); }); const Value t189385 = listOf(({ const Value t189383 = ({ const Value t189381 = ({ const Value t189379 = q2_82536; ({ const Value t189380[] = {TX(1387), TX(26)}; invoke(t189379, NM(1516), SITE(122762), t189380, uint32_t(2)); }); }); ({ const Value t189382[] = {TX(25)}; invoke(t189381, NM(45), SITE(122763), t189382, uint32_t(1)); }); }); ({ const Value t189384[] = {global(NM(1025), SITE(122764))}; invoke(t189383, NM(41), SITE(122765), t189384, uint32_t(1)); }); })); Value x_82538 = element(t189385, 0.0); Value y_82539 = element(t189385, 1.0);
return made(SHAPE(2016), {x_82538, y_82539, hard_82537});
}
// function 114394
Value w14081(const Call& c) { Globals& G = *now_; (void)c;   const Value t_82540 = c.fn->held_()[0];   
Value shut3_82541 = ({ const Value t189387 = regex(TX(8877), ""); ({ const Value t189388[] = {t_82540}; invoke(t189387, NM(196), SITE(122766), t189388, uint32_t(1)); }); });
return f4454(({ const Value t189389[] = {({ const Value t189390 = t_82540; ({ const Value t189391[] = {regex(TX(8877), ""), TX(26)}; invoke(t189390, NM(1516), SITE(122767), t189391, uint32_t(2)); }); })}; call(G.pts2_3579, undefined, t189389, uint32_t(1)); }), shut3_82541);
}
// draw 115112
Value w14113(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82712 = c[0]; 
Value R3_82713 = ({ const Value t190896[] = {TX(9233)}; call(G.m_3581, undefined, t190896, uint32_t(1)); });
(void)({ const Value t190897 = P14_82712; ({ const Value t190898[] = {R3_82713, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t190897, NM(168), SITE(123284), t190898, uint32_t(4)); }); });
(void)({ const Value t190899 = P14_82712; ({ const Value t190900[] = {R3_82713, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t190899, NM(168), SITE(123285), t190900, uint32_t(4)); }); });
(void)({ const Value t190901 = P14_82712; ({ const Value t190902[] = {({ const Value t190903[] = {TX(9234)}; call(G.s_3580, undefined, t190903, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.6)}; invoke(t190901, NM(1775), SITE(123286), t190902, uint32_t(4)); }); });
(void)({ const Value t190904 = P14_82712; ({ const Value t190905[] = {({ const Value t190906[] = {TX(9235)}; call(G.s_3580, undefined, t190906, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t190904, NM(76), SITE(123287), t190905, uint32_t(2)); }); });
(void)({ const Value t190907 = P14_82712; ({ const Value t190908[] = {({ const Value t190909[] = {TX(9236)}; call(G.s_3580, undefined, t190909, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t190907, NM(76), SITE(123288), t190908, uint32_t(2)); }); });
(void)({ const Value t190910 = P14_82712; ({ const Value t190911[] = {({ const Value t190912[] = {TX(9236)}; call(G.s_3580, undefined, t190912, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t190910, NM(1775), SITE(123289), t190911, uint32_t(4)); }); });
(void)({ const Value t190913 = P14_82712; ({ const Value t190914[] = {TX(9237), Value(0.3), TX(1415), Value(0.8)}; invoke(t190913, NM(1775), SITE(123290), t190914, uint32_t(4)); }); });
(void)({ const Value t190915 = P14_82712; ({ const Value t190916[] = {({ const Value t190917[] = {TX(9238)}; call(G.s_3580, undefined, t190917, uint32_t(1)); }), TX(1415)}; invoke(t190915, NM(76), SITE(123291), t190916, uint32_t(2)); }); });
(void)({ const Value t190918 = P14_82712; ({ const Value t190919[] = {({ const Value t190920[] = {TX(9239)}; call(G.s_3580, undefined, t190920, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t190918, NM(166), SITE(123292), t190919, uint32_t(2)); }); });
(void)({ const Value t190921 = P14_82712; ({ const Value t190922[] = {({ const Value t190923[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_3584, undefined, t190923, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t190921, NM(166), SITE(123293), t190922, uint32_t(2)); }); });
(void)({ const Value t190924 = P14_82712; ({ const Value t190925[] = {({ const Value t190926[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_3584, undefined, t190926, uint32_t(5)); }), TX(22)}; invoke(t190924, NM(166), SITE(123294), t190925, uint32_t(2)); }); });
Value H6_82714 = ({ const Value t190927[] = {TX(9240)}; call(G.m_3581, undefined, t190927, uint32_t(1)); });
(void)({ const Value t190928 = P14_82712; ({ const Value t190929[] = {H6_82714, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t190928, NM(166), SITE(123295), t190929, uint32_t(2)); }); });
(void)({ const Value t190930 = P14_82712; ({ const Value t190931[] = {H6_82714, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t190930, NM(201), SITE(123296), t190931, uint32_t(4)); }); });
(void)({ const Value t190932 = P14_82712; ({ const Value t190933[] = {H6_82714, Value(0.35), TX(1415), Value(0.8)}; invoke(t190932, NM(168), SITE(123297), t190933, uint32_t(4)); }); });
Value I2_82715 = ({ const Value t190934[] = {TX(9241)}; call(G.m_3581, undefined, t190934, uint32_t(1)); });
(void)({ const Value t190935 = P14_82712; ({ const Value t190936[] = {I2_82715, Value(0.35), TX(1415), Value(0.75)}; invoke(t190935, NM(168), SITE(123298), t190936, uint32_t(4)); }); });
return undefined;
}
// rim2 116630
Value w14179(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83188 = c[0]; Value r_83189 = c[1]; Value w_83190 = c[2]; Value col_83191 = c[3]; Value t193968 = c[4]; if (t193968.undef()) t193968 = Value(1.0); Value a2_83192 = t193968; 
Value e_83193 = ({ const Value t193969[] = {Value(0.0), Value(0.0), r_83189}; call(G.ov2_3609, undefined, t193969, uint32_t(3)); });
(void)({ const Value t193970 = P14_83188; ({ const Value t193971[] = {e_83193, w_83190, col_83191, Value(1.0)}; invoke(t193970, NM(168), SITE(124341), t193971, uint32_t(4)); }); });
(void)({ const Value t193972 = P14_83188; ({ const Value t193973[] = {e_83193, Value((num(w_83190) * 0.5)), TX(1558), Value((0.035 * num(a2_83192)))}; invoke(t193972, NM(168), SITE(124342), t193973, uint32_t(4)); }); });
(void)({ const Value t193974 = P14_83188; ({ const Value t193975[] = {glue({TX(1626), ({ const Value t193976[] = {Value(((-num(r_83189)) * 0.94))}; call(G.R_3601, undefined, t193976, uint32_t(1)); }), TX(25), ({ const Value t193977[] = {Value((num(r_83189) * 0.42))}; call(G.R_3601, undefined, t193977, uint32_t(1)); }), TX(9782), Value((num(r_83189) * 1.03)), TX(25), Value((num(r_83189) * 1.03)), TX(6436), ({ const Value t193978[] = {Value((num(r_83189) * 0.94))}; call(G.R_3601, undefined, t193978, uint32_t(1)); }), TX(25), ({ const Value t193979[] = {Value((num(r_83189) * 0.42))}; call(G.R_3601, undefined, t193979, uint32_t(1)); })}), Value((num(w_83190) * 0.22)), TX(1558), Value((0.2 * num(a2_83192)))}; invoke(t193974, NM(168), SITE(124343), t193975, uint32_t(4)); }); });
(void)({ const Value t193980 = P14_83188; ({ const Value t193981[] = {({ const Value t193982[] = {Value(0.0), Value(0.0), Value((num(r_83189) - (num(w_83190) / 2.0)))}; call(G.ov2_3609, undefined, t193982, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.55)}; invoke(t193980, NM(168), SITE(124344), t193981, uint32_t(4)); }); });
(void)({ const Value t193983 = P14_83188; ({ const Value t193984[] = {({ const Value t193985[] = {Value(0.0), Value(0.0), add(r_83189, Value((num(w_83190) / 2.0)))}; call(G.ov2_3609, undefined, t193985, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.55)}; invoke(t193983, NM(168), SITE(124345), t193984, uint32_t(4)); }); });
return undefined;
}
// dash 117147
Value w14204(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83358 = c[0]; 
(void)({ const Value t195030 = P14_83358; ({ const Value t195031[] = {({ const Value t195032[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_3610, undefined, t195032, uint32_t(5)); }), TX(1415)}; invoke(t195030, NM(166), SITE(124708), t195031, uint32_t(2)); }); });
(void)({ const Value t195033 = P14_83358; ({ const Value t195034[] = {({ const Value t195035[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_3610, undefined, t195035, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t195033, NM(201), SITE(124709), t195034, uint32_t(4)); }); });
(void)({ const Value t195036 = P14_83358; ({ const Value t195037[] = {({ const Value t195038[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_3610, undefined, t195038, uint32_t(4)); }), TX(1415)}; invoke(t195036, NM(166), SITE(124710), t195037, uint32_t(2)); }); });
Value d_83359 = ({ const Value t195039[] = {TX(9982)}; call(G.shut_3607, undefined, t195039, uint32_t(1)); });
(void)({ const Value t195040 = P14_83358; ({ const Value t195041[] = {d_83359, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t195040, NM(166), SITE(124711), t195041, uint32_t(2)); }); });
(void)({ const Value t195042 = P14_83358; ({ const Value t195043[] = {d_83359, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t195042, NM(201), SITE(124712), t195043, uint32_t(4)); }); });
(void)({ const Value t195044 = P14_83358; ({ const Value t195045[] = {({ const Value t195046[] = {TX(9983)}; call(G.run4_3608, undefined, t195046, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t195044, NM(168), SITE(124713), t195045, uint32_t(4)); }); });
(void)({ const Value t195047 = P14_83358; ({ const Value t195048[] = {({ const Value t195049[] = {TX(9984)}; call(G.shut_3607, undefined, t195049, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t195047, NM(201), SITE(124714), t195048, uint32_t(4)); }); });
(void)({ const Value t195050 = P14_83358; ({ const Value t195051[] = {({ const Value t195052[] = {TX(9985)}; call(G.run4_3608, undefined, t195052, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t195050, NM(168), SITE(124715), t195051, uint32_t(4)); }); });
(void)({ const Value t195053 = P14_83358; ({ const Value t195054[] = {({ const Value t195055[] = {TX(9986)}; call(G.shut_3607, undefined, t195055, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t195053, NM(201), SITE(124716), t195054, uint32_t(4)); }); });
(void)({ const Value t195056 = P14_83358; ({ const Value t195057[] = {({ const Value t195058[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3610, undefined, t195058, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t195056, NM(166), SITE(124717), t195057, uint32_t(2)); }); });
(void)({ const Value t195059 = P14_83358; ({ const Value t195060[] = {({ const Value t195061[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3610, undefined, t195061, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t195059, NM(168), SITE(124718), t195060, uint32_t(4)); }); });
(void)({ const Value t195062 = P14_83358; ({ const Value t195063[] = {({ const Value t195064[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_3610, undefined, t195064, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t195062, NM(166), SITE(124719), t195063, uint32_t(2)); }); });
Value G15_83360 = ({ const Value t195065[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_3610, undefined, t195065, uint32_t(5)); });
(void)({ const Value t195066 = P14_83358; ({ const Value t195067[] = {G15_83360, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t195066, NM(166), SITE(124720), t195067, uint32_t(2)); }); });
(void)({ const Value t195068 = P14_83358; ({ const Value t195069[] = {G15_83360, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1558), Value(0.06)}), listed({Value(0.6), TX(1415), Value(0.06)}), listed({Value(1.0), TX(1415), Value(0.4)})})}; invoke(t195068, NM(201), SITE(124721), t195069, uint32_t(4)); }); });
(void)({ const Value t195070 = P14_83358; ({ const Value t195071[] = {G15_83360, Value(0.3), TX(1415), Value(0.7)}; invoke(t195070, NM(168), SITE(124722), t195071, uint32_t(4)); }); });
for (Walk t195072(listed({Value((-1.0)), Value(1.0)})); t195072.next();) { Value k_83361 = t195072.now();
for (Walk t195073(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t195073.next();) { const Value t195074 = listOf(t195073.now()); Value x_83362 = element(t195074, 0.0); Value y_83363 = element(t195074, 1.0); Value c2_83364 = element(t195074, 2.0);
{
(void)({ const Value t195075 = P14_83358; ({ const Value t195076[] = {({ const Value t195077[] = {Value((1.0 + (num(k_83361) * num(x_83362)))), y_83363, Value(1.05)}; call(G.ov2_3609, undefined, t195077, uint32_t(3)); }), c2_83364}; invoke(t195075, NM(166), SITE(124723), t195076, uint32_t(2)); }); });
(void)({ const Value t195078 = P14_83358; ({ const Value t195079[] = {({ const Value t195080[] = {Value((1.0 + (num(k_83361) * num(x_83362)))), y_83363, Value(1.05)}; call(G.ov2_3609, undefined, t195080, uint32_t(3)); }), Value(0.2), TX(1415), Value(0.7)}; invoke(t195078, NM(168), SITE(124724), t195079, uint32_t(4)); }); });
}
}
}
(void)({ const Value t195081[] = {P14_83358, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_3618, undefined, t195081, uint32_t(7)); });
(void)({ const Value t195082 = P14_83358; ({ const Value t195083[] = {({ const Value t195084[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_3610, undefined, t195084, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t195082, NM(166), SITE(124725), t195083, uint32_t(2)); }); });
(void)({ const Value t195085 = P14_83358; ({ const Value t195086[] = {({ const Value t195087[] = {TX(9987)}; call(G.shut_3607, undefined, t195087, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t195085, NM(201), SITE(124726), t195086, uint32_t(4)); }); });
(void)({ const Value t195088 = P14_83358; ({ const Value t195089[] = {TX(9988), Value(0.4), TX(1415), Value(0.8)}; invoke(t195088, NM(168), SITE(124727), t195089, uint32_t(4)); }); });
(void)({ const Value t195090 = P14_83358; ({ const Value t195091[] = {TX(9989), Value(0.4), TX(1415), Value(0.8)}; invoke(t195090, NM(168), SITE(124728), t195091, uint32_t(4)); }); });
(void)({ const Value t195092 = P14_83358; ({ const Value t195093[] = {({ const Value t195094[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3610, undefined, t195094, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t195092, NM(166), SITE(124729), t195093, uint32_t(2)); }); });
(void)({ const Value t195095 = P14_83358; ({ const Value t195096[] = {({ const Value t195097[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3610, undefined, t195097, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t195095, NM(168), SITE(124730), t195096, uint32_t(4)); }); });
(void)({ const Value t195098 = P14_83358; ({ const Value t195099[] = {({ const Value t195100[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_3610, undefined, t195100, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t195098, NM(168), SITE(124731), t195099, uint32_t(4)); }); });
(void)({ const Value t195101 = P14_83358; ({ const Value t195102[] = {TX(9990), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t195101, NM(168), SITE(124732), t195102, uint32_t(4)); }); });
{ double i_83365 = 0.0;
for (; (i_83365 < 4.0); (i_83365 = (i_83365 + 1.0))) {
for (Walk t195104(listed({Value(44.4), Value(49.0)})); t195104.next();) { Value x_83366 = t195104.now();
{
Value y_83367 = ({ const Value t195105[] = {Value(((-22.6) - (i_83365 * 1.55)))}; call(G.R_3601, undefined, t195105, uint32_t(1)); });
(void)({ const Value t195106 = P14_83358; ({ const Value t195107[] = {({ const Value t195108[] = {Value((num(x_83366) - 1.0)), Value((num(y_83367) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_3610, undefined, t195108, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t195106, NM(166), SITE(124733), t195107, uint32_t(3)); }); });
(void)({ const Value t195109 = P14_83358; ({ const Value t195110[] = {({ const Value t195111[] = {add(x_83366, Value(1.7)), y_83367, Value(0.25)}; call(G.ov2_3609, undefined, t195111, uint32_t(3)); }), (truthy(i_83365) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t195109, NM(166), SITE(124734), t195110, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t195112 = P14_83358; ({ const Value t195113[] = {({ const Value t195114[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3610, undefined, t195114, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t195112, NM(166), SITE(124735), t195113, uint32_t(2)); }); });
(void)({ const Value t195115 = P14_83358; ({ const Value t195116[] = {({ const Value t195117[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3610, undefined, t195117, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1558), Value(0.06)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t195115, NM(201), SITE(124736), t195116, uint32_t(4)); }); });
(void)({ const Value t195118 = P14_83358; ({ const Value t195119[] = {({ const Value t195120[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3610, undefined, t195120, uint32_t(5)); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t195118, NM(168), SITE(124737), t195119, uint32_t(4)); }); });
(void)({ const Value t195121 = P14_83358; ({ const Value t195122[] = {({ const Value t195123[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3610, undefined, t195123, uint32_t(5)); }), TX(1415)}; invoke(t195121, NM(166), SITE(124738), t195122, uint32_t(2)); }); });
(void)({ const Value t195124 = P14_83358; ({ const Value t195125[] = {({ const Value t195126[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3610, undefined, t195126, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t195124, NM(168), SITE(124739), t195125, uint32_t(4)); }); });
(void)({ const Value t195127 = P14_83358; ({ const Value t195128[] = {({ const Value t195129[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_3610, undefined, t195129, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t195127, NM(166), SITE(124740), t195128, uint32_t(3)); }); });
(void)({ const Value t195130 = P14_83358; ({ const Value t195131[] = {({ const Value t195132[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_3609, undefined, t195132, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t195130, NM(166), SITE(124741), t195131, uint32_t(2)); }); });
(void)({ const Value t195133 = P14_83358; ({ const Value t195134[] = {({ const Value t195135[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_3609, undefined, t195135, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t195133, NM(166), SITE(124742), t195134, uint32_t(2)); }); });
{ double i_83368 = 0.0;
for (; (i_83368 < 5.0); (i_83368 = (i_83368 + 1.0))) {
(void)({ const Value t195137 = P14_83358; ({ const Value t195138[] = {({ const Value t195139[] = {Value((39.7 + (i_83368 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_3610, undefined, t195139, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t195137, NM(166), SITE(124743), t195138, uint32_t(2)); }); });
} }
{ double i_83369 = 0.0;
for (; (i_83369 < 5.0); (i_83369 = (i_83369 + 1.0))) {
{
(void)({ const Value t195141 = P14_83358; ({ const Value t195142[] = {({ const Value t195143[] = {Value((35.2 + (i_83369 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_3610, undefined, t195143, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t195141, NM(166), SITE(124744), t195142, uint32_t(2)); }); });
(void)({ const Value t195144 = P14_83358; ({ const Value t195145[] = {glue({TX(1626), Value((36.1 + (i_83369 * 3.75))), TX(9991)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t195144, NM(168), SITE(124745), t195145, uint32_t(4)); }); });
}
} }
(void)({ const Value t195146 = P14_83358; ({ const Value t195147[] = {({ const Value t195148[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_3610, undefined, t195148, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t195146, NM(166), SITE(124746), t195147, uint32_t(2)); }); });
for (Walk t195149(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t195149.next();) { const Value t195150 = listOf(t195149.now()); Value y_83370 = element(t195150, 0.0); Value x_83371 = element(t195150, 1.0); Value c2_83372 = element(t195150, 2.0);
{
(void)({ const Value t195151 = P14_83358; ({ const Value t195152[] = {glue({TX(9992), y_83370, TX(9993)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t195151, NM(168), SITE(124747), t195152, uint32_t(3)); }); });
(void)({ const Value t195153 = P14_83358; ({ const Value t195154[] = {({ const Value t195155[] = {x_83371, Value((num(y_83370) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_3610, undefined, t195155, uint32_t(5)); }), c2_83372, Value(0.85)}; invoke(t195153, NM(166), SITE(124748), t195154, uint32_t(3)); }); });
}
}
(void)({ const Value t195156 = P14_83358; ({ const Value t195157[] = {({ const Value t195158[] = {TX(9994)}; call(G.shut_3607, undefined, t195158, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t195156, NM(166), SITE(124749), t195157, uint32_t(2)); }); });
(void)({ const Value t195159 = P14_83358; ({ const Value t195160[] = {({ const Value t195161[] = {TX(9995)}; call(G.shut_3607, undefined, t195161, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t195159, NM(166), SITE(124750), t195160, uint32_t(2)); }); });
(void)({ const Value t195162 = P14_83358; ({ const Value t195163[] = {TX(9996), Value(1.3), TX(2502)}; invoke(t195162, NM(168), SITE(124751), t195163, uint32_t(3)); }); });
(void)({ const Value t195164 = P14_83358; ({ const Value t195165[] = {({ const Value t195166[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3609, undefined, t195166, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t195164, NM(166), SITE(124752), t195165, uint32_t(2)); }); });
(void)({ const Value t195167 = P14_83358; ({ const Value t195168[] = {({ const Value t195169[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3609, undefined, t195169, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.24)})})}; invoke(t195167, NM(201), SITE(124753), t195168, uint32_t(4)); }); });
return undefined;
}
// bonnet 117910
Value w14230(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83468 = c[0]; 
(void)({ const Value t196691[] = {P14_83468, get(get(P14_83468, NM(94), SITE(125252)), NM(1038), SITE(125253)), Value(function(w14231, "", 0, {P14_83468}, 2))}; call(G.dress5_3615, undefined, t196691, uint32_t(3)); });
return undefined;
}
// dash 120742
Value w14364(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84187 = c[0]; 
(void)({ const Value t201699[] = {P14_84187, TX(11299), Value((-27.0)), Value((-14.4))}; call(G.lid3_3702, undefined, t201699, uint32_t(4)); });
(void)({ const Value t201700 = P14_84187; ({ const Value t201701[] = {TX(11300), TX(1415)}; invoke(t201700, NM(166), SITE(127120), t201701, uint32_t(2)); }); });
(void)({ const Value t201702 = P14_84187; ({ const Value t201703[] = {TX(11301), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t201702, NM(201), SITE(127121), t201703, uint32_t(4)); }); });
(void)({ const Value t201704[] = {P14_84187, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_3699, undefined, t201704, uint32_t(6)); });
(void)({ const Value t201705 = P14_84187; ({ const Value t201706[] = {TX(11302), Value(0.5), TX(1415), Value(0.8)}; invoke(t201705, NM(168), SITE(127122), t201706, uint32_t(4)); }); });
(void)({ const Value t201707[] = {P14_84187, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_3700, undefined, t201707, uint32_t(4)); });
(void)({ const Value t201708 = P14_84187; ({ const Value t201709[] = {TX(11303), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t201708, NM(166), SITE(127123), t201709, uint32_t(2)); }); });
(void)({ const Value t201710 = P14_84187; ({ const Value t201711[] = {TX(11304), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t201710, NM(168), SITE(127124), t201711, uint32_t(4)); }); });
(void)({ const Value t201712[] = {P14_84187, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3699, undefined, t201712, uint32_t(6)); });
(void)({ const Value t201713[] = {P14_84187, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3699, undefined, t201713, uint32_t(6)); });
(void)({ const Value t201714 = P14_84187; ({ const Value t201715[] = {({ const Value t201716[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_3690, undefined, t201716, uint32_t(5)); }), TX(1415)}; invoke(t201714, NM(166), SITE(127125), t201715, uint32_t(2)); }); });
(void)({ const Value t201717 = P14_84187; ({ const Value t201718[] = {({ const Value t201719[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_3690, undefined, t201719, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t201717, NM(166), SITE(127126), t201718, uint32_t(3)); }); });
(void)({ const Value t201720 = P14_84187; ({ const Value t201721[] = {({ const Value t201722[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_3690, undefined, t201722, uint32_t(5)); }), TX(1415)}; invoke(t201720, NM(166), SITE(127127), t201721, uint32_t(2)); }); });
for (Walk t201723(listed({Value(53.0), Value(55.6), Value(58.2)})); t201723.next();) { Value x_84188 = t201723.now();
for (Walk t201724(listed({Value((-37.8)), Value((-35.6))})); t201724.next();) { Value y_84189 = t201724.now();
(void)({ const Value t201725 = P14_84187; ({ const Value t201726[] = {({ const Value t201727[] = {x_84188, y_84189, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_3690, undefined, t201727, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t201725, NM(166), SITE(127128), t201726, uint32_t(2)); }); });
}
}
for (Walk t201728(listed({Value(33.6), Value(45.0), Value(56.4)})); t201728.next();) { Value x_84190 = t201728.now();
(void)({ const Value t201729[] = {P14_84187, x_84190, Value((-44.6)), Value(2.8)}; call(G.knob_3700, undefined, t201729, uint32_t(4)); });
}
(void)({ const Value t201730 = P14_84187; ({ const Value t201731[] = {TX(11305), Value(0.5), TX(1415), Value(0.8)}; invoke(t201730, NM(168), SITE(127129), t201731, uint32_t(4)); }); });
(void)({ const Value t201732[] = {P14_84187, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_3699, undefined, t201732, uint32_t(6)); });
(void)({ const Value t201733[] = {P14_84187, Value(34.0), Value(17.6)}; call(G.mirror8_3703, undefined, t201733, uint32_t(3)); });
return undefined;
}
// draw 121213
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84253 = c[0]; 

for (Walk t202563(listed({Value(14.0), Value(166.0), Value(270.0)})); t202563.next();) { Value a2_84264 = t202563.now();
(void)f14379(a2_84264, undefined, P14_84253);
}
(void)({ const Value t202564[] = {P14_84253, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_3701, undefined, t202564, uint32_t(5)); });
(void)({ const Value t202565 = P14_84253; ({ const Value t202566[] = {({ const Value t202567[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_3691, undefined, t202567, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t202565, NM(168), SITE(127444), t202566, uint32_t(4)); }); });
(void)({ const Value t202568 = P14_84253; ({ const Value t202569[] = {({ const Value t202570[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3691, undefined, t202570, uint32_t(3)); }), TX(1414)}; invoke(t202568, NM(166), SITE(127445), t202569, uint32_t(2)); }); });
(void)({ const Value t202571 = P14_84253; ({ const Value t202572[] = {({ const Value t202573[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3691, undefined, t202573, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2502)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t202571, NM(201), SITE(127446), t202572, uint32_t(4)); }); });
(void)({ const Value t202574 = P14_84253; ({ const Value t202575[] = {({ const Value t202576[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3691, undefined, t202576, uint32_t(3)); }), Value(0.35), TX(1415), Value(0.7)}; invoke(t202574, NM(168), SITE(127447), t202575, uint32_t(4)); }); });
(void)({ const Value t202577 = P14_84253; ({ const Value t202578[] = {({ const Value t202579[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3691, undefined, t202579, uint32_t(3)); }), TX(1415)}; invoke(t202577, NM(166), SITE(127448), t202578, uint32_t(2)); }); });
(void)({ const Value t202580 = P14_84253; ({ const Value t202581[] = {({ const Value t202582[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_3691, undefined, t202582, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t202580, NM(166), SITE(127449), t202581, uint32_t(2)); }); });
return undefined;
}
// between4 125866
Value w14552(const Call& c) { Globals& G = *now_; (void)c;     Value x02_85497 = c[0]; Value y02_85498 = c[1]; Value x12_85499 = c[2]; Value y12_85500 = c[3]; Value t211046 = c[4]; if (t211046.undef()) t211046 = Value(0.0); Value b_85501 = t211046; 
return get((G.lane2_3779 = made(SHAPE(2023), {x02_85497, x12_85499, y02_85498, y12_85500, b_85501, glue({({ const Value t211047[] = {x02_85497, y02_85498, x12_85499, y12_85500, b_85501}; call(G.two5_3778, undefined, t211047, uint32_t(5)); }), TX(2481), ({ const Value t211048[] = {Value((-num(x12_85499)))}; call(G.N5_3766, undefined, t211048, uint32_t(1)); }), TX(25), ({ const Value t211049[] = {y12_85500}; call(G.N5_3766, undefined, t211049, uint32_t(1)); }), TX(8542), ({ const Value t211050[] = {Value((((-num(add(x02_85497, x12_85499))) / 2.0) - num(b_85501)))}; call(G.N5_3766, undefined, t211050, uint32_t(1)); }), TX(25), ({ const Value t211051[] = {Value((num(add(y02_85498, y12_85500)) / 2.0))}; call(G.N5_3766, undefined, t211051, uint32_t(1)); }), TX(190), ({ const Value t211052[] = {Value((-num(x02_85497)))}; call(G.N5_3766, undefined, t211052, uint32_t(1)); }), TX(25), ({ const Value t211053[] = {y02_85498}; call(G.N5_3766, undefined, t211053, uint32_t(1)); }), TX(2482)})})), NM(768), SITE(130586));
}
// sub 126405
Value w14617(const Call& c) { (void)c;     Value a2_85839 = c[0]; Value b_85840 = c[1]; 
return ({ const Value t211914 = a2_85839; ({ const Value t211915[] = {Value(function(w14618, "", 2, {b_85840}, 2))}; invoke(t211914, NM(41), SITE(130710), t211915, uint32_t(1)); }); });
}
// constructor 126930
Value w14706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_86168 = c[0]; Value world_86169 = c[1]; Value t212523 = c[2]; if (t212523.undef()) t212523 = Value(object()); const Value t212524 = t212523; needObject(t212524); Value t212525 = get(t212524, NM(3134), SITE(131216)); if (t212525.undef()) t212525 = Value(false); Value local2_86170 = t212525; 
(void)({ const Value t212526 = gl_86168; set(self, NM(286), t212526, SITE(131217)); t212526; });
(void)({ const Value t212527 = world_86169; set(self, NM(30), t212527, SITE(131218)); t212527; });
(void)({ const Value t212528 = construct(global(NM(375), SITE(131219)), nullptr, uint32_t(0)); set(self, NM(94), t212528, SITE(131220)); t212528; });
(void)({ const Value t212529 = Value(array()); set(self, NM(529), t212529, SITE(131221)); t212529; });
(void)({ const Value t212530 = Value(array()); set(self, NM(1625), t212530, SITE(131222)); t212530; });
(void)({ const Value t212531 = construct(global(NM(375), SITE(131223)), nullptr, uint32_t(0)); set(self, NM(1376), t212531, SITE(131224)); t212531; });
(void)({ const Value t212532 = construct(global(NM(375), SITE(131225)), nullptr, uint32_t(0)); set(self, NM(183), t212532, SITE(131226)); t212532; });
(void)({ const Value t212533 = construct(global(NM(375), SITE(131227)), nullptr, uint32_t(0)); set(self, NM(271), t212533, SITE(131228)); t212533; });
(void)({ const Value t212534 = construct(global(NM(375), SITE(131229)), nullptr, uint32_t(0)); set(self, NM(596), t212534, SITE(131230)); t212534; });
(void)({ const Value t212535 = construct(global(NM(375), SITE(131231)), nullptr, uint32_t(0)); set(self, NM(312), t212535, SITE(131232)); t212535; });
(void)({ const double t212536 = 0.0; set(self, NM(2424), Value(t212536), SITE(131233)); t212536; });
(void)({ const Value t212537 = null; set(self, NM(2445), t212537, SITE(131234)); t212537; });
(void)({ const Value t212538 = null; set(self, NM(295), t212538, SITE(131235)); t212538; });
(void)({ const Value t212539 = made(SHAPE(403), {Value(function(w14707, "get", 1, {self}, 2))}); set(self, NM(1303), t212539, SITE(131236)); t212539; });
(void)({ const double t212540 = 0.0; set(self, NM(3135), Value(t212540), SITE(131237)); t212540; });
Value set7_86171 = made(SHAPE(2054), {get(world_86169, NM(86), SITE(131238)), get(get(world_86169, NM(63), SITE(131239)), NM(1), SITE(131240)), get(world_86169, NM(327), SITE(131241)), get(world_86169, NM(374), SITE(131242)), get(world_86169, NM(71), SITE(131243))});
if (((!truthy(local2_86170) && !equal(Value(kindOf(globalOr(NM(3131)))), TX(24))) && !equal(Value(kindOf(globalOr(NM(2379)))), TX(24)))) {
{ try {
(void)({ const Value t212542[] = {G.tired_3809}; call(global(NM(1196), SITE(131244)), undefined, t212542, uint32_t(1)); });
(void)({ const Value t212544 = ({ const Value t212543 = G.spare2_3806; truthy(t212543) ? t212543 : call(G.born_3805, undefined, nullptr, uint32_t(0)); }); set(self, NM(117), t212544, SITE(131245)); t212544; });
(void)(G.spare2_3806 = null);
(void)({ const double t212545 = (G.calls_3808 = (G.calls_3808 + 1.0)); set(set7_86171, NM(97), Value(t212545), SITE(131246)); t212545; });
(void)({ const Value t212546[] = {get(self, NM(117), SITE(131247)), get(set7_86171, NM(97), SITE(131248)), get(self, NM(529), SITE(131249))}; call(G.hear_3810, undefined, t212546, uint32_t(3)); });
(void)({ Value t212548 = get(self, NM(117), SITE(131250)); ({ const Value t212547 = Value(function(w14708, "", 1, {self}, 2)); set(t212548, NM(3136), t212547, SITE(131251)); t212547; }); });
(void)({ const Value t212549 = get(self, NM(117), SITE(131252)); ({ const Value t212550[] = {made(SHAPE(987), {set7_86171})}; invoke(t212549, NM(2393), SITE(131253), t212550, uint32_t(1)); }); });
(void)({ const Value t212552 = ({ const Value t212551 = G.spare22_3807; truthy(t212551) ? t212551 : call(G.born_3805, undefined, nullptr, uint32_t(0)); }); set(self, NM(616), t212552, SITE(131254)); t212552; });
(void)(G.spare22_3807 = null);
(void)({ const Value t212553[] = {get(self, NM(616), SITE(131255)), get(set7_86171, NM(97), SITE(131256)), get(self, NM(529), SITE(131257)), Value(true)}; call(G.hear_3810, undefined, t212553, uint32_t(4)); });
(void)({ Value t212555 = get(self, NM(616), SITE(131258)); ({ const Value t212554 = Value(function(w14709, "", 0, {self}, 2)); set(t212555, NM(3136), t212554, SITE(131259)); t212554; }); });
(void)({ const Value t212556 = get(self, NM(616), SITE(131260)); ({ const Value t212557[] = {made(SHAPE(987), {({ Obj* t212558 = object(2); copyInto(t212558, set7_86171); t212558->put(NM(295), Value(true)); Value{t212558}; })})}; invoke(t212556, NM(2393), SITE(131261), t212557, uint32_t(1)); }); });
}
 catch (Thrown& t212541) { (void)t212541; 
(void)({ Value t212560; t212560 = ({ const Value t212561 = get(self, NM(616), SITE(131262)); if (t212561.none()) goto L212559; invoke(t212561, NM(3133), SITE(131263), nullptr, uint32_t(0)); }); L212559: t212560; });
(void)({ const Value t212562 = null; set(self, NM(616), t212562, SITE(131264)); t212562; });
if (truthy(({ const Value t212563 = get(self, NM(117), SITE(131265)); !truthy(t212563) ? t212563 : Value(!truthy(get(self, NM(529), SITE(131266)))); }))) {
(void)({ const Value t212564 = null; set(self, NM(117), t212564, SITE(131267)); t212564; });
}
} }
}
if (!truthy(get(self, NM(117), SITE(131268)))) {
(void)({ const Value t212565 = self; invoke(t212565, NM(426), SITE(131269), nullptr, uint32_t(0)); });
}
return self;
}
// stamp 127542
Value w14774(const Call& c) { (void)c;   Box* L3_86467 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_86471 = c[0]; 
(void)(L3_86467->v = get(K_86471, NM(154), SITE(131932)));
return K_86471;
}
// white 127711
Value w14793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_86593 = c[0]; 
Value m3_86594 = ({ Value t213593; t213593 = ({ const Value t213594 = get(get(self, NM(286), SITE(132148)), NM(3146), SITE(132149)); if (t213594.none()) goto L213592; get(t213594, NM(3142), SITE(132150)); }); L213592: t213593; }); Value inn_86595 = ({ const Value t213596 = ({ const Value t213595[] = {get(self, NM(30), SITE(132151)), s2_86593}; call(G.underAt_2502, undefined, t213595, uint32_t(2)); }); !truthy(t213596) ? t213596 : m3_86594; }); Value D9_86596 = (truthy(inn_86595) ? ({ const Value t213597 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t213598[] = {Value(function(w14794, "", 1, {m3_86594}, 2))}; invoke(t213597, NM(41), SITE(132152), t213598, uint32_t(1)); }); }) : ({ const Value t213602 = ({ Value t213600; t213600 = ({ const Value t213601 = get(get(self, NM(286), SITE(132153)), NM(3146), SITE(132154)); if (t213601.none()) goto L213599; get(t213601, NM(3147), SITE(132155)); }); L213599: t213600; }); truthy(t213602) ? t213602 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_86597 = Jmax(0.0, (0.46 - num(({ const Value t213603 = global(NM(39), SITE(132156)); ({ Arr* t213604 = array(1); spread(t213604, D9_86596); const Value t213604r = invoke(t213603, NM(260), SITE(132157), t213604->a, uint32_t(t213604->n)); keep(t213604); t213604r; }); }))));
return listed({add(element(D9_86596, 0.0), Value(d_86597)), add(element(D9_86596, 1.0), Value((d_86597 * 0.86))), add(element(D9_86596, 2.0), Value((d_86597 * 0.68)))});
}
// function 127979
Value w14813(const Call& c) { (void)c;     Value a2_86759 = c[0]; Value b_86760 = c[1]; 
return Value(({ Value t214085 = get(b_86760, NM(312), SITE(132489)); (num(t214085) - num(get(a2_86759, NM(312), SITE(132490)))); }));
}
// put6 129536
Value w14954(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_87604 = c.fn->held_()[0]; const double sx_87606 = num(c.fn->held_()[1]); const double cx_87605 = num(c.fn->held_()[2]); const Value c2_87609 = c.fn->held_()[3];  Value z_87611 = c[0]; Value o_87612 = c[1]; Value y_87613 = c[2]; Value r_87614 = c[3]; Value a2_87615 = c[4]; 
return ({ const Value t216651 = self; ({ const Value t216652[] = {listed({({ Value t216654 = ({ Value t216653 = element(e_87604, 0.0); add(t216653, Value((sx_87606 * num(z_87611)))); }); add(t216654, Value((cx_87605 * num(o_87612)))); }), y_87613, Value(({ double t216656 = ({ Value t216655 = element(e_87604, 2.0); (num(t216655) - (cx_87605 * num(z_87611))); }); (t216656 + (sx_87606 * num(o_87612))); }))}), r_87614, c2_87609, a2_87615, listed({Value(0.0), Value(0.0)})}; invoke(t216651, NM(807), SITE(134887), t216652, uint32_t(5)); }); });
}
// function 129713
Value w14974(const Call& c) { (void)c;   const Value c2_87752 = c.fn->held_()[0];  Value i_87754 = c[0]; 
return ({ const Value t216944[] = {({ const Value t216945 = c2_87752; ({ const Value t216946[] = {i_87754, add(i_87754, Value(2.0))}; invoke(t216945, NM(197), SITE(135133), t216946, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(135132)), undefined, t216944, uint32_t(2)); });
}
// wedge 129823
Value w14999(const Call& c) { (void)c;     Value p_87852 = c[0]; Value x_87853 = c[1]; Value y_87854 = c[2]; Value r0_87855 = c[3]; Value r12_87856 = c[4]; Value a2_87857 = c[5]; Value b_87858 = c[6]; Value c2_87859 = c[7]; 
Value q2_87860 = get(p_87852, NM(0), SITE(135210));
(void)({ const Value t217055 = c2_87859; set(q2_87860, NM(49), t217055, SITE(135211)); t217055; });
(void)({ const Value t217056 = q2_87860; invoke(t217056, NM(141), SITE(135212), nullptr, uint32_t(0)); });
(void)({ const Value t217057 = q2_87860; ({ const Value t217058[] = {x_87853, y_87854, r12_87856, a2_87857, b_87858}; invoke(t217057, NM(158), SITE(135213), t217058, uint32_t(5)); }); });
(void)({ const Value t217059 = q2_87860; ({ const Value t217060[] = {x_87853, y_87854, r0_87855, b_87858, a2_87857, Value(true)}; invoke(t217059, NM(158), SITE(135214), t217060, uint32_t(6)); }); });
(void)({ const Value t217061 = q2_87860; invoke(t217061, NM(146), SITE(135215), nullptr, uint32_t(0)); });
(void)({ const Value t217062 = q2_87860; invoke(t217062, NM(143), SITE(135216), nullptr, uint32_t(0)); });
return undefined;
}
// edge 130836
Value w15107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_88442 = c[0]; 
Value q2_88443 = get(self, NM(529), SITE(136282)); const Value t218271 = listOf(get(q2_88443, NM(173), SITE(136283))); Value uf_88444 = element(t218271, 0.0); Value vf_88445 = element(t218271, 1.0); const Value t218272 = listOf(get(q2_88443, NM(38), SITE(136284))); Value ut_88446 = element(t218272, 0.0); Value vt_88447 = element(t218272, 1.0); const Value t218274 = listOf(({ const Value t218273 = get(q2_88443, NM(271), SITE(136285)); truthy(t218273) ? t218273 : listed({Value(9.0), Value(12.0)}); })); Value wf_88448 = element(t218274, 0.0); Value wt_88449 = element(t218274, 1.0); double m3_88450 = ({ double t218275 = (num(add(vt_88447, Value(4.0))) - num(vf_88445)); (t218275 / (num(vt_88447) - num(vf_88445))); }); Value up6_88451 = listed({({ Value t218279 = ({ const Value t218276[] = {add(uf_88444, Value((num(wf_88448) / 2.0))), add(ut_88446, Value((num(wt_88449) / 2.0))), Value(m3_88450)}; call(G.mix11_3949, undefined, t218276, uint32_t(3)); }); add(t218279, Value(({ double t218278 = ({ double t218277 = (90.0 - num(vt_88447)); (t218277 * (num(ut_88446) - num(uf_88444))); }); (t218278 / (num(vt_88447) - num(vf_88445))); }))); }), Value(94.0)});
return (equal(kind3_88442, TX(1100)) ? listed({up6_88451, listed({add(uf_88444, Value((num(wf_88448) / 2.0))), vf_88445}), listed({add(uf_88444, Value((num(wf_88448) / 2.0))), Value((-120.0))})}) : ({ Arr* t218280 = array(5); t218280->push(up6_88451); t218280->push(listed({add(uf_88444, Value((num(wf_88448) / 2.0))), vf_88445})); t218280->push(listed({add(uf_88444, Value((num(wf_88448) / 2.0))), ({ const Value t218281 = self; ({ const Value t218282[] = {add(uf_88444, Value((num(wf_88448) / 2.0)))}; invoke(t218281, NM(38), SITE(136286), t218282, uint32_t(1)); }); })})); spread(t218280, ({ const Value t218284 = ({ const Value t218283[] = {get(self, NM(743), SITE(136287))}; call(G.list2_3950, undefined, t218283, uint32_t(1)); }); ({ const Value t218285[] = {Value(function(w15108, "", 1, {uf_88444}, 2))}; invoke(t218284, NM(4), SITE(136288), t218285, uint32_t(1)); }); })); t218280->push(listed({element(({ const Value t218287 = ({ const Value t218286[] = {get(self, NM(743), SITE(136289))}; call(G.list2_3950, undefined, t218286, uint32_t(1)); }); ({ const Value t218288[] = {Value((-1.0))}; invoke(t218287, NM(6), SITE(136290), t218288, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t218280}; }));
}
// door 131244
Value w15150(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88637 = c[0]; 
(void)({ const Value t218905 = D9_88637; ({ const Value t218906[] = {TX(13308), Value(0.5), TX(1415), Value(0.7)}; invoke(t218905, NM(168), SITE(136626), t218906, uint32_t(4)); }); });
Value I2_88638 = TX(13309);
(void)({ const Value t218907 = D9_88637; ({ const Value t218908[] = {I2_88638, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t218907, NM(166), SITE(136627), t218908, uint32_t(2)); }); });
(void)({ const Value t218909 = D9_88637; ({ const Value t218910[] = {I2_88638, listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t218909, NM(201), SITE(136628), t218910, uint32_t(2)); }); });
(void)({ const Value t218911 = D9_88637; ({ const Value t218912[] = {I2_88638, Value(0.4), TX(1415), Value(0.7)}; invoke(t218911, NM(313), SITE(136629), t218912, uint32_t(4)); }); });
(void)({ const Value t218913[] = {D9_88637, Value(5.0), Value(10.0)}; call(G.opener_3959, undefined, t218913, uint32_t(3)); });
(void)({ const Value t218914 = D9_88637; ({ const Value t218915[] = {TX(13310), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t218914, NM(166), SITE(136630), t218915, uint32_t(4)); }); });
(void)({ const Value t218916 = D9_88637; ({ const Value t218917[] = {TX(13311), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t218916, NM(168), SITE(136631), t218917, uint32_t(5)); }); });
(void)({ const Value t218918 = D9_88637; ({ const Value t218919[] = {({ const Value t218920 = D9_88637; ({ const Value t218921[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t218920, NM(212), SITE(136632), t218921, uint32_t(5)); }); }), TX(1415), Value(0.8), Value(5.4)}; invoke(t218918, NM(166), SITE(136633), t218919, uint32_t(4)); }); });
(void)({ const Value t218922[] = {D9_88637, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_3958, undefined, t218922, uint32_t(4)); });
return undefined;
}
// door 131598
Value w15169(const Call& c) { (void)c;     Value D9_88690 = c[0]; 
(void)({ const Value t219304 = D9_88690; ({ const Value t219305[] = {TX(13380), Value(0.5), TX(1415), Value(0.75)}; invoke(t219304, NM(168), SITE(136811), t219305, uint32_t(4)); }); });
(void)({ const Value t219306 = D9_88690; ({ const Value t219307[] = {({ const Value t219308 = D9_88690; ({ const Value t219309[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t219308, NM(212), SITE(136812), t219309, uint32_t(5)); }); }), TX(1415)}; invoke(t219306, NM(166), SITE(136813), t219307, uint32_t(2)); }); });
(void)({ const Value t219310 = D9_88690; ({ const Value t219311[] = {TX(13381), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t219310, NM(201), SITE(136814), t219311, uint32_t(3)); }); });
(void)({ const Value t219312 = D9_88690; ({ const Value t219313[] = {({ const Value t219314 = D9_88690; ({ const Value t219315[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t219314, NM(40), SITE(136815), t219315, uint32_t(3)); }); }), TX(1415)}; invoke(t219312, NM(166), SITE(136816), t219313, uint32_t(2)); }); });
(void)({ const Value t219316 = D9_88690; ({ const Value t219317[] = {({ const Value t219318 = D9_88690; ({ const Value t219319[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t219318, NM(40), SITE(136817), t219319, uint32_t(3)); }); }), Value(0.3), TX(2503), Value(0.7)}; invoke(t219316, NM(313), SITE(136818), t219317, uint32_t(4)); }); });
(void)({ const Value t219320 = D9_88690; ({ const Value t219321[] = {TX(13382), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t219320, NM(166), SITE(136819), t219321, uint32_t(4)); }); });
(void)({ const Value t219322 = D9_88690; ({ const Value t219323[] = {TX(13382), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.7), TX(1415), Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.1)})}), Value(5.0)}; invoke(t219322, NM(201), SITE(136820), t219323, uint32_t(3)); }); });
(void)({ const Value t219324 = D9_88690; ({ const Value t219325[] = {TX(13383), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t219324, NM(166), SITE(136821), t219325, uint32_t(4)); }); });
(void)({ const Value t219326 = D9_88690; ({ const Value t219327[] = {TX(13384), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t219326, NM(168), SITE(136822), t219327, uint32_t(5)); }); });
(void)({ const Value t219328 = D9_88690; ({ const Value t219329[] = {({ const Value t219330 = D9_88690; ({ const Value t219331[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t219330, NM(40), SITE(136823), t219331, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t219328, NM(166), SITE(136824), t219329, uint32_t(2)); }); });
return undefined;
}
// door 131844
Value w15189(const Call& c) { (void)c;     Value D9_88759 = c[0]; 
Value I2_88760 = TX(13415);
(void)({ const Value t219666 = D9_88759; ({ const Value t219667[] = {I2_88760, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t219666, NM(166), SITE(136984), t219667, uint32_t(2)); }); });
(void)({ const Value t219668 = D9_88759; ({ const Value t219669[] = {I2_88760, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t219668, NM(313), SITE(136985), t219669, uint32_t(4)); }); });
(void)({ const Value t219670 = D9_88759; ({ const Value t219671[] = {TX(13416), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.5)})})}; invoke(t219670, NM(201), SITE(136986), t219671, uint32_t(2)); }); });
(void)({ const Value t219672 = D9_88759; ({ const Value t219673[] = {TX(13417), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t219672, NM(168), SITE(136987), t219673, uint32_t(4)); }); });
(void)({ const Value t219674 = D9_88759; ({ const Value t219675[] = {({ const Value t219676 = D9_88759; ({ const Value t219677[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t219676, NM(40), SITE(136988), t219677, uint32_t(3)); }); }), TX(1415), Value(1.0), Value(3.0)}; invoke(t219674, NM(166), SITE(136989), t219675, uint32_t(4)); }); });
(void)({ const Value t219678 = D9_88759; ({ const Value t219679[] = {({ const Value t219680 = D9_88759; ({ const Value t219681[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t219680, NM(40), SITE(136990), t219681, uint32_t(3)); }); }), Value(0.4), TX(2521), Value(0.7), Value(3.0)}; invoke(t219678, NM(313), SITE(136991), t219679, uint32_t(5)); }); });
(void)({ const Value t219682 = D9_88759; ({ const Value t219683[] = {({ const Value t219684 = D9_88759; ({ const Value t219685[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t219684, NM(212), SITE(136992), t219685, uint32_t(5)); }); }), TX(2502), Value(0.9), Value(1.2)}; invoke(t219682, NM(166), SITE(136993), t219683, uint32_t(4)); }); });
return undefined;
}
// css6 132736
Value w15259(const Call& c) { (void)c;     Value q2_89015 = c[0]; Value a2_89016 = c[1]; 
return glue({TX(75), ({ const Value t220770 = q2_89015; ({ const Value t220771[] = {Value(function(w15260, "", 1, {}, 2))}; invoke(t220770, NM(41), SITE(137764), t220771, uint32_t(1)); }); }), TX(25), a2_89016, TX(76)});
}
// pat 133527
Value w15329(const Call& c) { Globals& G = *now_; (void)c;     Value o_89316 = c[0]; Value u_89317 = c[1]; 
(void)({ const Value t221339[] = {o_89316, Value(G.STAND2_4045), Value(3.0), Value(14.0), TX(2096), TX(2642)}; call(G.pose2_4061, undefined, t221339, uint32_t(6)); });
(void)({ const double t221340 = 0.36; put(o_89316, Value(11.0), Value(t221340)); t221340; });
(void)({ const double t221342 = ((-0.12) + ({ double t221341 = (0.06 * std::fabs(std::sin(((num(u_89317) * G.TAU62_4020) * 1.3)))); (t221341 * (less(u_89317, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_89316, Value(12.0), Value(t221342)); t221342; });
return undefined;
}
// again 138294
Value w15716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227717 = self; invoke(t227717, NM(1255), SITE(143922), nullptr, uint32_t(0)); });
(void)({ const double t227718 = 0.0; set(self, NM(2083), Value(t227718), SITE(143923)); t227718; });
(void)({ const double t227719 = 0.0; set(self, NM(3454), Value(t227719), SITE(143924)); t227719; });
(void)({ const Value t227722 = ({ const Value t227720 = get(self, NM(424), SITE(143925)); ({ const Value t227721[] = {Value(function(w15717, "", 1, {}, 2))}; invoke(t227720, NM(4), SITE(143926), t227721, uint32_t(1)); }); }); set(self, NM(424), t227722, SITE(143927)); t227722; });
double one8_91370 = 0.0;
for (Walk t227723(({ Arr* t227724 = array(1); spread(t227724, get(self, NM(1342), SITE(143928))); Value{t227724}; })); t227723.next();) { Value v_91372 = t227723.now();
if ((({ Value t227725 = get(v_91372, NM(484), SITE(143929)); (num(t227725) - num(get(self, NM(104), SITE(143930)))); }) > 2.5)) {
(void)({ const Value t227726 = self; ({ const Value t227727[] = {v_91372, Value((truthy(({ const double t227728 = one8_91370; one8_91370 = (t227728 + 1.0); t227728; })) ? 0.9 : 2.5))}; invoke(t227726, NM(895), SITE(143931), t227727, uint32_t(2)); }); });
}
}
return undefined;
}
// react 138649
Value w15743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_91459 = c[0]; Value g_91460 = c[1]; Value o_91461 = c[2]; 
if (((less(get(self, NM(3449), SITE(144411)), Value(0.15), 0) && less(pri_91459, Value(3.0), 0)) && ({ Value t228228 = ({ const Value t228227 = self; invoke(t228227, NM(1251), SITE(144412), nullptr, uint32_t(0)); }); less(t228228, Value((num(get(self, NM(3449), SITE(144413))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t228229 = self; ({ const Value t228230[] = {pri_91459, g_91460, o_91461}; invoke(t228229, NM(871), SITE(144414), t228230, uint32_t(3)); }); });
}
// function 139156
Value w15880(const Call& c) { Globals& G = *now_; (void)c;     Value e_91748 = c[0]; 
return Value(({ double t229547 = ({ Value t229544 = ({ const Value t229541[] = {e_91748, TX(13809), TX(1888), TX(13810)}; call(G.at12_4200, undefined, t229541, uint32_t(4)); }); (num(t229544) * num(({ const Value t229542 = e_91748; ({ const Value t229543[] = {Value((-2.0)), Value(3.0)}; invoke(t229542, NM(357), SITE(145431), t229543, uint32_t(2)); }); }))); }); (t229547 * num((equal(get(e_91748, NM(355), SITE(145433)), TX(13810)) ? Value(0.7) : ({ const Value t229545 = e_91748; ({ const Value t229546[] = {Value(275.0), Value(105.0)}; invoke(t229545, NM(374), SITE(145432), t229546, uint32_t(2)); }); })))); }));
}
// function 139163
Value w15887(const Call& c) { Globals& G = *now_; (void)c;     Value e_91755 = c[0]; 
return Value(({ double t229582 = ({ Value t229581 = ({ const Value t229580[] = {e_91755, TX(13809), TX(1888), TX(13813), TX(13810)}; call(G.at12_4200, undefined, t229580, uint32_t(5)); }); (num(t229581) * num(get(e_91755, NM(300), SITE(145451)))); }); (t229582 * (equal(get(e_91755, NM(355), SITE(145452)), TX(13813)) ? 0.6 : 1.0)); }));
}
// function 139277
Value w15997(const Call& c) { Globals& G = *now_; (void)c;     Value e_91865 = c[0]; 
return Value((({ double t230381 = ({ Value t230380 = ({ const Value t230378 = get(e_91865, NM(1600), SITE(145818)); truthy(t230378) ? t230378 : ({ const Value t230377[] = {e_91865, TX(1857), TX(13789)}; call(G.at12_4200, undefined, t230377, uint32_t(3)); }); }); (num(t230380) * num(({ const Value t230379[] = {get(e_91865, NM(245), SITE(145819)), Value(1.0), Value(4.0)}; call(G.up3_4198, undefined, t230379, uint32_t(3)); }))); }); (t230381 * double(less(get(e_91865, NM(84), SITE(145820)), Value((-2.0)), 1))); }) * 0.9));
}
// function 139403
Value w16061(const Call& c) { (void)c;     Value e_91937 = c[0]; 
return Value((({ double t230674 = ({ double t230671 = ({ Value t230668 = ({ const Value t230666 = e_91937; ({ const Value t230667[] = {TX(1836), TX(13793)}; invoke(t230666, NM(6), SITE(145956), t230667, uint32_t(2)); }); }); (num(t230668) * (equal(get(e_91937, NM(63), SITE(145957)), TX(19)) ? 1.0 : 0.5)); }); (t230671 * num(({ Value t230670 = ({ Value t230669 = get(e_91937, NM(300), SITE(145958)); add(t230669, get(e_91937, NM(3535), SITE(145959))); }); add(t230670, get(e_91937, NM(3534), SITE(145960))); }))); }); (t230674 * num(({ const Value t230672 = e_91937; ({ const Value t230673[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t230672, NM(374), SITE(145961), t230673, uint32_t(3)); }); }))); }) * 2.0));
}
// function 139480
Value w16132(const Call& c) { (void)c;     Value e_92008 = c[0]; 
return Value(({ double t231150 = ({ Value t231147 = ({ Value t231143 = ({ const Value t231139 = e_92008; ({ const Value t231140[] = {TX(1836), TX(1744), TX(47)}; invoke(t231139, NM(6), SITE(146225), t231140, uint32_t(3)); }); }); add(t231143, Value((0.4 * num(({ const Value t231141 = e_92008; ({ const Value t231142[] = {TX(3220)}; invoke(t231141, NM(6), SITE(146226), t231142, uint32_t(1)); }); }))))); }); (num(t231147) * ({ double t231146 = ({ double t231145 = ({ double t231144 = (num(get(e_92008, NM(300), SITE(146227))) * 0.9); (t231144 + (num(get(e_92008, NM(3535), SITE(146228))) * 1.4)); }); (t231145 + (num(get(e_92008, NM(3534), SITE(146229))) * 1.2)); }); (t231146 + (0.12 * num(get(e_92008, NM(231), SITE(146230))))); })); }); (t231150 * num(add(({ const Value t231148 = e_92008; ({ const Value t231149[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t231148, NM(374), SITE(146231), t231149, uint32_t(3)); }); }), Value(0.22)))); }));
}
// takes 139710
Value w16198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92121 = c[0]; 
return ({ const Value t231809 = get(self, NM(94), SITE(146703)); ({ const Value t231810[] = {({ const Value t231811 = get(element(element(G.VOX_4226, v_92121), 7.0), NM(1024), SITE(146704)); truthy(t231811) ? t231811 : v_92121; })}; invoke(t231809, NM(3558), SITE(146705), t231810, uint32_t(1)); }); });
}
// call 139784
Value w16212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_92172 = c[0]; Value t231979 = c[1]; if (t231979.undef()) t231979 = Value(false); Value forced_92173 = t231979; 
Value t_92174 = get(self, NM(104), SITE(146859)); Value m3_92175 = element(get(r_92172, NM(2150), SITE(146860)), 7.0); Value e_92176 = get(self, NM(599), SITE(146861));
if ((!truthy(forced_92173) && less(({ const Value t231980 = self; ({ const Value t231981[] = {get(r_92172, NM(150), SITE(146862))}; invoke(t231980, NM(1836), SITE(146863), t231981, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t231982 = 0.0; set(r_92172, NM(97), Value(t231982), SITE(146864)); t231982; });
(void)({ const Value t231983 = add(t_92174, Value(20.0)); set(r_92172, NM(474), t231983, SITE(146865)); t231983; });
return undefined;
}
}
if (((((!truthy(forced_92173) && less(t_92174, ({ const Value t231984 = get(self, NM(2052), SITE(146866)); !t231984.none() ? t231984 : Value(0.0); }), 0)) && !truthy(({ const Value t231985 = get(m3_92175, NM(3325), SITE(146867)); !truthy(t231985) ? t231985 : Value(less(get(r_92172, NM(97), SITE(146868)), Value(0.0), 1)); }))) && ({ Value t231986 = get(r_92172, NM(2774), SITE(146869)); !equal(t231986, get(self, NM(2052), SITE(146870))); })) && ({ ({ const Value t231987 = get(self, NM(2052), SITE(146871)); set(r_92172, NM(2774), t231987, SITE(146872)); t231987; }); (less(({ const Value t231988 = self; invoke(t231988, NM(1251), SITE(146873), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t231991 = ({ Value t231990 = get(self, NM(2052), SITE(146874)); add(t231990, Value((7.0 * Jpow(num(({ const Value t231989 = self; invoke(t231989, NM(1251), SITE(146875), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_92172, NM(474), t231991, SITE(146876)); t231991; });
return undefined;
}
}
Value L3_92177 = ({ const Value t231994 = ({ const Value t231992 = self; ({ const Value t231993[] = {get(r_92172, NM(150), SITE(146877))}; invoke(t231992, NM(3558), SITE(146878), t231993, uint32_t(1)); }); }); ({ const Value t231995[] = {Value(function(w16213, "", 1, {r_92172}, 2))}; invoke(t231994, NM(4), SITE(146879), t231995, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_92177, SITE(146880)))) {
{
(void)({ const Value t231996 = add(t_92174, Value(99.0)); set(r_92172, NM(474), t231996, SITE(146881)); t231996; });
return undefined;
}
}
Value on13_92178 = ({ const Value t231997 = get(self, NM(94), SITE(146882)); invoke(t231997, NM(3562), SITE(146883), nullptr, uint32_t(0)); }); Value spl_92179 = ({ const Value t231998 = self; ({ const Value t231999[] = {element(get(r_92172, NM(2150), SITE(146884)), 1.0), get(r_92172, NM(0), SITE(146885)), get(r_92172, NM(88), SITE(146886)), get(r_92172, NM(167), SITE(146887))}; invoke(t231998, NM(3563), SITE(146888), t231999, uint32_t(4)); }); });
if (truthy(({ const bool t232007 = !truthy(forced_92173); !t232007 ? Value(t232007) : ({ const Value t232006 = ({ const bool t232003 = ({ Value t232000 = lengthOf(on13_92178, SITE(146889)); less(t232000, Value(((less(get(e_92176, NM(3534), SITE(146890)), Value(0.5), 1) || less(get(e_92176, NM(3535), SITE(146891)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t232003 ? Value(t232003) : ({ const Value t232001 = on13_92178; ({ const Value t232002[] = {Value(function(w16214, "", 1, {r_92172, m3_92175}, 2))}; invoke(t232001, NM(8), SITE(146892), t232002, uint32_t(1)); }); }); }); truthy(t232006) ? t232006 : Value(less(lengthOf(({ const Value t232004 = on13_92178; ({ const Value t232005[] = {Value(function(w16215, "", 1, {spl_92179}, 2))}; invoke(t232004, NM(4), SITE(146893), t232005, uint32_t(1)); }); }), SITE(146894)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t232010 = ({ Value t232009 = add(t_92174, Value(0.6)); add(t232009, Value((3.0 * num(({ const Value t232008 = self; invoke(t232008, NM(1251), SITE(146895), nullptr, uint32_t(0)); }))))); }); set(r_92172, NM(474), t232010, SITE(146896)); t232010; });
return undefined;
}
}
if (!truthy(forced_92173)) {
{
while (({ Value t232011 = element(get(self, NM(194), SITE(146897)), 0.0); less(t232011, Value((num(t_92174) - 60.0)), 0); })) {
(void)({ const Value t232012 = get(self, NM(194), SITE(146898)); invoke(t232012, NM(208), SITE(146899), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(194), SITE(146900)), SITE(146901)), Value(17.0), 1)) {
{
(void)({ const Value t232015 = ({ Value t232014 = add(t_92174, Value(4.0)); add(t232014, Value((12.0 * num(({ const Value t232013 = self; invoke(t232013, NM(1251), SITE(146902), nullptr, uint32_t(0)); }))))); }); set(r_92172, NM(474), t232015, SITE(146903)); t232015; });
return undefined;
}
}
(void)({ const Value t232016 = get(self, NM(194), SITE(146904)); ({ const Value t232017[] = {t_92174}; invoke(t232016, NM(5), SITE(146905), t232017, uint32_t(1)); }); });
}
}
if (!truthy(get(r_92172, NM(97), SITE(146906)))) {
(void)({ const double t232020 = Jround(num(({ const Value t232018 = self; ({ const Value t232019[] = {element(get(r_92172, NM(2150), SITE(146907)), 3.0)}; invoke(t232018, NM(1361), SITE(146908), t232019, uint32_t(1)); }); }))); set(r_92172, NM(97), Value(t232020), SITE(146909)); t232020; });
}
Value old3_92180 = Value(function(w16216, "old3", 1, {t_92174, self}, 2)); Value P14_92181 = ({ const Value t232023 = ({ const Value t232021 = L3_92177; ({ const Value t232022[] = {Value(function(w16217, "", 1, {old3_92180, self}, 2))}; invoke(t232021, NM(41), SITE(146910), t232022, uint32_t(1)); }); }); ({ const Value t232024[] = {Value(function(w16218, "", 2, {}, 2))}; invoke(t232023, NM(21), SITE(146911), t232024, uint32_t(1)); }); }); Value k_92182 = element(element(P14_92181, 0.0), 1.0); double least_92183 = (truthy(({ const Value t232028 = get(m3_92175, NM(1524), SITE(146916)); truthy(t232028) ? t232028 : get(r_92172, NM(891), SITE(146917)); })) ? (truthy(({ const Value t232027 = get(r_92172, NM(891), SITE(146914)); !truthy(t232027) ? t232027 : Value(less(lengthOf(L3_92177, SITE(146915)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t232025 = get(self, NM(94), SITE(146912)); ({ const Value t232026[] = {k_92182}; invoke(t232025, NM(133), SITE(146913), t232026, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t232029[] = {k_92182}; call(old3_92180, undefined, t232029, uint32_t(1)); }), Value(least_92183), 0)) {
{
(void)({ const double t232030 = 0.0; set(r_92172, NM(97), Value(t232030), SITE(146918)); t232030; });
(void)({ const Value t232033 = ({ Value t232032 = add(t_92174, Value((truthy(get(m3_92175, NM(1524), SITE(146919))) ? 6.0 : 24.0))); add(t232032, Value((22.0 * num(({ const Value t232031 = self; invoke(t232031, NM(1251), SITE(146920), nullptr, uint32_t(0)); }))))); }); set(r_92172, NM(474), t232033, SITE(146921)); t232033; });
return undefined;
}
}
(void)({ const Value t232034 = get(self, NM(2759), SITE(146922)); ({ const Value t232035[] = {k_92182, t_92174}; invoke(t232034, NM(162), SITE(146923), t232035, uint32_t(2)); }); });
double rate_92184 = ({ Value t232037 = get(r_92172, NM(152), SITE(146924)); (num(t232037) * (1.0 + (0.006 * ((2.0 * num(({ const Value t232036 = self; invoke(t232036, NM(1251), SITE(146925), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long3_92185 = (num(({ const Value t232038 = get(self, NM(94), SITE(146926)); ({ const Value t232039[] = {k_92182}; invoke(t232038, NM(133), SITE(146927), t232039, uint32_t(1)); }); })) / rate_92184);
(void)({ const Value t232043 = ({ const Value t232040 = get(self, NM(94), SITE(146928)); ({ const Value t232041[] = {made(SHAPE(2219), {k_92182, get(r_92172, NM(150), SITE(146929)), get(r_92172, NM(0), SITE(146930)), get(r_92172, NM(88), SITE(146931)), get(r_92172, NM(167), SITE(146932)), get(r_92172, NM(2458), SITE(146933)), Value((num(spl_92179) - (2.5 * num(({ const Value t232042 = self; invoke(t232042, NM(1251), SITE(146934), nullptr, uint32_t(0)); }))))), Value(rate_92184), r_92172, Value((truthy(get(m3_92175, NM(3325), SITE(146935))) ? 0.45 : 0.0))})}; invoke(t232040, NM(871), SITE(146936), t232041, uint32_t(1)); }); }); set(r_92172, NM(1341), t232043, SITE(146937)); t232043; });
(void)({ Value t232045; t232045 = ({ const Value t232046 = self; const Value t232047 = get(t232046, NM(1862), SITE(146938)); if (t232047.none()) goto L232044; ({ const Value t232048[] = {made(SHAPE(2220), {t_92174, k_92182, get(r_92172, NM(150), SITE(146939)), spl_92179, Value(({ Value t232049 = get(r_92172, NM(0), SITE(146940)); (num(t232049) - num(get(self, NM(1730), SITE(146941)))); })), get(r_92172, NM(88), SITE(146942)), Value(long3_92185), get(e_92176, NM(1798), SITE(146943))})}; call(t232047, t232046, t232048, uint32_t(1)); }); }); L232044: t232045; });
({ const Value t232050 = r_92172; const Value t232052 = get(t232050, NM(97), SITE(146944)); const double t232053 = (num(t232052) - 1.0); set(t232050, NM(97), Value(t232053), SITE(146945)); t232053; });
(void)({ const Value t232059 = ({ Value t232058 = add(t_92174, Value(long3_92185)); add(t232058, Value(({ Value t232057 = ({ const Value t232054 = self; ({ const Value t232055[] = {(less(get(r_92172, NM(97), SITE(146948)), Value(0.0), 1) ? element(get(r_92172, NM(2150), SITE(146946)), 4.0) : element(get(r_92172, NM(2150), SITE(146947)), 5.0))}; invoke(t232054, NM(1361), SITE(146949), t232055, uint32_t(1)); }); }); (num(t232057) * (less(get(r_92172, NM(97), SITE(146952)), Value(0.0), 1) ? 1.0 : ({ double t232056 = (less(get(e_92176, NM(300), SITE(146950)), Value(0.5), 1) ? 1.4 : 1.35); (t232056 * (1.0 + (1.2 * num(get(e_92176, NM(519), SITE(146951)))))); }))); }))); }); set(r_92172, NM(474), t232059, SITE(146953)); t232059; });
if (truthy(({ const Value t232061 = ({ const bool t232060 = less(get(r_92172, NM(97), SITE(146954)), Value(0.0), 2); !t232060 ? Value(t232060) : get(m3_92175, NM(922), SITE(146955)); }); !truthy(t232061) ? t232061 : Value((std::fabs(num(get(r_92172, NM(2458), SITE(146956)))) > 5.0)); }))) {
(void)({ const double t232063 = ({ Value t232062 = get(r_92172, NM(852), SITE(146957)); Jmin(num(t232062), num(add(t_92174, Value(long3_92185)))); }); set(r_92172, NM(852), Value(t232063), SITE(146958)); t232063; });
}
Value chat2_92186 = ({ const Value t232065 = get(self, NM(3542), SITE(146959)); const Value t232066 = get(r_92172, NM(150), SITE(146960)); Value t232064 = element(t232065, t232066); if (!truthy(t232064)) { t232064 = made(SHAPE(1056), {Value(0.0), Value((-99.0))}); put(t232065, t232066, t232064); } t232064; });
if (((num(t_92174) - num(get(chat2_92186, NM(104), SITE(146961)))) > 50.0)) {
(void)({ const double t232067 = 0.0; set(chat2_92186, NM(97), Value(t232067), SITE(146962)); t232067; });
}
({ const Value t232068 = chat2_92186; const Value t232070 = get(t232068, NM(97), SITE(146963)); const double t232071 = (num(t232070) + 1.0); set(t232068, NM(97), Value(t232071), SITE(146964)); t232071; });
(void)({ const Value t232072 = t_92174; set(chat2_92186, NM(104), t232072, SITE(146965)); t232072; });
if (truthy(({ const Value t232077 = get(m3_92175, NM(3560), SITE(146966)); !truthy(t232077) ? t232077 : Value(({ Value t232076 = ({ const Value t232073 = self; invoke(t232073, NM(1251), SITE(146967), nullptr, uint32_t(0)); }); less(t232076, Value(({ Value t232075 = get(m3_92175, NM(3560), SITE(146968)); (num(t232075) * std::exp(({ double t232074 = (-(num(get(chat2_92186, NM(97), SITE(146969))) - 1.0)); (t232074 / (truthy(get(m3_92175, NM(891), SITE(146970))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_92194 = ({ const Value t232078 = get(self, NM(770), SITE(146971)); ({ const Value t232079[] = {Value(function(w16219, "", 1, {r_92172, t_92174, Value(long3_92185)}, 2))}; invoke(t232078, NM(4), SITE(146972), t232079, uint32_t(1)); }); });
if (truthy(lengthOf(o_92194, SITE(146973)))) {
{
Value q2_92196 = element(o_92194, double(i32(({ Value t232081 = ({ const Value t232080 = self; invoke(t232080, NM(1251), SITE(146974), nullptr, uint32_t(0)); }); (num(t232081) * num(lengthOf(o_92194, SITE(146975)))); })) | i32(0.0)));
(void)({ const double t232083 = (1.0 + double(i32((2.0 * num(({ const Value t232082 = self; invoke(t232082, NM(1251), SITE(146976), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_92196, NM(97), Value(t232083), SITE(146977)); t232083; });
(void)({ const Value t232089 = ({ Value t232088 = ({ Value t232086 = add(add(t_92174, Value((long3_92185 * (truthy(get(m3_92175, NM(891), SITE(146979))) ? (0.5 + (0.6 * num(({ const Value t232084 = self; invoke(t232084, NM(1251), SITE(146978), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t232086, Value((2.6 * num(({ const Value t232085 = self; invoke(t232085, NM(1251), SITE(146980), nullptr, uint32_t(0)); }))))); }); add(t232088, Value((std::fabs(({ Value t232087 = get(q2_92196, NM(0), SITE(146981)); (num(t232087) - num(get(r_92172, NM(0), SITE(146982)))); })) / 343.0))); }); set(q2_92196, NM(474), t232089, SITE(146983)); t232089; });
}
} else {
if (truthy(({ const Value t232094 = ({ const Value t232092 = get(m3_92175, NM(891), SITE(146984)); !truthy(t232092) ? t232092 : Value(less(lengthOf(({ const Value t232090 = get(self, NM(770), SITE(146985)); ({ const Value t232091[] = {Value(function(w16220, "", 1, {r_92172}, 2))}; invoke(t232090, NM(4), SITE(146986), t232091, uint32_t(1)); }); }), SITE(146987)), Value(2.0), 0)); }); !truthy(t232094) ? t232094 : Value(less(({ const Value t232093 = self; invoke(t232093, NM(1251), SITE(146988), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t232095 = self; ({ const Value t232096[] = {get(r_92172, NM(150), SITE(146989)), Value(((long3_92185 + 1.0) + (3.0 * num(({ const Value t232097 = self; invoke(t232097, NM(1251), SITE(146990), nullptr, uint32_t(0)); })))))}; invoke(t232095, NM(42), SITE(146991), t232096, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 140646
Value w16311(const Call& c) { (void)c;   const Value g_92566 = c.fn->held_()[0]; const Value s2_92565 = c.fn->held_()[1];   
{ try {
(void)({ const Value t233442 = g_92566; invoke(t233442, NM(3433), SITE(148252), nullptr, uint32_t(0)); });
(void)({ const Value t233443 = s2_92565; invoke(t233443, NM(3433), SITE(148253), nullptr, uint32_t(0)); });
}
 catch (Thrown& t233441) { (void)t233441; 
} }
return undefined;
}
// build 141452
Value w16392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92916 = c[0]; 
(void)({ const Value t234600 = c2_92916; set(self, NM(1942), t234600, SITE(149402)); t234600; });

(void)({ const Value t234601 = f16393(Value(1.0), c2_92916); set(self, NM(410), t234601, SITE(149403)); t234601; });
(void)({ const double t234602 = 1.0; set(get(self, NM(410), SITE(149404)), NM(3628), Value(t234602), SITE(149405)); t234602; });
(void)({ const Value t234603 = TX(13907); set(get(self, NM(410), SITE(149406)), NM(3629), t234603, SITE(149407)); t234603; });
Value w_92920 = ({ const Value t234604 = c2_92916; invoke(t234604, NM(3606), SITE(149408), nullptr, uint32_t(0)); }); Value l_92921 = ({ const Value t234605[] = {Value(513.0)}; construct(global(NM(490), SITE(149409)), t234605, uint32_t(1)); });
{ double i_92934 = 0.0;
for (; (i_92934 < 513.0); (i_92934 = (i_92934 + 1.0))) {
{
double x_92935 = ((i_92934 / 256.0) - 1.0);
(void)({ const double t234607 = (std::tanh((1.5 * (x_92935 + ((0.1 * x_92935) * x_92935)))) / 1.5); put(l_92921, Value(i_92934), Value(t234607)); t234607; });
}
} }
(void)({ const Value t234608 = l_92921; set(w_92920, NM(461), t234608, SITE(149410)); t234608; });
Value n3_92922 = get(self, NM(410), SITE(149411));
for (Walk t234609(listed({f16394(TX(13784), Value(260.0), MISSING, MISSING, c2_92916), f16394(TX(13784), Value(220.0), MISSING, MISSING, c2_92916), w_92920, f16394(TX(13903), Value(1500.0), 0.8, 4.0, c2_92916), f16394(TX(13783), Value(4600.0), MISSING, MISSING, c2_92916), f16394(TX(13783), Value(5600.0), MISSING, MISSING, c2_92916)})); t234609.next();) { Value f3_92936 = t234609.now();
{
(void)({ const Value t234610 = n3_92922; ({ const Value t234611[] = {f3_92936}; invoke(t234610, NM(3506), SITE(149412), t234611, uint32_t(1)); }); });
(void)(n3_92922 = f3_92936);
}
}
(void)({ const Value t234612 = f16393(Value(0.0), c2_92916); set(self, NM(906), t234612, SITE(149413)); t234612; });
Value lev_92923 = f16393(({ const Value t234613[] = {Value(G.LEVEL7_4250)}; call(G.db3_4253, undefined, t234613, uint32_t(1)); }), c2_92916);
(void)({ const Value t234615 = f16394(TX(13783), element(({ Value t234614 = G.PLACE3_4251; element(t234614, get(self, NM(705), SITE(149414))); }), 1.0), MISSING, MISSING, c2_92916); set(self, NM(317), t234615, SITE(149415)); t234615; });
(void)({ const Value t234616 = lev_92923; ({ const Value t234617[] = {get(self, NM(317), SITE(149416))}; invoke(t234616, NM(3506), SITE(149417), t234617, uint32_t(1)); }); });
(void)({ const Value t234618 = get(self, NM(317), SITE(149418)); ({ const Value t234619[] = {get(self, NM(906), SITE(149419))}; invoke(t234618, NM(3506), SITE(149420), t234619, uint32_t(1)); }); });
(void)({ const Value t234620 = get(self, NM(906), SITE(149421)); ({ const Value t234621[] = {get(c2_92916, NM(3504), SITE(149422))}; invoke(t234620, NM(3506), SITE(149423), t234621, uint32_t(1)); }); });
(void)({ const Value t234622 = f16395(n3_92922, Value((-0.45)), c2_92916); ({ const Value t234623[] = {lev_92923}; invoke(t234622, NM(3506), SITE(149424), t234623, uint32_t(1)); }); });
for (Walk t234624(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t234624.next();) { const Value t234625 = listOf(t234624.now()); Value s2_92937 = element(t234625, 0.0); Value g_92938 = element(t234625, 1.0); Value p_92939 = element(t234625, 2.0);
{
Value d_92940 = ({ const Value t234626 = c2_92916; ({ const Value t234627[] = {Value(0.2)}; invoke(t234626, NM(3511), SITE(149425), t234627, uint32_t(1)); }); }); Value f3_92941 = f16394(TX(13783), Value(2800.0), MISSING, MISSING, c2_92916); Value e_92942 = f16393(g_92938, c2_92916);
(void)({ const Value t234628 = s2_92937; set(get(d_92940, NM(3512), SITE(149426)), NM(475), t234628, SITE(149427)); t234628; });
(void)({ const Value t234629 = n3_92922; ({ const Value t234630[] = {d_92940}; invoke(t234629, NM(3506), SITE(149428), t234630, uint32_t(1)); }); });
(void)({ const Value t234631 = d_92940; ({ const Value t234632[] = {f3_92941}; invoke(t234631, NM(3506), SITE(149429), t234632, uint32_t(1)); }); });
(void)({ const Value t234633 = f3_92941; ({ const Value t234634[] = {e_92942}; invoke(t234633, NM(3506), SITE(149430), t234634, uint32_t(1)); }); });
(void)({ const Value t234635 = f16395(e_92942, p_92939, c2_92916); ({ const Value t234636[] = {lev_92923}; invoke(t234635, NM(3506), SITE(149431), t234636, uint32_t(1)); }); });
}
}
(void)({ const Value t234637 = self; ({ const Value t234638[] = {Value(0.01)}; invoke(t234637, NM(341), SITE(149432), t234638, uint32_t(1)); }); });
return undefined;
}
// plan 142186
Value w16513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93286 = c[0]; Value h4_93287 = c[1]; 
Value A3_93288 = ({ Value t235693 = G.ART_1168; element(t235693, get(self, NM(92), SITE(150413))); }); Value v_93289 = get(self, NM(150), SITE(150414)); Value len_93290 = lengthOf(A3_93288, SITE(150415)); double k_93291 = ({ double t235696 = (num(w_93286) / num(({ Value t235694 = add(len_93290, Value(G.LEFT2_4279)); add(t235694, Value(G.RIGHT2_4280)); }))); double t235697 = ({ double t235695 = (num(h4_93287) * 0.43); (t235695 / num(get(A3_93288, NM(344), SITE(150416)))); }); Jmin(Jmin(t235696, t235697), (num(h4_93287) * 0.3)); }); double g_93292 = Jround((num(h4_93287) - num(({ const Value t235698[] = {Value((0.96 * k_93291)), Value((num(h4_93287) * 0.15)), Value((num(h4_93287) * 0.27))}; call(G.clamp22_4275, undefined, t235698, uint32_t(3)); })))); double rest5_93293 = (num(w_93286) - (k_93291 * num(({ Value t235699 = add(len_93290, Value(G.LEFT2_4279)); add(t235699, Value(G.RIGHT2_4280)); }))));
(void)({ const double t235700 = k_93291; set(v_93289, NM(117), Value(t235700), SITE(150417)); t235700; });
(void)({ const double t235701 = g_93292; set(v_93289, NM(33), Value(t235701), SITE(150418)); t235701; });
(void)({ const Value t235702 = w_93286; set(v_93289, NM(30), t235702, SITE(150419)); t235702; });
(void)({ const Value t235703 = h4_93287; set(v_93289, NM(167), t235703, SITE(150420)); t235703; });
(void)({ const double t235705 = ({ double t235704 = ((G.LEFT2_4279 * k_93291) + (rest5_93293 * 0.47)); (t235704 - (num(get(A3_93288, NM(514), SITE(150421))) * k_93291)); }); set(self, NM(1040), Value(t235705), SITE(150422)); t235705; });
(void)({ const double t235706 = (rest5_93293 / k_93291); set(self, NM(3638), Value(t235706), SITE(150423)); t235706; });
(void)({ const double t235707 = (g_93292 - (0.3 * k_93291)); set(self, NM(513), Value(t235707), SITE(150424)); t235707; });
(void)({ const double t235708 = (g_93292 - (0.2 * k_93291)); set(self, NM(67), Value(t235708), SITE(150425)); t235708; });
Value sw_93294 = ({ const Value t235709[] = {Value((num(w_93286) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp22_4275, undefined, t235709, uint32_t(3)); });
double y02_93295 = Jmax(15.0, (num(h4_93287) * 0.1)); Value sh3_93296 = ({ const Value t235710[] = {Value((((g_93292 - (num(get(A3_93288, NM(344), SITE(150426))) * k_93291)) - 7.0) - y02_93295)), Value(38.0), Value((num(sw_93294) * 0.46))}; call(G.clamp22_4275, undefined, t235710, uint32_t(3)); });
Value E2_93297 = ({ Value t235712; t235712 = ({ const Value t235713 = get(A3_93288, NM(1031), SITE(150427)); if (t235713.none()) goto L235711; element(t235713, 0.0); }); L235711: t235712; }); double hose2_93298 = (truthy(({ const Value t235722 = ({ const Value t235720 = ({ const Value t235719 = ({ const Value t235718 = E2_93297; !truthy(t235718) ? t235718 : Value(!truthy(({ const Value t235717[] = {get(self, NM(92), SITE(150432))}; call(G.stubs_1430, undefined, t235717, uint32_t(1)); }))); }); !truthy(t235719) ? t235719 : Value(!equal(get(get(self, NM(1939), SITE(150433)), NM(9), SITE(150434)), TX(8520))); }); !truthy(t235720) ? t235720 : Value(less(get(E2_93297, NM(33), SITE(150435)), Value(1.6), 2)); }); !truthy(t235722) ? t235722 : Value(({ Value t235721 = get(E2_93297, NM(0), SITE(150436)); less(t235721, add(get(A3_93288, NM(514), SITE(150437)), Value(0.5)), 2); })); })) ? (num(({ const Value t235714 = get(self, NM(150), SITE(150428)); ({ const Value t235715[] = {Value(({ Value t235716 = get(E2_93297, NM(0), SITE(150429)); Jmin(num(t235716), num(get(A3_93288, NM(514), SITE(150430)))); }))}; invoke(t235714, NM(90), SITE(150431), t235715, uint32_t(1)); }); })) - (0.7 * k_93291)) : 0.0);
if (truthy(hose2_93298)) {
(void)(sw_93294 = ({ const Value t235723[] = {Value((num(add(({ const Value t235724 = get(self, NM(150), SITE(150438)); ({ const Value t235725[] = {get(A3_93288, NM(512), SITE(150439))}; invoke(t235724, NM(90), SITE(150440), t235725, uint32_t(1)); }); }), Value((1.95 * k_93291)))) - hose2_93298)), Value(Jmin(130.0, num(sw_93294))), sw_93294}; call(G.clamp22_4275, undefined, t235723, uint32_t(3)); }));
}
(void)({ const Value t235731 = listed({({ const Value t235726[] = {Value(Jmax(({ Value t235730 = ({ const Value t235727 = get(self, NM(150), SITE(150441)); ({ const Value t235728[] = {Value((num(({ Value t235729 = get(A3_93288, NM(514), SITE(150442)); add(t235729, get(A3_93288, NM(512), SITE(150443))); })) / 2.0))}; invoke(t235727, NM(90), SITE(150444), t235728, uint32_t(1)); }); }); (num(t235730) - (num(sw_93294) / 2.0)); }), hose2_93298)), Value(8.0), Value(((num(w_93286) - num(sw_93294)) - 8.0))}; call(G.clamp22_4275, undefined, t235726, uint32_t(3)); }), Value(y02_93295), sw_93294, sh3_93296}); set(self, NM(317), t235731, SITE(150445)); t235731; });
if (truthy(({ const Value t235733 = get(self, NM(64), SITE(150446)); !truthy(t235733) ? t235733 : ({ const Value t235732[] = {get(self, NM(92), SITE(150447))}; call(G.stubs_1430, undefined, t235732, uint32_t(1)); }); }))) {
{
double a2_93299 = (num(({ const Value t235734 = get(self, NM(150), SITE(150448)); ({ const Value t235735[] = {get(element(({ const Value t235736[] = {get(self, NM(92), SITE(150449))}; call(G.pipesOf2_1429, undefined, t235736, uint32_t(1)); }), 0.0), NM(0), SITE(150450))}; invoke(t235734, NM(90), SITE(150451), t235735, uint32_t(1)); }); })) - 8.0);
if (((a2_93299 - num(sw_93294)) < 8.0)) {
(void)(sw_93294 = Value(Jmax(100.0, (a2_93299 - 8.0))));
}
(void)({ const Value t235738 = listed({Value(Jmax(8.0, ({ Value t235737 = element(get(self, NM(317), SITE(150452)), 0.0); Jmin(num(t235737), (a2_93299 - num(sw_93294))); }))), Value(y02_93295), sw_93294, sh3_93296}); set(self, NM(317), t235738, SITE(150453)); t235738; });
}
}
return undefined;
}
// clouds 143354
Value w16599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_93810 = c[0]; 
const Value t237397 = K_93810; needObject(t237397); Value c2_93811 = get(t237397, NM(110), SITE(151768)); Value box10_93812 = get(t237397, NM(212), SITE(151769)); Value right_93813 = get(t237397, NM(272), SITE(151770)); Value L3_93814 = get(t237397, NM(154), SITE(151771)); Value yh_93815 = get(t237397, NM(587), SITE(151772)); Value here3_93816 = get(t237397, NM(102), SITE(151773)); double H6_93817 = (num(yh_93815) - num(get(box10_93812, NM(33), SITE(151774)))); double n3_93818 = 9.0; Value body3_93819 = ({ const Value t237398[] = {({ const Value t237399[] = {get(L3_93814, NM(246), SITE(151775)), get(L3_93814, NM(38), SITE(151776)), Value(0.35)}; call(G.mixc_1469, undefined, t237399, uint32_t(3)); }), G.WHITE28_4290, Value((0.3 * num(get(L3_93814, NM(231), SITE(151777)))))}; call(G.mixc_1469, undefined, t237398, uint32_t(3)); }); double a2_93820 = ({ double t237402 = (0.55 * num(({ const Value t237400[] = {get(here3_93816, NM(171), SITE(151778)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t237400, uint32_t(3)); }))); (t237402 * (1.0 - (0.6 * num(({ const Value t237401[] = {get(here3_93816, NM(171), SITE(151779)), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t237401, uint32_t(3)); }))))); });
if ((a2_93820 < 0.02)) {
return undefined;
}
{ double i_93821 = 0.0;
for (; (i_93821 < n3_93818); (i_93821 = (i_93821 + 1.0))) {
{
if (({ Value t237405 = ({ const Value t237404[] = {Value(5.0), Value(31.0), Value(i_93821)}; call(G.hash_29, undefined, t237404, uint32_t(3)); }); less(t237405, add(Value(0.25), get(here3_93816, NM(171), SITE(151780))), 1); })) {
continue;
}
double G15_93822 = (num(get(box10_93812, NM(30), SITE(151781))) * 1.9); double sp_93823 = (0.4 + (0.6 * num(({ const Value t237406[] = {Value(5.0), Value(32.0), Value(i_93821)}; call(G.hash_29, undefined, t237406, uint32_t(3)); })))); Value x_93824 = ({ double t237415 = ({ double t237414 = Jmod((Jmod(({ double t237413 = ({ double t237412 = (num(({ const Value t237407[] = {Value(5.0), Value(33.0), Value(i_93821)}; call(G.hash_29, undefined, t237407, uint32_t(3)); })) * G15_93822); (t237412 + (num(({ const Value t237410 = ({ const Value t237409 = self; Value t237408 = get(t237409, NM(910), SITE(151782)); if (!truthy(t237408)) { t237408 = construct(G.Gone_235, nullptr, uint32_t(0)); set(t237409, NM(910), t237408, SITE(151783)); } t237408; }); ({ const Value t237411[] = {TX(1259), Value((num(get(here3_93816, NM(293), SITE(151784))) * 0.5))}; invoke(t237410, NM(341), SITE(151785), t237411, uint32_t(2)); }); })) * sp_93823)); }); (t237413 - ((num(get(K_93810, NM(64), SITE(151786))) * 0.02) * sp_93823)); }), G15_93822) + G15_93822), G15_93822); (t237414 - (num(get(box10_93812, NM(30), SITE(151787))) * 0.45)); }); add(Value(t237415), get(box10_93812, NM(0), SITE(151788))); }); Value y_93825 = ({ Value t237417 = get(box10_93812, NM(33), SITE(151789)); add(t237417, Value((H6_93817 * (0.12 + (0.6 * num(({ const Value t237416[] = {Value(5.0), Value(34.0), Value(i_93821)}; call(G.hash_29, undefined, t237416, uint32_t(3)); }))))))); }); double r_93826 = ({ Value t237419 = get(box10_93812, NM(30), SITE(151790)); (num(t237419) * (0.09 + (0.13 * num(({ const Value t237418[] = {Value(5.0), Value(35.0), Value(i_93821)}; call(G.hash_29, undefined, t237418, uint32_t(3)); }))))); });
{ double e_93827 = 0.0;
for (; (e_93827 < 5.0); (e_93827 = (e_93827 + 1.0))) {
{
Value q2_93828 = ({ const Value t237421[] = {Value(i_93821), Value(36.0), Value(e_93827)}; call(G.hash_29, undefined, t237421, uint32_t(3)); });
(void)({ Value t237422 = add(x_93824, Value((((e_93827 - 2.0) * r_93826) * 0.5))); double t237423 = (num(y_93825) - ((r_93826 * 0.1) * num(q2_93828))); double t237424 = (r_93826 * (0.45 + (0.4 * num(q2_93828)))); double t237425 = (r_93826 * (0.1 + (0.1 * num(q2_93828)))); f1710(c2_93811, t237422, Value(t237423), Value(t237424), Value(t237425), body3_93819, Value((a2_93820 * (0.5 + (0.4 * num(q2_93828)))))); });
}
} }
}
} }
(void)({ right_93813; undefined; });
return undefined;
}
// step 144196
Value w16698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t238655 = c[0]; needObject(t238655); Value v_94422 = get(t238655, NM(150), SITE(152879)); Value dt_94423 = get(t238655, NM(2367), SITE(152880)); Value dock_94424 = get(t238655, NM(864), SITE(152881)); Value t238656 = get(t238655, NM(1813), SITE(152882)); if (t238656.undef()) t238656 = Value(0.0); Value gas_94425 = t238656; Value t238657 = get(t238655, NM(212), SITE(152883)); if (t238657.undef()) t238657 = Value(0.0); Value box10_94426 = t238657; Value t238658 = get(t238655, NM(57), SITE(152884)); if (t238658.undef()) t238658 = Value(1.0); Value gear_94427 = t238658; Value t238659 = get(t238655, NM(28), SITE(152885)); if (t238659.undef()) t238659 = Value(2000.0); Value rpm_94428 = t238659; Value t238660 = get(t238655, NM(1810), SITE(152886)); if (t238660.undef()) t238660 = Value(800.0); Value idle5_94429 = t238660; Value t238661 = get(t238655, NM(1811), SITE(152887)); if (t238661.undef()) t238661 = Value(6000.0); Value redline_94430 = t238661; Value t238662 = get(t238655, NM(2341), SITE(152888)); if (t238662.undef()) t238662 = Value(0.0); Value shifting_94431 = t238662; Value t238663 = get(t238655, NM(2336), SITE(152889)); if (t238663.undef()) t238663 = Value(0.0); Value cruise_94432 = t238663; Value t238664 = get(t238655, NM(173), SITE(152890)); if (t238664.undef()) t238664 = Value(0.0); Value foot7_94433 = t238664; Value t238665 = get(t238655, NM(74), SITE(152891)); if (t238665.undef()) t238665 = Value(false); Value own8_94434 = t238665; Value t238666 = get(t238655, NM(908), SITE(152892)); if (t238666.undef()) t238666 = null; Value lead_94435 = t238666; 
Value i_94436 = ({ Value t238668; t238668 = ({ const Value t238669 = get(dock_94424, NM(420), SITE(152893)); if (t238669.none()) goto L238667; get(t238669, NM(501), SITE(152894)); }); L238667: t238668; }); Value going2_94437 = ({ const Value t238670 = get(dock_94424, NM(341), SITE(152895)); truthy(t238670) ? t238670 : get(dock_94424, NM(410), SITE(152896)); });
if ((!truthy(going2_94437) || !truthy(i_94436))) {
{
Value v0_94447 = (truthy(({ const Value t238671 = get(self, NM(81), SITE(152898)); !truthy(t238671) ? t238671 : Value(!truthy(get(self, NM(3659), SITE(152899)))); })) ? get(self, NM(1622), SITE(152897)) : Value(0.0));
if (truthy(({ const Value t238673 = ({ const Value t238672 = get(self, NM(81), SITE(152900)); truthy(t238672) ? t238672 : get(self, NM(1704), SITE(152901)); }); truthy(t238673) ? t238673 : get(self, NM(3658), SITE(152902)); }))) {
(void)({ const Value t238674 = self; invoke(t238674, NM(161), SITE(152903), nullptr, uint32_t(0)); });
}
return (((less(v0_94447, Value(0.0), 1) && less(gas_94425, Value(0.05), 0)) && less(foot7_94433, Value(0.05), 0)) ? made(SHAPE(2329), {Value(0.0), Value(0.0), Value(false), listed({TX(4586)}), v0_94447}) : null);
}
}
if (!equal(get(self, NM(3658), SITE(152904)), i_94436)) {
{
(void)({ const Value t238675 = self; invoke(t238675, NM(161), SITE(152905), nullptr, uint32_t(0)); });
(void)({ const Value t238676 = i_94436; set(self, NM(3658), t238676, SITE(152906)); t238676; });
}
}
Value act5_94438 = Value(array());
if (less(dt_94423, Value(0.0), 1)) {
{
(void)({ const Value t238677 = self; const Value t238679 = get(t238677, NM(104), SITE(152907)); const Value t238680 = add(t238679, dt_94423); set(t238677, NM(104), t238680, SITE(152908)); t238680; });
(void)({ const Value t238681 = self; const Value t238683 = get(t238681, NM(837), SITE(152909)); const Value t238684 = add(t238683, dt_94423); set(t238681, NM(837), t238684, SITE(152910)); t238684; });
if (looseEqual(get(self, NM(1182), SITE(152911)), null)) {
{
(void)({ const Value t238685 = v_94422; set(self, NM(1182), t238685, SITE(152912)); t238685; });
(void)({ const double t238686 = 0.0; set(self, NM(837), Value(t238686), SITE(152913)); t238686; });
}
} else {
if (less(get(self, NM(837), SITE(152914)), Value(0.25), 1)) {
{
(void)({ const Value t238687 = self; const Value t238689 = get(t238687, NM(2472), SITE(152915)); const Value t238690 = add(t238689, Value((({ Value t238693 = ({ const Value t238691[] = {Value(({ double t238692 = (num(get(self, NM(1182), SITE(152916))) - num(v_94422)); (t238692 / num(get(self, NM(837), SITE(152917)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp24_4319, undefined, t238691, uint32_t(3)); }); (num(t238693) - num(get(self, NM(2472), SITE(152918)))); }) * 0.6))); set(t238687, NM(2472), t238690, SITE(152919)); t238690; });
(void)({ const Value t238694 = v_94422; set(self, NM(1182), t238694, SITE(152920)); t238694; });
(void)({ const double t238695 = 0.0; set(self, NM(837), Value(t238695), SITE(152921)); t238695; });
if (truthy(shifting_94431)) {
{
}
} else {
if (less(v_94422, Value(5.0), 0)) {
{
if (truthy(({ const Value t238699 = ({ const bool t238696 = (less(v_94422, Value(0.4), 1) && less(get(self, NM(76), SITE(152922)), Value(0.003), 1)); !t238696 ? Value(t238696) : get(self, NM(2219), SITE(152923)); }); !truthy(t238699) ? t238699 : Value(({ Value t238698 = get(self, NM(2472), SITE(152924)); less(t238698, Value((num(({ const Value t238697 = get(self, NM(2264), SITE(152925)); truthy(t238697) ? t238697 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t238701 = Jmin(0.6, ({ Value t238700 = get(self, NM(117), SITE(152926)); (num(t238700) * (less(get(self, NM(76), SITE(152927)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(117), Value(t238701), SITE(152928)); t238701; });
}
}
} else {
if ((less(get(self, NM(76), SITE(152929)), Value(0.008), 0) && less(get(self, NM(201), SITE(152930)), Value(0.02), 0))) {
{
(void)({ const Value t238702 = self; const Value t238704 = get(t238702, NM(3657), SITE(152931)); const Value t238705 = add(t238704, Value((({ Value t238707 = ({ const Value t238706[] = {get(self, NM(2472), SITE(152932)), Value(0.0), Value(9.0)}; call(G.clamp24_4319, undefined, t238706, uint32_t(3)); }); (num(t238707) - num(get(self, NM(3657), SITE(152933)))); }) * 0.5))); set(t238702, NM(3657), t238705, SITE(152934)); t238705; });
(void)({ const Value t238708 = v_94422; set(self, NM(3660), t238708, SITE(152935)); t238708; });
}
} else {
if ((less(get(self, NM(76), SITE(152936)), Value(0.015), 1) && ({ Value t238711 = get(self, NM(2472), SITE(152937)); less(t238711, add(({ const Value t238709 = self; ({ const Value t238710[] = {v_94422}; invoke(t238709, NM(470), SITE(152938), t238710, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t238712 = self; const Value t238714 = get(t238712, NM(117), SITE(152939)); const Value t238715 = add(t238714, Value((({ Value t238721 = ({ const Value t238716[] = {Value(({ Value t238720 = get(self, NM(76), SITE(152940)); (num(t238720) / ({ Value t238719 = get(self, NM(2472), SITE(152941)); (num(t238719) - num(({ const Value t238717 = self; ({ const Value t238718[] = {v_94422}; invoke(t238717, NM(470), SITE(152942), t238718, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp24_4319, undefined, t238716, uint32_t(3)); }); (num(t238721) - num(get(self, NM(117), SITE(152943)))); }) * 0.25))); set(t238712, NM(117), t238715, SITE(152944)); t238715; });
} else {
if (less(get(self, NM(76), SITE(152945)), Value(0.03), 1)) {
(void)({ const double t238726 = ({ double t238725 = (truthy(({ const Value t238724 = get(self, NM(2219), SITE(152947)); !truthy(t238724) ? t238724 : Value(({ Value t238723 = get(self, NM(2472), SITE(152948)); less(t238723, Value((num(({ const Value t238722 = get(self, NM(2264), SITE(152949)); truthy(t238722) ? t238722 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(117), SITE(152946))))); Jmin(t238725, (num(get(self, NM(117), SITE(152950))) * 1.15)); }); set(self, NM(117), Value(t238726), SITE(152951)); t238726; });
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
if (truthy(get(self, NM(1704), SITE(152952)))) {
return null;
}
Value left_94439 = get(get(dock_94424, NM(420), SITE(152953)), NM(37), SITE(152954)); double gate3_94440 = ((num(left_94439) - num(get(G.STOP_554, NM(80), SITE(152955)))) + 6.0); Value inside12_94441 = ({ const Value t238727 = get(dock_94424, NM(410), SITE(152956)); truthy(t238727) ? t238727 : Value((gate3_94440 < 0.0)); });
if (less(v_94422, Value((-0.3)), 0)) {
return null;
}
double a2_94442 = ({ double t238728 = (num(v_94422) * num(v_94422)); (t238728 / (2.0 * Jmax(0.25, (num(left_94439) - 0.2)))); }); double a3_94443 = (truthy(({ const Value t238731 = lead_94435; !truthy(t238731) ? t238731 : Value(less(get(lead_94435, NM(150), SITE(152960)), v_94422, 0)); })) ? Jmin(3.5, ({ double t238730 = ({ double t238729 = Jpow((num(v_94422) - num(get(lead_94435, NM(150), SITE(152957)))), 2.0); (t238729 / (2.0 * Jmax(0.5, (num(get(lead_94435, NM(768), SITE(152958))) - 3.0)))); }); (t238730 + (less(get(lead_94435, NM(768), SITE(152959)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_94444 = Jmax(a2_94442, a3_94443); bool push_94445 = less(gas_94425, Value(0.05), 1);
if (truthy(({ const Value t238732 = inside12_94441; !truthy(t238732) ? t238732 : Value(!truthy(get(self, NM(3659), SITE(152961)))); }))) {
{
(void)({ const bool t238733 = true; set(self, NM(3659), Value(t238733), SITE(152962)); t238733; });
(void)({ const bool t238734 = less(gas_94425, Value(0.05), 1); set(self, NM(1427), Value(t238734), SITE(152963)); t238734; });
(void)({ const bool t238735 = less(foot7_94433, Value(0.05), 1); set(self, NM(2731), Value(t238735), SITE(152964)); t238735; });
}
}
if (less(foot7_94433, Value(0.05), 0)) {
(void)({ const bool t238736 = false; set(self, NM(2731), Value(t238736), SITE(152965)); t238736; });
}
if (less(gas_94425, Value(0.05), 0)) {
(void)({ const bool t238737 = false; set(self, NM(1427), Value(t238737), SITE(152966)); t238737; });
} else {
if (truthy(({ const Value t238739 = ({ const Value t238738 = inside12_94441; !truthy(t238738) ? t238738 : Value(!truthy(get(self, NM(1427), SITE(152967)))); }); !truthy(t238739) ? t238739 : Value(less(gas_94425, Value(0.25), 1)); }))) {
(void)({ const bool t238740 = true; set(self, NM(1704), Value(t238740), SITE(152968)); t238740; });
}
}
if (truthy(get(self, NM(1704), SITE(152969)))) {
{
(void)({ const bool t238741 = false; set(self, NM(81), Value(t238741), SITE(152970)); t238741; });
(void)({ const double t238742 = 0.0; set(self, NM(76), Value(t238742), SITE(152971)); t238742; });
return null;
}
}
if (!truthy(get(self, NM(81), SITE(152972)))) {
{
if ((truthy(inside12_94441) ? ((a2_94442 > (push_94445 ? G.MOST14_4318 : 9.5)) && (a3_94443 < G.EASY_4316)) : (push_94445 && (a3_94443 < G.EASY_4316)))) {
return null;
}
if (((need3_94444 < (truthy(({ const Value t238743 = inside12_94441; truthy(t238743) ? t238743 : Value((a3_94443 >= G.EASY_4316)); })) ? G.EASY_4316 : G.FIRM_4317)) || less(v_94422, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1363), SITE(152973))) && less(gas_94425, Value(0.05), 0)) && less(foot7_94433, Value(0.05), 0)) && !less(cruise_94432, Value(0.0), 1)) && less(v_94422, Value(6.0), 1)) && less(gear_94427, Value(0.0), 1))) {
{
(void)({ const bool t238744 = true; set(self, NM(1363), Value(t238744), SITE(152974)); t238744; });
return made(SHAPE(2330), {Value(0.0), Value(0.0), Value(false), listed({TX(2769)})});
}
}
return null;
}
}
(void)({ const bool t238745 = true; set(self, NM(81), Value(t238745), SITE(152975)); t238745; });
(void)({ const Value t238746 = cruise_94432; set(self, NM(1622), t238746, SITE(152976)); t238746; });
(void)({ const double t238747 = 0.0; set(self, NM(76), Value(t238747), SITE(152977)); t238747; });
(void)({ const Value t238748 = gas_94425; set(self, NM(201), t238748, SITE(152978)); t238748; });
(void)({ const Value t238749 = act5_94438; ({ const Value t238750[] = {TX(4740)}; invoke(t238749, NM(5), SITE(152979), t238750, uint32_t(1)); }); });
}
}
if ((!truthy(inside12_94441) && (push_94445 ? (a3_94443 < 1.0) : (need3_94444 < 1.0)))) {
{
(void)({ const bool t238752 = ({ const bool t238751 = false; set(self, NM(1363), Value(t238751), SITE(152980)); t238751; }); set(self, NM(81), Value(t238752), SITE(152981)); t238752; });
(void)({ const double t238753 = 0.0; set(self, NM(76), Value(t238753), SITE(152982)); t238753; });
return null;
}
}
if (truthy(({ const Value t238756 = ({ const Value t238755 = ({ const Value t238754 = own8_94434; !truthy(t238754) ? t238754 : inside12_94441; }); !truthy(t238755) ? t238755 : Value(!truthy(get(self, NM(2731), SITE(152983)))); }); !truthy(t238756) ? t238756 : Value(less(foot7_94433, Value(0.15), 1)); }))) {
(void)({ const bool t238757 = true; set(self, NM(1704), Value(t238757), SITE(152984)); t238757; });
}
if (truthy(get(self, NM(1704), SITE(152985)))) {
{
(void)({ const bool t238758 = false; set(self, NM(81), Value(t238758), SITE(152986)); t238758; });
(void)({ const double t238759 = 0.0; set(self, NM(76), Value(t238759), SITE(152987)); t238759; });
return null;
}
}
Value wait_94446 = ({ const Value t238763 = ({ const Value t238761 = lead_94435; !truthy(t238761) ? t238761 : Value(({ Value t238760 = get(lead_94435, NM(768), SITE(152988)); less(t238760, Value((4.0 + (num(v_94422) * 0.9))), 0); })); }); !truthy(t238763) ? t238763 : Value(({ Value t238762 = get(lead_94435, NM(150), SITE(152989)); less(t238762, add(v_94422, Value(1.0)), 0); })); });
if (truthy(({ const bool t238764 = less(v_94422, Value(0.12), 0); !t238764 ? Value(t238764) : lead_94435; }))) {
{
(void)({ const double t238765 = (less(get(lead_94435, NM(768), SITE(152990)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(76), Value(t238765), SITE(152991)); t238765; });
(void)({ const double t238767 = (less(get(lead_94435, NM(768), SITE(152993)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t238766 = get(self, NM(201), SITE(152992)); add(t238766, Value((num(dt_94423) * 0.35))); })))); set(self, NM(201), Value(t238767), SITE(152994)); t238767; });
}
} else {
if (less(v_94422, Value(0.12), 0)) {
{
(void)({ const double t238768 = 0.4; set(self, NM(76), Value(t238768), SITE(152995)); t238768; });
if (!truthy(get(self, NM(2706), SITE(152996)))) {
{
(void)({ const bool t238769 = true; set(self, NM(2706), Value(t238769), SITE(152997)); t238769; });
(void)({ const Value t238770 = act5_94438; ({ const Value t238771[] = {(equal(box10_94426, Value(2.0)) ? TX(14000) : TX(26)), TX(8102)}; invoke(t238770, NM(5), SITE(152998), t238771, uint32_t(2)); }); });
}
}
}
} else {
{
double want_94448 = ({ const double t238772 = (less(left_94439, Value(0.4), 0) ? 2.3 : (less(v_94422, Value(2.6), 0) ? Jmin(3.2, need3_94444) : (less(v_94422, Value(6.0), 0) ? Jmin(5.6, need3_94444) : need3_94444))); set(self, NM(2264), Value(t238772), SITE(152999)); t238772; });
Value b_94449 = ((want_94448 < 0.6) ? Value(0.0) : ({ const Value t238773[] = {Value(({ double t238776 = (want_94448 - (0.8 * num(({ const Value t238774 = self; ({ const Value t238775[] = {v_94422}; invoke(t238774, NM(470), SITE(153000), t238775, uint32_t(1)); }); })))); (t238776 * num(get(self, NM(117), SITE(153001)))); }))}; call(G.clamp24_4319, undefined, t238773, uint32_t(1)); })); double slow4_94450 = (num(dt_94423) * ((want_94448 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t238777 = self; const Value t238779 = get(t238777, NM(76), SITE(153002)); const Value t238780 = add(t238779, ({ const Value t238781[] = {Value((num(b_94449) - num(get(self, NM(76), SITE(153003))))), Value((-Jmax(slow4_94450, ((less(v_94422, Value(4.0), 0) && less(get(self, NM(2472), SITE(153004)), Value((want_94448 + 0.8)), 1)) ? (num(dt_94423) * 4.0) : 0.0)))), Value(slow4_94450)}; call(G.clamp24_4319, undefined, t238781, uint32_t(3)); })); set(t238777, NM(76), t238780, SITE(153005)); t238780; });
(void)({ const Value t238783 = ((std::fabs((num(b_94449) - num(get(self, NM(76), SITE(153007))))) < 0.04) ? add(({ const Value t238782 = get(self, NM(162), SITE(153006)); truthy(t238782) ? t238782 : Value(0.0); }), dt_94423) : Value(0.0)); set(self, NM(162), t238783, SITE(153008)); t238783; });
(void)({ const bool t238784 = less(get(self, NM(162), SITE(153009)), Value(0.3), 1); set(self, NM(2219), Value(t238784), SITE(153010)); t238784; });
double more7_94451 = ((num(get(self, NM(2472), SITE(153011))) - want_94448) - 0.2);
if (truthy(wait_94446)) {
(void)({ const double t238786 = Jmax(0.0, ({ Value t238785 = get(self, NM(201), SITE(153012)); (num(t238785) - (num(dt_94423) * 2.5)); })); set(self, NM(201), Value(t238786), SITE(153013)); t238786; });
} else {
if (truthy(({ const Value t238788 = ({ const Value t238787 = inside12_94441; !truthy(t238787) ? t238787 : Value(less(left_94439, Value(30.0), 1)); }); !truthy(t238788) ? t238788 : Value(less(v_94422, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_94439) - 14.0))))), 0)); }))) {
(void)({ const Value t238791 = ({ const Value t238789[] = {({ Value t238790 = get(self, NM(201), SITE(153014)); add(t238790, Value((num(dt_94423) * (less(get(self, NM(2472), SITE(153015)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp24_4319, undefined, t238789, uint32_t(3)); }); set(self, NM(201), t238791, SITE(153016)); t238791; });
} else {
if ((less(v_94422, Value(2.2), 0) && less(left_94439, Value(2.5), 1))) {
(void)({ const Value t238794 = ({ const Value t238792[] = {({ Value t238793 = get(self, NM(201), SITE(153017)); add(t238793, Value((num(dt_94423) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp24_4319, undefined, t238792, uint32_t(3)); }); set(self, NM(201), t238794, SITE(153018)); t238794; });
} else {
if ((less(left_94439, Value(4.0), 0) || less(get(self, NM(76), SITE(153019)), Value(0.03), 1))) {
(void)({ const double t238796 = Jmax(0.0, ({ Value t238795 = get(self, NM(201), SITE(153020)); (num(t238795) - (num(dt_94423) * 2.5)); })); set(self, NM(201), Value(t238796), SITE(153021)); t238796; });
} else {
if (!truthy(shifting_94431)) {
(void)({ const Value t238800 = ({ const Value t238797[] = {({ Value t238799 = get(self, NM(201), SITE(153022)); add(t238799, Value((num(dt_94423) * num(({ const Value t238798[] = {Value((more7_94451 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp24_4319, undefined, t238798, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp24_4319, undefined, t238797, uint32_t(3)); }); set(self, NM(201), t238800, SITE(153023)); t238800; });
}
}
}
}
}
if (truthy(({ const Value t238805 = ({ const Value t238803 = ({ const Value t238802 = ({ const Value t238801 = box10_94426; !truthy(t238801) ? t238801 : Value(less(gear_94427, Value(1.0), 1)); }); !truthy(t238802) ? t238802 : Value(!truthy(shifting_94431)); }); !truthy(t238803) ? t238803 : Value(less(get(self, NM(104), SITE(153024)), Value(0.45), 1)); }); !truthy(t238805) ? t238805 : Value(less(rpm_94428, Value(({ double t238804 = (num(idle5_94429) * 1.7); Jmax(t238804, (num(redline_94430) * 0.24)); })), 0)); }))) {
{
(void)({ const double t238806 = 0.0; set(self, NM(104), Value(t238806), SITE(153025)); t238806; });
(void)({ const Value t238807 = act5_94438; ({ const Value t238808[] = {TX(2623)}; invoke(t238807, NM(5), SITE(153026), t238808, uint32_t(1)); }); });
}
}
if (((equal(box10_94426, Value(2.0)) && less(v_94422, Value(3.0), 0)) && less(gear_94427, Value(0.0), 1))) {
(void)({ const Value t238809 = act5_94438; ({ const Value t238810[] = {TX(14000)}; invoke(t238809, NM(5), SITE(153027), t238810, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2330), {get(self, NM(76), SITE(153028)), ((less(v_94422, Value(0.12), 0) && !truthy(lead_94435)) ? Value(0.0) : get(self, NM(201), SITE(153029))), Value(true), ({ const Value t238811 = act5_94438; ({ const Value t238812[] = {global(NM(481), SITE(153030))}; invoke(t238811, NM(4), SITE(153031), t238812, uint32_t(1)); }); })});
}
// m3 144951
Value f16765(Value q2_94675) { Globals& G = *now_; 
return (less(get(G.U_107, NM(117), SITE(154211)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_94675)) * 3.2808)))), TX(1822)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_94675))))), TX(1742)));
}
// function 145149
Value w16787(const Call& c) { (void)c;   const Value x_94713 = c.fn->held_()[0]; const Value X_94810 = c.fn->held_()[1]; const Value Y_94811 = c.fn->held_()[2];  const Value t240112 = listOf(c[0]); Value a2_94812 = element(t240112, 0.0); Value b_94813 = element(t240112, 1.0); Value k_94814 = c[1]; 
return (truthy(k_94814) ? ({ const Value t240113 = x_94713; ({ const Value t240114[] = {add(X_94810, a2_94812), add(Y_94811, b_94813)}; invoke(t240113, NM(147), SITE(154673), t240114, uint32_t(2)); }); }) : ({ const Value t240115 = x_94713; ({ const Value t240116[] = {add(X_94810, a2_94812), add(Y_94811, b_94813)}; invoke(t240115, NM(148), SITE(154674), t240116, uint32_t(2)); }); }));
}
// ask 146683
Value w16938(const Call& c) { (void)c;      
return listed({TX(26), listed({listed({TX(14373), TX(14375), TX(14376)}), listed({TX(631), TX(14377), TX(14378)})})});
}
// log 146758
Value w16962(const Call& c) { (void)c;     Value x_95139 = c[0]; Value k_95140 = c[1]; 
return glue({TX(14494), (equal(k_95140, TX(2860)) ? TX(14495) : (equal(get(get(x_95139, NM(166), SITE(155384)), NM(1932), SITE(155385)), TX(2861)) ? TX(14496) : TX(14497)))});
}
// none 146759
Value w16963(const Call& c) { (void)c;     Value x_95141 = c[0]; Value D9_95142 = c[1]; 
(void)f4739(x_95141, TX(26), D9_95142);
return (equal(get(get(x_95141, NM(166), SITE(155386)), NM(1932), SITE(155387)), TX(2861)) ? TX(14498) : TX(14499));
}
// none 147283
Value w17112(const Call& c) { (void)c;      
return TX(15082);
}
// shuffle 147588
Value w17159(const Call& c) { (void)c;     Value s2_95339 = c[0]; Value a2_95340 = c[1]; 
Value o_95341 = ({ Arr* t241098 = array(1); spread(t241098, a2_95340); Value{t241098}; });
{ double i_95342 = (num(lengthOf(o_95341, SITE(155686))) - 1.0);
for (; (i_95342 > 0.0); (i_95342 = (i_95342 - 1.0))) {
{
double j_95343 = std::floor(({ double t241100 = f4779(s2_95339); (t241100 * (i_95342 + 1.0)); }));
(void)({ const Value t241101 = listed({element(o_95341, j_95343), element(o_95341, i_95342)}); const Value t241102 = listOf(t241101); ({ const Value t241103 = element(t241102, 0.0); put(o_95341, Value(i_95342), t241103); t241103; }); ({ const Value t241104 = element(t241102, 1.0); put(o_95341, Value(j_95343), t241104); t241104; }); t241101; });
}
} }
return o_95341;
}
// win 148376
Value w17280(const Call& c) { (void)c;      
return made(SHAPE(2381), {TX(1394), Value(1.0), TX(15117)});
}
// title 148445
Value w17314(const Call& c) { (void)c;      
return TX(15140);
}
// function 149165
Value w17442(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95844 = c.fn->held_()[0];  Value c3_95869 = c[0]; 
return ({ const Value t242650 = ({ const Value t242649 = ({ const Value t242647[] = {s2_95844, c3_95869}; call(G.fit_4559, undefined, t242647, uint32_t(2)); }); !truthy(t242649) ? t242649 : Value(equal(get(({ Value t242648 = G.CARS4_4412; element(t242648, get(c3_95869, NM(92), SITE(156807))); }), NM(9), SITE(156808)), TX(2496))); }); !truthy(t242650) ? t242650 : Value(less(get(get(c3_95869, NM(1669), SITE(156809)), NM(37), SITE(156810)), Value(20.0), 1)); });
}
// clampDial 149844
Value w17501(const Call& c) { Globals& G = *now_; (void)c;     Value e_95995 = c[0]; Value v_95996 = c[1]; 
Value c2_95997 = ({ Value t242957 = G.CLASSES_4438; element(t242957, get(e_95995, NM(2008), SITE(157097))); });
return ({ const Value t242958[] = {(truthy(({ const Value t242960 = c2_95997; !truthy(t242960) ? t242960 : Value(equal(get(e_95995, NM(1321), SITE(157100)), Value(2.0))); })) ? ({ const Value t242959[] = {v_95996, get(c2_95997, NM(1036), SITE(157098)), get(c2_95997, NM(600), SITE(157099))}; call(G.clamp29_4397, undefined, t242959, uint32_t(3)); }) : v_95996)}; call(G.r2_4398, undefined, t242958, uint32_t(1)); });
}
// function 150609
Value w17642(const Call& c) { Globals& G = *now_; (void)c;     Value k2_96277 = c[0]; 
return element(G.SAW_4562, k2_96277);
}
// Hall 151663
Value w17789(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_4676;
}
// longest 152234
Value w17864(const Call& c) { (void)c;     Value w_96821 = restArgs(c, 0); 
return ({ const Value t245615 = global(NM(39), SITE(160041)); ({ Arr* t245616 = array(1); spread(t245616, ({ const Value t245617 = w_96821; ({ const Value t245618[] = {Value(function(w17865, "", 1, {}, 2))}; invoke(t245617, NM(41), SITE(160042), t245618, uint32_t(1)); }); })); const Value t245616r = invoke(t245615, NM(260), SITE(160043), t245616->a, uint32_t(t245616->n)); keep(t245616); t245616r; }); });
}
// DIM 152242
Value w17869(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_4718;
}
// function 153086
Value w17984(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97059 = c.fn->held_()[0];  Value p2_97065 = c[0]; 
(void)({ const Value t246267[] = {p2_97065, made(SHAPE(755), {get(c2_97059, NM(104), SITE(160461))})}; call(G.mouse_1388, undefined, t246267, uint32_t(2)); });
(void)({ const Value t246268 = p2_97065; ({ const Value t246269[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4119), TX(3843), Value(0.003)}; invoke(t246268, NM(108), SITE(160462), t246269, uint32_t(7)); }); });
return undefined;
}
// function 153412
Value w18049(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97244 = c[0]; 
const Value t246673 = c2_97244; needObject(t246673); Value P14_97245 = get(t246673, NM(614), SITE(160764)); double a2_97246 = (num(get(P14_97245, NM(110), SITE(160765))) - 0.9); Value k_97247 = ({ const Value t246674[] = {TX(935), Value((num(get(P14_97245, NM(37), SITE(160766))) - 0.5))}; construct(G.Way2_4691, t246674, uint32_t(2)); }); Value h4_97248 = ({ const Value t246675[] = {TX(2786), get(P14_97245, NM(426), SITE(160767))}; construct(G.Way2_4691, t246675, uint32_t(2)); });
(void)({ const Value t246678 = ({ const Value t246676 = k_97247; ({ const Value t246677[] = {add(get(P14_97245, NM(426), SITE(160768)), Value(0.85)), Value(1.2)}; invoke(t246676, NM(900), SITE(160769), t246677, uint32_t(2)); }); }); ({ const Value t246679[] = {Value((-1.0))}; invoke(t246678, NM(625), SITE(160770), t246679, uint32_t(1)); }); });
Value t0_97249 = get(k_97247, NM(104), SITE(160771));
(void)({ const Value t246688 = ({ const Value t246686 = ({ const Value t246684 = ({ const Value t246682 = ({ const Value t246680 = k_97247; ({ const Value t246681[] = {TX(48), Value(2.2)}; invoke(t246680, NM(904), SITE(160772), t246681, uint32_t(2)); }); }); ({ const Value t246683[] = {TX(50), Value(7.4)}; invoke(t246682, NM(904), SITE(160773), t246683, uint32_t(2)); }); }); ({ const Value t246685[] = {TX(917), Value(1.6)}; invoke(t246684, NM(904), SITE(160774), t246685, uint32_t(2)); }); }); ({ const Value t246687[] = {Value((num(get(P14_97245, NM(37), SITE(160775))) - 0.5)), Value(1.5)}; invoke(t246686, NM(900), SITE(160776), t246687, uint32_t(2)); }); }); ({ const Value t246689[] = {Value(1.0)}; invoke(t246688, NM(65), SITE(160777), t246689, uint32_t(1)); }); });
(void)({ const Value t246702 = ({ const Value t246700 = ({ const Value t246698 = ({ const Value t246696 = ({ const Value t246694 = ({ const Value t246692 = ({ const Value t246690 = h4_97248; ({ const Value t246691[] = {t0_97249}; invoke(t246690, NM(917), SITE(160778), t246691, uint32_t(1)); }); }); ({ const Value t246693[] = {Value(1.0)}; invoke(t246692, NM(625), SITE(160779), t246693, uint32_t(1)); }); }); ({ const Value t246695[] = {TX(932), Value(2.4)}; invoke(t246694, NM(904), SITE(160780), t246695, uint32_t(2)); }); }); ({ const Value t246697[] = {TX(665), Value(6.0), made(SHAPE(101), {TX(614), TX(3929)})}; invoke(t246696, NM(904), SITE(160781), t246697, uint32_t(3)); }); }); ({ const Value t246699[] = {TX(807), Value(1.6)}; invoke(t246698, NM(904), SITE(160782), t246699, uint32_t(2)); }); }); ({ const Value t246701[] = {TX(753), Value(1.6)}; invoke(t246700, NM(904), SITE(160783), t246701, uint32_t(2)); }); }); invoke(t246702, NM(65), SITE(160784), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {({ const Value t246703[] = {k_97247, h4_97248}; call(G.longest_4692, undefined, t246703, uint32_t(2)); }), listed({listed({add(t0_97249, Value(0.2)), TX(935), TX(16040)}), listed({add(t0_97249, Value(2.6)), TX(2786), TX(16041)}), listed({add(t0_97249, Value(8.4)), TX(2786), TX(16042)})}), Value(array()), Value(function(w18050, "at", 1, {h4_97248, k_97247}, 2))});
}
// state 153481
Value w18087(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_4835;
}
// boiler 154104
Value w18161(const Call& c) { (void)c;     Value p_97410 = c[0]; Value t_97411 = c[1]; Value t247125 = c[2]; if (t247125.undef()) t247125 = Value(object()); Value s2_97412 = t247125; 
(void)({ const Value t247126 = p_97410; ({ const Value t247127[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4086)}; invoke(t247126, NM(108), SITE(161164), t247127, uint32_t(5)); }); });
(void)({ const Value t247128 = p_97410; ({ const Value t247129[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t247130 = p_97410; ({ const Value t247131[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16087)}), listed({Value(0.3), TX(16088)}), listed({Value(1.0), TX(16089)})}; invoke(t247130, NM(201), SITE(161165), t247131, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t247128, NM(108), SITE(161166), t247129, uint32_t(7)); }); });
(void)({ const Value t247132 = p_97410; ({ const Value t247133[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16090), Value(1.0), Value(0.01)}; invoke(t247132, NM(108), SITE(161167), t247133, uint32_t(7)); }); });
{ double n3_97414 = 0.0;
for (; (n3_97414 < 4.0); (n3_97414 = (n3_97414 + 1.0))) {
{
double f3_97415 = (0.02 + (0.014 * std::fabs(std::sin(({ double t247135 = (num(t_97411) * 9.0); (t247135 + (n3_97414 * 1.7)); })))));
(void)({ const Value t247136 = p_97410; ({ const Value t247137[] = {listed({listed({Value((0.145 + (n3_97414 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_97414 * 0.036))), Value((0.108 + f3_97415))}), listed({Value((0.172 + (n3_97414 * 0.036))), Value(0.108)})}), TX(16091), Value(0.0)}; invoke(t247136, NM(584), SITE(161168), t247137, uint32_t(3)); }); });
}
} }
(void)({ const Value t247138 = p_97410; ({ const Value t247139[] = {Value(0.32), Value(0.24), Value(0.045), TX(16082)}; invoke(t247138, NM(94), SITE(161169), t247139, uint32_t(4)); }); });
double v_97413 = (1.4 + (0.1 * std::sin((num(t_97411) * 0.7))));
(void)({ const Value t247140 = p_97410; ({ const Value t247141[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_97413)))), Value((0.24 + (0.035 * std::sin(v_97413))))})}), TX(3765), Value(0.006)}; invoke(t247140, NM(168), SITE(161170), t247141, uint32_t(3)); }); });
(void)({ const Value t247142 = p_97410; ({ const Value t247143[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16092), Value(0.0)}; invoke(t247142, NM(108), SITE(161171), t247143, uint32_t(6)); }); });
(void)({ const Value t247144 = p_97410; ({ const Value t247145[] = {TX(16093), Value(0.18), Value(0.485), Value(0.05), TX(16094)}; invoke(t247144, NM(104), SITE(161172), t247145, uint32_t(5)); }); });
(void)({ const Value t247146 = p_97410; ({ const Value t247147[] = {TX(16095), Value(0.18), Value(0.425), Value(0.05), TX(16094)}; invoke(t247146, NM(104), SITE(161173), t247147, uint32_t(5)); }); });
for (Walk t247148(listed({Value(0.08), Value(0.2), Value(0.32)})); t247148.next();) { Value a2_97416 = t247148.now();
(void)({ const Value t247149 = p_97410; ({ const Value t247150[] = {listed({listed({a2_97416, Value(0.0)}), listed({a2_97416, Value((-0.32))})}), TX(4091), Value(0.022)}; invoke(t247149, NM(223), SITE(161174), t247150, uint32_t(3)); }); });
}
return undefined;
}
// function 154621
Value w18194(const Call& c) { (void)c;   const Value f3_97508 = c.fn->held_()[0];  Value c2_97509 = c[0]; 
if (truthy(get(get(c2_97509, NM(614), SITE(161341)), NM(906), SITE(161342)))) {
(void)({ const Value t247484[] = {c2_97509}; call(f3_97508, undefined, t247484, uint32_t(1)); });
}
return undefined;
}
// function 154870
Value w18241(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97618 = c[0]; 
const Value t247763 = c2_97618; needObject(t247763); Value P14_97619 = get(t247763, NM(614), SITE(161601)); Value g_97620 = ({ const Value t247764[] = {TX(4195), ({ const Value t247765[] = {P14_97619}; call(G.door3_4841, undefined, t247765, uint32_t(1)); }), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t247764, uint32_t(3)); }); Value h4_97621 = ({ const Value t247766[] = {TX(2781), get(P14_97619, NM(426), SITE(161602))}; construct(G.Way2_4691, t247766, uint32_t(2)); }); double x_97622 = (num(get(P14_97619, NM(426), SITE(161603))) - 0.75);
(void)({ const Value t247769 = ({ const Value t247767 = g_97620; ({ const Value t247768[] = {Value(x_97622), Value(1.0)}; invoke(t247767, NM(900), SITE(161604), t247768, uint32_t(2)); }); }); ({ const Value t247770[] = {Value(1.0)}; invoke(t247769, NM(625), SITE(161605), t247770, uint32_t(1)); }); });
Value t0_97623 = get(g_97620, NM(104), SITE(161606));
(void)({ const Value t247773 = ({ const Value t247771 = g_97620; ({ const Value t247772[] = {TX(460), Value(2.6)}; invoke(t247771, NM(904), SITE(161607), t247772, uint32_t(2)); }); }); ({ const Value t247774[] = {TX(753), Value(1.6)}; invoke(t247773, NM(904), SITE(161608), t247774, uint32_t(2)); }); });
Value t1_97624 = get(g_97620, NM(104), SITE(161609));
(void)({ const Value t247778 = ({ const Value t247775 = g_97620; ({ const Value t247776[] = {({ const Value t247777[] = {P14_97619}; call(G.door3_4841, undefined, t247777, uint32_t(1)); }), Value(0.8), made(SHAPE(863), {made(SHAPE(79), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t247775, NM(900), SITE(161610), t247776, uint32_t(3)); }); }); ({ const Value t247779[] = {Value(1.0)}; invoke(t247778, NM(65), SITE(161611), t247779, uint32_t(1)); }); });
(void)({ const Value t247790 = ({ const Value t247788 = ({ const Value t247786 = ({ const Value t247784 = ({ const Value t247782 = ({ const Value t247780 = h4_97621; ({ const Value t247781[] = {Value((num(t0_97623) - 0.2))}; invoke(t247780, NM(917), SITE(161612), t247781, uint32_t(1)); }); }); ({ const Value t247783[] = {Value((-1.0))}; invoke(t247782, NM(625), SITE(161613), t247783, uint32_t(1)); }); }); ({ const Value t247785[] = {TX(51), Value(2.6)}; invoke(t247784, NM(904), SITE(161614), t247785, uint32_t(2)); }); }); ({ const Value t247787[] = {TX(917), Value(1.6)}; invoke(t247786, NM(904), SITE(161615), t247787, uint32_t(2)); }); }); ({ const Value t247789[] = {TX(950), Value(1.4)}; invoke(t247788, NM(904), SITE(161616), t247789, uint32_t(2)); }); }); invoke(t247790, NM(65), SITE(161617), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {({ const Value t247791[] = {g_97620, h4_97621}; call(G.longest_4692, undefined, t247791, uint32_t(2)); }), listed({listed({add(t0_97623, Value(0.2)), TX(4195), TX(16193)})}), listed({listed({t1_97624, TX(3793), Value((-10.0)), Value(0.3)})}), Value(function(w18242, "at", 1, {g_97620, h4_97621, t1_97624}, 2))});
}
// key 155281
Value w18317(const Call& c) { (void)c;     Value s2_97799 = c[0]; 
return ({ const Value t248379 = listed({TX(4312), Value(Jround(num(get(s2_97799, NM(82), SITE(161961)))))}); invoke(t248379, NM(42), SITE(161962), nullptr, uint32_t(0)); });
}
// at 155536
Value w18372(const Call& c) { (void)c;   const double a2_97977 = num(c.fn->held_()[0]); const Value z_97978 = c.fn->held_()[1];  Value t_97979 = c[0]; 
return made(SHAPE(1007), {listed({made(SHAPE(901), {TX(2781), Value((a2_97977 + 0.45)), Value(1.0), (less(t_97979, Value(3.4), 0) ? TX(932) : TX(950)), t_97979}), ({ const Value t248819 = z_97978; ({ const Value t248820[] = {t_97979}; invoke(t248819, NM(6), SITE(162229), t248820, uint32_t(1)); }); })})});
}
// standBack 156685
Value w18432(const Call& c) { (void)c;     Value t_98145 = c[0]; Value c2_98146 = c[1]; Value far6_98147 = c[2]; Value d_98148 = c[3]; 
Value from3_98149 = add(far6_98147, Value((num(d_98148) * 0.55))); Value to_98150 = add(far6_98147, Value((num(d_98148) * 1.35)));
return ({ Value t249080 = get(c2_98146, NM(891), SITE(162397)); Value t249081 = listed({listed({Value(8.7), from3_98149, TX(3938)}), listed({Value(9.0), from3_98149, TX(653), made(SHAPE(851), {Value(1.0)})}), listed({Value(9.7), to_98150, TX(653)}), listed({Value(10.7), to_98150, TX(653)}), listed({Value(11.4), to_98150, (equal(get(c2_98146, NM(891), SITE(162398)), TX(2785)) ? TX(782) : TX(932))})}); f5117(t_98145, t249080, t249081, made(SHAPE(177), {Value((-num(d_98148)))})); });
}
// at 157038
Value w18460(const Call& c) { Globals& G = *now_; (void)c;   const double hole4_98192 = num(c.fn->held_()[0]); const Value a2_98191 = c.fn->held_()[1];  Value t_98197 = c[0]; 
Value pose3_98198 = (less(t_98197, Value(4.0), 0) ? ({ const Value t249131[] = {Value((num(t_98197) / 4.0))}; call(G.clamp41_4931, undefined, t249131, uint32_t(1)); }) : Value((less(t_98197, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t249132[] = {Value(((num(t_98197) - 7.0) / 5.0))}; call(G.clamp41_4931, undefined, t249132, uint32_t(1)); })))))); Value x_98199 = ({ const Value t249133[] = {Value(hole4_98192), a2_98191, pose3_98198}; call(G.mix28_4932, undefined, t249133, uint32_t(3)); }); bool run9_98200 = ((less(t_98197, Value(4.0), 0) && (Jmod(num(t_98197), 1.4) < 1.0)) || less(t_98197, Value(7.0), 1));
return made(SHAPE(2528), {made(SHAPE(2529), {({ const Value t249134[] = {t_98197, Value(3.4), Value(10.0)}; call(G.on9_4936, undefined, t249134, uint32_t(3)); }), ({ const Value t249135[] = {t_98197, Value(6.4), Value(7.6)}; call(G.on9_4936, undefined, t249135, uint32_t(3)); })}), listed({Value(function(w18461, "", 1, {t_98197, a2_98191, x_98199, Value(run9_98200)}, 2))})});
}
// function 158045
Value w18654(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1342), SITE(163712)), NM(160), SITE(163713)))) {
{
(void)({ const Value t250615[] = {get(self, NM(2028), SITE(163715))}; call(global(NM(2289), SITE(163714)), undefined, t250615, uint32_t(1)); });
(void)({ const Value t250616 = null; set(self, NM(2028), t250616, SITE(163716)); t250616; });
}
} else {
if ((!truthy(get(self, NM(1942), SITE(163717))) || (({ Value t250617 = get(get(self, NM(1942), SITE(163718)), NM(3496), SITE(163719)); (num(t250617) - num(get(self, NM(801), SITE(163720)))); }) > 0.4))) {
(void)({ const Value t250618 = self; invoke(t250618, NM(3839), SITE(163721), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 158399
Value w18704(const Call& c) { (void)c;   Box* X_98829 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_98830 = c.fn->held_()[1];  Value q2_98833 = c[0]; 
double dx_98834 = ({ double t251184 = ({ Value t251181 = get(q2_98833, NM(0), SITE(164292)); (num(t251181) - num(X_98829->v)); }); Jmax(Jmax(t251184, 0.0), ({ double t251183 = ({ Value t251182 = X_98829->v; (num(t251182) - num(get(q2_98833, NM(0), SITE(164293)))); }); (t251183 - num(get(q2_98833, NM(30), SITE(164294)))); })); }); double dy_98835 = ({ double t251186 = (num(get(q2_98833, NM(33), SITE(164295))) - num(Y_98830)); Jmax(Jmax(t251186, 0.0), ({ double t251185 = (num(Y_98830) - num(get(q2_98833, NM(33), SITE(164296)))); (t251185 - num(get(q2_98833, NM(167), SITE(164297)))); })); });
return listed({Value(((Jhypot(dx_98834, dy_98835) * 40.0) + std::sqrt(({ Value t251187 = get(q2_98833, NM(30), SITE(164298)); (num(t251187) * num(get(q2_98833, NM(167), SITE(164299)))); })))), q2_98833, Value(Jhypot(dx_98834, dy_98835))});
}
// function 158402
Value w18706(const Call& c) { (void)c;     Value a2_98837 = c[0]; Value b_98838 = c[1]; 
return Value(({ Value t251188 = element(a2_98837, 0.0); (num(t251188) - num(element(b_98838, 0.0))); }));
}
// still 158645
Value w18745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98982 = c[0]; Value w_98983 = c[1]; Value h4_98984 = c[2]; Value d_98985 = c[3]; Value z_98986 = c[4]; Value ox_98987 = c[5]; Value oy_98988 = c[6]; Value s2_98989 = c[7]; Value a2_98990 = c[8]; 
Value key7_98991 = ({ const Value t251714 = listed({get(self, NM(398), SITE(164793)), get(s2_98989, NM(2114), SITE(164794)), get(s2_98989, NM(2118), SITE(164795)), get(s2_98989, NM(212), SITE(164796)), get(s2_98989, NM(2117), SITE(164797)), get(s2_98989, NM(2128), SITE(164798)), get(s2_98989, NM(2127), SITE(164799)), get(s2_98989, NM(2112), SITE(164800)), get(s2_98989, NM(2115), SITE(164801)), ({ Value t251703; t251703 = ({ const Value t251704 = get(s2_98989, NM(2113), SITE(164802)); if (t251704.none()) goto L251702; get(t251704, NM(2205), SITE(164803)); }); L251702: t251703; }), ({ Value t251706; t251706 = ({ const Value t251707 = get(s2_98989, NM(2113), SITE(164804)); if (t251707.none()) goto L251705; get(t251707, NM(262), SITE(164805)); }); L251705: t251706; }), ({ Value t251709; t251709 = ({ const Value t251711 = ({ Value t251710 = G.PLACE5_4891; element(t251710, get(self, NM(398), SITE(164806))); }); if (t251711.none()) goto L251708; const Value t251712 = get(t251711, NM(179), SITE(164807)); if (t251712.none()) goto L251708; ({ const Value t251713[] = {s2_98989}; call(t251712, t251711, t251713, uint32_t(1)); }); }); L251708: t251709; })}); invoke(t251714, NM(42), SITE(164808), nullptr, uint32_t(0)); }); Value make6_98992 = Value(function(w18746, "make6", 3, {w_98983, d_98985, h4_98984, s2_98989, self}, 2));
if (!equal(get(get(self, NM(3845), SITE(164809)), NM(179), SITE(164810)), key7_98991)) {
(void)({ const Value t251715 = made(SHAPE(2582), {key7_98991}); set(self, NM(3845), t251715, SITE(164811)); t251715; });
}
if (!truthy(get(get(self, NM(3845), SITE(164812)), NM(87), SITE(164813)))) {
(void)({ Value t251718 = get(self, NM(3845), SITE(164814)); ({ const Value t251717 = ({ const Value t251716[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_98992, undefined, t251716, uint32_t(3)); }); set(t251718, NM(87), t251717, SITE(164815)); t251717; }); });
}
if (equal(z_98986, Value(1.0))) {
{
(void)({ const Value t251719 = x_98982; ({ const Value t251720[] = {get(get(self, NM(3845), SITE(164816)), NM(87), SITE(164817)), Value(0.0), Value(0.0), w_98983, h4_98984}; invoke(t251719, NM(164), SITE(164818), t251720, uint32_t(5)); }); });
return undefined;
}
}
Value at14_98993 = ({ const Value t251721 = listed({z_98986, ox_98987, oy_98988}); invoke(t251721, NM(42), SITE(164819), nullptr, uint32_t(0)); });
if (truthy(({ const Value t251722 = get(get(self, NM(1327), SITE(164820)), NM(502), SITE(164821)); !truthy(t251722) ? t251722 : Value(!equal(get(get(self, NM(3845), SITE(164822)), NM(6), SITE(164823)), at14_98993)); }))) {
{
(void)({ Value t251725 = get(self, NM(3845), SITE(164824)); ({ const Value t251724 = ({ const Value t251723[] = {z_98986, ox_98987, oy_98988}; call(make6_98992, undefined, t251723, uint32_t(3)); }); set(t251725, NM(183), t251724, SITE(164825)); t251724; }); });
(void)({ const Value t251726 = at14_98993; set(get(self, NM(3845), SITE(164826)), NM(6), t251726, SITE(164827)); t251726; });
}
}
if (truthy(({ const bool t251727 = equal(get(get(self, NM(3845), SITE(164828)), NM(6), SITE(164829)), at14_98993); !t251727 ? Value(t251727) : get(get(self, NM(1327), SITE(164830)), NM(502), SITE(164831)); }))) {
(void)({ const Value t251728 = x_98982; ({ const Value t251729[] = {get(get(self, NM(3845), SITE(164832)), NM(183), SITE(164833)), Value(0.0), Value(0.0), w_98983, h4_98984}; invoke(t251728, NM(164), SITE(164834), t251729, uint32_t(5)); }); });
} else {
(void)({ const Value t251730 = x_98982; ({ const Value t251731[] = {get(get(self, NM(3845), SITE(164835)), NM(87), SITE(164836)), ox_98987, oy_98988, Value((num(w_98983) * num(z_98986))), Value((num(h4_98984) * num(z_98986)))}; invoke(t251730, NM(164), SITE(164837), t251731, uint32_t(5)); }); });
}
return undefined;
}
// topAt 159804
Value w18951(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99528 = c[0]; 
double i_99529 = 0.0;
while ((({ double t253049 = i_99529; (t253049 < (num(lengthOf(G.TOP10_5066, SITE(165929))) - 2.0)); }) && less(element(({ Value t253050 = G.TOP10_5066; element(t253050, (i_99529 + 1.0)); }), 0.0), a2_99528, 0))) {
(i_99529 = (i_99529 + 1.0));
}
const Value t253053 = listOf(listed({({ Value t253051 = G.TOP10_5066; element(t253051, i_99529); }), ({ Value t253052 = G.TOP10_5066; element(t253052, (i_99529 + 1.0)); })})); Value p_99530 = element(t253053, 0.0); Value q2_99531 = element(t253053, 1.0);
return ({ const Value t253054[] = {element(p_99530, 1.0), element(q2_99531, 1.0), ({ const Value t253055[] = {Value(({ double t253057 = (num(a2_99528) - num(element(p_99530, 0.0))); (t253057 / ({ Value t253056 = element(q2_99531, 0.0); (num(t253056) - num(element(p_99530, 0.0))); })); }))}; call(G.clamp46_5045, undefined, t253055, uint32_t(1)); })}; call(G.mix34_5046, undefined, t253054, uint32_t(3)); });
}
// prepare 160753
Value w19067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_100011 = c[0]; 
for (Walk t254414((truthy(all6_100011) ? listed({TX(1069), TX(654), get(get(self, NM(1107), SITE(166890)), NM(911), SITE(166891))}) : listed({TX(1069), TX(654), TX(16690), TX(2916), TX(2915), TX(2918)}))); t254414.next();) { Value k_100012 = t254414.now();
if (!truthy(element(get(self, NM(3875), SITE(166892)), k_100012))) {
{
(void)({ const Value t254415 = self; ({ const Value t254416[] = {k_100012}; invoke(t254415, NM(3884), SITE(166893), t254416, uint32_t(1)); }); });
if (!truthy(all6_100011)) {
return undefined;
}
}
}
}
return undefined;
}
// j 161947
double f19220(double i_100680, Value n3_100671, Value W8_100675) { Globals& G = *now_; 
return (((num(({ const Value t256136[] = {Value(i_100680), n3_100671, Value(7.0)}; call(G.hash_29, undefined, t256136, uint32_t(3)); })) - 0.5) * num(W8_100675)) * 0.12);
}
// function 161964
Value w19226(const Call& c) { (void)c;     Value m3_100708 = c[0]; Value n3_100709 = c[1]; 
return Value((num(m3_100708) - num(n3_100709)));
}
// function 162306
Value w19273(const Call& c) { Globals& G = *now_; (void)c;     Value p2_100971 = c[0]; 
(void)({ const Value t256704 = p2_100971; ({ const Value t256705[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(15857), G.INK21_5172, Value(0.02)}; invoke(t256704, NM(108), SITE(168531), t256705, uint32_t(7)); }); });
(void)({ const Value t256706 = p2_100971; ({ const Value t256707[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(16957)}; invoke(t256706, NM(584), SITE(168532), t256707, uint32_t(2)); }); });
{ double i_100972 = 0.0;
for (; (i_100972 < 12.0); (i_100972 = (i_100972 + 1.0))) {
(void)({ const Value t256709 = p2_100971; ({ const Value t256710[] = {Value(((-0.15) + (Jmod(i_100972, 4.0) * 0.075))), Value((0.14 + (double(i32((i_100972 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_100972 > 7.0) ? TX(16513) : TX(1619)), Value(0.0)}; invoke(t256709, NM(108), SITE(168533), t256710, uint32_t(6)); }); });
} }
(void)({ const Value t256711 = p2_100971; ({ const Value t256712[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(6799), G.INK21_5172, Value(0.01)}; invoke(t256711, NM(108), SITE(168534), t256712, uint32_t(7)); }); });
(void)({ const Value t256713 = p2_100971; ({ const Value t256714[] = {TX(16958), Value(0.07), Value(0.325), Value(0.07), TX(16959), TX(32), Value(600.0)}; invoke(t256713, NM(104), SITE(168535), t256714, uint32_t(7)); }); });
return undefined;
}
// live 162581
Value w19306(const Call& c) { Globals& G = *now_; (void)c;     Value p_101094 = c[0]; Value t_101095 = c[1]; 
double f3_101096 = ({ double t257059 = (0.05 * num(({ const Value t257058[] = {Value((num(t_101095) * 2.3))}; call(G.sin9_5177, undefined, t257058, uint32_t(1)); }))); (t257059 * (less(t_101095, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t257060 = p_101094; ({ const Value t257061[] = {Value(2.13), Value(0.96), Value(function(w19307, "", 1, {Value(f3_101096)}, 2)), Value((-0.02))}; invoke(t257060, NM(410), SITE(168677), t257061, uint32_t(4)); }); });
(void)({ const Value t257062[] = {p_101094, t_101095, TX(2781), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t257063 = object(3); t257063->put(NM(96), Value((-1.0))); t257063->put(NM(95), (less(t_101095, Value(4.0), 0) ? TX(51) : TX(460))); copyInto(t257063, (less(t_101095, Value(4.0), 1) ? made(SHAPE(863), {made(SHAPE(2490), {listed({({ const Value t257064[] = {Value(0.1), Value(0.5), ({ const Value t257065[] = {t_101095, Value(4.0), Value(4.5)}; call(G.st3_5129, undefined, t257065, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257064, uint32_t(3)); }), ({ const Value t257066[] = {Value((-0.4)), Value((-0.22)), ({ const Value t257067[] = {t_101095, Value(4.0), Value(4.5)}; call(G.st3_5129, undefined, t257067, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257066, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t257063}; })}; call(G.walk3_5183, undefined, t257062, uint32_t(5)); });
return undefined;
}
// function 162944
Value w19373(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101246 = c.fn->held_()[0];  Value p3_101253 = c[0]; 
return ({ const Value t257455[] = {p3_101253, made(SHAPE(2660), {t_101246, TX(857), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1386, undefined, t257455, uint32_t(2)); });
}
// function 162988
Value w19378(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101274 = c[0]; 
(void)({ const Value t257504 = p2_101274; ({ const Value t257505[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t257504, NM(289), SITE(168861), t257505, uint32_t(4)); }); });
(void)({ const Value t257506 = p2_101274; ({ const Value t257507[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(16200), G.INK21_5172, Value(0.003), Value(0.003)}; invoke(t257506, NM(108), SITE(168862), t257507, uint32_t(8)); }); });
(void)({ const Value t257508 = p2_101274; ({ const Value t257509[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(3973), G.INK21_5172, Value(0.003), Value(0.003)}; invoke(t257508, NM(108), SITE(168863), t257509, uint32_t(8)); }); });
(void)({ const Value t257510 = p2_101274; ({ const Value t257511[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17060), Value(0.0)}; invoke(t257510, NM(108), SITE(168864), t257511, uint32_t(6)); }); });
{ double i_101275 = 0.0;
for (; (i_101275 < 5.0); (i_101275 = (i_101275 + 1.0))) {
(void)({ const Value t257513 = p2_101274; ({ const Value t257514[] = {Value((0.12 + (0.05 * num(({ const Value t257515[] = {Value(1.0), Value(i_101275)}; call(G.hash_29, undefined, t257515, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t257516[] = {Value(2.0), Value(i_101275)}; call(G.hash_29, undefined, t257516, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(3968), Value(0.0)}; invoke(t257513, NM(108), SITE(168865), t257514, uint32_t(6)); }); });
} }
return undefined;
}
// doomoffer 163264
Value w19428(const Call& c) { (void)c;     Value q2_101395 = c[0]; 
return made(SHAPE(2646), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4260), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4272), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6564), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w19429, "back", 3, {}, 2)), Value(function(w19432, "live", 2, {q2_101395}, 2))});
}
// function 163905
Value w19504(const Call& c) { Globals& G = *now_; (void)c;   const Value o_101668 = c.fn->held_()[0];  Value p2_101669 = c[0]; 
(void)({ const Value t258490 = p2_101669; ({ const Value t258491[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(16544)}; invoke(t258490, NM(108), SITE(169324), t258491, uint32_t(5)); }); });
(void)({ const Value t258492[] = {p2_101669, Value((-1.1)), Value(2.2), Value(2.7), TX(17216), Value(0.22)}; call(G.planks3_5201, undefined, t258492, uint32_t(6)); });
(void)({ const Value t258493 = p2_101669; ({ const Value t258494[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(16935)}; invoke(t258493, NM(108), SITE(169325), t258494, uint32_t(5)); }); });
(void)({ const Value t258495 = p2_101669; ({ const Value t258496[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_101668, NM(190), SITE(169326))) ? TX(3974) : TX(17217))}; invoke(t258495, NM(108), SITE(169327), t258496, uint32_t(5)); }); });
for (Walk t258497(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t258497.next();) { Value x_101670 = t258497.now();
(void)({ const Value t258498 = p2_101669; ({ const Value t258499[] = {Value((num(x_101670) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(17218), Value(0.0)}; invoke(t258498, NM(108), SITE(169328), t258499, uint32_t(6)); }); });
}
(void)({ const Value t258500 = p2_101669; ({ const Value t258501[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4335)}; invoke(t258500, NM(584), SITE(169329), t258501, uint32_t(2)); }); });
(void)({ const Value t258502 = p2_101669; ({ const Value t258503[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1619)}; invoke(t258502, NM(108), SITE(169330), t258503, uint32_t(5)); }); });
(void)({ const Value t258504 = p2_101669; ({ const Value t258505[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1653)}; invoke(t258504, NM(108), SITE(169331), t258505, uint32_t(5)); }); });
if (!truthy(get(o_101668, NM(248), SITE(169332)))) {
{
(void)({ Arr* t258506 = array(5); t258506->push(p2_101669); t258506->push(Value(0.0)); t258506->push(Value(2.32)); t258506->push(Value(0.29)); spread(t258506, ({ const Value t258507 = get(o_101668, NM(105), SITE(169333)); truthy(t258507) ? t258507 : listed({Value(10.0), Value(0.0)}); })); const Value t258506r = call(G.clockface_5243, undefined, t258506->a, uint32_t(t258506->n)); keep(t258506); t258506r; });
}
}
(void)({ const Value t258508 = p2_101669; ({ const Value t258509[] = {TX(4010), Value(0.0), Value(2.78), Value(0.2), TX(17219)}; invoke(t258508, NM(104), SITE(169334), t258509, uint32_t(5)); }); });
return undefined;
}
// live 164049
Value w19531(const Call& c) { (void)c;   const Value wet6_101767 = c.fn->held_()[0];  Value p_101771 = c[0]; Value t_101772 = c[1]; Value q2_101773 = c[2]; 
if (truthy(wet6_101767)) {
(void)({ const Value t258734 = p_101771; ({ const Value t258735[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w19532, "", 1, {t_101772}, 2))}; invoke(t258734, NM(262), SITE(169432), t258735, uint32_t(5)); }); });
}
(void)({ const Value t258736 = q2_101773; ({ const Value t258737[] = {p_101771, t_101772, TX(2675), Value(1.3), made(SHAPE(547), {TX(50)})}; invoke(t258736, NM(1927), SITE(169433), t258737, uint32_t(5)); }); });
(void)({ const Value t258738 = q2_101773; ({ const Value t258739[] = {p_101771, t_101772, TX(2787), Value(2.35), made(SHAPE(1564), {TX(911), TX(684)})}; invoke(t258738, NM(1927), SITE(169434), t258739, uint32_t(5)); }); });
(void)({ const Value t258740 = q2_101773; ({ const Value t258741[] = {p_101771, t_101772, TX(3061), Value(3.2), made(SHAPE(547), {(equal(get(q2_101773, NM(901), SITE(169436)), TX(3120)) ? TX(1102) : (equal(get(q2_101773, NM(901), SITE(169435)), TX(2682)) ? TX(783) : TX(932)))})}; invoke(t258740, NM(1927), SITE(169437), t258741, uint32_t(5)); }); });
(void)({ const Value t258742 = q2_101773; ({ const Value t258743[] = {p_101771, t_101772, TX(14418), Value(3.5), made(SHAPE(1246), {Value((-1.0)), TX(753)})}; invoke(t258742, NM(1927), SITE(169438), t258743, uint32_t(5)); }); });
(void)({ const Value t258744 = q2_101773; ({ const Value t258745[] = {p_101771, t_101772, TX(2786), Value(4.55), ((equal(get(q2_101773, NM(901), SITE(169439)), TX(15)) || equal(get(q2_101773, NM(901), SITE(169440)), TX(8209))) ? made(SHAPE(1246), {Value((-1.0)), TX(50)}) : made(SHAPE(1550), {Value((-1.0)), TX(665), TX(614)}))}; invoke(t258744, NM(1927), SITE(169441), t258745, uint32_t(5)); }); });
(void)({ const Value t258746 = q2_101773; ({ const Value t258747[] = {p_101771, t_101772, TX(2876), Value(3.1), made(SHAPE(547), {TX(50)})}; invoke(t258746, NM(1927), SITE(169442), t258747, uint32_t(5)); }); });
(void)({ const Value t258748 = q2_101773; ({ const Value t258749[] = {p_101771, t_101772, TX(14162), Value(5.3), made(SHAPE(1246), {Value((-1.0)), ({ const Value t258751 = ({ Value t258750 = made(SHAPE(2679), {TX(807), TX(979), TX(783), TX(722)}); element(t258750, get(q2_101773, NM(901), SITE(169443))); }); truthy(t258751) ? t258751 : TX(932); })})}; invoke(t258748, NM(1927), SITE(169444), t258749, uint32_t(5)); }); });
return undefined;
}
// function 164202
Value w19552(const Call& c) { (void)c;      
return Value(0.0);
}
// back 164602
Value w19630(const Call& c) { Globals& G = *now_; (void)c;     Value p_101994 = c[0]; Value w_101995 = c[1]; Value h4_101996 = c[2]; 
(void)({ const Value t259485[] = {p_101994, w_101995, h4_101996, made(SHAPE(2707), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_5259, undefined, t259485, uint32_t(4)); });
(void)({ const Value t259486[] = {p_101994, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_5240, undefined, t259486, uint32_t(5)); });
(void)({ const Value t259487 = p_101994; ({ const Value t259488[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(17219)}; invoke(t259487, NM(108), SITE(169783), t259488, uint32_t(5)); }); });
(void)({ const Value t259489 = p_101994; ({ const Value t259490[] = {TX(4010), Value(4.92), Value(1.36), Value(0.13), TX(3679)}; invoke(t259489, NM(104), SITE(169784), t259490, uint32_t(5)); }); });
(void)({ const Value t259491 = p_101994; ({ const Value t259492[] = {TX(17404), Value(4.92), Value(1.19), Value(0.085), TX(16835)}; invoke(t259491, NM(104), SITE(169785), t259492, uint32_t(5)); }); });
(void)({ const Value t259493[] = {p_101994, w_101995, TX(17405), Value(0.3)}; call(G.tarmac2_5193, undefined, t259493, uint32_t(4)); });
return undefined;
}
// teonear 165509
Value w19802(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102516 = c[0]; 
return ({ const Value t260817[] = {Value(1.7), Value(0.0), Value(function(w19803, "", 3, {}, 2)), made(SHAPE(2739), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4260), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(17424), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w19804, "live", 3, {}, 2)), Value(function(w19806, "over", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260817, uint32_t(4)); });
}
// function 165702
Value w19842(const Call& c) { Globals& G = *now_; (void)c;     Value p_102636 = c[0]; Value w_102637 = c[1]; Value h4_102638 = c[2]; 
(void)({ const Value t261108[] = {p_102636, w_102637, h4_102638, made(SHAPE(2757), {Value(0.46), listed({TX(17670), TX(17671)}), listed({TX(17672), TX(17673)}), TX(17674), TX(17675), listed({Value(0.8), Value(0.14)})})}; call(G.FAR12_5274, undefined, t261108, uint32_t(4)); });
(void)({ const Value t261109 = p_102636; ({ const Value t261110[] = {Value((-0.1)), Value((num(h4_102638) * 0.9)), add(w_102637, Value(0.2)), Value((num(h4_102638) * 0.2)), TX(17537), G.INK22_5224, Value(0.0), Value(0.005)}; invoke(t261109, NM(108), SITE(170518), t261110, uint32_t(8)); }); });
(void)({ const Value t261111 = p_102636; ({ const Value t261112[] = {listed({listed({Value(1.42), Value((num(h4_102638) * 0.9))}), listed({Value(1.52), Value((num(h4_102638) * 0.9))}), listed({Value(1.8), Value((num(h4_102638) * 0.24))}), listed({Value(1.7), Value((num(h4_102638) * 0.24))})}), TX(17537), G.INK22_5224, Value(0.005)}; invoke(t261111, NM(584), SITE(170519), t261112, uint32_t(4)); }); });
(void)({ const Value t261113 = p_102636; ({ const Value t261114[] = {Value((-0.1)), Value((num(h4_102638) * 0.86)), add(w_102637, Value(0.2)), Value((num(h4_102638) * 0.045)), TX(5389), Value(0.0)}; invoke(t261113, NM(108), SITE(170520), t261114, uint32_t(6)); }); });
return undefined;
}
// function 165928
Value w19886(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_102757 = c.fn->held_()[0]; const Value W8_102760 = c.fn->held_()[1]; const double h4_102764 = num(c.fn->held_()[2]);  Value p2_102767 = c[0]; 
return ({ const Value t261426 = E2_102757; ({ const Value t261427[] = {p2_102767, W8_102760, Value(h4_102764), self}; invoke(t261426, NM(513), SITE(170760), t261427, uint32_t(4)); }); });
}
// function 166684
Value w20008(const Call& c) { Globals& G = *now_; (void)c;     Value x_102989 = c[0]; 
return glue({TX(17799), (truthy(get(x_102989, NM(840), SITE(171954))) ? TX(3230) : (truthy(get(x_102989, NM(921), SITE(171953))) ? TX(4801) : TX(26))), TX(17800), (truthy(get(x_102989, NM(840), SITE(171956))) ? TX(3230) : (truthy(get(x_102989, NM(921), SITE(171955))) ? TX(4741) : TX(17801))), TX(4652), (truthy(get(x_102989, NM(840), SITE(171958))) ? TX(17802) : (truthy(get(x_102989, NM(921), SITE(171957))) ? TX(17803) : TX(17804))), TX(17790), ({ const Value t262490[] = {get(x_102989, NM(18), SITE(171959))}; call(G.h3_5297, undefined, t262490, uint32_t(1)); }), TX(16700), (truthy(get(x_102989, NM(840), SITE(171961))) ? TX(26) : ({ const Value t262491[] = {get(x_102989, NM(272), SITE(171960))}; call(G.h3_5297, undefined, t262491, uint32_t(1)); })), TX(17805)});
}
// function 166843
Value w20095(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_103181 = c[0]; 
return glue({TX(17951), Value((num(({ const Value t263056 = get(self, NM(3908), SITE(172535)); ({ const Value t263057[] = {f3_103181}; invoke(t263056, NM(5), SITE(172536), t263057, uint32_t(1)); }); })) - 1.0)), TX(17952)});
}
// controls 168259
Value w20305(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad_5533, NM(81), SITE(173728))) ? add(({ Value t264297 = ({ const Value t264296[] = {TX(18121), TX(18122), (equal(get(G.S36_5332, NM(1001), SITE(173727)), TX(15)) ? listed({listed({Value(1.0), TX(4692)}), listed({Value(2.0), TX(4693)})}) : listed({TX(4695), TX(4692), TX(4693)})), call(G.boxNow_5385, undefined, nullptr, uint32_t(0))}; call(G.ask_5475, undefined, t264296, uint32_t(4)); }); add(t264297, call(G.padPage_5492, undefined, nullptr, uint32_t(0))); }), TX(18295)) : TX(26)), ({ const Value t264298[] = {TX(18296), TX(18297), listed({listed({Value(1.0), TX(18298)}), listed({Value(0.0), TX(18299)})}), get(get(G.S36_5332, NM(2314), SITE(173729)), NM(1428), SITE(173730)), TX(18300)}; call(G.ask_5475, undefined, t264298, uint32_t(5)); }), ({ const Value t264299[] = {TX(18079), TX(18301), listed({TX(18202), TX(18249)}), get(get(G.S36_5332, NM(2314), SITE(173731)), NM(2888), SITE(173732)), ({ const Value t264301 = ({ Value t264300 = G.TILTED_5463; element(t264300, get(G.tilt_5464, NM(499), SITE(173733))); }); truthy(t264301) ? t264301 : TX(18302); })}; call(G.ask_5475, undefined, t264299, uint32_t(5)); }), ({ const Value t264302[] = {TX(18303), TX(18304), listed({listed({Value(1.0), TX(14121)}), listed({Value(0.0), TX(14122)})}), get(get(G.S36_5332, NM(2314), SITE(173734)), NM(37), SITE(173735))}; call(G.ask_5475, undefined, t264302, uint32_t(4)); }), ({ const Value t264303[] = {TX(18305), TX(18306), listed({TX(18307), TX(18126), TX(18308)}), get(get(G.S36_5332, NM(2314), SITE(173736)), NM(407), SITE(173737)), TX(18309)}; call(G.ask_5475, undefined, t264303, uint32_t(5)); }), ({ const Value t264304[] = {TX(18310), TX(18311), listed({TX(4977), TX(18312)}), get(get(G.S36_5332, NM(2314), SITE(173738)), NM(183), SITE(173739))}; call(G.ask_5475, undefined, t264304, uint32_t(4)); }), (truthy(get(G.pad_5533, NM(81), SITE(173740))) ? TX(26) : call(G.rumbleAsk_5490, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad_5533, NM(81), SITE(173741))) ? TX(26) : call(G.padPage_5492, undefined, nullptr, uint32_t(0)))});
}
// labels 168382
Value w20362(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264585 = ({ const Value t264583 = G.shEl_5468; ({ const Value t264584[] = {TX(18443)}; invoke(t264583, NM(2327), SITE(173964), t264584, uint32_t(1)); }); }); ({ const Value t264586[] = {Value(function(w20363, "", 1, {}, 2))}; invoke(t264585, NM(12), SITE(173965), t264586, uint32_t(1)); }); });
}
// tank 168720
Value w20392(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_5332, NM(912), SITE(174186)), NM(2021), SITE(174187)), NM(260), SITE(174188));
}
// aid 168720
Value w20394(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103526 = c[0]; 
return ({ const Value t264840[] = {a2_103526}; call(G.helped_5377, undefined, t264840, uint32_t(1)); });
}
// function 168824
Value w20430(const Call& c) { Globals& G = *now_; (void)c;     Value e_103552 = c[0]; 
if (truthy(({ const Value t264934 = ({ const Value t264933 = ({ const Value t264932 = ({ Value t264928; t264928 = ({ const Value t264929 = get(e_103552, NM(3419), SITE(174267)); const Value t264930 = get(t264929, NM(2315), SITE(174268)); if (t264930.none()) goto L264927; ({ const Value t264931[] = {TX(18472)}; call(t264930, t264929, t264931, uint32_t(1)); }); }); L264927: t264928; }); truthy(t264932) ? t264932 : get(e_103552, NM(3939), SITE(174269)); }); truthy(t264933) ? t264933 : get(e_103552, NM(3940), SITE(174270)); }); truthy(t264934) ? t264934 : get(e_103552, NM(3941), SITE(174271)); }))) {
return undefined;
}
Value k_103553 = get(e_103552, NM(1240), SITE(174272));
if (truthy(({ const Value t264935 = listed({TX(18473), TX(18474), TX(18475), TX(18476), TX(18410)}); ({ const Value t264936[] = {k_103553}; invoke(t264935, NM(249), SITE(174273), t264936, uint32_t(1)); }); }))) {
(void)({ const Value t264937 = e_103552; invoke(t264937, NM(2311), SITE(174274), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t264938 = G.held5_5518; ({ const Value t264939[] = {k_103553}; invoke(t264938, NM(10), SITE(174275), t264939, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t264940 = G.held5_5518; ({ const Value t264941[] = {k_103553}; invoke(t264940, NM(437), SITE(174276), t264941, uint32_t(1)); }); });
if (truthy(({ const bool t264942 = !truthy(get(G.S36_5332, NM(2291), SITE(174277))); t264942 ? Value(t264942) : call(G.away2_5509, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_103553, TX(18477)) || equal(k_103553, TX(18473)))) {
(void)({ const Value t264943[] = {Value(1.0)}; call(G.setGas_5382, undefined, t264943, uint32_t(1)); });
} else {
if ((equal(k_103553, TX(18478)) || equal(k_103553, TX(18474)))) {
(void)({ const Value t264944[] = {Value((truthy(get(e_103552, NM(3942), SITE(174278))) ? 1.0 : 0.8))}; call(G.setBrake_5383, undefined, t264944, uint32_t(1)); });
} else {
if ((equal(k_103553, TX(18479)) || equal(k_103553, TX(18476)))) {
(void)call(G.upDown_5388, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_103553, TX(18480)) || equal(k_103553, TX(18475)))) {
(void)call(G.down4_5428, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_103553, TX(18410))) {
(void)call(G.aDown_5422, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_103553, TX(18481))) {
{
(void)({ const double t264945 = 1.0; set(G.S36_5332, NM(1868), Value(t264945), SITE(174279)); t264945; });
(void)call(G.pedals_5376, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_103553, TX(18482))) {
(void)({ const Value t264946 = G.host3_5313; ({ const Value t264947[] = {TX(2939)}; invoke(t264946, NM(2269), SITE(174280), t264947, uint32_t(1)); }); });
} else {
if (equal(k_103553, TX(18483))) {
(void)call(G.handDown_5398, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_103553, TX(18484))) {
(void)({ const Value t264948[] = {Value(true)}; call(G.horn2_5404, undefined, t264948, uint32_t(1)); });
} else {
if ((equal(k_103553, TX(18485)) && equal(get(G.S36_5332, NM(296), SITE(174281)), TX(2686)))) {
(void)f5864();
} else {
if (equal(k_103553, TX(18486))) {
(void)call(G.lampDown_5407, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_103553, TX(18487))) {
(void)call(G.togLights_5409, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_103553, TX(18488))) {
(void)({ const Value t264949 = G.tour_5510; ({ const Value t264950[] = {Value((-1.0))}; invoke(t264949, NM(2339), SITE(174282), t264950, uint32_t(1)); }); });
} else {
if (equal(k_103553, TX(18489))) {
(void)({ const Value t264951 = G.tour_5510; ({ const Value t264952[] = {Value(1.0)}; invoke(t264951, NM(2339), SITE(174283), t264952, uint32_t(1)); }); });
} else {
if ((equal(k_103553, TX(18490)) && equal(get(G.S36_5332, NM(1001), SITE(174284)), TX(15)))) {
(void)f5839();
} else {
if (equal(k_103553, TX(18491))) {
(void)call(G.cycBox_5452, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_103553, TX(18492))) {
(void)call(G.togTc_5453, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_103553, TX(18493))) {
(void)call(G.togAbs_5454, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_103553, TX(18494))) {
(void)({ const Value t264953[] = {Value(!less(get(get(G.host3_5313, NM(921), SITE(174285)), NM(1379), SITE(174286)), Value(0.0), 1))}; call(G.power_5420, undefined, t264953, uint32_t(1)); });
} else {
if (equal(k_103553, TX(18495))) {
{
if (!less(get(get(G.host3_5313, NM(921), SITE(174287)), NM(1379), SITE(174288)), Value(0.0), 1)) {
(void)({ const Value t264954[] = {Value(true)}; call(G.power_5420, undefined, t264954, uint32_t(1)); });
}
(void)({ const Value t264955[] = {Value(true)}; call(G.crank6_5427, undefined, t264955, uint32_t(1)); });
}
} else {
if (equal(k_103553, TX(18496))) {
(void)call(G.cycMic_5455, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_103553, TX(18497))) {
(void)call(G.nextMuch_5449, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_103553, TX(18498))) {
(void)call(G.togThree_5450, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t264957 = ({ const bool t264956 = equal(get(G.S36_5332, NM(296), SITE(174289)), TX(2686)); !t264956 ? Value(t264956) : get(G.tour_5510, NM(1674), SITE(174290)); }); !truthy(t264957) ? t264957 : Value((equal(k_103553, TX(18499)) || equal(k_103553, TX(18500)))); }))) {
(void)({ const Value t264958 = G.tour_5510; ({ const Value t264959[] = {Value((equal(k_103553, TX(18500)) ? 1.0 : (-1.0)))}; invoke(t264958, NM(2339), SITE(174291), t264959, uint32_t(1)); }); });
} else {
if ((equal(k_103553, TX(18501)) && !equal(get(G.S36_5332, NM(1001), SITE(174292)), TX(15)))) {
(void)call(G.togDemo_5456, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_103553, TX(18502))) {
(void)({ const Value t264960[] = {Value(1.0)}; call(G.next2_5435, undefined, t264960, uint32_t(1)); });
} else {
if (equal(k_103553, TX(18503))) {
(void)({ const Value t264961[] = {Value((-1.0))}; call(G.next2_5435, undefined, t264961, uint32_t(1)); });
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
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)w33, "townfolk.js:43 function"},
{(const void*)f35, "townfolk.js:47 h4"},
{(const void*)f80, "leafwork.js:18 h4"},
{(const void*)w101, "germanykit.js:13 beam"},
{(const void*)w102, "germanykit.js:14 disc"},
{(const void*)f157, "germanyview.js:11 r"},
{(const void*)w162, "germanyview.js:107 function"},
{(const void*)w170, "germanyview.js:113 function"},
{(const void*)f281, "road.js:89 high4"}, {(const void*)w281, "road.js:89 high4"},
{(const void*)f403, "road.js:210 profile2"}, {(const void*)w403, "road.js:210 profile2"},
{(const void*)f428, "roadfine.js:65 bone2"},
{(const void*)f457, "roadcars.js:165 officer"},
{(const void*)w537, "figure.js:196 bag"},
{(const void*)w568, "figure.js:200 wrench"},
{(const void*)f662, "wildkin.js:13 kit"},
{(const void*)f672, "wildkin.js:48 put6"},
{(const void*)w735, "stationroom.js:81 function"},
{(const void*)w781, "roadstop.js:51 glow"},
{(const void*)w785, "roadstop.js:54 function"},
{(const void*)w858, "stationlocal.js:54 function"},
{(const void*)w875, "stationlocal.js:61 function"},
{(const void*)w889, "stationlocal.js:69 function"},
{(const void*)w909, "stationlocal.js:80 function"},
{(const void*)w933, "stationlocal.js:99 n"},
{(const void*)g978, "stationlocal.js:124 function"}, {(const void*)w978, "stationlocal.js:124 function"},
{(const void*)w1072, "stationwild.js:19 function"},
{(const void*)w1103, "stationwild.js:33 function"},
{(const void*)w1153, "stationwild.js:56 function"},
{(const void*)f1282, "stationmoonrest.js:13 wc2"},
{(const void*)g1283, "stationmoonrest.js:15 function"}, {(const void*)w1283, "stationmoonrest.js:15 function"},
{(const void*)w1393, "stationmoon.js:31 function"},
{(const void*)w1460, "africabeasts.js:102 function"},
{(const void*)f1524, "carart.js:1177 trace2"},
{(const void*)w1554, "carart.js:1236 function"},
{(const void*)w1566, "carart.js:1289 function"},
{(const void*)w1679, "clouds.js:193 function"},
{(const void*)f1708, "weather.js:189 pace"},
{(const void*)w1748, "roadcut.js:19 function"},
{(const void*)f1814, "roadpaint.js:47 g"}, {(const void*)w1814, "roadpaint.js:47 g"},
{(const void*)f1906, "light.js:160 finely"},
{(const void*)w2000, "roadview.js:423 function"},
{(const void*)f2146, "roadview.js:714 span6"},
{(const void*)f2157, "roadview.js:159 toSun"},
{(const void*)f2304, "alpsland.js:41 Yb"}, {(const void*)w2304, "alpsland.js:41 Yb"},
{(const void*)w2450, "nevadaland.js:161 has"},
{(const void*)f2495, "nevadacity.js:150 carpet"},
{(const void*)f2632, "asiaview.js:85 path4"},
{(const void*)w2696, "asiaview.js:384 function"},
{(const void*)f2713, "asiaplaces.js:52 r"}, {(const void*)w2713, "asiaplaces.js:52 r"},
{(const void*)f2749, "asiaplaces.js:129 top2"},
{(const void*)w2761, "africaplaces.js:35 function"},
{(const void*)f2768, "africaplaces.js:46 vinerows"},
{(const void*)f2788, "africaplaces.js:93 shops"},
{(const void*)f2921, "moonlock.js:38 stepLocks"}, {(const void*)w2921, "moonlock.js:38 stepLocks"},
{(const void*)f2947, "moontown.js:138 col"}, {(const void*)w2947, "moontown.js:138 col"},
{(const void*)w2962, "mooncity.js:28 function"},
{(const void*)f3002, "mooncity.js:95 P14"}, {(const void*)w3002, "mooncity.js:95 P14"},
{(const void*)w3037, "mooncity.js:115 function"},
{(const void*)f3104, "mooncity.js:192 G15"},
{(const void*)f3120, "mooncity.js:212 X"},
{(const void*)w3244, "dreamview.js:21 function"},
{(const void*)f3248, "dreamview.js:34 span6"},
{(const void*)w3257, "dreamview.js:49 function"},
{(const void*)w3318, "japankit.js:170 function"},
{(const void*)w3456, "japantokyo.js:230 function"},
{(const void*)f3589, "stamps.js:64 leaf4"},
{(const void*)f3619, "coarse.js:63 e"}, {(const void*)w3619, "coarse.js:63 e"},
{(const void*)f3691, "bridges.js:46 old2"},
{(const void*)w3838, "form3.js:83 function"},
{(const void*)f3880, "form3.js:106 z"}, {(const void*)w3880, "form3.js:106 z"},
{(const void*)w3963, "houses.js:34 body"},
{(const void*)f3971, "houses.js:43 U2"},
{(const void*)w3995, "storypeople.js:15 carla"},
{(const void*)f4106, "lines.js:23 spot6"},
{(const void*)f4169, "skin.js:10 at14"},
{(const void*)w4180, "skin.js:15 function"},
{(const void*)f4386, "traffic.js:20 glass2"},
{(const void*)f4436, "traffic.js:438 stripes2"},
{(const void*)f4486, "moonview.js:32 put6"},
{(const void*)f4499, "room.js:84 inset"},
{(const void*)w4577, "ground.js:27 function"},
{(const void*)w4716, "builder.js:59 function"},
{(const void*)f4880, "career.js:637 eventInfo"},
{(const void*)w4901, "career.js:683 function"},
{(const void*)w5101, "shopmarta.js:13 function"},
{(const void*)w5115, "shopmarta.js:27 function"},
{(const void*)f5241, "shopdrive.js:33 hang2"},
{(const void*)w5288, "shophome.js:52 function"},
{(const void*)w5356, "shopshed.js:23 function"},
{(const void*)w5360, "shopshed.js:30 function"},
{(const void*)w5377, "shopshed.js:130 function"},
{(const void*)w5738, "shopbig.js:34 function"},
{(const void*)w5860, "main.js:403 function"},
{(const void*)w5874, "main.js:466 function"},
{(const void*)w5885, "main.js:578 send"},
{(const void*)w5939, "report.js:42 function"},
{(const void*)w5954, "ready.js:10 function"},
{(const void*)w5989, "motion.js:20 speedSet"},
{(const void*)w6014, "motion.js:111 whirlUp"},
{(const void*)w6093, "draw.js:161 function"},
{(const void*)w6162, "dials2.js:31 function"},
{(const void*)w6306, "dials2.js:404 function"},
{(const void*)w6453, "dials.js:294 back"},
{(const void*)w6517, "dials.js:378 function"},
{(const void*)w6576, "built.js:21 homeAt"},
{(const void*)w6592, "trains.js:8 n"},
{(const void*)w6637, "form.js:41 fill"},
{(const void*)w6707, "germanyview.js:82 wake"},
{(const void*)f6807, "germanydom.js:66 poly2"},
{(const void*)w6836, "alpsview.js:37 function"},
{(const void*)w6847, "alpsview.js:50 redtrain"},
{(const void*)f6848, "alpsview.js:51 H6"},
{(const void*)w6859, "alpsview.js:70 gondola"},
{(const void*)w6864, "alpsview.js:72 function"},
{(const void*)w6895, "alpsview.js:129 fountain"},
{(const void*)w6926, "alpsview.js:159 tourers"},
{(const void*)w6929, "alpsview.js:162 race"},
{(const void*)w7025, "germanyland.js:6 rhine"},
{(const void*)w7223, "road.js:7 function"},
{(const void*)w7258, "roadcars.js:82 bikes"},
{(const void*)w7272, "roadhorn.js:13 pickWay"},
{(const void*)w7407, "roadroom.js:10 constructor"},
{(const void*)w7441, "roadhand.js:17 wrong"},
{(const void*)w7490, "traffic.js:27 thin"},
{(const void*)w7620, "figure.js:103 catch"},
{(const void*)w7769, "roadyard.js:14 verge"},
{(const void*)w7872, "roadstop.js:133 bring"},
{(const void*)w7887, "roadstop.js:179 rear"},
{(const void*)w7902, "restplace.js:55 low2"},
{(const void*)w7940, "stationlocal.js:39 function"},
{(const void*)w7983, "stationplays.js:80 function"},
{(const void*)w8242, "stationlife.js:241 oval"},
{(const void*)w8292, "stationlife.js:260 fight"},
{(const void*)w8317, "roadsky.js:69 glider"},
{(const void*)w8486, "shopthings.js:1 ENGINES"},
{(const void*)w8583, "roadage.js:78 function"},
{(const void*)w8598, "roadage.js:91 throwN"},
{(const void*)w8709, "leaf.js:5 wipe"},
{(const void*)w8719, "clouds.js:93 function"},
{(const void*)w8752, "weather.js:57 draw"},
{(const void*)w8762, "weather.js:100 step"},
{(const void*)w8896, "weatherview.js:83 function"},
{(const void*)w8906, "weatherview.js:111 function"},
{(const void*)w8925, "weatherview.js:186 litter"},
{(const void*)w8950, "shopthings.js:36 glow"},
{(const void*)w8969, "shopthings.js:85 clutch"},
{(const void*)w8998, "shopthings.js:115 extinguisher"},
{(const void*)w9001, "shopthings.js:117 function"},
{(const void*)w9043, "shopwrecks.js:10 leaf"},
{(const void*)w9060, "shopwrecks.js:78 function"},
{(const void*)w9103, "roaddust.js:20 put6"},
{(const void*)w9278, "alpssights.js:51 threepeaks"},
{(const void*)w9292, "alpssights.js:74 engadinvillage"},
{(const void*)w9297, "alpssights.js:82 function"},
{(const void*)w9302, "alpssights.js:91 function"},
{(const void*)w9310, "alpssights.js:104 observatory"},
{(const void*)w9357, "alpsvillage.js:69 function"},
{(const void*)w9468, "alpslittles.js:45 wrestling"},
{(const void*)w9498, "alps.js:4 snowy4"},
{(const void*)w9530, "nevadaview.js:8 function"},
{(const void*)w9654, "nevadaview.js:279 bikers"},
{(const void*)w9790, "nevadacanyon.js:10 dip"},
{(const void*)w9849, "nevadasights.js:44 silvercamp"},
{(const void*)w9949, "nevadasights.js:159 function"},
{(const void*)w10003, "nevadalittles.js:63 redjeeps"},
{(const void*)w10009, "nevadalittles.js:70 condor"},
{(const void*)w10021, "nevadalittles.js:87 busker"},
{(const void*)w10068, "nevadalittles.js:138 function"},
{(const void*)w10077, "nevadalittles.js:149 prospector"},
{(const void*)w10271, "africalittles.js:11 sees"},
{(const void*)w10420, "africaview.js:47 church"},
{(const void*)w10437, "africaview.js:61 function"},
{(const void*)w10441, "africaview.js:65 function"},
{(const void*)w10592, "asiaview.js:30 function"},
{(const void*)w10616, "asiaview.js:53 bamboo"},
{(const void*)w10658, "asiaview.js:257 sampans"},
{(const void*)w10719, "asiaview.js:358 basketboats"},
{(const void*)w10727, "asiaview.js:369 function"},
{(const void*)w10815, "asiaplaces.js:203 tinlake"},
{(const void*)w10820, "asiaplaces.js:210 villagemosque"},
{(const void*)w10897, "africaplaces.js:134 function"},
{(const void*)w10990, "africa.js:14 plain4"},
{(const void*)w11121, "asia.js:5 fair"},
{(const void*)w11339, "floridaview.js:284 cropduster"},
{(const void*)w11341, "floridaview.js:290 roosters"},
{(const void*)w11381, "floridaplaces.js:34 harbour"},
{(const void*)f11430, "floridaplaces.js:181 f3"},
{(const void*)w11541, "floridaplaces.js:300 B6"},
{(const void*)w11638, "florida.js:154 function"},
{(const void*)w11648, "moonlock.js:23 rest"},
{(const void*)w11834, "mooncity.js:6 span3"},
{(const void*)w11926, "moonlockview.js:21 stage"},
{(const void*)w11975, "moonsights.js:20 sunmast"},
{(const void*)w11989, "moonsights.js:60 icecart"},
{(const void*)w11999, "moonstation.js:34 rock"},
{(const void*)w12000, "moonstation.js:37 function"},
{(const void*)w12063, "dreamview.js:117 observatory"},
{(const void*)w12093, "dreamview.js:162 probe"},
{(const void*)w12115, "japankit.js:7 hourOf"},
{(const void*)w12196, "japankit.js:120 snowOn2"},
{(const void*)w12210, "japantokyo.js:18 function"},
{(const void*)w12223, "japantokyo.js:35 nightly"},
{(const void*)w12251, "japantokyo.js:208 deckAt"},
{(const void*)w12368, "japanroad.js:10 deckAt2"},
{(const void*)w12394, "japanlittles.js:40 towers"},
{(const void*)w12493, "japanlittles.js:144 lanternrow"},
{(const void*)w12550, "japan.js:26 shore4"},
{(const void*)w12615, "stamps.js:32 free"},
{(const void*)w12648, "rails.js:15 function"},
{(const void*)w12715, "sites.js:23 face"},
{(const void*)w12758, "sites.js:78 ball"},
{(const void*)f12782, "sites.js:116 q2"},
{(const void*)w12806, "sites.js:142 function"},
{(const void*)w12845, "sites.js:216 function"},
{(const void*)w12907, "close.js:13 shade"},
{(const void*)w12912, "close.js:17 stone"},
{(const void*)w13034, "moon.js:100 function"},
{(const void*)w13185, "moon.js:209 function"},
{(const void*)w13249, "houses.js:8 read3"},
{(const void*)w13277, "lineup.js:7 beams2"},
{(const void*)w13301, "loose.js:43 flow"},
{(const void*)w13352, "scene.js:16 stalls2"},
{(const void*)w13387, "scene.js:63 function"},
{(const void*)f13550, "scene.js:211 paint4"}, {(const void*)w13550, "scene.js:211 paint4"},
{(const void*)w13553, "scene.js:213 function"},
{(const void*)f13585, "scene.js:252 u"}, {(const void*)w13585, "scene.js:252 u"},
{(const void*)w13632, "sky.js:52 drive"},
{(const void*)f13639, "sky.js:70 cut3"},
{(const void*)w13650, "pen.js:20 function"},
{(const void*)w13737, "traffic.js:115 beam"},
{(const void*)w13932, "traffic.js:469 first"},
{(const void*)w13933, "traffic.js:469 back"},
{(const void*)w14011, "traffic.js:609 face"},
{(const void*)w14079, "eight.js:4 function"},
{(const void*)w14081, "eight.js:12 function"},
{(const void*)w14113, "eight.js:286 draw"},
{(const void*)w14179, "young.js:24 rim2"},
{(const void*)w14204, "young.js:187 dash"},
{(const void*)w14230, "young.js:475 bonnet"},
{(const void*)w14364, "icons.js:103 dash"},
{(const void*)w14378, "icons.js:307 draw"},
{(const void*)w14552, "hoods.js:22 between4"},
{(const void*)w14617, "out.js:6 sub"},
{(const void*)w14706, "mirror.js:10 constructor"},
{(const void*)w14774, "moonview.js:47 stamp"},
{(const void*)w14793, "moonview.js:85 white"},
{(const void*)w14813, "folk.js:30 function"},
{(const void*)w14954, "view.js:108 put6"},
{(const void*)w14974, "clocks.js:7 function"},
{(const void*)w14999, "clocks.js:46 wedge"},
{(const void*)w15107, "room.js:36 edge"},
{(const void*)w15150, "street.js:11 door"},
{(const void*)w15169, "eight.js:57 door"},
{(const void*)w15189, "icons.js:34 door"},
{(const void*)w15259, "glass.js:3 css6"},
{(const void*)w15329, "scene.js:148 pat"},
{(const void*)w15716, "crowd.js:99 again"},
{(const void*)w15743, "crowd.js:211 react"},
{(const void*)w15880, "surroundlife.js:83 function"},
{(const void*)w15887, "surroundlife.js:90 function"},
{(const void*)w15997, "surroundlife.js:200 function"},
{(const void*)w16061, "surround.js:62 function"},
{(const void*)w16132, "surround.js:137 function"},
{(const void*)w16198, "surround.js:212 takes"},
{(const void*)w16212, "surround.js:227 call"},
{(const void*)w16311, "station.js:133 function"},
{(const void*)w16392, "radio.js:52 build"},
{(const void*)w16513, "stage.js:75 plan"},
{(const void*)w16599, "venue.js:86 clouds"},
{(const void*)w16698, "roadaid.js:14 step"},
{(const void*)f16765, "tour.js:120 m3"},
{(const void*)w16787, "tour.js:178 function"},
{(const void*)w16938, "story.js:146 ask"},
{(const void*)w16962, "story.js:193 log"},
{(const void*)w16963, "story.js:194 none"},
{(const void*)w17112, "story.js:447 none"},
{(const void*)w17159, "career.js:21 shuffle"},
{(const void*)w17280, "career.js:432 win"},
{(const void*)w17314, "career.js:462 title"},
{(const void*)w17442, "career.js:582 function"},
{(const void*)w17501, "career.js:743 clampDial"},
{(const void*)w17642, "career.js:977 function"},
{(const void*)w17789, "shopmarta.js:1 Hall"},
{(const void*)w17864, "shopway.js:28 longest"},
{(const void*)w17869, "shopollie.js:1 DIM"},
{(const void*)w17984, "shopollie.js:110 function"},
{(const void*)w18049, "shopollie.js:185 function"},
{(const void*)w18087, "shophome.js:1 state"},
{(const void*)w18161, "shophome.js:26 boiler"},
{(const void*)w18194, "shophome.js:85 function"},
{(const void*)w18241, "shophome.js:131 function"},
{(const void*)w18317, "shopshed.js:55 key"},
{(const void*)w18372, "shopshed.js:111 at"},
{(const void*)w18432, "shopacts.js:166 standBack"},
{(const void*)w18460, "shoplife.js:20 at"},
{(const void*)w18654, "shopsound.js:58 function"},
{(const void*)w18704, "shop.js:59 function"},
{(const void*)w18706, "shop.js:59 function"},
{(const void*)w18745, "shop.js:101 still"},
{(const void*)w18951, "firstplaces.js:43 topAt"},
{(const void*)w19067, "firstevening.js:92 prepare"},
{(const void*)f19220, "lastweek.js:48 j"},
{(const void*)w19226, "lastweek.js:54 function"},
{(const void*)w19273, "weekcard.js:49 function"},
{(const void*)w19306, "weekcard.js:92 live"},
{(const void*)w19373, "weekcard.js:131 function"},
{(const void*)w19378, "weekcard.js:136 function"},
{(const void*)w19428, "weekcard.js:170 doomoffer"},
{(const void*)w19504, "storyart.js:34 function"},
{(const void*)w19531, "storyart.js:61 live"},
{(const void*)w19552, "storyart.js:79 function"},
{(const void*)w19630, "storyart.js:115 back"},
{(const void*)w19802, "storyart.js:193 teonear"},
{(const void*)w19842, "storyart.js:207 function"},
{(const void*)w19886, "storyart.js:241 function"},
{(const void*)w20008, "careerview.js:158 function"},
{(const void*)w20095, "careerview.js:245 function"},
{(const void*)w20305, "main.js:324 controls"},
{(const void*)w20362, "main.js:369 labels"},
{(const void*)w20392, "main.js:412 tank"},
{(const void*)w20394, "main.js:412 aid"},
{(const void*)w20430, "main.js:428 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
